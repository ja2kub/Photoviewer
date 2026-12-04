// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CCompiler
#include "../types.h"

// ==========================================================================
// D3DXShader::CCompiler::CCompiler
// Address: 10147b63   Size: 127 bytes
// Mangled: ??0CCompiler@D3DXShader@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXShader::CCompiler::CCompiler(void) */

CCompiler * __thiscall D3DXShader::CCompiler::CCompiler(CCompiler *this)

{
  *(undefined4 *)this->pad_0x0 = 0;
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined4 *)&this->field_0x18 = 0;
  *(undefined4 *)((int)&this->field_0x48 + 4) = 0;
  *(undefined4 *)&this->field_0x50 = 0;
  *(undefined4 *)((int)&this->field_0x50 + 4) = 0;
  *(undefined4 *)&this->field_0x58 = 0;
  *(undefined4 *)((int)&this->field_0x58 + 4) = 0;
  *(undefined4 *)&this->field_0x60 = 0;
  *(undefined4 *)((int)&this->field_0x60 + 4) = 0;
  *(undefined4 *)((int)&this->field_0x80 + 4) = 0;
  *(undefined4 *)&this->field_0x88 = 0;
  *(undefined4 *)((int)&this->field_0x88 + 4) = 0;
  *(undefined4 *)&this->field_0x90 = 0;
  *(undefined4 *)((int)&this->field_0x90 + 4) = 0;
  *(undefined4 *)&this->field_0x98 = 0;
  *(undefined4 *)((int)&this->field_0x98 + 4) = 0;
  *(undefined4 *)&this->field_0xa0 = 0;
  *(undefined4 *)&this->field_0xa8 = 0;
  *(undefined4 *)((int)&this->field_0xa0 + 4) = 0x7ff00000;
  *(undefined4 *)((int)&this->field_0xa8 + 4) = 0xfff00000;
  this->field_0xb0 = 0x3eb0c6f7a0b5ed8d;
  return this;
}

// ==========================================================================
// D3DXShader::CCompiler::~CCompiler
// Address: 10147be8   Size: 84 bytes
// Mangled: ??1CCompiler@D3DXShader@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXShader::CCompiler::~CCompiler(void) */

void __thiscall D3DXShader::CCompiler::~CCompiler(CCompiler *this)

{
  CNodeVariable *this_00;
  undefined4 uVar1;
  
  if (*(undefined4 **)&this->field_0x8 != (undefined4 *)0x0) {
    uVar1 = 1;
    this_00 = *(CNodeVariable **)**(undefined4 **)&this->field_0x8;
    CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar1);
  }
  BasePrivate::Delete(*(void **)&this->field_0x18);
  BasePrivate::Delete(*(void **)&this->field_0x88);
  BasePrivate::Delete(*(void **)&this->field_0x90);
  BasePrivate::Delete(*(void **)&this->field_0x98);
  return;
}

// ==========================================================================
// D3DXShader::CCompiler::Compile
// Address: 10147c42   Size: 58 bytes
// Mangled: ?Compile@CCompiler@D3DXShader@@QAEJPAVCPreProcessor@2@PAVCNode@2@PBDH2KPAPAUID3DXBuffer@@PAPAUID3DXConstantTable@@@Z
// ==========================================================================
/* public: long __thiscall D3DXShader::CCompiler::Compile(class D3DXShader::CPreProcessor *,class
   D3DXShader::CNode *,char const *,int,char const *,unsigned long,struct ID3DXBuffer * *,struct
   ID3DXConstantTable * *) */

long __thiscall
D3DXShader::CCompiler::Compile
          (CCompiler *this,CPreProcessor *param_1,CNode *param_2,char *param_3,int param_4,
          char *param_5,ulong param_6,ID3DXBuffer **param_7,ID3DXConstantTable **param_8)

{
  long lVar1;
  
  if (param_7 != (ID3DXBuffer **)0x0) {
    *param_7 = (ID3DXBuffer *)0x0;
  }
  if (param_3 == (char *)0x0) {
    lVar1 = -0x7789f794;
  }
  else {
    lVar1 = CompileInternal(this,param_1,param_2,param_3,(CNode *)0x0,(CNode *)0x0,(CNode *)0x0,0,
                            param_5,param_6,param_7,(ID3DXConstantTable **)0x0);
  }
  return lVar1;
}

// ==========================================================================
// D3DXShader::CCompiler::CompileFunction
// Address: 10147c82   Size: 67 bytes
// Mangled: ?CompileFunction@CCompiler@D3DXShader@@QAEJPAVCPreProcessor@2@PAVCNode@2@11HPBDKPAPAUID3DXBuffer@@PAPAUID3DXConstantTable@@@Z
// ==========================================================================
/* public: long __thiscall D3DXShader::CCompiler::CompileFunction(class D3DXShader::CPreProcessor
   *,class D3DXShader::CNode *,class D3DXShader::CNode *,class D3DXShader::CNode *,int,char const
   *,unsigned long,struct ID3DXBuffer * *,struct ID3DXConstantTable * *) */

long __thiscall
D3DXShader::CCompiler::CompileFunction
          (CCompiler *this,CPreProcessor *param_1,CNode *param_2,CNode *param_3,CNode *param_4,
          int param_5,char *param_6,ulong param_7,ID3DXBuffer **param_8,ID3DXConstantTable **param_9
          )

{
  long lVar1;
  
  if (param_8 != (ID3DXBuffer **)0x0) {
    *param_8 = (ID3DXBuffer *)0x0;
  }
  if (param_9 != (ID3DXConstantTable **)0x0) {
    *param_9 = (ID3DXConstantTable *)0x0;
  }
  lVar1 = CompileInternal(this,param_1,param_2,(char *)0x0,param_3,(CNode *)0x0,param_4,0,param_6,
                          param_7 & 0xffffffe7,param_8,param_9);
  return lVar1;
}

// ==========================================================================
// D3DXShader::CCompiler::CompileExpression
// Address: 10147ccb   Size: 540 bytes
// Mangled: ?CompileExpression@CCompiler@D3DXShader@@QAEJPAVCPreProcessor@2@PAVCNode@2@1PBDKPAPAUID3DXBuffer@@PAPAUID3DXConstantTable@@@Z
// ==========================================================================
/* public: long __thiscall D3DXShader::CCompiler::CompileExpression(class D3DXShader::CPreProcessor
   *,class D3DXShader::CNode *,class D3DXShader::CNode *,char const *,unsigned long,struct
   ID3DXBuffer * *,struct ID3DXConstantTable * *) */

long __thiscall
D3DXShader::CCompiler::CompileExpression
          (CCompiler *this,CPreProcessor *param_1,CNode *param_2,CNode *param_3,char *param_4,
          ulong param_5,ID3DXBuffer **param_6,ID3DXConstantTable **param_7)

{
  char cVar1;
  CNodeVariable *pCVar2;
  int iVar3;
  long lVar4;
  void *pvVar5;
  undefined4 uVar6;
  CCompiler *this_00;
  CCompiler *pCVar7;
  CNode *pCVar8;
  CBuffer **unaff_ESI;
  ulong unaff_EDI;
  ID3DXBuffer *pIVar9;
  size_t sVar10;
  char *pcVar11;
  ID3DXBuffer *pIVar12;
  
  do {
    if (param_6 != (ID3DXBuffer **)0x0) {
      *param_6 = (ID3DXBuffer *)0x0;
    }
    if (param_7 != (ID3DXConstantTable **)0x0) {
      *param_7 = (ID3DXConstantTable *)0x0;
    }
    param_5 = param_5 & 0xffffffe7;
    *(CPreProcessor **)this->pad_0x0 = param_1;
    iVar3 = IsNumeric(this,param_3);
    if (iVar3 != 0) {
      if ((((param_3 != (CNode *)0x0) && (*(int *)(param_3 + 4) == 0xd)) &&
          (iVar3 = *(int *)(param_3 + 0x10), iVar3 != 0)) && (*(int *)(iVar3 + 4) == 9)) {
        *(uint *)(iVar3 + 0x20) = *(uint *)(iVar3 + 0x20) & 0xfffff3ff;
      }
      lVar4 = CompileInternal(this,param_1,param_2,(char *)0x0,(CNode *)0x0,param_3,(CNode *)0x0,0,
                              (char *)0x0,param_5,param_6,param_7);
      return lVar4;
    }
    if (*(int *)(param_3 + 4) != 0xd) {
      Error(this_00,(CNode *)this,(uint)param_3,(char *)0x0,"internal error: expression expected");
      return -0x7fffbffb;
    }
    pCVar8 = param_3;
    pCVar7 = this_00;
    if (1 < (uint)(*(int *)(param_3 + 0x18) * *(int *)(param_3 + 0x14))) {
      pcVar11 = "expressions returning objects in an array or struct not yet implemented";
      goto LAB_10147d2d;
    }
LAB_10147d4b:
    for (; (*(int *)(pCVar8 + 4) == 0xd && (*(int *)(pCVar8 + 0x1c) == 0));
        pCVar8 = *(CNode **)(pCVar8 + 0x20)) {
    }
    do {
      if (*(int *)(pCVar8 + 4) != 1) break;
      pCVar8 = *(CNode **)(pCVar8 + 8);
    } while (pCVar8 != (CNode *)0x0);
    if (*(int *)(pCVar8 + 4) == 0xd) {
      if (*(int *)(pCVar8 + 0x1c) != 0) {
        if (*(int *)(pCVar8 + 0x1c) == 0x1b) {
          lVar4 = CompileFunction(this,param_1,param_2,*(CNode **)(*(int *)(pCVar8 + 0x24) + 0x20),
                                  *(CNode **)(*(int *)(pCVar8 + 0x24) + 0x24),
                                  *(int *)(*(int *)(pCVar8 + 0x20) + 0x18),
                                  (char *)*(int *)(*(int *)(pCVar8 + 0x20) + 0x18),param_5,param_6,
                                  param_7);
          return lVar4;
        }
        goto LAB_10147e7d;
      }
      goto LAB_10147d4b;
    }
    if (*(int *)(pCVar8 + 4) != 0xe) goto LAB_10147e7d;
    if (*(int *)(pCVar8 + 0x10) != 4) {
      if (*(int *)(pCVar8 + 0x10) == 5) {
        if (param_6 != (ID3DXBuffer **)0x0) {
          lVar4 = D3DXCore::CBuffer::Create(unaff_EDI,unaff_ESI);
          if (lVar4 < 0) {
            return lVar4;
          }
          pIVar9 = *param_6;
          uVar6 = *(undefined4 *)(pCVar8 + 0x1c);
          sVar10 = *(size_t *)(pCVar8 + 0x18);
          pCVar2 = *(CNodeVariable **)(*(int *)pIVar9 + 0xc);
          CNodeVariable::Print(pCVar2);
          pvVar5 = (void *)(*(code *)pCVar2)(pIVar9,sVar10,uVar6);
          memcpy(pvVar5,pIVar9,sVar10);
        }
        if (param_7 == (ID3DXConstantTable **)0x0) {
          return 0;
        }
        *param_7 = (ID3DXConstantTable *)0x0;
        return 0;
      }
      if ((*(int *)(pCVar8 + 0x10) == 6) && (*(int *)(pCVar8 + 0x20) == 9)) {
        pcVar11 = *(char **)(pCVar8 + 0x28);
        pCVar7 = (CCompiler *)0x0;
        if (pcVar11 != (char *)0x0) {
          if (param_6 != (ID3DXBuffer **)0x0) {
            do {
              cVar1 = *pcVar11;
              pcVar11 = pcVar11 + 1;
            } while (cVar1 != '\0');
            lVar4 = D3DXCore::CBuffer::Create(unaff_EDI,unaff_ESI);
            if (lVar4 < 0) {
              return lVar4;
            }
            pIVar9 = *param_6;
            pCVar2 = *(CNodeVariable **)(*(int *)*param_6 + 0x10);
            pIVar12 = pIVar9;
            CNodeVariable::Print(pCVar2);
            uVar6 = (*(code *)pCVar2)(pIVar12);
            sVar10 = *(size_t *)(pCVar8 + 0x28);
            pCVar2 = *(CNodeVariable **)(*(int *)pIVar9 + 0xc);
            CNodeVariable::Print(pCVar2);
            pvVar5 = (void *)(*(code *)pCVar2)(pIVar9,sVar10,uVar6);
            memcpy(pvVar5,pIVar9,sVar10);
          }
          if (param_7 != (ID3DXConstantTable **)0x0) {
            *param_7 = (ID3DXConstantTable *)0x1;
          }
          return 0;
        }
      }
LAB_10147e7d:
      pcVar11 = "non-trivial object expressions not yet implemented";
LAB_10147d2d:
      Error(pCVar7,(CNode *)this,(uint)param_3,(char *)0xdac,pcVar11);
      return -0x7fffbfff;
    }
    if (*(int *)(*(CNode **)(pCVar8 + 0x18) + 4) != 0xd) goto LAB_10147e7d;
    param_3 = *(CNode **)(pCVar8 + 0x18);
  } while( true );
}

// ==========================================================================
// D3DXShader::CCompiler::CompileInternal
// Address: 10147eed   Size: 1726 bytes
// Mangled: ?CompileInternal@CCompiler@D3DXShader@@IAEJPAVCPreProcessor@2@PAVCNode@2@PBD111H2KPAPAUID3DXBuffer@@PAPAUID3DXConstantTable@@@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CCompiler::CompileInternal(class D3DXShader::CPreProcessor
   *,class D3DXShader::CNode *,char const *,class D3DXShader::CNode *,class D3DXShader::CNode
   *,class D3DXShader::CNode *,int,char const *,unsigned long,struct ID3DXBuffer * *,struct
   ID3DXConstantTable * *) */

long __thiscall
D3DXShader::CCompiler::CompileInternal
          (CCompiler *this,CPreProcessor *param_1,CNode *param_2,char *param_3,CNode *param_4,
          CNode *param_5,CNode *param_6,int param_7,char *param_8,ulong param_9,
          ID3DXBuffer **param_10,ID3DXConstantTable **param_11)

{
  uint *puVar1;
  CNodeVariable *pCVar2;
  CFXLProgram *pCVar3;
  CShaderProgram *this_00;
  CPSLegacyProgram *this_01;
  void *pvVar4;
  CNode *pCVar5;
  ulong *puVar6;
  CCompiler *extraout_ECX;
  CCompiler *extraout_ECX_00;
  CCompiler *extraout_ECX_01;
  CCompiler *extraout_ECX_02;
  CCompiler *extraout_ECX_03;
  CCompiler *extraout_ECX_04;
  CCompiler *extraout_ECX_05;
  CCompiler *extraout_ECX_06;
  CCompiler *extraout_ECX_07;
  CCompiler *extraout_ECX_08;
  CCompiler *extraout_ECX_09;
  CCompiler *extraout_ECX_10;
  CCompiler *extraout_ECX_11;
  CCompiler *extraout_ECX_12;
  CCompiler *pCVar7;
  CCompiler *extraout_ECX_13;
  CCompiler *extraout_ECX_14;
  CCompiler *this_02;
  int iVar8;
  CCompiler *this_03;
  CD3DXNEW *unaff_ESI;
  char *pcVar9;
  CArgument *pCVar10;
  uint unaff_EDI;
  long lVar11;
  ID3DXBuffer **ppIVar12;
  ID3DXBuffer *pIVar13;
  undefined4 uVar14;
  CParse local_a0;
  CAlloc local_3c;
  undefined4 local_24;
  uint local_20;
  undefined4 *local_18;
  ID3DXBuffer *local_14;
  int local_10;
  ID3DXConstantTable *local_c [2];
  
  D3DXCore::CAlloc::CAlloc(&local_3c,(uint)this,(uint)this);
  local_10 = 0;
  local_c[0] = (ID3DXConstantTable *)0x0;
  local_18 = (undefined4 *)_controlfp(0,0);
  _controlfp(0xffffffff,0x8001f);
  _controlfp(0,0x30000);
  if (((param_9 & 0xfffe0800) == 0) &&
     (((param_2 == (CNode *)0x0 || ((param_9 & 0x18) == 0)) && (param_10 != (ID3DXBuffer **)0x0))))
  {
    if (*(undefined4 **)&this->field_0x8 != (undefined4 *)0x0) {
      uVar14 = 1;
      pCVar2 = *(CNodeVariable **)**(undefined4 **)&this->field_0x8;
      CNodeVariable::Print(pCVar2);
      (*(code *)pCVar2)(uVar14);
    }
    this_00 = (CShaderProgram *)0x0;
    BasePrivate::Delete(*(void **)&this->field_0x18);
    pcVar9 = param_8;
    *(undefined4 *)&this->field_0x48 = 0xffffffff;
    *(CPreProcessor **)this->pad_0x0 = param_1;
    *(undefined4 *)(this->pad_0x0 + 4) = 0;
    *(undefined4 *)&this->field_0x8 = 0;
    *(undefined4 *)&this->field_0x18 = 0;
    *(undefined4 *)((int)&this->field_0x18 + 4) = 0;
    *(undefined4 *)((int)&this->field_0x48 + 4) = 0;
    *(undefined4 *)&this->field_0x50 = 0;
    *(undefined4 *)((int)&this->field_0x50 + 4) = 0;
    *(undefined4 *)&this->field_0x58 = 0;
    *(undefined4 *)((int)&this->field_0x58 + 4) = 0;
    *(undefined4 *)&this->field_0x60 = 0;
    *(undefined4 *)((int)&this->field_0x60 + 4) = 0;
    *(char **)((int)&this->field_0x8 + 4) = param_8;
    *(ulong *)((int)&this->field_0x10 + 4) = param_9;
    *(undefined4 *)&this->field_0x38 = 0;
    *(undefined4 *)((int)&this->field_0x38 + 4) = 0;
    *(undefined4 *)&this->field_0x40 = 0;
    *(undefined4 *)((int)&this->field_0x40 + 4) = 0;
    *(undefined4 *)&this->field_0x68 = 0;
    *(undefined4 *)((int)&this->field_0x68 + 4) = 0;
    *(undefined4 *)&this->field_0x70 = 0;
    *(undefined4 *)((int)&this->field_0x70 + 4) = 0;
    *(undefined4 *)&this->field_0x78 = 0;
    *(undefined4 *)((int)&this->field_0x78 + 4) = 0;
    *(undefined4 *)&this->field_0x80 = 0;
    *(undefined4 *)((int)&this->field_0x80 + 4) = 0;
    if (param_5 != (CNode *)0x0) {
      *(undefined4 *)&this->field_0x10 = 0x46580200;
      pCVar3 = operator_new(unaff_EDI,unaff_ESI);
      pCVar7 = extraout_ECX;
      if (pCVar3 != (CFXLProgram *)0x0) {
        this_00 = (CShaderProgram *)CFXLProgram::CFXLProgram(pCVar3);
        pCVar7 = extraout_ECX_00;
      }
      puVar1 = (uint *)((int)&this->field_0x10 + 4);
      *puVar1 = *puVar1 | 0x100;
LAB_10148331:
      *(CShaderProgram **)&this->field_0x8 = this_00;
      if (this_00 == (CShaderProgram *)0x0) {
LAB_10148338:
        lVar11 = -0x7ff8fff2;
        goto LAB_1014853b;
      }
      if (param_2 == (CNode *)0x0) {
        local_a0.field_0x10._4_4_ = 0;
        local_a0.pad_0x0._4_4_ = 0;
        local_a0.field_0x8._0_4_ = 0;
        local_a0.field_0x8._4_4_ = 0;
        local_a0.field_0x10._0_4_ = 0;
        lVar11 = CParse::Parse(&local_a0,*(CPreProcessor **)this->pad_0x0,
                               *(uint *)((int)&this->field_0x10 + 4) | 0x80000000,
                               (CNode **)(this->pad_0x0 + 4));
        pCVar7 = extraout_ECX_13;
        if (lVar11 < 0) goto LAB_1014853b;
      }
      else {
        *(CNode **)(this->pad_0x0 + 4) = param_2;
      }
      if (local_10 != 0) {
        Warning(pCVar7,(CNode *)this,0,(char *)0xdb1,"vs_1_0 is no longer supported; using vs_1_1");
        pCVar7 = extraout_ECX_14;
      }
      if (local_c[0] != (ID3DXConstantTable *)0x0) {
        Warning(pCVar7,(CNode *)this,0,(char *)0xdb1,"ps_1_0 is no longer supported; using ps_1_1");
      }
      if (*(int *)&this->field_0x88 == 0) {
        *(undefined4 *)((int)&this->field_0x88 + 4) = 0x1000;
        pvVar4 = operator_new(unaff_EDI,unaff_ESI);
        *(void **)&this->field_0x88 = pvVar4;
        if (pvVar4 == (void *)0x0) goto LAB_10148338;
      }
      CArgument::s_pAlloc = &local_3c;
      CArgument::s_pFree = (CArgument *)0x0;
      CInstruction::s_pFree = (CInstruction *)0x0;
      CInstruction::s_pAlloc = CArgument::s_pAlloc;
      lVar11 = EmitProgram(this);
      pcVar9 = param_3;
      if (lVar11 < 0) goto LAB_1014853b;
      if (param_5 == (CNode *)0x0) {
        if (param_3 == (char *)0x0) {
          pCVar5 = FindFunction(this,param_4,&param_3);
          if (pCVar5 != (CNode *)0x0) {
            iVar8 = 1;
            pcVar9 = param_3;
            goto LAB_10148477;
          }
          Error(this_03,(CNode *)this,0,(char *)0xdad,"overloaded function not found");
        }
        else {
          pCVar5 = FindFunction(this,param_3);
          if (pCVar5 != (CNode *)0x0) {
            iVar8 = 0;
LAB_10148477:
            lVar11 = EmitFunction(this,pcVar9,pCVar5,param_6,(uint *)0x0,1,iVar8);
            goto LAB_1014848a;
          }
          Error(this_02,(CNode *)this,0,(char *)0xdad,"\'%s\': entrypoint not found",pcVar9);
        }
      }
      else {
        lVar11 = EmitEval(this,param_5);
LAB_1014848a:
        if (lVar11 < 0) goto LAB_1014853b;
        if (*(int *)((int)&this->field_0x48 + 4) == 0) {
          lVar11 = PragmaDef(this);
          if (-1 < lVar11) {
            local_14 = (ID3DXBuffer *)0x0;
            local_c[0] = (ID3DXConstantTable *)0x0;
            pCVar2 = *(CNodeVariable **)(**(int **)&this->field_0x8 + 8);
            ppIVar12 = &local_14;
            CNodeVariable::Print(pCVar2);
            lVar11 = (*(code *)pCVar2)(ppIVar12);
            if (-1 < lVar11) {
              if (param_11 != (ID3DXConstantTable **)0x0) {
                pCVar2 = *(CNodeVariable **)(*(int *)local_14 + 0xc);
                pIVar13 = local_14;
                CNodeVariable::Print(pCVar2);
                puVar6 = (ulong *)(*(code *)pCVar2)(pIVar13);
                lVar11 = _D3DXGetShaderConstantTable_8(puVar6,local_c);
                if (lVar11 < 0) {
                  if (local_14 != (ID3DXBuffer *)0x0) {
                    pCVar2 = *(CNodeVariable **)(*(int *)local_14 + 8);
                    pIVar13 = local_14;
                    CNodeVariable::Print(pCVar2);
                    (*(code *)pCVar2)(pIVar13);
                    local_14 = (ID3DXBuffer *)0x0;
                  }
                  goto LAB_1014853b;
                }
              }
              *param_10 = local_14;
              if (param_11 != (ID3DXConstantTable **)0x0) {
                *param_11 = local_c[0];
              }
              lVar11 = 0;
            }
          }
          goto LAB_1014853b;
        }
      }
      lVar11 = -0x7fffbffb;
      goto LAB_1014853b;
    }
    if ((param_9 & 0xc0) == 0) goto LAB_101480ad;
    iVar8 = _D3DXGetTargetDescByName_12((byte *)param_8,2,&local_24);
    if (iVar8 < 0) {
      pCVar7 = extraout_ECX_01;
    }
    else {
      if ((local_20 & 0xffff0000) == 0xfffe0000) {
        if ((param_9 & 0x40) != 0) {
          pcVar9 = "vs_3_sw";
          if ((local_20 & 0xff00) != 0x300) {
            pcVar9 = "vs_2_sw";
          }
          goto LAB_101480aa;
        }
      }
      else if (((local_20 & 0xffff0000) == 0xffff0000) && ((char)param_9 < '\0')) {
        if ((local_20 & 0xff00) == 0x300) {
          pcVar9 = "ps_3_sw";
        }
        else {
          pcVar9 = "ps_2_sw";
        }
LAB_101480aa:
        param_9 = param_9 | 5;
        *(char **)((int)&this->field_0x8 + 4) = pcVar9;
      }
LAB_101480ad:
      iVar8 = _D3DXGetTargetDescByName_12((byte *)pcVar9,2,&local_24);
      if (-1 < iVar8) {
        *(uint *)&this->field_0x10 = local_20;
        *(ulong *)((int)&this->field_0x10 + 4) = param_9;
        if (local_20 == 0xfffe0100) {
          *(undefined4 *)&this->field_0x10 = 0xfffe0101;
          local_10 = 1;
          goto LAB_101480e6;
        }
        if (local_20 == 0xffff0100) {
          *(undefined4 *)&this->field_0x10 = 0xffff0101;
          local_c[0] = (ID3DXConstantTable *)0x1;
          goto LAB_10148141;
        }
        if (local_20 < 0xffff0103) {
          this_00 = (CShaderProgram *)0x0;
          local_c[0] = (ID3DXConstantTable *)0x0;
          if (local_20 == 0xffff0102) {
LAB_10148141:
            local_10 = 0;
            this_00 = (CShaderProgram *)0x0;
            *(ulong *)((int)&this->field_0x10 + 4) = param_9 & 0xfffffffb;
            this_01 = operator_new(unaff_EDI,unaff_ESI);
            pCVar7 = extraout_ECX_05;
            if (this_01 != (CPSLegacyProgram *)0x0) {
              this_00 = (CShaderProgram *)CPSLegacyProgram::CPSLegacyProgram(this_01);
              pCVar7 = extraout_ECX_06;
            }
            goto LAB_10148331;
          }
          local_c[0] = (ID3DXConstantTable *)0x0;
          local_10 = 0;
          if (0xfffe02ff < local_20) {
            if ((local_20 == 0xfffe0300) || (local_20 == 0xfffe03ff)) goto LAB_101482df;
            local_c[0] = (ID3DXConstantTable *)0x0;
            local_10 = 0;
            if (local_20 != 0xffff0101) goto LAB_10148338;
            goto LAB_10148141;
          }
          if (local_20 == 0xfffe02ff) {
LAB_101480e6:
            this_00 = operator_new(unaff_EDI,unaff_ESI);
            pCVar7 = extraout_ECX_03;
            if (this_00 != (CShaderProgram *)0x0) {
              CShaderProgram::CShaderProgram(this_00);
              *(undefined4 *)&this_00->field_0x158 = 0;
              this_00->vftable = (CShaderProgram_vtbl *)&CVSProgram::_vftable_;
              *(undefined ***)&this_00->field_0xf0 = &g_VS20InputSemantic;
              *(undefined ***)((int)&this_00->field_0xf0 + 4) = &g_VS20OutputSemantic;
              pCVar7 = extraout_ECX_04;
              goto LAB_10148331;
            }
            goto LAB_101481fd;
          }
          if (local_20 != 0x54580100) {
            local_c[0] = (ID3DXConstantTable *)0x0;
            local_10 = 0;
            if (local_20 != 0xfffe0101) {
              local_c[0] = (ID3DXConstantTable *)0x0;
              local_10 = 0;
              if (local_20 != 0xfffe0200) {
                local_c[0] = (ID3DXConstantTable *)0x0;
                local_10 = 0;
                if (local_20 != 0xfffe0202) goto LAB_10148338;
              }
            }
            goto LAB_101480e6;
          }
          *(ulong *)((int)&this->field_0x10 + 4) = param_9 | 0x100;
          pCVar3 = operator_new(unaff_EDI,unaff_ESI);
          pCVar7 = extraout_ECX_07;
          if (pCVar3 != (CFXLProgram *)0x0) {
            this_00 = (CShaderProgram *)CFXLProgram::CFXLProgram(pCVar3);
            pCVar7 = extraout_ECX_08;
          }
LAB_10148329:
          local_c[0] = (ID3DXConstantTable *)0x0;
          local_10 = 0;
          goto LAB_10148331;
        }
        if (local_20 < 0xffff0204) {
          if (local_20 != 0xffff0203) {
            local_c[0] = (ID3DXConstantTable *)0x0;
            if (local_20 != 0xffff0103) {
              local_c[0] = (ID3DXConstantTable *)0x0;
              local_10 = 0;
              if (local_20 != 0xffff0104) {
                if ((local_20 != 0xffff0200) && (local_20 != 0xffff0202)) goto LAB_10148338;
                goto LAB_10148277;
              }
            }
            goto LAB_10148141;
          }
LAB_10148277:
          this_00 = operator_new(unaff_EDI,unaff_ESI);
          if (this_00 == (CShaderProgram *)0x0) {
            this_00 = (CShaderProgram *)0x0;
            pCVar7 = extraout_ECX_09;
          }
          else {
            CShaderProgram::CShaderProgram(this_00);
            *(undefined4 *)&this_00[1].field_0x30 = 0;
            *(undefined4 *)&this_00->field_0x158 = 0;
            this_00->vftable = (CShaderProgram_vtbl *)&CPSProgram::_vftable_;
            *(undefined ***)((int)&this_00->field_0xf0 + 4) = &g_20InputOutput;
            *(undefined ***)&this_00->field_0xf8 = &g_20PSOutput;
            pCVar7 = extraout_ECX_10;
          }
          goto LAB_10148329;
        }
        if (local_20 == 0xffff02ff) goto LAB_10148277;
        if (local_20 == 0xffff0300) {
LAB_101482df:
          local_c[0] = (ID3DXConstantTable *)0x0;
          local_10 = 0;
          this_00 = operator_new(unaff_EDI,unaff_ESI);
          pCVar7 = extraout_ECX_11;
          if (this_00 != (CShaderProgram *)0x0) {
            CShaderProgram::CShaderProgram(this_00);
            *(undefined4 *)&this_00->field_0x158 = 0;
            this_00->vftable = (CShaderProgram_vtbl *)&C30Program::_vftable_;
            *(undefined ***)&this_00->field_0xf0 = &g_30VertexInputSemantic;
            *(undefined ***)((int)&this_00->field_0xf0 + 4) = &g_30InputOutput;
            *(undefined ***)&this_00->field_0xf8 = &g_30PSOutput;
            pCVar7 = extraout_ECX_12;
            goto LAB_10148331;
          }
LAB_101481fd:
          this_00 = (CShaderProgram *)0x0;
          goto LAB_10148331;
        }
        local_c[0] = (ID3DXConstantTable *)0x0;
        local_10 = 0;
        if (local_20 == 0xffff03ff) goto LAB_101482df;
        goto LAB_10148338;
      }
      pCVar7 = extraout_ECX_02;
    }
    Error(pCVar7,(CNode *)this,0,(char *)0xdb2,"unrecognized compiler target \'%s\'",pcVar9);
  }
  lVar11 = -0x7789f794;
LAB_1014853b:
  __clearfp();
  _controlfp((uint)local_18,0xb001f);
  local_18 = *(undefined4 **)&this->field_0x8;
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  if (local_18 != (undefined4 *)0x0) {
    uVar14 = 1;
    pCVar2 = *(CNodeVariable **)*local_18;
    CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(uVar14);
  }
  pCVar10 = (CArgument *)0x0;
  *(undefined4 *)&this->field_0x8 = 0;
  BasePrivate::Delete(*(void **)&this->field_0x18);
  *(undefined4 *)&this->field_0x18 = 0;
  CArgument::s_pFree = pCVar10;
  CArgument::s_pAlloc = (CAlloc *)pCVar10;
  CInstruction::s_pFree = (CInstruction *)pCVar10;
  CInstruction::s_pAlloc = (CAlloc *)pCVar10;
  D3DXCore::CAlloc::~CAlloc(&local_3c);
  return lVar11;
}

// ==========================================================================
// D3DXShader::CCompiler::EmitProgram
// Address: 101485b1   Size: 274 bytes
// Mangled: ?EmitProgram@CCompiler@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CCompiler::EmitProgram(void) */

long __thiscall D3DXShader::CCompiler::EmitProgram(CCompiler *this)

{
  CNode *pCVar1;
  CBaseProgram *this_00;
  long lVar2;
  void *pvVar3;
  uint uVar4;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  
  pCVar1 = *(CNode **)(this->pad_0x0 + 4);
  if ((pCVar1 == (CNode *)0x0) || (*(int *)(pCVar1 + 4) != 4)) {
LAB_101486bd:
    lVar2 = 0;
  }
  else {
    if (*(CProgram **)&this->field_0x8 != (CProgram *)0x0) {
      lVar2 = CProgram::Initialize
                        (*(CProgram **)&this->field_0x8,pCVar1,
                         (CTErrors *)(*(int *)this->pad_0x0 + 0x18),*(ulong *)&this->field_0x10,
                         *(ulong *)((int)&this->field_0x10 + 4));
      if (lVar2 < 0) {
        return lVar2;
      }
      BasePrivate::Delete(*(void **)&this->field_0x18);
      pvVar3 = operator_new(unaff_EDI,unaff_ESI);
      *(void **)&this->field_0x18 = pvVar3;
      if (pvVar3 == (void *)0x0) {
        return -0x7ff8fff2;
      }
      memset(pvVar3,0xff,*(int *)(pCVar1 + 0x18) << 2);
      uVar4 = CBaseProgram::AddArgument
                        (*(CBaseProgram **)&this->field_0x8,
                         *(uint *)(*(CBaseProgram **)&this->field_0x8)[3].pad_0x0,0,0,
                         (double)CONCAT44(unaff_EDI,0x3ff00000));
      *(uint *)&this->field_0x20 = uVar4;
      uVar4 = CBaseProgram::AddArgument
                        (*(CBaseProgram **)&this->field_0x8,
                         *(uint *)(*(CBaseProgram **)&this->field_0x8)[3].pad_0x0,0,0,
                         (double)((ulonglong)unaff_EDI << 0x20));
      this_00 = *(CBaseProgram **)&this->field_0x8;
      *(uint *)((int)&this->field_0x20 + 4) = uVar4;
      uVar4 = CBaseProgram::AddArgument
                        (this_00,*(uint *)this_00[3].pad_0x0,0,0,
                         (double)CONCAT44(unaff_EDI,0xbff00000));
      *(undefined4 *)&this->field_0x30 = 0xffffffff;
      *(uint *)&this->field_0x28 = uVar4;
      *(undefined4 *)((int)&this->field_0x28 + 4) = *(undefined4 *)&this->field_0x20;
      *(undefined4 *)((int)&this->field_0x30 + 4) = 1;
      lVar2 = EmitStatement(this,*(CNode **)(pCVar1 + 0x1c),(uint *)0x0);
      if (lVar2 < 0) {
        return lVar2;
      }
      if (*(int *)((int)&this->field_0x48 + 4) == 0) goto LAB_101486bd;
    }
    lVar2 = -0x7fffbffb;
  }
  return lVar2;
}

// ==========================================================================
// D3DXShader::CCompiler::EmitEval
// Address: 101486c9   Size: 265 bytes
// Mangled: ?EmitEval@CCompiler@D3DXShader@@IAEJPAVCNode@2@@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CCompiler::EmitEval(class D3DXShader::CNode *) */

long __thiscall D3DXShader::CCompiler::EmitEval(CCompiler *this,CNode *param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  uint *puVar4;
  CCompiler *this_00;
  uint uVar5;
  CD3DXNEW *unaff_ESI;
  uint uVar6;
  uint unaff_EDI;
  
  if (*(int *)(param_1 + 4) == 0xd) {
    uVar6 = *(int *)(param_1 + 0x18) * *(int *)(param_1 + 0x14);
    puVar4 = operator_new(unaff_EDI,unaff_ESI);
    if (puVar4 == (uint *)0x0) {
      lVar3 = -0x7ff8fff2;
    }
    else {
      lVar3 = EmitTemp(this_00,puVar4,uVar6);
      if (((-1 < lVar3) && (lVar3 = EmitExpression(this,param_1,puVar4,0), -1 < lVar3)) &&
         (lVar3 = EmitInst(this,param_1,uVar6 & 0xfffff | 0x10000000,puVar4,puVar4,(uint *)0x0,0),
         -1 < lVar3)) {
        uVar5 = 0;
        if (uVar6 != 0) {
          do {
            iVar1 = *(int *)&this->field_0x8;
            if ((puVar4[uVar5] < *(uint *)(iVar1 + 8)) &&
               (iVar2 = *(int *)(*(int *)(iVar1 + 0x14) + puVar4[uVar5] * 4), iVar2 != 0)) {
              *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(iVar1 + 0x84);
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < uVar6);
        }
        lVar3 = Vectorize(this,*(CNode **)(param_1 + 0x10),puVar4,
                          *(uint *)(*(int *)&this->field_0x8 + 0x84),1,1,(CNode *)0x0,(CNode *)0x0);
      }
    }
    BasePrivate::Delete(puVar4);
    if (*(int *)((int)&this->field_0x48 + 4) != 0) {
      lVar3 = -0x7fffbffb;
    }
  }
  else {
    lVar3 = 0;
  }
  return lVar3;
}

// ==========================================================================
// D3DXShader::CCompiler::EmitStatement
// Address: 101487d8   Size: 1092 bytes
// Mangled: ?EmitStatement@CCompiler@D3DXShader@@IAEJPAVCNode@2@PAI@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CCompiler::EmitStatement(class D3DXShader::CNode
   *,unsigned int *) */

long __thiscall D3DXShader::CCompiler::EmitStatement(CCompiler *this,CNode *param_1,uint *param_2)

{
  CCompiler *this_00;
  CBaseProgram *this_01;
  CInstruction *this_02;
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  int extraout_EDX;
  CCompiler *pCVar7;
  int *piVar8;
  uint unaff_EDI;
  CNode *pCVar9;
  CNode *pCVar10;
  CNode *pCVar11;
  int local_24;
  uint local_1c;
  uint local_18;
  CNode *local_14;
  int local_10;
  CNode *local_c [2];
  
  if (param_1 == (CNode *)0x0) {
    return 0;
  }
  bVar1 = false;
  if (*(int *)&this->field_0x50 != 0) {
    return 0;
  }
  if (*(int *)((int)&this->field_0x50 + 4) != 0) {
    return 0;
  }
  this_00 = *(CCompiler **)(*(int *)&this->field_0x8 + 0xc);
  if (*(int *)(param_1 + 4) == 6) {
    if (*(int *)(param_1 + 0x10) == 1) {
      iVar4 = *(int *)(param_1 + 0x18);
      local_24 = *(int *)(iVar4 + 0x10);
      uVar3 = *(uint *)(iVar4 + 0x1c);
      local_18 = *(uint *)(iVar4 + 0x14);
      if (*(int *)(iVar4 + 0x18) == 0) {
        if ((uVar3 & 0x40) != 0) {
          bVar1 = true;
        }
LAB_10148844:
        bVar2 = false;
      }
      else {
        if ((uVar3 & 2) == 0) goto LAB_10148844;
        bVar2 = true;
      }
      local_14 = *(CNode **)(iVar4 + 0x20);
      local_c[0] = *(CNode **)(iVar4 + 0x30);
      *(uint *)(iVar4 + 0x1c) = uVar3 & 0xfffff3ff;
      if ((uVar3 & 0x80) != 0) {
        EmitExpression(this,*(CNode **)(*(int *)(param_1 + 0x18) + 0x28),
                       (uint *)(*(int *)&this->field_0x18 + local_24 * 4),0);
        goto LAB_101489e4;
      }
    }
    else {
      if (*(int *)(param_1 + 0x10) != 2) {
        return 0;
      }
      iVar4 = *(int *)(param_1 + 0x18);
      local_18 = *(uint *)(iVar4 + 0x14);
      local_14 = *(CNode **)(iVar4 + 0x20);
      local_24 = *(int *)(iVar4 + 0x10);
      local_c[0] = *(CNode **)(iVar4 + 0x34);
      *(uint *)(iVar4 + 0x18) = *(uint *)(iVar4 + 0x18) & 0xfffff3ff;
      bVar2 = false;
    }
    local_1c = 0;
    if (local_18 != 0) {
      local_10 = local_24 << 2;
      do {
        if ((!bVar2) || (*(int *)(local_10 + *(int *)&this->field_0x18) == -1)) {
          this_01 = *(CBaseProgram **)&this->field_0x8;
          if (bVar1) {
            uVar3 = *(uint *)(this_01[3].pad_0x0 + 4);
          }
          else {
            uVar3 = *(uint *)((int)&this_01[2].field_0x20 + 4);
          }
          uVar3 = CBaseProgram::AddArgument
                            (this_01,uVar3,0,0,(double)((ulonglong)unaff_EDI << 0x20));
          if (uVar3 == 0xffffffff) {
            return -0x7ff8fff2;
          }
          if ((uVar3 < *(uint *)(*(int *)&this->field_0x8 + 8)) &&
             (iVar4 = *(int *)(*(int *)(*(int *)&this->field_0x8 + 0x14) + uVar3 * 4), iVar4 != 0))
          {
            *(uint *)(iVar4 + 0x30) = local_1c + local_24;
            *(CNode **)(iVar4 + 0x60) = param_1;
            *(uint *)(iVar4 + 100) = local_1c;
          }
          *(uint *)(local_10 + *(int *)&this->field_0x18) = uVar3;
        }
        local_10 = local_10 + 4;
        local_1c = local_1c + 1;
      } while (local_1c < local_18);
    }
    if (!bVar1) goto LAB_101489e4;
    lVar5 = ApplyType(this,local_14,(uint *)(*(int *)&this->field_0x18 + local_24 * 4),local_18);
    if (lVar5 < 0) {
      return lVar5;
    }
    lVar5 = Vectorize(this,local_14,(uint *)(*(int *)&this->field_0x18 + local_24 * 4),
                      *(uint *)(*(int *)&this->field_0x8 + 0x7c),1,0,(CNode *)0x0,local_c[0]);
    if (lVar5 < 0) {
      return lVar5;
    }
    iVar4 = VectorizeDefaults(this,*(CNode **)(param_1 + 0x18));
  }
  else {
    if (*(int *)(param_1 + 4) != 0xc) {
      if (*(int *)(param_1 + 4) != 1) {
        Error(this_00,(CNode *)this,0,(char *)0x0,"internal error: unrecognized statement");
        return -0x7fffbffb;
      }
      do {
        if ((*(int *)&this->field_0x50 != 0) || (*(int *)((int)&this->field_0x50 + 4) != 0)) break;
        lVar5 = EmitStatement(this,*(CNode **)(param_1 + 8),(uint *)0x0);
        if (lVar5 < 0) {
          return lVar5;
        }
        param_1 = *(CNode **)(param_1 + 0xc);
      } while (param_1 != (CNode *)0x0);
      goto LAB_101489e4;
    }
    iVar4 = *(int *)(param_1 + 0x10);
    if ((iVar4 == 0) || (iVar4 == 1)) {
      lVar5 = EmitExpression(this,*(CNode **)(param_1 + 0x14),(uint *)0x0,0);
      if (lVar5 < 0) {
        return lVar5;
      }
      iVar4 = *(int *)&this->field_0x8;
      local_c[0] = (CNode *)0x0;
      if (this_00 < *(CCompiler **)(iVar4 + 0xc)) {
        iVar6 = (int)*(CCompiler **)(iVar4 + 0xc) - (int)this_00;
        uVar3 = 0;
        piVar8 = (int *)(*(int *)(iVar4 + 0x18) + (int)this_00 * 4);
        do {
          if (*(int *)(*piVar8 + 0x38) == *(int *)&this->field_0x38) {
            pCVar9 = *(CNode **)(*piVar8 + 0x3c);
            if (((pCVar9 != (CNode *)0x0) && (*(int *)(pCVar9 + 4) == 0xd)) &&
               (uVar3 <= *(uint *)(pCVar9 + 0x44))) {
              uVar3 = *(uint *)(pCVar9 + 0x44);
              local_c[0] = pCVar9;
            }
          }
          piVar8 = piVar8 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
        pCVar7 = this_00;
        do {
          iVar4 = *(int *)(*(int *)(iVar4 + 0x18) + (int)pCVar7 * 4);
          if (*(int *)(iVar4 + 0x38) == *(int *)&this->field_0x38) {
            *(CNode **)(iVar4 + 0x3c) = local_c[0];
          }
          iVar4 = *(int *)&this->field_0x8;
          pCVar7 = (CCompiler *)(pCVar7->pad_0x0 + 1);
        } while (pCVar7 < *(CCompiler **)(iVar4 + 0xc));
      }
      *(uint *)&this->field_0x50 = (uint)(*(int *)(param_1 + 0x10) == 1);
      goto LAB_101489e4;
    }
    if (iVar4 == 2) {
      local_c[0] = (CNode *)0xffffffff;
      lVar5 = EmitExpression(this,*(CNode **)(param_1 + 0x18),(uint *)local_c,0);
      if (lVar5 < 0) {
        return lVar5;
      }
      iVar4 = EmitIf(this,*(CNode **)(param_1 + 0x18),(uint)local_c[0],*(CNode **)(param_1 + 0x1c),
                     *(CNode **)(param_1 + 0x20),(uint *)0x0);
    }
    else {
      if (iVar4 == 3) {
        pCVar9 = *(CNode **)(param_1 + 0x1c);
        pCVar11 = *(CNode **)(param_1 + 0x18);
        pCVar10 = *(CNode **)(param_1 + 0x14);
      }
      else if (iVar4 == 4) {
        pCVar9 = *(CNode **)(param_1 + 0x1c);
        pCVar11 = *(CNode **)(param_1 + 0x18);
        pCVar10 = (CNode *)0x0;
      }
      else {
        if (iVar4 != 5) {
          if (iVar4 == 6) {
            lVar5 = EmitClip(this,*(CNode **)(param_1 + 0x18),(uint *)&this->field_0x28,1);
            if (lVar5 < 0) {
              return lVar5;
            }
            *(undefined4 *)((int)&this->field_0x50 + 4) = 1;
          }
          goto LAB_101489e4;
        }
        pCVar9 = *(CNode **)(param_1 + 0x1c);
        pCVar11 = *(CNode **)(param_1 + 0x18);
        pCVar10 = *(CNode **)(param_1 + 0x1c);
      }
      iVar4 = EmitFor(this,param_1,pCVar10,pCVar11,pCVar9);
    }
  }
  if (iVar4 < 0) {
    return iVar4;
  }
LAB_101489e4:
  if ((*(int *)((int)&this->field_0x50 + 4) != 0) && (param_2 != (uint *)0x0)) {
    iVar4 = *(int *)&this->field_0x8;
    pCVar9 = (CNode *)0x0;
    pCVar7 = this_00;
    if (this_00 < *(CCompiler **)(iVar4 + 0xc)) {
      do {
        this_02 = *(CInstruction **)(*(int *)(iVar4 + 0x18) + (int)pCVar7 * 4);
        if ((*(uint *)this_02->pad_0x0 & 0xfff00000) == 0x11000000) {
          pCVar9 = *(CNode **)((int)&this_02->field_0x38 + 4);
        }
        CInstruction::_scalar_deleting_destructor_(this_02,(uint)this_02);
        *(undefined4 *)(*(int *)(*(int *)&this->field_0x8 + 0x18) + extraout_EDX * 4) = 0;
        pCVar7 = (CCompiler *)(extraout_EDX + 1);
        iVar4 = *(int *)&this->field_0x8;
      } while (pCVar7 < *(CCompiler **)(iVar4 + 0xc));
    }
    *(CCompiler **)(iVar4 + 0xc) = this_00;
    memcpy(*(void **)&this->field_0x18,param_2,*(int *)(*(int *)(this->pad_0x0 + 4) + 0x18) << 2);
    lVar5 = EmitClip(this,pCVar9,(uint *)&this->field_0x28,1);
    if (lVar5 < 0) {
      return lVar5;
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CCompiler::EmitIf
// Address: 10148c3f   Size: 3757 bytes
// Mangled: ?EmitIf@CCompiler@D3DXShader@@IAEJPAVCNode@2@I00PAI@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CCompiler::EmitIf(class D3DXShader::CNode *,unsigned
   int,class D3DXShader::CNode *,class D3DXShader::CNode *,unsigned int *) */

long __thiscall
D3DXShader::CCompiler::EmitIf
          (CCompiler *this,CNode *param_1,uint param_2,CNode *param_3,CNode *param_4,uint *param_5)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  CInstruction *this_00;
  CArgument *this_01;
  bool bVar4;
  long lVar5;
  uint *puVar6;
  char *pcVar7;
  uint *puVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  CNode *pCVar12;
  uint uVar13;
  CCompiler *extraout_ECX;
  int *piVar14;
  CCompiler *pCVar15;
  uint uVar16;
  CNode *extraout_EDX;
  uint *extraout_EDX_00;
  int iVar17;
  CNode *pCVar18;
  CD3DXNEW *unaff_ESI;
  uint uVar19;
  uint unaff_EDI;
  CNode *local_b4;
  uint local_a8;
  CCompiler *local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  int local_98;
  int local_94;
  uint local_90;
  int local_8c;
  int local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  CNode *local_70;
  uint *local_6c;
  int local_68;
  int *local_64;
  CNode *local_60;
  uint local_5c;
  CNode *local_58;
  uint local_54;
  CNode *local_50;
  CNode *local_4c;
  uint *local_48;
  CNode *local_44;
  uint local_40;
  uint local_3c;
  double local_38;
  double local_30;
  CNode *local_24 [6];
  uint local_c;
  undefined1 auStack_8 [4];
  
  local_c = ___security_cookie ^ (uint)(auStack_8 + 4);
  local_60 = param_1;
  local_4c = param_3;
  local_58 = param_4;
  local_48 = param_5;
  local_6c = (uint *)0x0;
  local_50 = (CNode *)0x0;
  local_64 = (int *)0x0;
  local_b4 = (CNode *)0x0;
  local_98 = 0;
  local_8c = 0;
  local_94 = 0;
  local_88 = 0;
  local_7c = param_2;
  local_90 = *(uint *)((int)&this->field_0x28 + 4);
  puVar1 = &this->field_0x18;
  local_9c = *(undefined4 *)&this->field_0x30;
  local_a0 = *(undefined4 *)((int)&this->field_0x30 + 4);
  uVar2 = *(undefined4 *)((int)&this->field_0x38 + 4);
  uVar3 = *(undefined4 *)&this->field_0x40;
  if (param_5 == (uint *)0x0) {
    local_48 = *(uint **)puVar1;
  }
  local_a4 = this;
  local_44 = (CNode *)puVar1;
  lVar5 = EvalRange(this,param_2,(_D3DXRANGE *)&local_38);
  if (-1 < lVar5) {
    if ((0.0 < local_38) || (local_30 < 0.0)) {
      uVar10 = *(undefined4 *)puVar1;
      *(uint **)puVar1 = local_48;
      EmitStatement(this,local_4c,(uint *)0x0);
      *(undefined4 *)local_44 = uVar10;
      goto LAB_10149a81;
    }
    if ((local_38 == 0.0) && (local_30 == 0.0)) {
      uVar10 = *(undefined4 *)&this->field_0x18;
      *(uint **)&this->field_0x18 = local_48;
      EmitStatement(this,local_58,(uint *)0x0);
      *(undefined4 *)&this->field_0x18 = uVar10;
      goto LAB_10149a81;
    }
  }
  lVar5 = Unalias(this,(CNode *)0x0,&local_7c,1);
  pCVar12 = local_60;
  if (lVar5 < 0) goto LAB_10149a81;
  local_74 = 0;
  local_80 = 0xffffffff;
  local_70 = *(CNode **)(*(int *)(*(int *)&this->field_0x8 + 0x14) + local_7c * 4);
  if ((*(int *)(local_70 + 0x48) == -1) ||
     (puVar8 = *(uint **)(*(int *)(*(int *)&this->field_0x8 + 0x18) + *(int *)(local_70 + 0x48) * 4)
     , (*puVar8 & 0xfff00000) != 0x20300000)) {
LAB_10148ef0:
    if ((**(byte **)(*(int *)(*(int *)&this->field_0x8 + 0x14) + local_7c * 4) & 1) == 0) {
      local_a8 = 0xffffffff;
      local_84 = 0xffffffff;
      local_5c = 0xffffffff;
      local_74 = 0xffffffff;
      lVar5 = EmitPositive(this,local_60,&local_a8,&local_84,&local_7c,1);
      if (((lVar5 < 0) ||
          (lVar5 = EmitInst(this,pCVar12,0x20200001,&local_5c,&local_84,&local_a8,0x17), lVar5 < 0))
         || (lVar5 = EmitInst(this,pCVar12,0x20300001,&local_74,&local_84,&local_a8,0x17), lVar5 < 0
            )) goto LAB_10149a81;
      local_78 = 1;
      goto LAB_10149038;
    }
    local_84 = 0xffffffff;
    local_5c = 0xffffffff;
    local_74 = 0xffffffff;
    lVar5 = EmitInst(this,local_60,0x10100001,&local_84,&local_7c,(uint *)0x0,0x10);
    if (((lVar5 < 0) ||
        (lVar5 = EmitInst(this,pCVar12,0x10000001,&local_5c,&local_7c,(uint *)0x0,0x17), lVar5 < 0))
       || (lVar5 = EmitInst(this,pCVar12,0x20300001,&local_74,&local_84,&local_7c,0x17), lVar5 < 0))
    goto LAB_10149a81;
    local_78 = 1;
    if ((*(uint *)(*(int *)(*(int *)(*(int *)&this->field_0x8 + 0x10) + *(int *)(local_70 + 4) * 4)
                  + 4) & 0x210) != 0x210) goto LAB_10149038;
    iVar17 = *(int *)(local_70 + 8);
LAB_10148ede:
    if (iVar17 != -1) goto LAB_10149038;
    local_3c = 1;
  }
  else {
    uVar16 = 0;
    if (puVar8[3] != 0) {
      puVar6 = (uint *)puVar8[4];
      do {
        if (*puVar6 == local_7c) break;
        uVar16 = uVar16 + 1;
        puVar6 = puVar6 + 1;
      } while (uVar16 < puVar8[3]);
    }
    local_54 = *(uint *)(puVar8[2] + uVar16 * 4);
    local_44 = *(CNode **)(puVar8[2] + (puVar8[3] + uVar16) * 4);
    iVar17 = *(int *)(*(int *)&this->field_0x8 + 0x14);
    iVar9 = *(int *)(*(int *)(iVar17 + local_54 * 4) + 0x48);
    if (((iVar9 == -1) || ((**(byte **)(iVar17 + (int)local_44 * 4) & 1) == 0)) ||
       (puVar8 = *(uint **)(*(int *)(*(int *)&this->field_0x8 + 0x18) + iVar9 * 4),
       (*puVar8 & 0xfff00000) != 0x10100000)) goto LAB_10148ef0;
    uVar16 = 0;
    if (puVar8[3] != 0) {
      puVar6 = (uint *)puVar8[4];
      do {
        if (*puVar6 == local_54) break;
        uVar16 = uVar16 + 1;
        puVar6 = puVar6 + 1;
      } while (uVar16 < puVar8[3]);
    }
    if (*(CNode **)(puVar8[2] + uVar16 * 4) != local_44) goto LAB_10148ef0;
    lVar5 = Unalias(this,(CNode *)0x0,(uint *)&local_44,1);
    pCVar12 = local_60;
    if (lVar5 < 0) goto LAB_10149a81;
    local_5c = 0xffffffff;
    local_74 = 0xffffffff;
    lVar5 = EmitInst(this,local_60,0x10000001,&local_5c,(uint *)&local_44,(uint *)0x0,0x17);
    if ((lVar5 < 0) ||
       (lVar5 = EmitInst(this,pCVar12,0x10000001,&local_74,&local_7c,(uint *)0x0,0x17), lVar5 < 0))
    goto LAB_10149a81;
    local_78 = 0;
    iVar17 = *(int *)(*(int *)(*(int *)&this->field_0x8 + 0x14) + (int)local_44 * 4);
    if ((*(uint *)(*(int *)(*(int *)(*(int *)&this->field_0x8 + 0x10) + *(int *)(iVar17 + 4) * 4) +
                  4) & 0x210) == 0x210) {
      iVar17 = *(int *)(iVar17 + 8);
      goto LAB_10148ede;
    }
LAB_10149038:
    local_3c = 0;
  }
  lVar5 = Unalias(this,(CNode *)0x0,&local_5c,1);
  if (lVar5 < 0) goto LAB_10149a81;
  bVar4 = false;
  local_40 = 1;
  iVar17 = *(int *)&this->field_0x8;
  puVar11 = *(undefined4 **)
             (*(int *)(iVar17 + 0x10) +
             *(int *)(*(int *)(*(int *)(iVar17 + 0x14) + local_5c * 4) + 4) * 4);
  if ((puVar11[1] & 0x800) == 0) {
LAB_101490ce:
    if (((*(int *)(iVar17 + 0x58) == 0) && ((*(int *)(iVar17 + 0x54) == 0 || (local_3c == 0)))) &&
       ((*(int *)(iVar17 + 0x34) == 0 || (*(int *)&this->field_0x30 != -1)))) goto LAB_10149118;
    bVar4 = true;
    local_40 = 1;
    uVar16 = local_3c;
  }
  else {
    pcVar7 = strchr((char *)*puVar11,0x62);
    if ((pcVar7 == (char *)0x0) && (pcVar7 = strchr((char *)*puVar11,0x42), pcVar7 == (char *)0x0))
    {
      iVar17 = *(int *)&this->field_0x8;
      if ((puVar11[1] & 0x800) != 0) {
        pcVar7 = strchr((char *)*puVar11,99);
        if ((pcVar7 != (char *)0x0) ||
           (pcVar7 = strchr((char *)*puVar11,0x43), pcVar7 != (char *)0x0)) {
          iVar17 = *(int *)&this->field_0x8;
          if ((*(int *)(iVar17 + 0x58) != 0) ||
             ((*(int *)(iVar17 + 0x34) != 0 && (*(int *)&this->field_0x30 == -1)))) {
            local_40 = 1;
            bVar4 = true;
          }
          local_3c = 0;
          goto LAB_10149118;
        }
        iVar17 = *(int *)&this->field_0x8;
      }
      goto LAB_101490ce;
    }
    iVar17 = *(int *)&this->field_0x8;
    if ((*(int *)(iVar17 + 0x54) != 0) && (local_3c != 0)) {
      local_40 = 0;
      bVar4 = true;
    }
LAB_10149118:
    uVar16 = local_3c;
  }
  if (*(int *)(iVar17 + 0x34) == 0) {
    if (local_40 == 0) goto LAB_10149174;
    if (bVar4) {
      if (uVar16 == 0) {
        if (*(uint *)(iVar17 + 0x58) <= *(uint *)&this->field_0x40) goto LAB_1014916c;
      }
      else if (*(uint *)(iVar17 + 0x54) <= *(uint *)((int)&this->field_0x38 + 4)) {
LAB_1014916c:
        bVar4 = false;
      }
    }
LAB_10149138:
    if ((*(uint *)((int)&this->field_0x10 + 4) & 0x200) == 0) goto LAB_10149174;
    bVar4 = false;
  }
  else {
    if (local_40 != 0) goto LAB_10149138;
LAB_10149174:
    if (bVar4) {
      if ((*(uint *)((int)&this->field_0x10 + 4) & 0x400) != 0) {
        local_40 = 0;
      }
    }
  }
  local_3c = *(uint *)(*(int *)(this->pad_0x0 + 4) + 0x18);
  local_6c = operator_new(unaff_EDI,unaff_ESI);
  if (((local_6c == (uint *)0x0) ||
      (local_50 = operator_new(unaff_EDI,unaff_ESI), local_50 == (CNode *)0x0)) ||
     (local_64 = operator_new(unaff_EDI,unaff_ESI), local_64 == (int *)0x0)) goto LAB_10149a81;
  memcpy(local_6c,*(void **)&this->field_0x18,local_3c << 2);
  if (bVar4) {
    local_44 = *(CNode **)(*(int *)&this->field_0x8 + 0xc);
    if (*(int *)(*(int *)&this->field_0x8 + 0x34) == 0) {
      if (uVar16 == 0) {
        *(int *)&this->field_0x40 = *(int *)&this->field_0x40 + 1;
      }
      else {
        piVar14 = (int *)((int)&this->field_0x38 + 4);
        *piVar14 = *piVar14 + 1;
      }
    }
    local_80 = 0xffffffff;
    lVar5 = EmitInst(this,local_60,0x10f00001,&local_80,&local_5c,(uint *)0x0,0);
    uVar13 = local_3c;
    puVar6 = local_48;
    puVar8 = local_6c;
    if (lVar5 < 0) goto LAB_10149a81;
    iVar17 = *(int *)&this->field_0x8;
    if (*(int *)(iVar17 + 0x34) == 0) {
      uVar10 = *(undefined4 *)(iVar17 + 0xa0);
    }
    else {
      uVar10 = *(undefined4 *)(iVar17 + 0x90);
    }
    *(undefined4 *)(*(int *)(*(int *)(iVar17 + 0x14) + local_80 * 4) + 4) = uVar10;
    if (local_4c == (CNode *)0x0) {
      memcpy(local_50,local_48,local_3c << 2);
    }
    else {
      *(uint *)&this->field_0x30 = local_80;
      *(uint *)((int)&this->field_0x30 + 4) = local_78;
      lVar5 = EmitStatement(this,local_4c,local_6c);
      uVar13 = local_3c;
      if (lVar5 < 0) goto LAB_10149a81;
      memcpy(local_50,*(void **)&this->field_0x18,local_3c << 2);
      memcpy(*(void **)&this->field_0x18,puVar8,uVar13 << 2);
      *(undefined4 *)&this->field_0x30 = local_9c;
      *(undefined4 *)((int)&this->field_0x30 + 4) = local_a0;
      local_98 = *(int *)&this->field_0x50;
      *(undefined4 *)&this->field_0x50 = 0;
      local_94 = *(int *)((int)&this->field_0x50 + 4);
      *(undefined4 *)((int)&this->field_0x50 + 4) = 0;
      puVar6 = local_48;
    }
    puVar8 = local_6c;
    if (local_58 == (CNode *)0x0) {
      memcpy(local_64,puVar6,uVar13 << 2);
    }
    else {
      *(uint *)&this->field_0x30 = local_80;
      *(uint *)((int)&this->field_0x30 + 4) = local_78 ^ 1;
      lVar5 = EmitStatement(this,local_58,local_6c);
      uVar13 = local_3c;
      if (lVar5 < 0) goto LAB_10149a81;
      memcpy(local_64,*(void **)&this->field_0x18,local_3c << 2);
      memcpy(*(void **)&this->field_0x18,puVar8,uVar13 << 2);
      *(undefined4 *)&this->field_0x30 = local_9c;
      *(undefined4 *)((int)&this->field_0x30 + 4) = local_a0;
      local_8c = *(int *)&this->field_0x50;
      *(undefined4 *)&this->field_0x50 = 0;
      local_88 = *(int *)((int)&this->field_0x50 + 4);
      *(undefined4 *)((int)&this->field_0x50 + 4) = 0;
    }
    pCVar12 = local_44;
    uVar19 = 0;
    uVar16 = 0;
    if (uVar13 != 0) {
      local_70 = local_50 + -(int)local_64;
      piVar14 = local_64;
      local_54 = uVar13;
      do {
        if ((*(int *)(((int)local_48 - (int)local_64) + (int)piVar14) != -1) &&
           (*(int *)(local_70 + (int)piVar14) != *piVar14)) {
          uVar19 = uVar19 + 1;
        }
        piVar14 = piVar14 + 1;
        local_54 = local_54 - 1;
      } while (local_54 != 0);
      uVar16 = local_3c;
    }
    *(undefined4 *)((int)&this->field_0x38 + 4) = uVar2;
    *(undefined4 *)&this->field_0x40 = uVar3;
    if (local_40 == 0) {
      local_54 = local_40;
    }
    else {
      if ((uVar19 < 0x11) &&
         ((uint)(*(int *)(*(int *)&this->field_0x8 + 0xc) - (int)local_44) < 0x21)) {
        local_70 = *(CNode **)(*(int *)&this->field_0x8 + 0xc);
        if (local_44 < local_70) {
          puVar11 = (undefined4 *)(*(int *)(*(int *)&this->field_0x8 + 0x18) + (int)local_44 * 4);
          pCVar18 = local_44;
          do {
            if ((*(uint *)*puVar11 & 0xf0000000) == 0x60000000) {
              local_54 = 0;
              uVar16 = local_3c;
              goto LAB_1014970f;
            }
            pCVar18 = pCVar18 + 1;
            puVar11 = puVar11 + 1;
          } while (pCVar18 < local_70);
        }
        local_54 = local_40;
        iVar17 = *(int *)&this->field_0x8;
        pCVar18 = local_44;
        if (local_44 < *(CNode **)(iVar17 + 0xc)) {
          do {
            this_00 = *(CInstruction **)(*(int *)(iVar17 + 0x18) + (int)pCVar18 * 4);
            if (this_00 != (CInstruction *)0x0) {
              CInstruction::_scalar_deleting_destructor_(this_00,(uint)this_00);
              pCVar18 = extraout_EDX;
            }
            *(undefined4 *)(*(int *)(*(int *)&this->field_0x8 + 0x18) + (int)pCVar18 * 4) = 0;
            pCVar18 = pCVar18 + 1;
            iVar17 = *(int *)&this->field_0x8;
          } while (pCVar18 < *(CNode **)(iVar17 + 0xc));
        }
        uVar16 = local_3c;
        *(CNode **)(iVar17 + 0xc) = pCVar12;
        memcpy(*(void **)&this->field_0x18,local_6c,local_3c << 2);
        goto LAB_101494e6;
      }
      local_54 = 0;
    }
LAB_1014970f:
    if (uVar19 != 0) {
      local_b4 = operator_new(unaff_EDI,unaff_ESI);
      if (local_b4 == (CNode *)0x0) goto LAB_10149a81;
      uVar13 = 0;
      pCVar12 = local_b4;
      do {
        local_24[uVar13] = pCVar12;
        uVar13 = uVar13 + 1;
        pCVar12 = pCVar12 + uVar19 * 4;
      } while (uVar13 < 6);
      uVar19 = 0;
      local_58 = local_24[2];
      local_44 = local_24[1];
      local_70 = local_24[0];
      if (uVar16 != 0) {
        local_40 = (int)local_24[2] - (int)local_24[1];
        local_a4 = (CCompiler *)local_3c;
        local_4c = local_50;
        pCVar12 = local_24[1];
        do {
          if ((*(uint *)local_4c != *(uint *)(local_4c + ((int)local_64 - (int)local_50))) &&
             (*(int *)(local_4c + ((int)local_48 - (int)local_50)) != -1)) {
            uVar16 = local_74;
            if (local_78 != 0) {
              uVar16 = local_5c;
            }
            *(uint *)(pCVar12 + ((int)local_24[0] - (int)local_24[1])) = uVar16;
            uVar16 = *(uint *)local_4c;
            if ((uVar16 == 0xffffffff) ||
               (*(int *)(*(int *)&this->field_0x8 + 0x74) ==
                *(int *)(*(int *)(*(int *)(*(int *)&this->field_0x8 + 0x14) + uVar16 * 4) + 4))) {
              uVar16 = *(uint *)((int)&this->field_0x20 + 4);
            }
            *(uint *)pCVar12 = uVar16;
            local_68 = *(int *)(local_4c + ((int)local_64 - (int)local_50));
            if ((local_68 == -1) ||
               (iVar17 = local_68,
               *(int *)(*(int *)&this->field_0x8 + 0x74) ==
               *(int *)(*(int *)(*(int *)(*(int *)&this->field_0x8 + 0x14) + local_68 * 4) + 4))) {
              iVar17 = *(int *)((int)&this->field_0x20 + 4);
            }
            uVar19 = uVar19 + 1;
            *(int *)(pCVar12 + local_40) = iVar17;
            pCVar12 = pCVar12 + 4;
          }
          local_4c = local_4c + 4;
          local_a4 = (CCompiler *)((int)local_a4 - 1);
        } while (local_a4 != (CCompiler *)0x0);
        local_a4 = (CCompiler *)0x0;
      }
      if (local_54 == 0) {
        *(uint *)&this->field_0x30 = local_80;
        *(uint *)((int)&this->field_0x30 + 4) = local_78;
        lVar5 = EmitInst(this,local_60,uVar19 & 0xfffff | 0x10000000,(uint *)local_24[1],
                         (uint *)local_24[1],(uint *)0x0,0);
        if (lVar5 < 0) goto LAB_10149a81;
        uVar16 = 0;
        if (uVar19 != 0) {
          do {
            iVar17 = uVar16 * 4;
            uVar16 = uVar16 + 1;
            *(undefined4 *)
             (*(int *)(*(int *)(*(int *)&this->field_0x8 + 0x14) + *(int *)(local_44 + iVar17) * 4)
             + 4) = *(undefined4 *)(*(int *)&this->field_0x8 + 0x98);
          } while (uVar16 < uVar19);
        }
        *(uint *)&this->field_0x30 = local_80;
        *(uint *)((int)&this->field_0x30 + 4) = local_78 ^ 1;
        lVar5 = EmitInst(this,local_60,uVar19 & 0xfffff | 0x10000000,(uint *)local_58,
                         (uint *)local_58,(uint *)0x0,0);
        if (lVar5 < 0) goto LAB_10149a81;
        uVar16 = 0;
        pCVar15 = extraout_ECX;
        if (uVar19 != 0) {
          do {
            iVar17 = uVar16 * 4;
            uVar16 = uVar16 + 1;
            pCVar15 = *(CCompiler **)
                       (*(int *)(*(int *)&this->field_0x8 + 0x14) + *(int *)(local_58 + iVar17) * 4)
            ;
            *(undefined4 *)(pCVar15->pad_0x0 + 4) = *(undefined4 *)(*(int *)&this->field_0x8 + 0x98)
            ;
          } while (uVar16 < uVar19);
        }
        *(undefined4 *)&this->field_0x30 = local_9c;
        *(undefined4 *)((int)&this->field_0x30 + 4) = local_a0;
        local_4c = local_24[3];
        lVar5 = EmitTemp(pCVar15,(uint *)local_24[3],uVar19);
        if ((lVar5 < 0) ||
           (lVar5 = EmitInst(this,local_60,uVar19 & 0xfffff | 0x20700000,extraout_EDX_00,
                             (uint *)local_44,(uint *)local_58,0), lVar5 < 0)) goto LAB_10149a81;
      }
      else {
        local_4c = local_24[3];
        lVar5 = EmitLerp(this,local_60,(uint *)local_24[3],(uint *)local_24[2],(uint *)local_24[1],
                         (uint *)local_24[0],uVar19);
        if (lVar5 < 0) goto LAB_10149a81;
      }
      uVar16 = 0;
      if (local_3c != 0) {
        iVar17 = (int)local_64 - (int)local_50;
        iVar9 = (int)local_50 - (int)local_48;
        local_68 = iVar17;
        do {
          piVar14 = (int *)((int)local_48 + iVar9);
          if ((*piVar14 != *(int *)(iVar17 + (int)piVar14)) && (*local_48 != 0xffffffff)) {
            iVar17 = *(int *)(*(int *)&this->field_0x8 + 0x14);
            this_01 = *(CArgument **)(iVar17 + *(uint *)local_24[3] * 4);
            CArgument::Instance(this_01,*(CArgument **)(iVar17 + *local_48 * 4));
            *local_48 = *(uint *)local_4c;
            *(uint *)&this_01->field_0x30 = uVar16;
            local_24[3] = local_4c + 4;
            iVar17 = local_68;
            local_4c = local_24[3];
          }
          local_48 = local_48 + 1;
          uVar16 = uVar16 + 1;
        } while (uVar16 < local_3c);
      }
    }
  }
  else {
    local_98 = 0;
    uVar19 = 0;
    local_8c = 0;
    local_94 = 0;
    local_88 = 0;
    local_54 = local_40;
    uVar16 = local_3c;
    if (local_40 == 0) goto LAB_1014970f;
LAB_101494e6:
    puVar8 = local_48;
    if (local_4c == (CNode *)0x0) {
      memcpy(local_50,local_48,uVar16 << 2);
    }
    else {
      *(undefined4 *)((int)&this->field_0x28 + 4) = 0xffffffff;
      puVar8 = &local_5c;
      if (local_78 == 0) {
        puVar8 = &local_74;
      }
      lVar5 = EmitInst(this,local_60,0x20500001,(uint *)((int)&this->field_0x28 + 4),&local_90,
                       puVar8,0x17);
      if ((lVar5 < 0) || (lVar5 = EmitStatement(this,local_4c,local_6c), lVar5 < 0))
      goto LAB_10149a81;
      memcpy(local_50,*(void **)&this->field_0x18,uVar16 << 2);
      memcpy(*(void **)&this->field_0x18,local_6c,uVar16 << 2);
      *(uint *)((int)&this->field_0x28 + 4) = local_90;
      local_98 = *(int *)&this->field_0x50;
      *(undefined4 *)&this->field_0x50 = 0;
      local_94 = *(int *)((int)&this->field_0x50 + 4);
      *(undefined4 *)((int)&this->field_0x50 + 4) = 0;
      puVar8 = local_48;
    }
    if (local_58 == (CNode *)0x0) {
      memcpy(local_64,puVar8,uVar16 << 2);
    }
    else {
      *(undefined4 *)((int)&this->field_0x28 + 4) = 0xffffffff;
      puVar8 = &local_74;
      if (local_78 == 0) {
        puVar8 = &local_5c;
      }
      lVar5 = EmitInst(this,local_60,0x20500001,(uint *)((int)&this->field_0x28 + 4),&local_90,
                       puVar8,0x17);
      if ((lVar5 < 0) || (lVar5 = EmitStatement(this,local_58,local_6c), lVar5 < 0))
      goto LAB_10149a81;
      memcpy(local_64,*(void **)&this->field_0x18,uVar16 << 2);
      memcpy(*(void **)&this->field_0x18,local_6c,uVar16 << 2);
      *(uint *)((int)&this->field_0x28 + 4) = local_90;
      local_8c = *(int *)&this->field_0x50;
      *(undefined4 *)&this->field_0x50 = 0;
      local_88 = *(int *)((int)&this->field_0x50 + 4);
      *(undefined4 *)((int)&this->field_0x50 + 4) = 0;
      puVar8 = local_48;
    }
    uVar19 = 0;
    local_40 = 0;
    if (local_3c != 0) {
      local_4c = (CNode *)((int)local_64 - (int)local_50);
      local_44 = (CNode *)((int)puVar8 - (int)local_50);
      pCVar12 = local_50;
      do {
        uVar16 = *(uint *)pCVar12;
        uVar13 = *(uint *)(local_4c + (int)pCVar12);
        if (uVar16 != uVar13) {
          if (uVar16 != 0xffffffff) {
            local_58 = *(CNode **)(*(int *)&this->field_0x8 + 0x14);
            local_70 = *(CNode **)(*(int *)&this->field_0x8 + 0x74);
            this = local_a4;
            if (local_70 != *(CNode **)(*(int *)(local_58 + uVar16 * 4) + 4)) {
              if ((uVar13 == 0xffffffff) ||
                 (local_70 == *(CNode **)(*(int *)(local_58 + uVar13 * 4) + 4))) {
                *(uint *)(local_4c + (int)pCVar12) = uVar16;
                *(uint *)(*(int *)&local_a4->field_0x18 + local_40 * 4) = uVar16;
                *(uint *)(local_44 + (int)pCVar12) = uVar16;
              }
              else {
                uVar19 = uVar19 + 1;
              }
              goto LAB_101496f3;
            }
          }
          *(uint *)pCVar12 = uVar13;
          *(uint *)(*(int *)&this->field_0x18 + local_40 * 4) = uVar13;
          *(uint *)(local_44 + (int)pCVar12) = uVar13;
        }
LAB_101496f3:
        local_40 = local_40 + 1;
        pCVar12 = pCVar12 + 4;
        uVar16 = local_3c;
      } while (local_40 < local_3c);
      goto LAB_1014970f;
    }
  }
  if ((local_94 == 0) || (local_88 == 0)) {
    uVar10 = 0;
  }
  else {
    uVar10 = 1;
  }
  pCVar15 = (CCompiler *)0x1;
  *(undefined4 *)((int)&this->field_0x50 + 4) = uVar10;
  if (((local_98 == 0) || ((local_8c == 0 && (local_88 == 0)))) &&
     ((local_8c == 0 || ((local_98 == 0 && (local_94 == 0)))))) {
    pCVar15 = (CCompiler *)0x0;
  }
  *(CCompiler **)&this->field_0x50 = pCVar15;
  if (local_98 == 0) {
LAB_10149a4f:
    if (((local_8c == 0) || (local_98 != 0)) || (local_94 != 0)) goto LAB_10149a81;
  }
  else {
    if (local_8c != 0) goto LAB_10149a81;
    if (local_88 != 0) goto LAB_10149a4f;
  }
  Error(pCVar15,(CNode *)this,(uint)local_60,(char *)0xdac,
        "asymetric returns from if statements not yet implemented");
LAB_10149a81:
  BasePrivate::Delete(local_6c);
  BasePrivate::Delete(local_50);
  BasePrivate::Delete(local_64);
  BasePrivate::Delete(local_b4);
  *(uint *)((int)&this->field_0x28 + 4) = local_90;
  *(undefined4 *)&this->field_0x30 = local_9c;
  *(undefined4 *)((int)&this->field_0x30 + 4) = local_a0;
  *(undefined4 *)((int)&this->field_0x38 + 4) = uVar2;
  *(undefined4 *)&this->field_0x40 = uVar3;
  lVar5 = __security_check_cookie(local_c ^ (uint)(auStack_8 + 4));
  return lVar5;
}

// ==========================================================================
// D3DXShader::CCompiler::EmitFor
// Address: 10149af2   Size: 309 bytes
// Mangled: ?EmitFor@CCompiler@D3DXShader@@IAEJPAVCNode@2@000@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CCompiler::EmitFor(class D3DXShader::CNode *,class
   D3DXShader::CNode *,class D3DXShader::CNode *,class D3DXShader::CNode *) */

long __thiscall
D3DXShader::CCompiler::EmitFor
          (CCompiler *this,CNode *param_1,CNode *param_2,CNode *param_3,CNode *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  long lVar7;
  uint *puVar8;
  CD3DXNEW *unaff_ESI;
  long lVar9;
  uint unaff_EDI;
  long local_c;
  
  if ((param_2 != (CNode *)0x0) &&
     ((param_4 != param_2 || ((*(byte *)(*(int *)&this->field_0x8 + 0x70) & 4) == 0)))) {
    lVar7 = EmitStatement(this,param_2,(uint *)0x0);
    if (lVar7 < 0) {
      return lVar7;
    }
    if ((*(int *)&this->field_0x50 != 0) || (*(int *)((int)&this->field_0x50 + 4) != 0)) {
      return 0;
    }
    param_2 = (CNode *)0x0;
  }
  iVar1 = *(int *)(*(int *)(this->pad_0x0 + 4) + 0x18);
  uVar2 = *(uint *)(*(int *)&this->field_0x8 + 8);
  uVar3 = *(uint *)(*(int *)&this->field_0x8 + 0xc);
  puVar8 = operator_new(unaff_EDI,unaff_ESI);
  if (puVar8 == (uint *)0x0) {
    lVar9 = -0x7ff8fff2;
  }
  else {
    memcpy(puVar8,*(void **)&this->field_0x18,iVar1 << 2);
    if (*(int *)(*(int *)&this->field_0x8 + 0x5c) != 0) {
      uVar4 = *(undefined4 *)&this->field_0x58;
      uVar5 = *(undefined4 *)((int)&this->field_0x58 + 4);
      uVar6 = *(undefined4 *)&this->field_0x60;
      *(undefined4 *)((int)&this->field_0x58 + 4) = 0;
      *(undefined4 *)&this->field_0x60 = 0;
      *(undefined4 *)&this->field_0x58 = 1;
      lVar9 = EmitForLoop(this,param_1,param_2,param_3,param_4,puVar8);
      *(undefined4 *)&this->field_0x58 = uVar4;
      *(undefined4 *)((int)&this->field_0x48 + 4) = 0;
      *(undefined4 *)&this->field_0x50 = 0;
      *(undefined4 *)((int)&this->field_0x50 + 4) = 0;
      *(undefined4 *)((int)&this->field_0x58 + 4) = uVar5;
      *(undefined4 *)&this->field_0x60 = uVar6;
      if (-1 < lVar9) goto LAB_10149c14;
      Reset(this,uVar2,uVar3,puVar8);
    }
    lVar9 = EmitForUnrolled(this,param_1,param_2,param_3,param_4,puVar8);
    if (-1 < lVar9) {
      lVar9 = 0;
    }
  }
LAB_10149c14:
  BasePrivate::Delete(puVar8);
  return lVar9;
}

// ==========================================================================
// D3DXShader::CCompiler::EmitForLoop
// Address: 10149c2d   Size: 4296 bytes
// Mangled: ?EmitForLoop@CCompiler@D3DXShader@@IAEJPAVCNode@2@000PAI@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CCompiler::EmitForLoop(class D3DXShader::CNode *,class
   D3DXShader::CNode *,class D3DXShader::CNode *,class D3DXShader::CNode *,unsigned int *) */

long __thiscall
D3DXShader::CCompiler::EmitForLoop
          (CCompiler *this,CNode *param_1,CNode *param_2,CNode *param_3,CNode *param_4,uint *param_5
          )

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  CBaseProgram *this_00;
  uint *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  CCompiler *this_01;
  int iVar10;
  int extraout_EDX;
  undefined4 *puVar11;
  int extraout_EDX_00;
  uint *puVar12;
  _D3DXRANGE *p_Var13;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  uint uVar14;
  _D3DXRANGE *p_Var15;
  bool bVar16;
  double dVar17;
  double dVar18;
  uint local_f4;
  double local_f0;
  uint *local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  uint *local_d8;
  uint local_d4 [2];
  uint *local_cc;
  uint local_c8;
  CNode *local_c4;
  int local_c0;
  CCompiler *local_bc;
  _D3DXRANGE *local_b8;
  _D3DXRANGE *local_b4;
  void *local_b0;
  CNode *local_ac;
  uint local_a8;
  int local_a4;
  uint local_a0;
  uint local_9c;
  uint local_98;
  uint local_94;
  _D3DXRANGE *local_90;
  void *local_8c;
  CNode *local_88;
  uint *local_84;
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  double local_70;
  double local_68;
  double local_60;
  double local_58;
  double local_50;
  double local_48;
  double local_40;
  double local_38;
  int *local_30;
  _D3DXRANGE *local_2c;
  uint *local_28;
  uint *local_24;
  uint *local_20;
  uint *local_1c;
  uint *local_18;
  uint *local_14;
  uint *local_10;
  uint local_c;
  undefined1 auStack_8 [4];
  
  local_c = ___security_cookie ^ (uint)(auStack_8 + 4);
  local_88 = param_1;
  local_c4 = param_3;
  local_ac = param_4;
  local_84 = param_5;
  uVar14 = 0;
  local_d8 = (uint *)0x0;
  local_dc = *(undefined4 *)&this->field_0x30;
  iVar7 = *(int *)&this->field_0x8;
  local_e0 = *(undefined4 *)((int)&this->field_0x30 + 4);
  uVar2 = *(undefined4 *)&this->field_0x68;
  uVar3 = *(undefined4 *)((int)&this->field_0x68 + 4);
  uVar6 = *(uint *)((int)&this->field_0x40 + 4);
  local_b0 = (void *)0x0;
  local_8c = (void *)0x0;
  local_b4 = (_D3DXRANGE *)0x0;
  local_b8 = (_D3DXRANGE *)0x0;
  local_bc = this;
  if (*(uint *)(iVar7 + 0x5c) <= uVar6) goto LAB_1014ace4;
  *(uint *)((int)&this->field_0x40 + 4) = uVar6 + 1;
  uVar6 = *(uint *)(*(int *)(this->pad_0x0 + 4) + 0x18);
  local_7c = *(uint *)(iVar7 + 8);
  local_98 = *(uint *)(iVar7 + 0xc);
  local_74 = uVar6;
  local_cc = operator_new(unaff_EDI,unaff_ESI);
  if ((((local_cc != (uint *)0x0) &&
       (local_b0 = operator_new(unaff_EDI,unaff_ESI), local_b0 != (void *)0x0)) &&
      (local_8c = operator_new(unaff_EDI,unaff_ESI), local_8c != (void *)0x0)) &&
     ((local_b4 = operator_new(unaff_EDI,unaff_ESI), local_b4 != (_D3DXRANGE *)0x0 &&
      (local_b8 = operator_new(unaff_EDI,unaff_ESI), local_b8 != (_D3DXRANGE *)0x0)))) {
    if (uVar6 != 0) {
      p_Var13 = local_b4;
      do {
        if ((*(int *)(*(int *)&this->field_0x18 + uVar14 * 4) == -1) ||
           (lVar9 = EvalRange(this,*(uint *)(*(int *)&this->field_0x18 + uVar14 * 4),p_Var13),
           lVar9 < 0)) {
          *(undefined8 *)p_Var13 = this->field_0xa0;
          uVar5 = *(undefined4 *)((int)&this->field_0xa8 + 4);
          *(undefined4 *)(p_Var13 + 8) = *(undefined4 *)&this->field_0xa8;
          *(undefined4 *)(p_Var13 + 0xc) = uVar5;
        }
        iVar7 = *(int *)(*(int *)&this->field_0x18 + uVar14 * 4);
        if ((iVar7 == -1) ||
           (puVar12 = *(uint **)(*(int *)(*(int *)&this->field_0x8 + 0x14) + iVar7 * 4),
           *(uint *)(*(int *)&this->field_0x8 + 0x74) == puVar12[1])) {
          uVar6 = 0x1f;
        }
        else {
          uVar6 = *puVar12 & 0x1f;
        }
        *(uint *)((int)local_b0 + uVar14 * 4) = uVar6;
        uVar14 = uVar14 + 1;
        p_Var13 = p_Var13 + 0x10;
      } while (uVar14 < local_74);
      uVar6 = local_74;
    }
    memcpy(local_8c,local_b0,uVar6 << 2);
    memcpy(local_b8,local_b4,uVar6 << 4);
    local_9c = *(uint *)&this->field_0x20;
    local_d4[1] = 0xffffffff;
    local_d4[0] = 0xffffffff;
    local_f0 = 1.0;
    local_80 = 1;
    local_a4 = 1;
    local_94 = *(uint *)(*(int *)&this->field_0x8 + 0x68);
    local_78 = 0;
    if (local_94 == 0) {
      local_94 = 0xff;
    }
    do {
      *(uint *)&this->field_0x68 = local_78;
      *(uint *)((int)&this->field_0x68 + 4) = local_78 + 1;
      if ((local_ac != (CNode *)0x0) && (param_2 != (CNode *)0x0)) {
        lVar9 = EmitStatement(this,local_ac,(uint *)0x0);
        if (lVar9 < 0) goto LAB_1014ac6d;
        if (*(int *)((int)&this->field_0x58 + 4) != 0) break;
        if ((*(int *)&this->field_0x50 != 0) || (*(int *)((int)&this->field_0x50 + 4) != 0))
        goto LAB_1014ac6d;
      }
      memcpy(local_cc,*(void **)&this->field_0x18,uVar6 << 2);
      local_a0 = 0xffffffff;
      if (local_c4 != (CNode *)0x0) {
        lVar9 = EmitExpression(this,local_c4,&local_a0,0);
        if ((lVar9 < 0) ||
           (lVar9 = EmitInst(this,local_c4,0x20500001,&local_9c,&local_9c,&local_a0,0x17), lVar9 < 0
           )) goto LAB_1014ac6d;
        if (*(int *)((int)&this->field_0x58 + 4) != 0) break;
        if ((*(int *)&this->field_0x50 != 0) || (*(int *)((int)&this->field_0x50 + 4) != 0))
        goto LAB_1014ac6d;
      }
      lVar9 = EvalValue(this,local_9c,&local_f0);
      if ((lVar9 < 0) || (local_f0 == 0.0)) {
        uVar6 = 0;
        if (local_74 != 0) {
          uVar14 = local_74;
          p_Var13 = local_b8;
          do {
            uVar8 = *(uint *)(*(int *)&this->field_0x18 + uVar6 * 4);
            if (local_84[uVar6] != uVar8) {
              dVar18 = *(double *)p_Var13;
              local_90 = p_Var13 + 8;
              if ((double)this->field_0xa8 <= dVar18 && dVar18 != (double)this->field_0xa8) {
LAB_1014a083:
                lVar9 = EvalRange(this,uVar8,(_D3DXRANGE *)&local_50);
                if (lVar9 < 0) {
                  dVar18 = (double)this->field_0xa0;
                  *(double *)p_Var13 = dVar18;
                  dVar17 = (double)this->field_0xa8;
                  *(double *)local_90 = dVar17;
                }
                else {
                  dVar18 = *(double *)p_Var13;
                  if (local_50 < *(double *)p_Var13) {
                    *(double *)p_Var13 = local_50;
                    dVar18 = local_50;
                  }
                  dVar17 = *(double *)(p_Var13 + 8);
                  if (*(double *)(p_Var13 + 8) < local_48) {
                    *(double *)(p_Var13 + 8) = local_48;
                    dVar17 = local_48;
                  }
                }
                uVar14 = local_74;
              }
              else {
                dVar17 = *(double *)local_90;
                if (dVar17 < (double)this->field_0xa0) goto LAB_1014a083;
              }
              if (dVar18 != dVar17) {
                puVar12 = *(uint **)(*(int *)(*(int *)&this->field_0x8 + 0x14) +
                                    *(int *)(*(int *)&this->field_0x18 + uVar6 * 4) * 4);
                *puVar12 = *puVar12 & 0xffffff7f;
              }
              puVar12 = (uint *)((int)local_8c + uVar6 * 4);
              *puVar12 = *puVar12 &
                         **(uint **)(*(int *)(*(int *)&this->field_0x8 + 0x14) +
                                    *(int *)(*(int *)&this->field_0x18 + uVar6 * 4) * 4);
            }
            uVar6 = uVar6 + 1;
            p_Var13 = p_Var13 + 0x10;
          } while (uVar6 < uVar14);
          goto LAB_1014a025;
        }
        uVar6 = local_74;
      }
      else {
        uVar14 = 0;
        if (uVar6 != 0) {
          uVar6 = (int)local_84 - (int)local_8c;
          p_Var13 = local_b8;
          local_a8 = uVar6;
          do {
            uVar8 = *(uint *)(*(int *)&this->field_0x18 + uVar14 * 4);
            if (*(uint *)((int)local_8c + uVar6 + uVar14 * 4) != uVar8) {
              lVar9 = EvalRange(this,uVar8,p_Var13);
              if (lVar9 < 0) {
                *(undefined8 *)p_Var13 = this->field_0xa0;
                *(undefined8 *)(p_Var13 + 8) = this->field_0xa8;
              }
              *(undefined4 *)((int)local_8c + uVar14 * 4) =
                   **(undefined4 **)
                     (*(int *)(*(int *)&this->field_0x8 + 0x14) +
                     *(int *)(*(int *)&this->field_0x18 + uVar14 * 4) * 4);
              uVar6 = local_a8;
            }
            uVar14 = uVar14 + 1;
            p_Var13 = p_Var13 + 0x10;
          } while (uVar14 < local_74);
LAB_1014a025:
          uVar6 = local_74;
        }
      }
      if (local_a0 != 0xffffffff) {
        lVar9 = EvalRange(this,local_a0,(_D3DXRANGE *)&local_40);
        if (-1 < lVar9) {
          if ((local_40 == 0.0) && (local_38 == 0.0)) break;
          if ((local_40 <= 0.0) && (0.0 <= local_38)) {
            local_80 = 0;
          }
        }
        *(undefined8 *)(*(int *)(*(int *)(*(int *)&this->field_0x8 + 0x14) + local_a0 * 4) + 0x20) =
             0x3ff0000000000000;
        *(undefined8 *)(*(int *)(*(int *)(*(int *)&this->field_0x8 + 0x14) + local_a0 * 4) + 0x28) =
             0x3ff0000000000000;
      }
      if (uVar6 != 0) {
        p_Var13 = (_D3DXRANGE *)((int)local_84 - (int)local_cc);
        local_c0 = (int)local_b0 - (int)local_cc;
        local_a8 = local_74;
        local_e4 = local_cc;
        p_Var15 = local_b4;
        local_90 = p_Var13;
        do {
          if (*(uint *)(p_Var13 + (int)local_e4) != *local_e4) {
            if (((double)this->field_0xa8 <= *(double *)p_Var15 &&
                 *(double *)p_Var15 != (double)this->field_0xa8) ||
               (*(double *)(p_Var15 + 8) <= (double)this->field_0xa0 &&
                (double)this->field_0xa0 != *(double *)(p_Var15 + 8))) {
              lVar9 = EvalRange(this,*local_e4,(_D3DXRANGE *)&local_70);
              p_Var13 = local_90;
              if (lVar9 < 0) {
                *(undefined8 *)p_Var15 = this->field_0xa0;
                dVar18 = (double)this->field_0xa8;
              }
              else {
                if (local_70 < *(double *)p_Var15) {
                  *(double *)p_Var15 = local_70;
                }
                dVar18 = local_68;
                if (local_68 < *(double *)(p_Var15 + 8) || local_68 == *(double *)(p_Var15 + 8))
                goto LAB_1014a276;
              }
              *(double *)(p_Var15 + 8) = dVar18;
            }
LAB_1014a276:
            *(uint *)(local_c0 + (int)local_e4) =
                 *(uint *)(local_c0 + (int)local_e4) &
                 **(uint **)(*(int *)(*(int *)&this->field_0x8 + 0x14) + *local_e4 * 4);
          }
          p_Var15 = p_Var15 + 0x10;
          local_e4 = local_e4 + 1;
          local_a8 = local_a8 - 1;
        } while (local_a8 != 0);
        local_a8 = 0;
        uVar6 = local_74;
      }
      if (local_a4 != 0) {
        if ((local_80 == 0) &&
           (iVar7 = IsLimited(this,local_a0,local_78,local_d4,local_d4 + 1), iVar7 != 0)) {
          local_a4 = 1;
        }
        else {
          local_a4 = 0;
        }
      }
      if ((local_ac != (CNode *)0x0) && (param_2 == (CNode *)0x0)) {
        lVar9 = EmitStatement(this,local_ac,(uint *)0x0);
        if (lVar9 < 0) goto LAB_1014ac6d;
        if (*(int *)((int)&this->field_0x58 + 4) != 0) break;
        if ((*(int *)&this->field_0x50 != 0) || (*(int *)((int)&this->field_0x50 + 4) != 0))
        goto LAB_1014ac6d;
      }
      local_78 = local_78 + 1;
    } while (local_78 < local_94);
    if (1 < local_78) {
      if (local_78 < local_94) {
        if ((*(int *)&this->field_0x60 != 0) ||
           ((*(uint *)((int)&this->field_0x10 + 4) & 0x200) != 0)) goto LAB_1014ac6d;
        if (*(int *)((int)&this->field_0x58 + 4) == 0) {
          local_a4 = 0;
        }
      }
      if ((local_80 == 0) && (local_a4 == 0)) {
        iVar7 = *(int *)&this->field_0x8;
        if ((*(byte *)(iVar7 + 0x70) & 4) == 0) goto LAB_1014ac6d;
        uVar6 = *(uint *)(iVar7 + 0xc);
        if (local_98 < uVar6) {
          puVar11 = (undefined4 *)(*(int *)(iVar7 + 0x18) + local_98 * 4);
          uVar14 = local_98;
          do {
            iVar7 = CInstruction::IsGradient((CInstruction *)*puVar11);
            if (iVar7 != 0) goto LAB_1014ac6d;
            uVar14 = uVar14 + 1;
            puVar11 = (undefined4 *)(extraout_EDX + 4);
          } while (uVar14 < uVar6);
        }
      }
      uVar14 = local_80;
      uVar6 = local_94;
      if (*(int *)((int)&this->field_0x58 + 4) == 0) {
        if (local_78 == local_94) goto LAB_1014a408;
LAB_1014a43e:
        if (((local_78 < uVar6) && (uVar14 != 0)) &&
           ((*(uint *)((int)&this->field_0x10 + 4) & 0x400) == 0)) {
          uVar6 = *(uint *)(*(int *)&this->field_0x8 + 0xc);
          uVar14 = local_98;
          if (local_98 < uVar6) {
            puVar11 = (undefined4 *)(*(int *)(*(int *)&this->field_0x8 + 0x18) + local_98 * 4);
            do {
              uVar8 = *(uint *)*puVar11 & 0xfff00000;
              if (uVar8 < 0x20100001) {
                if ((((uVar8 != 0x20100000) && (uVar8 != 0)) &&
                    ((uVar8 != 0x10000000 && ((uVar8 != 0x10100000 && (uVar8 != 0x10200000)))))) &&
                   (uVar8 != 0x10400000)) {
                  bVar16 = uVar8 == 0x20000000;
                  goto LAB_1014a4cf;
                }
              }
              else if ((((uVar8 != 0x20200000) && (uVar8 != 0x20300000)) && (uVar8 != 0x20400000))
                      && (uVar8 != 0x20500000)) {
                bVar16 = uVar8 == 0x30000000;
LAB_1014a4cf:
                if (!bVar16) break;
              }
              uVar14 = uVar14 + 1;
              puVar11 = puVar11 + 1;
            } while (uVar14 < uVar6);
            this = local_bc;
          }
          if (uVar14 == uVar6) goto LAB_1014ac6d;
        }
      }
      else {
        *(undefined4 *)((int)&this->field_0x58 + 4) = 0;
        local_78 = local_94;
LAB_1014a408:
        lVar9 = EvalValue(this,local_9c,&local_f0);
        if (-1 < lVar9) {
          if (local_f0 != 0.0) goto LAB_1014ac6d;
          goto LAB_1014a43e;
        }
      }
      iVar7 = 0;
      uVar6 = 0;
      if (local_74 != 0) {
        do {
          if ((local_84[uVar6] != 0xffffffff) &&
             (*(uint *)(*(int *)&this->field_0x18 + uVar6 * 4) != local_84[uVar6])) {
            iVar7 = iVar7 + 1;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < local_74);
      }
      local_d8 = operator_new(unaff_EDI,unaff_ESI);
      if ((local_d8 != (uint *)0x0) && (lVar9 = EmitTemp(this_01,local_d8,iVar7 * 9), -1 < lVar9)) {
        uVar6 = 0;
        iVar10 = extraout_EDX_00;
        do {
          *(int *)(auStack_8 + uVar6 * 4 + -0x28) = iVar10;
          uVar6 = uVar6 + 1;
          iVar10 = iVar10 + iVar7 * 4;
        } while (uVar6 < 9);
        uVar6 = 0;
        uVar14 = 0;
        local_80 = 0;
        if (local_74 != 0) {
          local_c0 = (int)local_30 - (int)local_28;
          local_bc = (CCompiler *)((int)local_28 - (int)local_2c);
          local_90 = local_2c;
          p_Var13 = local_2c;
          do {
            if ((local_84[uVar14] != 0xffffffff) &&
               (*(uint *)(*(int *)&this->field_0x18 + uVar14 * 4) != local_84[uVar14])) {
              *(uint *)(p_Var13 + (int)local_bc->pad_0x0 + local_c0) = uVar14;
              *(uint *)p_Var13 = local_84[uVar14];
              *(uint *)(p_Var13 + (int)local_bc->pad_0x0) = local_84[uVar14];
              if ((local_84[uVar14] == 0xffffffff) ||
                 (p_Var13 = local_90,
                 *(int *)(*(int *)&this->field_0x8 + 0x74) ==
                 *(int *)(*(int *)(*(int *)(*(int *)&this->field_0x8 + 0x14) + local_84[uVar14] * 4)
                         + 4))) {
                *(undefined4 *)p_Var13 = *(undefined4 *)((int)&this->field_0x20 + 4);
              }
              uVar6 = uVar6 + 1;
              p_Var13 = p_Var13 + 4;
              local_90 = p_Var13;
            }
            uVar14 = uVar14 + 1;
          } while (uVar14 < local_74);
          local_80 = uVar6;
        }
        uVar6 = local_80;
        Reset(this,local_7c,local_98,local_84);
        this_00 = *(CBaseProgram **)&this->field_0x8;
        *(uint *)((int)&this->field_0x68 + 4) = local_78;
        *(undefined4 *)&this->field_0x68 = 0;
        local_f4 = CBaseProgram::AddArgument
                             (this_00,*(uint *)this_00[3].pad_0x0,0,0,
                              (double)CONCAT44(unaff_EDI,
                                               (int)((ulonglong)
                                                     ((double)(int)local_78 +
                                                     (double)(&
                                                  __xmm_41f00000000000000000000000000000)
                                                  [-((int)local_78 >> 0x1f)]) >> 0x20)));
        local_c8 = 0xffffffff;
        lVar9 = EmitInst(this,local_88,0x11100001,&local_c8,&local_f4,(uint *)0x0,0);
        if (-1 < lVar9) {
          *(undefined4 *)(*(int *)(*(int *)(*(int *)&this->field_0x8 + 0x14) + local_c8 * 4) + 4) =
               *(undefined4 *)(*(int *)&this->field_0x8 + 0xa4);
          *(uint *)&this->field_0x30 = local_c8;
          local_7c = uVar6 & 0xfffff;
          *(undefined4 *)((int)&this->field_0x30 + 4) = 1;
          lVar9 = EmitInst(this,local_88,local_7c | 0x11200000,local_28,(uint *)local_2c,(uint *)0x0
                           ,0);
          if ((-1 < lVar9) &&
             (lVar9 = EmitInst(this,local_88,local_7c | 0x11300000,local_10,local_28,(uint *)0x0,0),
             -1 < lVar9)) {
            if (uVar6 != 0) {
              local_7c = (int)local_30 - (int)local_28;
              local_bc = (CCompiler *)((int)local_10 - (int)local_28);
              puVar12 = local_28;
              local_a8 = uVar6;
              do {
                puVar4 = *(uint **)(*(int *)(*(int *)&this->field_0x8 + 0x14) + *puVar12 * 4);
                p_Var13 = local_b4 + *(int *)((int)puVar12 + local_7c) * 0x10;
                if (*(double *)p_Var13 <= *(double *)(p_Var13 + 8)) {
                  uVar6 = *puVar4;
                  *(double *)(puVar4 + 8) = *(double *)p_Var13;
                  *(double *)(puVar4 + 10) = *(double *)(p_Var13 + 8);
                  *puVar4 = uVar6 & 0xffffff7f | 0x100;
                  if (*(double *)p_Var13 == *(double *)(p_Var13 + 8)) {
                    *puVar4 = uVar6 & 0xffffff7f | 0x180;
                  }
                }
                *puVar4 = *puVar4 | *(uint *)((int)local_b0 + *(int *)((int)puVar12 + local_7c) * 4)
                ;
                *(undefined4 *)
                 (*(int *)(*(int *)(*(int *)&this->field_0x8 + 0x14) + *puVar12 * 4) + 4) =
                     *(undefined4 *)(*(int *)&this->field_0x8 + 0x98);
                *(undefined4 *)
                 (*(int *)(*(int *)(*(int *)&this->field_0x8 + 0x14) +
                          *(int *)((int)puVar12 + (int)local_bc) * 4) + 4) =
                     *(undefined4 *)(*(int *)&this->field_0x8 + 0xac);
                puVar12 = puVar12 + 1;
                local_a8 = local_a8 - 1;
              } while (local_a8 != 0);
              local_a8 = 0;
              uVar6 = local_80;
            }
            if (((local_ac == (CNode *)0x0) || (param_2 == (CNode *)0x0)) ||
               (lVar9 = EmitStatement(this,local_ac,(uint *)0x0), -1 < lVar9)) {
              local_9c = 0xffffffff;
              lVar9 = EmitExpression(this,local_c4,&local_9c,0);
              if (-1 < lVar9) {
                uVar14 = uVar6;
                if (uVar6 != 0) {
                  puVar12 = local_28;
                  do {
                    *puVar12 = *(uint *)(*(int *)&this->field_0x18 +
                                        *(int *)((int)puVar12 + ((int)local_30 - (int)local_28)) * 4
                                        );
                    puVar12 = puVar12 + 1;
                    uVar14 = uVar14 - 1;
                  } while (uVar14 != 0);
                  uVar14 = local_80;
                  local_7c = uVar6;
                }
                lVar9 = EvalRange(this,local_9c,(_D3DXRANGE *)&local_60);
                uVar6 = uVar14;
                if ((lVar9 < 0) || ((local_60 <= 0.0 && (0.0 <= local_58)))) {
                  if ((local_94 <= local_78) ||
                     ((*(byte *)(*(int *)&this->field_0x8 + 0x70) & 4) != 0)) {
                    local_98 = 0xffffffff;
                    lVar9 = EmitInst(this,local_88,0x11400001,&local_98,&local_9c,(uint *)0x0,0);
                    if (-1 < lVar9) {
                      *(undefined4 *)
                       (*(int *)(*(int *)(*(int *)&this->field_0x8 + 0x14) + local_98 * 4) + 4) =
                           *(undefined4 *)(*(int *)&this->field_0x8 + 0xa0);
                      *(uint *)&this->field_0x30 = local_98;
                      *(undefined4 *)((int)&this->field_0x30 + 4) = 1;
                      if (((local_ac == (CNode *)0x0) || (param_2 != (CNode *)0x0)) ||
                         (lVar9 = EmitStatement(this,local_ac,(uint *)0x0), -1 < lVar9)) {
                        if (uVar14 != 0) {
                          puVar12 = local_24;
                          do {
                            *puVar12 = *(uint *)(*(int *)&this->field_0x18 +
                                                *(int *)((int)puVar12 +
                                                        ((int)local_30 - (int)local_24)) * 4);
                            puVar12 = puVar12 + 1;
                            uVar6 = uVar6 - 1;
                          } while (uVar6 != 0);
                          uVar6 = local_80;
                          local_7c = uVar14;
                        }
                        lVar9 = EmitInst(this,local_88,uVar6 & 0xfffff | 0x10000000,local_20,
                                         local_24,(uint *)0x0,0);
                        if (-1 < lVar9) {
                          uVar14 = 0;
                          if (uVar6 != 0) {
                            do {
                              puVar12 = local_20 + uVar14;
                              uVar14 = uVar14 + 1;
                              *(undefined4 *)
                               (*(int *)(*(int *)(*(int *)&this->field_0x8 + 0x14) + *puVar12 * 4) +
                               4) = *(undefined4 *)(*(int *)&this->field_0x8 + 0x98);
                            } while (uVar14 < uVar6);
                          }
                          *(uint *)&this->field_0x30 = local_98;
                          *(undefined4 *)((int)&this->field_0x30 + 4) = 0;
                          lVar9 = EmitInst(this,local_88,uVar6 & 0xfffff | 0x10000000,local_1c,
                                           local_28,(uint *)0x0,0);
                          if (-1 < lVar9) {
                            uVar14 = 0;
                            if (uVar6 != 0) {
                              do {
                                puVar12 = local_1c + uVar14;
                                uVar14 = uVar14 + 1;
                                *(undefined4 *)
                                 (*(int *)(*(int *)(*(int *)&this->field_0x8 + 0x14) + *puVar12 * 4)
                                 + 4) = *(undefined4 *)(*(int *)&this->field_0x8 + 0x98);
                              } while (uVar14 < uVar6);
                            }
                            *(uint *)&this->field_0x30 = local_c8;
                            *(undefined4 *)((int)&this->field_0x30 + 4) = 1;
                            lVar9 = EmitInst(this,local_88,uVar6 & 0xfffff | 0x20800000,local_18,
                                             local_20,local_1c,0);
                            if (-1 < lVar9) {
                              uVar14 = 0;
                              if (uVar6 != 0) {
                                do {
                                  puVar12 = local_18 + uVar14;
                                  uVar14 = uVar14 + 1;
                                  *(undefined4 *)
                                   (*(int *)(*(int *)(*(int *)&this->field_0x8 + 0x14) +
                                            *puVar12 * 4) + 4) =
                                       *(undefined4 *)(*(int *)&this->field_0x8 + 0x98);
                                } while (uVar14 < uVar6);
                              }
                              goto LAB_1014aaa9;
                            }
                          }
                        }
                      }
                    }
                  }
                }
                else if (((local_ac == (CNode *)0x0) || (param_2 != (CNode *)0x0)) ||
                        (lVar9 = EmitStatement(this,local_ac,(uint *)0x0), -1 < lVar9)) {
                  if (uVar14 != 0) {
                    puVar12 = local_18;
                    do {
                      uVar8 = *(uint *)(*(int *)&this->field_0x18 +
                                       *(int *)((int)puVar12 + ((int)local_30 - (int)local_18)) * 4)
                      ;
                      *puVar12 = uVar8;
                      if (uVar8 == 0xffffffff) {
                        *puVar12 = *(uint *)((int)&this->field_0x20 + 4);
                      }
                      puVar12 = puVar12 + 1;
                      uVar6 = uVar6 - 1;
                    } while (uVar6 != 0);
                    uVar6 = local_80;
                    local_7c = uVar14;
                  }
LAB_1014aaa9:
                  lVar9 = EmitInst(this,local_88,uVar6 & 0xfffff | 0x10000000,local_18,local_18,
                                   (uint *)0x0,0);
                  if (-1 < lVar9) {
                    uVar14 = 0;
                    if (uVar6 != 0) {
                      do {
                        puVar12 = local_18 + uVar14;
                        uVar14 = uVar14 + 1;
                        *(undefined4 *)
                         (*(int *)(*(int *)(*(int *)&this->field_0x8 + 0x14) + *puVar12 * 4) + 4) =
                             *(undefined4 *)(*(int *)&this->field_0x8 + 0x98);
                      } while (uVar14 < uVar6);
                    }
                    lVar9 = EmitInst(this,local_88,uVar6 & 0xfffff | 0x20900000,local_14,local_18,
                                     local_10,0);
                    if (-1 < lVar9) {
                      uVar14 = 0;
                      if (uVar6 != 0) {
                        do {
                          puVar12 = local_14 + uVar14;
                          uVar14 = uVar14 + 1;
                          *(undefined4 *)
                           (*(int *)(*(int *)(*(int *)&this->field_0x8 + 0x14) + *puVar12 * 4) + 4)
                               = *(undefined4 *)(*(int *)&this->field_0x8 + 0x98);
                        } while (uVar14 < uVar6);
                      }
                      *(undefined4 *)&this->field_0x30 = local_dc;
                      *(undefined4 *)((int)&this->field_0x30 + 4) = local_e0;
                      lVar9 = EmitInst(this,local_88,uVar6 & 0xfffff | 0x11500000,local_28,local_14,
                                       (uint *)0x0,0);
                      if (-1 < lVar9) {
                        if (uVar6 != 0) {
                          local_7c = (int)local_28 - (int)local_30;
                          do {
                            puVar12 = *(uint **)(*(int *)(*(int *)&this->field_0x8 + 0x14) +
                                                *(int *)(local_7c + (int)local_30) * 4);
                            p_Var13 = local_b8 + *local_30 * 0x10;
                            if (*(double *)p_Var13 <= *(double *)(p_Var13 + 8)) {
                              uVar14 = *puVar12;
                              *(double *)(puVar12 + 8) = *(double *)p_Var13;
                              *(double *)(puVar12 + 10) = *(double *)(p_Var13 + 8);
                              *puVar12 = uVar14 | 0x100;
                              if (*(double *)p_Var13 == *(double *)(p_Var13 + 8)) {
                                *puVar12 = uVar14 | 0x180;
                              }
                            }
                            *puVar12 = *puVar12 | *(uint *)((int)local_8c + *local_30 * 4);
                            local_30 = local_30 + 1;
                            uVar6 = uVar6 - 1;
                          } while (uVar6 != 0);
                        }
                        if (((local_78 != 0) && (local_a4 != 0)) &&
                           ((*(int *)&this->field_0x50 == 0 &&
                            (*(int *)((int)&this->field_0x50 + 4) == 0)))) {
                          EmitInst(this,local_c4,0x10000001,
                                   (uint *)(*(int *)&this->field_0x18 + local_d4[0] * 4),
                                   local_d4 + 1,(uint *)0x0,0);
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
LAB_1014ac6d:
  BasePrivate::Delete(local_cc);
  BasePrivate::Delete(local_b0);
  BasePrivate::Delete(local_8c);
  BasePrivate::Delete(local_b4);
  BasePrivate::Delete(local_b8);
  BasePrivate::Delete(local_d8);
  piVar1 = (int *)((int)&this->field_0x40 + 4);
  *piVar1 = *piVar1 + -1;
  *(undefined4 *)&this->field_0x30 = local_dc;
  *(undefined4 *)((int)&this->field_0x30 + 4) = local_e0;
  *(undefined4 *)&this->field_0x68 = uVar2;
  *(undefined4 *)((int)&this->field_0x68 + 4) = uVar3;
LAB_1014ace4:
  lVar9 = __security_check_cookie(local_c ^ (uint)(auStack_8 + 4));
  return lVar9;
}

// ==========================================================================
// D3DXShader::CCompiler::EmitForUnrolled
// Address: 1014acfb   Size: 1835 bytes
// Mangled: ?EmitForUnrolled@CCompiler@D3DXShader@@IAEJPAVCNode@2@000PAI@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CCompiler::EmitForUnrolled(class D3DXShader::CNode *,class
   D3DXShader::CNode *,class D3DXShader::CNode *,class D3DXShader::CNode *,unsigned int *) */

long __thiscall
D3DXShader::CCompiler::EmitForUnrolled
          (CCompiler *this,CNode *param_1,CNode *param_2,CNode *param_3,CNode *param_4,uint *param_5
          )

{
  uint *puVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  size_t sVar5;
  CD3DXNEW *unaff_ESI;
  uint *puVar6;
  _D3DXRANGE *p_Var7;
  uint unaff_EDI;
  uint *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 local_a0;
  double local_98;
  double local_90;
  undefined8 local_88;
  undefined4 local_80;
  uint local_7c;
  uint local_78;
  size_t local_74;
  undefined8 local_70;
  undefined8 uStack_68;
  void *local_60;
  uint local_5c;
  uint local_58;
  int local_54;
  void *local_50;
  int local_4c;
  uint *local_48;
  _D3DXRANGE *local_44;
  undefined4 local_40;
  uint local_3c;
  uint *local_38;
  uint *local_34;
  uint *local_30;
  _D3DXRANGE *local_2c;
  uint *local_28;
  uint *local_24;
  uint local_20;
  _D3DXRANGE *local_1c;
  uint *local_18;
  _D3DXRANGE *local_14;
  uint local_10;
  uint *local_c;
  
  local_80 = *(undefined4 *)&this->field_0x58;
  local_40 = *(undefined4 *)((int)&this->field_0x58 + 4);
  local_60 = *(void **)&this->field_0x18;
  local_28 = (uint *)0x0;
  puVar8 = *(uint **)(*(int *)(this->pad_0x0 + 4) + 0x18);
  local_50 = (void *)0x0;
  local_14 = (_D3DXRANGE *)0x0;
  local_2c = (_D3DXRANGE *)0x0;
  local_18 = (uint *)0x0;
  local_30 = (uint *)0x0;
  local_48 = puVar8;
  local_c = operator_new(unaff_EDI,unaff_ESI);
  if ((((local_c == (uint *)0x0) ||
       (local_28 = operator_new(unaff_EDI,unaff_ESI), local_28 == (uint *)0x0)) ||
      (local_14 = operator_new(unaff_EDI,unaff_ESI), local_14 == (_D3DXRANGE *)0x0)) ||
     (((local_2c = operator_new(unaff_EDI,unaff_ESI), local_2c == (_D3DXRANGE *)0x0 ||
       (local_18 = operator_new(unaff_EDI,unaff_ESI), local_18 == (uint *)0x0)) ||
      ((local_30 = operator_new(unaff_EDI,unaff_ESI), local_30 == (uint *)0x0 ||
       (local_50 = operator_new(unaff_EDI,unaff_ESI), local_50 == (void *)0x0)))))) {
    lVar2 = -0x7ff8fff2;
  }
  else {
    *(undefined4 *)((int)&this->field_0x58 + 4) = 0;
    if (param_2 == (CNode *)0x0) {
LAB_1014ae59:
      memcpy(local_c,*(void **)&this->field_0x18,(int)puVar8 << 2);
      memcpy(param_5,*(void **)&this->field_0x18,(int)puVar8 << 2);
      puVar6 = (uint *)0x0;
      if (puVar8 != (uint *)0x0) {
        local_1c = local_14;
        do {
          if ((*(int *)(*(int *)&this->field_0x18 + (int)puVar6 * 4) == -1) ||
             (lVar2 = EvalRange(this,*(uint *)(*(int *)&this->field_0x18 + (int)puVar6 * 4),local_1c
                               ), lVar2 < 0)) {
            *(undefined8 *)local_1c = this->field_0xa0;
            *(undefined8 *)(local_1c + 8) = this->field_0xa8;
          }
          local_24 = *(uint **)(*(int *)&this->field_0x18 + (int)puVar6 * 4);
          if (local_24 == (uint *)0xffffffff) {
LAB_1014aef2:
            uVar3 = 0x1f;
          }
          else {
            local_24 = *(uint **)(*(int *)(*(int *)&this->field_0x8 + 0x14) + (int)local_24 * 4);
            puVar8 = local_48;
            if (*(uint *)(*(int *)&this->field_0x8 + 0x74) == local_24[1]) goto LAB_1014aef2;
            uVar3 = *local_24 & 0x1f;
          }
          local_18[(int)puVar6] = uVar3;
          puVar6 = (uint *)((int)puVar6 + 1);
          local_1c = local_1c + 0x10;
        } while (puVar6 < puVar8);
      }
      local_58 = *(uint *)&this->field_0x20;
      local_24 = (uint *)0xffffffff;
      local_5c = 0xffffffff;
      local_10 = 0;
      local_4c = 0;
      local_1c = (_D3DXRANGE *)0x1;
      local_74 = (int)puVar8 << 4;
      sVar5 = (int)puVar8 << 2;
      local_3c = local_58;
      do {
        puVar6 = local_c;
        local_7c = *(uint *)(*(int *)&this->field_0x8 + 8);
        local_78 = *(uint *)(*(int *)&this->field_0x8 + 0xc);
        memcpy(local_28,local_c,sVar5);
        memcpy(local_2c,local_14,local_74);
        memcpy(local_30,local_18,(int)puVar8 << 2);
        local_20 = 0xffffffff;
        if (param_3 != (CNode *)0x0) {
          *(uint **)&this->field_0x18 = puVar6;
          *(undefined4 *)&this->field_0x50 = 0;
          *(undefined4 *)((int)&this->field_0x50 + 4) = 0;
          lVar2 = EmitExpression(this,param_3,&local_20,0);
          if ((lVar2 < 0) ||
             (lVar2 = EmitInst(this,param_3,0x20500001,&local_58,&local_58,&local_20,0x17),
             lVar2 < 0)) goto LAB_1014b3c5;
          local_20 = 0xffffffff;
          *(uint **)&this->field_0x18 = param_5;
          *(undefined4 *)&this->field_0x50 = 0;
          *(undefined4 *)((int)&this->field_0x50 + 4) = 0;
          lVar2 = EmitExpression(this,param_3,&local_20,0);
          if ((lVar2 < 0) ||
             (lVar2 = EmitInst(this,param_3,0x20500001,&local_3c,&local_3c,&local_20,0x17),
             lVar2 < 0)) goto LAB_1014b3c5;
          if ((*(int *)&this->field_0x58 == 0) &&
             ((*(int *)&this->field_0x50 != 0 || (*(int *)((int)&this->field_0x50 + 4) != 0))))
          goto LAB_1014b2e7;
          *(undefined4 *)&this->field_0x50 = 0;
          *(undefined4 *)((int)&this->field_0x50 + 4) = 0;
        }
        lVar2 = EvalRangeNoRecurse(this,local_3c,(_D3DXRANGE *)&local_a0);
        if (lVar2 < 0) {
          local_a0 = this->field_0xa8;
          uVar9 = (undefined4)local_a0;
          uVar10 = (undefined4)((ulonglong)local_a0 >> 0x20);
          local_98 = (double)this->field_0xa0;
        }
        else {
          uVar9 = (undefined4)local_a0;
          uVar10 = (undefined4)((ulonglong)local_a0 >> 0x20);
        }
        local_88 = CONCAT44(uVar10,uVar9);
        if ((0.0 <= (double)CONCAT44(uVar10,uVar9) && (double)CONCAT44(uVar10,uVar9) != 0.0) ||
           (local_98 < 0.0)) {
          local_4c = 1;
        }
        local_90 = local_98;
        if (puVar8 != (uint *)0x0) {
          if (local_4c == 0) {
            iVar4 = (int)param_5 - (int)local_18;
            local_38 = local_18;
            p_Var7 = local_14;
            local_34 = puVar8;
            do {
              uVar3 = *(uint *)(iVar4 + (int)local_38);
              if (uVar3 != 0xffffffff) {
                lVar2 = EvalRangeNoRecurse(this,uVar3,(_D3DXRANGE *)&local_70);
                if (lVar2 < 0) {
                  local_70 = (double)this->field_0xa0;
                  uStack_68 = (double)this->field_0xa8;
                }
                if (local_70 < *(double *)p_Var7) {
                  *(double *)p_Var7 = local_70;
                }
                if (*(double *)(p_Var7 + 8) <= uStack_68 && uStack_68 != *(double *)(p_Var7 + 8)) {
                  *(double *)(p_Var7 + 8) = uStack_68;
                }
                *local_38 = *local_38 &
                            **(uint **)(*(int *)(*(int *)&this->field_0x8 + 0x14) +
                                       *(int *)(iVar4 + (int)local_38) * 4);
              }
              p_Var7 = p_Var7 + 0x10;
              local_38 = local_38 + 1;
              local_34 = (uint *)((int)local_34 + -1);
            } while (local_34 != (uint *)0x0);
          }
          else {
            local_54 = (int)local_18 - (int)param_5;
            local_44 = local_14;
            local_34 = param_5;
            local_38 = puVar8;
            do {
              if (*local_34 != 0xffffffff) {
                lVar2 = EvalRangeNoRecurse(this,*local_34,(_D3DXRANGE *)&local_70);
                if (lVar2 < 0) {
                  local_70 = (double)this->field_0xa0;
                  uStack_68 = (double)this->field_0xa8;
                }
                *(undefined4 *)local_44 = (undefined4)local_70;
                *(undefined4 *)(local_44 + 4) = local_70._4_4_;
                *(undefined4 *)(local_44 + 8) = (undefined4)uStack_68;
                *(undefined4 *)(local_44 + 0xc) = uStack_68._4_4_;
                *(uint *)(local_54 + (int)local_34) =
                     **(uint **)(*(int *)(*(int *)&this->field_0x8 + 0x14) + *local_34 * 4) & 0x1f;
              }
              local_44 = local_44 + 0x10;
              local_34 = local_34 + 1;
              local_38 = (uint *)((int)local_38 + -1);
            } while (local_38 != (uint *)0x0);
            local_38 = (uint *)0x0;
          }
          uVar9 = (undefined4)local_88;
          uVar10 = (undefined4)((ulonglong)local_88 >> 0x20);
          puVar8 = local_48;
        }
        if (((double)CONCAT44(uVar10,uVar9) == 0.0) && (local_90 == 0.0)) goto LAB_1014b2e7;
        if (((double)CONCAT44(uVar10,uVar9) <= 0.0) && (0.0 <= local_90)) {
          *(undefined4 *)&this->field_0x58 = 1;
        }
        if (local_1c != (_D3DXRANGE *)0x0) {
          if ((local_4c == 0) &&
             (iVar4 = IsLimited(this,local_20,local_10,(uint *)&local_24,&local_5c), iVar4 != 0)) {
            local_1c = (_D3DXRANGE *)0x1;
          }
          else {
            local_1c = (_D3DXRANGE *)0x0;
          }
        }
        if (param_4 != (CNode *)0x0) {
          *(void **)&this->field_0x18 = local_50;
          *(undefined4 *)&this->field_0x50 = 0;
          *(undefined4 *)((int)&this->field_0x50 + 4) = 0;
          memcpy(local_50,param_5,(int)puVar8 << 2);
          lVar2 = EmitIf(this,param_3,local_3c,param_4,(CNode *)0x0,local_c);
          if (lVar2 < 0) goto LAB_1014b3c5;
          *(uint **)&this->field_0x18 = param_5;
          *(undefined4 *)&this->field_0x50 = 0;
          *(undefined4 *)((int)&this->field_0x50 + 4) = 0;
          lVar2 = EmitStatement(this,param_4,(uint *)0x0);
          if (lVar2 < 0) goto LAB_1014b3c5;
          if ((*(int *)&this->field_0x58 == 0) &&
             ((*(int *)&this->field_0x50 != 0 || (*(int *)((int)&this->field_0x50 + 4) != 0))))
          goto LAB_1014b2e7;
          *(undefined4 *)&this->field_0x50 = 0;
          *(undefined4 *)((int)&this->field_0x50 + 4) = 0;
        }
        p_Var7 = local_14;
        puVar1 = local_18;
        puVar6 = local_28;
        if (*(int *)((int)&this->field_0x58 + 4) != 0) {
          local_28 = local_c;
          local_14 = local_2c;
          local_2c = p_Var7;
          local_18 = local_30;
          local_c = puVar6;
          local_30 = puVar1;
          Reset(this,local_7c,local_78,puVar6);
          *(undefined4 *)((int)&this->field_0x48 + 4) = 0;
          *(undefined4 *)&this->field_0x50 = 0;
          *(undefined4 *)((int)&this->field_0x50 + 4) = 0;
          if (local_10 != 0) goto LAB_1014b2ed;
          local_40 = 1;
          goto LAB_1014b364;
        }
        sVar5 = (int)puVar8 * 4;
        local_10 = local_10 + 1;
        if (0x3ff < local_10) goto LAB_1014b2e7;
      } while( true );
    }
    lVar2 = EmitStatement(this,param_2,(uint *)0x0);
    if (-1 < lVar2) {
      if (*(int *)((int)&this->field_0x58 + 4) != 0) {
        local_40 = 1;
      }
      if ((*(int *)&this->field_0x50 == 0) && (*(int *)((int)&this->field_0x50 + 4) == 0))
      goto LAB_1014ae59;
      lVar2 = 0;
    }
  }
  goto LAB_1014b3c5;
LAB_1014b2e7:
  puVar6 = local_c;
LAB_1014b2ed:
  if (local_10 == 0x400) {
    Error((CCompiler *)0x400,(CNode *)this,(uint)param_1,(char *)0xdb7,
          "loop does not appear to terminate in a timely manner (%d iterations)",0x400);
  }
  else {
LAB_1014b364:
    *(void **)&this->field_0x18 = local_60;
    memcpy(local_60,puVar6,(int)puVar8 << 2);
    if ((((local_10 == 0) || (local_1c == (_D3DXRANGE *)0x0)) || (*(int *)&this->field_0x50 != 0))
       || ((*(int *)((int)&this->field_0x50 + 4) != 0 ||
           (lVar2 = EmitInst(this,param_3,0x10000001,
                             (uint *)(*(int *)&this->field_0x18 + (int)local_24 * 4),&local_5c,
                             (uint *)0x0,0), -1 < lVar2)))) {
      lVar2 = 0;
      goto LAB_1014b3c5;
    }
  }
  lVar2 = -0x7fffbffb;
LAB_1014b3c5:
  *(void **)&this->field_0x18 = local_60;
  BasePrivate::Delete(local_c);
  BasePrivate::Delete(local_28);
  BasePrivate::Delete(local_50);
  BasePrivate::Delete(local_14);
  BasePrivate::Delete(local_2c);
  BasePrivate::Delete(local_18);
  BasePrivate::Delete(local_30);
  *(undefined4 *)&this->field_0x58 = local_80;
  *(undefined4 *)((int)&this->field_0x58 + 4) = local_40;
  return lVar2;
}

// ==========================================================================
// D3DXShader::CCompiler::EmitExpression
// Address: 1014b42c   Size: 7187 bytes
// Mangled: ?EmitExpression@CCompiler@D3DXShader@@IAEJPAVCNode@2@PAIH@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CCompiler::EmitExpression(class D3DXShader::CNode
   *,unsigned int *,int) */

long __thiscall
D3DXShader::CCompiler::EmitExpression(CCompiler *this,CNode *param_1,uint *param_2,int param_3)

{
  undefined8 *puVar1;
  double *pdVar2;
  CCompiler *pCVar3;
  size_t sVar4;
  CCompiler *pCVar5;
  CNode *pCVar6;
  void *pvVar7;
  CCompiler *pCVar8;
  uint *puVar9;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  CCompiler *extraout_ECX;
  CCompiler *extraout_ECX_00;
  int iVar14;
  CCompiler *extraout_ECX_01;
  CCompiler *extraout_ECX_02;
  CCompiler *extraout_ECX_03;
  CCompiler *this_00;
  CCompiler *this_01;
  CCompiler *this_02;
  CCompiler *this_03;
  CCompiler *extraout_ECX_04;
  CCompiler *this_04;
  CCompiler *extraout_ECX_05;
  CCompiler *this_05;
  CCompiler *extraout_ECX_06;
  CCompiler *this_06;
  CCompiler *this_07;
  CCompiler *this_08;
  CCompiler *extraout_ECX_07;
  CCompiler *this_09;
  CCompiler *this_10;
  CCompiler *this_11;
  CCompiler *this_12;
  CCompiler *this_13;
  CCompiler *this_14;
  CCompiler *extraout_ECX_08;
  CCompiler *this_15;
  CCompiler *extraout_ECX_09;
  char *pcVar15;
  CCompiler *this_16;
  CCompiler *this_17;
  CCompiler *extraout_ECX_10;
  CCompiler *extraout_ECX_11;
  CCompiler *this_18;
  CCompiler *extraout_ECX_12;
  uint *extraout_EDX;
  uint *extraout_EDX_00;
  uint *extraout_EDX_01;
  uint *extraout_EDX_02;
  uint *extraout_EDX_03;
  uint *extraout_EDX_04;
  uint *extraout_EDX_05;
  uint *extraout_EDX_06;
  uint *puVar16;
  CCompiler *extraout_EDX_07;
  uint *extraout_EDX_08;
  uint *extraout_EDX_09;
  int extraout_EDX_10;
  uint *extraout_EDX_11;
  uint *extraout_EDX_12;
  uint extraout_EDX_13;
  ulong *puVar17;
  CCompiler *extraout_EDX_14;
  uint uVar18;
  CD3DXNEW *unaff_ESI;
  CCompiler *pCVar19;
  uint unaff_EDI;
  CCompiler *pCVar20;
  float10 fVar21;
  double dVar22;
  ulonglong uVar23;
  undefined1 auStack_98 [4];
  CCompiler *local_94;
  CNode *local_90;
  CCompiler *local_8c;
  CCompiler *local_88;
  CCompiler *local_84;
  undefined8 local_80;
  CCompiler *local_74;
  CCompiler *local_70;
  CCompiler *local_6c;
  CCompiler *local_68;
  CCompiler *local_64;
  CCompiler *local_60;
  CCompiler *local_5c;
  CCompiler *local_58;
  uint local_54;
  CCompiler *local_50 [4];
  uint *local_40 [2];
  CCompiler *local_38;
  CCompiler *pCStack_34;
  CCompiler *local_30;
  uint *local_2c;
  uint *local_28;
  uint *local_24;
  uint *local_20;
  uint *local_1c;
  ulong *local_18;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)auStack_98;
  local_8c = (CCompiler *)param_2;
  local_90 = param_1;
  local_94 = this;
  if ((param_1 == (CNode *)0x0) || (*(int *)(param_1 + 4) != 0xd)) goto LAB_1014d029;
  pCVar20 = (CCompiler *)(*(int *)(param_1 + 0x18) * *(int *)(param_1 + 0x14));
  local_68 = (CCompiler *)0x0;
  local_84 = (CCompiler *)0x0;
  local_88 = (CCompiler *)0x0;
  local_74 = (CCompiler *)0x0;
  local_6c = (CCompiler *)0x0;
  pCVar8 = *(CCompiler **)(param_1 + 0x20);
  local_5c = (CCompiler *)0x0;
  if ((pCVar8 != (CCompiler *)0x0) && (*(int *)(pCVar8->pad_0x0 + 4) == 0xd)) {
    local_68 = (CCompiler *)(*(int *)&pCVar8->field_0x18 * *(int *)((int)&pCVar8->field_0x10 + 4));
    local_5c = pCVar8;
  }
  pCVar8 = *(CCompiler **)(param_1 + 0x24);
  if ((pCVar8 != (CCompiler *)0x0) && (*(ulong *)((int)pCVar8->pad_0x0 + 4) == 0xd)) {
    local_84 = (CCompiler *)(*(int *)&pCVar8->field_0x18 * *(int *)((int)&pCVar8->field_0x10 + 4));
    local_6c = pCVar8;
  }
  local_58 = pCVar20;
  if (local_5c == (CCompiler *)0x0) {
LAB_1014b4f6:
    if (local_6c != (CCompiler *)0x0) {
      local_74 = (CCompiler *)StackAlloc(this,(uint)local_84);
      pCVar8 = extraout_ECX_00;
      if (local_74 == (CCompiler *)0x0) goto LAB_1014cac9;
    }
    local_54 = 1;
    local_70 = (CCompiler *)0x0;
    iVar14 = *(int *)(local_90 + 0x1c);
    if (iVar14 < 0x15) {
      if (iVar14 == 0x14) goto LAB_1014b5e6;
      if ((iVar14 != 0) && (iVar14 = iVar14 + -1, iVar14 != 0)) goto LAB_1014b54f;
LAB_1014b5ec:
      local_70 = (CCompiler *)param_3;
    }
    else {
      iVar14 = iVar14 + -0x15;
      if (iVar14 == 0) {
LAB_1014b5e6:
        local_70 = (CCompiler *)0x1;
      }
      else {
LAB_1014b54f:
        if ((iVar14 == 1) || (iVar14 == 2)) goto LAB_1014b5ec;
      }
    }
    if (*(int *)(local_90 + 0x28) == 0) {
      if (local_6c != (CCompiler *)0x0) {
        lVar13 = EmitExpression(this,(CNode *)local_6c,(uint *)local_74,0);
        if (lVar13 < 0) goto LAB_1014d006;
        this = local_94;
      }
      if (local_5c != (CCompiler *)0x0) {
        pCVar8 = local_5c;
        pCVar5 = local_88;
        pCVar19 = local_70;
LAB_1014b5a5:
        lVar13 = EmitExpression(this,(CNode *)pCVar8,(uint *)pCVar5,(int)pCVar19);
        if (lVar13 < 0) goto LAB_1014d006;
      }
LAB_1014b5be:
      pCVar5 = local_5c;
      pCVar8 = local_6c;
      pCVar6 = local_90;
      this = local_94;
      local_6c = (CCompiler *)&DAT_00000004;
      switch(*(undefined4 *)(local_90 + 0x1c)) {
      case 0:
      case 1:
        if (local_5c == (CCompiler *)0x0) {
          lVar13 = EmitArgs(local_94,*(CNode **)(local_90 + 0x20),(uint *)local_8c,(uint)pCVar20);
          goto LAB_1014c7f6;
        }
        if (local_8c == (CCompiler *)0x0) break;
        if (local_68 == (CCompiler *)0x1) {
          pCVar8 = (CCompiler *)0x0;
          if (pCVar20 != (CCompiler *)0x0) {
            do {
              *(undefined4 *)(local_8c->pad_0x0 + (int)pCVar8 * 4) =
                   *(undefined4 *)local_88->pad_0x0;
              pCVar8 = (CCompiler *)((int)pCVar8->pad_0x0 + 1);
            } while (pCVar8 < pCVar20);
          }
        }
        else {
          if ((pCVar20 == local_68) || ((*(int *)(local_90 + 0x14) == 1 && (pCVar20 < local_68)))) {
            sVar4 = (int)pCVar20 * 4;
            pCVar8 = local_88;
            goto LAB_1014b7c7;
          }
          if ((*(uint *)((int)&local_5c->field_0x10 + 4) < *(uint *)(local_90 + 0x14)) ||
             (*(uint *)&local_5c->field_0x18 < *(uint *)(local_90 + 0x18))) break;
          local_68 = (CCompiler *)0x0;
          if (*(int *)(local_90 + 0x14) != 0) {
            do {
              iVar14 = *(int *)(pCVar6 + 0x18);
              memcpy((ulong *)((int)local_8c->pad_0x0 + iVar14 * (int)local_68 * 4),
                     (ulong *)((int)local_88->pad_0x0 +
                              *(int *)&pCVar5->field_0x18 * (int)local_68 * 4),iVar14 << 2);
              local_68 = (CCompiler *)((int)local_68->pad_0x0 + 1);
            } while (local_68 < *(CCompiler **)(pCVar6 + 0x14));
            pCVar20 = local_58;
          }
        }
LAB_1014c809:
        pCVar19 = local_94;
        pCVar8 = *(CCompiler **)((int)&local_94->field_0x98 + 4);
        if (pCVar8 < pCVar20) {
          if (pCVar8 == (CCompiler *)0x0) {
            local_84 = (CCompiler *)0x10;
          }
          else {
            local_84 = (CCompiler *)((int)pCVar8 * 2);
          }
          if (local_84 < pCVar20) {
            do {
              local_84 = (CCompiler *)((int)local_84 * 2);
            } while (local_84 < pCVar20);
          }
          pvVar7 = operator_new(unaff_EDI,unaff_ESI);
          local_80 = (double)CONCAT44(local_80._4_4_,pvVar7);
          pCVar8 = extraout_ECX_10;
          this = pCVar19;
          if (pvVar7 == (void *)0x0) goto LAB_1014cac9;
          BasePrivate::Delete(*(void **)&pCVar19->field_0x98);
          *(CCompiler **)&pCVar19->field_0x98 = (CCompiler *)local_80;
          *(CCompiler **)((int)&pCVar19->field_0x98 + 4) = local_84;
        }
        local_5c = *(CCompiler **)&pCVar19->field_0x98;
        local_68 = (CCompiler *)(local_5c->pad_0x0 + (int)pCVar20 * 4);
        GetTypeFlags(pCVar19,*(CNode **)(local_90 + 0x10),(ulong *)local_68);
        pCVar3 = local_58;
        this = local_94;
        local_70 = (CCompiler *)0x0;
        local_80 = (double)((ulonglong)local_80 & 0xffffffff00000000);
        local_64 = (CCompiler *)0x0;
        if (pCVar20 != (CCompiler *)0x0) {
          local_50[0] = (CCompiler *)((int)local_8c - (int)local_68);
          pCVar5 = local_5c;
          do {
            local_60 = (CCompiler *)(pCVar5->pad_0x0 + (int)pCVar20 * 4);
            local_84 = *(CCompiler **)((int)local_60 + (int)local_50[0]);
            if ((*(CCompiler **)(*(int *)&pCVar19->field_0x8 + 8) <= local_84) ||
               (local_84 = *(CCompiler **)
                            (*(int *)(*(int *)&pCVar19->field_0x8 + 0x14) + (int)local_84 * 4),
               local_84 == (CCompiler *)0x0)) {
              pCVar6 = (CNode *)0x0;
              goto LAB_1014cff9;
            }
            if (*(ulong *)(*(int *)&local_94->field_0x8 + 0x74) ==
                *(ulong *)((int)local_84->pad_0x0 + 4)) {
LAB_1014c946:
              *(undefined4 *)pCVar5->pad_0x0 = 0;
            }
            else if (((*(ulong *)local_60->pad_0x0 & 1) == 0) ||
                    ((*(ulong *)local_84->pad_0x0 & 1) != 0)) {
              if (((*(ulong *)local_60->pad_0x0 & 2) == 0) ||
                 ((*(ulong *)local_84->pad_0x0 & 2) != 0)) goto LAB_1014c946;
              local_70 = (CCompiler *)(local_70->pad_0x0 + 1);
              *(undefined4 *)pCVar5->pad_0x0 = 2;
            }
            else {
              local_64 = (CCompiler *)((int)local_64->pad_0x0 + 1);
              *(uint *)pCVar5->pad_0x0 = local_54;
            }
            pCVar5 = (CCompiler *)(pCVar5->pad_0x0 + 4);
            pCVar8 = (CCompiler *)((int)(CCompiler *)local_80 + 1);
            local_80 = (double)CONCAT44(local_80._4_4_,pCVar8);
            pCVar19 = local_94;
            pCVar20 = local_58;
          } while (pCVar8 < local_58);
          if (local_64 == (CCompiler *)0x0) {
LAB_1014caac:
            pCVar20 = local_58;
            this = local_94;
            if (local_70 == (CCompiler *)0x0) {
LAB_1014cf4d:
              local_8c = (CCompiler *)((int)local_8c - (int)local_68);
              do {
                local_60 = *(CCompiler **)
                            (*(int *)(*(int *)&local_94->field_0x8 + 0x14) +
                            *(int *)((int)local_68 + (int)local_8c) * 4);
                uVar10 = *(uint *)local_60->pad_0x0;
                uVar18 = *(uint *)local_68->pad_0x0 & 0xf1ffffff | uVar10;
                *(uint *)local_60->pad_0x0 = uVar18;
                uVar11 = *(ulong *)local_68->pad_0x0;
                local_80 = (double)(CONCAT44(local_80._4_4_,uVar11) & 0xffffffff0e000000);
                uVar12 = uVar11;
                if ((uVar10 & 0xe000000) != 0) {
                  uVar12 = uVar18;
                }
                if (*(int *)((int)&local_60->field_0x58 + 4) == 0) {
                  if ((char *)(uVar12 & 0xe000000) < (CCompiler *)local_80) {
                    uVar11 = uVar12;
                  }
                }
                else if ((CCompiler *)local_80 < (char *)(uVar12 & 0xe000000)) {
                  uVar11 = uVar12;
                }
                local_68 = (CCompiler *)((int)local_6c->pad_0x0 + (int)local_68->pad_0x0);
                local_58 = (CCompiler *)((int)&local_58[-1].field_0xb0 + 7);
                *(uint *)local_60->pad_0x0 = (uVar18 ^ uVar11) & 0xe000000 ^ uVar18;
              } while (local_58 != (CCompiler *)0x0);
              local_58 = (CCompiler *)0x0;
            }
            else {
              puVar9 = Scratch(local_94,(int)local_70 * 0xb);
              pCVar5 = local_58;
              pCVar8 = (CCompiler *)0x0;
              if (puVar9 == (uint *)0x0) goto LAB_1014cac9;
              uVar10 = 0;
              do {
                local_40[uVar10] = puVar9;
                uVar10 = uVar10 + 1;
                puVar9 = puVar9 + (int)local_70;
              } while (uVar10 < 0xb);
              local_50[0] = (CCompiler *)((int)local_40[0] - (int)local_18);
              local_80 = (double)CONCAT44(local_80._4_4_,pCVar20);
              pCVar8 = local_8c;
              puVar17 = local_18;
              do {
                if (*(int *)((int)pCVar8 + ((int)local_5c - (int)local_8c)) == 2) {
                  *(ulong *)((int)local_50[0]->pad_0x0 + (int)puVar17) = *(ulong *)pCVar8->pad_0x0;
                  if (*(int *)(local_90 + 0x1c) == 0) {
                    uVar11 = 0xffffffff;
                  }
                  else {
                    uVar11 = *(ulong *)pCVar8->pad_0x0;
                  }
                  *puVar17 = uVar11;
                  puVar17 = (ulong *)((int)puVar17 + (int)local_6c);
                  pCVar20 = (CCompiler *)local_80;
                }
                pCVar8 = (CCompiler *)((int)pCVar8->pad_0x0 + 4);
                pCVar20 = (CCompiler *)((int)&pCVar20[-1].field_0xb0 + 7);
                local_80 = (double)CONCAT44(local_80._4_4_,pCVar20);
              } while (pCVar20 != (CCompiler *)0x0);
              pCVar20 = local_70;
              do {
                lVar13 = EmitTemp(pCVar8,local_40[local_54],(uint)pCVar20);
                if (lVar13 < 0) goto LAB_1014d006;
                local_54 = local_54 + 1;
                pCVar8 = extraout_ECX_12;
                pCVar20 = extraout_EDX_14;
              } while (local_54 < 10);
              local_64 = (CCompiler *)((uint)extraout_EDX_14 & 0xfffff);
              lVar13 = EmitInst(local_94,local_90,(uint)local_64 | 0x10200000,local_40[1],
                                local_40[0],(uint *)0x0,0);
              if ((-1 < lVar13) &&
                 (lVar13 = EmitInst(local_94,local_90,(uint)local_64 | 0x10400000,(uint *)local_38,
                                    local_40[1],(uint *)0x0,0x14), -1 < lVar13)) {
                local_80 = (double)(CONCAT44(local_80._4_4_,local_64) | 0x10100000);
                lVar13 = EmitInst(local_94,local_90,(uint)local_64 | 0x10100000,(uint *)pCStack_34,
                                  (uint *)local_38,(uint *)0x0,0x18);
                if (-1 < lVar13) {
                  local_50[0] = (CCompiler *)((uint)local_64 | 0x20400000);
                  lVar13 = EmitInst(local_94,local_90,(ulong)local_50[0],(uint *)local_30,
                                    (uint *)pCStack_34,local_40[1],2);
                  if (-1 < lVar13) {
                    lVar13 = EmitInst(local_94,local_90,(ulong)(CCompiler *)local_80,local_2c,
                                      local_40[0],(uint *)0x0,0);
                    if (-1 < lVar13) {
                      local_64 = (CCompiler *)((uint)local_64 | 0x20200000);
                      lVar13 = EmitInst(local_94,local_90,(ulong)local_64,local_28,local_40[0],
                                        local_2c,0x17);
                      if (-1 < lVar13) {
                        lVar13 = EmitInst(local_94,local_90,(ulong)(CCompiler *)local_80,local_24,
                                          (uint *)local_38,(uint *)0x0,0);
                        if (((-1 < lVar13) &&
                            (lVar13 = EmitInst(local_94,local_90,(ulong)local_64,local_20,local_24,
                                               (uint *)local_38,0x17), -1 < lVar13)) &&
                           (lVar13 = EmitInst(local_94,local_90,
                                              (uint)local_70 & 0xfffff | 0x20500000,local_1c,
                                              local_28,local_20,0x17), -1 < lVar13)) {
                          lVar13 = EmitInst(local_94,local_90,(ulong)local_50[0],local_18,
                                            (uint *)local_30,local_1c,2);
                          pCVar8 = local_94;
                          if (-1 < lVar13) {
                            local_5c = (CCompiler *)((int)local_5c - (int)local_8c);
                            pCVar20 = (CCompiler *)((int)local_40[0] - (int)local_18);
                            local_64 = pCVar5;
                            local_84 = local_8c;
                            puVar17 = local_18;
                            local_50[0] = pCVar20;
                            do {
                              if (*(int *)(local_5c->pad_0x0 + (int)local_84->pad_0x0) == 2) {
                                iVar14 = *(int *)(*(int *)&pCVar8->field_0x8 + 0x14);
                                local_60 = *(CCompiler **)
                                            (iVar14 + *(int *)((int)pCVar20->pad_0x0 + (int)puVar17)
                                                      * 4);
                                local_70 = *(CCompiler **)(iVar14 + *puVar17 * 4);
                                pdVar2 = (double *)((int)local_60 + 0x20);
                                uVar10 = *(uint *)local_60;
                                if ((char)uVar10 < '\0') {
                                  uVar10 = uVar10 | 0x100;
                                  *(double *)((int)local_60 + 0x28) = *pdVar2;
                                  *(uint *)local_60 = uVar10;
                                }
                                local_80 = (double)CONCAT44(local_80._4_4_,pdVar2);
                                if ((uVar10 & 0x100) != 0) {
                                  iVar14 = __finite(*pdVar2);
                                  dVar22 = *(double *)(CCompiler *)local_80;
                                  if (iVar14 == 0) {
LAB_1014ce67:
                                    local_70->field_0x20 = dVar22;
                                  }
                                  else {
                                    if (dVar22 < 0.0) {
                                      local_80 = (double)pCVar8->field_0xb0 - dVar22;
                                      fVar21 = (float10)floor();
                                      local_80 = (double)fVar21;
                                      dVar22 = -local_80;
                                      goto LAB_1014ce67;
                                    }
                                    local_80 = dVar22 + (double)pCVar8->field_0xb0;
                                    fVar21 = (float10)floor();
                                    local_70->field_0x20 = (double)fVar21;
                                  }
                                  iVar14 = __finite(*(double *)((int)local_60 + 0x28));
                                  dVar22 = *(double *)((int)local_60 + 0x28);
                                  if (iVar14 != 0) {
                                    if (dVar22 < 0.0) {
                                      local_80 = (double)pCVar8->field_0xb0 - dVar22;
                                      fVar21 = (float10)floor();
                                      local_80 = (double)fVar21;
                                      dVar22 = -local_80;
                                    }
                                    else {
                                      local_80 = dVar22 + (double)pCVar8->field_0xb0;
                                      fVar21 = (float10)floor();
                                      dVar22 = (double)fVar21;
                                      local_80 = dVar22;
                                    }
                                  }
                                  local_70->field_0x28 = dVar22;
                                  if ((double)local_70->field_0x20 == dVar22) {
                                    uVar10 = *(uint *)local_70->pad_0x0 | 0x180;
                                  }
                                  else {
                                    uVar10 = *(uint *)local_70->pad_0x0 & 0xffffff7f | 0x100;
                                  }
                                  *(uint *)local_70->pad_0x0 = uVar10;
                                }
                                uVar11 = *puVar17;
                                puVar17 = (ulong *)((int)puVar17 + (int)local_6c);
                                *(ulong *)local_84->pad_0x0 = uVar11;
                                pCVar20 = local_50[0];
                              }
                              local_84 = (CCompiler *)((int)local_84->pad_0x0 + 4);
                              local_64 = (CCompiler *)((int)&local_64[-1].field_0xb0 + 7);
                            } while (local_64 != (CCompiler *)0x0);
                            goto LAB_1014cf4d;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else {
            local_50[0] = (CCompiler *)((int)local_64 << 2);
            puVar9 = Scratch(local_94,(uint)local_50[0]);
            pCVar8 = extraout_ECX_11;
            if (puVar9 == (uint *)0x0) goto LAB_1014cac9;
            pCVar8 = (CCompiler *)0x0;
            do {
              local_40[(int)pCVar8] = puVar9;
              pCVar8 = (CCompiler *)(pCVar8->pad_0x0 + 1);
              puVar9 = (uint *)((int)puVar9 + (int)local_50[0]);
            } while (pCVar8 < local_6c);
            lVar13 = EmitTemp(pCVar8,local_40[1],(uint)local_64);
            if ((-1 < lVar13) &&
               (lVar13 = EmitTemp(this_18,(uint *)local_38,extraout_EDX_13), -1 < lVar13)) {
              local_84 = (CCompiler *)((int)local_5c - (int)local_8c);
              local_50[0] = (CCompiler *)((int)local_40[0] - (int)pCStack_34);
              local_80 = (double)CONCAT44(local_80._4_4_,pCVar3);
              pCVar8 = local_8c;
              pCVar20 = pCStack_34;
              do {
                if (*(int *)((int)pCVar8->pad_0x0 + (int)local_84->pad_0x0) == 1) {
                  *(ulong *)((int)pCVar20->pad_0x0 + (int)local_50[0]->pad_0x0) =
                       *(ulong *)pCVar8->pad_0x0;
                  if (*(int *)(local_90 + 0x1c) == 0) {
                    uVar11 = 0xffffffff;
                  }
                  else {
                    uVar11 = *(ulong *)pCVar8->pad_0x0;
                  }
                  *(ulong *)pCVar20->pad_0x0 = uVar11;
                  pCVar20 = (CCompiler *)((int)local_6c->pad_0x0 + (int)pCVar20->pad_0x0);
                }
                pCVar8 = (CCompiler *)((int)pCVar8->pad_0x0 + 4);
                pcVar15 = (char *)((int)(CCompiler *)local_80 + -1);
                local_80 = (double)CONCAT44(local_80._4_4_,pcVar15);
              } while (pcVar15 != (char *)0x0);
              lVar13 = EmitPositive(local_94,local_90,local_40[1],(uint *)local_38,local_40[0],
                                    (uint)local_64);
              pCVar8 = local_58;
              if ((-1 < lVar13) &&
                 (lVar13 = EmitInst(local_94,local_90,(uint)local_64 & 0xfffff | 0x20200000,
                                    (uint *)pCStack_34,(uint *)local_38,local_40[1],0x17),
                 -1 < lVar13)) {
                pCVar20 = local_8c;
                pCVar5 = pCStack_34;
                do {
                  if (*(uint *)((int)pCVar20 + ((int)local_5c - (int)local_8c)) == local_54) {
                    puVar17 = (ulong *)pCVar5->pad_0x0;
                    pCVar5 = (CCompiler *)((int)pCVar5->pad_0x0 + 4);
                    *(ulong *)pCVar20->pad_0x0 = *puVar17;
                  }
                  pCVar20 = (CCompiler *)((int)pCVar20->pad_0x0 + 4);
                  pCVar8 = (CCompiler *)((int)&pCVar8[-1].field_0xb0 + 7);
                } while (pCVar8 != (CCompiler *)0x0);
                goto LAB_1014caac;
              }
            }
          }
        }
        break;
      case 2:
        if (local_5c != (CCompiler *)0x0) {
          puVar9 = Scratch(local_94,(uint)pCVar20);
          pCVar8 = extraout_ECX_01;
          if (puVar9 == (uint *)0x0) goto LAB_1014cac9;
          pCVar8 = (CCompiler *)0x0;
          if (pCVar20 != (CCompiler *)0x0) {
            if (local_6c <= pCVar20) {
              puVar1 = &this->field_0x20;
              local_60 = *(CCompiler **)puVar1;
              local_80 = (double)CONCAT44(local_80._4_4_,
                                          puVar9 + (int)((int)&pCVar20[-1].field_0xb0 + 7));
              this = local_94;
              if ((puVar1 < puVar9) || (puVar9 + (int)((int)&pCVar20[-1].field_0xb0 + 7) < puVar1))
              {
                do {
                  pCVar8 = (CCompiler *)((int)local_6c->pad_0x0 + (int)pCVar8->pad_0x0);
                } while (pCVar8 < (CCompiler *)((uint)pCVar20 & 0xfffffffc));
                local_80 = (double)CONCAT44(local_80._4_4_,pCVar8);
                puVar16 = puVar9;
                for (iVar14 = ((uint)pCVar20 >> 2 & 0xfffffff) << 2; iVar14 != 0;
                    iVar14 = iVar14 + -1) {
                  *puVar16 = (uint)local_60;
                  puVar16 = puVar16 + 1;
                }
                pCVar20 = local_58;
                if (local_58 <= pCVar8) goto LAB_1014b8b6;
              }
            }
            do {
              puVar9[(int)pCVar8] = *(uint *)&this->field_0x20;
              pCVar8 = (CCompiler *)((int)pCVar8->pad_0x0 + 1);
            } while (pCVar8 < pCVar20);
          }
LAB_1014b8b6:
          iVar14 = EmitInst(this,local_90,(uint)pCVar20 & 0xfffff | 0x20400000,(uint *)local_88,
                            (uint *)local_88,puVar9,0);
joined_r0x1014b7aa:
          if (-1 < iVar14) {
joined_r0x1014b7b6:
            if (local_8c != (CCompiler *)0x0) {
              sVar4 = (int)pCVar20 << 2;
              pCVar8 = local_88;
LAB_1014b7c6:
LAB_1014b7c7:
              memcpy(local_8c,pCVar8,sVar4);
              goto LAB_1014c809;
            }
          }
        }
        break;
      case 3:
        if (local_5c != (CCompiler *)0x0) {
          puVar9 = Scratch(local_94,(uint)pCVar20);
          pCVar8 = extraout_ECX_02;
          if (puVar9 == (uint *)0x0) goto LAB_1014cac9;
          pCVar8 = (CCompiler *)0x0;
          if (pCVar20 != (CCompiler *)0x0) {
            if (local_6c <= pCVar20) {
              puVar1 = &this->field_0x28;
              local_60 = *(CCompiler **)puVar1;
              local_80 = (double)CONCAT44(local_80._4_4_,
                                          puVar9 + (int)((int)&pCVar20[-1].field_0xb0 + 7));
              this = local_94;
              if ((puVar1 < puVar9) || (puVar9 + (int)((int)&pCVar20[-1].field_0xb0 + 7) < puVar1))
              {
                do {
                  pCVar8 = (CCompiler *)((int)local_6c->pad_0x0 + (int)pCVar8->pad_0x0);
                } while (pCVar8 < (CCompiler *)((uint)pCVar20 & 0xfffffffc));
                local_80 = (double)CONCAT44(local_80._4_4_,pCVar8);
                puVar16 = puVar9;
                for (iVar14 = ((uint)pCVar20 >> 2 & 0xfffffff) << 2; iVar14 != 0;
                    iVar14 = iVar14 + -1) {
                  *puVar16 = (uint)local_60;
                  puVar16 = puVar16 + 1;
                }
                pCVar20 = local_58;
                if (local_58 <= pCVar8) goto LAB_1014b8b6;
              }
            }
            do {
              puVar9[(int)pCVar8] = *(uint *)&this->field_0x28;
              pCVar8 = (CCompiler *)((int)pCVar8->pad_0x0 + 1);
            } while (pCVar8 < pCVar20);
          }
          goto LAB_1014b8b6;
        }
        break;
      case 4:
        if ((local_5c != (CCompiler *)0x0) && (local_8c != (CCompiler *)0x0)) {
          pCVar5 = (CCompiler *)Scratch(local_94,(int)pCVar20 * 2);
          pCVar8 = extraout_ECX_03;
          if (pCVar5 == (CCompiler *)0x0) goto LAB_1014cac9;
          pCVar8 = (CCompiler *)0x0;
          do {
            local_50[(int)pCVar8] = pCVar5;
            pCVar8 = (CCompiler *)(pCVar8->pad_0x0 + 1);
            pCVar5 = (CCompiler *)((int)pCVar5->pad_0x0 + pCVar20 * 4);
          } while (pCVar8 < (CCompiler *)&DAT_00000002);
          lVar13 = EmitTemp(pCVar8,(uint *)local_50[0],(uint)pCVar20);
          if ((((-1 < lVar13) &&
               (lVar13 = EmitTemp(this_00,(uint *)local_50[1],(uint)pCVar20), -1 < lVar13)) &&
              (lVar13 = EmitTemp(this_01,(uint *)local_8c,(uint)pCVar20), -1 < lVar13)) &&
             (lVar13 = EmitPositive(local_94,local_90,(uint *)local_50[0],(uint *)local_50[1],
                                    (uint *)local_88,(uint)pCVar20), -1 < lVar13)) {
            pCVar5 = (CCompiler *)((uint)pCVar20 & 0xfffff);
            local_50[3] = local_50[1];
            pCVar8 = local_50[0];
LAB_1014ba31:
            uVar23 = CONCAT44(0x17,pCVar8);
            uVar11 = (uint)pCVar5 | 0x20300000;
LAB_1014ba36:
            pCVar8 = local_8c;
            goto LAB_1014ba3a;
          }
        }
        break;
      case 5:
        if (((local_5c != (CCompiler *)0x0) && (local_8c != (CCompiler *)0x0)) &&
           (lVar13 = EmitTemp(local_5c,(uint *)local_8c,(uint)pCVar20), -1 < lVar13)) {
          pCVar5 = (CCompiler *)0x0;
          uVar11 = (uint)pCVar20 & 0xfffff | 0x10100000;
          puVar9 = extraout_EDX;
LAB_1014ba8c:
          uVar12 = 0;
          pCVar8 = local_88;
LAB_1014ba90:
          iVar14 = EmitInst(local_94,local_90,uVar11,puVar9,(uint *)pCVar8,(uint *)pCVar5,uVar12);
joined_r0x1014baa3:
          if (-1 < iVar14) goto LAB_1014c809;
        }
        break;
      case 6:
        if (((local_5c != (CCompiler *)0x0) && (local_8c != (CCompiler *)0x0)) &&
           (lVar13 = EmitTemp(local_5c,(uint *)local_8c,(uint)pCVar20), -1 < lVar13)) {
          puVar9 = extraout_EDX_00;
          pCVar8 = local_88;
LAB_1014badb:
          pCVar5 = (CCompiler *)0x0;
          uVar12 = 0;
          uVar11 = (uint)pCVar20 & 0xfffff | 0x10000000;
          goto LAB_1014ba90;
        }
        break;
      case 7:
        if ((((local_5c != (CCompiler *)0x0) && (pCVar8 != (CCompiler *)0x0)) &&
            (local_8c != (CCompiler *)0x0)) &&
           (lVar13 = EmitTemp(local_5c,(uint *)local_8c,(uint)pCVar20), -1 < lVar13)) {
          uVar11 = (uint)pCVar20 & 0xfffff | 0x20500000;
          puVar9 = extraout_EDX_08;
          pCVar5 = local_74;
          goto LAB_1014ba8c;
        }
        break;
      case 8:
        if (((local_5c != (CCompiler *)0x0) && (pCVar8 != (CCompiler *)0x0)) &&
           (local_8c != (CCompiler *)0x0)) {
          puVar9 = Scratch(local_94,(uint)pCVar20);
          local_80 = (double)CONCAT44(local_80._4_4_,puVar9);
          pCVar8 = this_13;
          if (puVar9 == (uint *)0x0) goto LAB_1014cac9;
          lVar13 = EmitTemp(this_13,puVar9,(uint)pCVar20);
          if ((-1 < lVar13) &&
             (lVar13 = EmitTemp(this_14,(uint *)local_8c,(uint)pCVar20), -1 < lVar13)) {
            local_60 = (CCompiler *)((uint)pCVar20 & 0xfffff);
            lVar13 = EmitInst(local_94,local_90,(uint)local_60 | 0x10300000,extraout_EDX_09,
                              (uint *)local_74,(uint *)0x0,0);
            if (-1 < lVar13) {
              uVar23 = (ulonglong)local_80 & 0xffffffff;
              pCVar5 = local_60;
              pCVar8 = local_8c;
              local_50[3] = local_88;
              goto LAB_1014bfa2;
            }
          }
        }
        break;
      case 9:
        if (((local_5c != (CCompiler *)0x0) && (pCVar8 != (CCompiler *)0x0)) &&
           (local_8c != (CCompiler *)0x0)) {
          puVar9 = Scratch(local_94,(int)pCVar20 * 8);
          pCVar8 = extraout_ECX_08;
          if (puVar9 == (uint *)0x0) goto LAB_1014cac9;
          pCVar8 = (CCompiler *)0x0;
          do {
            local_40[(int)pCVar8] = puVar9;
            pCVar8 = (CCompiler *)(pCVar8->pad_0x0 + 1);
            puVar9 = puVar9 + (int)pCVar20;
          } while (pCVar8 < (CCompiler *)0x8);
          uVar10 = 0;
          do {
            lVar13 = EmitTemp(pCVar8,local_40[uVar10],(uint)pCVar20);
            if (lVar13 < 0) goto LAB_1014d006;
            uVar10 = extraout_EDX_10 + 1;
            pCVar8 = this_15;
          } while (uVar10 < 8);
          lVar13 = EmitTemp(this_15,(uint *)local_8c,(uint)pCVar20);
          if (-1 < lVar13) {
            local_84 = (CCompiler *)((uint)pCVar20 & 0xfffff);
            local_60 = (CCompiler *)((uint)local_84 | 0x20500000);
            lVar13 = EmitInst(local_94,local_90,(ulong)local_60,local_40[0],(uint *)local_88,
                              (uint *)local_74,0);
            if (-1 < lVar13) {
              local_80 = (double)(CONCAT44(local_80._4_4_,local_84) | 0x10100000);
              lVar13 = EmitInst(local_94,local_90,(uint)local_84 | 0x10100000,local_40[1],
                                local_40[0],(uint *)0x0,0);
              if ((-1 < lVar13) &&
                 (lVar13 = EmitInst(local_94,local_90,(uint)local_84 | 0x20300000,(uint *)local_38,
                                    local_40[0],local_40[1],0x17), -1 < lVar13)) {
                lVar13 = EmitInst(local_94,local_90,(ulong)(CCompiler *)local_80,(uint *)pCStack_34,
                                  (uint *)local_74,(uint *)0x0,0);
                if ((-1 < lVar13) &&
                   ((((lVar13 = EmitLerp(local_94,local_90,(uint *)local_30,(uint *)pCStack_34,
                                         (uint *)local_74,(uint *)local_38,(uint)pCVar20),
                      -1 < lVar13 &&
                      (lVar13 = EmitInst(local_94,local_90,(uint)local_84 | 0x10300000,local_2c,
                                         (uint *)local_30,(uint *)0x0,0x40), -1 < lVar13)) &&
                     (lVar13 = EmitInst(local_94,local_90,(ulong)local_60,local_28,(uint *)local_88,
                                        local_2c,0), -1 < lVar13)) &&
                    (lVar13 = EmitInst(local_94,local_90,(uint)pCVar20 & 0xfffff | 0x10400000,
                                       local_24,local_28,(uint *)0x0,(ulong)local_6c), -1 < lVar13))
                   )) {
                  uVar23 = ZEXT48(local_24);
                  pCVar8 = local_8c;
                  local_50[3] = local_30;
                  goto LAB_1014bf9b;
                }
              }
            }
          }
        }
        break;
      case 10:
        if ((((local_5c != (CCompiler *)0x0) && (pCVar8 != (CCompiler *)0x0)) &&
            (local_8c != (CCompiler *)0x0)) &&
           (lVar13 = EmitTemp(local_5c,(uint *)local_8c,(uint)pCVar20), -1 < lVar13)) {
          uVar11 = (uint)pCVar20 & 0xfffff | 0x20400000;
          puVar9 = extraout_EDX_01;
          pCVar5 = local_74;
          goto LAB_1014ba8c;
        }
        break;
      case 0xb:
        if (((local_5c != (CCompiler *)0x0) && (pCVar8 != (CCompiler *)0x0)) &&
           (local_8c != (CCompiler *)0x0)) {
          puVar9 = Scratch(local_94,(uint)pCVar20);
          local_80 = (double)CONCAT44(local_80._4_4_,puVar9);
          pCVar8 = this_02;
          if (puVar9 == (uint *)0x0) goto LAB_1014cac9;
          lVar13 = EmitTemp(this_02,puVar9,(uint)pCVar20);
          if ((-1 < lVar13) &&
             (lVar13 = EmitTemp(this_03,(uint *)local_8c,(uint)pCVar20), -1 < lVar13)) {
            local_60 = (CCompiler *)((uint)pCVar20 & 0xfffff);
            lVar13 = EmitInst(local_94,local_90,(uint)local_60 | 0x10100000,extraout_EDX_02,
                              (uint *)local_74,(uint *)0x0,0);
            if (-1 < lVar13) {
              uVar23 = (ulonglong)local_80 & 0xffffffff;
              uVar11 = (uint)local_60 | 0x20400000;
              local_50[3] = local_88;
              goto LAB_1014ba36;
            }
          }
        }
        break;
      case 0xc:
        if ((((local_5c != (CCompiler *)0x0) && (pCVar8 != (CCompiler *)0x0)) &&
            (local_8c != (CCompiler *)0x0)) &&
           (lVar13 = EmitTemp(local_5c,(uint *)local_8c,(uint)pCVar20), -1 < lVar13)) {
          puVar9 = extraout_EDX_03;
          pCVar8 = local_88;
          pCVar5 = local_74;
LAB_1014bc07:
          uVar12 = 0x17;
          uVar11 = (uint)pCVar20 & 0xfffff | 0x20200000;
          goto LAB_1014ba90;
        }
        break;
      case 0xd:
        if (((local_5c != (CCompiler *)0x0) && (pCVar8 != (CCompiler *)0x0)) &&
           ((local_8c != (CCompiler *)0x0 &&
            (lVar13 = EmitTemp(local_5c,(uint *)local_8c,(uint)pCVar20), -1 < lVar13)))) {
          puVar9 = extraout_EDX_04;
          pCVar8 = local_74;
          pCVar5 = local_88;
          goto LAB_1014bc07;
        }
        break;
      case 0xe:
        if (((local_5c != (CCompiler *)0x0) && (pCVar8 != (CCompiler *)0x0)) &&
           ((local_8c != (CCompiler *)0x0 &&
            (lVar13 = EmitTemp(local_5c,(uint *)local_8c,(uint)pCVar20), -1 < lVar13)))) {
          puVar9 = extraout_EDX_05;
          pCVar8 = local_74;
          pCVar5 = local_88;
LAB_1014bc88:
          uVar12 = 0x17;
          uVar11 = (uint)pCVar20 & 0xfffff | 0x20300000;
          goto LAB_1014ba90;
        }
        break;
      case 0xf:
        if ((((local_5c != (CCompiler *)0x0) && (pCVar8 != (CCompiler *)0x0)) &&
            (local_8c != (CCompiler *)0x0)) &&
           (lVar13 = EmitTemp(local_5c,(uint *)local_8c,(uint)pCVar20), -1 < lVar13)) {
          puVar9 = extraout_EDX_06;
          pCVar8 = local_88;
          pCVar5 = local_74;
          goto LAB_1014bc88;
        }
        break;
      case 0x10:
        if (((local_5c != (CCompiler *)0x0) && (pCVar8 != (CCompiler *)0x0)) &&
           (local_8c != (CCompiler *)0x0)) {
          puVar9 = Scratch(local_94,(int)pCVar20 * 4);
          local_80 = (double)CONCAT44(local_80._4_4_,puVar9);
          pCVar8 = extraout_ECX_04;
          if (puVar9 == (uint *)0x0) goto LAB_1014cac9;
          pCVar8 = (CCompiler *)0x0;
          puVar16 = puVar9;
          do {
            local_40[(int)pCVar8] = puVar16;
            pCVar8 = (CCompiler *)(pCVar8->pad_0x0 + 1);
            puVar16 = puVar16 + (int)pCVar20;
          } while (pCVar8 < local_6c);
          lVar13 = EmitTemp(pCVar8,puVar9,(int)pCVar20 * 4);
          if ((-1 < lVar13) &&
             (lVar13 = EmitTemp(this_04,(uint *)local_8c,(uint)pCVar20), -1 < lVar13)) {
            local_84 = (CCompiler *)((uint)pCVar20 & 0xfffff);
            lVar13 = EmitInst(local_94,local_90,(uint)local_84 | 0x10100000,local_40[0],
                              (uint *)local_74,(uint *)0x0,0);
            if ((-1 < lVar13) &&
               ((lVar13 = EmitInst(local_94,local_90,(uint)local_84 | 0x20400000,local_40[1],
                                   (uint *)local_88,local_40[0],0), -1 < lVar13 &&
                (lVar13 = EmitPositive(local_94,local_90,(uint *)local_38,(uint *)pCStack_34,
                                       local_40[1],(uint)pCVar20), -1 < lVar13)))) {
              pCVar5 = local_84;
              local_50[3] = pCStack_34;
              pCVar8 = local_38;
              goto LAB_1014ba31;
            }
          }
        }
        break;
      case 0x11:
        if (((local_5c != (CCompiler *)0x0) && (pCVar8 != (CCompiler *)0x0)) &&
           (local_8c != (CCompiler *)0x0)) {
          puVar9 = Scratch(local_94,(int)pCVar20 * 4);
          local_80 = (double)CONCAT44(local_80._4_4_,puVar9);
          pCVar8 = extraout_ECX_05;
          if (puVar9 == (uint *)0x0) goto LAB_1014cac9;
          pCVar8 = (CCompiler *)0x0;
          puVar16 = puVar9;
          do {
            local_40[(int)pCVar8] = puVar16;
            pCVar8 = (CCompiler *)(pCVar8->pad_0x0 + 1);
            puVar16 = puVar16 + (int)pCVar20;
          } while (pCVar8 < local_6c);
          lVar13 = EmitTemp(pCVar8,puVar9,(int)pCVar20 * 4);
          if ((-1 < lVar13) &&
             (lVar13 = EmitTemp(this_05,(uint *)local_8c,(uint)pCVar20), -1 < lVar13)) {
            local_84 = (CCompiler *)((uint)pCVar20 & 0xfffff);
            lVar13 = EmitInst(local_94,local_90,(uint)local_84 | 0x10100000,local_40[0],
                              (uint *)local_74,(uint *)0x0,0);
            if ((-1 < lVar13) &&
               ((lVar13 = EmitInst(local_94,local_90,(uint)local_84 | 0x20400000,local_40[1],
                                   (uint *)local_88,local_40[0],0), -1 < lVar13 &&
                (lVar13 = EmitPositive(local_94,local_90,(uint *)local_38,(uint *)pCStack_34,
                                       local_40[1],(uint)pCVar20), -1 < lVar13)))) {
              uVar23 = CONCAT44(0x17,local_38);
              pCVar8 = local_84;
              local_50[3] = pCStack_34;
LAB_1014befb:
              uVar11 = (uint)pCVar8 | 0x20200000;
              goto LAB_1014ba36;
            }
          }
        }
        break;
      case 0x12:
        if (((local_5c != (CCompiler *)0x0) && (pCVar8 != (CCompiler *)0x0)) &&
           (local_8c != (CCompiler *)0x0)) {
          local_68 = (CCompiler *)0x0;
          pCVar8 = local_5c;
          if (pCVar20 != (CCompiler *)0x0) {
            local_84 = *(CCompiler **)(*(int *)&local_94->field_0x8 + 0x14);
            local_80 = (double)CONCAT44(local_80._4_4_,(int)local_88 - (int)local_74);
            pCVar8 = local_74;
LAB_1014bf46:
            if (((**(byte **)((int)local_84->pad_0x0 +
                             *(int *)(((int)local_88 - (int)local_74) + (int)pCVar8) * 4) & 1) != 0)
               && (pCVar20 = local_58,
                  (**(byte **)((int)local_84->pad_0x0 + *(int *)pCVar8->pad_0x0 * 4) & 1) != 0))
            goto code_r0x1014bf6b;
            pCVar5 = (CCompiler *)Scratch(local_94,(int)pCVar20 * 3);
            pCVar8 = extraout_ECX_06;
            if (pCVar5 != (CCompiler *)0x0) {
              pCVar8 = (CCompiler *)0x0;
              do {
                local_50[(int)pCVar8] = pCVar5;
                pCVar8 = (CCompiler *)(pCVar8->pad_0x0 + 1);
                pCVar5 = (CCompiler *)((int)pCVar5->pad_0x0 + pCVar20 * 4);
              } while (pCVar8 < (CCompiler *)0x3);
              lVar13 = EmitTemp(pCVar8,(uint *)local_50[0],(uint)pCVar20);
              if ((((-1 < lVar13) &&
                   (lVar13 = EmitTemp(this_06,(uint *)local_50[1],(uint)pCVar20), -1 < lVar13)) &&
                  (lVar13 = EmitTemp(this_07,(uint *)local_50[2],(uint)pCVar20), -1 < lVar13)) &&
                 (lVar13 = EmitTemp(this_08,(uint *)local_8c,(uint)pCVar20), -1 < lVar13)) {
                local_80 = (double)(CONCAT44(local_80._4_4_,pCVar20) & 0xffffffff000fffff);
                lVar13 = EmitInst(local_94,local_90,(uint)pCVar20 & 0xfffff | 0x20500000,
                                  (uint *)local_50[0],(uint *)local_88,(uint *)local_74,0);
                if ((lVar13 < 0) ||
                   (lVar13 = EmitPositive(local_94,local_90,(uint *)local_50[1],(uint *)local_50[2],
                                          (uint *)local_50[0],(uint)pCVar20), lVar13 < 0)) break;
                uVar23 = CONCAT44(0x17,local_50[1]);
                pCVar8 = (CCompiler *)local_80;
                local_50[3] = local_50[2];
                goto LAB_1014befb;
              }
              break;
            }
            goto LAB_1014cac9;
          }
LAB_1014bf7f:
          lVar13 = EmitTemp(pCVar8,(uint *)local_8c,(uint)pCVar20);
          if (-1 < lVar13) {
            uVar23 = CONCAT44(0x17,local_74);
            pCVar8 = extraout_EDX_07;
            local_50[3] = local_88;
LAB_1014bf9b:
            pCVar5 = (CCompiler *)((uint)pCVar20 & 0xfffff);
LAB_1014bfa2:
            uVar11 = (uint)pCVar5 | 0x20500000;
LAB_1014ba3a:
            iVar14 = EmitInst(local_94,local_90,uVar11,(uint *)pCVar8,(uint *)local_50[3],
                              (uint *)uVar23,(ulong)(uVar23 >> 0x20));
            goto joined_r0x1014baa3;
          }
        }
        break;
      case 0x13:
        if (((local_5c != (CCompiler *)0x0) && (pCVar8 != (CCompiler *)0x0)) &&
           (local_8c != (CCompiler *)0x0)) {
          pCVar5 = (CCompiler *)Scratch(local_94,(int)pCVar20 * 4);
          pCVar8 = extraout_ECX_07;
          if (pCVar5 == (CCompiler *)0x0) goto LAB_1014cac9;
          pCVar8 = (CCompiler *)0x0;
          do {
            local_50[(int)pCVar8] = pCVar5;
            pCVar8 = (CCompiler *)(pCVar8->pad_0x0 + 1);
            pCVar5 = (CCompiler *)((int)pCVar5->pad_0x0 + pCVar20 * 4);
          } while (pCVar8 < local_6c);
          lVar13 = EmitTemp(pCVar8,(uint *)local_50[0],(uint)pCVar20);
          if (((-1 < lVar13) &&
              (lVar13 = EmitTemp(this_09,(uint *)local_50[1],(uint)pCVar20), -1 < lVar13)) &&
             ((lVar13 = EmitTemp(this_10,(uint *)local_50[2],(uint)pCVar20), -1 < lVar13 &&
              ((((lVar13 = EmitTemp(this_11,(uint *)local_50[3],(uint)pCVar20), -1 < lVar13 &&
                 (lVar13 = EmitTemp(this_12,(uint *)local_8c,(uint)pCVar20), -1 < lVar13)) &&
                (lVar13 = EmitPositive(local_94,local_90,(uint *)local_50[0],(uint *)0x0,
                                       (uint *)local_88,(uint)pCVar20), -1 < lVar13)) &&
               (lVar13 = EmitPositive(local_94,local_90,(uint *)local_50[1],(uint *)0x0,
                                      (uint *)local_74,(uint)pCVar20), -1 < lVar13)))))) {
            local_84 = (CCompiler *)((uint)pCVar20 & 0xfffff);
            lVar13 = EmitInst(local_94,local_90,(uint)local_84 | 0x20400000,(uint *)local_50[2],
                              (uint *)local_50[0],(uint *)local_50[1],(ulong)local_6c);
            if ((-1 < lVar13) &&
               (lVar13 = EmitInst(local_94,local_90,(uint)local_84 | 0x10100000,(uint *)local_50[3],
                                  (uint *)local_50[2],(uint *)0x0,8), -1 < lVar13)) {
              uVar23 = CONCAT44(0x17,local_50[2]);
              pCVar8 = local_84;
              goto LAB_1014befb;
            }
          }
        }
        break;
      case 0x14:
        if ((local_5c != (CCompiler *)0x0) && (pCVar8 != (CCompiler *)0x0)) {
          if (pCVar20 != (CCompiler *)0x0) {
            if (((*(uint *)local_88->pad_0x0 < *(uint *)(*(int *)&local_94->field_0x8 + 8)) &&
                (iVar14 = *(int *)(*(int *)(*(int *)&local_94->field_0x8 + 0x14) +
                                  *(uint *)local_88->pad_0x0 * 4), iVar14 != 0)) &&
               (*(int *)(*(int *)&local_94->field_0x8 + 0x74) == *(int *)(iVar14 + 4))) {
              pCVar8 = (CCompiler *)0x0;
              if (pCVar20 != (CCompiler *)0x0) {
                iVar14 = *(int *)(*(int *)&local_94->field_0x8 + 0x14);
                local_80 = (double)CONCAT44(local_80._4_4_,iVar14);
                do {
                  if (*(int *)(*(int *)(iVar14 + *(int *)(local_88->pad_0x0 + (int)pCVar8 * 4) * 4)
                              + 0x30) == -1) goto LAB_1014b822;
                  pCVar8 = (CCompiler *)((int)pCVar8->pad_0x0 + 1);
                } while (pCVar8 < pCVar20);
              }
              goto LAB_1014b787;
            }
            goto joined_r0x1014b7b6;
          }
          goto LAB_1014c7fe;
        }
        break;
      case 0x15:
        if ((local_5c != (CCompiler *)0x0) && (pCVar8 != (CCompiler *)0x0)) {
          if (pCVar20 == (CCompiler *)0x0) goto LAB_1014c7fe;
          pCVar8 = (CCompiler *)0x0;
          if (pCVar20 != (CCompiler *)0x0) {
            iVar14 = *(int *)(*(int *)&local_94->field_0x8 + 0x14);
            local_80 = (double)CONCAT44(local_80._4_4_,iVar14);
            do {
              if (*(int *)(*(int *)(iVar14 + *(int *)(local_88->pad_0x0 + (int)pCVar8 * 4) * 4) +
                          0x30) == -1) goto LAB_1014b822;
              pCVar8 = (CCompiler *)((int)pCVar8->pad_0x0 + 1);
            } while (pCVar8 < pCVar20);
          }
LAB_1014b787:
          iVar14 = EmitInst(local_94,local_90,(uint)pCVar20 & 0xfffff | 0x10000000,(uint *)local_88,
                            (uint *)local_74,(uint *)0x0,0);
          goto joined_r0x1014b7aa;
        }
        break;
      case 0x16:
        if (pCVar8 != (CCompiler *)0x0) {
          lVar13 = EmitArray(local_94,local_90,(uint *)local_8c,(uint)pCVar20,(uint *)local_88,
                             (uint)local_68,*(CNode **)&local_5c->field_0x10,(uint *)local_74,
                             param_3);
          goto LAB_1014c7f6;
        }
        break;
      case 0x17:
        if ((local_5c != (CCompiler *)0x0) && (iVar14 = *(int *)(local_90 + 0x24), iVar14 != 0)) {
          if (*(int *)(iVar14 + 4) == 0xe) {
            if ((*(int *)(iVar14 + 0x10) == 2) && (local_8c != (CCompiler *)0x0)) {
              sVar4 = (int)pCVar20 * 4;
              pCVar8 = (CCompiler *)(local_88->pad_0x0 + *(int *)(iVar14 + 0x18) * 4);
              goto LAB_1014b7c6;
            }
          }
          else if ((*(uint *)(iVar14 + 4) == local_54) && (local_8c != (CCompiler *)0x0)) {
            pCVar8 = (CCompiler *)0x0;
            if (pCVar20 != (CCompiler *)0x0) {
              do {
                *(undefined4 *)(local_8c->pad_0x0 + (int)pCVar8 * 4) =
                     *(undefined4 *)(local_88->pad_0x0 + *(int *)(*(int *)(iVar14 + 8) + 0x18) * 4);
                pCVar8 = (CCompiler *)((int)pCVar8->pad_0x0 + 1);
                iVar14 = *(int *)(iVar14 + 0xc);
              } while (pCVar8 < pCVar20);
            }
            goto LAB_1014c809;
          }
        }
        break;
      case 0x18:
        if (((local_5c != (CCompiler *)0x0) && (pCVar8 != (CCompiler *)0x0)) &&
           (local_8c != (CCompiler *)0x0)) {
          pCVar5 = (CCompiler *)Scratch(local_94,(int)pCVar20 * 3);
          pCVar8 = extraout_ECX_09;
          if (pCVar5 == (CCompiler *)0x0) goto LAB_1014cac9;
          uVar10 = 0;
          do {
            local_50[uVar10] = pCVar5;
            uVar10 = uVar10 + 1;
            pCVar5 = (CCompiler *)((int)pCVar5->pad_0x0 + pCVar20 * 4);
          } while (uVar10 < 3);
          local_70 = (CCompiler *)0x0;
          local_64 = local_50[0];
          if (pCVar20 != (CCompiler *)0x0) {
            local_84 = (CCompiler *)((int)local_74->pad_0x0 + pCVar20 * 4);
            local_5c = (CCompiler *)((int)local_88 - (int)local_74);
            local_80 = (double)CONCAT44(local_80._4_4_,(char *)((int)local_74 - (int)local_50[0]));
            local_68 = local_50[0];
            pcVar15 = (char *)((int)local_74 - (int)local_50[0]);
            while( true ) {
              local_60 = (CCompiler *)(pcVar15 + (int)local_68->pad_0x0);
              lVar13 = EvalRange(this,*(uint *)((int)local_60->pad_0x0 + (int)local_5c->pad_0x0),
                                 (_D3DXRANGE *)local_40);
              if (lVar13 < 0) break;
              if ((0.0 < (double)CONCAT44(local_40[1],local_40[0])) ||
                 ((double)CONCAT44(pCStack_34,local_38) < 0.0)) {
                pCVar8 = local_60;
              }
              else {
                if (((double)CONCAT44(local_40[1],local_40[0]) != 0.0) ||
                   ((double)CONCAT44(pCStack_34,local_38) != 0.0)) break;
                pCVar8 = local_84;
              }
              local_84 = (CCompiler *)((int)local_6c->pad_0x0 + (int)local_84->pad_0x0);
              *(ulong *)local_68->pad_0x0 = *(ulong *)pCVar8->pad_0x0;
              local_70 = (CCompiler *)((int)local_70->pad_0x0 + 1);
              local_68 = (CCompiler *)((int)local_6c->pad_0x0 + (int)local_68->pad_0x0);
              if (pCVar20 <= local_70) break;
              pcVar15 = (char *)(CCompiler *)local_80;
            }
          }
          if (local_70 == pCVar20) {
            lVar13 = EmitTemp(local_70,(uint *)local_8c,(uint)pCVar20);
            if (-1 < lVar13) {
              puVar9 = extraout_EDX_11;
              pCVar8 = local_64;
              goto LAB_1014badb;
            }
          }
          else {
            lVar13 = EmitTemp(local_70,(uint *)local_64,(uint)pCVar20);
            if ((((-1 < lVar13) &&
                 (lVar13 = EmitTemp(this_16,(uint *)local_50[1],(uint)pCVar20), -1 < lVar13)) &&
                (lVar13 = EmitTemp(this_17,(uint *)local_50[2],(uint)pCVar20), -1 < lVar13)) &&
               ((lVar13 = EmitPositive(local_94,local_90,extraout_EDX_12,(uint *)local_50[1],
                                       (uint *)local_88,(uint)pCVar20), -1 < lVar13 &&
                (lVar13 = EmitInst(local_94,local_90,(uint)pCVar20 & 0xfffff | 0x20200000,
                                   (uint *)local_50[2],(uint *)local_50[1],(uint *)local_64,0x17),
                -1 < lVar13)))) {
              iVar14 = EmitLerp(local_94,local_90,(uint *)local_8c,
                                (uint *)(local_74->pad_0x0 + (int)pCVar20 * 4),(uint *)local_74,
                                (uint *)local_50[2],(uint)pCVar20);
              goto joined_r0x1014baa3;
            }
          }
        }
        break;
      case 0x19:
        pCVar6 = FindFunction(local_94,*(CNode **)(local_90 + 0x20),(char **)&local_80);
        if (pCVar6 != (CNode *)0x0) {
          *(int *)&this->field_0x38 = *(int *)&this->field_0x38 + 1;
          lVar13 = EmitFunction(this,(char *)(CCompiler *)local_80,pCVar6,
                                *(CNode **)(local_90 + 0x24),(uint *)local_8c,0,0);
          *(int *)&local_94->field_0x38 = *(int *)&local_94->field_0x38 + -1;
          goto LAB_1014c7f6;
        }
        Error((CCompiler *)0x0,(CNode *)this,(uint)local_90,(char *)0xdb6,
              "function \'%s\' missing implementation");
        break;
      case 0x1a:
        lVar13 = EmitIntrinsic(local_94,local_90,(uint *)local_8c);
LAB_1014c7f6:
        if (-1 < lVar13) {
LAB_1014c7fe:
          if (local_8c != (CCompiler *)0x0) goto LAB_1014c809;
        }
        break;
      default:
        pCVar6 = (CNode *)0x0;
        local_6c = pCVar8;
        goto LAB_1014cff9;
      }
    }
    else {
      if (local_5c == (CCompiler *)0x0) {
LAB_1014b592:
        if (local_6c != (CCompiler *)0x0) {
          pCVar8 = local_6c;
          pCVar5 = local_74;
          pCVar19 = (CCompiler *)0x0;
          goto LAB_1014b5a5;
        }
        goto LAB_1014b5be;
      }
      lVar13 = EmitExpression(this,(CNode *)local_5c,(uint *)local_88,(int)local_70);
      if (-1 < lVar13) {
        this = local_94;
        goto LAB_1014b592;
      }
    }
  }
  else {
    local_88 = (CCompiler *)StackAlloc(this,(uint)local_68);
    pCVar8 = extraout_ECX;
    if (local_88 != (CCompiler *)0x0) goto LAB_1014b4f6;
LAB_1014cac9:
    Error(pCVar8,(CNode *)this,(uint)local_90,(char *)0x0);
  }
LAB_1014d006:
  StackFree(local_94,(uint *)local_74);
  StackFree(local_94,(uint *)local_88);
LAB_1014d029:
  lVar13 = __security_check_cookie(local_c ^ (uint)auStack_98);
  return lVar13;
LAB_1014b822:
  pCVar5 = local_94;
LAB_1014cff9:
  Error(pCVar5,(CNode *)local_94,(uint)pCVar6,(char *)0x0);
  goto LAB_1014d006;
code_r0x1014bf6b:
  pCVar8 = (CCompiler *)(pCVar8->pad_0x0 + 4);
  local_68 = (CCompiler *)((int)local_68->pad_0x0 + 1);
  if (local_58 <= local_68) goto LAB_1014bf7f;
  goto LAB_1014bf46;
}

// ==========================================================================
// D3DXShader::CCompiler::EmitIntrinsic
// Address: 1014d0b4   Size: 28297 bytes
// Mangled: ?EmitIntrinsic@CCompiler@D3DXShader@@IAEJPAVCNode@2@PAI@Z
// ==========================================================================
/* WARNING: Type propagation algorithm not settling */
/* protected: long __thiscall D3DXShader::CCompiler::EmitIntrinsic(class D3DXShader::CNode
   *,unsigned int *) */

long __thiscall D3DXShader::CCompiler::EmitIntrinsic(CCompiler *this,CNode *param_1,uint *param_2)

{
  undefined8 *puVar1;
  CBaseProgram *pCVar2;
  undefined1 *puVar3;
  ulong uVar4;
  undefined4 uVar5;
  CCompiler *pCVar6;
  uint *puVar7;
  uint uVar8;
  long lVar9;
  CCompiler *pCVar10;
  CNode *pCVar11;
  CCompiler *pCVar12;
  undefined4 *puVar13;
  int iVar14;
  CCompiler *pCVar15;
  CD3DXNEW *unaff_ESI;
  CCompiler *pCVar16;
  uint unaff_EDI;
  uint *puVar17;
  double dVar18;
  double dVar19;
  uint uVar20;
  ulong uVar21;
  CCompiler *pCVar22;
  CCompiler *pCVar23;
  undefined1 local_598 [44];
  undefined **local_56c;
  undefined4 local_568;
  undefined4 local_564;
  undefined4 local_560;
  undefined4 local_55c;
  undefined4 local_558;
  undefined4 local_554;
  undefined4 local_550;
  undefined4 local_54c;
  uint local_548;
  undefined4 local_544;
  uint local_540;
  undefined4 local_53c;
  uint local_538;
  undefined4 local_534;
  undefined4 local_530;
  uint local_52c;
  uint local_528;
  uint local_524;
  uint local_520;
  uint local_51c;
  uint local_518;
  uint local_514;
  uint local_510;
  uint local_50c;
  uint local_508;
  uint local_504;
  uint local_500;
  uint local_4fc;
  uint local_4f8;
  uint local_4f4;
  undefined1 local_4f0 [8];
  uint local_4e8;
  undefined1 local_4e4 [8];
  undefined1 local_4dc [8];
  undefined1 local_4d4 [8];
  uint local_4cc;
  undefined1 local_4c8 [12];
  uint local_4bc;
  undefined1 local_4b8 [8];
  undefined1 local_4b0 [28];
  uint local_494;
  CNode *local_490;
  undefined1 local_48c [8];
  CCompiler *local_484;
  uint *local_480;
  CCompiler *local_47c;
  CCompiler *local_478;
  CCompiler *local_474;
  CCompiler *local_470;
  CCompiler *local_46c;
  CCompiler *local_468;
  CCompiler *local_464;
  CCompiler *local_460;
  CCompiler *local_45c;
  CCompiler *local_458;
  CCompiler *local_454;
  CCompiler *local_450;
  CCompiler *local_44c;
  int local_448;
  double local_444;
  double local_43c;
  double local_434;
  double local_42c;
  double local_424;
  double local_41c;
  undefined1 local_414 [24];
  undefined1 local_3fc [24];
  undefined1 local_3e4 [24];
  undefined1 local_3cc [40];
  undefined1 local_3a4 [32];
  undefined1 local_384 [32];
  undefined1 local_364 [32];
  undefined1 local_344 [32];
  undefined1 local_324 [32];
  undefined1 local_304 [28];
  undefined1 local_2e8 [156];
  undefined1 local_24c [16];
  undefined1 local_23c [24];
  undefined1 local_224 [136];
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined1 local_194 [16];
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  uint local_178;
  uint local_174;
  uint local_170;
  uint local_16c;
  uint local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined1 local_158 [20];
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  uint local_138;
  undefined4 local_134;
  undefined4 local_130;
  uint local_12c;
  undefined4 local_128;
  undefined4 local_124;
  uint local_120;
  undefined4 local_11c;
  undefined4 local_118;
  uint local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined1 local_108 [24];
  undefined1 local_f0 [8];
  undefined1 local_e8 [12];
  uint local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  uint local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  uint local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  uint local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  uint local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  uint local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  uint local_94 [2];
  undefined4 local_8c;
  uint local_88;
  undefined4 local_84;
  undefined4 local_80;
  uint local_7c;
  undefined4 local_78;
  undefined4 local_74;
  uint local_70;
  undefined4 local_6c;
  undefined4 local_68;
  CCompiler *local_64;
  uint local_60;
  undefined8 local_5c;
  uint *local_50 [8];
  CCompiler *local_30 [2];
  CCompiler *local_28 [4];
  CCompiler *local_18 [4];
  CCompiler *local_8;
  
  local_8 = (CCompiler *)(___security_cookie ^ (uint)(local_18 + 5));
  local_458 = (CCompiler *)param_2;
  local_450 = (CCompiler *)param_1;
  local_454 = this;
  if ((param_1 == (CNode *)0x0) || (*(int *)(param_1 + 4) != 0xd)) goto LAB_10153f2c;
  pCVar15 = (CCompiler *)(*(int *)(param_1 + 0x18) * *(int *)(param_1 + 0x14));
  local_490 = *(CNode **)(param_1 + 0x24);
  local_468 = pCVar15;
  if (*(int *)(param_1 + 0x1c) != 0x1a) goto LAB_10153f2c;
  local_534 = *(undefined4 *)((int)&this->field_0x18 + 4);
  local_28[0] = (CCompiler *)0x0;
  local_470 = (CCompiler *)0xe000000;
  local_44c = (CCompiler *)&DAT_00000004;
  local_28[1] = (CCompiler *)0x0;
  local_28[2] = (CCompiler *)0x0;
  local_28[3] = (CCompiler *)0x0;
  local_64 = (CCompiler *)0x0;
  local_60 = 0;
  local_5c = 0.0;
  local_18[0] = (CCompiler *)0x0;
  local_18[1] = (CCompiler *)0x0;
  local_18[2] = (CCompiler *)0x0;
  local_18[3] = (CCompiler *)0x0;
  local_530 = *(undefined4 *)((int)&this->field_0x60 + 4);
  local_484 = *(CCompiler **)(local_490 + 8);
  if (local_484 != (CCompiler *)0x0) {
    local_460 = (CCompiler *)0x0;
    do {
      local_464 = *(CCompiler **)&local_484->field_0x8;
      if (local_464 != (CCompiler *)0x0) {
        if ((CCompiler *)0xf < local_460) goto LAB_10153eec;
        local_45c = (CCompiler *)
                    (*(int *)&local_464->field_0x18 * *(int *)((int)&local_464->field_0x10 + 4));
        *(CCompiler **)((int)local_28 + (int)local_460) = local_464;
        *(CCompiler **)((int)&local_64 + (int)local_460) = local_45c;
        local_46c = operator_new(unaff_EDI,unaff_ESI);
        *(CCompiler **)((int)local_18 + (int)local_460) = local_46c;
        if (local_46c == (CCompiler *)0x0) goto LAB_10152ee9;
        local_448 = EmitExpression(this,(CNode *)local_464,(uint *)local_46c,0);
        pCVar12 = this;
        if (local_448 < 0) goto LAB_10153ef8;
        pCVar12 = (CCompiler *)0x0;
        if (local_45c != (CCompiler *)0x0) {
          local_464 = *(CCompiler **)(*(int *)&this->field_0x8 + 0x14);
          do {
            local_470 = (CCompiler *)
                        ((uint)local_470 &
                        **(uint **)(local_464->pad_0x0 +
                                   *(int *)(local_46c->pad_0x0 + (int)pCVar12 * 4) * 4));
            pCVar12 = (CCompiler *)(pCVar12->pad_0x0 + 1);
          } while (pCVar12 < local_45c);
          pCVar15 = local_468;
          this = local_454;
        }
      }
      local_460 = (CCompiler *)(local_44c->pad_0x0 + (int)local_460->pad_0x0);
      local_484 = *(CCompiler **)((int)&local_484->field_0x8 + 4);
    } while (local_484 != (CCompiler *)0x0);
  }
  pCVar10 = local_18[0];
  pCVar22 = local_64;
  pCVar23 = local_44c;
  pCVar12 = local_454;
  pCVar16 = (CCompiler *)0x0;
  pCVar6 = (CCompiler *)0x0;
  if (local_470 != (CCompiler *)0xe000000) {
    pCVar6 = local_470;
  }
  *(CCompiler **)((int)&this->field_0x60 + 4) = pCVar6;
  pCVar6 = local_18[1];
  switch(*(undefined4 *)(*(int *)(*(int *)&local_450->field_0x20 + 8) + 0x18)) {
  case 0:
    if (local_28[0] == (CCompiler *)0x0) break;
    if (local_458 == (CCompiler *)0x0) goto LAB_1014e08f;
    local_45c = (CCompiler *)Scratch(this,(uint)pCVar15);
    if (local_45c == (CCompiler *)0x0) goto LAB_10152ee9;
    pCVar12 = this;
    if (pCVar15 != (CCompiler *)0x0) {
      pCVar23 = local_45c;
      for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
          pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
        *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
        pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
      }
      pCVar23 = local_458;
      for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
          pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
        *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
        pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
      }
      pCVar12 = local_454;
    }
    local_448 = EmitInst(pCVar12,(CNode *)local_450,(uint)pCVar15 & 0xfffff | 0x10100000,
                         (uint *)local_45c,(uint *)local_18[0],(uint *)0x0,0);
    if (local_448 < 0) goto LAB_10153ef8;
    pCVar15 = (CCompiler *)((uint)pCVar15 & 0xfffff | 0x20100000);
    local_30[1] = local_18[0];
    pCVar23 = local_45c;
    pCVar22 = local_44c;
LAB_1014d351:
LAB_1014d358:
    pCVar10 = local_450;
LAB_1014d35e:
    local_448 = EmitInst(pCVar12,(CNode *)pCVar10,(ulong)pCVar15,(uint *)local_458,
                         (uint *)local_30[1],(uint *)pCVar23,(ulong)pCVar22);
LAB_1014d367:
    this = pCVar12;
    if (-1 < local_448) goto LAB_1014e08f;
    goto LAB_10153ef8;
  case 1:
    if (local_28[0] != (CCompiler *)0x0) {
      if (local_458 != (CCompiler *)0x0) {
        if (pCVar15 != (CCompiler *)0x0) {
          pCVar23 = local_458;
          for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
              pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
            *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
            pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
          }
          this = local_454;
        }
        pCVar12 = (CCompiler *)0x0;
        pCVar23 = local_458;
LAB_1014d3aa:
        local_448 = EmitASinACos(this,(CNode *)local_450,(uint *)local_18[0],(uint *)pCVar12,
                                 (uint *)pCVar23,(uint)pCVar15);
        goto joined_r0x10153ec5;
      }
LAB_1014e08f:
      local_45c = *(CCompiler **)(local_490 + 0xc);
      pCVar12 = this;
      if (local_45c != (CCompiler *)0x0) {
        local_490 = (CNode *)local_18;
        pCVar15 = local_44c;
        do {
          if (*(int *)&local_45c->field_0x8 != 0) {
            *(undefined4 *)((int)&this->field_0x18 + 4) = *(undefined4 *)local_490;
            local_448 = EmitExpression(this,*(CNode **)&local_45c->field_0x8,(uint *)0x0,0);
            if (local_448 < 0) goto LAB_10153ef8;
            pCVar15 = local_44c;
          }
          local_45c = *(CCompiler **)((int)&local_45c->field_0x8 + 4);
          local_490 = local_490 + (int)pCVar15;
        } while (local_45c != (CCompiler *)0x0);
      }
      local_448 = 0;
      goto LAB_10153ef8;
    }
    break;
  case 2:
    if (local_28[0] != (CCompiler *)0x0) {
      if (local_458 == (CCompiler *)0x0) goto LAB_1014e08f;
      if (local_64 == (CCompiler *)0x1) {
        local_4f0._0_4_ = 0xffffffff;
        local_4f0._4_4_ = 0xffffffff;
        *(undefined4 *)local_458->pad_0x0 = 0xffffffff;
        local_448 = EmitPositive(this,(CNode *)local_450,(uint *)local_4f0,(uint *)(local_4f0 + 4),
                                 (uint *)local_18[0],1);
        pCVar12 = this;
        if (-1 < local_448) {
          pCVar22 = (CCompiler *)0x17;
          pCVar23 = (CCompiler *)local_4f0;
          local_30[1] = (CCompiler *)(local_4f0 + 4);
          pCVar15 = (CCompiler *)0x20200001;
          goto LAB_1014d358;
        }
      }
      else if (local_64 == (CCompiler *)&DAT_00000002) {
        local_4e8 = 0xffffffff;
        local_4e4._0_4_ = 0xffffffff;
        local_4e4._4_4_ = 0xffffffff;
        local_448 = EmitTemp(this,(uint *)local_458,1);
        pCVar12 = this;
        if (-1 < local_448) {
          local_448 = EmitInst(this,(CNode *)local_450,0x20500001,&local_4e8,(uint *)local_18[0],
                               (uint *)(local_18[0]->pad_0x0 + 4),0);
          if (-1 < local_448) {
            local_448 = EmitPositive(this,(CNode *)local_450,(uint *)local_4e4,
                                     (uint *)(local_4e4 + 4),&local_4e8,1);
            if (-1 < local_448) {
              local_30[1] = (CCompiler *)local_4e4;
              local_30[0] = (CCompiler *)(local_4e4 + 4);
LAB_1014d4f1:
              pCVar22 = (CCompiler *)0x17;
              pCVar15 = (CCompiler *)0x20200001;
              pCVar12 = this;
              pCVar23 = local_458;
              goto LAB_1014d4fd;
            }
          }
        }
      }
      else if (local_64 == (CCompiler *)0x3) {
        local_4fc = 0xffffffff;
        local_4f8 = 0xffffffff;
        local_4dc._0_4_ = 0xffffffff;
        local_448 = EmitTemp(this,(uint *)(local_4dc + 4),1);
        pCVar12 = this;
        if (-1 < local_448) {
          local_448 = EmitTemp(this,(uint *)local_458,1);
          if (-1 < local_448) {
            local_448 = EmitInst(this,(CNode *)local_450,0x20500001,&local_4fc,(uint *)local_18[0],
                                 (uint *)(local_18[0]->pad_0x0 + 4),0);
            if (-1 < local_448) {
              local_448 = EmitInst(this,(CNode *)local_450,0x20500001,&local_4f8,&local_4fc,
                                   (uint *)&local_18[0]->field_0x8,0);
              if (-1 < local_448) {
                local_448 = EmitPositive(this,(CNode *)local_450,(uint *)local_4dc,
                                         (uint *)(local_4dc + 4),&local_4f8,1);
                if (-1 < local_448) {
                  local_30[1] = (CCompiler *)local_4dc;
                  local_30[0] = (CCompiler *)(local_4dc + 4);
                  goto LAB_1014d4f1;
                }
              }
            }
          }
        }
      }
      else {
        pCVar15 = (CCompiler *)Scratch(this,(int)local_64 * 3);
        pCVar12 = local_454;
        if (pCVar15 == (CCompiler *)0x0) goto LAB_10152ee9;
        do {
          local_28[(int)(pCVar16->pad_0x0 + 1)] = pCVar15;
          pCVar16 = (CCompiler *)(pCVar16->pad_0x0 + 1);
          pCVar15 = (CCompiler *)((int)pCVar15->pad_0x0 + local_64 * 4);
        } while (pCVar16 < (CCompiler *)0x3);
        if (local_64 != (CCompiler *)0x0) {
          pCVar23 = local_28[1];
          for (pCVar15 = local_64; pCVar15 != (CCompiler *)0x0;
              pCVar15 = (CCompiler *)((int)&pCVar15[-1].field_0xb0 + 7)) {
            *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
            pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
          }
          if (local_64 != (CCompiler *)0x0) {
            pCVar23 = local_28[2];
            for (pCVar15 = local_64; pCVar15 != (CCompiler *)0x0;
                pCVar15 = (CCompiler *)((int)&pCVar15[-1].field_0xb0 + 7)) {
              *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
              pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
            }
            if (local_64 != (CCompiler *)0x0) {
              pCVar23 = local_28[3];
              for (pCVar15 = local_64; pCVar15 != (CCompiler *)0x0;
                  pCVar15 = (CCompiler *)((int)&pCVar15[-1].field_0xb0 + 7)) {
                *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
                pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
              }
            }
          }
        }
        local_448 = EmitTemp(local_454,(uint *)local_4b0,1);
        if (((-1 < local_448) && (local_448 = EmitTemp(pCVar12,(uint *)local_4d4,1), -1 < local_448)
            ) && (local_448 = EmitTemp(pCVar12,(uint *)local_458,1), -1 < local_448)) {
          local_460 = (CCompiler *)((uint)local_64 & 0xfffff);
          local_448 = EmitInst(pCVar12,(CNode *)local_450,(uint)local_460 | 0x20500000,
                               (uint *)local_28[1],(uint *)local_18[0],(uint *)local_18[0],
                               (ulong)local_44c);
          if (-1 < local_448) {
            local_448 = EmitInst(pCVar12,(CNode *)local_450,(uint)local_460 | 0x10100000,
                                 (uint *)local_28[2],(uint *)local_28[1],(uint *)0x0,8);
            if (-1 < local_448) {
              local_448 = EmitInst(pCVar12,(CNode *)local_450,(uint)local_460 | 0x20300000,
                                   (uint *)local_28[3],(uint *)local_28[2],(uint *)local_28[1],0x17)
              ;
              if (-1 < local_448) {
                local_448 = EmitInst(pCVar12,(CNode *)local_450,(uint)local_460 | 0x50000000,
                                     (uint *)local_4b0,(uint *)local_28[3],(uint *)local_28[3],6);
                if (-1 < local_448) {
                  local_448 = EmitInst(pCVar12,(CNode *)local_450,0x10100001,(uint *)local_4d4,
                                       (uint *)local_4b0,(uint *)0x0,10);
                  if (-1 < local_448) {
                    pCVar22 = (CCompiler *)0x17;
                    local_30[1] = (CCompiler *)local_4b0;
                    local_30[0] = (CCompiler *)local_4d4;
                    pCVar15 = (CCompiler *)0x20300001;
                    pCVar23 = local_458;
                    goto LAB_1014d4fd;
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_10153ef8;
    }
    break;
  case 3:
    if (local_28[0] != (CCompiler *)0x0) {
      if (local_458 != (CCompiler *)0x0) {
        local_4b8._4_4_ = 0xffffffff;
        local_4d4._4_4_ = 0xffffffff;
        *(undefined4 *)local_458->pad_0x0 = 0xffffffff;
        local_448 = EmitInst(this,(CNode *)local_450,(uint)local_64 & 0xfffff | 0x50000000,
                             (uint *)(local_4b8 + 4),(uint *)local_18[0],(uint *)local_18[0],
                             (ulong)local_44c);
        pCVar12 = this;
        if (-1 < local_448) {
          local_448 = EmitInst(this,(CNode *)local_450,0x10100001,(uint *)(local_4d4 + 4),
                               (uint *)(local_4b8 + 4),(uint *)0x0,8);
          if (-1 < local_448) {
            local_30[1] = (CCompiler *)(local_4b8 + 4);
            local_30[0] = (CCompiler *)(local_4d4 + 4);
            goto LAB_1014d4f1;
          }
        }
        goto LAB_10153ef8;
      }
      goto LAB_1014e08f;
    }
    break;
  case 4:
    if (local_28[0] != (CCompiler *)0x0) {
      if (local_458 != (CCompiler *)0x0) {
        if (pCVar15 != (CCompiler *)0x0) {
          pCVar23 = local_458;
          for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
              pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
            *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
            pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
          }
          this = local_454;
        }
        pCVar12 = local_458;
        pCVar23 = (CCompiler *)0x0;
        goto LAB_1014d3aa;
      }
      goto LAB_1014e08f;
    }
    break;
  case 5:
    if (local_28[0] != (CCompiler *)0x0) {
      if (local_458 != (CCompiler *)0x0) {
        if (pCVar15 != (CCompiler *)0x0) {
          pCVar23 = local_458;
          for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
              pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
            *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
            pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
          }
          this = local_454;
        }
        pCVar12 = (CCompiler *)0x0;
LAB_1014d906:
        local_448 = EmitATan2(this,(CNode *)local_450,(uint *)local_18[0],(uint *)pCVar12,
                              (uint *)local_458,(uint)pCVar15);
        goto joined_r0x10153ec5;
      }
      goto LAB_1014e08f;
    }
    break;
  case 6:
    if ((local_28[0] != (CCompiler *)0x0) && (local_28[1] != (CCompiler *)0x0)) {
      if (local_458 != (CCompiler *)0x0) {
        if (pCVar15 != (CCompiler *)0x0) {
          pCVar23 = local_458;
          for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
              pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
            *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
            pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
          }
          this = local_454;
        }
        pCVar12 = local_18[1];
        goto LAB_1014d906;
      }
      goto LAB_1014e08f;
    }
    break;
  case 7:
    if (local_28[0] != (CCompiler *)0x0) {
      if (local_458 != (CCompiler *)0x0) {
        local_45c = (CCompiler *)Scratch(this,(int)pCVar15 * 2);
        if (local_45c != (CCompiler *)0x0) {
          local_460 = (CCompiler *)(local_45c->pad_0x0 + (int)pCVar15 * 4);
          pCVar12 = this;
          if (pCVar15 != (CCompiler *)0x0) {
            pCVar12 = local_45c;
            for (uVar20 = (uint)pCVar15 & 0x3fffffff; uVar20 != 0; uVar20 = uVar20 - 1) {
              *(undefined4 *)pCVar12->pad_0x0 = 0xffffffff;
              pCVar12 = (CCompiler *)(pCVar12->pad_0x0 + 4);
            }
            pCVar12 = local_460;
            for (uVar20 = (uint)pCVar15 & 0x3fffffff; uVar20 != 0; uVar20 = uVar20 - 1) {
              *(undefined4 *)pCVar12->pad_0x0 = 0xffffffff;
              pCVar12 = (CCompiler *)(pCVar12->pad_0x0 + 4);
            }
            pCVar23 = local_458;
            for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
                pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
              *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
              pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
            }
            pCVar12 = local_454;
          }
          local_448 = EmitInst(pCVar12,(CNode *)local_450,(uint)pCVar15 & 0xfffff | 0x10100000,
                               (uint *)local_45c,(uint *)local_18[0],(uint *)0x0,0);
          if (-1 < local_448) {
            uVar21 = 0x14;
            uVar4 = (uint)pCVar15 & 0xfffff | 0x10400000;
LAB_1014d9fd:
            local_448 = EmitInst(pCVar12,(CNode *)local_450,uVar4,(uint *)local_460,
                                 (uint *)local_45c,(uint *)0x0,uVar21);
            if (-1 < local_448) {
              pCVar22 = (CCompiler *)&DAT_00000002;
              local_30[1] = local_18[0];
              pCVar23 = local_460;
LAB_1014da34:
              pCVar15 = (CCompiler *)((uint)pCVar15 & 0xfffff | 0x20400000);
              goto LAB_1014d351;
            }
          }
          goto LAB_10153ef8;
        }
        goto LAB_10152ee9;
      }
      goto LAB_1014e08f;
    }
    break;
  case 8:
    if (((local_28[0] != (CCompiler *)0x0) && (local_28[1] != (CCompiler *)0x0)) &&
       (local_28[2] != (CCompiler *)0x0)) {
      if (local_458 == (CCompiler *)0x0) goto LAB_1014e08f;
      local_45c = (CCompiler *)Scratch(this,(uint)pCVar15);
      if (local_45c == (CCompiler *)0x0) goto LAB_10152ee9;
      if (pCVar15 != (CCompiler *)0x0) {
        pCVar23 = local_45c;
        for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
            pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
          *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
          pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
        }
        pCVar23 = local_458;
        for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
            pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
          *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
          pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
        }
        this = local_454;
      }
      uVar20 = (uint)pCVar15 & 0xfffff;
      local_448 = EmitInst(this,(CNode *)local_450,uVar20 | 0x20100000,(uint *)local_45c,
                           (uint *)local_18[0],(uint *)local_18[1],0);
      pCVar12 = this;
      if (local_448 < 0) goto LAB_10153ef8;
      pCVar22 = (CCompiler *)0x0;
      local_30[1] = local_45c;
      pCVar23 = local_18[2];
LAB_1014dadb:
      pCVar15 = (CCompiler *)(uVar20 | 0x20000000);
      pCVar12 = this;
      goto LAB_1014d351;
    }
    break;
  case 9:
    if (local_28[0] != (CCompiler *)0x0) {
      local_448 = EmitClip(this,(CNode *)local_450,(uint *)local_18[0],(uint)local_64);
joined_r0x10153ec5:
      pCVar12 = this;
      if (local_448 < 0) goto LAB_10153ef8;
      goto LAB_1014e08f;
    }
    break;
  case 10:
    if (local_28[0] != (CCompiler *)0x0) {
      if (local_458 != (CCompiler *)0x0) {
        if (pCVar15 != (CCompiler *)0x0) {
          pCVar23 = local_458;
          for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
              pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
            *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
            pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
          }
          this = local_454;
        }
        pCVar12 = (CCompiler *)0x0;
        pCVar23 = local_458;
LAB_1014db35:
        local_448 = EmitSinCos(this,(CNode *)local_450,(uint *)local_18[0],(uint *)pCVar12,
                               (uint *)pCVar23,(uint)pCVar15);
        goto joined_r0x10153ec5;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0xb:
    if (local_28[0] != (CCompiler *)0x0) {
      if (local_458 == (CCompiler *)0x0) goto LAB_1014e08f;
      dVar19 = 2.0;
      pCVar2 = *(CBaseProgram **)&this->field_0x8;
      __libm_sse2_log_precise();
      local_45c = (CCompiler *)
                  CBaseProgram::AddArgument
                            (pCVar2,*(uint *)pCVar2[3].pad_0x0,0,0,
                             (double)CONCAT44(unaff_EDI,(int)((ulonglong)(1.0 / dVar19) >> 0x20)));
      local_464 = (CCompiler *)
                  CBaseProgram::AddArgument
                            (*(CBaseProgram **)&this->field_0x8,
                             *(uint *)(*(CBaseProgram **)&this->field_0x8)[3].pad_0x0,0,0,
                             (double)CONCAT44(unaff_EDI,0x3fe00000));
      puVar7 = Scratch(this,(int)pCVar15 * 7);
      if (puVar7 == (uint *)0x0) goto LAB_10152ee9;
      uVar20 = 0;
      do {
        local_50[uVar20 + 7] = puVar7;
        uVar20 = uVar20 + 1;
        puVar7 = puVar7 + (int)pCVar15;
      } while (uVar20 < 7);
      pCVar23 = (CCompiler *)0x0;
      pCVar12 = this;
      if (pCVar15 != (CCompiler *)0x0) {
        if ((pCVar15 < local_44c) ||
           ((local_28[3] <= (CCompiler *)(local_28[2]->pad_0x0 + (int)pCVar15 * 4 + -4) &&
            (local_28[2] <= (CCompiler *)(local_28[3]->pad_0x0 + (int)pCVar15 * 4 + -4))))) {
LAB_1014dc44:
          puVar13 = (undefined4 *)(local_28[3]->pad_0x0 + (int)pCVar23 * 4);
          iVar14 = (int)pCVar15 - (int)pCVar23;
          do {
            *(CCompiler **)((int)puVar13 + ((int)local_28[2] - (int)local_28[3])) = local_45c;
            *puVar13 = local_464;
            puVar13 = puVar13 + 1;
            iVar14 = iVar14 + -1;
          } while (iVar14 != 0);
          pCVar15 = local_468;
        }
        else {
          do {
            pCVar23 = (CCompiler *)(local_44c->pad_0x0 + (int)pCVar23->pad_0x0);
          } while (pCVar23 < (CCompiler *)((uint)pCVar15 & 0xfffffffc));
          uVar8 = (uint)pCVar15 & 0x3ffffffc;
          pCVar12 = local_28[2];
          for (uVar20 = (uint)pCVar15 & 0x3ffffffc; uVar20 != 0; uVar20 = uVar20 - 1) {
            *(CCompiler **)pCVar12->pad_0x0 = local_45c;
            pCVar12 = (CCompiler *)(pCVar12->pad_0x0 + 4);
          }
          pCVar12 = local_28[3];
          for (; uVar8 != 0; uVar8 = uVar8 - 1) {
            *(CCompiler **)pCVar12->pad_0x0 = local_464;
            pCVar12 = (CCompiler *)(pCVar12->pad_0x0 + 4);
          }
          local_460 = pCVar23;
          if (pCVar23 < pCVar15) goto LAB_1014dc44;
        }
        puVar7 = local_50[7];
        for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
            pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
          *puVar7 = 0xffffffff;
          puVar7 = puVar7 + 1;
        }
        pCVar23 = local_30[0];
        for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
            pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
          *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
          pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
        }
        pCVar23 = local_30[1];
        for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
            pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
          *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
          pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
        }
        pCVar23 = local_28[0];
        for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
            pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
          *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
          pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
        }
        pCVar23 = local_28[1];
        for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
            pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
          *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
          pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
        }
        pCVar23 = local_458;
        for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
            pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
          *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
          pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
        }
        pCVar12 = local_454;
      }
      uVar20 = (uint)pCVar15 & 0xfffff;
      local_464 = (CCompiler *)(uVar20 | 0x20500000);
      local_448 = EmitInst(pCVar12,(CNode *)local_450,(ulong)local_464,local_50[7],
                           (uint *)local_18[0],(uint *)local_28[2],0);
      if (-1 < local_448) {
        local_45c = (CCompiler *)(uVar20 | 0x10500000);
        local_448 = EmitInst(pCVar12,(CNode *)local_450,(ulong)local_45c,(uint *)local_30[0],
                             local_50[7],(uint *)0x0,(ulong)local_44c);
        if (-1 < local_448) {
          local_448 = EmitInst(pCVar12,(CNode *)local_450,uVar20 | 0x10100000,(uint *)local_30[1],
                               local_50[7],(uint *)0x0,0);
          if (-1 < local_448) {
            local_448 = EmitInst(pCVar12,(CNode *)local_450,(ulong)local_45c,(uint *)local_28[0],
                                 (uint *)local_30[1],(uint *)0x0,(ulong)local_44c);
            pCVar10 = local_450;
            if (-1 < local_448) {
              local_448 = EmitInst(pCVar12,(CNode *)local_450,uVar20 | 0x20400000,
                                   (uint *)local_28[1],(uint *)local_30[0],(uint *)local_28[0],
                                   (ulong)local_44c);
              if (-1 < local_448) {
                pCVar15 = local_464;
                local_30[1] = local_28[1];
                pCVar23 = local_28[3];
                pCVar22 = local_44c;
                goto LAB_1014d35e;
              }
            }
          }
        }
      }
      goto LAB_10153ef8;
    }
    break;
  case 0xc:
    if ((local_28[0] != (CCompiler *)0x0) && (local_28[1] != (CCompiler *)0x0)) {
      if (local_458 != (CCompiler *)0x0) {
        local_138 = *(uint *)(local_18[0]->pad_0x0 + 4);
        local_134 = *(undefined4 *)&local_18[0]->field_0x8;
        local_130 = *(undefined4 *)local_18[0]->pad_0x0;
        local_12c = *(uint *)&local_18[1]->field_0x8;
        local_128 = *(undefined4 *)local_18[1]->pad_0x0;
        local_124 = *(undefined4 *)(local_18[1]->pad_0x0 + 4);
        local_120 = *(uint *)&local_18[0]->field_0x8;
        local_11c = *(undefined4 *)local_18[0]->pad_0x0;
        local_118 = *(undefined4 *)(local_18[0]->pad_0x0 + 4);
        local_114 = *(uint *)(local_18[1]->pad_0x0 + 4);
        local_110 = *(undefined4 *)&local_18[1]->field_0x8;
        local_10c = *(undefined4 *)local_18[1]->pad_0x0;
        local_224._132_4_ = 0xffffffff;
        uStack_19c = 0xffffffff;
        uStack_198 = 0xffffffff;
        local_224._72_4_ = 0xffffffff;
        local_224._76_4_ = 0xffffffff;
        local_224._80_4_ = 0xffffffff;
        local_194._0_4_ = 0xffffffff;
        local_194._4_4_ = 0xffffffff;
        local_194._8_4_ = 0xffffffff;
        *(undefined4 *)local_458->pad_0x0 = 0xffffffff;
        *(undefined4 *)(local_458->pad_0x0 + 4) = 0xffffffff;
        *(undefined4 *)&local_458->field_0x8 = 0xffffffff;
        local_45c = (CCompiler *)((uint)pCVar15 & 0xfffff | 0x20500000);
        local_448 = EmitInst(local_454,(CNode *)local_450,(ulong)local_45c,
                             (uint *)(local_224 + 0x84),&local_138,&local_12c,0);
        if (-1 < local_448) {
          local_448 = EmitInst(pCVar12,(CNode *)local_450,(ulong)local_45c,
                               (uint *)(local_224 + 0x48),&local_120,&local_114,0);
          if (-1 < local_448) {
            local_448 = EmitInst(pCVar12,(CNode *)local_450,(uint)pCVar15 & 0xfffff | 0x10100000,
                                 (uint *)local_194,(uint *)(local_224 + 0x48),(uint *)0x0,0);
            if (-1 < local_448) {
              pCVar22 = (CCompiler *)0x0;
              local_30[1] = (CCompiler *)(local_224 + 0x84);
              pCVar23 = (CCompiler *)local_194;
              goto LAB_1014da34;
            }
          }
        }
        goto LAB_10153ef8;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0xd:
    if (local_28[0] != (CCompiler *)0x0) {
      if (local_458 != (CCompiler *)0x0) {
        if (pCVar15 != (CCompiler *)0x0) {
          pCVar23 = local_458;
          for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
              pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
            *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
            pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
          }
          this = local_454;
        }
        uVar20 = (uint)pCVar15 & 0xfffff | 0x10d00000;
LAB_1014df8e:
        pCVar23 = (CCompiler *)0x0;
LAB_1014df8f:
        pCVar6 = (CCompiler *)0x0;
LAB_1014df93:
LAB_1014df95:
LAB_1014df96:
        local_448 = EmitInst(this,(CNode *)local_450,uVar20,(uint *)local_458,(uint *)pCVar10,
                             (uint *)pCVar6,(ulong)pCVar23);
        goto joined_r0x10153ec5;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0xe:
    if (local_28[0] != (CCompiler *)0x0) {
      if (local_458 != (CCompiler *)0x0) {
        if (pCVar15 != (CCompiler *)0x0) {
          pCVar23 = local_458;
          for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
              pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
            *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
            pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
          }
          this = local_454;
        }
        uVar20 = (uint)pCVar15 & 0xfffff | 0x10e00000;
        goto LAB_1014df8e;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0xf:
    if (local_28[0] != (CCompiler *)0x0) {
      if (local_458 != (CCompiler *)0x0) {
        local_45c = (CCompiler *)
                    CBaseProgram::AddArgument
                              (*(CBaseProgram **)&this->field_0x8,
                               *(uint *)(*(CBaseProgram **)&this->field_0x8)[3].pad_0x0,0,0,
                               (double)CONCAT44(unaff_EDI,0x404ca5dc));
        pCVar6 = (CCompiler *)Scratch(this,(uint)pCVar15);
        if (pCVar6 != (CCompiler *)0x0) {
          if (pCVar15 != (CCompiler *)0x0) {
            pCVar12 = local_45c;
LAB_1014e02b:
            pCVar22 = pCVar6;
            for (pCVar23 = pCVar15; pCVar23 != (CCompiler *)0x0;
                pCVar23 = (CCompiler *)((int)&pCVar23[-1].field_0xb0 + 7)) {
              *(CCompiler **)pCVar22->pad_0x0 = pCVar12;
              pCVar22 = (CCompiler *)(pCVar22->pad_0x0 + 4);
            }
LAB_1014e031:
            pCVar23 = local_458;
            for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
                pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
              *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
              pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
            }
            this = local_454;
          }
LAB_1014e044:
          pCVar10 = local_18[0];
          goto LAB_1014e049;
        }
        goto LAB_10152ee9;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x10:
    if (local_28[0] != (CCompiler *)0x0) {
      if (local_458 != (CCompiler *)0x0) {
        if (local_64 != (CCompiler *)0x1) {
          if (*(int *)((int)&local_28[0]->field_0x10 + 4) == 2) {
            local_e8._0_4_ = 0xffffffff;
            local_e8._4_4_ = 0xffffffff;
            local_e8._8_4_ = 0xffffffff;
            if (pCVar15 != (CCompiler *)0x0) {
              pCVar23 = local_458;
              for (; pCVar15 != (CCompiler *)0x0;
                  pCVar15 = (CCompiler *)((int)&pCVar15[-1].field_0xb0 + 7)) {
                *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
                pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
              }
            }
            local_548 = *(uint *)local_18[0]->pad_0x0;
            local_540 = *(uint *)((int)&local_18[0]->field_0x8 + 4);
            local_544 = *(undefined4 *)(local_18[0]->pad_0x0 + 4);
            local_53c = *(undefined4 *)&local_18[0]->field_0x8;
            local_448 = EmitInst(local_454,(CNode *)local_450,0x20500002,(uint *)local_e8,&local_548
                                 ,&local_540,0);
            if (-1 < local_448) {
              local_448 = EmitInst(pCVar12,(CNode *)local_450,0x10100001,(uint *)(local_e8 + 8),
                                   (uint *)(local_e8 + 4),(uint *)0x0,0);
              if (-1 < local_448) {
                pCVar22 = (CCompiler *)0x0;
                local_30[1] = (CCompiler *)(local_e8 + 8);
                local_30[0] = (CCompiler *)local_e8;
LAB_1014e1cd:
                pCVar15 = (CCompiler *)0x20400001;
                pCVar23 = local_458;
                goto LAB_1014d4fd;
              }
            }
          }
          else if (*(int *)((int)&local_28[0]->field_0x10 + 4) == 3) {
            local_224._96_4_ = 0xffffffff;
            local_224._100_4_ = 0xffffffff;
            local_224._104_4_ = 0xffffffff;
            local_224._120_4_ = 0xffffffff;
            local_224._124_4_ = 0xffffffff;
            local_224._128_4_ = 0xffffffff;
            local_448 = EmitTemp(local_454,(uint *)(local_224 + 0x6c),3);
            if (-1 < local_448) {
              local_448 = EmitTemp(pCVar12,(uint *)(local_224 + 0x54),3);
              if (-1 < local_448) {
                local_448 = EmitTemp(pCVar12,(uint *)local_458,(uint)pCVar15);
                if (-1 < local_448) {
                  local_a0 = *(uint *)&local_18[0]->field_0x10;
                  local_9c = *(undefined4 *)((int)&local_18[0]->field_0x18 + 4);
                  local_98 = *(undefined4 *)(local_18[0]->pad_0x0 + 4);
                  local_dc = *(uint *)&local_18[0]->field_0x20;
                  local_d8 = *(undefined4 *)&local_18[0]->field_0x8;
                  local_d4 = *(undefined4 *)((int)&local_18[0]->field_0x10 + 4);
                  local_448 = EmitInst(pCVar12,(CNode *)local_450,0x20500003,
                                       (uint *)(local_224 + 0x60),&local_a0,&local_dc,0);
                  if (-1 < local_448) {
                    local_a0 = *(uint *)((int)&local_18[0]->field_0x18 + 4);
                    local_9c = *(undefined4 *)(local_18[0]->pad_0x0 + 4);
                    local_98 = *(undefined4 *)&local_18[0]->field_0x10;
                    local_dc = *(uint *)((int)&local_18[0]->field_0x10 + 4);
                    local_d8 = *(undefined4 *)&local_18[0]->field_0x20;
                    local_d4 = *(undefined4 *)&local_18[0]->field_0x8;
                    local_448 = EmitInst(pCVar12,(CNode *)local_450,0x20500003,
                                         (uint *)(local_224 + 0x78),&local_a0,&local_dc,0);
                    if (-1 < local_448) {
                      local_448 = EmitInst(pCVar12,(CNode *)local_450,0x10100003,
                                           (uint *)(local_224 + 0x6c),(uint *)(local_224 + 0x78),
                                           (uint *)0x0,0);
                      if (-1 < local_448) {
                        local_448 = EmitInst(pCVar12,(CNode *)local_450,0x20400003,
                                             (uint *)(local_224 + 0x54),(uint *)(local_224 + 0x60),
                                             (uint *)(local_224 + 0x6c),0);
                        if (-1 < local_448) {
                          local_a0 = *(uint *)local_18[0]->pad_0x0;
                          local_9c = *(undefined4 *)((int)&local_18[0]->field_0x8 + 4);
                          local_98 = *(undefined4 *)&local_18[0]->field_0x18;
                          local_448 = EmitInst(pCVar12,(CNode *)local_450,0x50000003,
                                               (uint *)local_458,(uint *)(local_224 + 0x54),
                                               &local_a0,0);
                          this = pCVar12;
                          goto joined_r0x10153ec5;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else {
            if (*(CCompiler **)((int)&local_28[0]->field_0x10 + 4) != local_44c) goto LAB_1014e08f;
            puVar13 = (undefined4 *)(local_2e8 + 0x3c);
            for (iVar14 = 0xc; iVar14 != 0; iVar14 = iVar14 + -1) {
              *puVar13 = 0xffffffff;
              puVar13 = puVar13 + 1;
            }
            local_448 = EmitTemp(local_454,(uint *)(local_224 + 0x18),0xc);
            if (-1 < local_448) {
              local_448 = EmitTemp(pCVar12,(uint *)(local_2e8 + 0x6c),0xc);
              if (-1 < local_448) {
                local_448 = EmitTemp(pCVar12,(uint *)(local_2e8 + 0xc),0xc);
                if (-1 < local_448) {
                  local_448 = EmitTemp(pCVar12,(uint *)local_108,(uint)local_44c);
                  if (-1 < local_448) {
                    local_448 = EmitTemp(pCVar12,(uint *)local_458,(uint)pCVar15);
                    if (-1 < local_448) {
                      local_94[0] = *(uint *)&local_18[0]->field_0x28;
                      local_94[1] = *(uint *)&local_18[0]->field_0x38;
                      local_8c = *(undefined4 *)&local_18[0]->field_0x18;
                      local_88 = *(uint *)&local_18[0]->field_0x38;
                      local_84 = *(undefined4 *)&local_18[0]->field_0x8;
                      local_80 = *(undefined4 *)&local_18[0]->field_0x28;
                      local_7c = *(uint *)&local_18[0]->field_0x18;
                      local_78 = *(undefined4 *)&local_18[0]->field_0x38;
                      local_74 = *(undefined4 *)&local_18[0]->field_0x8;
                      local_70 = *(uint *)&local_18[0]->field_0x28;
                      local_6c = *(undefined4 *)&local_18[0]->field_0x8;
                      local_68 = *(undefined4 *)&local_18[0]->field_0x18;
                      local_d0 = *(uint *)((int)&local_18[0]->field_0x38 + 4);
                      local_cc = *(undefined4 *)((int)&local_18[0]->field_0x18 + 4);
                      local_c8 = *(undefined4 *)((int)&local_18[0]->field_0x28 + 4);
                      local_c4 = *(uint *)((int)&local_18[0]->field_0x28 + 4);
                      local_c0 = *(undefined4 *)((int)&local_18[0]->field_0x38 + 4);
                      local_bc = *(undefined4 *)((int)&local_18[0]->field_0x8 + 4);
                      local_b8 = *(uint *)((int)&local_18[0]->field_0x38 + 4);
                      local_b4 = *(undefined4 *)((int)&local_18[0]->field_0x8 + 4);
                      local_b0 = *(undefined4 *)((int)&local_18[0]->field_0x18 + 4);
                      local_ac = *(uint *)((int)&local_18[0]->field_0x18 + 4);
                      local_a8 = *(undefined4 *)((int)&local_18[0]->field_0x28 + 4);
                      local_a4 = *(undefined4 *)((int)&local_18[0]->field_0x8 + 4);
                      local_448 = EmitInst(pCVar12,(CNode *)local_450,0x20500003,
                                           (uint *)(local_2e8 + 0x3c),local_94,&local_d0,0);
                      if (-1 < local_448) {
                        local_448 = EmitInst(pCVar12,(CNode *)local_450,0x20500003,
                                             (uint *)(local_2e8 + 0x48),&local_88,&local_c4,0);
                        if (-1 < local_448) {
                          local_448 = EmitInst(pCVar12,(CNode *)local_450,0x20500003,
                                               (uint *)(local_2e8 + 0x54),&local_7c,&local_b8,0);
                          if (-1 < local_448) {
                            local_448 = EmitInst(pCVar12,(CNode *)local_450,0x20500003,
                                                 (uint *)(local_2e8 + 0x60),&local_70,&local_ac,0);
                            if (-1 < local_448) {
                              local_94[0] = *(uint *)&local_18[0]->field_0x38;
                              local_94[1] = *(uint *)&local_18[0]->field_0x18;
                              local_8c = *(undefined4 *)&local_18[0]->field_0x28;
                              local_88 = *(uint *)&local_18[0]->field_0x28;
                              local_84 = *(undefined4 *)&local_18[0]->field_0x38;
                              local_80 = *(undefined4 *)&local_18[0]->field_0x8;
                              local_7c = *(uint *)&local_18[0]->field_0x38;
                              local_78 = *(undefined4 *)&local_18[0]->field_0x8;
                              local_74 = *(undefined4 *)&local_18[0]->field_0x18;
                              local_70 = *(uint *)&local_18[0]->field_0x18;
                              local_6c = *(undefined4 *)&local_18[0]->field_0x28;
                              local_68 = *(undefined4 *)&local_18[0]->field_0x8;
                              local_d0 = *(uint *)((int)&local_18[0]->field_0x28 + 4);
                              local_cc = *(undefined4 *)((int)&local_18[0]->field_0x38 + 4);
                              local_c8 = *(undefined4 *)((int)&local_18[0]->field_0x18 + 4);
                              local_c4 = *(uint *)((int)&local_18[0]->field_0x38 + 4);
                              local_c0 = *(undefined4 *)((int)&local_18[0]->field_0x8 + 4);
                              local_bc = *(undefined4 *)((int)&local_18[0]->field_0x28 + 4);
                              local_b8 = *(uint *)((int)&local_18[0]->field_0x18 + 4);
                              local_b4 = *(undefined4 *)((int)&local_18[0]->field_0x38 + 4);
                              local_b0 = *(undefined4 *)((int)&local_18[0]->field_0x8 + 4);
                              local_ac = *(uint *)((int)&local_18[0]->field_0x28 + 4);
                              local_a8 = *(undefined4 *)((int)&local_18[0]->field_0x8 + 4);
                              local_a4 = *(undefined4 *)((int)&local_18[0]->field_0x18 + 4);
                              local_448 = EmitInst(pCVar12,(CNode *)local_450,0x20500003,
                                                   (uint *)(local_224 + 0x18),local_94,&local_d0,0);
                              if (-1 < local_448) {
                                local_448 = EmitInst(pCVar12,(CNode *)local_450,0x20500003,
                                                     (uint *)(local_224 + 0x24),&local_88,&local_c4,
                                                     0);
                                if (-1 < local_448) {
                                  local_448 = EmitInst(pCVar12,(CNode *)local_450,0x20500003,
                                                       (uint *)(local_224 + 0x30),&local_7c,
                                                       &local_b8,0);
                                  if (-1 < local_448) {
                                    local_448 = EmitInst(pCVar12,(CNode *)local_450,0x20500003,
                                                         (uint *)(local_224 + 0x3c),&local_70,
                                                         &local_ac,0);
                                    if (-1 < local_448) {
                                      local_448 = EmitInst(pCVar12,(CNode *)local_450,0x10100003,
                                                           (uint *)(local_2e8 + 0x6c),
                                                           (uint *)(local_224 + 0x18),(uint *)0x0,0)
                                      ;
                                      if (-1 < local_448) {
                                        local_448 = EmitInst(pCVar12,(CNode *)local_450,0x10100003,
                                                             (uint *)(local_2e8 + 0x78),
                                                             (uint *)(local_224 + 0x24),(uint *)0x0,
                                                             0);
                                        if (-1 < local_448) {
                                          local_448 = EmitInst(pCVar12,(CNode *)local_450,0x10100003
                                                               ,(uint *)(local_2e8 + 0x84),
                                                               (uint *)(local_224 + 0x30),
                                                               (uint *)0x0,0);
                                          if (-1 < local_448) {
                                            local_448 = EmitInst(pCVar12,(CNode *)local_450,
                                                                 0x10100003,
                                                                 (uint *)(local_2e8 + 0x90),
                                                                 (uint *)(local_224 + 0x3c),
                                                                 (uint *)0x0,0);
                                            if (-1 < local_448) {
                                              local_448 = EmitInst(pCVar12,(CNode *)local_450,
                                                                   0x20400003,
                                                                   (uint *)(local_2e8 + 0xc),
                                                                   (uint *)(local_2e8 + 0x3c),
                                                                   (uint *)(local_2e8 + 0x6c),0);
                                              if (-1 < local_448) {
                                                local_448 = EmitInst(pCVar12,(CNode *)local_450,
                                                                     0x20400003,
                                                                     (uint *)(local_2e8 + 0x18),
                                                                     (uint *)(local_2e8 + 0x48),
                                                                     (uint *)(local_2e8 + 0x78),0);
                                                if (-1 < local_448) {
                                                  local_448 = EmitInst(pCVar12,(CNode *)local_450,
                                                                       0x20400003,
                                                                       (uint *)(local_2e8 + 0x24),
                                                                       (uint *)(local_2e8 + 0x54),
                                                                       (uint *)(local_2e8 + 0x84),0)
                                                  ;
                                                  if (-1 < local_448) {
                                                    local_448 = EmitInst(pCVar12,(CNode *)local_450,
                                                                         0x20400003,
                                                                         (uint *)(local_2e8 + 0x30),
                                                                         (uint *)(local_2e8 + 0x60),
                                                                         (uint *)(local_2e8 + 0x90),
                                                                         0);
                                                    if (-1 < local_448) {
                                                      local_94[0] = *(uint *)((int)&local_18[0]->
                                                                                    field_0x10 + 4);
                                                      local_94[1] = *(undefined4 *)
                                                                     ((int)&local_18[0]->field_0x20
                                                                     + 4);
                                                      local_8c = *(undefined4 *)
                                                                  ((int)&local_18[0]->field_0x30 + 4
                                                                  );
                                                      local_88 = *(uint *)(local_18[0]->pad_0x0 + 4)
                                                      ;
                                                      local_84 = *(undefined4 *)
                                                                  ((int)&local_18[0]->field_0x20 + 4
                                                                  );
                                                      local_80 = *(undefined4 *)
                                                                  ((int)&local_18[0]->field_0x30 + 4
                                                                  );
                                                      local_7c = *(uint *)(local_18[0]->pad_0x0 + 4)
                                                      ;
                                                      local_78 = *(undefined4 *)
                                                                  ((int)&local_18[0]->field_0x10 + 4
                                                                  );
                                                      local_74 = *(undefined4 *)
                                                                  ((int)&local_18[0]->field_0x30 + 4
                                                                  );
                                                      local_70 = *(uint *)(local_18[0]->pad_0x0 + 4)
                                                      ;
                                                      local_6c = *(undefined4 *)
                                                                  ((int)&local_18[0]->field_0x10 + 4
                                                                  );
                                                      local_68 = *(undefined4 *)
                                                                  ((int)&local_18[0]->field_0x20 + 4
                                                                  );
                                                      local_448 = EmitInst(pCVar12,(CNode *)
                                                  local_450,0x50000003,(uint *)local_108,
                                                  (uint *)(local_2e8 + 0xc),local_94,0);
                                                  if (-1 < local_448) {
                                                    local_448 = EmitInst(pCVar12,(CNode *)local_450,
                                                                         0x50000003,
                                                                         (uint *)(local_108 + 4),
                                                                         (uint *)(local_2e8 + 0x18),
                                                                         &local_88,0);
                                                    if (-1 < local_448) {
                                                      local_448 = EmitInst(pCVar12,(CNode *)
                                                  local_450,0x50000003,(uint *)(local_108 + 8),
                                                  (uint *)(local_2e8 + 0x24),&local_7c,0);
                                                  if (-1 < local_448) {
                                                    local_448 = EmitInst(pCVar12,(CNode *)local_450,
                                                                         0x50000003,
                                                                         (uint *)(local_108 + 0xc),
                                                                         (uint *)(local_2e8 + 0x30),
                                                                         &local_70,0);
                                                    if (-1 < local_448) {
                                                      pCVar22 = (CCompiler *)0x0;
                                                      local_94[0] = *(uint *)local_18[0]->pad_0x0;
                                                      local_94[1] = *(uint *)&local_18[0]->
                                                                              field_0x10;
                                                      local_8c = *(undefined4 *)
                                                                  &local_18[0]->field_0x20;
                                                      local_88 = *(uint *)&local_18[0]->field_0x30;
                                                      local_30[1] = (CCompiler *)local_94;
                                                      local_30[0] = (CCompiler *)local_108;
                                                      pCVar15 = (CCompiler *)0x50000004;
                                                      pCVar23 = local_458;
                                                      goto LAB_1014d4fd;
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
          goto LAB_10153ef8;
        }
        *(undefined4 *)local_458->pad_0x0 = *(undefined4 *)local_18[0]->pad_0x0;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x11:
    if ((local_28[0] != (CCompiler *)0x0) && (local_28[1] != (CCompiler *)0x0)) {
      if (local_458 != (CCompiler *)0x0) {
        puVar7 = Scratch(this,(int)local_64 * 2);
        if (puVar7 != (uint *)0x0) {
          uVar20 = 0;
          do {
            local_50[uVar20 - 3] = puVar7;
            uVar20 = uVar20 + 1;
            puVar7 = puVar7 + (int)pCVar22;
          } while (uVar20 < 2);
          if (pCVar22 != (CCompiler *)0x0) {
            puVar7 = (uint *)(CCompiler *)local_5c;
            for (pCVar15 = pCVar22; pCVar15 != (CCompiler *)0x0;
                pCVar15 = (CCompiler *)((int)&pCVar15[-1].field_0xb0 + 7)) {
              *puVar7 = 0xffffffff;
              puVar7 = puVar7 + 1;
            }
            puVar13 = (undefined4 *)local_5c._4_4_;
            for (pCVar15 = pCVar22; pCVar15 != (CCompiler *)0x0;
                pCVar15 = (CCompiler *)((int)&pCVar15[-1].field_0xb0 + 7)) {
              *puVar13 = 0xffffffff;
              puVar13 = puVar13 + 1;
            }
            this = local_454;
          }
          local_45c = (CCompiler *)((uint)pCVar22 & 0xfffff);
          local_4cc = 0xffffffff;
          local_4c8._0_4_ = 0xffffffff;
          *(undefined4 *)local_458->pad_0x0 = 0xffffffff;
          local_448 = EmitInst(this,(CNode *)local_450,(uint)local_45c | 0x10100000,
                               (uint *)(CCompiler *)local_5c,(uint *)local_18[1],(uint *)0x0,0);
          pCVar12 = this;
          if (-1 < local_448) {
            local_448 = EmitInst(this,(CNode *)local_450,(uint)local_45c | 0x20400000,
                                 (uint *)local_5c._4_4_,(uint *)local_18[0],
                                 (uint *)(CCompiler *)local_5c,0);
            if (-1 < local_448) {
              local_448 = EmitInst(this,(CNode *)local_450,(uint)local_45c | 0x50000000,&local_4cc,
                                   (uint *)local_5c._4_4_,(uint *)local_5c._4_4_,(ulong)local_44c);
              if ((-1 < local_448) &&
                 (local_448 = EmitInst(this,(CNode *)local_450,0x10700001,(uint *)local_4c8,
                                       &local_4cc,(uint *)0x0,(ulong)local_44c), -1 < local_448)) {
                local_30[0] = (CCompiler *)local_4c8;
                goto LAB_1014ec7c;
              }
            }
          }
          goto LAB_10153ef8;
        }
        goto LAB_10152ee9;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x12:
    if ((local_28[0] != (CCompiler *)0x0) && (local_28[1] != (CCompiler *)0x0)) {
      if (local_458 != (CCompiler *)0x0) {
        if (pCVar15 != (CCompiler *)0x0) {
          pCVar12 = local_458;
          for (; pCVar15 != (CCompiler *)0x0;
              pCVar15 = (CCompiler *)((int)&pCVar15[-1].field_0xb0 + 7)) {
            *(undefined4 *)pCVar12->pad_0x0 = 0xffffffff;
            pCVar12 = (CCompiler *)(pCVar12->pad_0x0 + 4);
          }
          this = local_454;
        }
        pCVar23 = (CCompiler *)0x0;
        uVar20 = (uint)local_64 & 0xfffff | 0x50000000;
        goto LAB_1014df95;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x13:
    if ((local_28[0] != (CCompiler *)0x0) && (local_28[1] != (CCompiler *)0x0)) {
      if (local_458 != (CCompiler *)0x0) {
        local_158._0_4_ = *(undefined4 *)&this->field_0x20;
        local_158._4_4_ = *(undefined4 *)(local_18[0]->pad_0x0 + 4);
        local_158._8_4_ = *(undefined4 *)&local_18[0]->field_0x8;
        local_144 = *(undefined4 *)(local_18[1]->pad_0x0 + 4);
        local_13c = *(undefined4 *)((int)&local_18[1]->field_0x8 + 4);
        if (pCVar15 != (CCompiler *)0x0) {
          pCVar23 = local_458;
          for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
              pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
            *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
            pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
          }
          this = local_454;
        }
        pCVar6 = (CCompiler *)(local_158 + 0x10);
        pCVar10 = (CCompiler *)local_158;
        local_158._12_4_ = local_158._0_4_;
        local_158._16_4_ = local_158._0_4_;
        local_140 = local_158._0_4_;
LAB_1014e049:
        uVar20 = (uint)pCVar15 & 0xfffff | 0x20500000;
LAB_1014e05c:
        pCVar23 = (CCompiler *)0x0;
        goto LAB_1014df96;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x14:
    if (local_28[0] != (CCompiler *)0x0) {
      if (local_458 != (CCompiler *)0x0) {
        dVar19 = 2.0;
        pCVar2 = *(CBaseProgram **)&this->field_0x8;
        __libm_sse2_log_precise();
        local_45c = (CCompiler *)
                    CBaseProgram::AddArgument
                              (pCVar2,*(uint *)pCVar2[3].pad_0x0,0,0,
                               (double)CONCAT44(unaff_EDI,(int)((ulonglong)(1.0 / dVar19) >> 0x20)))
        ;
        pCVar12 = (CCompiler *)Scratch(this,(int)pCVar15 * 3);
        if (pCVar12 != (CCompiler *)0x0) {
          uVar20 = 0;
          do {
            local_28[uVar20 + 1] = pCVar12;
            uVar20 = uVar20 + 1;
            pCVar12 = (CCompiler *)((int)pCVar12->pad_0x0 + pCVar15 * 4);
          } while (uVar20 < 3);
          pCVar12 = this;
          if (pCVar15 != (CCompiler *)0x0) {
            pCVar23 = local_28[1];
            for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
                pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
              *(CCompiler **)pCVar23->pad_0x0 = local_45c;
              pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
            }
            pCVar23 = local_28[2];
            for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
                pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
              *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
              pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
            }
            pCVar23 = local_458;
            for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
                pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
              *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
              pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
            }
            pCVar12 = local_454;
          }
          local_448 = EmitInst(pCVar12,(CNode *)local_450,(uint)pCVar15 & 0xfffff | 0x20500000,
                               (uint *)local_28[2],(uint *)local_18[0],(uint *)local_28[1],0);
          if (-1 < local_448) {
            pCVar15 = (CCompiler *)((uint)pCVar15 & 0xfffff | 0x10500000);
            local_30[1] = local_28[2];
            pCVar23 = (CCompiler *)0x0;
            pCVar22 = local_44c;
            goto LAB_1014d351;
          }
          goto LAB_10153ef8;
        }
        goto LAB_10152ee9;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x15:
    if (local_28[0] != (CCompiler *)0x0) {
      if (local_458 != (CCompiler *)0x0) {
        if (pCVar15 != (CCompiler *)0x0) {
          pCVar22 = local_458;
          for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
              pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
            *(undefined4 *)pCVar22->pad_0x0 = 0xffffffff;
            pCVar22 = (CCompiler *)(pCVar22->pad_0x0 + 4);
          }
          this = local_454;
        }
        uVar20 = (uint)pCVar15 & 0xfffff | 0x10500000;
        goto LAB_1014df8f;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x16:
    if (((local_28[0] != (CCompiler *)0x0) && (local_28[1] != (CCompiler *)0x0)) &&
       (local_28[2] != (CCompiler *)0x0)) {
      if (local_458 != (CCompiler *)0x0) {
        local_4c8._4_4_ = 0xffffffff;
        local_48c._0_4_ = 0xffffffff;
        local_448 = EmitInst(this,(CNode *)local_450,(uint)pCVar15 & 0xfffff | 0x50000000,
                             (uint *)(local_4c8 + 4),(uint *)local_18[1],(uint *)local_18[2],0);
        pCVar12 = this;
        if (-1 < local_448) {
          local_448 = EmitInst(this,(CNode *)local_450,0x20300001,(uint *)local_48c,
                               (uint *)(local_4c8 + 4),(uint *)((int)&this->field_0x20 + 4),0x17);
          if (-1 < local_448) {
            pCVar12 = (CCompiler *)Scratch(this,(int)pCVar15 * 4);
            if (pCVar12 == (CCompiler *)0x0) goto LAB_10152ee9;
            uVar20 = 0;
            do {
              local_28[uVar20] = pCVar12;
              uVar20 = uVar20 + 1;
              pCVar12 = (CCompiler *)((int)pCVar12->pad_0x0 + pCVar15 * 4);
            } while (uVar20 < 4);
            pCVar12 = (CCompiler *)0x0;
            if (pCVar15 != (CCompiler *)0x0) {
              if (pCVar15 < local_44c) goto LAB_1014efbd;
              if ((local_28[3] <= (CCompiler *)local_48c) &&
                 ((CCompiler *)local_48c <=
                  (CCompiler *)(local_28[3]->pad_0x0 + (int)pCVar15 * 4 + -4))) goto LAB_1014efbd;
              do {
                pCVar12 = (CCompiler *)(local_44c->pad_0x0 + (int)pCVar12->pad_0x0);
              } while (pCVar12 < (CCompiler *)((uint)pCVar15 & 0xfffffffc));
              pCVar23 = local_28[3];
              for (iVar14 = ((uint)pCVar15 >> 2 & 0xfffffff) << 2; local_45c = pCVar12, iVar14 != 0;
                  iVar14 = iVar14 + -1) {
                *(undefined4 *)pCVar23->pad_0x0 = local_48c._0_4_;
                pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
              }
              for (; pCVar12 < pCVar15; pCVar12 = (CCompiler *)(pCVar12->pad_0x0 + 1)) {
LAB_1014efbd:
                *(undefined4 *)(local_28[3]->pad_0x0 + (int)pCVar12 * 4) = local_48c._0_4_;
              }
              pCVar23 = local_28[0];
              for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
                  pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
                *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
                pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
              }
              pCVar23 = local_28[1];
              for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
                  pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
                *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
                pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
              }
              this = local_454;
            }
            local_448 = EmitTemp(this,(uint *)local_28[2],(uint)pCVar15);
            pCVar12 = this;
            if (((-1 < local_448) &&
                (local_448 = EmitTemp(this,(uint *)local_458,(uint)pCVar15), -1 < local_448)) &&
               (local_448 = EmitInst(this,(CNode *)local_450,(uint)pCVar15 & 0xfffff | 0x10100000,
                                     (uint *)local_28[0],(uint *)local_18[0],(uint *)0x0,0),
               -1 < local_448)) {
              local_45c = (CCompiler *)((uint)pCVar15 & 0xfffff | 0x20400000);
              local_448 = EmitInst(this,(CNode *)local_450,(ulong)local_45c,(uint *)local_28[1],
                                   (uint *)local_28[0],(uint *)local_28[0],0);
              if ((-1 < local_448) &&
                 (local_448 = EmitInst(this,(CNode *)local_450,(uint)pCVar15 & 0xfffff | 0x20500000,
                                       (uint *)local_28[2],(uint *)local_28[1],(uint *)local_28[3],0
                                      ), -1 < local_448)) {
                pCVar22 = (CCompiler *)0x0;
                pCVar15 = local_45c;
                pCVar23 = local_458;
                local_30[0] = local_18[0];
                local_30[1] = local_28[2];
                goto LAB_1014d4fd;
              }
            }
          }
        }
        goto LAB_10153ef8;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x17:
    if (local_28[0] != (CCompiler *)0x0) {
      if (local_458 != (CCompiler *)0x0) {
        local_45c = (CCompiler *)Scratch(this,(int)pCVar15 * 2);
        if (local_45c != (CCompiler *)0x0) {
          local_460 = (CCompiler *)(local_45c->pad_0x0 + (int)pCVar15 * 4);
          pCVar12 = this;
          if (pCVar15 != (CCompiler *)0x0) {
            pCVar12 = local_45c;
            for (uVar20 = (uint)pCVar15 & 0x3fffffff; uVar20 != 0; uVar20 = uVar20 - 1) {
              *(undefined4 *)pCVar12->pad_0x0 = 0xffffffff;
              pCVar12 = (CCompiler *)(pCVar12->pad_0x0 + 4);
            }
            pCVar12 = local_460;
            for (uVar20 = (uint)pCVar15 & 0x3fffffff; uVar20 != 0; uVar20 = uVar20 - 1) {
              *(undefined4 *)pCVar12->pad_0x0 = 0xffffffff;
              pCVar12 = (CCompiler *)(pCVar12->pad_0x0 + 4);
            }
            pCVar23 = local_458;
            for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
                pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
              *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
              pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
            }
            pCVar12 = local_454;
          }
          local_448 = EmitInst(pCVar12,(CNode *)local_450,(uint)pCVar15 & 0xfffff | 0x10400000,
                               (uint *)local_45c,(uint *)local_18[0],(uint *)0x0,0x14);
          if (-1 < local_448) {
            uVar21 = 0x18;
            uVar4 = (uint)pCVar15 & 0xfffff | 0x10100000;
            goto LAB_1014d9fd;
          }
          goto LAB_10153ef8;
        }
        goto LAB_10152ee9;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x18:
    if ((local_28[0] != (CCompiler *)0x0) && (local_28[1] != (CCompiler *)0x0)) {
      if (local_458 == (CCompiler *)0x0) goto LAB_1014e08f;
      puVar7 = Scratch(this,(int)pCVar15 << 3);
      pCVar12 = local_454;
      if (puVar7 == (uint *)0x0) goto LAB_10152ee9;
      uVar20 = 0;
      do {
        local_50[uVar20 + 6] = puVar7;
        uVar20 = uVar20 + 1;
        puVar7 = puVar7 + (int)pCVar15;
      } while (uVar20 < 8);
      uVar20 = 0;
      do {
        if (pCVar15 != (CCompiler *)0x0) {
          puVar7 = local_50[uVar20 + 6];
          for (uVar8 = (uint)pCVar15 & 0x3fffffff; uVar8 != 0; uVar8 = uVar8 - 1) {
            *puVar7 = 0xffffffff;
            puVar7 = puVar7 + 1;
          }
        }
        uVar20 = uVar20 + 1;
      } while (uVar20 < 8);
      if (pCVar15 != (CCompiler *)0x0) {
        pCVar22 = local_458;
        for (pCVar23 = pCVar15; pCVar23 != (CCompiler *)0x0;
            pCVar23 = (CCompiler *)((int)&pCVar23[-1].field_0xb0 + 7)) {
          *(undefined4 *)pCVar22->pad_0x0 = 0xffffffff;
          pCVar22 = (CCompiler *)(pCVar22->pad_0x0 + 4);
        }
      }
      local_460 = (CCompiler *)((uint)pCVar15 & 0xfffff);
      local_448 = EmitInst(local_454,(CNode *)local_450,(uint)local_460 | 0x10300000,local_50[6],
                           (uint *)local_18[1],(uint *)0x0,0);
      if (-1 < local_448) {
        local_448 = EmitInst(pCVar12,(CNode *)local_450,(uint)local_460 | 0x20500000,local_50[7],
                             (uint *)local_18[0],local_50[6],0);
        if (-1 < local_448) {
          local_45c = (CCompiler *)((uint)local_460 | 0x10100000);
          local_448 = EmitInst(pCVar12,(CNode *)local_450,(ulong)local_45c,(uint *)local_30[0],
                               local_50[7],(uint *)0x0,0);
          if (-1 < local_448) {
            local_448 = EmitInst(pCVar12,(CNode *)local_450,(uint)local_460 | 0x20100000,
                                 (uint *)local_30[1],local_50[7],(uint *)local_30[0],
                                 (ulong)local_44c);
            if (-1 < local_448) {
              local_448 = EmitInst(pCVar12,(CNode *)local_450,(uint)local_460 | 0x10400000,
                                   (uint *)local_28[0],(uint *)local_30[1],(uint *)0x0,0x14);
              if (-1 < local_448) {
                local_448 = EmitInst(pCVar12,(CNode *)local_450,(uint)local_460 | 0x20300000,
                                     (uint *)local_28[1],local_50[7],(uint *)local_30[0],0x17);
                if (-1 < local_448) {
                  local_448 = EmitInst(pCVar12,(CNode *)local_450,(ulong)local_45c,
                                       (uint *)local_28[2],(uint *)local_28[0],(uint *)0x0,0);
                  if (local_448 < 0) goto LAB_10153ef8;
                  local_448 = EmitLerp(pCVar12,(CNode *)local_450,(uint *)local_28[3],
                                       (uint *)local_28[2],(uint *)local_28[0],(uint *)local_28[1],
                                       (uint)pCVar15);
                  if (local_448 < 0) goto LAB_10153ef8;
                  local_30[1] = local_28[3];
                  pCVar23 = local_18[1];
                  goto LAB_1014f3b0;
                }
              }
            }
          }
        }
      }
      goto LAB_10153ef8;
    }
    break;
  case 0x19:
    if (local_28[0] != (CCompiler *)0x0) {
      if (local_458 != (CCompiler *)0x0) {
        if (pCVar15 != (CCompiler *)0x0) {
          pCVar23 = local_458;
          for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
              pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
            *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
            pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
          }
          this = local_454;
        }
        uVar20 = (uint)pCVar15 & 0xfffff | 0x10400000;
        goto LAB_1014df8e;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x1a:
    if (local_28[0] != (CCompiler *)0x0) {
      local_18[1] = operator_new(unaff_EDI,unaff_ESI);
      if ((local_18[1] == (CCompiler *)0x0) ||
         (puVar7 = Scratch(this,(int)pCVar15 * 10), puVar7 == (uint *)0x0)) goto LAB_10152ee9;
      do {
        local_50[(int)(pCVar16->pad_0x0 + 4)] = puVar7;
        pCVar16 = (CCompiler *)(pCVar16->pad_0x0 + 1);
        puVar7 = puVar7 + (int)pCVar15;
      } while (pCVar16 < (CCompiler *)0xa);
      pCVar12 = this;
      if (pCVar15 != (CCompiler *)0x0) {
        puVar7 = local_50[4];
        for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
            pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
          *puVar7 = 0xffffffff;
          puVar7 = puVar7 + 1;
        }
        puVar7 = local_50[5];
        for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
            pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
          *puVar7 = 0xffffffff;
          puVar7 = puVar7 + 1;
        }
        puVar7 = local_50[6];
        for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
            pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
          *puVar7 = 0xffffffff;
          puVar7 = puVar7 + 1;
        }
        puVar7 = local_50[7];
        for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
            pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
          *puVar7 = 0xffffffff;
          puVar7 = puVar7 + 1;
        }
        pCVar23 = local_30[0];
        for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
            pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
          *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
          pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
        }
        pCVar23 = local_30[1];
        for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
            pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
          *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
          pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
        }
        pCVar12 = local_454;
      }
      local_448 = EmitTemp(pCVar12,(uint *)local_28[0],(uint)pCVar15);
      if (-1 < local_448) {
        local_448 = EmitTemp(pCVar12,(uint *)local_28[1],(uint)pCVar15);
        if (-1 < local_448) {
          local_448 = EmitTemp(pCVar12,(uint *)local_18[1],(uint)pCVar15);
          if (-1 < local_448) {
            local_460 = (CCompiler *)((uint)pCVar15 & 0xfffff);
            local_45c = (CCompiler *)((uint)local_460 | 0x10100000);
            local_448 = EmitInst(pCVar12,(CNode *)local_450,(ulong)local_45c,local_50[4],
                                 (uint *)local_18[0],(uint *)0x0,0);
            if (-1 < local_448) {
              local_448 = EmitInst(pCVar12,(CNode *)local_450,(uint)local_460 | 0x20100000,
                                   local_50[5],local_50[4],(uint *)local_18[0],(ulong)local_44c);
              if (-1 < local_448) {
                local_448 = EmitInst(pCVar12,(CNode *)local_450,(ulong)local_45c,local_50[6],
                                     local_50[5],(uint *)0x0,8);
                if (-1 < local_448) {
                  local_448 = EmitInst(pCVar12,(CNode *)local_450,(uint)local_460 | 0x20300000,
                                       local_50[7],local_50[6],local_50[5],0x17);
                  if (-1 < local_448) {
                    local_464 = (CCompiler *)((uint)local_460 | 0x20400000);
                    local_448 = EmitInst(pCVar12,(CNode *)local_450,(ulong)local_464,
                                         (uint *)local_30[0],local_50[7],local_50[5],
                                         (ulong)local_44c);
                    if (local_448 < 0) goto LAB_10153ef8;
                    local_448 = EmitInst(pCVar12,(CNode *)local_450,(uint)local_460 | 0x10600000,
                                         (uint *)local_30[1],(uint *)local_30[0],(uint *)0x0,0);
                    if (local_448 < 0) goto LAB_10153ef8;
                    local_448 = EmitInst(pCVar12,(CNode *)local_450,(ulong)local_45c,
                                         (uint *)local_28[0],(uint *)local_30[1],(uint *)0x0,0);
                    if (local_448 < 0) goto LAB_10153ef8;
                    local_448 = EmitInst(pCVar12,(CNode *)local_450,
                                         (uint)pCVar15 & 0xfffff | 0x10400000,(uint *)local_28[1],
                                         (uint *)local_28[0],(uint *)0x0,0x14);
                    if (local_448 < 0) goto LAB_10153ef8;
                    local_448 = EmitInst(pCVar12,(CNode *)local_450,(ulong)local_464,
                                         (uint *)local_18[1],(uint *)local_30[1],(uint *)local_28[1]
                                         ,2);
                    if (local_448 < 0) goto LAB_10153ef8;
                    this = pCVar12;
                    if (local_458 == (CCompiler *)0x0) goto LAB_1014e08f;
                    local_448 = EmitTemp(pCVar12,(uint *)local_28[2],(uint)pCVar15);
                    if (local_448 < 0) goto LAB_10153ef8;
                    local_448 = EmitTemp(pCVar12,(uint *)local_28[3],(uint)pCVar15);
                    if (local_448 < 0) goto LAB_10153ef8;
                    local_448 = EmitTemp(pCVar12,(uint *)local_458,(uint)pCVar15);
                    if (local_448 < 0) goto LAB_10153ef8;
                    local_448 = EmitInst(pCVar12,(CNode *)local_450,
                                         (uint)pCVar15 & 0xfffff | 0x10500000,(uint *)local_28[2],
                                         (uint *)local_18[1],(uint *)0x0,(ulong)local_44c);
                    if (local_448 < 0) goto LAB_10153ef8;
                    local_448 = EmitInst(pCVar12,(CNode *)local_450,
                                         (uint)pCVar15 & 0xfffff | 0x10300000,(uint *)local_28[3],
                                         (uint *)local_28[2],(uint *)0x0,(ulong)local_44c);
                    if (local_448 < 0) goto LAB_10153ef8;
                    pCVar23 = local_28[3];
                    goto LAB_1014f78b;
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_10153ef8;
    }
    break;
  case 0x1b:
    if (local_28[0] != (CCompiler *)0x0) {
      if (local_458 != (CCompiler *)0x0) {
        pCVar12 = (CCompiler *)Scratch(this,(int)pCVar15 * 6);
        if (pCVar12 != (CCompiler *)0x0) {
          do {
            local_30[(int)pCVar16] = pCVar12;
            pCVar16 = (CCompiler *)(pCVar16->pad_0x0 + 1);
            pCVar12 = (CCompiler *)((int)pCVar12->pad_0x0 + pCVar15 * 4);
          } while (pCVar16 < (CCompiler *)0x6);
          pCVar12 = this;
          if (pCVar15 != (CCompiler *)0x0) {
            pCVar23 = local_30[0];
            for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
                pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
              *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
              pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
            }
            pCVar23 = local_30[1];
            for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
                pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
              *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
              pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
            }
            pCVar23 = local_28[0];
            for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
                pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
              *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
              pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
            }
            pCVar23 = local_28[1];
            for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
                pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
              *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
              pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
            }
            pCVar23 = local_28[2];
            for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
                pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
              *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
              pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
            }
            pCVar23 = local_28[3];
            for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
                pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
              *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
              pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
            }
            pCVar12 = local_454;
          }
          local_448 = EmitTemp(pCVar12,(uint *)local_458,(uint)pCVar15);
          if (-1 < local_448) {
            uVar20 = (uint)pCVar15 & 0xfffff;
            local_448 = EmitInst(pCVar12,(CNode *)local_450,uVar20 | 0x10d00000,(uint *)local_30[0],
                                 (uint *)local_18[0],(uint *)0x0,0);
            if (-1 < local_448) {
              local_45c = (CCompiler *)(uVar20 | 0x10100000);
              local_448 = EmitInst(pCVar12,(CNode *)local_450,(ulong)local_45c,(uint *)local_30[1],
                                   (uint *)local_30[0],(uint *)0x0,0);
              if (-1 < local_448) {
                local_464 = (CCompiler *)(uVar20 | 0x20100000);
                local_448 = EmitInst(pCVar12,(CNode *)local_450,(ulong)local_464,(uint *)local_28[0]
                                     ,(uint *)local_30[1],(uint *)local_30[0],(ulong)local_44c);
                if (-1 < local_448) {
                  local_448 = EmitInst(pCVar12,(CNode *)local_450,uVar20 | 0x10e00000,
                                       (uint *)local_28[1],(uint *)local_18[0],(uint *)0x0,0);
                  if (-1 < local_448) {
                    local_448 = EmitInst(pCVar12,(CNode *)local_450,(ulong)local_45c,
                                         (uint *)local_28[2],(uint *)local_28[1],(uint *)0x0,0);
                    if (-1 < local_448) {
                      local_448 = EmitInst(pCVar12,(CNode *)local_450,(ulong)local_464,
                                           (uint *)local_28[3],(uint *)local_28[2],
                                           (uint *)local_28[1],(ulong)local_44c);
                      if (-1 < local_448) {
                        local_30[1] = local_28[0];
                        pCVar23 = local_28[3];
                        pCVar22 = local_44c;
                        goto LAB_1014da34;
                      }
                    }
                  }
                }
              }
            }
          }
          goto LAB_10153ef8;
        }
        goto LAB_10152ee9;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x1c:
    if (local_28[0] != (CCompiler *)0x0) {
      if (local_458 != (CCompiler *)0x0) {
        if ((*(uint *)(*(int *)&this->field_0x8 + 0x6c) & 0x100000) == 0) {
          pCVar12 = (CCompiler *)Scratch(this,(int)pCVar15 << 2);
          if (pCVar12 == (CCompiler *)0x0) goto LAB_10152ee9;
          uVar20 = 0;
          do {
            local_28[uVar20] = pCVar12;
            uVar20 = uVar20 + 1;
            pCVar12 = (CCompiler *)((int)pCVar12->pad_0x0 + pCVar15 * 4);
          } while (uVar20 < 4);
          if (pCVar15 != (CCompiler *)0x0) {
            pCVar23 = local_28[0];
            for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
                pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
              *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
              pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
            }
            pCVar23 = local_28[1];
            for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
                pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
              *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
              pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
            }
            pCVar23 = local_28[2];
            for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
                pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
              *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
              pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
            }
            pCVar23 = local_28[3];
            for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
                pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
              *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
              pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
            }
            pCVar23 = local_458;
            for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
                pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
              *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
              pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
            }
            this = local_454;
          }
          local_460 = (CCompiler *)((uint)pCVar15 & 0xfffff);
          local_45c = (CCompiler *)((uint)local_460 | 0x10100000);
          local_448 = EmitInst(this,(CNode *)local_450,(ulong)local_45c,(uint *)local_28[0],
                               (uint *)local_18[0],(uint *)0x0,0x40);
          pCVar12 = this;
          if ((((local_448 < 0) ||
               (local_448 = EmitInst(this,(CNode *)local_450,(uint)local_460 | 0x20400000,
                                     (uint *)local_28[1],(uint *)local_18[0],(uint *)local_28[0],
                                     0x40), local_448 < 0)) ||
              (local_448 = EmitInst(this,(CNode *)local_450,(uint)local_460 | 0x20500000,
                                    (uint *)local_28[2],(uint *)local_28[1],(uint *)local_28[1],0x40
                                   ), local_448 < 0)) ||
             ((local_448 = EmitInst(this,(CNode *)local_450,(ulong)local_45c,(uint *)local_28[3],
                                    (uint *)local_28[2],(uint *)0x0,0x40), local_448 < 0 ||
              (local_448 = EmitInst(this,(CNode *)local_450,(uint)local_460 | 0x20300000,
                                    (uint *)local_458,(uint *)local_28[3],(uint *)local_28[2],0x57),
              local_448 < 0)))) goto LAB_10153ef8;
          local_45c = (CCompiler *)0x0;
          if (pCVar15 != (CCompiler *)0x0) {
            local_464 = (CCompiler *)((int)local_18[0] - (int)local_458);
            do {
              local_448 = EvalRange(this,*(uint *)(local_458->pad_0x0 + (int)local_464->pad_0x0),
                                    (_D3DXRANGE *)&local_444);
              if (local_448 < 0) goto LAB_10153ef8;
              if ((local_444 <= (double)this->field_0xa8) || ((double)this->field_0xa0 <= local_43c)
                 ) {
                if ((local_444 == (double)this->field_0xa0) ||
                   (local_43c == (double)this->field_0xa8)) {
                  uVar5 = *(undefined4 *)((int)&this->field_0x20 + 4);
                  goto LAB_1014fb77;
                }
              }
              else {
                uVar5 = *(undefined4 *)&this->field_0x20;
LAB_1014fb77:
                *(undefined4 *)local_458->pad_0x0 = uVar5;
              }
              local_45c = (CCompiler *)(local_45c->pad_0x0 + 1);
              local_458 = (CCompiler *)(local_44c->pad_0x0 + (int)local_458->pad_0x0);
            } while (local_45c < pCVar15);
          }
        }
        else {
          pCVar12 = (CCompiler *)0x0;
          if (pCVar15 != (CCompiler *)0x0) {
            if (local_44c <= pCVar15) {
              puVar1 = &this->field_0x20;
              uVar5 = *(undefined4 *)puVar1;
              if (local_458 <= puVar1) {
                if (puVar1 <= local_458->pad_0x0 + (int)&pCVar15[-1].field_0xb0 * 4 + 0x1c)
                goto LAB_1014fc20;
              }
              do {
                pCVar12 = (CCompiler *)(local_44c->pad_0x0 + (int)pCVar12->pad_0x0);
              } while (pCVar12 < (CCompiler *)((uint)pCVar15 & 0xfffffffc));
              pCVar23 = local_458;
              for (iVar14 = ((uint)pCVar15 >> 2 & 0xfffffff) << 2; iVar14 != 0; iVar14 = iVar14 + -1
                  ) {
                *(undefined4 *)pCVar23->pad_0x0 = uVar5;
                pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
              }
              this = local_454;
              local_464 = pCVar12;
              if (pCVar15 <= pCVar12) goto LAB_1014e08f;
            }
LAB_1014fc20:
            do {
              *(undefined4 *)(local_458->pad_0x0 + (int)pCVar12 * 4) =
                   *(undefined4 *)&this->field_0x20;
              pCVar12 = (CCompiler *)(pCVar12->pad_0x0 + 1);
            } while (pCVar12 < pCVar15);
          }
        }
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x1d:
    if (local_28[0] != (CCompiler *)0x0) {
      if (local_458 != (CCompiler *)0x0) {
        if ((*(uint *)(*(int *)&this->field_0x8 + 0x6c) & 0x100000) == 0) {
          pCVar12 = (CCompiler *)Scratch(this,(int)pCVar15 << 2);
          if (pCVar12 == (CCompiler *)0x0) goto LAB_10152ee9;
          uVar20 = 0;
          do {
            local_28[uVar20] = pCVar12;
            uVar20 = uVar20 + 1;
            pCVar12 = (CCompiler *)((int)pCVar12->pad_0x0 + pCVar15 * 4);
          } while (uVar20 < 4);
          if (pCVar15 != (CCompiler *)0x0) {
            pCVar23 = local_28[0];
            for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
                pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
              *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
              pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
            }
            pCVar23 = local_28[1];
            for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
                pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
              *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
              pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
            }
            pCVar23 = local_28[2];
            for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
                pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
              *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
              pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
            }
            pCVar23 = local_28[3];
            for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
                pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
              *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
              pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
            }
            pCVar23 = local_458;
            for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
                pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
              *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
              pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
            }
            this = local_454;
          }
          local_460 = (CCompiler *)((uint)pCVar15 & 0xfffff);
          local_448 = EmitInst(this,(CNode *)local_450,(uint)local_460 | 0x10300000,
                               (uint *)local_28[0],(uint *)local_18[0],(uint *)0x0,0x40);
          pCVar12 = this;
          if (((local_448 < 0) ||
              (local_448 = EmitInst(this,(CNode *)local_450,(uint)local_460 | 0x20500000,
                                    (uint *)local_28[1],(uint *)local_28[0],(uint *)local_28[0],0x40
                                   ), local_448 < 0)) ||
             ((local_448 = EmitInst(this,(CNode *)local_450,(uint)local_460 | 0x10100000,
                                    (uint *)local_28[2],(uint *)local_28[1],(uint *)0x0,0x40),
              local_448 < 0 ||
              (local_448 = EmitInst(this,(CNode *)local_450,(uint)local_460 | 0x20300000,
                                    (uint *)local_458,(uint *)local_28[2],(uint *)local_28[1],0x57),
              local_448 < 0)))) goto LAB_10153ef8;
          local_45c = (CCompiler *)0x0;
          if (pCVar15 != (CCompiler *)0x0) {
            local_464 = (CCompiler *)((int)local_18[0] - (int)local_458);
            do {
              local_448 = EvalRange(this,*(uint *)(local_464->pad_0x0 + (int)local_458->pad_0x0),
                                    (_D3DXRANGE *)&local_424);
              if (local_448 < 0) goto LAB_10153ef8;
              if ((local_424 <= (double)this->field_0xa8) || ((double)this->field_0xa0 <= local_41c)
                 ) {
                if ((local_424 == (double)this->field_0xa0) ||
                   (local_41c == (double)this->field_0xa8)) {
                  uVar5 = *(undefined4 *)&this->field_0x20;
                  goto LAB_1014fe11;
                }
              }
              else {
                uVar5 = *(undefined4 *)((int)&this->field_0x20 + 4);
LAB_1014fe11:
                *(undefined4 *)local_458->pad_0x0 = uVar5;
              }
              local_45c = (CCompiler *)(local_45c->pad_0x0 + 1);
              local_458 = (CCompiler *)(local_44c->pad_0x0 + (int)local_458->pad_0x0);
            } while (local_45c < pCVar15);
          }
        }
        else {
          pCVar12 = (CCompiler *)0x0;
          if (pCVar15 != (CCompiler *)0x0) {
            if (local_44c <= pCVar15) {
              pCVar23 = (CCompiler *)((int)&this->field_0x20 + 4);
              uVar5 = *(undefined4 *)pCVar23->pad_0x0;
              if (local_458 <= pCVar23) {
                if (pCVar23 <=
                    (CCompiler *)(local_458->pad_0x0 + (int)&pCVar15[-1].field_0xb0 * 4 + 0x1c))
                goto LAB_1014feb8;
              }
              do {
                pCVar12 = (CCompiler *)(local_44c->pad_0x0 + (int)pCVar12->pad_0x0);
              } while (pCVar12 < (CCompiler *)((uint)pCVar15 & 0xfffffffc));
              pCVar23 = local_458;
              for (iVar14 = ((uint)pCVar15 >> 2 & 0xfffffff) << 2; iVar14 != 0; iVar14 = iVar14 + -1
                  ) {
                *(undefined4 *)pCVar23->pad_0x0 = uVar5;
                pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
              }
              this = local_454;
              local_464 = pCVar12;
              if (pCVar15 <= pCVar12) goto LAB_1014e08f;
            }
LAB_1014feb8:
            do {
              *(undefined4 *)(local_458->pad_0x0 + (int)pCVar12 * 4) =
                   *(undefined4 *)((int)&this->field_0x20 + 4);
              pCVar12 = (CCompiler *)(pCVar12->pad_0x0 + 1);
            } while (pCVar12 < pCVar15);
          }
        }
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x1e:
    if (local_28[0] != (CCompiler *)0x0) {
      if (local_458 != (CCompiler *)0x0) {
        if ((*(uint *)(*(int *)&this->field_0x8 + 0x6c) & 0x100000) == 0) {
          pCVar12 = (CCompiler *)Scratch(this,(int)pCVar15 << 2);
          if (pCVar12 == (CCompiler *)0x0) goto LAB_10152ee9;
          do {
            local_28[(int)pCVar16] = pCVar12;
            pCVar16 = (CCompiler *)(pCVar16->pad_0x0 + 1);
            pCVar12 = (CCompiler *)((int)pCVar12->pad_0x0 + pCVar15 * 4);
          } while (pCVar16 < local_44c);
          if (pCVar15 != (CCompiler *)0x0) {
            pCVar23 = local_28[0];
            for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
                pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
              *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
              pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
            }
            pCVar23 = local_28[1];
            for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
                pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
              *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
              pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
            }
            pCVar23 = local_28[2];
            for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
                pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
              *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
              pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
            }
            pCVar23 = local_28[3];
            for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
                pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
              *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
              pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
            }
            pCVar23 = local_458;
            for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
                pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
              *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
              pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
            }
            this = local_454;
          }
          local_460 = (CCompiler *)((uint)pCVar15 & 0xfffff);
          local_448 = EmitInst(this,(CNode *)local_450,(uint)local_460 | 0x20500000,
                               (uint *)local_28[0],(uint *)local_18[0],(uint *)local_18[0],0x40);
          pCVar12 = this;
          if (-1 < local_448) {
            local_45c = (CCompiler *)((uint)local_460 | 0x10100000);
            local_448 = EmitInst(this,(CNode *)local_450,(ulong)local_45c,(uint *)local_28[1],
                                 (uint *)local_28[0],(uint *)0x0,0x40);
            if (-1 < local_448) {
              local_460 = (CCompiler *)((uint)local_460 | 0x20300000);
              local_448 = EmitInst(this,(CNode *)local_450,(ulong)local_460,(uint *)local_28[2],
                                   (uint *)local_28[0],(uint *)local_28[1],0x57);
              if (((-1 < local_448) &&
                  (local_448 = EmitInst(this,(CNode *)local_450,(ulong)local_45c,(uint *)local_28[3]
                                        ,(uint *)local_28[2],(uint *)0x0,0x5a), -1 < local_448)) &&
                 (local_448 = EmitInst(this,(CNode *)local_450,(ulong)local_460,(uint *)local_458,
                                       (uint *)local_28[3],(uint *)local_28[2],0x57), -1 < local_448
                 )) {
                local_45c = (CCompiler *)0x0;
                if (pCVar15 != (CCompiler *)0x0) {
                  local_464 = (CCompiler *)((int)local_18[0] - (int)local_458);
                  do {
                    local_448 = EvalRange(this,*(uint *)(local_464->pad_0x0 +
                                                        (int)local_458->pad_0x0),
                                          (_D3DXRANGE *)&local_434);
                    if (local_448 < 0) goto LAB_10153ef8;
                    if ((((double)this->field_0xa8 < local_434) ||
                        (local_42c < (double)this->field_0xa0)) ||
                       ((local_434 == (double)this->field_0xa0 ||
                        (local_42c == (double)this->field_0xa8)))) {
                      *(undefined4 *)local_458->pad_0x0 =
                           *(undefined4 *)((int)&this->field_0x20 + 4);
                    }
                    local_45c = (CCompiler *)(local_45c->pad_0x0 + 1);
                    local_458 = (CCompiler *)(local_44c->pad_0x0 + (int)local_458->pad_0x0);
                  } while (local_45c < pCVar15);
                }
                goto LAB_1014e08f;
              }
            }
          }
          goto LAB_10153ef8;
        }
        pCVar12 = (CCompiler *)0x0;
        if (pCVar15 != (CCompiler *)0x0) {
          if (local_44c <= pCVar15) {
            pCVar23 = (CCompiler *)((int)&this->field_0x20 + 4);
            uVar5 = *(undefined4 *)pCVar23->pad_0x0;
            if (local_458 <= pCVar23) {
              if (pCVar23 <=
                  (CCompiler *)(local_458->pad_0x0 + (int)&pCVar15[-1].field_0xb0 * 4 + 0x1c))
              goto LAB_1015017e;
            }
            do {
              pCVar12 = (CCompiler *)(local_44c->pad_0x0 + (int)pCVar12->pad_0x0);
            } while (pCVar12 < (CCompiler *)((uint)pCVar15 & 0xfffffffc));
            pCVar23 = local_458;
            for (iVar14 = ((uint)pCVar15 >> 2 & 0xfffffff) << 2; iVar14 != 0; iVar14 = iVar14 + -1)
            {
              *(undefined4 *)pCVar23->pad_0x0 = uVar5;
              pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
            }
            this = local_454;
            local_464 = pCVar12;
            if (pCVar15 <= pCVar12) goto LAB_1014e08f;
          }
LAB_1015017e:
          do {
            *(undefined4 *)(local_458->pad_0x0 + (int)pCVar12 * 4) =
                 *(undefined4 *)((int)&this->field_0x20 + 4);
            pCVar12 = (CCompiler *)(pCVar12->pad_0x0 + 1);
          } while (pCVar12 < pCVar15);
        }
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x1f:
    if (local_28[0] != (CCompiler *)0x0) {
      if (local_458 == (CCompiler *)0x0) goto LAB_1014e08f;
      local_45c = (CCompiler *)Scratch(this,(uint)pCVar15);
      if (local_45c == (CCompiler *)0x0) goto LAB_10152ee9;
      pCVar12 = this;
      if (pCVar15 != (CCompiler *)0x0) {
        pCVar23 = local_45c;
        for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
            pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
          *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
          pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
        }
        pCVar23 = local_458;
        for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
            pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
          *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
          pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
        }
        pCVar12 = local_454;
      }
      uVar20 = (uint)pCVar15 & 0xfffff;
      local_448 = EmitInst(pCVar12,(CNode *)local_450,uVar20 | 0x10500000,(uint *)local_45c,
                           (uint *)local_18[1],(uint *)0x0,(ulong)local_44c);
      if (local_448 < 0) goto LAB_10153ef8;
      local_30[1] = local_18[0];
      pCVar23 = local_45c;
LAB_1014f3b6:
      pCVar15 = (CCompiler *)(uVar20 | 0x20500000);
      pCVar22 = (CCompiler *)0x0;
      goto LAB_1014d351;
    }
    break;
  case 0x20:
    if (local_28[0] != (CCompiler *)0x0) {
      if (local_458 == (CCompiler *)0x0) goto LAB_1014e08f;
      if (local_64 == (CCompiler *)0x1) {
        local_4c8._8_4_ = 0xffffffff;
        *(undefined4 *)local_458->pad_0x0 = 0xffffffff;
        local_448 = EmitInst(this,(CNode *)local_450,0x10100001,(uint *)(local_4c8 + 8),
                             (uint *)local_18[0],(uint *)0x0,0);
        pCVar12 = this;
        if (-1 < local_448) {
          pCVar23 = (CCompiler *)(local_4c8 + 8);
          pCVar15 = (CCompiler *)0x20100001;
          local_30[1] = local_18[0];
          pCVar22 = local_44c;
          goto LAB_1014d358;
        }
      }
      else {
        local_4bc = 0xffffffff;
        local_4b8._0_4_ = 0xffffffff;
        if (pCVar15 != (CCompiler *)0x0) {
          pCVar12 = local_458;
          for (; pCVar15 != (CCompiler *)0x0;
              pCVar15 = (CCompiler *)((int)&pCVar15[-1].field_0xb0 + 7)) {
            *(undefined4 *)pCVar12->pad_0x0 = 0xffffffff;
            pCVar12 = (CCompiler *)(pCVar12->pad_0x0 + 4);
          }
          this = local_454;
        }
        local_448 = EmitInst(this,(CNode *)local_450,(uint)local_64 & 0xfffff | 0x50000000,
                             &local_4bc,(uint *)local_18[0],(uint *)local_18[0],(ulong)local_44c);
        pCVar12 = this;
        if ((-1 < local_448) &&
           (local_448 = EmitInst(this,(CNode *)local_450,0x10700001,(uint *)local_4b8,&local_4bc,
                                 (uint *)0x0,(ulong)pCVar23), -1 < local_448)) {
          local_30[0] = (CCompiler *)local_4b8;
LAB_1014ec7c:
          local_30[1] = (CCompiler *)0x0;
          pCVar12 = this;
          pCVar15 = (CCompiler *)0x10300001;
          pCVar23 = local_458;
          pCVar22 = local_44c;
LAB_1014d4fd:
          local_448 = EmitInst(pCVar12,(CNode *)local_450,(ulong)pCVar15,(uint *)pCVar23,
                               (uint *)local_30[0],(uint *)local_30[1],(ulong)pCVar22);
          goto LAB_1014d367;
        }
      }
      goto LAB_10153ef8;
    }
    break;
  case 0x21:
    if (((local_28[0] != (CCompiler *)0x0) && (local_28[1] != (CCompiler *)0x0)) &&
       (local_28[2] != (CCompiler *)0x0)) {
      if (local_458 != (CCompiler *)0x0) {
        local_448 = EmitLerp(this,(CNode *)local_450,(uint *)local_458,(uint *)local_18[0],
                             (uint *)local_18[1],(uint *)local_18[2],(uint)pCVar15);
        goto joined_r0x10153ec5;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x22:
    if ((((local_28[0] != (CCompiler *)0x0) && (local_28[1] != (CCompiler *)0x0)) &&
        (local_28[2] != (CCompiler *)0x0)) && (pCVar15 == local_44c)) {
      if (local_458 != (CCompiler *)0x0) {
        if ((*(byte *)(*(int *)&this->field_0x8 + 0x6c) & 0x40) == 0) {
          puVar7 = Scratch(this,6);
          pCVar15 = local_450;
          pCVar12 = local_454;
          if (puVar7 == (uint *)0x0) goto LAB_10152ee9;
          uVar20 = 0;
          do {
            local_30[uVar20] = (CCompiler *)(puVar7 + uVar20);
            uVar20 = uVar20 + 1;
          } while (uVar20 < 6);
          for (iVar14 = 6; iVar14 != 0; iVar14 = iVar14 + -1) {
            *puVar7 = 0xffffffff;
            puVar7 = puVar7 + 1;
          }
          *(undefined4 *)local_458->pad_0x0 = 0xffffffff;
          *(undefined4 *)(local_458->pad_0x0 + 4) = 0xffffffff;
          *(undefined4 *)&local_458->field_0x8 = 0xffffffff;
          *(undefined4 *)((int)&local_458->field_0x8 + 4) = 0xffffffff;
          local_448 = EmitInst(local_454,(CNode *)local_450,0x10100001,(uint *)local_30[0],
                               (uint *)local_18[0],(uint *)0x0,0);
          if (-1 < local_448) {
            local_448 = EmitInst(pCVar12,(CNode *)pCVar15,0x20200001,(uint *)local_30[1],
                                 (uint *)local_30[0],(uint *)local_18[0],0x17);
            if (-1 < local_448) {
              local_448 = EmitInst(pCVar12,(CNode *)local_450,0x20500001,
                                   (uint *)(local_458->pad_0x0 + 4),(uint *)local_30[1],
                                   (uint *)local_18[0],0);
              if (-1 < local_448) {
                local_448 = EmitInst(pCVar12,(CNode *)local_450,0x10100001,(uint *)local_28[0],
                                     (uint *)local_18[1],(uint *)0x0,0);
                if (-1 < local_448) {
                  local_448 = EmitInst(pCVar12,(CNode *)local_450,0x20200001,(uint *)local_28[1],
                                       (uint *)local_28[0],(uint *)local_18[1],0x17);
                  if (-1 < local_448) {
                    local_448 = EmitInst(pCVar12,(CNode *)local_450,0x20500001,(uint *)local_28[2],
                                         (uint *)local_30[1],(uint *)local_28[1],0x17);
                    if (-1 < local_448) {
                      local_448 = EmitPow(pCVar12,(CNode *)local_450,(uint *)local_28[3],
                                          (uint *)local_18[1],(uint *)local_18[2],1);
                      if (-1 < local_448) {
                        local_448 = EmitInst(pCVar12,(CNode *)local_450,0x20500001,
                                             (uint *)&local_458->field_0x8,(uint *)local_28[2],
                                             (uint *)local_28[3],(ulong)local_44c);
                        if (-1 < local_448) {
                          local_448 = EmitInst(pCVar12,(CNode *)local_450,0x10000001,
                                               (uint *)local_458,(uint *)&pCVar12->field_0x20,
                                               (uint *)0x0,0x17);
                          if (-1 < local_448) {
                            local_30[1] = (CCompiler *)0x0;
                            local_30[0] = (CCompiler *)&pCVar12->field_0x20;
                            pCVar15 = (CCompiler *)(IMAGE_DOS_HEADER_10000000.e_magic + 1);
                            pCVar23 = (CCompiler *)((int)&local_458->field_0x8 + 4);
                            pCVar22 = (CCompiler *)0x17;
                            goto LAB_1014d4fd;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          goto LAB_10153ef8;
        }
        pCVar23 = (CCompiler *)0x0;
        pCVar6 = (CCompiler *)0x0;
        local_194._12_4_ = *(undefined4 *)local_18[0]->pad_0x0;
        local_184 = *(undefined4 *)local_18[1]->pad_0x0;
        local_180 = *(undefined4 *)local_18[2]->pad_0x0;
        local_17c = *(undefined4 *)local_18[2]->pad_0x0;
        *(undefined4 *)local_458->pad_0x0 = 0xffffffff;
        *(undefined4 *)(local_458->pad_0x0 + 4) = 0xffffffff;
        *(undefined4 *)&local_458->field_0x8 = 0xffffffff;
        *(undefined4 *)((int)&local_458->field_0x8 + 4) = 0xffffffff;
        pCVar10 = (CCompiler *)(local_194 + 0xc);
        uVar20 = 0x50100004;
        this = local_454;
        goto LAB_1014df96;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x23:
    if (local_28[0] != (CCompiler *)0x0) {
      if (local_458 != (CCompiler *)0x0) {
        uVar5 = 0x40000000;
        pCVar2 = *(CBaseProgram **)&this->field_0x8;
        __libm_sse2_log_precise();
        local_45c = (CCompiler *)
                    CBaseProgram::AddArgument
                              (pCVar2,*(uint *)pCVar2[3].pad_0x0,0,0,
                               (double)CONCAT44(unaff_EDI,uVar5));
        puVar7 = Scratch(this,(int)pCVar15 * 2);
        if (puVar7 != (uint *)0x0) {
          uVar20 = 0;
          do {
            local_50[uVar20 - 3] = puVar7;
            uVar20 = uVar20 + 1;
            puVar7 = puVar7 + (int)pCVar15;
          } while (uVar20 < 2);
LAB_10150650:
          pCVar12 = this;
          if (pCVar15 != (CCompiler *)0x0) {
            puVar13 = (undefined4 *)(CCompiler *)local_5c;
            for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
                pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
              *puVar13 = local_45c;
              puVar13 = puVar13 + 1;
            }
            puVar7 = (uint *)local_5c._4_4_;
            for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
                pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
              *puVar7 = 0xffffffff;
              puVar7 = puVar7 + 1;
            }
            pCVar23 = local_458;
            for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
                pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
              *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
              pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
            }
            pCVar12 = local_454;
          }
          uVar20 = (uint)pCVar15 & 0xfffff;
          local_448 = EmitInst(pCVar12,(CNode *)local_450,uVar20 | 0x10600000,(uint *)local_5c._4_4_
                               ,(uint *)local_18[0],(uint *)0x0,0);
          if (-1 < local_448) {
            local_30[1] = (CCompiler *)local_5c;
            pCVar23 = local_5c._4_4_;
            goto LAB_1014f3b6;
          }
          goto LAB_10153ef8;
        }
        goto LAB_10152ee9;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x24:
    if (local_28[0] != (CCompiler *)0x0) {
      if (local_458 != (CCompiler *)0x0) {
        dVar19 = 2.0;
        pCVar2 = *(CBaseProgram **)&this->field_0x8;
        __libm_sse2_log_precise();
        dVar18 = 10.0;
        local_5c = dVar19;
        __libm_sse2_log_precise();
        local_45c = (CCompiler *)
                    CBaseProgram::AddArgument
                              (pCVar2,*(uint *)pCVar2[3].pad_0x0,0,0,
                               (double)CONCAT44(unaff_EDI,
                                                (int)((ulonglong)(local_5c / dVar18) >> 0x20)));
        puVar7 = Scratch(this,(int)pCVar15 * 2);
        if (puVar7 != (uint *)0x0) {
          uVar20 = 0;
          do {
            local_50[uVar20 - 3] = puVar7;
            uVar20 = uVar20 + 1;
            puVar7 = puVar7 + (int)pCVar15;
          } while (uVar20 < 2);
          goto LAB_10150650;
        }
        goto LAB_10152ee9;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x25:
    if (local_28[0] != (CCompiler *)0x0) {
      if (local_458 != (CCompiler *)0x0) {
        if (pCVar15 != (CCompiler *)0x0) {
          pCVar23 = local_458;
          for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
              pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
            *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
            pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
          }
          this = local_454;
        }
        uVar20 = (uint)pCVar15 & 0xfffff | 0x10600000;
        goto LAB_1014df8e;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x26:
    if ((local_28[0] != (CCompiler *)0x0) && (local_28[1] != (CCompiler *)0x0)) {
      if (local_458 != (CCompiler *)0x0) {
        if (pCVar15 != (CCompiler *)0x0) {
          pCVar23 = local_458;
          for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
              pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
            *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
            pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
          }
          this = local_454;
        }
        pCVar23 = (CCompiler *)0x0;
        uVar20 = (uint)pCVar15 & 0xfffff | 0x20100000;
        goto LAB_1014df93;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x27:
    if ((local_28[0] != (CCompiler *)0x0) && (local_28[1] != (CCompiler *)0x0)) {
      if (local_458 != (CCompiler *)0x0) {
        if (pCVar15 != (CCompiler *)0x0) {
          pCVar23 = local_458;
          for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
              pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
            *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
            pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
          }
          this = local_454;
        }
        pCVar23 = (CCompiler *)0x0;
        uVar20 = (uint)pCVar15 & 0xfffff | 0x20000000;
        goto LAB_1014df93;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x28:
    if (local_28[0] != (CCompiler *)0x0) {
      local_18[1] = operator_new(unaff_EDI,unaff_ESI);
      if ((local_18[1] != (CCompiler *)0x0) &&
         (puVar7 = Scratch(this,(int)pCVar15 * 10), puVar7 != (uint *)0x0)) {
        do {
          local_50[(int)(pCVar16->pad_0x0 + 4)] = puVar7;
          pCVar16 = (CCompiler *)(pCVar16->pad_0x0 + 1);
          puVar7 = puVar7 + (int)pCVar15;
        } while (pCVar16 < (CCompiler *)0xa);
        pCVar12 = this;
        if (pCVar15 != (CCompiler *)0x0) {
          puVar7 = local_50[4];
          for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
              pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
            *puVar7 = 0xffffffff;
            puVar7 = puVar7 + 1;
          }
          puVar7 = local_50[5];
          for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
              pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
            *puVar7 = 0xffffffff;
            puVar7 = puVar7 + 1;
          }
          puVar7 = local_50[6];
          for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
              pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
            *puVar7 = 0xffffffff;
            puVar7 = puVar7 + 1;
          }
          puVar7 = local_50[7];
          for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
              pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
            *puVar7 = 0xffffffff;
            puVar7 = puVar7 + 1;
          }
          pCVar23 = local_30[0];
          for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
              pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
            *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
            pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
          }
          pCVar23 = local_30[1];
          for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
              pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
            *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
            pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
          }
          pCVar12 = local_454;
        }
        local_448 = EmitTemp(pCVar12,(uint *)local_28[0],(uint)pCVar15);
        if (-1 < local_448) {
          local_448 = EmitTemp(pCVar12,(uint *)local_28[1],(uint)pCVar15);
          if (-1 < local_448) {
            local_448 = EmitTemp(pCVar12,(uint *)local_28[2],(uint)pCVar15);
            if (-1 < local_448) {
              local_448 = EmitTemp(pCVar12,(uint *)local_18[1],(uint)pCVar15);
              if (-1 < local_448) {
                local_470 = (CCompiler *)((uint)pCVar15 & 0xfffff);
                local_448 = EmitInst(pCVar12,(CNode *)local_450,(uint)local_470 | 0x10200000,
                                     local_50[4],(uint *)local_18[0],(uint *)0x0,0);
                if (-1 < local_448) {
                  local_448 = EmitInst(pCVar12,(CNode *)local_450,(uint)local_470 | 0x10400000,
                                       local_50[5],local_50[4],(uint *)0x0,0x14);
                  if (-1 < local_448) {
                    local_45c = (CCompiler *)((uint)local_470 | 0x10100000);
                    local_448 = EmitInst(pCVar12,(CNode *)local_450,(ulong)local_45c,local_50[6],
                                         local_50[5],(uint *)0x0,0x18);
                    if (-1 < local_448) {
                      local_464 = (CCompiler *)((uint)local_470 | 0x20400000);
                      local_448 = EmitInst(pCVar12,(CNode *)local_450,(ulong)local_464,local_50[7],
                                           local_50[6],local_50[4],2);
                      if (-1 < local_448) {
                        local_448 = EmitInst(pCVar12,(CNode *)local_450,(ulong)local_45c,
                                             (uint *)local_30[0],(uint *)local_18[0],(uint *)0x0,0);
                        if (-1 < local_448) {
                          local_470 = (CCompiler *)((uint)local_470 | 0x20200000);
                          local_448 = EmitInst(pCVar12,(CNode *)local_450,(ulong)local_470,
                                               (uint *)local_30[1],(uint *)local_18[0],
                                               (uint *)local_30[0],0x17);
                          if (-1 < local_448) {
                            local_448 = EmitInst(pCVar12,(CNode *)local_450,(ulong)local_45c,
                                                 (uint *)local_28[0],local_50[5],(uint *)0x0,0);
                            if (-1 < local_448) {
                              local_448 = EmitInst(pCVar12,(CNode *)local_450,(ulong)local_470,
                                                   (uint *)local_28[1],(uint *)local_28[0],
                                                   local_50[5],0x17);
                              if (-1 < local_448) {
                                local_448 = EmitInst(pCVar12,(CNode *)local_450,
                                                     (uint)pCVar15 & 0xfffff | 0x20500000,
                                                     (uint *)local_28[2],(uint *)local_30[1],
                                                     (uint *)local_28[1],0x17);
                                if (-1 < local_448) {
                                  local_448 = EmitInst(pCVar12,(CNode *)local_450,(ulong)local_464,
                                                       (uint *)local_18[1],local_50[7],
                                                       (uint *)local_28[2],2);
                                  if (-1 < local_448) {
                                    this = pCVar12;
                                    if (local_458 == (CCompiler *)0x0) goto LAB_1014e08f;
                                    local_448 = EmitTemp(pCVar12,(uint *)local_28[3],(uint)pCVar15);
                                    if (-1 < local_448) {
                                      local_448 = EmitTemp(pCVar12,(uint *)local_458,(uint)pCVar15);
                                      if (-1 < local_448) {
                                        local_448 = EmitInst(pCVar12,(CNode *)local_450,
                                                             (uint)pCVar15 & 0xfffff | 0x10100000,
                                                             (uint *)local_28[3],(uint *)local_18[1]
                                                             ,(uint *)0x0,2);
                                        if (-1 < local_448) {
                                          pCVar22 = (CCompiler *)0x10;
                                          local_30[1] = local_18[0];
                                          pCVar23 = local_28[3];
                                          goto LAB_1014da34;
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
              }
            }
          }
        }
        goto LAB_10153ef8;
      }
LAB_10152ee9:
      local_448 = -0x7ff8fff2;
      pCVar12 = this;
      goto LAB_10153ef8;
    }
    break;
  case 0x29:
  case 0x2a:
  case 0x2b:
    if ((local_28[0] != (CCompiler *)0x0) && (local_28[1] != (CCompiler *)0x0)) {
      if (local_458 != (CCompiler *)0x0) {
        pCVar10 = (CCompiler *)Scratch(this,(uint)pCVar15);
        if (pCVar10 != (CCompiler *)0x0) {
          pCVar12 = (CCompiler *)0x0;
          if (pCVar15 != (CCompiler *)0x0) {
            do {
              *(undefined4 *)(pCVar10->pad_0x0 + (int)pCVar12 * 4) =
                   *(undefined4 *)local_18[0]->pad_0x0;
              pCVar12 = (CCompiler *)(pCVar12->pad_0x0 + 1);
            } while (pCVar12 < pCVar15);
            pCVar23 = local_458;
            for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
                pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
              *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
              pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
            }
            this = local_454;
          }
          pCVar6 = local_18[1];
          goto LAB_1014e049;
        }
        goto LAB_10152ee9;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x2c:
  case 0x2f:
    if ((local_28[0] != (CCompiler *)0x0) && (local_28[1] != (CCompiler *)0x0)) {
      if (local_458 != (CCompiler *)0x0) {
        pCVar6 = (CCompiler *)Scratch(this,(uint)pCVar15);
        if (pCVar6 != (CCompiler *)0x0) {
          pCVar12 = (CCompiler *)0x0;
          if (pCVar15 != (CCompiler *)0x0) {
            do {
              *(undefined4 *)(pCVar6->pad_0x0 + (int)pCVar12 * 4) =
                   *(undefined4 *)local_18[1]->pad_0x0;
              pCVar12 = (CCompiler *)(pCVar12->pad_0x0 + 1);
            } while (pCVar12 < pCVar15);
            goto LAB_1014e031;
          }
          goto LAB_1014e044;
        }
        goto LAB_10152ee9;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x2d:
  case 0x2e:
  case 0x30:
  case 0x31:
    if ((local_28[0] != (CCompiler *)0x0) && (local_28[1] != (CCompiler *)0x0)) {
      if (local_458 == (CCompiler *)0x0) goto LAB_1014e08f;
      local_464 = *(CCompiler **)&local_28[0]->field_0x10;
      if ((local_464 != (CCompiler *)0x0) && (*(int *)(local_464->pad_0x0 + 4) == 9)) {
        pCVar12 = local_464;
        if (*(int *)&local_464->field_0x10 != 1) {
          local_550 = *(undefined4 *)((int)&local_464->field_0x18 + 4);
          local_554 = *(undefined4 *)&local_464->field_0x18;
          local_558 = *(undefined4 *)((int)&local_464->field_0x10 + 4);
          pCVar12 = (CCompiler *)&local_56c;
          local_568 = 9;
          local_564 = 0;
          local_560 = 0;
          local_56c = &CNodeType::_vftable_;
          local_55c = 2;
          local_54c = 0x400;
        }
        local_448 = Unalias(this,(CNode *)pCVar12,(uint *)local_18[0],(uint)local_64);
        pCVar12 = this;
        if (local_448 < 0) goto LAB_10153ef8;
        local_460 = *(CCompiler **)((int)&local_464->field_0x18 + 4);
        local_46c = *(CCompiler **)&local_464->field_0x18;
        local_45c = *(CCompiler **)&local_28[1]->field_0x10;
        if ((local_45c != (CCompiler *)0x0) && (*(int *)(local_45c->pad_0x0 + 4) == 9)) {
          if (*(int *)&local_45c->field_0x10 == 1) {
            local_448 = Unalias(this,(CNode *)local_45c,(uint *)local_18[1],local_60);
            if (-1 < local_448) {
              local_470 = *(CCompiler **)((int)&local_45c->field_0x18 + 4);
              pCVar12 = *(CCompiler **)&local_45c->field_0x18;
              goto LAB_10150dac;
            }
          }
          else {
            CNodeType::CNodeType
                      ((CNodeType *)local_598,2,
                       *(_D3DXCOMPONENT_TYPE *)((int)&local_45c->field_0x10 + 4),
                       *(uint *)&local_45c->field_0x18,*(uint *)((int)&local_45c->field_0x18 + 4),
                       0x800);
            local_448 = Unalias(this,(CNode *)local_598,(uint *)local_18[1],local_60);
            if (-1 < local_448) {
              local_470 = *(CCompiler **)&local_45c->field_0x18;
              pCVar12 = *(CCompiler **)((int)&local_45c->field_0x18 + 4);
LAB_10150dac:
              local_484 = pCVar12;
              if ((local_460 != local_470) ||
                 (pCVar15 != (CCompiler *)((int)pCVar12 * (int)local_46c))) break;
              iVar14 = IsRowMajor(this,(uint *)local_18[0],
                                  *(_D3DXTYPE_TEMPLATE *)&local_464->field_0x10,(uint)local_46c,
                                  (uint)local_460);
              if (iVar14 == 0) {
                local_45c = (CCompiler *)Scratch(this,(int)local_46c * 5);
                if (local_45c == (CCompiler *)0x0) goto LAB_10152ee9;
                uVar20 = 0;
                do {
                  local_30[uVar20 + 1] =
                       (CCompiler *)(local_45c->pad_0x0 + uVar20 * (int)local_46c * 4);
                  uVar20 = uVar20 + 1;
                } while (uVar20 < 5);
                local_468 = (CCompiler *)0x0;
                this = local_454;
                if (local_484 != (CCompiler *)0x0) {
                  pCVar15 = local_470;
                  pCVar23 = local_46c;
                  pCVar22 = local_484;
                  pCVar12 = local_454;
                  do {
                    local_464 = (CCompiler *)0x0;
                    if (pCVar15 != (CCompiler *)0x0) {
                      local_478 = (CCompiler *)((uint)pCVar23 & 0xfffff);
                      local_48c._4_4_ = (uint)local_478 | 0x20500000;
                      do {
                        local_45c = (CCompiler *)0x0;
                        if (pCVar23 != (CCompiler *)0x0) {
                          local_448 = (int)local_30[1] - (int)local_28[0];
                          pCVar15 = local_28[0];
                          do {
                            *(undefined4 *)(local_448 + (int)pCVar15) =
                                 *(undefined4 *)
                                  (local_18[0]->pad_0x0 +
                                  (int)(local_464->pad_0x0 + (int)local_45c * (int)local_460) * 4);
                            *(undefined4 *)pCVar15->pad_0x0 =
                                 *(undefined4 *)
                                  (local_18[1]->pad_0x0 +
                                  (int)(local_468->pad_0x0 + (int)local_464 * (int)pCVar22) * 4);
                            pCVar15 = (CCompiler *)(local_44c->pad_0x0 + (int)pCVar15->pad_0x0);
                            local_45c = (CCompiler *)(local_45c->pad_0x0 + 1);
                          } while (local_45c < local_46c);
                          pCVar12 = local_28[2];
                          for (pCVar15 = local_46c; pCVar15 != (CCompiler *)0x0;
                              pCVar15 = (CCompiler *)((int)&pCVar15[-1].field_0xb0 + 7)) {
                            *(undefined4 *)pCVar12->pad_0x0 = 0xffffffff;
                            pCVar12 = (CCompiler *)(pCVar12->pad_0x0 + 4);
                          }
                          pCVar12 = local_454;
                        }
                        local_448 = EmitInst(pCVar12,(CNode *)local_450,local_48c._4_4_,
                                             (uint *)local_28[2],(uint *)local_30[1],
                                             (uint *)local_28[0],0);
                        if (local_448 < 0) goto LAB_10153ef8;
                        if (local_464 == (CCompiler *)0x0) {
                          pCVar15 = local_28[2];
                        }
                        else {
                          if (local_46c != (CCompiler *)0x0) {
                            pCVar12 = local_28[3];
                            for (pCVar15 = local_46c; pCVar15 != (CCompiler *)0x0;
                                pCVar15 = (CCompiler *)((int)&pCVar15[-1].field_0xb0 + 7)) {
                              *(undefined4 *)pCVar12->pad_0x0 = 0xffffffff;
                              pCVar12 = (CCompiler *)(pCVar12->pad_0x0 + 4);
                            }
                            pCVar12 = local_454;
                          }
                          local_448 = EmitInst(pCVar12,(CNode *)local_450,
                                               (uint)local_478 | 0x20400000,(uint *)local_28[3],
                                               (uint *)local_28[1],(uint *)local_28[2],0);
                          if (local_448 < 0) goto LAB_10153ef8;
                          pCVar15 = local_28[3];
                        }
                        memcpy(local_28[1],pCVar15,(int)local_46c << 2);
                        local_464 = (CCompiler *)(local_464->pad_0x0 + 1);
                        pCVar15 = local_470;
                        pCVar23 = local_46c;
                        pCVar22 = local_484;
                      } while (local_464 < local_470);
                    }
                    pCVar10 = (CCompiler *)0x0;
                    if (pCVar23 != (CCompiler *)0x0) {
                      local_478 = (CCompiler *)((int)pCVar22 * 4);
                      pCVar15 = local_458;
                      do {
                        iVar14 = (int)pCVar10 * 4;
                        pCVar10 = (CCompiler *)(pCVar10->pad_0x0 + 1);
                        *(undefined4 *)pCVar15->pad_0x0 =
                             *(undefined4 *)(local_28[1]->pad_0x0 + iVar14);
                        pCVar15 = (CCompiler *)(local_478->pad_0x0 + (int)pCVar15->pad_0x0);
                      } while (pCVar10 < pCVar23);
                      pCVar15 = local_470;
                      pCVar22 = local_484;
                      pCVar12 = local_454;
                    }
                    local_458 = (CCompiler *)(local_458->pad_0x0 + 4);
                    local_468 = (CCompiler *)(local_468->pad_0x0 + 1);
                    this = pCVar12;
                  } while (local_468 < pCVar22);
                }
              }
              else {
                iVar14 = IsColumnMajor(this,(uint *)local_18[1],
                                       *(_D3DXTYPE_TEMPLATE *)&local_45c->field_0x10,(uint)local_470
                                       ,(uint)pCVar12);
                if (iVar14 == 0) {
                  pCVar15 = (CCompiler *)Scratch(this,(int)pCVar12 * 5);
                  if (pCVar15 == (CCompiler *)0x0) goto LAB_10152ee9;
                  uVar20 = 0;
                  do {
                    local_30[uVar20 + 1] = pCVar15;
                    uVar20 = uVar20 + 1;
                    pCVar15 = (CCompiler *)((int)pCVar15->pad_0x0 + pCVar12 * 4);
                  } while (uVar20 < 5);
                  local_468 = (CCompiler *)0x0;
                  if (local_46c != (CCompiler *)0x0) {
                    local_45c = (CCompiler *)((int)pCVar12 << 2);
                    pCVar15 = local_46c;
                    do {
                      local_464 = (CCompiler *)0x0;
                      if (local_460 != (CCompiler *)0x0) {
                        local_48c._4_4_ = (int)local_468 * (int)local_460;
                        local_478 = (CCompiler *)((uint)pCVar12 & 0xfffff);
                        local_470 = (CCompiler *)((uint)local_478 | 0x20500000);
                        do {
                          if (pCVar12 != (CCompiler *)0x0) {
                            local_47c = (CCompiler *)(local_464->pad_0x0 + local_48c._4_4_);
                            local_474 = (CCompiler *)((int)local_30[1] - (int)local_28[0]);
                            local_5c = (double)CONCAT44(pCVar12,(CCompiler *)local_5c);
                            pCVar11 = (CNode *)(local_18[1]->pad_0x0 +
                                               (int)local_464 * (int)pCVar12 * 4);
                            pCVar15 = local_28[0];
                            do {
                              *(undefined4 *)(pCVar15->pad_0x0 + (int)local_474->pad_0x0) =
                                   *(undefined4 *)(local_18[0]->pad_0x0 + (int)local_47c * 4);
                              uVar5 = *(undefined4 *)pCVar11;
                              pCVar11 = pCVar11 + (int)local_44c;
                              *(undefined4 *)pCVar15->pad_0x0 = uVar5;
                              pCVar15 = (CCompiler *)(local_44c->pad_0x0 + (int)pCVar15->pad_0x0);
                              pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7);
                            } while (pCVar12 != (CCompiler *)0x0);
                            pCVar15 = local_28[2];
                            for (uVar20 = (uint)local_484 & 0x3fffffff; uVar20 != 0;
                                uVar20 = uVar20 - 1) {
                              *(undefined4 *)pCVar15->pad_0x0 = 0xffffffff;
                              pCVar15 = (CCompiler *)(pCVar15->pad_0x0 + 4);
                            }
                            this = local_454;
                          }
                          local_448 = EmitInst(this,(CNode *)local_450,(ulong)local_470,
                                               (uint *)local_28[2],(uint *)local_30[1],
                                               (uint *)local_28[0],0);
                          pCVar12 = this;
                          if (local_448 < 0) goto LAB_10153ef8;
                          if (local_464 == (CCompiler *)0x0) {
                            pCVar15 = local_28[2];
                          }
                          else {
                            if (local_484 != (CCompiler *)0x0) {
                              pCVar15 = local_28[3];
                              for (uVar20 = (uint)local_45c >> 2; uVar20 != 0; uVar20 = uVar20 - 1)
                              {
                                *(undefined4 *)pCVar15->pad_0x0 = 0xffffffff;
                                pCVar15 = (CCompiler *)(pCVar15->pad_0x0 + 4);
                              }
                              this = local_454;
                            }
                            local_448 = EmitInst(this,(CNode *)local_450,
                                                 (uint)local_478 | 0x20400000,(uint *)local_28[3],
                                                 (uint *)local_28[1],(uint *)local_28[2],0);
                            pCVar12 = this;
                            if (local_448 < 0) goto LAB_10153ef8;
                            pCVar15 = local_28[3];
                          }
                          memcpy(local_28[1],pCVar15,(size_t)local_45c);
                          local_464 = (CCompiler *)(local_464->pad_0x0 + 1);
                          pCVar12 = local_484;
                        } while (local_464 < local_460);
                        pCVar15 = local_46c;
                      }
                      pCVar23 = (CCompiler *)0x0;
                      if (pCVar12 != (CCompiler *)0x0) {
                        pCVar15 = local_458;
                        do {
                          iVar14 = (int)pCVar23 * 4;
                          pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 1);
                          *(undefined4 *)pCVar15->pad_0x0 =
                               *(undefined4 *)(local_28[1]->pad_0x0 + iVar14);
                          pCVar15 = (CCompiler *)(local_44c->pad_0x0 + (int)pCVar15->pad_0x0);
                        } while (pCVar23 < pCVar12);
                        pCVar15 = local_46c;
                        this = local_454;
                      }
                      local_468 = (CCompiler *)(local_468->pad_0x0 + 1);
                      local_458 = (CCompiler *)(local_458->pad_0x0 + (int)pCVar12 * 4);
                    } while (local_468 < pCVar15);
                  }
                }
                else {
                  local_474 = (CCompiler *)Scratch(this,local_60);
                  if (local_474 == (CCompiler *)0x0) goto LAB_10152ee9;
                  if (local_470 != (CCompiler *)0x0) {
                    local_448 = (int)pCVar12 << 2;
                    pCVar15 = local_18[1];
                    pCVar23 = local_470;
                    pCVar22 = pCVar12;
                    local_45c = local_474;
                    do {
                      if (pCVar22 != (CCompiler *)0x0) {
                        local_48c._4_4_ = (int)local_470 * 4;
                        pCVar10 = local_45c;
                        pCVar6 = pCVar15;
                        do {
                          puVar3 = pCVar6->pad_0x0;
                          pCVar6 = (CCompiler *)(local_44c->pad_0x0 + (int)pCVar6->pad_0x0);
                          *(undefined4 *)pCVar10->pad_0x0 = *(undefined4 *)puVar3;
                          pCVar10 = (CCompiler *)(pCVar10->pad_0x0 + local_48c._4_4_);
                          pCVar22 = (CCompiler *)((int)&pCVar22[-1].field_0xb0 + 7);
                        } while (pCVar22 != (CCompiler *)0x0);
                        pCVar22 = local_484;
                        local_478 = local_45c;
                      }
                      local_45c = (CCompiler *)(local_45c->pad_0x0 + 4);
                      pCVar15 = (CCompiler *)(pCVar15->pad_0x0 + (int)pCVar12 * 4);
                      pCVar23 = (CCompiler *)((int)&pCVar23[-1].field_0xb0 + 7);
                    } while (pCVar23 != (CCompiler *)0x0);
                    local_464 = (CCompiler *)0x0;
                    pCVar15 = local_468;
                    this = local_454;
                  }
                  local_448 = EmitTemp(this,(uint *)local_458,(uint)pCVar15);
                  pCVar12 = this;
                  if (local_448 < 0) goto LAB_10153ef8;
                  local_454 = (CCompiler *)0x0;
                  if (local_46c != (CCompiler *)0x0) {
                    local_5c = (double)CONCAT44((int)local_484 << 2,(CCompiler *)local_5c);
                    pCVar15 = local_484;
                    pCVar23 = local_46c;
                    do {
                      local_464 = (CCompiler *)0x0;
                      if (pCVar15 != (CCompiler *)0x0) {
                        local_478 = (CCompiler *)
                                    (local_18[0]->pad_0x0 + (int)local_454 * (int)local_460 * 4);
                        local_47c = (CCompiler *)((uint)local_460 & 0xfffff | 0x50000000);
                        local_48c._4_4_ = (int)local_470 << 2;
                        local_45c = local_474;
                        local_468 = local_458;
                        do {
                          local_448 = EmitInst(this,(CNode *)local_450,(ulong)local_47c,
                                               (uint *)local_468,(uint *)local_478,(uint *)local_45c
                                               ,0);
                          if (local_448 < 0) goto LAB_10153ef8;
                          local_464 = (CCompiler *)(local_464->pad_0x0 + 1);
                          local_45c = (CCompiler *)(local_45c->pad_0x0 + local_48c._4_4_);
                          local_468 = (CCompiler *)(local_44c->pad_0x0 + (int)local_468->pad_0x0);
                        } while (local_464 < local_484);
                        pCVar15 = local_484;
                        pCVar23 = local_46c;
                      }
                      local_458 = (CCompiler *)(local_458->pad_0x0 + (int)local_5c._4_4_);
                      local_454 = (CCompiler *)(local_454->pad_0x0 + 1);
                    } while (local_454 < pCVar23);
                  }
                }
              }
              goto LAB_1014e08f;
            }
          }
          goto LAB_10153ef8;
        }
      }
    }
    break;
  case 0x32:
    if (local_28[0] != (CCompiler *)0x0) {
      if (local_458 != (CCompiler *)0x0) {
        *(undefined4 *)local_458->pad_0x0 = 0xffffffff;
        pCVar23 = (CCompiler *)0x10;
        uVar20 = (uint)local_64 & 0xfffff | 0x50200000;
        pCVar6 = (CCompiler *)0x0;
        goto LAB_1014df95;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x33:
    if (local_28[0] != (CCompiler *)0x0) {
      if (local_458 == (CCompiler *)0x0) goto LAB_1014e08f;
      if (pCVar15 == (CCompiler *)0x1) {
        puVar7 = Scratch(this,(uint)local_44c);
        pCVar15 = local_450;
        if (puVar7 == (uint *)0x0) goto LAB_10152ee9;
        pCVar12 = (CCompiler *)0x0;
        do {
          local_28[(int)pCVar12] = (CCompiler *)(puVar7 + (int)pCVar12);
          pCVar12 = (CCompiler *)(pCVar12->pad_0x0 + 1);
        } while (pCVar12 < pCVar23);
        *(undefined4 *)local_28[0]->pad_0x0 = 0xffffffff;
        *(undefined4 *)local_28[1]->pad_0x0 = 0xffffffff;
        *(undefined4 *)local_28[2]->pad_0x0 = 0xffffffff;
        *(undefined4 *)local_28[3]->pad_0x0 = 0xffffffff;
        *(undefined4 *)local_458->pad_0x0 = 0xffffffff;
        local_448 = EmitInst(this,(CNode *)local_450,0x10100001,(uint *)local_28[0],
                             (uint *)local_18[0],(uint *)0x0,0);
        pCVar12 = this;
        if (-1 < local_448) {
          local_448 = EmitInst(this,(CNode *)pCVar15,0x20200001,(uint *)local_28[1],
                               (uint *)local_28[0],(uint *)local_18[0],0x17);
          if (-1 < local_448) {
            local_448 = EmitInst(this,(CNode *)pCVar15,0x20200001,(uint *)local_28[2],
                                 (uint *)local_18[0],(uint *)local_28[0],0x17);
            if (-1 < local_448) {
              local_448 = EmitInst(this,(CNode *)local_450,0x10100001,(uint *)local_28[3],
                                   (uint *)local_28[2],(uint *)0x0,0x1a);
              if (-1 < local_448) {
                pCVar22 = (CCompiler *)0x12;
                local_30[0] = local_28[1];
                local_30[1] = local_28[3];
                goto LAB_1014e1cd;
              }
            }
          }
        }
      }
      else {
        local_504 = 0xffffffff;
        local_4b0._24_4_ = 0xffffffff;
        local_448 = EmitInst(this,(CNode *)local_450,(uint)pCVar15 & 0xfffff | 0x50000000,&local_504
                             ,(uint *)local_18[0],(uint *)local_18[0],(ulong)local_44c);
        pCVar12 = this;
        if (-1 < local_448) {
          local_448 = EmitInst(this,(CNode *)local_450,0x10700001,(uint *)(local_4b0 + 0x18),
                               &local_504,(uint *)0x0,(ulong)local_44c);
          if (-1 < local_448) {
            pCVar23 = (CCompiler *)Scratch(this,(uint)pCVar15);
            local_5c = (double)CONCAT44(pCVar23,(CCompiler *)local_5c);
            if (pCVar23 == (CCompiler *)0x0) goto LAB_10152ee9;
            pCVar22 = (CCompiler *)0x0;
            if (pCVar15 != (CCompiler *)0x0) {
              if (pCVar15 < local_44c) {
LAB_10151686:
                do {
                  *(undefined4 *)(pCVar23->pad_0x0 + (int)pCVar22 * 4) = local_4b0._24_4_;
                  pCVar22 = (CCompiler *)(pCVar22->pad_0x0 + 1);
                } while (pCVar22 < pCVar15);
              }
              else {
                pCVar12 = pCVar15 + -1;
                pCVar15 = local_468;
                if ((pCVar23 <= (CCompiler *)(local_4b0 + 0x18)) &&
                   (local_4b0 + 0x18 <= pCVar23->pad_0x0 + (int)&pCVar12->field_0xb0 * 4 + 0x1c))
                goto LAB_10151686;
                do {
                  pCVar22 = (CCompiler *)(local_44c->pad_0x0 + (int)pCVar22->pad_0x0);
                } while (pCVar22 < (CCompiler *)((uint)local_468 & 0xfffffffc));
                pCVar12 = pCVar23;
                for (iVar14 = ((uint)local_468 >> 2 & 0xfffffff) << 2; iVar14 != 0;
                    iVar14 = iVar14 + -1) {
                  *(undefined4 *)pCVar12->pad_0x0 = local_4b0._24_4_;
                  pCVar12 = (CCompiler *)(pCVar12->pad_0x0 + 4);
                }
                local_47c = pCVar22;
                if (pCVar22 < local_468) goto LAB_10151686;
              }
              pCVar22 = local_458;
              for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
                  pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
                *(undefined4 *)pCVar22->pad_0x0 = 0xffffffff;
                pCVar22 = (CCompiler *)(pCVar22->pad_0x0 + 4);
              }
              pCVar12 = local_454;
            }
LAB_1014f78b:
            local_30[1] = local_18[0];
LAB_1014f3b0:
            uVar20 = (uint)pCVar15 & 0xfffff;
            goto LAB_1014f3b6;
          }
        }
      }
      goto LAB_10153ef8;
    }
    break;
  case 0x34:
    if ((local_28[0] != (CCompiler *)0x0) && (local_28[1] != (CCompiler *)0x0)) {
      if (local_458 != (CCompiler *)0x0) {
        local_448 = EmitPow(this,(CNode *)local_450,(uint *)local_458,(uint *)local_18[0],
                            (uint *)local_18[1],(uint)pCVar15);
        goto joined_r0x10153ec5;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x35:
    if (local_28[0] != (CCompiler *)0x0) {
      if (local_458 != (CCompiler *)0x0) {
        uVar20 = CBaseProgram::AddArgument
                           (*(CBaseProgram **)&this->field_0x8,
                            *(uint *)(*(CBaseProgram **)&this->field_0x8)[3].pad_0x0,0,0,
                            (double)CONCAT44(unaff_EDI,0x3f91df46));
        local_5c = (double)CONCAT44(uVar20,(CCompiler *)local_5c);
        pCVar6 = (CCompiler *)Scratch(this,(uint)pCVar15);
        if (pCVar6 != (CCompiler *)0x0) {
          if (pCVar15 != (CCompiler *)0x0) {
            pCVar12 = local_5c._4_4_;
            goto LAB_1014e02b;
          }
          goto LAB_1014e044;
        }
        goto LAB_10152ee9;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x36:
    if ((local_28[0] != (CCompiler *)0x0) && (local_28[1] != (CCompiler *)0x0)) {
      if (local_458 != (CCompiler *)0x0) {
        local_4b0._16_4_ = 0xffffffff;
        local_500 = 0xffffffff;
        local_494 = 0xffffffff;
        local_448 = EmitInst(this,(CNode *)local_450,(uint)pCVar15 & 0xfffff | 0x50000000,
                             (uint *)(local_4b0 + 0x10),(uint *)local_18[0],(uint *)local_18[1],0);
        pCVar12 = this;
        if (-1 < local_448) {
          local_448 = EmitInst(this,(CNode *)local_450,0x20400001,&local_500,
                               (uint *)(local_4b0 + 0x10),(uint *)(local_4b0 + 0x10),0);
          if (-1 < local_448) {
            local_448 = EmitInst(this,(CNode *)local_450,0x10100001,&local_494,&local_500,
                                 (uint *)0x0,0);
            if (-1 < local_448) {
              puVar7 = Scratch(this,(int)pCVar15 * 2);
              if (puVar7 == (uint *)0x0) goto LAB_10152ee9;
              uVar20 = 0;
              do {
                *(uint **)(local_48c + uVar20 * 4 + 0xc) = puVar7;
                uVar20 = uVar20 + 1;
                puVar7 = puVar7 + (int)pCVar15;
              } while (uVar20 < 2);
              pCVar23 = (CCompiler *)0x0;
              if (pCVar15 != (CCompiler *)0x0) {
                if (pCVar15 < local_44c) goto LAB_10151884;
                if ((local_480 <= &local_494) &&
                   (&local_494 <= local_480 + (int)((int)&pCVar15[-1].field_0xb0 + 7)))
                goto LAB_10151884;
                do {
                  pCVar23 = (CCompiler *)(local_44c->pad_0x0 + (int)pCVar23->pad_0x0);
                } while (pCVar23 < (CCompiler *)((uint)pCVar15 & 0xfffffffc));
                local_5c = (double)CONCAT44(pCVar23,(CCompiler *)local_5c);
                puVar7 = local_480;
                for (iVar14 = ((uint)pCVar15 >> 2 & 0xfffffff) << 2; iVar14 != 0;
                    iVar14 = iVar14 + -1) {
                  *puVar7 = local_494;
                  puVar7 = puVar7 + 1;
                }
                for (; pCVar23 < pCVar15; pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 1)) {
LAB_10151884:
                  local_480[(int)pCVar23] = local_494;
                }
                pCVar23 = local_47c;
                for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
                    pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
                  *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
                  pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
                }
                pCVar12 = local_454;
              }
              local_448 = EmitTemp(pCVar12,(uint *)local_458,(uint)pCVar15);
              if (-1 < local_448) {
                local_448 = EmitInst(pCVar12,(CNode *)local_450,(uint)pCVar15 & 0xfffff | 0x20500000
                                     ,(uint *)local_47c,(uint *)local_18[1],local_480,0);
                if (-1 < local_448) {
                  pCVar22 = (CCompiler *)0x0;
                  local_30[1] = local_47c;
                  pCVar23 = local_18[0];
                  goto LAB_1014da34;
                }
              }
            }
          }
        }
        goto LAB_10153ef8;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x37:
    if (((local_28[0] != (CCompiler *)0x0) && (local_28[1] != (CCompiler *)0x0)) &&
       (local_28[2] != (CCompiler *)0x0)) {
      if (local_458 != (CCompiler *)0x0) {
        local_4b0._20_4_ = 0xffffffff;
        local_4f4 = 0xffffffff;
        local_524 = 0xffffffff;
        local_448 = EmitTemp(this,&local_52c,1);
        pCVar12 = this;
        if (-1 < local_448) {
          local_448 = EmitTemp(this,&local_528,1);
          if (-1 < local_448) {
            local_448 = EmitTemp(this,&local_50c,1);
            if (-1 < local_448) {
              local_448 = EmitTemp(this,&local_520,1);
              if (-1 < local_448) {
                local_448 = EmitTemp(this,(uint *)(local_4b0 + 0xc),1);
                if (-1 < local_448) {
                  local_448 = EmitTemp(this,(uint *)(local_4b0 + 8),1);
                  if (-1 < local_448) {
                    local_448 = EmitTemp(this,&local_51c,1);
                    if (-1 < local_448) {
                      local_448 = EmitTemp(this,(uint *)(local_4b0 + 4),1);
                      if (-1 < local_448) {
                        local_448 = EmitTemp(this,&local_510,1);
                        if (-1 < local_448) {
                          local_448 = EmitTemp(this,&local_518,1);
                          if (-1 < local_448) {
                            local_448 = EmitTemp(this,&local_514,1);
                            if (-1 < local_448) {
                              local_448 = EmitTemp(this,&local_508,1);
                              if (-1 < local_448) {
                                local_448 = EmitInst(this,(CNode *)local_450,
                                                     (uint)pCVar15 & 0xfffff | 0x50000000,
                                                     (uint *)(local_4b0 + 0x14),(uint *)local_18[0],
                                                     (uint *)local_18[1],0);
                                if (-1 < local_448) {
                                  local_448 = EmitInst(this,(CNode *)local_450,0x20500001,&local_4f4
                                                       ,(uint *)(local_4b0 + 0x14),
                                                       (uint *)(local_4b0 + 0x14),(ulong)local_44c);
                                  if (-1 < local_448) {
                                    local_448 = EmitInst(this,(CNode *)local_450,0x20500001,
                                                         &local_524,(uint *)local_18[2],
                                                         (uint *)local_18[2],(ulong)local_44c);
                                    if (-1 < local_448) {
                                      local_448 = EmitInst(this,(CNode *)local_450,0x10100001,
                                                           &local_52c,&local_4f4,(uint *)0x0,8);
                                      if (-1 < local_448) {
                                        local_448 = EmitInst(this,(CNode *)local_450,0x20400001,
                                                             &local_528,(uint *)&this->field_0x20,
                                                             &local_52c,0);
                                        if (-1 < local_448) {
                                          local_448 = EmitInst(this,(CNode *)local_450,0x20500001,
                                                               &local_50c,&local_524,&local_528,0);
                                          if (-1 < local_448) {
                                            local_448 = EmitInst(this,(CNode *)local_450,0x10100001,
                                                                 &local_520,&local_50c,(uint *)0x0,0
                                                                );
                                            if (-1 < local_448) {
                                              local_448 = EmitInst(this,(CNode *)local_450,
                                                                   0x20400001,
                                                                   (uint *)(local_4b0 + 0xc),
                                                                   (uint *)&this->field_0x20,
                                                                   &local_520,0);
                                              if (-1 < local_448) {
                                                local_448 = EmitInst(this,(CNode *)local_450,
                                                                     0x20300001,
                                                                     (uint *)(local_4b0 + 8),
                                                                     (uint *)(local_4b0 + 0xc),
                                                                     (uint *)((int)&this->field_0x20
                                                                             + 4),0x17);
                                                if (-1 < local_448) {
                                                  local_448 = EmitInst(this,(CNode *)local_450,
                                                                       0x20500001,&local_51c,
                                                                       (uint *)(local_4b0 + 0xc),
                                                                       (uint *)(local_4b0 + 8),
                                                                       (ulong)local_44c);
                                                  if (-1 < local_448) {
                                                    local_448 = EmitInst(this,(CNode *)local_450,
                                                                         0x20500001,
                                                                         (uint *)(local_4b0 + 4),
                                                                         (uint *)local_18[2],
                                                                         (uint *)(local_4b0 + 8),0);
                                                    if (-1 < local_448) {
                                                      local_448 = EmitInst(this,(CNode *)local_450,
                                                                           0x20500001,&local_510,
                                                                           (uint *)(local_4b0 + 4),
                                                                           (uint *)(local_4b0 + 0x14
                                                                                   ),0);
                                                      if (-1 < local_448) {
                                                        local_448 = EmitInst(this,(CNode *)local_450
                                                                             ,0x10700001,&local_518,
                                                                             &local_51c,(uint *)0x0,
                                                                             (ulong)local_44c);
                                                        if (-1 < local_448) {
                                                          local_448 = EmitInst(this,(CNode *)
                                                  local_450,0x10300001,&local_514,&local_518,
                                                  (uint *)0x0,(ulong)local_44c);
                                                  if (-1 < local_448) {
                                                    local_448 = EmitInst(this,(CNode *)local_450,
                                                                         0x20400001,&local_508,
                                                                         &local_510,&local_514,0);
                                                    if (-1 < local_448) {
                                                      pCVar12 = (CCompiler *)
                                                                Scratch(this,(int)pCVar15 * 5);
                                                      if (pCVar12 == (CCompiler *)0x0)
                                                      goto LAB_10152ee9;
                                                      uVar20 = 0;
                                                      do {
                                                        local_30[uVar20 + 1] = pCVar12;
                                                        uVar20 = uVar20 + 1;
                                                        pCVar12 = (CCompiler *)
                                                                  ((int)pCVar12->pad_0x0 +
                                                                  pCVar15 * 4);
                                                      } while (uVar20 < 5);
                                                      pCVar12 = this;
                                                      if (pCVar15 != (CCompiler *)0x0) {
                                                        pCVar12 = local_28[3];
                                                        pCVar23 = pCVar15;
                                                        do {
                                                          *(undefined4 *)
                                                           (((int)local_28[2] - (int)local_28[3]) +
                                                           (int)pCVar12) = local_4b0._4_4_;
                                                          *(uint *)pCVar12->pad_0x0 = local_508;
                                                          pCVar12 = (CCompiler *)
                                                                    (local_44c->pad_0x0 +
                                                                    (int)pCVar12->pad_0x0);
                                                          pCVar23 = (CCompiler *)
                                                                    ((int)&pCVar23[-1].field_0xb0 +
                                                                    7);
                                                        } while (pCVar23 != (CCompiler *)0x0);
                                                        pCVar12 = local_454;
                                                      }
                                                      local_448 = EmitTemp(pCVar12,(uint *)local_30[
                                                  1],(uint)pCVar15);
                                                  if (-1 < local_448) {
                                                    local_448 = EmitTemp(pCVar12,(uint *)local_28[0]
                                                                         ,(uint)pCVar15);
                                                    if (-1 < local_448) {
                                                      local_448 = EmitTemp(pCVar12,(uint *)local_28[
                                                  1],(uint)pCVar15);
                                                  if (-1 < local_448) {
                                                    local_448 = EmitTemp(pCVar12,(uint *)local_458,
                                                                         (uint)pCVar15);
                                                    if (-1 < local_448) {
                                                      local_5c = (double)(CONCAT44(pCVar15,(
                                                  CCompiler *)local_5c) & 0xfffffffffffff |
                                                  0x2050000000000000);
                                                  local_448 = EmitInst(pCVar12,(CNode *)local_450,
                                                                       (uint)pCVar15 & 0xfffff |
                                                                       0x20500000,
                                                                       (uint *)local_30[1],
                                                                       (uint *)local_28[2],
                                                                       (uint *)local_18[0],0);
                                                  if (-1 < local_448) {
                                                    local_448 = EmitInst(pCVar12,(CNode *)local_450,
                                                                         (ulong)local_5c._4_4_,
                                                                         (uint *)local_28[0],
                                                                         (uint *)local_28[3],
                                                                         (uint *)local_18[1],0);
                                                    if (-1 < local_448) {
                                                      local_448 = EmitInst(pCVar12,(CNode *)
                                                  local_450,(uint)pCVar15 & 0xfffff | 0x10100000,
                                                  (uint *)local_28[1],(uint *)local_28[0],
                                                  (uint *)0x0,0);
                                                  if (-1 < local_448) {
                                                    pCVar22 = (CCompiler *)0x0;
                                                    pCVar23 = local_28[1];
                                                    goto LAB_1014da34;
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
                      }
                    }
                  }
                }
              }
            }
          }
        }
        goto LAB_10153ef8;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x38:
    if (local_28[0] != (CCompiler *)0x0) {
      if (local_458 == (CCompiler *)0x0) goto LAB_1014e08f;
      uVar20 = CBaseProgram::AddArgument
                         (*(CBaseProgram **)&this->field_0x8,
                          *(uint *)(*(CBaseProgram **)&this->field_0x8)[3].pad_0x0,0,0,
                          (double)CONCAT44(unaff_EDI,0x3fe00000));
      local_5c = (double)CONCAT44(uVar20,(CCompiler *)local_5c);
      pCVar12 = (CCompiler *)Scratch(this,(int)pCVar15 << 2);
      if (pCVar12 == (CCompiler *)0x0) goto LAB_10152ee9;
      uVar20 = 0;
      do {
        local_28[uVar20] = pCVar12;
        uVar20 = uVar20 + 1;
        pCVar12 = (CCompiler *)((int)pCVar12->pad_0x0 + pCVar15 * 4);
      } while (uVar20 < 4);
      pCVar12 = this;
      if (pCVar15 != (CCompiler *)0x0) {
        pCVar23 = local_28[3];
        for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
            pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
          *(CCompiler **)pCVar23->pad_0x0 = local_5c._4_4_;
          pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
        }
        pCVar23 = local_28[0];
        for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
            pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
          *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
          pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
        }
        pCVar23 = local_28[1];
        for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
            pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
          *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
          pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
        }
        pCVar23 = local_28[2];
        for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
            pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
          *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
          pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
        }
        pCVar23 = local_458;
        for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
            pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
          *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
          pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
        }
        pCVar12 = local_454;
      }
      uVar20 = (uint)pCVar15 & 0xfffff;
      local_5c = (double)(CONCAT44(pCVar15,(CCompiler *)local_5c) & 0xfffffffffffff |
                         0x2040000000000000);
      local_448 = EmitInst(pCVar12,(CNode *)local_450,uVar20 | 0x20400000,(uint *)local_28[0],
                           (uint *)local_18[0],(uint *)local_28[3],0);
      if (-1 < local_448) {
        local_448 = EmitInst(pCVar12,(CNode *)local_450,uVar20 | 0x10400000,(uint *)local_28[1],
                             (uint *)local_28[0],(uint *)0x0,0x14);
        pCVar10 = local_450;
        if (-1 < local_448) {
          local_448 = EmitInst(pCVar12,(CNode *)local_450,uVar20 | 0x10100000,(uint *)local_28[2],
                               (uint *)local_28[1],(uint *)0x0,0x18);
          if (-1 < local_448) {
            pCVar15 = local_5c._4_4_;
            local_30[1] = local_28[0];
            pCVar23 = local_28[2];
            pCVar22 = (CCompiler *)&DAT_00000002;
            goto LAB_1014d35e;
          }
        }
      }
      goto LAB_10153ef8;
    }
    break;
  case 0x39:
    if (local_28[0] != (CCompiler *)0x0) {
      if (local_458 != (CCompiler *)0x0) {
        if (pCVar15 != (CCompiler *)0x0) {
          pCVar22 = local_458;
          for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
              pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
            *(undefined4 *)pCVar22->pad_0x0 = 0xffffffff;
            pCVar22 = (CCompiler *)(pCVar22->pad_0x0 + 4);
          }
          this = local_454;
        }
        uVar20 = (uint)pCVar15 & 0xfffff | 0x10700000;
        goto LAB_1014df8f;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x3a:
    if (local_28[0] != (CCompiler *)0x0) {
      if (local_458 == (CCompiler *)0x0) goto LAB_1014e08f;
      pCVar12 = (CCompiler *)Scratch(this,(int)pCVar15 * 3);
      if (pCVar12 == (CCompiler *)0x0) goto LAB_10152ee9;
      uVar20 = 0;
      do {
        local_28[uVar20 + 1] = pCVar12;
        uVar20 = uVar20 + 1;
        pCVar12 = (CCompiler *)((int)pCVar12->pad_0x0 + pCVar15 * 4);
      } while (uVar20 < 3);
      pCVar12 = (CCompiler *)0x0;
      if (pCVar15 != (CCompiler *)0x0) {
        if (pCVar15 < local_44c) {
LAB_1015221c:
          pCVar11 = (CNode *)(local_28[2]->pad_0x0 + (int)pCVar12 * 4);
          local_47c = (CCompiler *)((int)local_28[1] - (int)local_28[2]);
          local_5c = (double)CONCAT44(pCVar11,(CCompiler *)local_5c);
          iVar14 = (int)pCVar15 - (int)pCVar12;
          do {
            *(undefined4 *)(pCVar11 + (int)local_47c->pad_0x0) =
                 *(undefined4 *)((int)&this->field_0x20 + 4);
            *(undefined4 *)pCVar11 = *(undefined4 *)&this->field_0x20;
            pCVar11 = pCVar11 + (int)local_44c;
            iVar14 = iVar14 + -1;
          } while (iVar14 != 0);
          pCVar15 = local_468;
        }
        else {
          pCVar23 = (CCompiler *)((int)&this->field_0x20 + 4);
          local_5c = (double)CONCAT44(pCVar23,(CCompiler *)local_5c);
          local_474 = *(CCompiler **)pCVar23->pad_0x0;
          puVar1 = &this->field_0x20;
          local_478 = *(CCompiler **)puVar1;
          local_45c = (CCompiler *)(local_28[2]->pad_0x0 + (int)pCVar15 * 4 + -4);
          local_47c = (CCompiler *)(local_28[1]->pad_0x0 + (int)pCVar15 * 4 + -4);
          if ((((local_28[2] <= local_47c) && (this = local_454, local_28[1] <= local_45c)) ||
              ((local_28[2] <= puVar1 && (this = local_454, puVar1 <= local_45c)))) ||
             (((local_28[2] <= pCVar23 &&
               (this = local_454, (CCompiler *)((int)&local_454->field_0x20 + 4) <= local_45c)) ||
              ((local_28[1] <= puVar1 && (this = local_454, puVar1 <= local_47c))))))
          goto LAB_1015221c;
          puVar3 = (undefined1 *)((int)&local_454->field_0x20 + 4);
          local_5c = (double)CONCAT44(puVar3,(CCompiler *)local_5c);
          if ((local_28[1] <= (CCompiler *)((int)&local_454->field_0x20 + 4U)) &&
             (this = local_454, puVar3 <= local_28[1]->pad_0x0 + (int)pCVar15 * 4 + -4))
          goto LAB_1015221c;
          do {
            pCVar12 = (CCompiler *)(local_44c->pad_0x0 + (int)pCVar12->pad_0x0);
          } while (pCVar12 < (CCompiler *)((uint)pCVar15 & 0xfffffffc));
          local_5c = (double)CONCAT44(pCVar12,(CCompiler *)local_5c);
          uVar8 = (uint)pCVar15 & 0x3ffffffc;
          pCVar23 = local_28[1];
          for (uVar20 = (uint)pCVar15 & 0x3ffffffc; uVar20 != 0; uVar20 = uVar20 - 1) {
            *(CCompiler **)pCVar23->pad_0x0 = local_474;
            pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
          }
          pCVar23 = local_28[2];
          for (; uVar8 != 0; uVar8 = uVar8 - 1) {
            *(CCompiler **)pCVar23->pad_0x0 = local_478;
            pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
          }
          if (pCVar12 < pCVar15) {
            this = local_454;
            goto LAB_1015221c;
          }
        }
        pCVar23 = local_28[3];
        for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
            pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
          *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
          pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
        }
        pCVar23 = local_458;
        for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
            pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
          *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
          pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
        }
        this = local_454;
      }
      uVar20 = (uint)pCVar15 & 0xfffff;
      local_448 = EmitInst(this,(CNode *)local_450,uVar20 | 0x20100000,(uint *)local_28[3],
                           (uint *)local_18[0],(uint *)local_28[1],(ulong)local_44c);
      pCVar12 = this;
      if (local_448 < 0) goto LAB_10153ef8;
      pCVar22 = (CCompiler *)&DAT_00000014;
      local_30[1] = local_28[3];
      pCVar23 = local_28[2];
      goto LAB_1014dadb;
    }
    break;
  case 0x3b:
    if (local_28[0] != (CCompiler *)0x0) {
      if (local_458 != (CCompiler *)0x0) {
        pCVar12 = (CCompiler *)Scratch(this,(int)pCVar15 << 2);
        if (pCVar12 != (CCompiler *)0x0) {
          uVar20 = 0;
          do {
            local_28[uVar20] = pCVar12;
            uVar20 = uVar20 + 1;
            pCVar12 = (CCompiler *)((int)pCVar12->pad_0x0 + pCVar15 * 4);
          } while (uVar20 < 4);
          pCVar12 = this;
          if (pCVar15 != (CCompiler *)0x0) {
            pCVar23 = local_28[0];
            for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
                pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
              *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
              pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
            }
            pCVar23 = local_28[1];
            for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
                pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
              *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
              pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
            }
            pCVar23 = local_28[2];
            for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
                pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
              *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
              pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
            }
            pCVar23 = local_28[3];
            for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
                pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
              *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
              pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
            }
            pCVar23 = local_458;
            for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
                pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
              *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
              pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
            }
            pCVar12 = local_454;
          }
          local_47c = (CCompiler *)((uint)pCVar15 & 0xfffff | 0x10100000);
          local_448 = EmitInst(pCVar12,(CNode *)local_450,(ulong)local_47c,(uint *)local_28[0],
                               (uint *)local_18[0],(uint *)0x0,0);
          if (-1 < local_448) {
            local_5c = (double)(CONCAT44(pCVar15,(CCompiler *)local_5c) & 0xfffffffffffff |
                               0x2020000000000000);
            local_448 = EmitInst(pCVar12,(CNode *)local_450,(uint)pCVar15 & 0xfffff | 0x20200000,
                                 (uint *)local_28[1],(uint *)local_28[0],(uint *)local_18[0],0x17);
            if (-1 < local_448) {
              local_448 = EmitInst(pCVar12,(CNode *)local_450,(ulong)local_5c._4_4_,
                                   (uint *)local_28[2],(uint *)local_18[0],(uint *)local_28[0],0x17)
              ;
              if (-1 < local_448) {
                local_448 = EmitInst(pCVar12,(CNode *)local_450,(ulong)local_47c,(uint *)local_28[3]
                                     ,(uint *)local_28[2],(uint *)0x0,0x1a);
                if (-1 < local_448) {
                  local_30[1] = local_28[1];
                  pCVar23 = local_28[3];
                  pCVar22 = (CCompiler *)0x12;
                  goto LAB_1014da34;
                }
              }
            }
          }
          goto LAB_10153ef8;
        }
        goto LAB_10152ee9;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x3c:
    if (local_28[0] != (CCompiler *)0x0) {
      if (local_458 != (CCompiler *)0x0) {
        if (pCVar15 != (CCompiler *)0x0) {
          pCVar23 = local_458;
          for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
              pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
            *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
            pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
          }
          this = local_454;
        }
        pCVar12 = local_458;
        pCVar23 = (CCompiler *)0x0;
        goto LAB_1014db35;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x3d:
    if (local_28[0] != (CCompiler *)0x0) {
      pCVar12 = operator_new(unaff_EDI,unaff_ESI);
      local_18[1] = pCVar12;
      if (pCVar12 != (CCompiler *)0x0) {
        pCVar23 = operator_new(unaff_EDI,unaff_ESI);
        local_18[2] = pCVar23;
        if (pCVar23 != (CCompiler *)0x0) {
          if (pCVar22 != (CCompiler *)0x0) {
            pCVar10 = pCVar12;
            for (pCVar15 = pCVar22; pCVar15 != (CCompiler *)0x0;
                pCVar15 = (CCompiler *)((int)&pCVar15[-1].field_0xb0 + 7)) {
              *(undefined4 *)pCVar10->pad_0x0 = 0xffffffff;
              pCVar10 = (CCompiler *)(pCVar10->pad_0x0 + 4);
            }
            this = local_454;
            if (pCVar22 != (CCompiler *)0x0) {
              pCVar10 = pCVar23;
              for (pCVar15 = pCVar22; pCVar15 != (CCompiler *)0x0;
                  pCVar15 = (CCompiler *)((int)&pCVar15[-1].field_0xb0 + 7)) {
                *(undefined4 *)pCVar10->pad_0x0 = 0xffffffff;
                pCVar10 = (CCompiler *)(pCVar10->pad_0x0 + 4);
              }
            }
          }
          pCVar15 = pCVar22;
          goto LAB_1014db35;
        }
      }
      goto LAB_10152ee9;
    }
    break;
  case 0x3e:
    if (local_28[0] != (CCompiler *)0x0) {
      if (local_458 == (CCompiler *)0x0) goto LAB_1014e08f;
      dVar19 = 2.0;
      pCVar2 = *(CBaseProgram **)&this->field_0x8;
      __libm_sse2_log_precise();
      local_45c = (CCompiler *)
                  CBaseProgram::AddArgument
                            (pCVar2,*(uint *)pCVar2[3].pad_0x0,0,0,
                             (double)CONCAT44(unaff_EDI,(int)((ulonglong)(1.0 / dVar19) >> 0x20)));
      local_464 = (CCompiler *)
                  CBaseProgram::AddArgument
                            (*(CBaseProgram **)&this->field_0x8,
                             *(uint *)(*(CBaseProgram **)&this->field_0x8)[3].pad_0x0,0,0,
                             (double)CONCAT44(unaff_EDI,0x3fe00000));
      puVar7 = Scratch(this,(int)pCVar15 << 3);
      if (puVar7 == (uint *)0x0) goto LAB_10152ee9;
      uVar20 = 0;
      do {
        local_50[uVar20 + 6] = puVar7;
        uVar20 = uVar20 + 1;
        puVar7 = puVar7 + (int)pCVar15;
      } while (uVar20 < 8);
      pCVar12 = (CCompiler *)0x0;
      if (pCVar15 != (CCompiler *)0x0) {
        if ((pCVar15 < local_44c) ||
           ((local_28[3] <= (CCompiler *)(local_28[2]->pad_0x0 + (int)pCVar15 * 4 + -4) &&
            (local_28[2] <= (CCompiler *)(local_28[3]->pad_0x0 + (int)pCVar15 * 4 + -4))))) {
LAB_101525bc:
          puVar13 = (undefined4 *)(local_28[3]->pad_0x0 + (int)pCVar12 * 4);
          iVar14 = (int)pCVar15 - (int)pCVar12;
          do {
            *(CCompiler **)((int)puVar13 + ((int)local_28[2] - (int)local_28[3])) = local_45c;
            *puVar13 = local_464;
            puVar13 = puVar13 + 1;
            iVar14 = iVar14 + -1;
          } while (iVar14 != 0);
          pCVar15 = local_468;
        }
        else {
          do {
            pCVar12 = (CCompiler *)(local_44c->pad_0x0 + (int)pCVar12->pad_0x0);
          } while (pCVar12 < (CCompiler *)((uint)pCVar15 & 0xfffffffc));
          local_5c = (double)CONCAT44(pCVar12,(CCompiler *)local_5c);
          uVar8 = (uint)pCVar15 & 0x3ffffffc;
          pCVar23 = local_28[2];
          for (uVar20 = (uint)pCVar15 & 0x3ffffffc; uVar20 != 0; uVar20 = uVar20 - 1) {
            *(CCompiler **)pCVar23->pad_0x0 = local_45c;
            pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
          }
          pCVar23 = local_28[3];
          for (; uVar8 != 0; uVar8 = uVar8 - 1) {
            *(CCompiler **)pCVar23->pad_0x0 = local_464;
            pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
          }
          if (pCVar12 < pCVar15) goto LAB_101525bc;
        }
        puVar7 = local_50[6];
        for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
            pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
          *puVar7 = 0xffffffff;
          puVar7 = puVar7 + 1;
        }
        puVar7 = local_50[7];
        for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
            pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
          *puVar7 = 0xffffffff;
          puVar7 = puVar7 + 1;
        }
        pCVar23 = local_30[0];
        for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
            pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
          *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
          pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
        }
        pCVar23 = local_30[1];
        for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
            pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
          *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
          pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
        }
        pCVar23 = local_28[0];
        for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
            pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
          *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
          pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
        }
        pCVar23 = local_28[1];
        for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
            pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
          *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
          pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
        }
        pCVar23 = local_458;
        for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
            pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
          *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
          pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
        }
        this = local_454;
      }
      uVar20 = (uint)pCVar15 & 0xfffff;
      local_474 = (CCompiler *)(uVar20 | 0x20500000);
      local_448 = EmitInst(this,(CNode *)local_450,(ulong)local_474,local_50[6],(uint *)local_18[0],
                           (uint *)local_28[2],0);
      pCVar12 = this;
      if (-1 < local_448) {
        local_5c = (double)(CONCAT44(pCVar15,(CCompiler *)local_5c) & 0xfffffffffffff |
                           0x1050000000000000);
        local_448 = EmitInst(this,(CNode *)local_450,uVar20 | 0x10500000,local_50[7],local_50[6],
                             (uint *)0x0,(ulong)local_44c);
        if (-1 < local_448) {
          local_47c = (CCompiler *)(uVar20 | 0x10100000);
          local_448 = EmitInst(this,(CNode *)local_450,(ulong)local_47c,(uint *)local_30[0],
                               local_50[6],(uint *)0x0,0);
          if (-1 < local_448) {
            local_448 = EmitInst(this,(CNode *)local_450,(ulong)local_5c._4_4_,(uint *)local_30[1],
                                 (uint *)local_30[0],(uint *)0x0,(ulong)local_44c);
            if (((-1 < local_448) &&
                (local_448 = EmitInst(this,(CNode *)local_450,(ulong)local_47c,(uint *)local_28[0],
                                      (uint *)local_30[1],(uint *)0x0,8), -1 < local_448)) &&
               (local_448 = EmitInst(this,(CNode *)local_450,uVar20 | 0x20400000,(uint *)local_28[1]
                                     ,local_50[7],(uint *)local_28[0],0), -1 < local_448)) {
              pCVar15 = local_474;
              pCVar23 = local_458;
              local_30[0] = local_28[1];
              local_30[1] = local_28[3];
              pCVar22 = (CCompiler *)0x0;
              goto LAB_1014d4fd;
            }
          }
        }
      }
      goto LAB_10153ef8;
    }
    break;
  case 0x3f:
    if (((local_28[0] != (CCompiler *)0x0) && (local_28[1] != (CCompiler *)0x0)) &&
       (local_28[2] != (CCompiler *)0x0)) {
      if (local_458 == (CCompiler *)0x0) goto LAB_1014e08f;
      local_464 = (CCompiler *)
                  CBaseProgram::AddArgument
                            (*(CBaseProgram **)&this->field_0x8,
                             *(uint *)(*(CBaseProgram **)&this->field_0x8)[3].pad_0x0,0,0,
                             (double)CONCAT44(unaff_EDI,0xc0000000));
      local_460 = (CCompiler *)
                  CBaseProgram::AddArgument
                            (*(CBaseProgram **)&this->field_0x8,
                             *(uint *)(*(CBaseProgram **)&this->field_0x8)[3].pad_0x0,0,0,
                             (double)CONCAT44(unaff_EDI,0x40080000));
      puVar7 = Scratch(this,(int)pCVar15 * 0xe);
      pCVar12 = local_454;
      if (puVar7 == (uint *)0x0) goto LAB_10152ee9;
      uVar20 = 0;
      do {
        local_50[uVar20] = puVar7;
        uVar20 = uVar20 + 1;
        puVar7 = puVar7 + (int)pCVar15;
      } while (uVar20 < 0xe);
      uVar20 = 0;
      do {
        if (pCVar15 != (CCompiler *)0x0) {
          puVar7 = local_50[uVar20];
          for (uVar8 = (uint)pCVar15 & 0x3fffffff; uVar8 != 0; uVar8 = uVar8 - 1) {
            *puVar7 = 0xffffffff;
            puVar7 = puVar7 + 1;
          }
        }
        uVar20 = uVar20 + 1;
      } while (uVar20 < 10);
      pCVar23 = (CCompiler *)0x0;
      if (pCVar15 != (CCompiler *)0x0) {
        if (pCVar15 < local_44c) {
LAB_10152a44:
LAB_10152a58:
          local_47c = (CCompiler *)((int)local_28[2] - (int)local_28[1]);
          pCVar11 = (CNode *)(local_28[1]->pad_0x0 + (int)pCVar23 * 4);
          local_474 = (CCompiler *)((int)local_28[3] - (int)local_28[1]);
          local_5c = (double)CONCAT44(pCVar11,(CCompiler *)local_5c);
          iVar14 = (int)pCVar15 - (int)pCVar23;
          do {
            *(undefined4 *)(pCVar11 + ((int)local_28[0] - (int)local_28[1])) =
                 *(undefined4 *)((int)&local_454->field_0x20 + 4);
            *(undefined4 *)pCVar11 = *(undefined4 *)&local_454->field_0x20;
            *(CCompiler **)(pCVar11 + (int)local_47c->pad_0x0) = local_464;
            *(CCompiler **)(pCVar11 + (int)local_474->pad_0x0) = local_460;
            pCVar11 = pCVar11 + (int)local_44c;
            iVar14 = iVar14 + -1;
          } while (iVar14 != 0);
          pCVar15 = local_468;
        }
        else {
          local_46c = (CCompiler *)0x0;
          local_45c = (CCompiler *)(local_28[3]->pad_0x0 + (int)pCVar15 * 4 + -4);
          local_47c = *(CCompiler **)((int)&local_454->field_0x20 + 4);
          local_474 = *(CCompiler **)&local_454->field_0x20;
          if (((((((local_28[3] <= (CCompiler *)(local_28[2]->pad_0x0 + (int)pCVar15 * 4 + -4)) &&
                  (local_28[2] <= local_45c)) ||
                 (((local_28[3] <= (CCompiler *)(local_28[1]->pad_0x0 + (int)pCVar15 * 4 + -4) &&
                   (local_28[1] <= (CCompiler *)(local_28[3]->pad_0x0 + (int)pCVar15 * 4 + -4))) ||
                  ((local_28[3] <= (CCompiler *)(local_28[0]->pad_0x0 + (int)pCVar15 * 4 + -4) &&
                   (local_28[0] <= local_45c)))))) ||
                (((local_28[3] <= &local_454->field_0x20 && (&local_454->field_0x20 <= local_45c))
                 || ((((local_28[3] <= (CCompiler *)((int)&local_454->field_0x20 + 4) &&
                       ((undefined1 *)((int)&local_454->field_0x20 + 4) <=
                        local_28[3]->pad_0x0 + (int)pCVar15 * 4 + -4)) ||
                      ((local_28[2] <= (CCompiler *)(local_28[1]->pad_0x0 + (int)pCVar15 * 4 + -4)
                       && (local_28[1] <=
                           (CCompiler *)(local_28[2]->pad_0x0 + (int)pCVar15 * 4 + -4))))) ||
                     ((local_28[2] <= (CCompiler *)(local_28[0]->pad_0x0 + (int)pCVar15 * 4 + -4) &&
                      (local_28[0] <= (CCompiler *)(local_28[2]->pad_0x0 + (int)pCVar15 * 4 + -4))))
                     ))))) ||
               ((local_28[2] <= &local_454->field_0x20 &&
                (&local_454->field_0x20 <= local_28[2]->pad_0x0 + (int)pCVar15 * 4 + -4)))) ||
              (((((local_28[2] <= (CCompiler *)((int)&local_454->field_0x20 + 4) &&
                  ((undefined1 *)((int)&local_454->field_0x20 + 4) <=
                   local_28[2]->pad_0x0 + (int)pCVar15 * 4 + -4)) ||
                 ((local_28[1] <= (CCompiler *)(local_28[0]->pad_0x0 + (int)pCVar15 * 4 + -4) &&
                  (local_28[0] <= (CCompiler *)(local_28[1]->pad_0x0 + (int)pCVar15 * 4 + -4))))) ||
                ((local_28[1] <= &local_454->field_0x20 &&
                 (&local_454->field_0x20 <= local_28[1]->pad_0x0 + (int)pCVar15 * 4 + -4)))) ||
               ((local_28[1] <= (CCompiler *)((int)&local_454->field_0x20 + 4) &&
                ((undefined1 *)((int)&local_454->field_0x20 + 4) <=
                 local_28[1]->pad_0x0 + (int)pCVar15 * 4 + -4)))))) ||
             (((local_28[0] <= &local_454->field_0x20 &&
               (&local_454->field_0x20 <= local_28[0]->pad_0x0 + (int)pCVar15 * 4 + -4)) ||
              ((local_28[0] <= (CCompiler *)((int)&local_454->field_0x20 + 4) &&
               ((undefined1 *)((int)&local_454->field_0x20 + 4) <=
                local_28[0]->pad_0x0 + (int)pCVar15 * 4 + -4)))))) {
            pCVar23 = (CCompiler *)0x0;
            goto LAB_10152a58;
          }
          pCVar23 = (CCompiler *)0x0;
          do {
            pCVar23 = (CCompiler *)(local_44c->pad_0x0 + (int)pCVar23->pad_0x0);
          } while (pCVar23 < (CCompiler *)((uint)pCVar15 & 0xfffffffc));
          local_5c = (double)CONCAT44(pCVar23,(CCompiler *)local_5c);
          pCVar22 = local_28[0];
          for (uVar20 = (uint)pCVar15 & 0x3ffffffc; uVar20 != 0; uVar20 = uVar20 - 1) {
            *(CCompiler **)pCVar22->pad_0x0 = local_47c;
            pCVar22 = (CCompiler *)(pCVar22->pad_0x0 + 4);
          }
          pCVar22 = local_28[1];
          for (uVar20 = (uint)pCVar15 & 0x3ffffffc; uVar20 != 0; uVar20 = uVar20 - 1) {
            *(CCompiler **)pCVar22->pad_0x0 = local_474;
            pCVar22 = (CCompiler *)(pCVar22->pad_0x0 + 4);
          }
          pCVar22 = local_28[2];
          for (uVar20 = (uint)pCVar15 & 0x3ffffffc; uVar20 != 0; uVar20 = uVar20 - 1) {
            *(CCompiler **)pCVar22->pad_0x0 = local_464;
            pCVar22 = (CCompiler *)(pCVar22->pad_0x0 + 4);
          }
          pCVar22 = local_28[3];
          for (uVar20 = (uint)pCVar15 & 0x3ffffffc; uVar20 != 0; uVar20 = uVar20 - 1) {
            *(CCompiler **)pCVar22->pad_0x0 = local_460;
            pCVar22 = (CCompiler *)(pCVar22->pad_0x0 + 4);
          }
          if (pCVar23 < pCVar15) goto LAB_10152a44;
        }
        pCVar22 = local_458;
        for (pCVar23 = pCVar15; pCVar23 != (CCompiler *)0x0;
            pCVar23 = (CCompiler *)((int)&pCVar23[-1].field_0xb0 + 7)) {
          *(undefined4 *)pCVar22->pad_0x0 = 0xffffffff;
          pCVar22 = (CCompiler *)(pCVar22->pad_0x0 + 4);
        }
      }
      local_460 = (CCompiler *)((uint)pCVar15 & 0xfffff);
      local_448 = EmitInst(local_454,(CNode *)local_450,(uint)local_460 | 0x10100000,local_50[0],
                           (uint *)local_18[0],(uint *)0x0,0);
      if (-1 < local_448) {
        local_5c = (double)(CONCAT44(local_460,(CCompiler *)local_5c) | 0x2040000000000000);
        local_448 = EmitInst(pCVar12,(CNode *)local_450,(uint)local_460 | 0x20400000,local_50[1],
                             (uint *)local_18[1],local_50[0],0);
        if (-1 < local_448) {
          local_448 = EmitInst(pCVar12,(CNode *)local_450,(ulong)local_5c._4_4_,local_50[2],
                               (uint *)local_18[2],local_50[0],0);
          if (-1 < local_448) {
            local_448 = EmitInst(pCVar12,(CNode *)local_450,(uint)local_460 | 0x10300000,local_50[3]
                                 ,local_50[1],(uint *)0x0,0);
            if (-1 < local_448) {
              local_45c = (CCompiler *)((uint)local_460 | 0x20500000);
              local_448 = EmitInst(pCVar12,(CNode *)local_450,(ulong)local_45c,local_50[4],
                                   local_50[2],local_50[3],0);
              if (-1 < local_448) {
                local_448 = EmitInst(pCVar12,(CNode *)local_450,(uint)local_460 | 0x20100000,
                                     local_50[5],local_50[4],(uint *)local_28[0],(ulong)local_44c);
                if (-1 < local_448) {
                  local_448 = EmitInst(pCVar12,(CNode *)local_450,(uint)local_460 | 0x20000000,
                                       local_50[6],local_50[5],(uint *)local_28[1],0x14);
                  if (-1 < local_448) {
                    local_448 = EmitInst(pCVar12,(CNode *)local_450,(ulong)local_45c,local_50[7],
                                         local_50[6],(uint *)local_28[2],8);
                    pCVar23 = local_450;
                    if (-1 < local_448) {
                      local_448 = EmitInst(pCVar12,(CNode *)local_450,
                                           (uint)pCVar15 & 0xfffff | 0x20400000,(uint *)local_30[0],
                                           local_50[7],(uint *)local_28[3],0);
                      if (-1 < local_448) {
                        local_448 = EmitInst(pCVar12,(CNode *)pCVar23,(ulong)local_45c,
                                             (uint *)local_30[1],local_50[6],local_50[6],0x14);
                        if (-1 < local_448) {
                          pCVar15 = local_45c;
                          pCVar23 = local_458;
                          pCVar22 = (CCompiler *)0x0;
                          goto LAB_1014d4fd;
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
      goto LAB_10153ef8;
    }
    break;
  case 0x40:
    if (local_28[0] != (CCompiler *)0x0) {
      if (local_458 != (CCompiler *)0x0) {
        puVar7 = Scratch(this,(uint)pCVar15);
        local_5c = (double)CONCAT44(puVar7,(CCompiler *)local_5c);
        if (puVar7 != (uint *)0x0) {
          if (pCVar15 != (CCompiler *)0x0) {
            puVar17 = puVar7;
            for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
                pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
              *puVar17 = 0xffffffff;
              puVar17 = puVar17 + 1;
            }
            pCVar23 = local_458;
            for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
                pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
              *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
              pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
            }
            this = local_454;
          }
          local_448 = EmitInst(this,(CNode *)local_450,(uint)pCVar15 & 0xfffff | 0x10700000,puVar7,
                               (uint *)local_18[0],(uint *)0x0,(ulong)local_44c);
          pCVar12 = this;
          if (-1 < local_448) {
            pCVar15 = (CCompiler *)((uint)pCVar15 & 0xfffff | 0x10300000);
            local_30[1] = local_5c._4_4_;
            pCVar23 = (CCompiler *)0x0;
            pCVar22 = local_44c;
            goto LAB_1014d351;
          }
          goto LAB_10153ef8;
        }
        goto LAB_10152ee9;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x41:
    if ((local_28[0] != (CCompiler *)0x0) && (local_28[1] != (CCompiler *)0x0)) {
      if (local_458 != (CCompiler *)0x0) {
        if (pCVar15 != (CCompiler *)0x0) {
          pCVar23 = local_458;
          for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
              pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
            *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
            pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
          }
          this = local_454;
        }
        pCVar23 = (CCompiler *)0x17;
        uVar20 = (uint)pCVar15 & 0xfffff | 0x20300000;
        pCVar10 = local_18[1];
        pCVar6 = local_18[0];
        goto LAB_1014df93;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x42:
    if (local_28[0] != (CCompiler *)0x0) {
      pCVar12 = (CCompiler *)Scratch(this,(int)pCVar15 * 3);
      if (pCVar12 != (CCompiler *)0x0) {
        do {
          local_28[(int)(pCVar16->pad_0x0 + 1)] = pCVar12;
          pCVar16 = (CCompiler *)(pCVar16->pad_0x0 + 1);
          pCVar12 = (CCompiler *)((int)pCVar12->pad_0x0 + pCVar15 * 4);
        } while (pCVar16 < (CCompiler *)0x3);
        pCVar12 = this;
        if (pCVar15 != (CCompiler *)0x0) {
          pCVar23 = local_28[1];
          for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
              pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
            *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
            pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
          }
          pCVar23 = local_28[2];
          for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
              pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
            *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
            pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
          }
          pCVar23 = local_28[3];
          for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
              pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
            *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
            pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
          }
          pCVar23 = local_458;
          for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
              pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
            *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
            pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
          }
          pCVar12 = local_454;
        }
        local_448 = EmitSinCos(pCVar12,(CNode *)local_450,(uint *)local_18[0],(uint *)local_28[1],
                               (uint *)local_28[2],(uint)pCVar15);
        if (-1 < local_448) {
          uVar20 = (uint)pCVar15 & 0xfffff;
          local_448 = EmitInst(pCVar12,(CNode *)local_450,uVar20 | 0x10300000,(uint *)local_28[3],
                               (uint *)local_28[2],(uint *)0x0,0);
          if (-1 < local_448) {
            local_30[1] = local_28[1];
            pCVar23 = local_28[3];
            goto LAB_1014f3b6;
          }
        }
        goto LAB_10153ef8;
      }
      goto LAB_10152ee9;
    }
    break;
  case 0x43:
    if (local_28[0] != (CCompiler *)0x0) {
      if (local_458 != (CCompiler *)0x0) {
        dVar19 = 2.0;
        pCVar2 = *(CBaseProgram **)&this->field_0x8;
        __libm_sse2_log_precise();
        uVar20 = CBaseProgram::AddArgument
                           (pCVar2,*(uint *)pCVar2[3].pad_0x0,0,0,
                            (double)CONCAT44(unaff_EDI,(int)((ulonglong)(1.0 / dVar19) >> 0x20)));
        puVar7 = Scratch(this,(int)pCVar15 * 9);
        if (puVar7 != (uint *)0x0) {
          uVar8 = 0;
          do {
            local_50[uVar8 + 5] = puVar7;
            uVar8 = uVar8 + 1;
            puVar7 = puVar7 + (int)pCVar15;
          } while (uVar8 < 9);
          pCVar12 = this;
          if (pCVar15 != (CCompiler *)0x0) {
            pCVar23 = local_28[3];
            for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
                pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
              *(uint *)pCVar23->pad_0x0 = uVar20;
              pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
            }
            puVar7 = local_50[5];
            for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
                pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
              *puVar7 = 0xffffffff;
              puVar7 = puVar7 + 1;
            }
            puVar7 = local_50[6];
            for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
                pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
              *puVar7 = 0xffffffff;
              puVar7 = puVar7 + 1;
            }
            puVar7 = local_50[7];
            for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
                pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
              *puVar7 = 0xffffffff;
              puVar7 = puVar7 + 1;
            }
            pCVar23 = local_30[0];
            for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
                pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
              *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
              pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
            }
            pCVar23 = local_30[1];
            for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
                pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
              *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
              pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
            }
            pCVar23 = local_28[0];
            for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
                pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
              *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
              pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
            }
            pCVar23 = local_28[1];
            for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
                pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
              *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
              pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
            }
            pCVar23 = local_28[2];
            for (pCVar12 = pCVar15; pCVar12 != (CCompiler *)0x0;
                pCVar12 = (CCompiler *)((int)&pCVar12[-1].field_0xb0 + 7)) {
              *(undefined4 *)pCVar23->pad_0x0 = 0xffffffff;
              pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 4);
            }
            pCVar12 = local_454;
          }
          local_448 = EmitTemp(pCVar12,(uint *)local_458,(uint)pCVar15);
          if (-1 < local_448) {
            local_460 = (CCompiler *)((uint)pCVar15 & 0xfffff);
            local_448 = EmitInst(pCVar12,(CNode *)local_450,(uint)local_460 | 0x20500000,local_50[5]
                                 ,(uint *)local_18[0],(uint *)local_28[3],0);
            if (-1 < local_448) {
              local_5c = (double)(CONCAT44(local_460,(CCompiler *)local_5c) | 0x1050000000000000);
              local_448 = EmitInst(pCVar12,(CNode *)local_450,(uint)local_460 | 0x10500000,
                                   local_50[6],local_50[5],(uint *)0x0,(ulong)local_44c);
              if (-1 < local_448) {
                local_47c = (CCompiler *)((uint)local_460 | 0x10100000);
                local_448 = EmitInst(pCVar12,(CNode *)local_450,(ulong)local_47c,local_50[7],
                                     local_50[5],(uint *)0x0,0);
                if (-1 < local_448) {
                  local_448 = EmitInst(pCVar12,(CNode *)local_450,(ulong)local_5c._4_4_,
                                       (uint *)local_30[0],local_50[7],(uint *)0x0,(ulong)local_44c)
                  ;
                  if (-1 < local_448) {
                    local_448 = EmitInst(pCVar12,(CNode *)local_450,(ulong)local_47c,
                                         (uint *)local_30[1],(uint *)local_30[0],(uint *)0x0,8);
                    if (-1 < local_448) {
                      local_460 = (CCompiler *)((uint)local_460 | 0x20400000);
                      local_448 = EmitInst(pCVar12,(CNode *)local_450,(ulong)local_460,
                                           (uint *)local_28[0],local_50[6],(uint *)local_30[1],0);
                      if (-1 < local_448) {
                        local_448 = EmitInst(pCVar12,(CNode *)local_450,(ulong)local_460,
                                             (uint *)local_28[1],local_50[6],(uint *)local_30[0],
                                             (ulong)local_44c);
                        if (-1 < local_448) {
                          local_448 = EmitInst(pCVar12,(CNode *)local_450,
                                               (uint)pCVar15 & 0xfffff | 0x10300000,
                                               (uint *)local_28[2],(uint *)local_28[1],(uint *)0x0,
                                               (ulong)local_44c);
                          if (-1 < local_448) {
                            local_30[1] = local_28[0];
                            pCVar23 = local_28[2];
                            goto LAB_1014f3b0;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          goto LAB_10153ef8;
        }
        goto LAB_10152ee9;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x44:
    if ((local_28[0] != (CCompiler *)0x0) && (local_28[1] != (CCompiler *)0x0)) {
      if (local_458 != (CCompiler *)0x0) {
        uVar20 = 0;
        do {
          *(undefined4 *)(local_108 + uVar20 * 4 + 0x10) = *(undefined4 *)local_18[0]->pad_0x0;
          *(undefined4 *)(local_f0 + uVar20 * 4) = *(undefined4 *)local_18[1]->pad_0x0;
          uVar20 = uVar20 + 1;
        } while (uVar20 < 2);
        local_538 = *(uint *)local_18[1]->pad_0x0;
        Unalias(local_454,(CNode *)0x0,&local_538,1);
        pCVar15 = local_468;
        local_460 = *(CCompiler **)(*(int *)&pCVar12->field_0x8 + 0x14);
        local_464 = *(CCompiler **)(local_460->pad_0x0 + local_f0._0_4_ * 4);
        local_5c = (double)CONCAT44(*(int *)(local_464->pad_0x0 + 4),(CCompiler *)local_5c);
        if (((*(byte *)(*(int *)(*(int *)(*(int *)&pCVar12->field_0x8 + 0x10) +
                                *(int *)(local_464->pad_0x0 + 4) * 4) + 4) & 0x10) != 0) &&
           (*(int *)&local_464->field_0x10 == 0)) {
          pCVar23 = (CCompiler *)0x0;
          local_45c = *(CCompiler **)(*(int *)&pCVar12->field_0x8 + 8);
          if (local_45c != (CCompiler *)0x0) {
            do {
              iVar14 = *(int *)local_460->pad_0x0;
              if ((((*(int *)(local_464->pad_0x0 + 4) == *(int *)(iVar14 + 4)) &&
                   (*(int *)&local_464->field_0x8 == *(int *)(iVar14 + 8))) &&
                  (*(int *)((int)&local_464->field_0x8 + 4) == *(int *)(iVar14 + 0xc))) &&
                 (*(int *)(iVar14 + 0x10) == 1)) {
                local_f0._4_4_ = pCVar23;
                break;
              }
              pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 1);
              local_460 = (CCompiler *)(local_460->pad_0x0 + 4);
            } while (pCVar23 < local_45c);
          }
          if (pCVar23 == *(CCompiler **)(*(int *)&pCVar12->field_0x8 + 8)) {
            Warning(pCVar23,(CNode *)pCVar12,(uint)local_450,(char *)0xdb5,
                    "tex1D will considered dependent since texcoord was not declared as at least float2"
                   );
          }
        }
        this = pCVar12;
        if (pCVar15 != (CCompiler *)0x0) {
          pCVar12 = local_458;
          for (; pCVar15 != (CCompiler *)0x0;
              pCVar15 = (CCompiler *)((int)&pCVar15[-1].field_0xb0 + 7)) {
            *(undefined4 *)pCVar12->pad_0x0 = 0xffffffff;
            pCVar12 = (CCompiler *)(pCVar12->pad_0x0 + 4);
          }
          this = local_454;
        }
        pCVar6 = (CCompiler *)local_f0;
        pCVar10 = (CCompiler *)(local_108 + 0x10);
        uVar20 = 0x60000002;
        goto LAB_1014e05c;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x45:
    if ((((local_28[0] != (CCompiler *)0x0) && (local_28[1] != (CCompiler *)0x0)) &&
        (local_28[2] != (CCompiler *)0x0)) && (local_28[3] != (CCompiler *)0x0)) {
      if (local_458 != (CCompiler *)0x0) {
        uVar20 = 0;
        do {
          *(undefined4 *)(local_23c + uVar20 * 4 + 0x10) = *(undefined4 *)local_18[0]->pad_0x0;
          *(undefined4 *)(local_224 + (uVar20 - 2) * 4 + 8) = *(undefined4 *)local_18[1]->pad_0x0;
          *(undefined4 *)(local_224 + uVar20 * 4 + 8) = *(undefined4 *)local_18[2]->pad_0x0;
          *(undefined4 *)(local_224 + (uVar20 + 2) * 4 + 8) = *(undefined4 *)local_18[3];
          uVar20 = uVar20 + 1;
        } while (uVar20 < 2);
        if (local_468 != (CCompiler *)0x0) {
          pCVar12 = local_458;
          for (pCVar15 = local_468; pCVar15 != (CCompiler *)0x0;
              pCVar15 = (CCompiler *)((int)&pCVar15[-1].field_0xb0 + 7)) {
            *(undefined4 *)pCVar12->pad_0x0 = 0xffffffff;
            pCVar12 = (CCompiler *)(pCVar12->pad_0x0 + 4);
          }
        }
        pCVar23 = (CCompiler *)0x0;
        pCVar6 = (CCompiler *)local_224;
        uVar20 = 0x60100002;
        this = local_454;
        pCVar10 = (CCompiler *)(local_23c + 0x10);
        goto LAB_1014df95;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x46:
    if ((local_28[0] != (CCompiler *)0x0) && (local_28[1] != (CCompiler *)0x0)) {
      if (local_458 != (CCompiler *)0x0) {
        pCVar15 = (CCompiler *)0x0;
        do {
          *(undefined4 *)(local_324 + (int)pCVar15 * 4 + 0x10) = *(undefined4 *)pCVar10->pad_0x0;
          pCVar15 = (CCompiler *)(pCVar15->pad_0x0 + 1);
        } while (pCVar15 < local_44c);
        if (local_468 != (CCompiler *)0x0) {
          pCVar12 = local_458;
          for (pCVar15 = local_468; pCVar15 != (CCompiler *)0x0;
              pCVar15 = (CCompiler *)((int)&pCVar15[-1].field_0xb0 + 7)) {
            *(undefined4 *)pCVar12->pad_0x0 = 0xffffffff;
            pCVar12 = (CCompiler *)(pCVar12->pad_0x0 + 4);
          }
        }
        pCVar23 = (CCompiler *)0x0;
        uVar20 = 0x60200004;
        this = local_454;
        pCVar10 = (CCompiler *)(local_324 + 0x10);
        pCVar6 = local_18[1];
        goto LAB_1014df95;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x47:
    if ((local_28[0] != (CCompiler *)0x0) && (local_28[1] != (CCompiler *)0x0)) {
      if (local_458 != (CCompiler *)0x0) {
        pCVar15 = (CCompiler *)0x0;
        do {
          *(undefined4 *)(local_304 + (int)pCVar15 * 4) = *(undefined4 *)pCVar10->pad_0x0;
          pCVar15 = (CCompiler *)(pCVar15->pad_0x0 + 1);
        } while (pCVar15 < local_44c);
        if (local_468 != (CCompiler *)0x0) {
          pCVar12 = local_458;
          for (pCVar15 = local_468; pCVar15 != (CCompiler *)0x0;
              pCVar15 = (CCompiler *)((int)&pCVar15[-1].field_0xb0 + 7)) {
            *(undefined4 *)pCVar12->pad_0x0 = 0xffffffff;
            pCVar12 = (CCompiler *)(pCVar12->pad_0x0 + 4);
          }
        }
        pCVar23 = (CCompiler *)0x0;
        uVar20 = 0x60300004;
        this = local_454;
        pCVar10 = (CCompiler *)local_304;
        pCVar6 = local_18[1];
        goto LAB_1014df95;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x48:
    if ((local_28[0] != (CCompiler *)0x0) && (local_28[1] != (CCompiler *)0x0)) {
      if (local_458 != (CCompiler *)0x0) {
        pCVar15 = (CCompiler *)0x0;
        do {
          *(undefined4 *)(local_3cc + (int)pCVar15 * 4 + 0x18) = *(undefined4 *)pCVar10->pad_0x0;
          pCVar15 = (CCompiler *)(pCVar15->pad_0x0 + 1);
        } while (pCVar15 < local_44c);
        if (local_468 != (CCompiler *)0x0) {
          pCVar12 = local_458;
          for (pCVar15 = local_468; pCVar15 != (CCompiler *)0x0;
              pCVar15 = (CCompiler *)((int)&pCVar15[-1].field_0xb0 + 7)) {
            *(undefined4 *)pCVar12->pad_0x0 = 0xffffffff;
            pCVar12 = (CCompiler *)(pCVar12->pad_0x0 + 4);
          }
        }
        pCVar23 = (CCompiler *)0x0;
        uVar20 = 0x60400004;
        this = local_454;
        pCVar10 = (CCompiler *)(local_3cc + 0x18);
        pCVar6 = local_18[1];
        goto LAB_1014df95;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x49:
    if ((local_28[0] != (CCompiler *)0x0) && (local_28[1] != (CCompiler *)0x0)) {
      if (local_458 != (CCompiler *)0x0) {
        uVar20 = 0;
        do {
          *(undefined4 *)(local_598 + uVar20 * 4 + 0x24) = *(undefined4 *)local_18[0]->pad_0x0;
          uVar20 = uVar20 + 1;
        } while (uVar20 < 2);
        if (pCVar15 != (CCompiler *)0x0) {
          pCVar12 = local_458;
          for (; pCVar15 != (CCompiler *)0x0;
              pCVar15 = (CCompiler *)((int)&pCVar15[-1].field_0xb0 + 7)) {
            *(undefined4 *)pCVar12->pad_0x0 = 0xffffffff;
            pCVar12 = (CCompiler *)(pCVar12->pad_0x0 + 4);
          }
        }
        pCVar23 = (CCompiler *)0x0;
        uVar20 = 0x60500002;
        this = local_454;
        pCVar10 = (CCompiler *)(local_598 + 0x24);
        goto LAB_1014df95;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x4a:
    if ((((local_28[0] != (CCompiler *)0x0) && (local_28[1] != (CCompiler *)0x0)) &&
        (local_28[2] != (CCompiler *)0x0)) && (local_28[3] != (CCompiler *)0x0)) {
      if (local_458 != (CCompiler *)0x0) {
        local_45c = (CCompiler *)0x2;
        local_5c = (double)CONCAT44(local_24c + (8 - (int)local_18[1]),(CCompiler *)local_5c);
        local_464 = (CCompiler *)(local_24c + -(int)local_18[1]);
        local_47c = (CCompiler *)((int)local_18[2] - (int)local_18[1]);
        local_474 = (CCompiler *)(local_23c + -(int)local_18[1]);
        local_478 = (CCompiler *)((int)local_18[3] - (int)local_18[1]);
        local_48c._4_4_ = local_23c + (8 - (int)local_18[1]);
        pCVar15 = local_18[1];
        do {
          *(undefined4 *)(pCVar15->pad_0x0 + (int)local_464->pad_0x0) =
               *(undefined4 *)local_18[0]->pad_0x0;
          *(undefined4 *)(local_24c + (8 - (int)local_18[1]) + (int)pCVar15) =
               *(undefined4 *)pCVar15->pad_0x0;
          *(undefined4 *)(pCVar15->pad_0x0 + (int)local_474->pad_0x0) =
               *(undefined4 *)(pCVar15->pad_0x0 + (int)local_47c->pad_0x0);
          *(undefined4 *)(local_48c._4_4_ + (int)pCVar15) =
               *(undefined4 *)(pCVar15->pad_0x0 + (int)local_478->pad_0x0);
          pCVar15 = (CCompiler *)(local_44c->pad_0x0 + (int)pCVar15->pad_0x0);
          local_45c = (CCompiler *)((int)local_45c + -1);
        } while (local_45c != (CCompiler *)0x0);
        if (local_468 != (CCompiler *)0x0) {
          pCVar12 = local_458;
          for (pCVar15 = local_468; pCVar15 != (CCompiler *)0x0;
              pCVar15 = (CCompiler *)((int)&pCVar15[-1].field_0xb0 + 7)) {
            *(undefined4 *)pCVar12->pad_0x0 = 0xffffffff;
            pCVar12 = (CCompiler *)(pCVar12->pad_0x0 + 4);
          }
        }
        pCVar23 = (CCompiler *)0x0;
        uVar20 = 0x60600002;
        local_45c = (CCompiler *)0x0;
        this = local_454;
        pCVar10 = (CCompiler *)local_24c;
        pCVar6 = (CCompiler *)(local_24c + 8);
        goto LAB_1014df95;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x4b:
    if ((local_28[0] != (CCompiler *)0x0) && (local_28[1] != (CCompiler *)0x0)) {
      if (local_458 != (CCompiler *)0x0) {
        pCVar15 = (CCompiler *)0x0;
        do {
          *(undefined4 *)(local_344 + (int)pCVar15 * 4 + 0x10) = *(undefined4 *)pCVar10->pad_0x0;
          pCVar15 = (CCompiler *)(pCVar15->pad_0x0 + 1);
        } while (pCVar15 < local_44c);
        if (local_468 != (CCompiler *)0x0) {
          pCVar12 = local_458;
          for (pCVar15 = local_468; pCVar15 != (CCompiler *)0x0;
              pCVar15 = (CCompiler *)((int)&pCVar15[-1].field_0xb0 + 7)) {
            *(undefined4 *)pCVar12->pad_0x0 = 0xffffffff;
            pCVar12 = (CCompiler *)(pCVar12->pad_0x0 + 4);
          }
        }
        pCVar23 = (CCompiler *)0x0;
        uVar20 = 0x60700004;
        this = local_454;
        pCVar10 = (CCompiler *)(local_344 + 0x10);
        pCVar6 = local_18[1];
        goto LAB_1014df95;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x4c:
    if ((local_28[0] != (CCompiler *)0x0) && (local_28[1] != (CCompiler *)0x0)) {
      if (local_458 != (CCompiler *)0x0) {
        pCVar15 = (CCompiler *)0x0;
        do {
          *(undefined4 *)(local_344 + (int)pCVar15 * 4) = *(undefined4 *)pCVar10->pad_0x0;
          pCVar15 = (CCompiler *)(pCVar15->pad_0x0 + 1);
        } while (pCVar15 < local_44c);
        if (local_468 != (CCompiler *)0x0) {
          pCVar12 = local_458;
          for (pCVar15 = local_468; pCVar15 != (CCompiler *)0x0;
              pCVar15 = (CCompiler *)((int)&pCVar15[-1].field_0xb0 + 7)) {
            *(undefined4 *)pCVar12->pad_0x0 = 0xffffffff;
            pCVar12 = (CCompiler *)(pCVar12->pad_0x0 + 4);
          }
        }
        pCVar23 = (CCompiler *)0x0;
        uVar20 = 0x60800004;
        this = local_454;
        pCVar10 = (CCompiler *)local_344;
        pCVar6 = local_18[1];
        goto LAB_1014df95;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x4d:
    if ((local_28[0] != (CCompiler *)0x0) && (local_28[1] != (CCompiler *)0x0)) {
      if (local_458 != (CCompiler *)0x0) {
        pCVar15 = (CCompiler *)0x0;
        do {
          *(undefined4 *)(local_324 + (int)pCVar15 * 4) = *(undefined4 *)pCVar10->pad_0x0;
          pCVar15 = (CCompiler *)(pCVar15->pad_0x0 + 1);
        } while (pCVar15 < local_44c);
        if (local_468 != (CCompiler *)0x0) {
          pCVar12 = local_458;
          for (pCVar15 = local_468; pCVar15 != (CCompiler *)0x0;
              pCVar15 = (CCompiler *)((int)&pCVar15[-1].field_0xb0 + 7)) {
            *(undefined4 *)pCVar12->pad_0x0 = 0xffffffff;
            pCVar12 = (CCompiler *)(pCVar12->pad_0x0 + 4);
          }
        }
        pCVar23 = (CCompiler *)0x0;
        uVar20 = 0x60900004;
        this = local_454;
        pCVar10 = (CCompiler *)local_324;
        pCVar6 = local_18[1];
        goto LAB_1014df95;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x4e:
    if ((local_28[0] != (CCompiler *)0x0) && (local_28[1] != (CCompiler *)0x0)) {
      if (local_458 != (CCompiler *)0x0) {
        uVar20 = 0;
        do {
          *(undefined4 *)(local_2e8 + (uVar20 - 3) * 4 + 0xc) = *(undefined4 *)local_18[0]->pad_0x0;
          uVar20 = uVar20 + 1;
        } while (uVar20 < 3);
        if (pCVar15 != (CCompiler *)0x0) {
          pCVar12 = local_458;
          for (; pCVar15 != (CCompiler *)0x0;
              pCVar15 = (CCompiler *)((int)&pCVar15[-1].field_0xb0 + 7)) {
            *(undefined4 *)pCVar12->pad_0x0 = 0xffffffff;
            pCVar12 = (CCompiler *)(pCVar12->pad_0x0 + 4);
          }
        }
        pCVar23 = (CCompiler *)0x0;
        uVar20 = 0x60a00003;
        this = local_454;
        pCVar10 = (CCompiler *)local_2e8;
        goto LAB_1014df95;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x4f:
    if ((((local_28[0] != (CCompiler *)0x0) && (local_28[1] != (CCompiler *)0x0)) &&
        (local_28[2] != (CCompiler *)0x0)) && (local_28[3] != (CCompiler *)0x0)) {
      if (local_458 != (CCompiler *)0x0) {
        local_45c = (CCompiler *)0x3;
        local_5c = (double)CONCAT44(local_3e4 + (0xc - (int)local_18[1]),(CCompiler *)local_5c);
        local_464 = (CCompiler *)(local_3e4 + -(int)local_18[1]);
        local_47c = (CCompiler *)((int)local_18[2] - (int)local_18[1]);
        local_474 = (CCompiler *)(local_3cc + -(int)local_18[1]);
        local_478 = (CCompiler *)((int)local_18[3] - (int)local_18[1]);
        local_48c._4_4_ = local_3cc + (0xc - (int)local_18[1]);
        pCVar15 = local_18[1];
        do {
          *(undefined4 *)(local_464->pad_0x0 + (int)pCVar15->pad_0x0) =
               *(undefined4 *)local_18[0]->pad_0x0;
          *(undefined4 *)(local_3e4 + (0xc - (int)local_18[1]) + (int)pCVar15->pad_0x0) =
               *(undefined4 *)pCVar15->pad_0x0;
          *(undefined4 *)(local_474->pad_0x0 + (int)pCVar15->pad_0x0) =
               *(undefined4 *)((int)pCVar15 + (int)local_47c);
          *(undefined4 *)(local_48c._4_4_ + (int)pCVar15->pad_0x0) =
               *(undefined4 *)((int)pCVar15 + (int)local_478);
          pCVar15 = (CCompiler *)(local_44c->pad_0x0 + (int)pCVar15->pad_0x0);
          local_45c = (CCompiler *)((int)local_45c + -1);
        } while (local_45c != (CCompiler *)0x0);
        if (local_468 != (CCompiler *)0x0) {
          pCVar12 = local_458;
          for (pCVar15 = local_468; pCVar15 != (CCompiler *)0x0;
              pCVar15 = (CCompiler *)((int)&pCVar15[-1].field_0xb0 + 7)) {
            *(undefined4 *)pCVar12->pad_0x0 = 0xffffffff;
            pCVar12 = (CCompiler *)(pCVar12->pad_0x0 + 4);
          }
        }
        pCVar23 = (CCompiler *)0x0;
        uVar20 = 0x60b00003;
        local_45c = (CCompiler *)0x0;
        this = local_454;
        pCVar10 = (CCompiler *)local_3e4;
        pCVar6 = (CCompiler *)(local_3e4 + 0xc);
        goto LAB_1014df95;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x50:
    if ((local_28[0] != (CCompiler *)0x0) && (local_28[1] != (CCompiler *)0x0)) {
      if (local_458 != (CCompiler *)0x0) {
        pCVar15 = (CCompiler *)0x0;
        do {
          *(undefined4 *)(local_364 + (int)pCVar15 * 4 + 0x10) = *(undefined4 *)pCVar10->pad_0x0;
          pCVar15 = (CCompiler *)(pCVar15->pad_0x0 + 1);
        } while (pCVar15 < local_44c);
        if (local_468 != (CCompiler *)0x0) {
          pCVar12 = local_458;
          for (pCVar15 = local_468; pCVar15 != (CCompiler *)0x0;
              pCVar15 = (CCompiler *)((int)&pCVar15[-1].field_0xb0 + 7)) {
            *(undefined4 *)pCVar12->pad_0x0 = 0xffffffff;
            pCVar12 = (CCompiler *)(pCVar12->pad_0x0 + 4);
          }
        }
        pCVar23 = (CCompiler *)0x0;
        uVar20 = 0x60c00004;
        this = local_454;
        pCVar10 = (CCompiler *)(local_364 + 0x10);
        pCVar6 = local_18[1];
        goto LAB_1014df95;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x51:
    if ((local_28[0] != (CCompiler *)0x0) && (local_28[1] != (CCompiler *)0x0)) {
      if (local_458 != (CCompiler *)0x0) {
        pCVar15 = (CCompiler *)0x0;
        do {
          *(undefined4 *)(local_364 + (int)pCVar15 * 4) = *(undefined4 *)pCVar10->pad_0x0;
          pCVar15 = (CCompiler *)(pCVar15->pad_0x0 + 1);
        } while (pCVar15 < local_44c);
        if (local_468 != (CCompiler *)0x0) {
          pCVar12 = local_458;
          for (pCVar15 = local_468; pCVar15 != (CCompiler *)0x0;
              pCVar15 = (CCompiler *)((int)&pCVar15[-1].field_0xb0 + 7)) {
            *(undefined4 *)pCVar12->pad_0x0 = 0xffffffff;
            pCVar12 = (CCompiler *)(pCVar12->pad_0x0 + 4);
          }
        }
        pCVar23 = (CCompiler *)0x0;
        uVar20 = 0x60d00004;
        this = local_454;
        pCVar10 = (CCompiler *)local_364;
        pCVar6 = local_18[1];
        goto LAB_1014df95;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x52:
    if ((local_28[0] != (CCompiler *)0x0) && (local_28[1] != (CCompiler *)0x0)) {
      if (local_458 != (CCompiler *)0x0) {
        pCVar15 = (CCompiler *)0x0;
        do {
          *(undefined4 *)(local_384 + (int)pCVar15 * 4 + 0x10) = *(undefined4 *)pCVar10->pad_0x0;
          pCVar15 = (CCompiler *)(pCVar15->pad_0x0 + 1);
        } while (pCVar15 < local_44c);
        if (local_468 != (CCompiler *)0x0) {
          pCVar12 = local_458;
          for (pCVar15 = local_468; pCVar15 != (CCompiler *)0x0;
              pCVar15 = (CCompiler *)((int)&pCVar15[-1].field_0xb0 + 7)) {
            *(undefined4 *)pCVar12->pad_0x0 = 0xffffffff;
            pCVar12 = (CCompiler *)(pCVar12->pad_0x0 + 4);
          }
        }
        pCVar23 = (CCompiler *)0x0;
        uVar20 = 0x60e00004;
        this = local_454;
        pCVar10 = (CCompiler *)(local_384 + 0x10);
        pCVar6 = local_18[1];
        goto LAB_1014df95;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x53:
    if ((local_28[0] != (CCompiler *)0x0) && (local_28[1] != (CCompiler *)0x0)) {
      if (local_458 != (CCompiler *)0x0) {
        uVar20 = 0;
        do {
          *(undefined4 *)(local_304 + uVar20 * 4 + 0x10) = *(undefined4 *)local_18[0]->pad_0x0;
          uVar20 = uVar20 + 1;
        } while (uVar20 < 3);
        if (pCVar15 != (CCompiler *)0x0) {
          pCVar12 = local_458;
          for (; pCVar15 != (CCompiler *)0x0;
              pCVar15 = (CCompiler *)((int)&pCVar15[-1].field_0xb0 + 7)) {
            *(undefined4 *)pCVar12->pad_0x0 = 0xffffffff;
            pCVar12 = (CCompiler *)(pCVar12->pad_0x0 + 4);
          }
        }
        pCVar23 = (CCompiler *)0x0;
        uVar20 = 0x60f00003;
        this = local_454;
        pCVar10 = (CCompiler *)(local_304 + 0x10);
        goto LAB_1014df95;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x54:
    if ((((local_28[0] != (CCompiler *)0x0) && (local_28[1] != (CCompiler *)0x0)) &&
        (local_28[2] != (CCompiler *)0x0)) && (local_28[3] != (CCompiler *)0x0)) {
      if (local_458 != (CCompiler *)0x0) {
        local_45c = (CCompiler *)0x3;
        local_5c = (double)CONCAT44(local_414 + (0xc - (int)local_18[1]),(CCompiler *)local_5c);
        local_464 = (CCompiler *)(local_414 + -(int)local_18[1]);
        local_47c = (CCompiler *)((int)local_18[2] - (int)local_18[1]);
        local_474 = (CCompiler *)(local_3fc + -(int)local_18[1]);
        local_478 = (CCompiler *)((int)local_18[3] - (int)local_18[1]);
        local_48c._4_4_ = local_3fc + (0xc - (int)local_18[1]);
        pCVar15 = local_18[1];
        do {
          *(undefined4 *)(pCVar15->pad_0x0 + (int)local_464->pad_0x0) =
               *(undefined4 *)local_18[0]->pad_0x0;
          *(undefined4 *)(local_414 + (0xc - (int)local_18[1]) + (int)pCVar15) =
               *(undefined4 *)pCVar15->pad_0x0;
          *(undefined4 *)(pCVar15->pad_0x0 + (int)local_474->pad_0x0) =
               *(undefined4 *)(pCVar15->pad_0x0 + (int)local_47c->pad_0x0);
          *(undefined4 *)(local_48c._4_4_ + (int)pCVar15) =
               *(undefined4 *)(pCVar15->pad_0x0 + (int)local_478->pad_0x0);
          pCVar15 = (CCompiler *)(local_44c->pad_0x0 + (int)pCVar15->pad_0x0);
          local_45c = (CCompiler *)((int)local_45c + -1);
        } while (local_45c != (CCompiler *)0x0);
        if (local_468 != (CCompiler *)0x0) {
          pCVar12 = local_458;
          for (pCVar15 = local_468; pCVar15 != (CCompiler *)0x0;
              pCVar15 = (CCompiler *)((int)&pCVar15[-1].field_0xb0 + 7)) {
            *(undefined4 *)pCVar12->pad_0x0 = 0xffffffff;
            pCVar12 = (CCompiler *)(pCVar12->pad_0x0 + 4);
          }
        }
        pCVar23 = (CCompiler *)0x0;
        uVar20 = 0x61000003;
        local_45c = (CCompiler *)0x0;
        this = local_454;
        pCVar10 = (CCompiler *)local_414;
        pCVar6 = (CCompiler *)(local_414 + 0xc);
        goto LAB_1014df95;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x55:
    if ((local_28[0] != (CCompiler *)0x0) && (local_28[1] != (CCompiler *)0x0)) {
      if (local_458 != (CCompiler *)0x0) {
        pCVar15 = (CCompiler *)0x0;
        do {
          *(undefined4 *)(local_384 + (int)pCVar15 * 4) = *(undefined4 *)pCVar10->pad_0x0;
          pCVar15 = (CCompiler *)(pCVar15->pad_0x0 + 1);
        } while (pCVar15 < local_44c);
        if (local_468 != (CCompiler *)0x0) {
          pCVar12 = local_458;
          for (pCVar15 = local_468; pCVar15 != (CCompiler *)0x0;
              pCVar15 = (CCompiler *)((int)&pCVar15[-1].field_0xb0 + 7)) {
            *(undefined4 *)pCVar12->pad_0x0 = 0xffffffff;
            pCVar12 = (CCompiler *)(pCVar12->pad_0x0 + 4);
          }
        }
        pCVar23 = (CCompiler *)0x0;
        uVar20 = 0x61100004;
        this = local_454;
        pCVar10 = (CCompiler *)local_384;
        pCVar6 = local_18[1];
        goto LAB_1014df95;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x56:
    if ((local_28[0] != (CCompiler *)0x0) && (local_28[1] != (CCompiler *)0x0)) {
      if (local_458 != (CCompiler *)0x0) {
        pCVar15 = (CCompiler *)0x0;
        do {
          *(undefined4 *)(local_3a4 + (int)pCVar15 * 4) = *(undefined4 *)pCVar10->pad_0x0;
          pCVar15 = (CCompiler *)(pCVar15->pad_0x0 + 1);
        } while (pCVar15 < local_44c);
        if (local_468 != (CCompiler *)0x0) {
          pCVar12 = local_458;
          for (pCVar15 = local_468; pCVar15 != (CCompiler *)0x0;
              pCVar15 = (CCompiler *)((int)&pCVar15[-1].field_0xb0 + 7)) {
            *(undefined4 *)pCVar12->pad_0x0 = 0xffffffff;
            pCVar12 = (CCompiler *)(pCVar12->pad_0x0 + 4);
          }
        }
        pCVar23 = (CCompiler *)0x0;
        uVar20 = 0x61200004;
        this = local_454;
        pCVar10 = (CCompiler *)local_3a4;
        pCVar6 = local_18[1];
        goto LAB_1014df95;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x57:
    if ((local_28[0] != (CCompiler *)0x0) && (local_28[1] != (CCompiler *)0x0)) {
      if (local_458 != (CCompiler *)0x0) {
        pCVar15 = (CCompiler *)0x0;
        do {
          *(undefined4 *)(local_3a4 + (int)pCVar15 * 4 + 0x10) = *(undefined4 *)pCVar10->pad_0x0;
          pCVar15 = (CCompiler *)(pCVar15->pad_0x0 + 1);
        } while (pCVar15 < local_44c);
        if (local_468 != (CCompiler *)0x0) {
          pCVar12 = local_458;
          for (pCVar15 = local_468; pCVar15 != (CCompiler *)0x0;
              pCVar15 = (CCompiler *)((int)&pCVar15[-1].field_0xb0 + 7)) {
            *(undefined4 *)pCVar12->pad_0x0 = 0xffffffff;
            pCVar12 = (CCompiler *)(pCVar12->pad_0x0 + 4);
          }
        }
        pCVar23 = (CCompiler *)0x0;
        uVar20 = 0x61300004;
        this = local_454;
        pCVar10 = (CCompiler *)(local_3a4 + 0x10);
        pCVar6 = local_18[1];
        goto LAB_1014df95;
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x58:
    if (local_28[0] != (CCompiler *)0x0) {
      if (local_458 != (CCompiler *)0x0) {
        local_470 = (CCompiler *)0x0;
        if (*(int *)&local_28[0]->field_0x18 != 0) {
          iVar14 = *(int *)((int)&local_28[0]->field_0x10 + 4);
          do {
            local_460 = (CCompiler *)0x0;
            if (iVar14 != 0) {
              do {
                *(undefined4 *)
                 (local_458->pad_0x0 +
                 (int)(local_460->pad_0x0 + *(int *)&local_450->field_0x18 * (int)local_470) * 4) =
                     *(undefined4 *)
                      (local_18[0]->pad_0x0 +
                      (int)(local_470->pad_0x0 + *(int *)&local_28[0]->field_0x18 * (int)local_460)
                      * 4);
                local_460 = (CCompiler *)(local_460->pad_0x0 + 1);
              } while (local_460 < *(CCompiler **)((int)&local_28[0]->field_0x10 + 4));
              iVar14 = *(int *)((int)&local_28[0]->field_0x10 + 4);
            }
            local_470 = (CCompiler *)(local_470->pad_0x0 + 1);
            this = local_454;
          } while (local_470 < *(CCompiler **)&local_28[0]->field_0x18);
        }
      }
      goto LAB_1014e08f;
    }
    break;
  case 0x59:
    if (local_28[0] != (CCompiler *)0x0) {
      if (local_458 != (CCompiler *)0x0) {
        local_178 = CBaseProgram::AddArgument
                              (*(CBaseProgram **)&this->field_0x8,
                               *(uint *)(*(CBaseProgram **)&this->field_0x8)[3].pad_0x0,0,0,
                               (double)CONCAT44(unaff_EDI,0x406fe010));
        this = local_454;
        local_168 = *(uint *)&local_18[0]->field_0x8;
        local_164 = *(undefined4 *)(local_18[0]->pad_0x0 + 4);
        local_160 = *(undefined4 *)local_18[0]->pad_0x0;
        local_15c = *(undefined4 *)((int)&local_18[0]->field_0x8 + 4);
        *(undefined4 *)local_458->pad_0x0 = 0xffffffff;
        *(undefined4 *)(local_458->pad_0x0 + 4) = 0xffffffff;
        *(undefined4 *)&local_458->field_0x8 = 0xffffffff;
        *(undefined4 *)((int)&local_458->field_0x8 + 4) = 0xffffffff;
        local_174 = local_178;
        local_170 = local_178;
        local_16c = local_178;
        local_448 = EmitInst(local_454,(CNode *)local_450,0x20500004,(uint *)local_458,&local_168,
                             &local_178,6);
        goto joined_r0x10153ec5;
      }
      goto LAB_1014e08f;
    }
    break;
  default:
    Error(local_450,(CNode *)this,(uint)local_450,(char *)0xdac,
          "intrinsic function \'%s\' is not yet implemented",*(undefined4 *)&local_450->field_0x38);
  }
LAB_10153eec:
  local_448 = -0x7fffbffb;
  pCVar12 = this;
LAB_10153ef8:
  pCVar15 = local_44c;
  pCVar23 = (CCompiler *)0x0;
  *(undefined4 *)((int)&pCVar12->field_0x18 + 4) = local_534;
  *(undefined4 *)((int)&pCVar12->field_0x60 + 4) = local_530;
  do {
    operator_delete__(local_18[(int)pCVar23]);
    pCVar23 = (CCompiler *)(pCVar23->pad_0x0 + 1);
  } while (pCVar23 < pCVar15);
LAB_10153f2c:
  lVar9 = __security_check_cookie((uint)local_8 ^ (uint)(local_18 + 5));
  return lVar9;
}

// ==========================================================================
// D3DXShader::CCompiler::EmitFunction
// Address: 101540ae   Size: 2905 bytes
// Mangled: ?EmitFunction@CCompiler@D3DXShader@@IAEJPBDPAVCNode@2@1PAIHH@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CCompiler::EmitFunction(char const *,class
   D3DXShader::CNode *,class D3DXShader::CNode *,unsigned int *,int,int) */

long __thiscall
D3DXShader::CCompiler::EmitFunction
          (CCompiler *this,char *param_1,CNode *param_2,CNode *param_3,uint *param_4,int param_5,
          int param_6)

{
  CCompiler *pCVar1;
  char cVar2;
  CNode *pCVar3;
  CNode *pCVar4;
  CNodeVariable *pCVar5;
  int iVar6;
  CNode *pCVar7;
  uint uVar8;
  char *pcVar9;
  bool bVar10;
  long lVar11;
  int iVar12;
  int iVar13;
  uchar *puVar14;
  CCompiler *this_00;
  CCompiler *this_01;
  CCompiler *this_02;
  char *pcVar15;
  int *piVar16;
  int *piVar17;
  uint uVar18;
  int iVar19;
  CD3DXNEW *unaff_ESI;
  uint *puVar20;
  uint uVar21;
  uint unaff_EDI;
  _func_int_uint_uint_void_ptr *p_Var22;
  undefined4 uVar23;
  undefined4 uVar24;
  _func_int_uint_uint_void_ptr *local_44;
  int local_40;
  uint *local_38;
  uint *local_34;
  CNode *local_30;
  uint *local_2c;
  uint *local_28;
  uint *local_24;
  int local_20;
  int local_18;
  uint local_14;
  int local_10;
  CNode *local_c;
  int *local_8;
  
  local_38 = (uint *)0x0;
  local_24 = (uint *)0x0;
  local_28 = (uint *)0x0;
  local_2c = (uint *)0x0;
  local_8 = (int *)0x0;
  local_c = (CNode *)0x0;
  if ((param_2 == (CNode *)0x0) || (*(int *)(param_2 + 4) != 10)) {
    return -0x7fffbffb;
  }
  if (*(int *)(param_2 + 0x38) != 0) {
    Error((CCompiler *)0x0,(CNode *)this,(uint)param_2,(char *)0xdac,
          "\'%s\': recursive functions not yet implemented",param_1);
    return -0x7fffbfff;
  }
  if ((param_5 != 0) &&
     (lVar11 = CProgram::SetName(*(CProgram **)&this->field_0x8,param_1), lVar11 < 0))
  goto LAB_10154bc5;
  if (param_3 == (CNode *)0x0) {
    local_18 = 0;
    local_20 = 0;
  }
  else {
    local_18 = *(int *)(param_3 + 8);
    local_20 = *(int *)(param_3 + 0xc);
  }
  iVar12 = *(int *)(param_2 + 0x24);
  while (iVar12 != 0) {
    iVar12 = *(int *)(iVar12 + 0xc);
    if (((iVar12 != 0) && (*(int *)(iVar12 + 8) != 0)) &&
       (*(int *)(*(int *)(iVar12 + 8) + 4) == 0xc)) {
      iVar12 = *(int *)(iVar12 + 0xc);
    }
  }
  local_24 = operator_new(unaff_EDI,unaff_ESI);
  if ((local_24 == (uint *)0x0) ||
     ((param_5 != 0 && (local_8 = operator_new(unaff_EDI,unaff_ESI), local_8 == (int *)0x0)))) {
LAB_10154bc0:
    lVar11 = -0x7ff8fff2;
  }
  else {
    local_34 = *(uint **)(param_2 + 0x24);
    local_10 = local_18;
    puVar20 = local_24;
    while (local_34 != (uint *)0x0) {
      piVar16 = (int *)((int)local_34 + 8);
      local_34 = *(uint **)((int)local_34 + 0xc);
      if (((local_34 != (uint *)0x0) && (*(int *)((int)local_34 + 8) != 0)) &&
         (*(int *)(*(int *)((int)local_34 + 8) + 4) == 0xc)) {
        local_34 = *(uint **)((int)local_34 + 0xc);
      }
      iVar12 = *(int *)(*piVar16 + 0x18);
      if (((param_5 == 0) || ((param_6 != 0 && ((*(byte *)(iVar12 + 0x1c) & 0x40) != 0)))) &&
         (local_10 != 0)) {
        if ((*(CNode **)(local_10 + 8) != (CNode *)0x0) &&
           (lVar11 = EmitExpression(this,*(CNode **)(local_10 + 8),puVar20,0), lVar11 < 0))
        goto LAB_10154bc5;
        local_10 = *(int *)(local_10 + 0xc);
      }
      puVar20 = puVar20 + *(int *)(iVar12 + 0x14);
    }
    local_44 = *(_func_int_uint_uint_void_ptr **)(param_2 + 0x24);
    local_34 = local_24;
    while (local_44 != (_func_int_uint_uint_void_ptr *)0x0) {
      pCVar7 = *(CNode **)((int)local_44 + 8);
      local_44 = *(_func_int_uint_uint_void_ptr **)((int)local_44 + 0xc);
      local_30 = (CNode *)0x0;
      if (local_44 != (_func_int_uint_uint_void_ptr *)0x0) {
        pCVar3 = *(CNode **)((int)local_44 + 8);
        if ((pCVar3 != (CNode *)0x0) && (*(int *)(pCVar3 + 4) == 0xc)) {
          local_44 = *(_func_int_uint_uint_void_ptr **)((int)local_44 + 0xc);
          local_30 = pCVar3;
        }
      }
      pCVar4 = *(CNode **)(pCVar7 + 0x18);
      pCVar3 = pCVar4 + 0x1c;
      if ((param_5 == 0) || ((param_6 != 0 && (((byte)*pCVar3 & 0x40) != 0)))) {
        lVar11 = EmitStatement(this,pCVar7,(uint *)0x0);
        if (lVar11 < 0) goto LAB_10154bc5;
        if (local_18 == 0) {
          lVar11 = EmitStatement(this,local_30,(uint *)0x0);
          goto LAB_101544c2;
        }
        if ((((byte)*pCVar3 & 0x10) != 0) &&
           (lVar11 = EmitInst(this,*(CNode **)(local_18 + 8),
                              *(uint *)(pCVar4 + 0x14) & 0xfffff | 0x10000000,
                              (uint *)(*(int *)&this->field_0x18 + *(int *)(pCVar4 + 0x10) * 4),
                              local_34,(uint *)0x0,0), lVar11 < 0)) goto LAB_10154bc5;
        local_18 = *(int *)(local_18 + 0xc);
      }
      else {
        iVar12 = *(int *)&this->field_0x8;
        local_14 = *(uint *)(iVar12 + 0x74);
        if (((byte)*pCVar3 & 0x40) == 0) {
          if (((byte)*pCVar3 & 0x10) != 0) {
            local_14 = *(uint *)(iVar12 + 0x80);
          }
        }
        else {
          local_14 = *(uint *)(iVar12 + 0x7c);
        }
        local_30 = (CNode *)0x0;
        uVar18 = 0;
        if (*(int *)(pCVar4 + 0x14) != 0) {
          do {
            iVar12 = *(int *)(pCVar4 + 0x10);
            uVar18 = CBaseProgram::AddArgument
                               (*(CBaseProgram **)&this->field_0x8,local_14,0,0,
                                (double)((ulonglong)unaff_EDI << 0x20));
            if (uVar18 == 0xffffffff) goto LAB_10154bc0;
            if ((uVar18 < *(uint *)(*(int *)&this->field_0x8 + 8)) &&
               (iVar13 = *(int *)(*(int *)(*(int *)&this->field_0x8 + 0x14) + uVar18 * 4),
               iVar13 != 0)) {
              *(int *)(iVar13 + 0x30) = iVar12 + (int)local_30;
              *(CNode **)(iVar13 + 0x60) = pCVar7;
              *(CNode **)(iVar13 + 100) = local_30;
            }
            *(uint *)(*(int *)&this->field_0x18 + (iVar12 + (int)local_30) * 4) = uVar18;
            uVar18 = *(uint *)(pCVar4 + 0x14);
            local_30 = (CNode *)((int)local_30 + 1);
          } while (local_30 < uVar18);
        }
        if ((*(uint *)(*(int *)&this->field_0x8 + 0x74) != local_14) &&
           (lVar11 = ApplyType(this,*(CNode **)(pCVar4 + 0x20),
                               (uint *)(*(int *)&this->field_0x18 + *(int *)(pCVar4 + 0x10) * 4),
                               uVar18), lVar11 < 0)) goto LAB_10154bc5;
        if (*(uint *)(*(int *)&this->field_0x8 + 0x7c) == local_14) {
          lVar11 = Vectorize(this,*(CNode **)(pCVar4 + 0x20),
                             (uint *)(*(int *)&this->field_0x18 + *(int *)(pCVar4 + 0x10) * 4),
                             local_14,1,0,(CNode *)0x0,*(CNode **)(pCVar4 + 0x30));
          if (lVar11 < 0) goto LAB_10154bc5;
          lVar11 = VectorizeDefaults(this,pCVar4);
LAB_101544c2:
          if (lVar11 < 0) goto LAB_10154bc5;
        }
        else if (*(uint *)(*(int *)&this->field_0x8 + 0x80) == local_14) {
          lVar11 = Vectorize(this,*(CNode **)(pCVar4 + 0x20),
                             (uint *)(*(int *)&this->field_0x18 + *(int *)(pCVar4 + 0x10) * 4),
                             local_14,0,0,*(CNode **)(pCVar4 + 0x2c),*(CNode **)(pCVar4 + 0x30));
          if (lVar11 < 0) goto LAB_10154bc5;
          iVar12 = IsFullySemantic(this,(uint *)(*(int *)&this->field_0x18 +
                                                *(int *)(pCVar4 + 0x10) * 4),
                                   *(uint *)(pCVar4 + 0x14));
          if (iVar12 == 0) {
            Error(this_00,(CNode *)this,(uint)pCVar4,(char *)0xdae,
                  "\'%s\': input parameter \'%s\' missing semantics",param_1,
                  *(undefined4 *)(*(int *)(pCVar7 + 0x14) + 0x18));
          }
          else {
            uVar18 = 0;
            if (*(int *)(pCVar4 + 0x14) != 0) {
              do {
                local_8[(int)local_c] = *(int *)(pCVar4 + 0x10) + uVar18;
                local_c = local_c + 1;
                uVar18 = uVar18 + 1;
              } while (uVar18 < *(uint *)(pCVar4 + 0x14));
            }
          }
        }
      }
      local_34 = local_34 + *(int *)(pCVar4 + 0x14);
    }
    if (param_5 != 0) {
      local_44 = (_func_int_uint_uint_void_ptr *)0x0;
      if (local_c != (CNode *)0x0) {
        do {
          uVar24 = 1;
          uVar23 = *(undefined4 *)
                    ((*(int **)&this->field_0x8)[5] +
                    *(int *)(*(int *)&this->field_0x18 + local_8[(int)local_44] * 4) * 4);
          pCVar5 = *(CNodeVariable **)(**(int **)&this->field_0x8 + 4);
          CNodeVariable::Print(pCVar5);
          iVar12 = (*(code *)pCVar5)(uVar23,uVar24);
          if (iVar12 < 0) goto LAB_10154768;
          local_44 = local_44 + 1;
        } while (local_44 < local_c);
      }
      HeapSort((_func_int_uint_uint_void_ptr *)local_c,(uint *)this,unaff_EDI,unaff_ESI);
      iVar12 = 0;
      if (local_c != (CNode *)0x0) {
        iVar13 = *(int *)(*(int *)&this->field_0x8 + 0x14);
        if (&DAT_00000002 <= local_c) {
          p_Var22 = (_func_int_uint_uint_void_ptr *)0x1;
          piVar16 = *(int **)(iVar13 + *(int *)(*(int *)&this->field_0x18 + *local_8 * 4) * 4);
          do {
            piVar17 = *(int **)(iVar13 + *(int *)(*(int *)&this->field_0x18 +
                                                 local_8[(int)p_Var22] * 4) * 4);
            if (((piVar16[0x1b] == piVar17[0x1b]) && (piVar16[4] == piVar17[4])) &&
               (*piVar16 == *piVar17)) {
              iVar12 = iVar12 + 1;
              piVar17 = piVar16;
            }
            p_Var22 = p_Var22 + 1;
            piVar16 = piVar17;
          } while (p_Var22 < local_c);
          if (iVar12 != 0) {
            local_28 = operator_new(unaff_EDI,unaff_ESI);
            if ((local_28 == (uint *)0x0) ||
               (local_2c = operator_new(unaff_EDI,unaff_ESI), local_2c == (uint *)0x0))
            goto LAB_10154bc0;
            iVar12 = *(int *)&this->field_0x18;
            uVar18 = 0;
            p_Var22 = (_func_int_uint_uint_void_ptr *)0x1;
            local_40 = *local_8;
            local_30 = *(CNode **)
                        (*(int *)(*(int *)&this->field_0x8 + 0x14) +
                        *(int *)(iVar12 + local_40 * 4) * 4);
            iVar13 = *(int *)&this->field_0x8;
            local_44 = (_func_int_uint_uint_void_ptr *)local_2c;
            do {
              iVar19 = *(int *)(iVar12 + local_8[(int)p_Var22] * 4);
              iVar6 = *(int *)(*(int *)(iVar13 + 0x14) + iVar19 * 4);
              if ((*(int *)((int)local_30 + 0x6c) == *(int *)(iVar6 + 0x6c)) &&
                 (*(int *)((int)local_30 + 0x10) == *(int *)(iVar6 + 0x10))) {
                uVar18 = uVar18 + 1;
                *(int *)(((int)local_28 - (int)local_2c) + (int)local_44) = iVar19;
                *(uint *)local_44 = *(uint *)(*(int *)&this->field_0x18 + local_40 * 4);
                iVar12 = *(int *)&this->field_0x18;
                local_44 = (_func_int_uint_uint_void_ptr *)((int)local_44 + 4);
                iVar13 = *(int *)&this->field_0x8;
              }
              else {
                local_40 = local_8[(int)p_Var22];
                local_30 = (CNode *)iVar6;
              }
              p_Var22 = p_Var22 + 1;
            } while (p_Var22 < local_c);
            lVar11 = EmitInst(this,param_2,uVar18 & 0xfffff | 0x10000000,local_28,local_2c,
                              (uint *)0x0,0);
            if (lVar11 < 0) goto LAB_10154bc5;
          }
        }
      }
      iVar12 = *(int *)(*(int *)(this->pad_0x0 + 4) + 0x18);
      local_38 = operator_new(unaff_EDI,unaff_ESI);
      if (local_38 == (uint *)0x0) goto LAB_10154bc0;
      memcpy(local_38,*(void **)&this->field_0x18,iVar12 << 2);
    }
    uVar23 = *(undefined4 *)&this->field_0x50;
    *(undefined4 *)&this->field_0x50 = 0;
    *(undefined4 *)(param_2 + 0x38) = 1;
    lVar11 = EmitStatement(this,*(CNode **)(param_2 + 0x28),local_38);
    if ((*(int *)&this->field_0x50 == 0) && (*(int *)((int)&this->field_0x50 + 4) == 0)) {
      bVar10 = false;
    }
    else {
      bVar10 = true;
    }
    *(undefined4 *)&this->field_0x50 = uVar23;
    *(undefined4 *)(param_2 + 0x38) = 0;
    if (-1 < lVar11) {
      pCVar1 = (CCompiler *)(param_2 + 0x14);
      if ((bVar10) || (*(int *)pCVar1->pad_0x0 == 0)) {
        local_10 = lVar11;
        if (param_5 == 0) {
          if (param_4 != (uint *)0x0) {
            if (*(int *)((int)&this->field_0x50 + 4) == 0) {
              memcpy(param_4,(void *)(*(int *)&this->field_0x18 + *(int *)(param_2 + 0x10) * 4),
                     *(int *)pCVar1->pad_0x0 << 2);
            }
            else {
              uVar18 = 0;
              if (*(int *)pCVar1->pad_0x0 != 0) {
                do {
                  param_4[uVar18] = *(uint *)((int)&this->field_0x20 + 4);
                  uVar18 = uVar18 + 1;
                } while (uVar18 < *(uint *)pCVar1->pad_0x0);
              }
            }
          }
        }
        else if (*(int *)pCVar1->pad_0x0 != 0) {
          uVar18 = *(uint *)pCVar1->pad_0x0;
          if ((*(int *)((int)&this->field_0x50 + 4) != 0) && (uVar21 = 0, uVar18 != 0)) {
            do {
              iVar12 = *(int *)(param_2 + 0x10) + uVar21;
              uVar21 = uVar21 + 1;
              *(undefined4 *)(*(int *)&this->field_0x18 + iVar12 * 4) =
                   *(undefined4 *)((int)&this->field_0x20 + 4);
              uVar18 = *(uint *)(param_2 + 0x14);
            } while (uVar21 < uVar18);
          }
          local_c = param_2 + 0x14;
          puVar20 = (uint *)(*(int *)&this->field_0x18 + *(int *)(param_2 + 0x10) * 4);
          lVar11 = EmitInst(this,param_2,uVar18 & 0xfffff | 0x10000000,puVar20,puVar20,(uint *)0x0,0
                           );
          if (((lVar11 < 0) ||
              (lVar11 = ApplyType(this,*(CNode **)(param_2 + 0x20),
                                  (uint *)(*(int *)&this->field_0x18 + *(int *)(param_2 + 0x10) * 4)
                                  ,*(uint *)local_c), lVar11 < 0)) ||
             (lVar11 = Vectorize(this,*(CNode **)(param_2 + 0x20),
                                 (uint *)(*(int *)&this->field_0x18 + *(int *)(param_2 + 0x10) * 4),
                                 *(uint *)(*(int *)&this->field_0x8 + 0x84),0,1,
                                 *(CNode **)(param_2 + 0x30),(CNode *)0x0), lVar11 < 0))
          goto LAB_10154bc5;
          iVar12 = IsFullySemantic(this,(uint *)(*(int *)&this->field_0x18 +
                                                *(int *)(param_2 + 0x10) * 4),*(uint *)local_c);
          local_10 = lVar11;
          if (iVar12 == 0) {
            Error(this_01,(CNode *)this,(uint)param_2,(char *)0xdaf,
                  "\'%s\': function return value missing semantics",param_1);
          }
          else {
            local_44 = (_func_int_uint_uint_void_ptr *)0x0;
            if (*(uint *)local_c != 0) {
              do {
                uVar24 = 1;
                uVar23 = *(undefined4 *)
                          ((*(int **)&this->field_0x8)[5] +
                          *(int *)(*(int *)&this->field_0x18 +
                                  (*(int *)(param_2 + 0x10) + (int)local_44) * 4) * 4);
                pCVar5 = *(CNodeVariable **)(**(int **)&this->field_0x8 + 4);
                CNodeVariable::Print(pCVar5);
                iVar12 = (*(code *)pCVar5)(uVar23,uVar24);
                if (iVar12 < 0) {
                  *(undefined4 *)((int)&this->field_0x48 + 4) = 1;
                  break;
                }
                local_44 = (_func_int_uint_uint_void_ptr *)((int)local_44 + 1);
              } while (local_44 < *(uint *)local_c);
            }
          }
        }
        local_c = *(CNode **)(param_2 + 0x24);
        lVar11 = local_10;
LAB_10154b36:
        if (local_c == (CNode *)0x0) {
          lVar11 = 0;
        }
        else {
          iVar12 = *(int *)((int)local_c + 8);
          local_c = *(CNode **)((int)local_c + 0xc);
          if (((local_c != (CNode *)0x0) && (*(int *)((int)local_c + 8) != 0)) &&
             (*(int *)(*(int *)((int)local_c + 8) + 4) == 0xc)) {
            local_c = *(CNode **)((int)local_c + 0xc);
          }
          pCVar7 = *(CNode **)(iVar12 + 0x18);
          if (((byte)pCVar7[0x1c] & 0x20) == 0) goto LAB_10154b14;
          iVar13 = *(int *)(iVar12 + 0x14);
          uVar18 = *(uint *)(pCVar7 + 0x14);
          if (*(int *)((int)&this->field_0x50 + 4) == 0) {
            uVar21 = 0;
            if (uVar18 != 0) {
              iVar19 = *(int *)&this->field_0x8;
              do {
                uVar8 = *(uint *)(*(int *)&this->field_0x18 + (uVar21 + *(int *)(pCVar7 + 0x10)) * 4
                                 );
                if (((uVar8 < *(uint *)(iVar19 + 8)) &&
                    (pCVar1 = *(CCompiler **)(*(int *)(iVar19 + 0x14) + uVar8 * 4),
                    pCVar1 != (CCompiler *)0x0)) &&
                   (*(int *)(iVar19 + 0x74) == *(int *)(pCVar1->pad_0x0 + 4))) {
                  Error(pCVar1,(CNode *)this,*(uint *)&pCVar1->field_0x60,(char *)0xdb4,
                        "\'%s\': output parameter \'%s\' never assigned a value",param_1,
                        *(undefined4 *)(iVar13 + 0x18));
                  goto LAB_10154bc5;
                }
                uVar21 = uVar21 + 1;
              } while (uVar21 < uVar18);
            }
          }
          else if (uVar18 != 0) {
            uVar18 = 0;
            do {
              iVar19 = *(int *)(pCVar7 + 0x10) + uVar18;
              uVar18 = uVar18 + 1;
              *(undefined4 *)(*(int *)&this->field_0x18 + iVar19 * 4) =
                   *(undefined4 *)((int)&this->field_0x20 + 4);
              lVar11 = local_10;
            } while (uVar18 < *(uint *)(pCVar7 + 0x14));
          }
          if (param_5 == 0) goto LAB_10154aec;
          puVar20 = (uint *)(*(int *)&this->field_0x18 + *(int *)(pCVar7 + 0x10) * 4);
          lVar11 = EmitInst(this,pCVar7,*(uint *)(pCVar7 + 0x14) & 0xfffff | 0x10000000,puVar20,
                            puVar20,(uint *)0x0,0);
          if (((-1 < lVar11) &&
              (lVar11 = ApplyType(this,*(CNode **)(pCVar7 + 0x20),
                                  (uint *)(*(int *)&this->field_0x18 + *(int *)(pCVar7 + 0x10) * 4),
                                  *(uint *)(pCVar7 + 0x14)), -1 < lVar11)) &&
             (lVar11 = Vectorize(this,*(CNode **)(pCVar7 + 0x20),
                                 (uint *)(*(int *)&this->field_0x18 + *(int *)(pCVar7 + 0x10) * 4),
                                 *(uint *)(*(int *)&this->field_0x8 + 0x84),0,1,
                                 *(CNode **)(pCVar7 + 0x2c),(CNode *)0x0), -1 < lVar11)) {
            iVar19 = IsFullySemantic(this,(uint *)(*(int *)&this->field_0x18 +
                                                  *(int *)(pCVar7 + 0x10) * 4),
                                     *(uint *)(pCVar7 + 0x14));
            local_10 = lVar11;
            if (iVar19 == 0) {
              Error(this_02,(CNode *)this,(uint)pCVar7,(char *)0xdaf,
                    "\'%s\': output parameter \'%s\' missing semantics",param_1,
                    *(undefined4 *)(iVar13 + 0x18));
            }
            else {
              local_44 = (_func_int_uint_uint_void_ptr *)0x0;
              if (*(int *)(pCVar7 + 0x14) != 0) {
                do {
                  uVar24 = 1;
                  uVar23 = *(undefined4 *)
                            ((*(int **)&this->field_0x8)[5] +
                            *(int *)(*(int *)&this->field_0x18 +
                                    (*(int *)(pCVar7 + 0x10) + (int)local_44) * 4) * 4);
                  pCVar5 = *(CNodeVariable **)(**(int **)&this->field_0x8 + 4);
                  CNodeVariable::Print(pCVar5);
                  iVar13 = (*(code *)pCVar5)(uVar23,uVar24);
                  if (iVar13 < 0) {
                    *(undefined4 *)((int)&this->field_0x48 + 4) = 1;
                    break;
                  }
                  local_44 = (_func_int_uint_uint_void_ptr *)((int)local_44 + 1);
                } while (local_44 < *(uint *)(pCVar7 + 0x14));
              }
            }
            goto LAB_10154b1a;
          }
        }
        goto LAB_10154bc5;
      }
      Error(pCVar1,(CNode *)this,(uint)param_2,(char *)0xdb3,"\'%s\': function must return a value",
            param_1);
LAB_10154768:
      lVar11 = -0x7fffbffb;
    }
  }
LAB_10154bc5:
  BasePrivate::Delete(local_38);
  BasePrivate::Delete(local_24);
  BasePrivate::Delete(local_8);
  BasePrivate::Delete(local_28);
  BasePrivate::Delete(local_2c);
  return lVar11;
LAB_10154aec:
  if (local_20 != 0) {
    if (*(int *)(local_20 + 8) != 0) {
      lVar11 = EmitExpression(this,*(CNode **)(local_20 + 8),(uint *)0x0,0);
      local_10 = lVar11;
      if (lVar11 < 0) goto LAB_10154bc5;
LAB_10154b14:
      if (param_5 != 0) {
LAB_10154b1a:
        if (param_6 == 0) {
          if ((((byte)pCVar7[0x1c] & 0x40) != 0) &&
             (pcVar9 = *(char **)(*(int *)(iVar12 + 0x14) + 0x18), *pcVar9 != '$')) {
            pcVar15 = pcVar9;
            do {
              cVar2 = *pcVar15;
              pcVar15 = pcVar15 + 1;
            } while (cVar2 != '\0');
            puVar14 = D3DXCore::CAlloc::Alloc
                                (*(CAlloc **)this->pad_0x0,(uint)(pcVar15 + (2 - (int)(pcVar9 + 1)))
                                 ,1);
            if (puVar14 == (uchar *)0x0) goto LAB_10154bc0;
            StringCbPrintfA((char *)puVar14,(uint)(pcVar15 + (2 - (int)(pcVar9 + 1))),"$%s",pcVar9);
            *(uchar **)(*(int *)(iVar12 + 0x14) + 0x18) = puVar14;
          }
          goto LAB_10154b36;
        }
        if (((byte)pCVar7[0x1c] & 0x40) == 0) goto LAB_10154b36;
      }
      if (local_20 == 0) goto LAB_10154b36;
    }
    local_20 = *(int *)(local_20 + 0xc);
  }
  goto LAB_10154b36;
}

// ==========================================================================
// D3DXShader::CCompiler::EmitArray
// Address: 10154c0d   Size: 5055 bytes
// Mangled: ?EmitArray@CCompiler@D3DXShader@@IAEJPAVCNode@2@PAII1I01H@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CCompiler::EmitArray(class D3DXShader::CNode *,unsigned
   int *,unsigned int,unsigned int *,unsigned int,class D3DXShader::CNode *,unsigned int *,int) */

long __thiscall
D3DXShader::CCompiler::EmitArray
          (CCompiler *this,CNode *param_1,uint *param_2,uint param_3,uint *param_4,uint param_5,
          CNode *param_6,uint *param_7,int param_8)

{
  double dVar1;
  CBaseProgram *this_00;
  undefined4 *puVar2;
  CNode *pCVar3;
  long lVar4;
  int iVar5;
  uint *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint *extraout_ECX;
  CCompiler *pCVar9;
  CCompiler *this_01;
  CCompiler *extraout_ECX_00;
  CCompiler *extraout_ECX_01;
  CCompiler *this_02;
  CCompiler *extraout_ECX_02;
  CCompiler *pCVar10;
  uint uVar11;
  uint *extraout_EDX;
  uint *extraout_EDX_00;
  uint *extraout_EDX_01;
  uint *extraout_EDX_02;
  uint unaff_EDI;
  uint uVar12;
  CNode *pCVar13;
  CCompiler *pCVar14;
  undefined4 uVar15;
  longlong lVar16;
  char *pcVar17;
  char *pcVar18;
  uint local_a8;
  CCompiler *local_a0;
  CCompiler *local_9c;
  CCompiler *local_98;
  CCompiler *local_94;
  CCompiler *local_90;
  CCompiler *local_8c;
  CCompiler *local_88;
  CCompiler *local_84;
  CCompiler *local_80;
  CNode *local_7c;
  CCompiler *local_78;
  CCompiler *local_74;
  CCompiler *local_70;
  CCompiler *local_6c;
  double local_68;
  double local_60;
  uint *local_58 [4];
  uint *local_48;
  CCompiler *local_44;
  uint *local_40;
  uint *local_3c;
  uint *local_38;
  uint *local_34;
  uint *local_30;
  uint *local_2c;
  uint local_28 [3];
  CCompiler *local_1c;
  CCompiler *local_18;
  uint local_14;
  
  local_14 = ___security_cookie ^ (uint)(local_28 + 6);
  local_84 = (CCompiler *)param_2;
  local_90 = (CCompiler *)param_4;
  local_70 = (CCompiler *)param_6;
  local_7c = param_1;
  pCVar9 = (CCompiler *)param_7;
  local_88 = this;
  if (param_5 == 0) {
LAB_10155f9e:
    pcVar18 = "array index out of bounds";
    pcVar17 = (char *)0xdb0;
    goto LAB_10155fa9;
  }
  local_94 = (CCompiler *)0x0;
  if (param_3 == 0) {
    local_78 = (CCompiler *)0x1;
  }
  else {
    local_78 = (CCompiler *)(param_5 / param_3);
  }
  lVar4 = EvalRange(this,*param_7,(_D3DXRANGE *)&local_68);
  if (lVar4 < 0) {
LAB_10154d89:
    if (local_84 == (CCompiler *)0x0) goto LAB_10155fb7;
    if (param_8 == 0) {
      lVar4 = Unalias(this,(CNode *)local_70,(uint *)local_90,param_5);
      if (lVar4 < 0) goto LAB_10155fb7;
    }
    uVar8 = 0;
    uVar11 = 0xffffffff;
    if (param_5 == 0) {
      local_a8 = 1;
      uVar11 = 0x400;
      local_98 = (CCompiler *)&DAT_00000002;
      local_70 = (CCompiler *)0x40;
    }
    else {
      local_6c = *(CCompiler **)(*(int *)&this->field_0x8 + 0x14);
      uVar12 = 0;
      do {
        iVar5 = *(int *)(*(int *)(*(int *)&this->field_0x8 + 0x10) +
                        *(int *)(*(int *)(local_6c->pad_0x0 +
                                         *(int *)(local_90->pad_0x0 + uVar8 * 4) * 4) + 4) * 4);
        uVar12 = uVar12 | *(uint *)(iVar5 + 4);
        uVar11 = uVar11 & *(uint *)(iVar5 + 4);
        uVar8 = uVar8 + 1;
      } while (uVar8 < param_5);
      local_a8 = ~(uVar12 >> 7) & 1;
      local_98 = (CCompiler *)(uVar11 & 2);
      local_70 = (CCompiler *)(uVar11 & 0x40);
      uVar11 = uVar11 & 0x400;
      if ((uVar12 & 0x100000) == 0) {
        this = local_88;
        if ((uVar11 == 0) && ((*(uint *)(*(int *)&local_88->field_0x8 + 0x70) & 0x200) == 0))
        goto LAB_10154e58;
      }
      else if ((local_94 < *(CCompiler **)&local_88->field_0x68) ||
              (this = local_88, *(CCompiler **)((int)&local_88->field_0x68 + 4) < local_78)) {
        uVar11 = 0;
LAB_10154e58:
        *(undefined4 *)&local_88->field_0x60 = 1;
        this = local_88;
      }
    }
    local_80 = local_70;
    if ((CCompiler *)(local_94->pad_0x0 + 1) == local_78) {
      pCVar9 = (CCompiler *)(local_90->pad_0x0 + param_3 * (int)local_94 * 4);
    }
    else {
      local_a0 = local_70;
      local_8c = (CCompiler *)param_3;
      if (param_3 < param_5) {
        local_6c = local_90;
        do {
          if ((local_80 == (CCompiler *)0x0) && (this = local_88, local_a0 == (CCompiler *)0x0))
          goto LAB_10154fca;
          iVar5 = *(int *)(*(int *)&local_88->field_0x8 + 0x14);
          local_74 = *(CCompiler **)(iVar5 + *(int *)local_6c->pad_0x0 * 4);
          iVar5 = *(int *)(iVar5 + *(int *)(local_90->pad_0x0 + (int)local_8c * 4) * 4);
          if ((*(int *)(local_74->pad_0x0 + 4) == *(int *)(iVar5 + 4)) &&
             (*(int *)&local_74->field_0x8 == *(int *)(iVar5 + 8))) {
            if (*(int *)((int)&local_74->field_0x8 + 4) != *(int *)(iVar5 + 0xc)) {
              local_80 = (CCompiler *)0x0;
            }
            if (*(int *)&local_74->field_0x10 != *(int *)(iVar5 + 0x10)) goto LAB_10154f99;
          }
          else {
            local_80 = (CCompiler *)0x0;
LAB_10154f99:
            local_a0 = (CCompiler *)0x0;
          }
          local_6c = (CCompiler *)(local_6c->pad_0x0 + 4);
          local_8c = (CCompiler *)(local_8c->pad_0x0 + 1);
          this = local_88;
        } while (local_8c < param_5);
      }
      if (local_a0 == (CCompiler *)0x0) {
LAB_10154fca:
        uVar11 = 0;
      }
      if ((local_80 == (CCompiler *)0x0) || (local_a0 == (CCompiler *)0x0)) {
        pCVar9 = local_80;
        if (uVar11 == 0) {
LAB_10155099:
          pCVar10 = (CCompiler *)0x0;
        }
        else {
          if (local_80 == (CCompiler *)0x0) {
            local_6c = *(CCompiler **)(*(int *)&this->field_0x8 + 0x14);
            local_74 = (CCompiler *)
                       (*(int *)(*(int *)(local_6c->pad_0x0 +
                                         *(int *)(local_90->pad_0x0 + param_3 * 4) * 4) + 0xc) -
                       *(int *)(*(int *)(local_6c->pad_0x0 + *(int *)local_90->pad_0x0 * 4) + 0xc));
            local_a0 = (CCompiler *)0x1;
            pCVar9 = local_74;
            this = local_88;
            if (1 < param_3) {
              local_8c = (CCompiler *)(local_90->pad_0x0 + param_3 * 4 + 4);
              do {
                pCVar9 = *(CCompiler **)
                          (local_6c->pad_0x0 + *(int *)(local_90->pad_0x0 + (int)local_a0 * 4) * 4);
                if (local_74 !=
                    (CCompiler *)
                    (*(int *)(*(int *)(local_6c->pad_0x0 + *(int *)local_8c->pad_0x0 * 4) + 0xc) -
                    *(int *)((int)&pCVar9->field_0x8 + 4))) {
                  uVar11 = 0;
                  goto LAB_10155099;
                }
                local_8c = (CCompiler *)(local_8c->pad_0x0 + 4);
                local_a0 = (CCompiler *)((int)local_a0 + 1);
              } while (local_a0 < param_3);
            }
          }
          pCVar10 = local_98;
        }
        if ((param_8 == 0) || (pCVar10 != (CCompiler *)0x0)) {
          if (uVar11 != 0) {
            iVar5 = 1;
            if (param_3 < param_5) {
              iVar5 = *(int *)(*(int *)&this->field_0x8 + 0x14);
              iVar5 = *(int *)(*(int *)(iVar5 + *(int *)(local_90->pad_0x0 + param_3 * 4) * 4) + 0xc
                              ) - *(int *)(*(int *)(iVar5 + *(int *)local_90->pad_0x0 * 4) + 0xc);
            }
            local_88 = (CCompiler *)*param_7;
            if ((iVar5 == 1) && ((*(uint *)(*(int *)&this->field_0x8 + 0x6c) & 0x1000000) != 0)) {
              pCVar13 = local_7c;
            }
            else {
              local_74 = (CCompiler *)
                         CBaseProgram::AddArgument
                                   (*(CBaseProgram **)&this->field_0x8,
                                    *(uint *)(*(CBaseProgram **)&this->field_0x8)[3].pad_0x0,0,0,
                                    (double)CONCAT44(unaff_EDI,
                                                     (int)((ulonglong)
                                                           ((double)iVar5 +
                                                           (double)(&
                                                  __xmm_41f00000000000000000000000000000)
                                                  [-(iVar5 >> 0x1f)]) >> 0x20)));
              pCVar13 = local_7c;
              if (local_74 == (CCompiler *)0xffffffff) goto LAB_10155fb7;
              local_28[0] = 0xffffffff;
              local_28[1] = 0xffffffff;
              local_28[2] = 0xffffffff;
              local_1c = (CCompiler *)0xffffffff;
              local_18 = (CCompiler *)0xffffffff;
              if ((**(byte **)(*(int *)(*(int *)&this->field_0x8 + 0x14) + (int)local_88 * 4) & 2)
                  == 0) {
                lVar4 = EmitInst(this,local_7c,0x10200001,local_28,(uint *)&local_88,(uint *)0x0,4);
                if (lVar4 < 0) goto LAB_10155fb7;
                lVar4 = EmitInst(this,pCVar13,0x10400001,local_28 + 1,local_28,(uint *)0x0,4);
                if (lVar4 < 0) goto LAB_10155fb7;
                lVar4 = EmitInst(this,pCVar13,0x10100001,local_28 + 2,local_28 + 1,(uint *)0x0,8);
                if (lVar4 < 0) goto LAB_10155fb7;
                lVar4 = EmitInst(this,pCVar13,0x20400001,(uint *)&local_1c,local_28 + 2,local_28,6);
                if (lVar4 < 0) goto LAB_10155fb7;
                local_88 = local_1c;
              }
              lVar4 = EmitInst(this,pCVar13,0x20500001,(uint *)&local_18,(uint *)&local_88,
                               (uint *)&local_74,2);
              if (lVar4 < 0) goto LAB_10155fb7;
              local_88 = local_18;
            }
            pCVar3 = local_7c;
            iVar5 = *(int *)&this->field_0x8;
            local_98 = *(CCompiler **)
                        (*(int *)(*(int *)(iVar5 + 0x14) + *(int *)local_90->pad_0x0 * 4) + 8);
            if (local_98 != (CCompiler *)0xffffffff) {
              *(undefined4 *)(*(int *)(*(int *)(iVar5 + 0x14) + (int)local_98 * 4) + 4) =
                   *(undefined4 *)(iVar5 + 0x88);
              local_28[0] = 0xffffffff;
              local_28[1] = 0xffffffff;
              local_28[2] = 0xffffffff;
              local_1c = (CCompiler *)0xffffffff;
              local_18 = (CCompiler *)0xffffffff;
              if ((**(byte **)(*(int *)(*(int *)&this->field_0x8 + 0x14) + (int)local_98 * 4) & 2)
                  == 0) {
                lVar4 = EmitInst(this,local_7c,0x10200001,local_28,(uint *)&local_98,(uint *)0x0,4);
                if (lVar4 < 0) goto LAB_10155fb7;
                lVar4 = EmitInst(this,pCVar3,0x10400001,local_28 + 1,local_28,(uint *)0x0,4);
                if (lVar4 < 0) goto LAB_10155fb7;
                lVar4 = EmitInst(this,pCVar3,0x10100001,local_28 + 2,local_28 + 1,(uint *)0x0,8);
                if (lVar4 < 0) goto LAB_10155fb7;
                lVar4 = EmitInst(this,pCVar3,0x20400001,(uint *)&local_1c,local_28 + 2,local_28,6);
                if (lVar4 < 0) goto LAB_10155fb7;
                local_98 = local_1c;
              }
              lVar4 = EmitInst(this,pCVar3,0x20400001,(uint *)&local_18,(uint *)&local_98,
                               (uint *)&local_88,0);
              if (lVar4 < 0) goto LAB_10155fb7;
              local_88 = local_18;
              pCVar13 = pCVar3;
            }
            if (*(int *)(*(int *)&this->field_0x8 + 0x30) != 0) {
              local_6c = (CCompiler *)0xffffffff;
              lVar4 = EmitInst(this,pCVar13,0x10000001,(uint *)&local_6c,(uint *)&local_88,
                               (uint *)0x0,4);
              if (lVar4 < 0) goto LAB_10155fb7;
              local_88 = local_6c;
              *(undefined4 *)
               (*(int *)(*(int *)(*(int *)&this->field_0x8 + 0x14) + (int)local_6c * 4) + 4) =
                   *(undefined4 *)(*(int *)&this->field_0x8 + 0x8c);
            }
            local_8c = (CCompiler *)0x0;
            if (param_3 != 0) {
              local_84 = (CCompiler *)((int)local_84 - (int)local_90);
              local_9c = local_90;
              do {
                uVar8 = CBaseProgram::AddArgument
                                  (*(CBaseProgram **)&this->field_0x8,
                                   *(uint *)&(*(CBaseProgram **)&this->field_0x8)[3].field_0x10,0,0,
                                   (double)((ulonglong)unaff_EDI << 0x20));
                *(uint *)(local_9c->pad_0x0 + (int)local_84->pad_0x0) = uVar8;
                if (uVar8 == 0xffffffff) break;
                iVar5 = *(int *)(*(int *)&this->field_0x8 + 0x14);
                local_74 = *(CCompiler **)(iVar5 + uVar8 * 4);
                CArgument::Initialize
                          ((CArgument *)local_74,
                           *(CArgument **)(iVar5 + *(int *)local_9c->pad_0x0 * 4));
                extraout_ECX[0xd] = 0xffffffff;
                extraout_ECX[2] = (uint)local_88;
                local_a0 = (CCompiler *)0x1f;
                *extraout_ECX = 0x1f;
                *(undefined8 *)(extraout_ECX + 8) = this->field_0xa0;
                *(undefined8 *)(extraout_ECX + 10) = this->field_0xa8;
                if (local_94 < local_78) {
                  local_a0 = (CCompiler *)0x1f;
                  local_70 = (CCompiler *)(param_3 * 4);
                  local_74 = (CCompiler *)((int)local_78 - (int)local_94);
                  local_6c = (CCompiler *)
                             (local_90->pad_0x0 +
                             (int)(local_8c->pad_0x0 + param_3 * (int)local_94) * 4);
                  pCVar9 = local_74;
                  do {
                    puVar6 = *(uint **)(*(int *)(*(int *)&this->field_0x8 + 0x14) +
                                       *(int *)local_6c->pad_0x0 * 4);
                    local_a0 = (CCompiler *)(*puVar6 & (uint)local_a0);
                    *extraout_ECX = (uint)local_a0;
                    if ((*puVar6 & 0x100) != 0) {
                      if (*(double *)(puVar6 + 8) < *(double *)(extraout_ECX + 8)) {
                        *(double *)(extraout_ECX + 8) = *(double *)(puVar6 + 8);
                      }
                      dVar1 = *(double *)(puVar6 + 10);
                      if (*(double *)(extraout_ECX + 10) <= dVar1 &&
                          dVar1 != *(double *)(extraout_ECX + 10)) {
                        *(double *)(extraout_ECX + 10) = dVar1;
                      }
                    }
                    local_6c = (CCompiler *)(local_70->pad_0x0 + (int)local_6c->pad_0x0);
                    pCVar9 = (CCompiler *)((int)&pCVar9[-1].field_0xb0 + 7);
                  } while (pCVar9 != (CCompiler *)0x0);
                }
                if (*(double *)(extraout_ECX + 8) <= *(double *)(extraout_ECX + 10)) {
                  local_a0 = (CCompiler *)((uint)local_a0 | 0x100);
                  *extraout_ECX = (uint)local_a0;
                }
                if (*(double *)(extraout_ECX + 8) == *(double *)(extraout_ECX + 10)) {
                  *extraout_ECX = (uint)local_a0 | 0x80;
                }
                local_9c = (CCompiler *)(local_9c->pad_0x0 + 4);
                local_8c = (CCompiler *)(local_8c->pad_0x0 + 1);
              } while (local_8c < param_3);
            }
            goto LAB_10155fb7;
          }
          if (local_a8 != 0) {
            if ((**(byte **)(*(int *)(*(int *)&this->field_0x8 + 0x14) + *param_7 * 4) & 1) != 0) {
              puVar6 = Scratch(this,param_3);
              if (puVar6 != (uint *)0x0) {
                pCVar9 = (CCompiler *)0x0;
                if (param_3 != 0) {
                  do {
                    puVar6[(int)pCVar9] = *param_7;
                    pCVar9 = (CCompiler *)(pCVar9->pad_0x0 + 1);
                  } while (pCVar9 < param_3);
                  this = local_88;
                }
                lVar4 = EmitTemp(pCVar9,(uint *)local_84,param_3);
                if (-1 < lVar4) {
                  EmitLerp(this,local_7c,(uint *)local_84,(uint *)local_90,
                           (uint *)(local_90->pad_0x0 + param_3 * 4),extraout_EDX,param_3);
                }
              }
              goto LAB_10155fb7;
            }
            if ((uint)((int)local_78 - (int)local_94) < 5) {
              if (param_3 == 1) {
                if (local_70 != (CCompiler *)0x0) goto LAB_101555a1;
LAB_101555ab:
                if ((*(int *)&this->field_0x58 != 0) &&
                   ((1 < param_3 || ((*(uint *)(*(int *)&this->field_0x8 + 0x70) & 0x200) == 0)))) {
                  *(undefined4 *)&this->field_0x60 = 1;
                }
                local_78 = (CCompiler *)((int)local_78 - (int)local_94);
                local_74 = (CCompiler *)((int)local_78 * 7 + 4);
                puVar6 = Scratch(this,(uint)local_74);
                if (puVar6 != (uint *)0x0) {
                  lVar4 = EmitTemp(this_01,puVar6,(uint)local_74);
                  if (-1 < lVar4) {
                    uVar8 = 0;
                    puVar6 = extraout_EDX_00;
                    do {
                      local_58[uVar8] = puVar6;
                      puVar6 = puVar6 + 1;
                      uVar8 = uVar8 + 1;
                    } while (uVar8 < 4);
                    uVar8 = 4;
                    do {
                      local_58[uVar8] = puVar6;
                      puVar6 = puVar6 + (int)local_78;
                      uVar8 = uVar8 + 1;
                    } while (uVar8 < 0xb);
                    iVar5 = *(int *)&this->field_0x8;
                    local_80 = (CCompiler *)*param_7;
                    if (((**(byte **)(*(int *)(iVar5 + 0x14) + (int)local_80 * 4) & 2) == 0) &&
                       (((*(uint *)(iVar5 + 0x70) & 0x200) == 0 ||
                        ((*(uint *)(iVar5 + 0x6c) & 0x1000000) == 0)))) {
                      lVar4 = EmitInst(this,local_7c,0x10200001,local_58[0],(uint *)&local_80,
                                       (uint *)0x0,4);
                      if (lVar4 < 0) goto LAB_10155fb7;
                      lVar4 = EmitInst(this,local_7c,0x10400001,local_58[1],local_58[0],(uint *)0x0,
                                       4);
                      if (lVar4 < 0) goto LAB_10155fb7;
                      lVar4 = EmitInst(this,local_7c,0x10100001,local_58[2],local_58[1],(uint *)0x0,
                                       8);
                      if (lVar4 < 0) goto LAB_10155fb7;
                      lVar4 = EmitInst(this,local_7c,0x20400001,local_58[3],local_58[2],local_58[0],
                                       6);
                      if (lVar4 < 0) goto LAB_10155fb7;
                      local_80 = (CCompiler *)*local_58[3];
                    }
                    this_00 = *(CBaseProgram **)&this->field_0x8;
                    if ((*(uint *)&this_00[2].field_0x20 & 0x200) == 0) {
                      local_6c = (CCompiler *)0x0;
                      if (local_78 != (CCompiler *)0x0) {
                        local_74 = (CCompiler *)((int)local_48 - (int)local_44);
                        local_70 = local_44;
                        do {
                          *(CCompiler **)(local_70->pad_0x0 + (int)local_74->pad_0x0) = local_80;
                          uVar8 = CBaseProgram::AddArgument
                                            (*(CBaseProgram **)&this->field_0x8,
                                             *(uint *)(*(CBaseProgram **)&this->field_0x8)[3].
                                                      pad_0x0,0,0,
                                             (double)(CONCAT44(unaff_EDI,
                                                               (int)((ulonglong)
                                                                     ((double)(int)(local_94->
                                                                                    pad_0x0 +
                                                                                   (int)local_6c->
                                                                                        pad_0x0) +
                                                                     (double)(&
                                                  __xmm_41f00000000000000000000000000000)
                                                  [-((int)(local_94->pad_0x0 +
                                                          (int)local_6c->pad_0x0) >> 0x1f)]) >> 0x20
                                                  )) ^ 0x80000000));
                          *(uint *)local_70->pad_0x0 = uVar8;
                          if (uVar8 == 0xffffffff) goto LAB_10155fb7;
                          local_70 = (CCompiler *)(local_70->pad_0x0 + 4);
                          local_6c = (CCompiler *)(local_6c->pad_0x0 + 1);
                        } while (local_6c < local_78);
                      }
                      local_74 = (CCompiler *)((uint)local_78 & 0xfffff);
                      lVar4 = EmitInst(this,local_7c,(uint)local_74 | 0x20400000,local_40,local_48,
                                       (uint *)local_44,2);
                      if (lVar4 < 0) goto LAB_10155fb7;
                      lVar4 = EmitPositive(this,local_7c,local_3c,local_38,local_40,(uint)local_78);
                      if (lVar4 < 0) goto LAB_10155fb7;
                      lVar4 = EmitInst(this,local_7c,(uint)local_74 | 0x20300000,local_34,local_38,
                                       local_3c,0x17);
                      pCVar9 = extraout_ECX_01;
                      if (lVar4 < 0) goto LAB_10155fb7;
                    }
                    else {
                      pCVar9 = local_80;
                      if (local_94 != (CCompiler *)0x0) {
                        local_74 = (CCompiler *)
                                   CBaseProgram::AddArgument
                                             (this_00,*(uint *)this_00[3].pad_0x0,0,0,
                                              (double)(CONCAT44(unaff_EDI,
                                                                (int)((ulonglong)
                                                                      ((double)(int)local_94 +
                                                                      (double)(&
                                                  __xmm_41f00000000000000000000000000000)
                                                  [-((int)local_94 >> 0x1f)]) >> 0x20)) ^ 0x80000000
                                                  ));
                        if (local_74 == (CCompiler *)0xffffffff) goto LAB_10155fb7;
                        local_70 = (CCompiler *)0xffffffff;
                        lVar4 = EmitInst(this,local_7c,0x20400001,(uint *)&local_70,
                                         (uint *)&local_80,(uint *)&local_74,4);
                        if (lVar4 < 0) goto LAB_10155fb7;
                        local_80 = local_70;
                        pCVar9 = extraout_ECX_00;
                      }
                      if (*(int *)(*(int *)&this->field_0x8 + 0x30) != 0) {
                        local_70 = (CCompiler *)0xffffffff;
                        lVar4 = EmitInst(this,local_7c,0x10000001,(uint *)&local_70,
                                         (uint *)&local_80,(uint *)0x0,4);
                        if (lVar4 < 0) goto LAB_10155fb7;
                        local_80 = local_70;
                        pCVar9 = *(CCompiler **)
                                  (*(int *)(*(int *)&this->field_0x8 + 0x14) + (int)local_70 * 4);
                        *(undefined4 *)(pCVar9->pad_0x0 + 4) =
                             *(undefined4 *)(*(int *)&this->field_0x8 + 0x8c);
                      }
                      if (*(int *)&this->field_0x48 == -1) {
                        uVar8 = CBaseProgram::AddPool
                                          (*(CBaseProgram **)&this->field_0x8,"l",0x751,4,
                                           (uint)pCVar9);
                        *(uint *)&this->field_0x48 = uVar8;
                        if (uVar8 == 0xffffffff) goto LAB_10155fb7;
                        local_6c = (CCompiler *)0x0;
                        do {
                          local_70 = (CCompiler *)0x0;
                          do {
                            if (local_6c == local_70) {
                              uVar15 = 0x3ff00000;
                            }
                            else {
                              uVar15 = 0;
                            }
                            uVar8 = CBaseProgram::AddArgument
                                              (*(CBaseProgram **)&this->field_0x8,
                                               *(uint *)&this->field_0x48,(uint)local_6c,
                                               (uint)local_70,(double)CONCAT44(unaff_EDI,uVar15));
                            if (uVar8 == 0xffffffff) goto LAB_10155fb7;
                            local_70 = (CCompiler *)(local_70->pad_0x0 + 1);
                          } while (local_70 < (CCompiler *)&DAT_00000004);
                          pCVar9 = (CCompiler *)(local_6c->pad_0x0 + 1);
                          local_6c = pCVar9;
                        } while (pCVar9 < (CCompiler *)&DAT_00000004);
                      }
                      local_70 = (CCompiler *)0x0;
                      if (local_78 != (CCompiler *)0x0) {
                        do {
                          uVar8 = CBaseProgram::AddArgument
                                            (*(CBaseProgram **)&this->field_0x8,
                                             *(uint *)&this->field_0x48,0,(uint)local_70,
                                             (double)((ulonglong)unaff_EDI << 0x20));
                          local_34[(int)local_70] = uVar8;
                          if (uVar8 == 0xffffffff) goto LAB_10155fb7;
                          local_70 = (CCompiler *)(local_70->pad_0x0 + 1);
                          pCVar9 = *(CCompiler **)
                                    (*(int *)(*(int *)&this->field_0x8 + 0x14) + uVar8 * 4);
                          pCVar9->field_0x20 = 0;
                          *(CCompiler **)&pCVar9->field_0x8 = local_80;
                          *(undefined4 *)pCVar9->pad_0x0 = 0x117;
                          pCVar9->field_0x28 = 0x3ff0000000000000;
                        } while (local_70 < local_78);
                      }
                    }
                    lVar4 = EmitTemp(pCVar9,(uint *)local_84,param_3);
                    if (-1 < lVar4) {
                      local_70 = (CCompiler *)0x0;
                      if (param_3 != 0) {
                        uVar8 = (uint)local_78 & 0xfffff;
                        do {
                          local_74 = (CCompiler *)0x0;
                          if (local_78 != (CCompiler *)0x0) {
                            local_6c = (CCompiler *)(param_3 * 4);
                            pCVar9 = (CCompiler *)0x0;
                            puVar6 = (uint *)(local_90->pad_0x0 +
                                             (int)(local_70->pad_0x0 + param_3 * (int)local_94) * 4)
                            ;
                            do {
                              uVar11 = *puVar6;
                              puVar6 = puVar6 + param_3;
                              local_30[(int)pCVar9] = uVar11;
                              pCVar9 = (CCompiler *)(pCVar9->pad_0x0 + 1);
                            } while (pCVar9 < local_78);
                            this = local_88;
                          }
                          lVar4 = EmitInst(this,local_7c,uVar8 | 0x50000000,(uint *)local_84,
                                           local_30,local_34,0);
                          if (lVar4 < 0) break;
                          local_84 = (CCompiler *)(local_84->pad_0x0 + 4);
                          local_70 = (CCompiler *)(local_70->pad_0x0 + 1);
                        } while (local_70 < param_3);
                      }
                    }
                  }
                }
                goto LAB_10155fb7;
              }
              if (param_3 < 5) {
LAB_101555a1:
                if (local_80 != (CCompiler *)0x0) goto LAB_101555ab;
              }
            }
            if (*(int *)&this->field_0x58 != 0) {
              *(undefined4 *)&this->field_0x60 = 1;
            }
            local_78 = (CCompiler *)((int)local_78 - (int)local_94);
            local_74 = (CCompiler *)(((int)local_78 * 3 + param_3) * 2 + 4);
            puVar6 = Scratch(this,(uint)local_74);
            if (puVar6 == (uint *)0x0) goto LAB_10155fb7;
            lVar4 = EmitTemp(this_02,puVar6,(uint)local_74);
            pCVar9 = local_88;
            if (lVar4 < 0) goto LAB_10155fb7;
            uVar8 = 0;
            puVar6 = extraout_EDX_01;
            do {
              local_58[uVar8] = puVar6;
              puVar6 = puVar6 + 1;
              uVar8 = uVar8 + 1;
            } while (uVar8 < 4);
            uVar8 = 4;
            local_70 = (CCompiler *)((int)local_78 * 4);
            uVar11 = 10;
            do {
              local_58[uVar8] = puVar6;
              puVar6 = (uint *)(local_70->pad_0x0 + (int)puVar6);
              uVar8 = uVar8 + 1;
            } while (uVar8 < 10);
            local_74 = (CCompiler *)(param_3 * 4);
            do {
              local_58[uVar11] = puVar6;
              puVar6 = (uint *)(local_74->pad_0x0 + (int)puVar6);
              uVar11 = uVar11 + 1;
            } while (uVar11 < 0xc);
            local_80 = (CCompiler *)*param_7;
            if ((**(byte **)(*(int *)(*(int *)&local_88->field_0x8 + 0x14) + (int)local_80 * 4) & 2)
                == 0) {
              lVar4 = EmitInst(local_88,local_7c,0x10200001,local_58[0],(uint *)&local_80,
                               (uint *)0x0,4);
              if (lVar4 < 0) goto LAB_10155fb7;
              lVar4 = EmitInst(pCVar9,local_7c,0x10400001,local_58[1],local_58[0],(uint *)0x0,4);
              if (lVar4 < 0) goto LAB_10155fb7;
              lVar4 = EmitInst(pCVar9,local_7c,0x10100001,local_58[2],local_58[1],(uint *)0x0,8);
              if (lVar4 < 0) goto LAB_10155fb7;
              lVar4 = EmitInst(pCVar9,local_7c,0x20400001,local_58[3],local_58[2],local_58[0],6);
              if (lVar4 < 0) goto LAB_10155fb7;
              local_80 = (CCompiler *)*local_58[3];
            }
            if (((*(uint *)(*(int *)&pCVar9->field_0x8 + 0x70) & 0x200) == 0) ||
               ((CCompiler *)&DAT_00000004 < local_78)) {
              local_6c = (CCompiler *)0x0;
              if (local_78 != (CCompiler *)0x0) {
                local_74 = (CCompiler *)((int)local_48 - (int)local_44);
                local_8c = local_44;
                do {
                  *(CCompiler **)(local_8c->pad_0x0 + (int)local_74->pad_0x0) = local_80;
                  uVar8 = CBaseProgram::AddArgument
                                    (*(CBaseProgram **)&pCVar9->field_0x8,
                                     *(uint *)(*(CBaseProgram **)&pCVar9->field_0x8)[3].pad_0x0,0,0,
                                     (double)(CONCAT44(unaff_EDI,
                                                       (int)((ulonglong)
                                                             ((double)(int)(local_94->pad_0x0 +
                                                                           (int)local_6c->pad_0x0) +
                                                             (double)(&
                                                  __xmm_41f00000000000000000000000000000)
                                                  [-((int)(local_94->pad_0x0 +
                                                          (int)local_6c->pad_0x0) >> 0x1f)]) >> 0x20
                                                  )) ^ 0x80000000));
                  *(uint *)local_8c->pad_0x0 = uVar8;
                  if (uVar8 == 0xffffffff) goto LAB_10155fb7;
                  local_6c = (CCompiler *)(local_6c->pad_0x0 + 1);
                  local_8c = (CCompiler *)(local_8c->pad_0x0 + 4);
                } while (local_6c < local_78);
              }
              local_74 = (CCompiler *)((uint)local_78 & 0xfffff);
              lVar4 = EmitInst(pCVar9,local_7c,(uint)local_74 | 0x20400000,local_40,local_48,
                               (uint *)local_44,2);
              if (lVar4 < 0) goto LAB_10155fb7;
              lVar4 = EmitPositive(pCVar9,local_7c,local_3c,local_38,local_40,(uint)local_78);
              if (lVar4 < 0) goto LAB_10155fb7;
              lVar4 = EmitInst(pCVar9,local_7c,(uint)local_74 | 0x20300000,local_34,local_38,
                               local_3c,0x17);
              if (lVar4 < 0) goto LAB_10155fb7;
            }
            else {
              pCVar10 = local_78;
              if (local_94 != (CCompiler *)0x0) {
                local_74 = (CCompiler *)
                           CBaseProgram::AddArgument
                                     (*(CBaseProgram **)&pCVar9->field_0x8,
                                      *(uint *)(*(CBaseProgram **)&pCVar9->field_0x8)[3].pad_0x0,0,0
                                      ,(double)(CONCAT44(unaff_EDI,
                                                         (int)((ulonglong)
                                                               ((double)(int)local_94 +
                                                               (double)(&
                                                  __xmm_41f00000000000000000000000000000)
                                                  [-((int)local_94 >> 0x1f)]) >> 0x20)) ^ 0x80000000
                                               ));
                if (local_74 == (CCompiler *)0xffffffff) goto LAB_10155fb7;
                local_70 = (CCompiler *)0xffffffff;
                lVar4 = EmitInst(pCVar9,local_7c,0x20400001,(uint *)&local_70,(uint *)&local_80,
                                 (uint *)&local_74,4);
                if (lVar4 < 0) goto LAB_10155fb7;
                local_80 = local_70;
                pCVar10 = extraout_ECX_02;
              }
              if (*(int *)(*(int *)&pCVar9->field_0x8 + 0x30) != 0) {
                local_70 = (CCompiler *)0xffffffff;
                lVar4 = EmitInst(pCVar9,local_7c,0x10000001,(uint *)&local_70,(uint *)&local_80,
                                 (uint *)0x0,4);
                if (lVar4 < 0) goto LAB_10155fb7;
                local_80 = local_70;
                pCVar10 = *(CCompiler **)
                           (*(int *)(*(int *)&pCVar9->field_0x8 + 0x14) + (int)local_70 * 4);
                *(undefined4 *)(pCVar10->pad_0x0 + 4) =
                     *(undefined4 *)(*(int *)&pCVar9->field_0x8 + 0x8c);
              }
              if (*(int *)&pCVar9->field_0x48 == -1) {
                uVar8 = CBaseProgram::AddPool
                                  (*(CBaseProgram **)&pCVar9->field_0x8,"l",0x751,4,(uint)pCVar10);
                *(uint *)&pCVar9->field_0x48 = uVar8;
                if (uVar8 == 0xffffffff) goto LAB_10155fb7;
                local_6c = (CCompiler *)0x0;
                do {
                  local_70 = (CCompiler *)0x0;
                  do {
                    if (local_6c == local_70) {
                      uVar15 = 0x3ff00000;
                    }
                    else {
                      uVar15 = 0;
                    }
                    uVar8 = CBaseProgram::AddArgument
                                      (*(CBaseProgram **)&pCVar9->field_0x8,
                                       *(uint *)&pCVar9->field_0x48,(uint)local_6c,(uint)local_70,
                                       (double)CONCAT44(unaff_EDI,uVar15));
                    if (uVar8 == 0xffffffff) goto LAB_10155fb7;
                    local_70 = (CCompiler *)(local_70->pad_0x0 + 1);
                  } while (local_70 < (CCompiler *)&DAT_00000004);
                  local_6c = (CCompiler *)(local_6c->pad_0x0 + 1);
                } while (local_6c < (CCompiler *)&DAT_00000004);
              }
              local_6c = (CCompiler *)0x0;
              if (local_78 != (CCompiler *)0x0) {
                do {
                  uVar8 = CBaseProgram::AddArgument
                                    (*(CBaseProgram **)&pCVar9->field_0x8,
                                     *(uint *)&pCVar9->field_0x48,0,(uint)local_6c,
                                     (double)((ulonglong)unaff_EDI << 0x20));
                  local_34[(int)local_6c] = uVar8;
                  if (uVar8 == 0xffffffff) goto LAB_10155fb7;
                  puVar2 = *(undefined4 **)(*(int *)(*(int *)&pCVar9->field_0x8 + 0x14) + uVar8 * 4)
                  ;
                  puVar2[2] = local_80;
                  local_6c = (CCompiler *)(local_6c->pad_0x0 + 1);
                  *(undefined8 *)(puVar2 + 8) = 0;
                  *puVar2 = 0x117;
                  *(undefined8 *)(puVar2 + 10) = 0x3ff0000000000000;
                } while (local_6c < local_78);
              }
            }
            pCVar10 = (CCompiler *)0x0;
            if (param_3 != 0) {
              if (3 < param_3) {
                pCVar14 = (CCompiler *)((int)&pCVar9->field_0x20 + 4);
                local_70 = *(CCompiler **)pCVar14->pad_0x0;
                if ((pCVar14 < local_84) ||
                   (local_74 = (CCompiler *)(local_84->pad_0x0 + param_3 * 4 + -4),
                   (CCompiler *)(local_84->pad_0x0 + param_3 * 4 + -4) < pCVar14)) {
                  do {
                    pCVar10 = (CCompiler *)(pCVar10->pad_0x0 + 4);
                  } while (pCVar10 < (CCompiler *)(param_3 & 0xfffffffc));
                  pCVar14 = local_84;
                  for (iVar5 = (param_3 >> 2 & 0xfffffff) << 2; iVar5 != 0; iVar5 = iVar5 + -1) {
                    *(CCompiler **)pCVar14->pad_0x0 = local_70;
                    pCVar14 = (CCompiler *)(pCVar14->pad_0x0 + 4);
                  }
                  local_74 = pCVar10;
                  if (param_3 <= pCVar10) goto LAB_10155e91;
                }
              }
              do {
                *(undefined4 *)(local_84->pad_0x0 + (int)pCVar10 * 4) =
                     *(undefined4 *)((int)&pCVar9->field_0x20 + 4);
                pCVar10 = (CCompiler *)(pCVar10->pad_0x0 + 1);
              } while (pCVar10 < param_3);
            }
LAB_10155e91:
            local_6c = (CCompiler *)0x0;
            if (local_78 != (CCompiler *)0x0) {
              local_8c = (CCompiler *)(local_90->pad_0x0 + param_3 * (int)local_94 * 4);
              pCVar10 = local_90;
              do {
                if (param_3 != 0) {
                  local_74 = (CCompiler *)((int)local_30 - (int)local_84);
                  pCVar10 = local_84;
                  local_70 = (CCompiler *)param_3;
                  do {
                    local_70 = (CCompiler *)((int)&local_70[-1].field_0xb0 + 7);
                    *(uint *)(pCVar10->pad_0x0 + (int)local_74->pad_0x0) = local_34[(int)local_6c];
                    *(undefined4 *)(((int)local_2c - (int)local_84) + (int)pCVar10) =
                         *(undefined4 *)pCVar10->pad_0x0;
                    pCVar10 = (CCompiler *)(pCVar10->pad_0x0 + 4);
                  } while (local_70 != (CCompiler *)0x0);
                  local_70 = (CCompiler *)0x0;
                  pCVar9 = local_88;
                }
                lVar4 = EmitTemp(pCVar10,(uint *)local_84,param_3);
                if (lVar4 < 0) break;
                if (((*(byte *)(*(int *)&pCVar9->field_0x8 + 0x6c) & 0x80) == 0) ||
                   ((*(byte *)(*(int *)&pCVar9->field_0x8 + 0x6c) & 4) != 0)) {
                  local_74 = (CCompiler *)(param_3 & 0xfffff);
                  lVar4 = EmitInst(pCVar9,local_7c,(uint)local_74 | 0x20500000,(uint *)local_84,
                                   local_30,extraout_EDX_02,0);
                  if (lVar4 < 0) break;
                  iVar5 = EmitInst(pCVar9,local_7c,(uint)local_74 | 0x20400000,(uint *)local_84,
                                   (uint *)local_84,local_2c,0);
                }
                else {
                  iVar5 = EmitLerp(pCVar9,local_7c,(uint *)local_84,local_2c,extraout_EDX_02,
                                   local_30,param_3);
                }
                if (iVar5 < 0) break;
                pCVar10 = (CCompiler *)(local_6c->pad_0x0 + 1);
                local_8c = (CCompiler *)(local_8c->pad_0x0 + param_3 * 4);
                local_6c = pCVar10;
              } while (pCVar10 < local_78);
            }
            goto LAB_10155fb7;
          }
          if (*(int *)&this->field_0x58 != 0) {
            *(undefined4 *)&this->field_0x60 = 1;
            goto LAB_10155fb7;
          }
          pcVar18 = "sampler array index must be a literal expression";
          pcVar17 = (char *)0xdb8;
        }
        else {
          if ((*(int *)&this->field_0x58 != 0) && (*(int *)((int)&this->field_0x40 + 4) != 0))
          goto LAB_10155fb7;
          pcVar18 = "array reference cannot be used as an l-value; not natively addressable";
          pcVar17 = (char *)0xdac;
        }
LAB_10155fa9:
        Error(pCVar9,(CNode *)this,(uint)local_7c,pcVar17,pcVar18);
        goto LAB_10155fb7;
      }
      pCVar9 = local_90;
    }
  }
  else {
    if (0.0 <= local_68) {
      if (local_68 <= 0.0) {
        local_68 = 0.0;
      }
      else {
        local_68 = local_68 + (double)this->field_0xb0;
      }
    }
    else {
      local_68 = local_68 - (double)this->field_0xb0;
    }
    if (0.0 <= local_60) {
      if (0.0 < local_60) {
        local_60 = local_60 + (double)this->field_0xb0;
      }
      else {
        local_60 = 0.0;
      }
    }
    else {
      local_60 = local_60 - (double)this->field_0xb0;
    }
    iVar5 = __finite(local_68);
    if ((iVar5 == 0) || (local_68 < 0.0)) {
      local_94 = (CCompiler *)0x0;
    }
    else {
      lVar16 = __dtol3();
      local_94 = (CCompiler *)lVar16;
    }
    if ((0.0 <= local_60) && (param_3 * (int)local_94 < param_5)) {
      iVar5 = __finite(local_60);
      lVar16 = __dtol3();
      puVar7 = (undefined1 *)((int)&local_78[-1].field_0xb0 + 7);
      if (iVar5 != 0) {
        puVar7 = (undefined1 *)lVar16;
      }
      this = local_88;
      if ((CCompiler *)(puVar7 + 1) < local_78) {
        local_78 = (CCompiler *)(puVar7 + 1);
      }
      goto LAB_10154d89;
    }
    if (*(int *)&this->field_0x58 == 0) {
      pCVar9 = local_94;
      goto LAB_10155f9e;
    }
    *(undefined4 *)((int)&this->field_0x58 + 4) = 1;
    if (local_84 == (CCompiler *)0x0) goto LAB_10155fb7;
    pCVar9 = local_90;
  }
  memcpy(local_84,pCVar9,param_3 << 2);
LAB_10155fb7:
  lVar4 = __security_check_cookie(local_14 ^ (uint)(local_28 + 6));
  return lVar4;
}

// ==========================================================================
// D3DXShader::CCompiler::EmitSinCos
// Address: 10155fd2   Size: 2494 bytes
// Mangled: ?EmitSinCos@CCompiler@D3DXShader@@IAEJPAVCNode@2@PAI11I@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CCompiler::EmitSinCos(class D3DXShader::CNode *,unsigned
   int *,unsigned int *,unsigned int *,unsigned int) */

long __thiscall
D3DXShader::CCompiler::EmitSinCos
          (CCompiler *this,CNode *param_1,uint *param_2,uint *param_3,uint *param_4,uint param_5)

{
  CBaseProgram *this_00;
  bool bVar1;
  CNode *pCVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint *puVar15;
  uint uVar16;
  CCompiler *this_01;
  CCompiler *extraout_ECX;
  uint *puVar17;
  uint extraout_EDX;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  uint *puVar18;
  uint local_e4;
  CCompiler *local_e0;
  CNode *local_dc;
  uint *local_d8;
  uint *local_d4;
  uint local_d0;
  uint local_cc;
  uint *local_c8;
  uint local_c4;
  double local_c0;
  double local_b8;
  uint local_b0;
  uint uStack_ac;
  uint uStack_a8;
  uint uStack_a4;
  uint local_a0;
  uint local_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  uint *local_90 [28];
  uint local_20 [7];
  
  local_20[5] = ___security_cookie ^ (uint)(local_20 + 7);
  local_e0 = (CCompiler *)0x0;
  bVar1 = true;
  local_d4 = param_3;
  uVar16 = 1;
  local_d8 = param_4;
  local_c8 = param_2;
  local_dc = param_1;
  if (1 < param_5) {
    do {
      if (param_2[uVar16] != *param_2) {
        bVar1 = false;
        break;
      }
      uVar16 = uVar16 + 1;
    } while (uVar16 < param_5);
  }
  this_00 = *(CBaseProgram **)&this->field_0x8;
  if ((*(uint *)((int)&this_00[2].field_0x18 + 4) & 0x200) == 0) {
    if (((*(uint *)((int)&this_00[2].field_0x18 + 4) & 0x100) == 0) || (!bVar1)) {
      local_d0 = 0;
      if (param_3 != (uint *)0x0) {
        local_d0 = param_5;
      }
      uVar16 = 0;
      if (param_4 != (uint *)0x0) {
        uVar16 = param_5;
      }
      local_cc = uVar16 + local_d0;
      uVar4 = CBaseProgram::AddArgument
                        (this_00,*(uint *)this_00[3].pad_0x0,0,0,
                         (double)CONCAT44(unaff_EDI,0x3fc45f30));
      uVar5 = CBaseProgram::AddArgument
                        (*(CBaseProgram **)&this->field_0x8,
                         *(uint *)(*(CBaseProgram **)&this->field_0x8)[3].pad_0x0,0,0,
                         (double)CONCAT44(unaff_EDI,0x3fd00000));
      uVar6 = CBaseProgram::AddArgument
                        (*(CBaseProgram **)&this->field_0x8,
                         *(uint *)(*(CBaseProgram **)&this->field_0x8)[3].pad_0x0,0,0,
                         (double)CONCAT44(unaff_EDI,0x3fe00000));
      uVar7 = CBaseProgram::AddArgument
                        (*(CBaseProgram **)&this->field_0x8,
                         *(uint *)(*(CBaseProgram **)&this->field_0x8)[3].pad_0x0,0,0,
                         (double)CONCAT44(unaff_EDI,0x401921fb));
      uVar8 = CBaseProgram::AddArgument
                        (*(CBaseProgram **)&this->field_0x8,
                         *(uint *)(*(CBaseProgram **)&this->field_0x8)[3].pad_0x0,0,0,
                         (double)CONCAT44(unaff_EDI,0xc00921fb));
      uVar9 = CBaseProgram::AddArgument
                        (*(CBaseProgram **)&this->field_0x8,
                         *(uint *)(*(CBaseProgram **)&this->field_0x8)[3].pad_0x0,0,0,
                         (double)CONCAT44(unaff_EDI,0xbe90f02c));
      uVar10 = CBaseProgram::AddArgument
                         (*(CBaseProgram **)&this->field_0x8,
                          *(uint *)(*(CBaseProgram **)&this->field_0x8)[3].pad_0x0,0,0,
                          (double)CONCAT44(unaff_EDI,0x3ef9f6b4));
      uVar11 = CBaseProgram::AddArgument
                         (*(CBaseProgram **)&this->field_0x8,
                          *(uint *)(*(CBaseProgram **)&this->field_0x8)[3].pad_0x0,0,0,
                          (double)CONCAT44(unaff_EDI,0xbf56c137));
      uVar12 = CBaseProgram::AddArgument
                         (*(CBaseProgram **)&this->field_0x8,
                          *(uint *)(*(CBaseProgram **)&this->field_0x8)[3].pad_0x0,0,0,
                          (double)CONCAT44(unaff_EDI,0x3fa55554));
      uVar13 = CBaseProgram::AddArgument
                         (*(CBaseProgram **)&this->field_0x8,
                          *(uint *)(*(CBaseProgram **)&this->field_0x8)[3].pad_0x0,0,0,
                          (double)CONCAT44(unaff_EDI,0xbfdfffff));
      local_e0 = operator_new(unaff_EDI,unaff_ESI);
      if (local_e0 != (CCompiler *)0x0) {
        uVar14 = 0;
        this_01 = local_e0;
        do {
          local_90[uVar14] = (uint *)this_01;
          uVar14 = uVar14 + 1;
          this_01 = (CCompiler *)((int)this_01->pad_0x0 + local_cc * 4);
        } while (uVar14 < 0x1b);
        local_c4 = 0;
        uVar14 = local_cc;
        do {
          lVar3 = EmitTemp(this_01,local_90[local_c4],uVar14);
          if (lVar3 < 0) goto LAB_10156970;
          local_c4 = local_c4 + 1;
          this_01 = extraout_ECX;
          uVar14 = extraout_EDX;
        } while (local_c4 < 0xf);
        local_c4 = 0;
        uVar14 = 0;
        if (extraout_EDX != 0) {
          puVar18 = local_c8 + -local_d0;
          puVar17 = local_90[0xf];
          do {
            if (local_c4 < local_d0) {
              uVar14 = *(uint *)((int)puVar17 + ((int)local_d4 - (int)local_90[0xf]));
            }
            else {
              uVar14 = *(uint *)(((int)local_d8 - (int)local_c8) + (int)puVar18);
            }
            *puVar17 = uVar14;
            *(uint *)((int)puVar17 + ((int)local_90[0x10] - (int)local_90[0xf])) = uVar4;
            uVar14 = uVar6;
            if (local_c4 < local_d0) {
              uVar14 = uVar5;
            }
            *(uint *)((int)puVar17 + ((int)local_90[0x11] - (int)local_90[0xf])) = uVar14;
            *(uint *)((int)puVar17 + ((int)local_90[0x12] - (int)local_90[0xf])) = uVar7;
            *(uint *)((int)puVar17 + ((int)local_90[0x13] - (int)local_90[0xf])) = uVar8;
            *(uint *)((int)puVar17 + ((int)local_90[0x14] - (int)local_90[0xf])) = uVar9;
            *(uint *)((int)puVar17 + ((int)local_90[0x15] - (int)local_90[0xf])) = uVar10;
            *(uint *)((int)puVar17 + ((int)local_90[0x16] - (int)local_90[0xf])) = uVar11;
            *(uint *)((int)puVar17 + ((int)local_90[0x17] - (int)local_90[0xf])) = uVar12;
            *(uint *)((int)puVar17 + ((int)local_90[0x18] - (int)local_90[0xf])) = uVar13;
            *(undefined4 *)((int)puVar17 + ((int)local_90[0x19] - (int)local_90[0xf])) =
                 *(undefined4 *)&this->field_0x20;
            puVar15 = (uint *)((int)puVar17 + ((int)local_c8 - (int)local_90[0xf]));
            if (local_d0 <= local_c4) {
              puVar15 = puVar18;
            }
            puVar18 = puVar18 + 1;
            *(uint *)((int)puVar17 + ((int)local_90[0x1a] - (int)local_90[0xf])) = *puVar15;
            puVar17 = puVar17 + 1;
            local_c4 = local_c4 + 1;
          } while (local_c4 < local_cc);
          uVar14 = local_cc;
          param_1 = local_dc;
        }
        local_cc = uVar14 & 0xfffff;
        local_c8 = (uint *)(local_cc | 0x20500000);
        lVar3 = EmitInst(this,param_1,(ulong)local_c8,local_90[0],local_90[0x1a],local_90[0x10],0);
        if (-1 < lVar3) {
          local_c4 = local_cc | 0x20400000;
          lVar3 = EmitInst(this,param_1,local_c4,local_90[1],local_90[0],local_90[0x11],0);
          if ((((((-1 < lVar3) &&
                 (lVar3 = EmitInst(this,param_1,local_cc | 0x10400000,local_90[2],local_90[1],
                                   (uint *)0x0,0x14), -1 < lVar3)) &&
                (lVar3 = EmitInst(this,param_1,(ulong)local_c8,local_90[3],local_90[2],
                                  local_90[0x12],4), -1 < lVar3)) &&
               (((lVar3 = EmitInst(this,param_1,local_c4,local_90[4],local_90[3],local_90[0x13],0),
                 -1 < lVar3 &&
                 (lVar3 = EmitInst(this,param_1,(ulong)local_c8,local_90[5],local_90[4],local_90[4],
                                   4), -1 < lVar3)) &&
                ((lVar3 = EmitInst(this,param_1,(ulong)local_c8,local_90[6],local_90[5],
                                   local_90[0x14],0), -1 < lVar3 &&
                 ((lVar3 = EmitInst(this,param_1,local_c4,local_90[7],local_90[6],local_90[0x15],0),
                  -1 < lVar3 &&
                  (lVar3 = EmitInst(this,param_1,(ulong)local_c8,local_90[8],local_90[5],local_90[7]
                                    ,0), -1 < lVar3)))))))) &&
              (lVar3 = EmitInst(this,param_1,local_c4,local_90[9],local_90[8],local_90[0x16],0),
              -1 < lVar3)) &&
             ((((lVar3 = EmitInst(this,param_1,(ulong)local_c8,local_90[10],local_90[5],local_90[9],
                                  0), -1 < lVar3 &&
                (lVar3 = EmitInst(this,param_1,local_c4,local_90[0xb],local_90[10],local_90[0x17],0)
                , -1 < lVar3)) &&
               (lVar3 = EmitInst(this,param_1,(ulong)local_c8,local_90[0xc],local_90[5],
                                 local_90[0xb],0), -1 < lVar3)) &&
              ((lVar3 = EmitInst(this,param_1,local_c4,local_90[0xd],local_90[0xc],local_90[0x18],0)
               , -1 < lVar3 &&
               (lVar3 = EmitInst(this,param_1,(ulong)local_c8,local_90[0xe],local_90[5],
                                 local_90[0xd],0), -1 < lVar3)))))) {
            lVar3 = EmitInst(this,param_1,local_c4,local_90[0xf],local_90[0xe],local_90[0x19],0x10);
            uVar4 = local_d0;
            if (-1 < lVar3) {
              memcpy(local_d4,local_90[0xf],local_d0 * 4);
              memcpy(local_d8,local_90[0xf] + uVar4,uVar16 << 2);
            }
          }
        }
      }
    }
    else {
      local_d0 = CBaseProgram::AddArgument
                           (this_00,*(uint *)this_00[3].pad_0x0,0,0,
                            (double)CONCAT44(unaff_EDI,0x3fc45f30));
      local_c4 = CBaseProgram::AddArgument
                           (*(CBaseProgram **)&this->field_0x8,
                            *(uint *)(*(CBaseProgram **)&this->field_0x8)[3].pad_0x0,0,0,
                            (double)CONCAT44(unaff_EDI,0x3fe00000));
      local_cc = CBaseProgram::AddArgument
                           (*(CBaseProgram **)&this->field_0x8,
                            *(uint *)(*(CBaseProgram **)&this->field_0x8)[3].pad_0x0,0,0,
                            (double)CONCAT44(unaff_EDI,0x401921fb));
      local_e4 = CBaseProgram::AddArgument
                           (*(CBaseProgram **)&this->field_0x8,
                            *(uint *)(*(CBaseProgram **)&this->field_0x8)[3].pad_0x0,0,0,
                            (double)CONCAT44(unaff_EDI,0xc00921fb));
      lVar3 = EvalRange(this,*param_2,(_D3DXRANGE *)&local_c0);
      pCVar2 = local_dc;
      if (-1 < lVar3) {
        if ((local_c0 < -3.1415927410125732) || (3.1415927410125732 < local_b8)) {
          local_20[0] = 0xffffffff;
          local_20[1] = 0xffffffff;
          local_20[2] = 0xffffffff;
          local_20[3] = 0xffffffff;
          local_20[4] = 0xffffffff;
          lVar3 = EmitInst(this,local_dc,0x20500001,local_20,local_c8,&local_d0,0);
          if ((lVar3 < 0) ||
             ((((lVar3 = EmitInst(this,pCVar2,0x20400001,local_20 + 1,local_20,&local_c4,0),
                lVar3 < 0 ||
                (lVar3 = EmitInst(this,pCVar2,0x10400001,local_20 + 2,local_20 + 1,(uint *)0x0,0x14)
                , lVar3 < 0)) ||
               (lVar3 = EmitInst(this,pCVar2,0x20500001,local_20 + 3,local_20 + 2,&local_cc,4),
               lVar3 < 0)) ||
              (lVar3 = EmitInst(this,pCVar2,0x20400001,local_20 + 4,local_20 + 3,&local_e4,0),
              lVar3 < 0)))) goto LAB_10156970;
        }
        else {
          local_20[4] = *local_c8;
        }
        local_a0 = 0xffffffff;
        local_9c = 0xffffffff;
        uStack_98 = 0xffffffff;
        uStack_94 = 0xffffffff;
        local_b0 = local_20[4];
        uStack_ac = local_20[4];
        uStack_a8 = local_20[4];
        uStack_a4 = local_20[4];
        lVar3 = EmitInst(this,local_dc,0x50300004,&local_a0,&local_b0,(uint *)0x0,0x10);
        if (-1 < lVar3) {
          if ((local_d8 != (uint *)0x0) && (param_5 != 0)) {
            puVar17 = local_d8;
            for (uVar16 = param_5; uVar16 != 0; uVar16 = uVar16 - 1) {
              *puVar17 = local_a0;
              puVar17 = puVar17 + 1;
            }
          }
          if ((local_d4 != (uint *)0x0) && (param_5 != 0)) {
            puVar17 = local_d4;
            for (; param_5 != 0; param_5 = param_5 - 1) {
              *puVar17 = local_9c;
              puVar17 = puVar17 + 1;
            }
          }
        }
      }
    }
  }
  else if (((param_3 == (uint *)0x0) ||
           (lVar3 = EmitInst(this,param_1,param_5 & 0xfffff | 0x10800000,param_3,param_2,(uint *)0x0
                             ,0x10), -1 < lVar3)) && (local_d8 != (uint *)0x0)) {
    EmitInst(this,param_1,param_5 & 0xfffff | 0x10900000,local_d8,local_c8,(uint *)0x0,0x10);
  }
LAB_10156970:
  BasePrivate::Delete(local_e0);
  lVar3 = __security_check_cookie(local_20[5] ^ (uint)(local_20 + 7));
  return lVar3;
}

// ==========================================================================
// D3DXShader::CCompiler::EmitASinACos
// Address: 10156996   Size: 2732 bytes
// Mangled: ?EmitASinACos@CCompiler@D3DXShader@@IAEJPAVCNode@2@PAI11I@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CCompiler::EmitASinACos(class D3DXShader::CNode *,unsigned
   int *,unsigned int *,unsigned int *,unsigned int) */

long __thiscall
D3DXShader::CCompiler::EmitASinACos
          (CCompiler *this,CNode *param_1,uint *param_2,uint *param_3,uint *param_4,uint param_5)

{
  undefined8 *puVar1;
  uint *puVar2;
  CBaseProgram *this_00;
  long lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  CCompiler *this_01;
  CCompiler *extraout_ECX;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  uint uVar14;
  uint *puVar15;
  int extraout_EDX;
  uint *puVar16;
  int iVar17;
  CD3DXNEW *unaff_ESI;
  uint *puVar18;
  uint unaff_EDI;
  uint uVar19;
  uint *puVar20;
  CCompiler *local_d4;
  uint local_90;
  uint *local_80 [29];
  uint local_c;
  undefined1 auStack_8 [4];
  
  local_c = ___security_cookie ^ (uint)(auStack_8 + 4);
  local_d4 = (CCompiler *)0x0;
  this_00 = *(CBaseProgram **)&this->field_0x8;
  if ((*(uint *)((int)&this_00[2].field_0x18 + 4) & 0x200) == 0) {
    uVar4 = CBaseProgram::AddArgument
                      (this_00,*(uint *)this_00[3].pad_0x0,0,0,
                       (double)CONCAT44(unaff_EDI,0xbf932dc6));
    uVar19 = CBaseProgram::AddArgument
                       (*(CBaseProgram **)&this->field_0x8,
                        *(uint *)(*(CBaseProgram **)&this->field_0x8)[3].pad_0x0,0,0,
                        (double)CONCAT44(unaff_EDI,0x3fb302c4));
    uVar5 = CBaseProgram::AddArgument
                      (*(CBaseProgram **)&this->field_0x8,
                       *(uint *)(*(CBaseProgram **)&this->field_0x8)[3].pad_0x0,0,0,
                       (double)CONCAT44(unaff_EDI,0xbfcb2690));
    uVar6 = CBaseProgram::AddArgument
                      (*(CBaseProgram **)&this->field_0x8,
                       *(uint *)(*(CBaseProgram **)&this->field_0x8)[3].pad_0x0,0,0,
                       (double)CONCAT44(unaff_EDI,0x3ff921b4));
    uVar7 = CBaseProgram::AddArgument
                      (*(CBaseProgram **)&this->field_0x8,
                       *(uint *)(*(CBaseProgram **)&this->field_0x8)[3].pad_0x0,0,0,
                       (double)CONCAT44(unaff_EDI,0xc0000000));
    uVar8 = CBaseProgram::AddArgument
                      (*(CBaseProgram **)&this->field_0x8,
                       *(uint *)(*(CBaseProgram **)&this->field_0x8)[3].pad_0x0,0,0,
                       (double)CONCAT44(unaff_EDI,0x400921fb));
    uVar9 = CBaseProgram::AddArgument
                      (*(CBaseProgram **)&this->field_0x8,
                       *(uint *)(*(CBaseProgram **)&this->field_0x8)[3].pad_0x0,0,0,
                       (double)CONCAT44(unaff_EDI,0x3ff921fb));
    local_d4 = operator_new(unaff_EDI,unaff_ESI);
    if (local_d4 == (CCompiler *)0x0) goto LAB_10156a49;
    uVar10 = 0;
    this_01 = local_d4;
    do {
      local_80[uVar10] = (uint *)this_01;
      uVar10 = uVar10 + 1;
      this_01 = (CCompiler *)((int)this_01->pad_0x0 + param_5 * 4);
    } while (uVar10 < 0x1c);
    uVar10 = 0;
    do {
      lVar3 = EmitTemp(this_01,local_80[uVar10],param_5);
      if (lVar3 < 0) goto LAB_10156a49;
      uVar10 = extraout_EDX + 1;
      this_01 = extraout_ECX;
    } while (uVar10 < 0x14);
    if (param_5 != 0) {
      if (param_5 < 4) {
LAB_10156ffe:
        local_90 = 0;
      }
      else {
        uVar10 = *(uint *)&this->field_0x20;
        local_90 = 0;
        puVar16 = local_80[0x1a] + (param_5 - 1);
        puVar15 = local_80[0x1b] + (param_5 - 1);
        if ((((((local_80[0x1b] <= puVar16) && (local_80[0x1a] <= puVar15)) ||
              ((puVar11 = local_80[0x19] + (param_5 - 1), local_80[0x1b] <= puVar11 &&
               (local_80[0x19] <= puVar15)))) ||
             ((puVar20 = local_80[0x18] + (param_5 - 1), local_80[0x1b] <= puVar20 &&
              (local_80[0x18] <= puVar15)))) ||
            ((puVar12 = local_80[0x17] + (param_5 - 1), local_80[0x1b] <= puVar12 &&
             (local_80[0x17] <= puVar15)))) ||
           ((puVar18 = local_80[0x16] + (param_5 - 1), local_80[0x1b] <= puVar18 &&
            (local_80[0x16] <= puVar15)))) goto LAB_10156ffe;
        puVar2 = local_80[0x15] + (param_5 - 1);
        if ((puVar2 < local_80[0x1b]) || (puVar15 < local_80[0x15])) {
          puVar13 = local_80[0x14] + (param_5 - 1);
          if ((((((puVar13 < local_80[0x1b]) || (puVar15 < local_80[0x14])) &&
                ((&this->field_0x20 < local_80[0x1b] || (puVar15 < &this->field_0x20)))) &&
               (((local_80[0x19] + (param_5 - 1) < local_80[0x1a] || (puVar16 < local_80[0x19])) &&
                ((((local_80[0x18] + (param_5 - 1) < local_80[0x1a] || (puVar16 < local_80[0x18]))
                  && ((local_80[0x17] + (param_5 - 1) < local_80[0x1a] || (puVar16 < local_80[0x17])
                      ))) && ((puVar18 < local_80[0x1a] || (puVar16 < local_80[0x16])))))))) &&
              ((((local_80[0x15] + (param_5 - 1) < local_80[0x1a] || (puVar16 < local_80[0x15])) &&
                ((((puVar13 < local_80[0x1a] || (puVar16 < local_80[0x14])) &&
                  ((&this->field_0x20 < local_80[0x1a] || (puVar16 < &this->field_0x20)))) &&
                 ((((local_80[0x18] + (param_5 - 1) < local_80[0x19] || (puVar11 < local_80[0x18]))
                   && ((local_80[0x17] + (param_5 - 1) < local_80[0x19] ||
                       (puVar11 < local_80[0x17])))) &&
                  ((((puVar1 = &this->field_0x20, puVar18 < local_80[0x19] ||
                     (puVar11 < local_80[0x16])) &&
                    ((puVar2 < local_80[0x19] || (puVar11 < local_80[0x15])))) &&
                   ((puVar13 < local_80[0x19] || (puVar11 < local_80[0x14])))))))))) &&
               ((puVar1 < local_80[0x19] || (puVar11 < puVar1)))))) &&
             (((((local_80[0x17] + (param_5 - 1) < local_80[0x18] || (puVar20 < local_80[0x17])) &&
                ((puVar18 < local_80[0x18] || (puVar20 < local_80[0x16])))) &&
               (((puVar2 < local_80[0x18] || (puVar20 < local_80[0x15])) &&
                ((puVar13 < local_80[0x18] || (puVar20 < local_80[0x14])))))) &&
              ((((((puVar1 < local_80[0x18] || (puVar20 < puVar1)) &&
                  ((puVar18 < local_80[0x17] || (puVar12 < local_80[0x16])))) &&
                 ((puVar2 < local_80[0x17] || (puVar12 < local_80[0x15])))) &&
                ((puVar13 < local_80[0x17] || (puVar12 < local_80[0x14])))) &&
               ((puVar1 < local_80[0x17] || (puVar12 < puVar1)))))))) {
            puVar15 = local_80[0x16] + (param_5 - 1);
            if ((((puVar2 < local_80[0x16]) || (puVar15 < local_80[0x15])) &&
                (((puVar13 < local_80[0x16] || (puVar15 < local_80[0x14])) &&
                 ((puVar1 < local_80[0x16] || (puVar15 < puVar1)))))) &&
               ((((puVar13 < local_80[0x15] || (local_80[0x15] + (param_5 - 1) < local_80[0x14])) &&
                 ((puVar1 < local_80[0x15] || (local_80[0x15] + (param_5 - 1) < puVar1)))) &&
                ((puVar1 < local_80[0x14] || (local_80[0x14] + (param_5 - 1) < puVar1)))))) {
              local_90 = 0;
              do {
                local_90 = local_90 + 4;
              } while (local_90 < (param_5 & 0xfffffffc));
              puVar15 = local_80[0x14];
              for (uVar14 = param_5 & 0x3ffffffc; uVar14 != 0; uVar14 = uVar14 - 1) {
                *puVar15 = uVar10;
                puVar15 = puVar15 + 1;
              }
              puVar15 = local_80[0x15];
              for (uVar10 = param_5 & 0x3ffffffc; uVar10 != 0; uVar10 = uVar10 - 1) {
                *puVar15 = uVar4;
                puVar15 = puVar15 + 1;
              }
              puVar15 = local_80[0x16];
              for (uVar10 = param_5 & 0x3ffffffc; uVar10 != 0; uVar10 = uVar10 - 1) {
                *puVar15 = uVar19;
                puVar15 = puVar15 + 1;
              }
              puVar15 = local_80[0x17];
              for (uVar10 = param_5 & 0x3ffffffc; uVar10 != 0; uVar10 = uVar10 - 1) {
                *puVar15 = uVar5;
                puVar15 = puVar15 + 1;
              }
              puVar15 = local_80[0x18];
              for (uVar10 = param_5 & 0x3ffffffc; uVar10 != 0; uVar10 = uVar10 - 1) {
                *puVar15 = uVar6;
                puVar15 = puVar15 + 1;
              }
              puVar15 = local_80[0x19];
              for (uVar10 = param_5 & 0x3ffffffc; uVar10 != 0; uVar10 = uVar10 - 1) {
                *puVar15 = uVar7;
                puVar15 = puVar15 + 1;
              }
              puVar15 = local_80[0x1a];
              for (uVar10 = param_5 & 0x3ffffffc; uVar10 != 0; uVar10 = uVar10 - 1) {
                *puVar15 = uVar8;
                puVar15 = puVar15 + 1;
              }
              puVar15 = local_80[0x1b];
              for (uVar10 = param_5 & 0x3ffffffc; uVar10 != 0; uVar10 = uVar10 - 1) {
                *puVar15 = uVar9;
                puVar15 = puVar15 + 1;
              }
              if (param_5 <= local_90) goto LAB_101570e1;
            }
          }
        }
      }
      puVar15 = local_80[0x15] + local_90;
      iVar17 = param_5 - local_90;
      do {
        *(undefined4 *)(((int)local_80[0x14] - (int)local_80[0x15]) + (int)puVar15) =
             *(undefined4 *)&this->field_0x20;
        *puVar15 = uVar4;
        *(uint *)(((int)local_80[0x16] - (int)local_80[0x15]) + (int)puVar15) = uVar19;
        *(uint *)(((int)local_80[0x17] - (int)local_80[0x15]) + (int)puVar15) = uVar5;
        *(uint *)(((int)local_80[0x18] - (int)local_80[0x15]) + (int)puVar15) = uVar6;
        *(uint *)(((int)local_80[0x19] - (int)local_80[0x15]) + (int)puVar15) = uVar7;
        *(uint *)(((int)local_80[0x1a] - (int)local_80[0x15]) + (int)puVar15) = uVar8;
        *(uint *)(((int)local_80[0x1b] - (int)local_80[0x15]) + (int)puVar15) = uVar9;
        puVar15 = puVar15 + 1;
        iVar17 = iVar17 + -1;
      } while (iVar17 != 0);
    }
LAB_101570e1:
    uVar19 = param_5 & 0xfffff;
    uVar4 = uVar19 | 0x10100000;
    lVar3 = EmitInst(this,param_1,uVar4,local_80[0],param_2,(uint *)0x0,0);
    if (((lVar3 < 0) ||
        (lVar3 = EmitInst(this,param_1,uVar19 | 0x20100000,local_80[1],param_2,local_80[0],4),
        lVar3 < 0)) ||
       (lVar3 = EmitInst(this,param_1,uVar4,local_80[2],local_80[1],(uint *)0x0,8), lVar3 < 0))
    goto LAB_10156a49;
    uVar5 = uVar19 | 0x20400000;
    lVar3 = EmitInst(this,param_1,uVar5,local_80[3],local_80[2],local_80[0x14],0);
    if (((lVar3 < 0) ||
        (lVar3 = EmitInst(this,param_1,uVar19 | 0x10700000,local_80[4],local_80[3],(uint *)0x0,4),
        lVar3 < 0)) ||
       (lVar3 = EmitInst(this,param_1,uVar19 | 0x10300000,local_80[5],local_80[4],(uint *)0x0,4),
       lVar3 < 0)) goto LAB_10156a49;
    uVar6 = uVar19 | 0x20500000;
    lVar3 = EmitInst(this,param_1,uVar6,local_80[6],local_80[0x15],local_80[1],0);
    if (((((lVar3 < 0) ||
          (lVar3 = EmitInst(this,param_1,uVar5,local_80[7],local_80[6],local_80[0x16],0), lVar3 < 0)
          ) || ((lVar3 = EmitInst(this,param_1,uVar6,local_80[8],local_80[7],local_80[1],0),
                lVar3 < 0 ||
                (((lVar3 = EmitInst(this,param_1,uVar5,local_80[9],local_80[8],local_80[0x17],0),
                  lVar3 < 0 ||
                  (lVar3 = EmitInst(this,param_1,uVar6,local_80[10],local_80[9],local_80[1],0),
                  lVar3 < 0)) ||
                 (lVar3 = EmitInst(this,param_1,uVar5,local_80[0xb],local_80[10],local_80[0x18],0),
                 lVar3 < 0)))))) ||
        ((((lVar3 = EmitInst(this,param_1,uVar6,local_80[0xc],local_80[0xb],local_80[5],0),
           lVar3 < 0 ||
           (lVar3 = EmitInst(this,param_1,uVar6,local_80[0xd],local_80[0xc],local_80[0x19],0),
           lVar3 < 0)) ||
          ((lVar3 = EmitInst(this,param_1,uVar5,local_80[0xe],local_80[0xd],local_80[0x1a],0),
           lVar3 < 0 ||
           (((lVar3 = EmitInst(this,param_1,uVar19 | 0x20200000,local_80[0xf],param_2,local_80[0],
                               0x17), lVar3 < 0 ||
             (lVar3 = EmitInst(this,param_1,uVar6,local_80[0x10],local_80[0xe],local_80[0xf],0),
             lVar3 < 0)) ||
            ((lVar3 = EmitInst(this,param_1,uVar5,local_80[0x11],local_80[0xc],local_80[0x10],4),
             lVar3 < 0 ||
             ((lVar3 = EmitInst(this,param_1,uVar4,local_80[0x12],local_80[0x11],(uint *)0x0,8),
              lVar3 < 0 ||
              (lVar3 = EmitInst(this,param_1,uVar5,local_80[0x13],local_80[0x12],local_80[0x1b],0),
              lVar3 < 0)))))))))) ||
         ((param_3 != (uint *)0x0 &&
          (lVar3 = EmitInst(this,param_1,uVar19 | 0x10000000,param_3,local_80[0x13],(uint *)0x0,0),
          lVar3 < 0)))))) || (param_4 == (uint *)0x0)) goto LAB_10156a49;
    uVar19 = uVar19 | 0x10000000;
    param_2 = local_80[0x11];
  }
  else {
    if (((param_3 != (uint *)0x0) &&
        (lVar3 = EmitInst(this,param_1,param_5 & 0xfffff | 0x10a00000,param_3,param_2,(uint *)0x0,0)
        , lVar3 < 0)) || (param_4 == (uint *)0x0)) goto LAB_10156a49;
    uVar19 = param_5 & 0xfffff | 0x10b00000;
  }
  EmitInst(this,param_1,uVar19,param_4,param_2,(uint *)0x0,4);
LAB_10156a49:
  BasePrivate::Delete(local_d4);
  lVar3 = __security_check_cookie(local_c ^ (uint)(auStack_8 + 4));
  return lVar3;
}

// ==========================================================================
// D3DXShader::CCompiler::EmitATan2
// Address: 10157448   Size: 3635 bytes
// Mangled: ?EmitATan2@CCompiler@D3DXShader@@IAEJPAVCNode@2@PAI11I@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CCompiler::EmitATan2(class D3DXShader::CNode *,unsigned
   int *,unsigned int *,unsigned int *,unsigned int) */

long __thiscall
D3DXShader::CCompiler::EmitATan2
          (CCompiler *this,CNode *param_1,uint *param_2,uint *param_3,uint *param_4,uint param_5)

{
  undefined8 *puVar1;
  CBaseProgram *this_00;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  long lVar11;
  CCompiler *this_01;
  CCompiler *extraout_ECX;
  uint *puVar12;
  uint uVar13;
  int extraout_EDX;
  int iVar14;
  CD3DXNEW *unaff_ESI;
  uint *puVar15;
  uint *puVar16;
  uint *puVar17;
  uint *puVar18;
  uint *puVar19;
  uint unaff_EDI;
  uint uVar20;
  uint *puVar21;
  uint *puVar22;
  CCompiler *local_130;
  uint local_e0;
  uint *local_d0 [49];
  uint local_c;
  undefined1 auStack_8 [4];
  
  local_c = ___security_cookie ^ (uint)(auStack_8 + 4);
  local_130 = (CCompiler *)0x0;
  this_00 = *(CBaseProgram **)&this->field_0x8;
  if ((*(uint *)((int)&this_00[2].field_0x18 + 4) & 0x200) == 0) {
    uVar2 = CBaseProgram::AddArgument
                      (this_00,*(uint *)this_00[3].pad_0x0,0,0,
                       (double)CONCAT44(unaff_EDI,0x3f9555cb));
    uVar3 = CBaseProgram::AddArgument
                      (*(CBaseProgram **)&this->field_0x8,
                       *(uint *)(*(CBaseProgram **)&this->field_0x8)[3].pad_0x0,0,0,
                       (double)CONCAT44(unaff_EDI,0xbfb5cb46));
    uVar4 = CBaseProgram::AddArgument
                      (*(CBaseProgram **)&this->field_0x8,
                       *(uint *)(*(CBaseProgram **)&this->field_0x8)[3].pad_0x0,0,0,
                       (double)CONCAT44(unaff_EDI,0x3fc70edc));
    uVar5 = CBaseProgram::AddArgument
                      (*(CBaseProgram **)&this->field_0x8,
                       *(uint *)(*(CBaseProgram **)&this->field_0x8)[3].pad_0x0,0,0,
                       (double)CONCAT44(unaff_EDI,0xbfd523a0));
    uVar20 = CBaseProgram::AddArgument
                       (*(CBaseProgram **)&this->field_0x8,
                        *(uint *)(*(CBaseProgram **)&this->field_0x8)[3].pad_0x0,0,0,
                        (double)CONCAT44(unaff_EDI,0x3feffee6));
    uVar6 = CBaseProgram::AddArgument
                      (*(CBaseProgram **)&this->field_0x8,
                       *(uint *)(*(CBaseProgram **)&this->field_0x8)[3].pad_0x0,0,0,
                       (double)CONCAT44(unaff_EDI,0xc0000000));
    uVar7 = CBaseProgram::AddArgument
                      (*(CBaseProgram **)&this->field_0x8,
                       *(uint *)(*(CBaseProgram **)&this->field_0x8)[3].pad_0x0,0,0,
                       (double)CONCAT44(unaff_EDI,0x3ff921fb));
    uVar8 = CBaseProgram::AddArgument
                      (*(CBaseProgram **)&this->field_0x8,
                       *(uint *)(*(CBaseProgram **)&this->field_0x8)[3].pad_0x0,0,0,
                       (double)CONCAT44(unaff_EDI,0xc00921fb));
    local_130 = operator_new(unaff_EDI,unaff_ESI);
    if (local_130 == (CCompiler *)0x0) goto LAB_1015825b;
    uVar9 = 0;
    this_01 = local_130;
    do {
      local_d0[uVar9] = (uint *)this_01;
      uVar9 = uVar9 + 1;
      this_01 = (CCompiler *)((int)this_01->pad_0x0 + param_5 * 4);
    } while (uVar9 < 0x30);
    local_e0 = 0;
    do {
      lVar11 = EmitTemp(this_01,local_d0[local_e0],param_5);
      if (lVar11 < 0) goto LAB_1015825b;
      local_e0 = local_e0 + 1;
      this_01 = extraout_ECX;
    } while (local_e0 < 0x27);
    if (param_5 != 0) {
      if (param_5 < 4) {
LAB_10157b3f:
        local_e0 = 0;
      }
      else {
        uVar9 = *(uint *)&this->field_0x20;
        local_e0 = 0;
        puVar15 = (uint *)((int)local_d0[0x2e] + extraout_EDX + -4);
        puVar12 = (uint *)((int)local_d0[0x2f] + extraout_EDX + -4);
        if ((((local_d0[0x2f] <= puVar15) && (local_d0[0x2e] <= puVar12)) ||
            ((puVar16 = (uint *)((int)local_d0[0x2d] + extraout_EDX + -4), local_d0[0x2f] <= puVar16
             && (local_d0[0x2d] <= puVar12)))) ||
           ((((puVar17 = (uint *)((int)local_d0[0x2c] + extraout_EDX + -4),
              local_d0[0x2f] <= puVar17 && (local_d0[0x2c] <= puVar12)) ||
             ((puVar18 = (uint *)((int)local_d0[0x2b] + extraout_EDX + -4),
              local_d0[0x2f] <= puVar18 && (local_d0[0x2b] <= puVar12)))) ||
            (((puVar19 = (uint *)((int)local_d0[0x2a] + extraout_EDX + -4),
              local_d0[0x2f] <= puVar19 && (local_d0[0x2a] <= puVar12)) ||
             ((puVar21 = (uint *)((int)local_d0[0x29] + extraout_EDX + -4),
              local_d0[0x2f] <= puVar21 && (local_d0[0x29] <= puVar12)))))))) goto LAB_10157b3f;
        puVar10 = (uint *)((int)local_d0[0x28] + extraout_EDX + -4);
        if (((((puVar10 < local_d0[0x2f]) || (puVar12 < local_d0[0x28])) &&
             ((puVar22 = (uint *)((int)local_d0[0x27] + extraout_EDX + -4), puVar22 < local_d0[0x2f]
              || (puVar12 < local_d0[0x27])))) &&
            ((((((&this->field_0x20 < local_d0[0x2f] || (puVar12 < &this->field_0x20)) &&
                ((puVar16 < local_d0[0x2e] || (puVar15 < local_d0[0x2d])))) &&
               (((((puVar17 < local_d0[0x2e] || (puVar15 < local_d0[0x2c])) &&
                  ((puVar18 < local_d0[0x2e] || (puVar15 < local_d0[0x2b])))) &&
                 ((puVar19 < local_d0[0x2e] || (puVar15 < local_d0[0x2a])))) &&
                ((puVar21 < local_d0[0x2e] || (puVar15 < local_d0[0x29])))))) &&
              ((((((puVar10 < local_d0[0x2e] || (puVar15 < local_d0[0x28])) &&
                  ((puVar22 < local_d0[0x2e] || (puVar15 < local_d0[0x27])))) &&
                 ((&this->field_0x20 < local_d0[0x2e] || (puVar15 < &this->field_0x20)))) &&
                (((puVar17 < local_d0[0x2d] || (puVar16 < local_d0[0x2c])) &&
                 (((puVar18 < local_d0[0x2d] || (puVar16 < local_d0[0x2b])) &&
                  ((puVar19 < local_d0[0x2d] || (puVar16 < local_d0[0x2a])))))))) &&
               ((puVar21 < local_d0[0x2d] || (puVar16 < local_d0[0x29])))))) &&
             (((puVar10 < local_d0[0x2d] || (puVar16 < local_d0[0x28])) &&
              ((((((((puVar22 < local_d0[0x2d] || (puVar16 < local_d0[0x27])) &&
                    ((&this->field_0x20 < local_d0[0x2d] || (puVar16 < &this->field_0x20)))) &&
                   ((puVar18 < local_d0[0x2c] || (puVar17 < local_d0[0x2b])))) &&
                  ((puVar19 < local_d0[0x2c] || (puVar17 < local_d0[0x2a])))) &&
                 (((puVar21 < local_d0[0x2c] || (puVar17 < local_d0[0x29])) &&
                  ((puVar10 < local_d0[0x2c] || (puVar17 < local_d0[0x28])))))) &&
                ((puVar22 < local_d0[0x2c] || (puVar17 < local_d0[0x27])))) &&
               ((&this->field_0x20 < local_d0[0x2c] || (puVar17 < &this->field_0x20)))))))))) &&
           (((((((puVar19 < local_d0[0x2b] || (puVar18 < local_d0[0x2a])) &&
                ((puVar21 < local_d0[0x2b] || (puVar18 < local_d0[0x29])))) &&
               (((puVar10 < local_d0[0x2b] || (puVar18 < local_d0[0x28])) &&
                ((puVar1 = &this->field_0x20, puVar22 < local_d0[0x2b] || (puVar18 < local_d0[0x27])
                 ))))) &&
              ((((puVar1 < local_d0[0x2b] || (puVar18 < puVar1)) &&
                ((puVar21 < local_d0[0x2a] || (puVar19 < local_d0[0x29])))) &&
               ((puVar10 < local_d0[0x2a] || (puVar19 < local_d0[0x28])))))) &&
             ((puVar22 < local_d0[0x2a] || (puVar19 < local_d0[0x27])))) &&
            ((((puVar1 < local_d0[0x2a] || (puVar19 < puVar1)) &&
              ((puVar10 < local_d0[0x29] || (puVar21 < local_d0[0x28])))) &&
             ((((puVar22 < local_d0[0x29] || (puVar21 < local_d0[0x27])) &&
               ((puVar1 < local_d0[0x29] || (puVar21 < puVar1)))) &&
              ((((puVar22 < local_d0[0x28] || (puVar10 < local_d0[0x27])) &&
                ((puVar1 < local_d0[0x28] || (puVar10 < puVar1)))) &&
               ((puVar1 < local_d0[0x27] || (puVar22 < puVar1)))))))))))) {
          local_e0 = 0;
          do {
            local_e0 = local_e0 + 4;
          } while (local_e0 < (param_5 & 0xfffffffc));
          puVar12 = local_d0[0x27];
          for (uVar13 = param_5 & 0x3ffffffc; uVar13 != 0; uVar13 = uVar13 - 1) {
            *puVar12 = uVar2;
            puVar12 = puVar12 + 1;
          }
          puVar12 = local_d0[0x28];
          for (uVar13 = param_5 & 0x3ffffffc; uVar13 != 0; uVar13 = uVar13 - 1) {
            *puVar12 = uVar3;
            puVar12 = puVar12 + 1;
          }
          puVar12 = local_d0[0x29];
          for (uVar13 = param_5 & 0x3ffffffc; uVar13 != 0; uVar13 = uVar13 - 1) {
            *puVar12 = uVar4;
            puVar12 = puVar12 + 1;
          }
          puVar12 = local_d0[0x2a];
          for (uVar13 = param_5 & 0x3ffffffc; uVar13 != 0; uVar13 = uVar13 - 1) {
            *puVar12 = uVar5;
            puVar12 = puVar12 + 1;
          }
          puVar12 = local_d0[0x2b];
          for (uVar13 = param_5 & 0x3ffffffc; uVar13 != 0; uVar13 = uVar13 - 1) {
            *puVar12 = uVar20;
            puVar12 = puVar12 + 1;
          }
          puVar12 = local_d0[0x2c];
          for (uVar13 = param_5 & 0x3ffffffc; uVar13 != 0; uVar13 = uVar13 - 1) {
            *puVar12 = uVar6;
            puVar12 = puVar12 + 1;
          }
          puVar12 = local_d0[0x2d];
          for (uVar13 = param_5 & 0x3ffffffc; uVar13 != 0; uVar13 = uVar13 - 1) {
            *puVar12 = uVar7;
            puVar12 = puVar12 + 1;
          }
          puVar12 = local_d0[0x2e];
          for (uVar13 = param_5 & 0x3ffffffc; uVar13 != 0; uVar13 = uVar13 - 1) {
            *puVar12 = uVar8;
            puVar12 = puVar12 + 1;
          }
          puVar12 = local_d0[0x2f];
          for (uVar13 = param_5 & 0x3ffffffc; uVar13 != 0; uVar13 = uVar13 - 1) {
            *puVar12 = uVar9;
            puVar12 = puVar12 + 1;
          }
          if (param_5 <= local_e0) goto LAB_10157c3c;
        }
      }
      puVar12 = local_d0[0x28] + local_e0;
      iVar14 = param_5 - local_e0;
      do {
        *(uint *)(((int)local_d0[0x27] - (int)local_d0[0x28]) + (int)puVar12) = uVar2;
        *puVar12 = uVar3;
        *(uint *)(((int)local_d0[0x29] - (int)local_d0[0x28]) + (int)puVar12) = uVar4;
        *(uint *)(((int)local_d0[0x2a] - (int)local_d0[0x28]) + (int)puVar12) = uVar5;
        *(uint *)(((int)local_d0[0x2b] - (int)local_d0[0x28]) + (int)puVar12) = uVar20;
        *(uint *)(((int)local_d0[0x2c] - (int)local_d0[0x28]) + (int)puVar12) = uVar6;
        *(uint *)(((int)local_d0[0x2d] - (int)local_d0[0x28]) + (int)puVar12) = uVar7;
        *(uint *)(((int)local_d0[0x2e] - (int)local_d0[0x28]) + (int)puVar12) = uVar8;
        *(undefined4 *)(((int)local_d0[0x2f] - (int)local_d0[0x28]) + (int)puVar12) =
             *(undefined4 *)&this->field_0x20;
        puVar12 = puVar12 + 1;
        iVar14 = iVar14 + -1;
      } while (iVar14 != 0);
    }
LAB_10157c3c:
    if (param_3 == (uint *)0x0) {
      param_3 = local_d0[0x2f];
    }
    uVar2 = param_5 & 0xfffff;
    uVar3 = uVar2 | 0x10100000;
    lVar11 = EmitInst(this,param_1,uVar3,local_d0[0],param_2,(uint *)0x0,0);
    if (lVar11 < 0) goto LAB_1015825b;
    uVar4 = uVar2 | 0x20100000;
    lVar11 = EmitInst(this,param_1,uVar4,local_d0[1],param_2,local_d0[0],4);
    if (((lVar11 < 0) ||
        (lVar11 = EmitInst(this,param_1,uVar3,local_d0[2],param_3,(uint *)0x0,0), lVar11 < 0)) ||
       (lVar11 = EmitInst(this,param_1,uVar4,local_d0[3],param_3,local_d0[2],4), lVar11 < 0))
    goto LAB_1015825b;
    lVar11 = EmitInst(this,param_1,uVar2 | 0x20000000,local_d0[4],local_d0[1],local_d0[3],4);
    if (((lVar11 < 0) ||
        (lVar11 = EmitInst(this,param_1,uVar4,local_d0[5],local_d0[1],local_d0[3],4), lVar11 < 0))
       || (lVar11 = EmitInst(this,param_1,uVar2 | 0x10300000,local_d0[6],local_d0[5],(uint *)0x0,4),
          lVar11 < 0)) goto LAB_1015825b;
    uVar5 = uVar2 | 0x20500000;
    lVar11 = EmitInst(this,param_1,uVar5,local_d0[7],local_d0[4],local_d0[6],0x14);
    if (((lVar11 < 0) ||
        (lVar11 = EmitInst(this,param_1,uVar5,local_d0[8],local_d0[7],local_d0[7],0x14), lVar11 < 0)
        ) || (lVar11 = EmitInst(this,param_1,uVar5,local_d0[9],local_d0[8],local_d0[0x27],0),
             lVar11 < 0)) goto LAB_1015825b;
    uVar20 = uVar2 | 0x20400000;
    lVar11 = EmitInst(this,param_1,uVar20,local_d0[10],local_d0[9],local_d0[0x28],0);
    if ((((((lVar11 < 0) ||
           (lVar11 = EmitInst(this,param_1,uVar5,local_d0[0xb],local_d0[8],local_d0[10],0),
           lVar11 < 0)) ||
          (lVar11 = EmitInst(this,param_1,uVar20,local_d0[0xc],local_d0[0xb],local_d0[0x29],0),
          lVar11 < 0)) ||
         ((lVar11 = EmitInst(this,param_1,uVar5,local_d0[0xd],local_d0[8],local_d0[0xc],0),
          lVar11 < 0 ||
          (lVar11 = EmitInst(this,param_1,uVar20,local_d0[0xe],local_d0[0xd],local_d0[0x2a],0),
          lVar11 < 0)))) ||
        (lVar11 = EmitInst(this,param_1,uVar5,local_d0[0xf],local_d0[8],local_d0[0xe],0), lVar11 < 0
        )) || ((lVar11 = EmitInst(this,param_1,uVar20,local_d0[0x10],local_d0[0xf],local_d0[0x2b],0)
               , lVar11 < 0 ||
               (lVar11 = EmitInst(this,param_1,uVar5,local_d0[0x11],local_d0[7],local_d0[0x10],0),
               lVar11 < 0)))) goto LAB_1015825b;
    uVar6 = uVar2 | 0x20200000;
    lVar11 = EmitInst(this,param_1,uVar6,local_d0[0x12],local_d0[3],local_d0[1],0x17);
    if ((((lVar11 < 0) ||
         (((lVar11 = EmitInst(this,param_1,uVar5,local_d0[0x13],local_d0[0x11],local_d0[0x2c],0),
           lVar11 < 0 ||
           (lVar11 = EmitInst(this,param_1,uVar20,local_d0[0x14],local_d0[0x13],local_d0[0x2d],0),
           lVar11 < 0)) ||
          (lVar11 = EmitInst(this,param_1,uVar5,local_d0[0x15],local_d0[0x14],local_d0[0x12],0),
          lVar11 < 0)))) ||
        (((((lVar11 = EmitInst(this,param_1,uVar20,local_d0[0x16],local_d0[0x15],local_d0[0x11],0),
            lVar11 < 0 ||
            (lVar11 = EmitInst(this,param_1,uVar6,local_d0[0x1a],param_3,local_d0[2],0x17),
            lVar11 < 0)) ||
           (lVar11 = EmitInst(this,param_1,uVar5,local_d0[0x1b],local_d0[0x1a],local_d0[0x2e],0),
           lVar11 < 0)) ||
          ((lVar11 = EmitInst(this,param_1,uVar20,local_d0[0x1c],local_d0[0x16],local_d0[0x1b],0),
           lVar11 < 0 ||
           (lVar11 = EmitInst(this,param_1,uVar2 | 0x20000000,local_d0[0x1d],param_2,param_3,0),
           lVar11 < 0)))) ||
         (((lVar11 = EmitInst(this,param_1,uVar4,local_d0[0x1e],param_2,param_3,0), lVar11 < 0 ||
           (((lVar11 = EmitInst(this,param_1,uVar3,local_d0[0x1f],local_d0[0x1d],(uint *)0x0,0),
             lVar11 < 0 ||
             (lVar11 = EmitInst(this,param_1,uVar6,local_d0[0x20],local_d0[0x1d],local_d0[0x1f],0x17
                               ), lVar11 < 0)) ||
            (lVar11 = EmitInst(this,param_1,uVar3,local_d0[0x21],local_d0[0x1e],(uint *)0x0,0),
            lVar11 < 0)))) ||
          ((lVar11 = EmitInst(this,param_1,uVar2 | 0x20300000,local_d0[0x22],local_d0[0x1e],
                              local_d0[0x21],0x17), lVar11 < 0 ||
           (lVar11 = EmitInst(this,param_1,uVar5,local_d0[0x23],local_d0[0x20],local_d0[0x22],0x17),
           lVar11 < 0)))))))) ||
       ((lVar11 = EmitInst(this,param_1,uVar20,local_d0[0x24],local_d0[0x1c],local_d0[0x1c],0),
        lVar11 < 0 ||
        ((lVar11 = EmitInst(this,param_1,uVar3,local_d0[0x25],local_d0[0x24],(uint *)0x0,0),
         lVar11 < 0 ||
         (lVar11 = EmitInst(this,param_1,uVar5,local_d0[0x26],local_d0[0x23],local_d0[0x25],0),
         lVar11 < 0)))))) goto LAB_1015825b;
    param_2 = local_d0[0x1c];
  }
  else if (param_3 == (uint *)0x0) {
    local_d0[0x26] = (uint *)0x0;
    uVar20 = param_5 & 0xfffff | 0x10c00000;
  }
  else {
    uVar20 = param_5 & 0xfffff | 0x20600000;
    local_d0[0x26] = param_3;
  }
  EmitInst(this,param_1,uVar20,param_4,param_2,local_d0[0x26],0);
LAB_1015825b:
  BasePrivate::Delete(local_130);
  lVar11 = __security_check_cookie(local_c ^ (uint)(auStack_8 + 4));
  return lVar11;
}

// ==========================================================================
// D3DXShader::CCompiler::EmitLerp
// Address: 10158281   Size: 1089 bytes
// Mangled: ?EmitLerp@CCompiler@D3DXShader@@IAEJPAVCNode@2@PAI111I@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CCompiler::EmitLerp(class D3DXShader::CNode *,unsigned int
   *,unsigned int *,unsigned int *,unsigned int *,unsigned int) */

long __thiscall
D3DXShader::CCompiler::EmitLerp
          (CCompiler *this,CNode *param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5,
          uint param_6)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  uint uVar5;
  CCompiler *pCVar6;
  CCompiler *this_00;
  CCompiler *this_01;
  CCompiler *this_02;
  CCompiler *this_03;
  CCompiler *this_04;
  CCompiler *this_05;
  CCompiler *this_06;
  CCompiler *this_07;
  CCompiler *pCVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  CCompiler *local_38;
  uint *local_1c [3];
  CCompiler *local_10;
  CCompiler *local_c;
  uint *local_8;
  
  local_8 = (uint *)(___security_cookie ^ (uint)(local_1c + 6));
  iVar9 = *(int *)&this->field_0x8;
  if ((*(byte *)(iVar9 + 0x6c) & 0x80) == 0) {
LAB_101583df:
    if ((*(uint *)(iVar9 + 0x6c) & 0x2000000) == 0) {
      local_38 = operator_new(unaff_EDI,unaff_ESI);
      if (local_38 == (CCompiler *)0x0) goto LAB_101584fe;
      uVar5 = 0;
      pCVar6 = local_38;
      do {
        local_1c[uVar5 + 2] = (uint *)pCVar6;
        uVar5 = uVar5 + 1;
        pCVar6 = (CCompiler *)((int)pCVar6->pad_0x0 + param_6 * 4);
      } while (uVar5 < 3);
      lVar4 = EmitTemp(pCVar6,local_1c[2],param_6);
      if (((lVar4 < 0) || (lVar4 = EmitTemp(this_01,(uint *)local_10,param_6), lVar4 < 0)) ||
         ((lVar4 = EmitTemp(this_02,(uint *)local_c,param_6), lVar4 < 0 ||
          (lVar4 = EmitTemp(this_03,param_2,param_6), lVar4 < 0)))) goto LAB_101584fe;
      uVar5 = param_6 & 0xfffff;
      lVar4 = EmitInst(this,param_1,uVar5 | 0x10100000,local_1c[2],param_3,(uint *)0x0,0);
      if (lVar4 < 0) goto LAB_101584fe;
      uVar10 = uVar5 | 0x20400000;
      lVar4 = EmitInst(this,param_1,uVar10,(uint *)local_10,param_4,local_1c[2],0);
      if ((lVar4 < 0) ||
         (lVar4 = EmitInst(this,param_1,uVar5 | 0x20500000,(uint *)local_c,param_5,(uint *)local_10,
                           0), lVar4 < 0)) goto LAB_101584fe;
    }
    else {
      local_38 = operator_new(unaff_EDI,unaff_ESI);
      if (local_38 == (CCompiler *)0x0) goto LAB_101584fe;
      uVar5 = 0;
      pCVar6 = local_38;
      do {
        local_1c[uVar5] = (uint *)pCVar6;
        uVar5 = uVar5 + 1;
        pCVar6 = (CCompiler *)((int)pCVar6->pad_0x0 + param_6 * 4);
      } while (uVar5 < 5);
      pCVar6 = (CCompiler *)0x0;
      if (param_6 != 0) {
        if (3 < param_6) {
          puVar1 = &this->field_0x20;
          uVar3 = *(undefined4 *)puVar1;
          if ((puVar1 < local_c) || (local_c->pad_0x0 + param_6 * 4 + -4 < puVar1)) {
            do {
              pCVar6 = (CCompiler *)(pCVar6->pad_0x0 + 4);
            } while (pCVar6 < (CCompiler *)(param_6 & 0xfffffffc));
            pCVar7 = local_c;
            for (iVar9 = (param_6 >> 2 & 0xfffffff) << 2; iVar9 != 0; iVar9 = iVar9 + -1) {
              *(undefined4 *)pCVar7->pad_0x0 = uVar3;
              pCVar7 = (CCompiler *)(pCVar7->pad_0x0 + 4);
            }
            if (param_6 <= pCVar6) goto LAB_101585b7;
          }
        }
        do {
          *(undefined4 *)(local_c->pad_0x0 + (int)pCVar6 * 4) = *(undefined4 *)&this->field_0x20;
          pCVar6 = (CCompiler *)(pCVar6->pad_0x0 + 1);
        } while (pCVar6 < param_6);
      }
LAB_101585b7:
      lVar4 = EmitTemp(pCVar6,local_1c[0],param_6);
      if ((((lVar4 < 0) || (lVar4 = EmitTemp(this_04,local_1c[1],param_6), lVar4 < 0)) ||
          (lVar4 = EmitTemp(this_05,local_1c[2],param_6), lVar4 < 0)) ||
         ((lVar4 = EmitTemp(this_06,(uint *)local_10,param_6), lVar4 < 0 ||
          (lVar4 = EmitTemp(this_07,param_2,param_6), lVar4 < 0)))) goto LAB_101584fe;
      uVar5 = param_6 & 0xfffff;
      lVar4 = EmitInst(this,param_1,uVar5 | 0x10100000,local_1c[0],param_5,(uint *)0x0,0);
      if (lVar4 < 0) goto LAB_101584fe;
      uVar10 = uVar5 | 0x20400000;
      lVar4 = EmitInst(this,param_1,uVar10,local_1c[1],local_1c[0],(uint *)local_c,0);
      if (lVar4 < 0) goto LAB_101584fe;
      lVar4 = EmitInst(this,param_1,uVar5 | 0x20500000,local_1c[2],local_1c[1],param_3,0);
      if ((lVar4 < 0) ||
         (lVar4 = EmitInst(this,param_1,uVar5 | 0x20500000,(uint *)local_10,param_5,param_4,0),
         lVar4 < 0)) goto LAB_101584fe;
      param_3 = local_1c[2];
      local_c = local_10;
    }
    local_1c[2] = param_3;
  }
  else {
    uVar5 = 0;
    if (param_6 != 0) {
      while ((**(byte **)(*(int *)(iVar9 + 0x14) + param_5[uVar5] * 4) & 1) != 0) {
        if ((((*(byte *)(iVar9 + 0x6c) & 4) != 0) && (param_5[uVar5] != *param_5)) ||
           (uVar5 = uVar5 + 1, param_6 <= uVar5)) break;
      }
    }
    if (uVar5 != param_6) goto LAB_101583df;
    local_38 = operator_new(unaff_EDI,unaff_ESI);
    if (local_38 == (CCompiler *)0x0) goto LAB_101584fe;
    pCVar6 = (CCompiler *)0x0;
    pCVar7 = local_38;
    do {
      local_1c[(int)(pCVar6->pad_0x0 + 2)] = (uint *)pCVar7;
      pCVar6 = (CCompiler *)(pCVar6->pad_0x0 + 1);
      pCVar7 = (CCompiler *)((int)pCVar7->pad_0x0 + param_6 * 4);
    } while (pCVar6 < (CCompiler *)0x3);
    if (param_6 != 0) {
      iVar9 = (int)param_3 - (int)local_10;
      iVar2 = (int)param_4 - (int)local_10;
      iVar8 = (int)local_c - (int)local_10;
      uVar5 = param_6;
      do {
        *(undefined4 *)local_10->pad_0x0 = *(undefined4 *)(iVar9 + (int)local_10);
        *(undefined4 *)(iVar8 + (int)local_10) = *(undefined4 *)(iVar2 + (int)local_10);
        local_10 = (CCompiler *)(local_10->pad_0x0 + 4);
        uVar5 = uVar5 - 1;
        pCVar6 = local_10;
      } while (uVar5 != 0);
    }
    lVar4 = EmitTemp(pCVar6,local_1c[2],param_6);
    if ((lVar4 < 0) || (lVar4 = EmitTemp(this_00,param_2,param_6), lVar4 < 0)) goto LAB_101584fe;
    lVar4 = EmitInst(this,param_1,param_6 & 0xfffff | 0x10100000,local_1c[2],param_5,(uint *)0x0,
                     0x1a);
    if (lVar4 < 0) goto LAB_101584fe;
    local_c = (CCompiler *)((int)local_38->pad_0x0 + param_6 * 4);
    uVar10 = param_6 & 0xfffff | 0x30000000;
  }
  EmitInst(this,param_1,uVar10,param_2,local_1c[2],(uint *)local_c,0);
LAB_101584fe:
  BasePrivate::Delete(local_38);
  lVar4 = __security_check_cookie((uint)local_8 ^ (uint)(local_1c + 6));
  return lVar4;
}

// ==========================================================================
// D3DXShader::CCompiler::EmitPow
// Address: 101586c8   Size: 1342 bytes
// Mangled: ?EmitPow@CCompiler@D3DXShader@@IAEJPAVCNode@2@PAI11I@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CCompiler::EmitPow(class D3DXShader::CNode *,unsigned int
   *,unsigned int *,unsigned int *,unsigned int) */

long __thiscall
D3DXShader::CCompiler::EmitPow
          (CCompiler *this,CNode *param_1,uint *param_2,uint *param_3,uint *param_4,uint param_5)

{
  double dVar1;
  long lVar2;
  uint uVar3;
  CCompiler *this_00;
  int iVar4;
  CCompiler *pCVar5;
  CCompiler *this_01;
  CCompiler *pCVar6;
  CCompiler *this_02;
  CCompiler *this_03;
  undefined4 uVar7;
  int iVar8;
  undefined1 *puVar9;
  uint *extraout_EDX;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  ulong uVar10;
  uint *local_38 [4];
  uint local_28;
  undefined1 *local_24;
  uint local_20;
  uint local_1c;
  CCompiler *local_18;
  CCompiler *local_14;
  
  local_18 = (CCompiler *)0x0;
  local_20 = 1;
  local_24 = (undefined1 *)0x1;
  local_1c = 0;
  local_14 = this;
  if (param_5 != 0) {
    do {
      lVar2 = EvalValue(this,param_3[local_1c],(double *)local_38);
      if (lVar2 < 0) break;
      if ((double)CONCAT44(local_38[1],local_38[0]) != 0.0) {
        local_20 = 0;
      }
      if ((double)CONCAT44(local_38[1],local_38[0]) != 1.0) {
        local_24 = (undefined1 *)0x0;
      }
      local_1c = local_1c + 1;
    } while (local_1c < param_5);
  }
  if ((local_1c == param_5) && ((local_20 != 0 || (local_24 != (undefined1 *)0x0)))) {
    local_18 = operator_new(unaff_EDI,unaff_ESI);
    if (local_18 != (CCompiler *)0x0) {
      uVar3 = 0;
      if (param_5 != 0) {
        do {
          if (local_20 == 0) {
            uVar7 = *(undefined4 *)&this->field_0x20;
          }
          else {
            uVar7 = *(undefined4 *)((int)&this->field_0x20 + 4);
          }
          *(undefined4 *)(local_18->pad_0x0 + uVar3 * 4) = uVar7;
          uVar3 = uVar3 + 1;
        } while (uVar3 < param_5);
      }
      lVar2 = EmitTemp(local_18,param_2,param_5);
      if (lVar2 < 0) goto LAB_10158bef;
      uVar10 = 0;
      uVar3 = param_5 & 0xfffff | 0x10000000;
      pCVar6 = local_18;
LAB_101587d1:
LAB_101587d5:
      lVar2 = EmitInst(local_14,param_1,uVar3,param_2,(uint *)pCVar6,(uint *)0x0,uVar10);
      if (lVar2 < 0) goto LAB_10158bef;
      goto LAB_101587ea;
    }
  }
  else {
    uVar3 = 1;
    if (1 < param_5) {
      do {
        if (*param_4 != param_4[uVar3]) break;
        uVar3 = uVar3 + 1;
      } while (uVar3 < param_5);
    }
    if ((uVar3 == param_5) && (lVar2 = EvalValue(this,*param_4,(double *)local_38), -1 < lVar2)) {
      dVar1 = (double)CONCAT44(local_38[1],local_38[0]);
      local_20 = (uint)dVar1;
      pCVar6 = (CCompiler *)param_2;
      if (1e-06 <= ABS(dVar1 - (double)(int)local_20)) {
        if (ABS(ABS(dVar1) - 0.5) < 1e-06) {
          lVar2 = EmitTemp(this_00,param_2,param_5);
          if (lVar2 < 0) goto LAB_10158bef;
          lVar2 = EmitInst(local_14,param_1,param_5 & 0xfffff | 0x10700000,param_2,param_3,
                           (uint *)0x0,4);
          if (lVar2 < 0) goto LAB_10158bef;
          if (0.0 <= (double)CONCAT44(local_38[1],local_38[0])) {
            uVar10 = 4;
            uVar3 = param_5 & 0xfffff | 0x10300000;
            goto LAB_101587d1;
          }
          goto LAB_101587ea;
        }
      }
      else {
        local_18 = (CCompiler *)0x0;
        local_1c = (local_20 ^ (int)local_20 >> 0x1f) - ((int)local_20 >> 0x1f);
        iVar8 = 0;
        if (local_1c != 0) {
          local_18 = (CCompiler *)0x0;
          uVar3 = local_1c;
          do {
            local_18 = (CCompiler *)(local_18->pad_0x0 + 1);
            iVar8 = iVar8 + (uVar3 & 1);
            uVar3 = uVar3 >> 1;
          } while (uVar3 != 0);
          this = local_14;
        }
        local_24 = (undefined1 *)(-(uint)(iVar8 != 0) & iVar8 - 1U);
        puVar9 = (undefined1 *)
                 (-(uint)(local_18 != (CCompiler *)0x0) & (uint)((int)&local_18[-1].field_0xb0 + 7))
        ;
        if ((int)local_20 < 0) {
          puVar9 = (undefined1 *)param_5;
          if (local_18 != (CCompiler *)0x0) {
            puVar9 = local_18->pad_0x0 + (param_5 - 1);
          }
        }
        iVar8 = *(int *)&this->field_0x8;
        if (((*(byte *)(iVar8 + 0x6c) & 0x40) == 0) ||
           ((*(byte *)((int)&this->field_0x10 + 4) & 0x20) == 0)) {
          iVar4 = 1;
          if (*(int *)(iVar8 + 100) != 0) {
            iVar4 = *(int *)(iVar8 + 100);
          }
          uVar3 = iVar4 * param_5 * 2;
        }
        else {
          uVar3 = param_5;
        }
        if (puVar9 + (int)local_24 <= (undefined1 *)(uVar3 + 1)) {
          local_18 = operator_new(unaff_EDI,unaff_ESI);
          if (local_18 == (CCompiler *)0x0) goto LAB_10158b2b;
          uVar3 = 0;
          pCVar5 = local_18;
          if (param_5 != 0) {
            if (3 < param_5) {
              local_38[1] = *(uint **)&local_14->field_0x20;
              local_28 = 0;
              local_38[3] = (uint *)&local_14->field_0x20;
              uVar3 = 0;
              local_24 = local_18->pad_0x0 + param_5 * 4 + -4;
              if ((local_38[3] < local_18) || (local_24 < local_38[3])) {
                do {
                  uVar3 = uVar3 + 4;
                } while (uVar3 < (param_5 & 0xfffffffc));
                for (iVar8 = (param_5 >> 2 & 0xfffffff) << 2; iVar8 != 0; iVar8 = iVar8 + -1) {
                  *(uint **)pCVar5->pad_0x0 = local_38[1];
                  pCVar5 = (CCompiler *)(pCVar5->pad_0x0 + 4);
                }
                pCVar5 = (CCompiler *)0x0;
                local_38[3] = (uint *)uVar3;
                if (param_5 <= uVar3) goto LAB_1015898e;
              }
            }
            do {
              *(undefined4 *)(local_18->pad_0x0 + uVar3 * 4) = *(undefined4 *)&local_14->field_0x20;
              uVar3 = uVar3 + 1;
              pCVar5 = local_18;
            } while (uVar3 < param_5);
          }
LAB_1015898e:
          lVar2 = EmitTemp(pCVar5,param_2,param_5);
          if (lVar2 < 0) goto LAB_10158bef;
          local_28 = param_5 & 0xfffff;
          local_38[1] = (uint *)(local_28 | 0x10000000);
          lVar2 = EmitInst(local_14,param_1,(ulong)local_38[1],param_2,extraout_EDX,(uint *)0x0,0);
          pCVar5 = local_18;
          if (lVar2 < 0) goto LAB_10158bef;
          if (local_1c != 0) {
            lVar2 = EmitTemp(this_01,(uint *)local_18,param_5);
            if ((-1 < lVar2) &&
               (lVar2 = EmitInst(local_14,param_1,(ulong)local_38[1],(uint *)pCVar5,param_3,
                                 (uint *)0x0,0), -1 < lVar2)) {
              local_24 = (undefined1 *)(local_28 | 0x20500000);
              do {
                if (((local_1c & 1) != 0) &&
                   (lVar2 = EmitInst(local_14,param_1,(ulong)local_24,param_2,param_2,(uint *)pCVar5
                                     ,0), lVar2 < 0)) break;
                local_1c = local_1c >> 1;
                if (local_1c == 0) goto LAB_10158a6e;
                lVar2 = EmitInst(local_14,param_1,(ulong)local_24,(uint *)pCVar5,(uint *)pCVar5,
                                 (uint *)pCVar5,4);
              } while (-1 < lVar2);
            }
            goto LAB_10158bef;
          }
LAB_10158a6e:
          if ((int)local_20 < 0) {
            uVar10 = 0;
            uVar3 = local_28 | 0x10300000;
            goto LAB_101587d5;
          }
LAB_101587ea:
          lVar2 = 0;
          goto LAB_10158bef;
        }
      }
    }
    local_18 = operator_new(unaff_EDI,unaff_ESI);
    if (local_18 != (CCompiler *)0x0) {
      uVar3 = 0;
      pCVar6 = local_18;
      do {
        local_38[uVar3] = (uint *)pCVar6;
        uVar3 = uVar3 + 1;
        pCVar6 = (CCompiler *)(pCVar6->pad_0x0 + param_5 * 4);
      } while (uVar3 < 2);
      lVar2 = EmitTemp(pCVar6,local_38[0],param_5);
      if (((-1 < lVar2) && (lVar2 = EmitTemp(this_02,local_38[1],param_5), -1 < lVar2)) &&
         (lVar2 = EmitTemp(this_03,param_2,param_5), -1 < lVar2)) {
        uVar3 = param_5 & 0xfffff;
        lVar2 = EmitInst(local_14,param_1,uVar3 | 0x10600000,local_38[0],param_3,(uint *)0x0,0);
        if (((-1 < lVar2) &&
            (lVar2 = EmitInst(local_14,param_1,uVar3 | 0x20500000,local_38[1],param_4,local_38[0],0)
            , -1 < lVar2)) &&
           (lVar2 = EmitInst(local_14,param_1,uVar3 | 0x10500000,param_2,local_38[1],(uint *)0x0,4),
           -1 < lVar2)) {
          lVar2 = 0;
        }
      }
      goto LAB_10158bef;
    }
  }
LAB_10158b2b:
  lVar2 = -0x7ff8fff2;
LAB_10158bef:
  BasePrivate::Delete(local_18);
  return lVar2;
}

// ==========================================================================
// D3DXShader::CCompiler::EmitClip
// Address: 10158c0c   Size: 431 bytes
// Mangled: ?EmitClip@CCompiler@D3DXShader@@IAEJPAVCNode@2@PAII@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CCompiler::EmitClip(class D3DXShader::CNode *,unsigned int
   *,unsigned int) */

long __thiscall
D3DXShader::CCompiler::EmitClip(CCompiler *this,CNode *param_1,uint *param_2,uint param_3)

{
  int *piVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  long lVar5;
  uint *puVar6;
  CCompiler *this_00;
  CCompiler *this_01;
  int iVar7;
  uint *extraout_EDX;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  uint *local_14 [3];
  uint *local_8;
  
  local_8 = (uint *)(___security_cookie ^ (uint)(local_14 + 4));
  puVar3 = operator_new(unaff_EDI,unaff_ESI);
  if (puVar3 == (uint *)0x0) goto LAB_10158d9e;
  uVar4 = 0;
  puVar6 = puVar3;
  do {
    local_14[uVar4] = puVar6;
    uVar4 = uVar4 + 1;
    puVar6 = puVar6 + param_3;
  } while (uVar4 < 3);
  this_00 = (CCompiler *)0x0;
  if (param_3 != 0) {
    if (3 < param_3) {
      puVar6 = (uint *)((int)&this->field_0x28 + 4);
      uVar4 = *puVar6;
      if ((puVar6 < local_14[0]) || (local_14[0] + (param_3 - 1) < puVar6)) {
        do {
          this_00 = (CCompiler *)(this_00->pad_0x0 + 4);
        } while (this_00 < (CCompiler *)(param_3 & 0xfffffffc));
        puVar6 = local_14[0];
        for (iVar7 = (param_3 >> 2 & 0xfffffff) << 2; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar6 = uVar4;
          puVar6 = puVar6 + 1;
        }
        if (param_3 <= this_00) goto LAB_10158cd4;
      }
    }
    do {
      local_14[0][(int)this_00] = *(uint *)((int)&this->field_0x28 + 4);
      this_00 = (CCompiler *)(this_00->pad_0x0 + 1);
    } while (this_00 < param_3);
  }
LAB_10158cd4:
  lVar5 = EmitTemp(this_00,local_14[1],param_3);
  if ((-1 < lVar5) && (lVar5 = EmitTemp(this_01,local_14[2],param_3), -1 < lVar5)) {
    lVar5 = EmitInst(this,param_1,param_3 & 0xfffff | 0x20500000,local_14[1],param_2,extraout_EDX,0)
    ;
    if ((-1 < lVar5) &&
       (lVar5 = EmitInst(this,param_1,param_3 & 0xfffff | 0x11000000,local_14[2],local_14[1],
                         (uint *)0x0,0), -1 < lVar5)) {
      uVar4 = 0;
      if (param_3 != 0) {
        do {
          iVar7 = *(int *)(*(int *)(*(int *)&this->field_0x8 + 0x14) + local_14[2][uVar4] * 4);
          *(undefined4 *)(iVar7 + 4) = *(undefined4 *)(*(int *)&this->field_0x8 + 0xa8);
          uVar2 = *(undefined4 *)
                   (*(int *)(*(int *)(*(int *)&this->field_0x8 + 0x10) +
                            *(int *)(*(int *)&this->field_0x8 + 0xa8) * 4) + 8);
          *(uint *)(iVar7 + 0x10) = uVar4;
          uVar4 = uVar4 + 1;
          *(undefined4 *)(iVar7 + 0xc) = uVar2;
        } while (uVar4 < param_3);
      }
      piVar1 = (int *)(*(int *)(*(int *)(*(int *)&this->field_0x8 + 0x10) +
                               *(int *)(*(int *)&this->field_0x8 + 0xa8) * 4) + 8);
      *piVar1 = *piVar1 + 1;
    }
  }
LAB_10158d9e:
  BasePrivate::Delete(puVar3);
  lVar5 = __security_check_cookie((uint)local_8 ^ (uint)(local_14 + 4));
  return lVar5;
}

// ==========================================================================
// D3DXShader::CCompiler::EmitPositive
// Address: 10158dc1   Size: 678 bytes
// Mangled: ?EmitPositive@CCompiler@D3DXShader@@IAEJPAVCNode@2@PAI11I@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CCompiler::EmitPositive(class D3DXShader::CNode *,unsigned
   int *,unsigned int *,unsigned int *,unsigned int) */

long __thiscall
D3DXShader::CCompiler::EmitPositive
          (CCompiler *this,CNode *param_1,uint *param_2,uint *param_3,uint *param_4,uint param_5)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  CCompiler *this_00;
  CCompiler *this_01;
  uint *puVar4;
  uint uVar5;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  uint *local_28;
  uint *local_14 [3];
  uint *local_8;
  
  local_8 = (uint *)(___security_cookie ^ (uint)(local_14 + 4));
  if ((*(uint *)(*(int *)&this->field_0x8 + 0x70) & 0x1000) == 0) {
    local_28 = operator_new(unaff_EDI,unaff_ESI);
    if ((local_28 == (uint *)0x0) || (lVar1 = EmitTemp(this_00,local_28,param_5 * 2), lVar1 < 0))
    goto LAB_1015904a;
    uVar2 = 0;
    puVar4 = local_28;
    do {
      local_14[uVar2] = puVar4;
      uVar2 = uVar2 + 1;
      puVar4 = puVar4 + param_5;
    } while (uVar2 < 2);
    uVar5 = 0;
    uVar2 = 4;
    if (param_5 != 0) {
      do {
        uVar2 = uVar2 & **(uint **)(*(int *)(*(int *)&this->field_0x8 + 0x14) + param_4[uVar5] * 4);
        uVar5 = uVar5 + 1;
      } while (uVar5 < param_5);
    }
    uVar5 = param_5 & 0xfffff;
    if (uVar2 == 0) {
      uVar3 = uVar5 | 0x20500000;
      puVar4 = param_4;
    }
    else {
      uVar3 = uVar5 | 0x10000000;
      puVar4 = (uint *)0x0;
    }
    lVar1 = EmitInst(this,param_1,uVar3,local_14[0],param_4,puVar4,4);
    if ((lVar1 < 0) ||
       (lVar1 = EmitInst(this,param_1,uVar5 | 0x10100000,local_14[1],local_14[0],(uint *)0x0,8),
       lVar1 < 0)) goto LAB_1015904a;
    if (param_2 != (uint *)0x0) {
      memcpy(param_2,local_14[0],param_5 * 4);
    }
    if (param_3 == (uint *)0x0) goto LAB_1015904a;
  }
  else {
    local_28 = operator_new(unaff_EDI,unaff_ESI);
    if ((local_28 == (uint *)0x0) || (lVar1 = EmitTemp(this_01,local_28,param_5 * 3), lVar1 < 0))
    goto LAB_1015904a;
    uVar2 = 0;
    puVar4 = local_28;
    do {
      local_14[uVar2] = puVar4;
      uVar2 = uVar2 + 1;
      puVar4 = puVar4 + param_5;
    } while (uVar2 < 3);
    uVar2 = param_5 & 0xfffff | 0x10100000;
    lVar1 = EmitInst(this,param_1,uVar2,local_14[0],param_4,(uint *)0x0,0);
    if (((lVar1 < 0) ||
        (lVar1 = EmitInst(this,param_1,param_5 & 0xfffff | 0x20100000,local_14[1],param_4,
                          local_14[0],4), lVar1 < 0)) ||
       (lVar1 = EmitInst(this,param_1,uVar2,local_14[2],local_14[1],(uint *)0x0,8), lVar1 < 0))
    goto LAB_1015904a;
    uVar2 = 0;
    if (param_5 != 0) {
      do {
        if ((**(byte **)(*(int *)(*(int *)&this->field_0x8 + 0x14) + param_4[uVar2] * 4) & 0x17) ==
            0) break;
        uVar2 = uVar2 + 1;
      } while (uVar2 < param_5);
    }
    if ((uVar2 == param_5) && (uVar2 = 0, param_5 != 0)) {
      do {
        puVar4 = *(uint **)(*(int *)(*(int *)&this->field_0x8 + 0x14) + local_14[1][uVar2] * 4);
        *puVar4 = *puVar4 | 0x17;
        uVar2 = uVar2 + 1;
      } while (uVar2 < param_5);
    }
    if (param_2 != (uint *)0x0) {
      memcpy(param_2,local_14[1],param_5 * 4);
    }
    if (param_3 == (uint *)0x0) goto LAB_1015904a;
    local_14[1] = local_14[2];
  }
  memcpy(param_3,local_14[1],param_5 * 4);
LAB_1015904a:
  BasePrivate::Delete(local_28);
  lVar1 = __security_check_cookie((uint)local_8 ^ (uint)(local_14 + 4));
  return lVar1;
}

// ==========================================================================
// D3DXShader::CCompiler::Scratch
// Address: 1015906d   Size: 102 bytes
// Mangled: ?Scratch@CCompiler@D3DXShader@@IAEPAII@Z
// ==========================================================================
/* protected: unsigned int * __thiscall D3DXShader::CCompiler::Scratch(unsigned int) */

uint * __thiscall D3DXShader::CCompiler::Scratch(CCompiler *this,uint param_1)

{
  void *pvVar1;
  CD3DXNEW *unaff_ESI;
  uint uVar2;
  uint unaff_EDI;
  
  uVar2 = *(uint *)((int)&this->field_0x90 + 4);
  if (uVar2 < param_1) {
    if (uVar2 != 0) goto LAB_1015908b;
    for (uVar2 = 0x10; uVar2 < param_1; uVar2 = uVar2 * 2) {
LAB_1015908b:
    }
    pvVar1 = operator_new(unaff_EDI,unaff_ESI);
    if (pvVar1 == (void *)0x0) {
      return (uint *)0x0;
    }
    BasePrivate::Delete(*(void **)&this->field_0x90);
    *(void **)&this->field_0x90 = pvVar1;
    *(uint *)((int)&this->field_0x90 + 4) = uVar2;
  }
  return *(uint **)&this->field_0x90;
}

// ==========================================================================
// D3DXShader::CCompiler::StackAlloc
// Address: 101590d9   Size: 140 bytes
// Mangled: ?StackAlloc@CCompiler@D3DXShader@@IAEPAII@Z
// ==========================================================================
/* protected: unsigned int * __thiscall D3DXShader::CCompiler::StackAlloc(unsigned int) */

uint * __thiscall D3DXShader::CCompiler::StackAlloc(CCompiler *this,uint param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  uint uVar4;
  
  uVar4 = param_1 + 2;
  if (*(uint *)((int)&this->field_0x88 + 4) < uVar4) {
    uVar3 = uVar4;
    if (uVar4 < 0x2000) {
      uVar3 = 0x2000;
    }
    puVar2 = operator_new(unaff_EDI,unaff_ESI);
    if (puVar2 == (undefined4 *)0x0) {
      return (uint *)0x0;
    }
    *puVar2 = *(undefined4 *)&this->field_0x88;
    puVar2[1] = -*(int *)((int)&this->field_0x88 + 4);
    *(undefined4 **)&this->field_0x88 = puVar2;
    *(uint *)((int)&this->field_0x88 + 4) = uVar3;
  }
  else {
    puVar2 = *(undefined4 **)&this->field_0x88;
    *puVar2 = puVar2;
    puVar2[1] = *(undefined4 *)((int)&this->field_0x88 + 4);
  }
  *(uint *)&this->field_0x88 = *(int *)&this->field_0x88 + uVar4 * 4;
  piVar1 = (int *)((int)&this->field_0x88 + 4);
  *piVar1 = *piVar1 - uVar4;
  return puVar2 + 2;
}

// ==========================================================================
// D3DXShader::CCompiler::StackFree
// Address: 1015916b   Size: 58 bytes
// Mangled: ?StackFree@CCompiler@D3DXShader@@IAEXPAI@Z
// ==========================================================================
/* protected: void __thiscall D3DXShader::CCompiler::StackFree(unsigned int *) */

void __thiscall D3DXShader::CCompiler::StackFree(CCompiler *this,uint *param_1)

{
  uint uVar1;
  
  if (param_1 != (uint *)0x0) {
    *(uint *)&this->field_0x88 = param_1[-2];
    uVar1 = param_1[-1];
    if ((int)uVar1 < 1) {
      *(uint *)((int)&this->field_0x88 + 4) = -uVar1;
      BasePrivate::Delete(param_1 + -2);
    }
    else {
      *(uint *)((int)&this->field_0x88 + 4) = uVar1;
    }
  }
  return;
}

// ==========================================================================
// D3DXShader::CCompiler::EmitTemp
// Address: 101591ab   Size: 28 bytes
// Mangled: ?EmitTemp@CCompiler@D3DXShader@@IAEJPAII@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CCompiler::EmitTemp(unsigned int *,unsigned int) */

long __thiscall D3DXShader::CCompiler::EmitTemp(CCompiler *this,uint *param_1,uint param_2)

{
  if (param_2 != 0) {
    for (; param_2 != 0; param_2 = param_2 - 1) {
      *param_1 = 0xffffffff;
      param_1 = param_1 + 1;
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CCompiler::EmitArgs
// Address: 101591cd   Size: 506 bytes
// Mangled: ?EmitArgs@CCompiler@D3DXShader@@IAEJPAVCNode@2@PAII@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CCompiler::EmitArgs(class D3DXShader::CNode *,unsigned int
   *,unsigned int) */

long __thiscall
D3DXShader::CCompiler::EmitArgs(CCompiler *this,CNode *param_1,uint *param_2,uint param_3)

{
  uint *puVar1;
  CNode *pCVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  CCompiler *extraout_ECX;
  CCompiler *extraout_ECX_00;
  CCompiler *this_00;
  uint uVar6;
  uint unaff_EDI;
  undefined4 uVar7;
  uint local_c;
  
  if (param_1 == (CNode *)0x0) {
    if (param_2 == (uint *)0x0) {
      return 0;
    }
    uVar6 = 0;
    if (param_3 == 0) {
      return 0;
    }
    do {
      uVar3 = CBaseProgram::AddArgument
                        (*(CBaseProgram **)&this->field_0x8,
                         *(uint *)&(*(CBaseProgram **)&this->field_0x8)[3].field_0x10,0,0,
                         (double)((ulonglong)unaff_EDI << 0x20));
      param_2[uVar6] = uVar3;
      if ((uVar3 < *(uint *)(*(int *)&this->field_0x8 + 8)) &&
         (iVar5 = *(int *)(*(int *)(*(int *)&this->field_0x8 + 0x14) + uVar3 * 4), iVar5 != 0)) {
        *(undefined4 *)(iVar5 + 0x30) = 0xffffffff;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < param_3);
    return 0;
  }
  if (*(int *)(param_1 + 4) != 0xe) {
    if (*(int *)(param_1 + 4) == 0xd) {
      lVar4 = EmitExpression(this,param_1,param_2,0);
      return lVar4;
    }
    this_00 = this;
    if (*(int *)(param_1 + 4) == 1) {
      while (pCVar2 = *(CNode **)(param_1 + 8), pCVar2 != (CNode *)0x0) {
        if (*(int *)(pCVar2 + 4) == 0xe) {
          local_c = 1;
          if (*(int *)(pCVar2 + 0x10) == 6) {
            local_c = *(uint *)(pCVar2 + 0x1c);
          }
          iVar5 = EmitArgs(this,pCVar2,param_2,local_c);
          this_00 = extraout_ECX;
        }
        else {
          if (*(int *)(pCVar2 + 4) != 0xd) break;
          local_c = *(int *)(pCVar2 + 0x18) * *(int *)(pCVar2 + 0x14);
          iVar5 = EmitExpression(this,pCVar2,param_2,0);
          this_00 = extraout_ECX_00;
        }
        if (iVar5 < 0) {
          return iVar5;
        }
        if (param_2 != (uint *)0x0) {
          param_2 = param_2 + local_c;
        }
        param_1 = *(CNode **)(param_1 + 0xc);
        if (param_1 == (CNode *)0x0) {
          return 0;
        }
      }
    }
    Error(this_00,(CNode *)this,0,(char *)0x0,"internal error: unrecognized value");
    return -0x7fffbffb;
  }
  if (param_2 == (uint *)0x0) {
    return 0;
  }
  iVar5 = *(int *)(param_1 + 0x10);
  if (iVar5 == 6) {
    if (*(int *)(param_1 + 0x18) != -1) {
      uVar6 = 0;
      if (param_3 == 0) {
        return 0;
      }
      do {
        param_2[uVar6] =
             *(uint *)(*(int *)&this->field_0x18 + (*(int *)(param_1 + 0x18) + uVar6) * 4);
        uVar6 = uVar6 + 1;
      } while (uVar6 < param_3);
      return 0;
    }
    uVar6 = 0;
    if (param_3 == 0) {
      return 0;
    }
    do {
      param_2[uVar6] = *(uint *)(*(int *)((int)&this->field_0x18 + 4) + uVar6 * 4);
      uVar6 = uVar6 + 1;
    } while (uVar6 < param_3);
    return 0;
  }
  uVar7 = 0;
  uVar6 = 0;
  if (iVar5 == 0) {
    uVar7 = 0;
    if (*(int *)(param_1 + 0x18) != 0) {
      uVar7 = 0x3ff00000;
    }
    uVar6 = 0x17;
  }
  else {
    if (iVar5 == 1) {
      uVar7 = (undefined4)((ulonglong)(double)*(int *)(param_1 + 0x18) >> 0x20);
    }
    else {
      if (iVar5 != 2) {
        if (iVar5 == 3) {
          uVar7 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x18) >> 0x20);
        }
        goto LAB_101592e3;
      }
      uVar7 = (undefined4)
              ((ulonglong)
               ((double)*(int *)(param_1 + 0x18) +
               (double)(&__xmm_41f00000000000000000000000000000)
                       [-(*(int *)(param_1 + 0x18) >> 0x1f)]) >> 0x20);
    }
    uVar6 = 2;
  }
LAB_101592e3:
  uVar3 = CBaseProgram::AddArgument
                    (*(CBaseProgram **)&this->field_0x8,
                     *(uint *)(*(CBaseProgram **)&this->field_0x8)[3].pad_0x0,0,0,
                     (double)CONCAT44(unaff_EDI,uVar7));
  *param_2 = uVar3;
  if ((uVar3 < *(uint *)(*(int *)&this->field_0x8 + 8)) &&
     (puVar1 = *(uint **)(*(int *)(*(int *)&this->field_0x8 + 0x14) + uVar3 * 4),
     puVar1 != (uint *)0x0)) {
    *puVar1 = *puVar1 | uVar6;
    puVar1[0xc] = 0xffffffff;
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CCompiler::EmitInst
// Address: 101593cd   Size: 2331 bytes
// Mangled: ?EmitInst@CCompiler@D3DXShader@@IAEJPAVCNode@2@KPAI11K@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CCompiler::EmitInst(class D3DXShader::CNode *,unsigned
   long,unsigned int *,unsigned int *,unsigned int *,unsigned long) */

long __thiscall
D3DXShader::CCompiler::EmitInst
          (CCompiler *this,CNode *param_1,ulong param_2,uint *param_3,uint *param_4,uint *param_5,
          ulong param_6)

{
  CInstruction *this_00;
  byte *pbVar1;
  CBaseProgram *pCVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  CCompiler *pCVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined8 *puVar9;
  int iVar10;
  long lVar11;
  uint uVar12;
  CCompiler *this_01;
  CCompiler *this_02;
  CInstruction *this_03;
  uint *puVar13;
  void *extraout_EDX;
  void *extraout_EDX_00;
  void *pvVar14;
  uint extraout_EDX_01;
  uint uVar15;
  CD3DXNEW *unaff_ESI;
  int *piVar16;
  uint unaff_EDI;
  ulong uVar17;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint *local_1c [2];
  CCompiler *local_14;
  int *local_10 [2];
  int *local_8;
  
  local_8 = (int *)(___security_cookie ^ (uint)(local_10 + 3));
  if (((param_2 & 0xfff00000) == 0x20500000) && ((param_6 & 4) != 0)) {
    local_20 = 0;
    uVar12 = param_2 & 0xfffff;
    uVar5 = 0;
    if (uVar12 != 0) {
      puVar13 = param_4;
      do {
        uVar5 = local_20;
        if ((*puVar13 != *(uint *)(((int)param_5 - (int)param_4) + (int)puVar13)) ||
           ((**(byte **)(*(int *)(*(int *)&this->field_0x8 + 0x14) + *puVar13 * 4) & 1) == 0))
        break;
        puVar13 = puVar13 + 1;
        uVar5 = local_20 + 1;
        local_20 = uVar5;
      } while (uVar5 < uVar12);
    }
    if (uVar5 == uVar12) {
      param_2 = uVar12 | 0x10000000;
    }
  }
  if (param_2 == 0x50000001) {
    uVar17 = 0x20500001;
  }
  else {
    if ((param_2 != 0x50000002) || ((*(byte *)(*(int *)&this->field_0x8 + 0x6c) & 0x20) != 0)) {
      if (((*(byte *)((int)&(*(CBaseProgram **)&this->field_0x8)[2].field_0x18 + 4) & 0x80) != 0) &&
         ((((uVar5 = param_2 & 0xfff00000, uVar5 == 0x20000000 || (uVar5 == 0x20100000)) ||
           (uVar5 == 0x20200000)) || (uVar5 == 0x20300000)))) {
        uVar5 = param_2 & 0xfffff;
        pCVar6 = operator_new(unaff_EDI,unaff_ESI);
        if (pCVar6 != (CCompiler *)0x0) {
          uVar12 = 0;
          this_01 = pCVar6;
          do {
            local_1c[uVar12] = (uint *)this_01;
            uVar12 = uVar12 + 1;
            this_01 = (CCompiler *)((int)this_01->pad_0x0 + uVar5 * 4);
          } while (uVar12 < 4);
          if (uVar5 != 0) {
            uVar12 = param_2 & 0xfff00000;
            this_01 = local_14;
            local_2c = uVar5;
            do {
              if (uVar12 == 0x20000000) {
                *(undefined4 *)this_01->pad_0x0 =
                     *(undefined4 *)((int)this_01 + ((int)param_5 - (int)local_14));
                iVar10 = (int)param_4 - (int)local_14;
LAB_1015961a:
                uVar7 = *(undefined4 *)(this_01->pad_0x0 + iVar10);
LAB_1015961d:
                *(undefined4 *)((int)this_01 + ((int)local_10[0] - (int)local_14)) = uVar7;
              }
              else {
                if (uVar12 == 0x20100000) {
                  *(undefined4 *)this_01->pad_0x0 =
                       *(undefined4 *)((int)this_01 + ((int)param_4 - (int)local_14));
                  iVar10 = (int)param_5 - (int)local_14;
                  goto LAB_1015961a;
                }
                if (uVar12 == 0x20200000) {
                  *(undefined4 *)this_01->pad_0x0 = *(undefined4 *)((int)&this->field_0x20 + 4);
                  uVar7 = *(undefined4 *)&this->field_0x20;
                  goto LAB_1015961d;
                }
                if (uVar12 == 0x20300000) {
                  *(undefined4 *)this_01->pad_0x0 = *(undefined4 *)&this->field_0x20;
                  uVar7 = *(undefined4 *)((int)&this->field_0x20 + 4);
                  goto LAB_1015961d;
                }
              }
              this_01 = (CCompiler *)(this_01->pad_0x0 + 4);
              local_2c = local_2c - 1;
            } while (local_2c != 0);
          }
          lVar11 = EmitTemp(this_01,local_1c[0],uVar5);
          pvVar14 = extraout_EDX;
          if (-1 < lVar11) {
            lVar11 = EmitTemp(this_02,local_1c[1],uVar5);
            pvVar14 = extraout_EDX_00;
            if (-1 < lVar11) {
              lVar11 = EmitInst(this,param_1,uVar5 | 0x10100000,local_1c[0],param_5,(uint *)0x0,
                                param_6 & 0x40);
              if ((-1 < lVar11) &&
                 (lVar11 = EmitInst(this,param_1,uVar5 | 0x20400000,local_1c[1],param_4,local_1c[0],
                                    param_6 & 0x40), -1 < lVar11)) {
                EmitInst(this,param_1,uVar5 | 0x30000000,param_3,local_1c[1],
                         (uint *)((int)pCVar6->pad_0x0 + uVar5 * 8),param_6);
              }
              BasePrivate::Delete(pCVar6);
              goto LAB_10159cd7;
            }
          }
          BasePrivate::Delete(pvVar14);
        }
        goto LAB_10159cd7;
      }
      local_10[0] = (int *)CBaseProgram::AddInstruction
                                     (*(CBaseProgram **)&this->field_0x8,param_2,0xffffffff,
                                      0xffffffff);
      if ((*(int **)(*(int *)&this->field_0x8 + 0xc) <= local_10[0]) ||
         (this_00 = *(CInstruction **)
                     (*(int *)(*(int *)&this->field_0x8 + 0x18) + (int)local_10[0] * 4),
         this_00 == (CInstruction *)0x0)) goto LAB_10159cd7;
      puVar13 = (uint *)(this_00->pad_0x0 + 4);
      if ((*(int *)((int)&this_00->field_0x8 + 4) == 0) && (*puVar13 == 0)) {
        *(undefined4 *)this_00->pad_0x0 = 0;
        goto LAB_10159cd7;
      }
      uVar12 = CInstruction::GetOutputs(this_00,(uint)this_00,(uint **)this_00);
      uVar8 = CInstruction::GetInputs(this_03,0,(uint **)0x0);
      uVar5 = *puVar13;
      puVar9 = &this_00->field_0x8;
      memcpy(*(void **)puVar9,param_4,uVar8 * 4);
      memcpy((void *)(*(int *)puVar9 + uVar8 * 4),param_5,(uVar5 - uVar8) * 4);
      local_28 = 0;
      if (*puVar13 != 0) {
        do {
          uVar5 = *(uint *)(*(int *)puVar9 + local_28 * 4);
          if ((uVar5 < *(uint *)(*(int *)&this->field_0x8 + 8)) &&
             (pbVar1 = *(byte **)(*(int *)(*(int *)&this->field_0x8 + 0x14) + uVar5 * 4),
             pbVar1 != (byte *)0x0)) {
            if ((*(int *)(pbVar1 + 4) == *(int *)(*(int *)&this->field_0x8 + 0x88)) &&
               ((*pbVar1 & 0x80) != 0)) {
              *(int *)(pbVar1 + 0x5c) = *(int *)(pbVar1 + 0x5c) + 1;
              pCVar2 = *(CBaseProgram **)&this->field_0x8;
              uVar5 = CBaseProgram::AddArgument
                                (pCVar2,*(uint *)pCVar2[3].pad_0x0,0,0,
                                 (double)CONCAT44(unaff_EDI,
                                                  (int)((ulonglong)
                                                        *(undefined8 *)
                                                         (*(int *)(*(int *)((int)&pCVar2->field_0x10
                                                                           + 4) +
                                                                  *(int *)(*(int *)puVar9 +
                                                                          local_28 * 4) * 4) + 0x20)
                                                       >> 0x20)));
              *(uint *)(*(int *)puVar9 + local_28 * 4) = uVar5;
              iVar10 = *(int *)(*(int *)puVar9 + local_28 * 4);
              if (iVar10 == -1) goto LAB_10159cd7;
              *(undefined4 *)
               (*(int *)(*(int *)(*(int *)&this->field_0x8 + 0x14) + iVar10 * 4) + 0x30) =
                   *(undefined4 *)(pbVar1 + 0x30);
            }
            else {
              *(int *)(pbVar1 + 0x5c) = *(int *)(pbVar1 + 0x5c) + 1;
            }
          }
          local_28 = local_28 + 1;
        } while (local_28 < *puVar13);
      }
      local_20 = 0;
      if (uVar12 != 0) {
        do {
          local_28 = 0;
          if (((param_3 != (uint *)0x0) &&
              (pCVar6 = (CCompiler *)param_3[local_20], pCVar6 != (CCompiler *)0xffffffff)) &&
             ((*(CCompiler **)(*(int *)&this->field_0x8 + 8) <= pCVar6 ||
              (local_28 = *(int *)(*(int *)(*(int *)&this->field_0x8 + 0x14) + (int)pCVar6 * 4),
              local_28 == 0)))) {
            Error(pCVar6,(CNode *)this,0,(char *)0x0,"internal error: result register invalid");
            goto LAB_10159cd7;
          }
          uVar5 = CBaseProgram::AddArgument
                            (*(CBaseProgram **)&this->field_0x8,
                             *(uint *)&(*(CBaseProgram **)&this->field_0x8)[3].field_0x10,0,0,
                             (double)((ulonglong)unaff_EDI << 0x20));
          if (((uVar5 == 0xffffffff) || (*(uint *)(*(int *)&this->field_0x8 + 8) <= uVar5)) ||
             (puVar13 = *(uint **)(*(int *)(*(int *)&this->field_0x8 + 0x14) + uVar5 * 4),
             puVar13 == (uint *)0x0)) goto LAB_10159cd7;
          puVar13[0x12] = (uint)local_10[0];
          *puVar13 = param_6;
          puVar13[4] = local_20;
          if ((param_6 & 0xe000000) == 0) {
            *puVar13 = *(uint *)((int)&this->field_0x60 + 4) | param_6;
          }
          puVar13[5] = *(uint *)&this->field_0x30;
          puVar13[6] = *(uint *)((int)&this->field_0x30 + 4);
          *(uint *)(*(int *)&this_00->field_0x10 + local_20 * 4) = uVar5;
          if (param_3 != (uint *)0x0) {
            param_3[local_20] = uVar5;
          }
          if (local_28 != 0) {
            puVar13[0xc] = *(uint *)(local_28 + 0x30);
            puVar13[0x18] = *(uint *)(local_28 + 0x60);
            puVar13[0x19] = *(uint *)(local_28 + 100);
          }
          if (puVar13[0xc] != 0xffffffff) {
            pCVar6 = *(CCompiler **)&this->field_0x18;
            *(undefined4 *)(pCVar6->pad_0x0 + puVar13[0xc] * 4) =
                 *(undefined4 *)(*(int *)&this_00->field_0x10 + local_20 * 4);
            if (puVar13[0x18] == 0) {
              Error(pCVar6,(CNode *)this,0,(char *)0x0,
                    "internal error: argument missing context (A%u)",uVar5);
            }
          }
          local_20 = local_20 + 1;
        } while (local_20 < uVar12);
        local_10[0] = (int *)&this_00->field_0x10;
        uVar5 = 0;
        do {
          EvalRange(this,*(uint *)(*local_10[0] + uVar5 * 4),(_D3DXRANGE *)0x0);
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar12);
      }
      uVar5 = uVar12;
      if ((*(byte *)((int)&this->field_0x10 + 4) & 4) == 0) {
        iVar10 = CInstruction::IsFlowControl(this_00);
        uVar5 = extraout_EDX_01;
        if (iVar10 == 0) {
          local_24 = 0;
          uVar8 = 0;
          uVar5 = extraout_EDX_01;
          if (extraout_EDX_01 != 0) {
            do {
              uVar15 = *(uint *)(*(int *)&this_00->field_0x10 + local_24 * 4);
              uVar8 = local_24;
              if ((**(byte **)(*(int *)(*(int *)&this->field_0x8 + 0x14) + uVar15 * 4) & 0x40) != 0)
              break;
              lVar11 = EvalValue(this,uVar15,(double *)&local_14);
              uVar5 = uVar12;
              if (lVar11 < 0) break;
              uVar8 = local_24 + 1;
              local_24 = uVar8;
            } while (uVar8 < uVar12);
          }
          if (uVar8 == uVar5) {
            local_20 = 0;
            *(uint *)this_00->pad_0x0 = uVar5 & 0xfffff | 0x10000000;
            *(undefined4 *)(this_00->pad_0x0 + 4) = *(undefined4 *)((int)&this_00->field_0x8 + 4);
            if (uVar5 != 0) {
              do {
                pCVar2 = *(CBaseProgram **)&this->field_0x8;
                uVar5 = CBaseProgram::AddArgument
                                  (pCVar2,*(uint *)pCVar2[3].pad_0x0,0,0,
                                   (double)CONCAT44(unaff_EDI,
                                                    (int)((ulonglong)
                                                          *(undefined8 *)
                                                           (*(int *)(*(int *)((int)&pCVar2->
                                                  field_0x10 + 4) +
                                                  *(int *)(*(int *)&this_00->field_0x10 +
                                                          local_20 * 4) * 4) + 0x20) >> 0x20)));
                *(uint *)(*(int *)&this_00->field_0x8 + local_20 * 4) = uVar5;
                if (*(int *)(*(int *)&this_00->field_0x8 + local_20 * 4) == -1) goto LAB_10159cd7;
                local_20 = local_20 + 1;
                uVar5 = uVar12;
              } while (local_20 < uVar12);
            }
          }
        }
      }
      uVar15 = 0;
      uVar8 = *(uint *)this_00->pad_0x0 & 0xfff00000;
      if (uVar8 < 0x20500001) {
        if (uVar8 == 0x20500000) goto LAB_10159c72;
        if (uVar8 == 0x10000000) {
          if (uVar5 != 0) {
            do {
              iVar10 = *(int *)(*(int *)&this->field_0x8 + 0x14);
              puVar13 = *(uint **)(iVar10 + *(int *)(*(int *)&this_00->field_0x10 + uVar15 * 4) * 4)
              ;
              uVar5 = *(uint *)(*(int *)&this_00->field_0x8 + uVar15 * 4);
              puVar3 = *(uint **)(iVar10 + uVar5 * 4);
              puVar13[0xd] = uVar5;
              *puVar13 = *puVar13 | *puVar3;
              uVar15 = uVar15 + 1;
              *(undefined8 *)(puVar13 + 8) = *(undefined8 *)(puVar3 + 8);
              *(undefined8 *)(puVar13 + 10) = *(undefined8 *)(puVar3 + 10);
            } while (uVar15 < uVar12);
          }
        }
        else if (uVar8 == 0x10100000) {
          if (uVar5 != 0) {
            do {
              iVar10 = *(int *)(*(int *)&this->field_0x8 + 0x14);
              puVar13 = *(uint **)(iVar10 + *(int *)(*(int *)&this_00->field_0x10 + uVar15 * 4) * 4)
              ;
              *puVar13 = *puVar13 |
                         **(uint **)(iVar10 + *(int *)(*(int *)&this_00->field_0x8 + uVar15 * 4) * 4
                                    ) & 2;
              uVar15 = uVar15 + 1;
            } while (uVar15 < uVar12);
          }
        }
        else {
          if ((uVar8 == 0x20000000) || (uVar8 == 0x20100000)) goto LAB_10159c72;
          if ((uVar8 == 0x20400000) && (uVar5 != 0)) {
            do {
              iVar10 = *(int *)(*(int *)&this->field_0x8 + 0x14);
              puVar13 = *(uint **)(iVar10 + *(int *)(*(int *)&this_00->field_0x10 + uVar15 * 4) * 4)
              ;
              *puVar13 = *puVar13 |
                         **(uint **)(iVar10 + *(int *)(*(int *)&this_00->field_0x8 +
                                                      (*(int *)((int)&this_00->field_0x8 + 4) +
                                                      uVar15) * 4) * 4) &
                         **(uint **)(iVar10 + *(int *)(*(int *)&this_00->field_0x8 + uVar15 * 4) * 4
                                    ) & 2;
              uVar15 = uVar15 + 1;
            } while (uVar15 < uVar12);
          }
        }
      }
      else if ((uVar8 == 0x20700000) || (uVar8 == 0x20800000)) {
LAB_10159c72:
        if (uVar5 != 0) {
          do {
            iVar10 = *(int *)(*(int *)&this->field_0x8 + 0x14);
            puVar13 = *(uint **)(iVar10 + *(int *)(*(int *)&this_00->field_0x10 + uVar15 * 4) * 4);
            uVar5 = **(uint **)(iVar10 + *(int *)(*(int *)&this_00->field_0x8 +
                                                 (*(int *)((int)&this_00->field_0x8 + 4) + uVar15) *
                                                 4) * 4) &
                    **(uint **)(iVar10 + *(int *)(*(int *)&this_00->field_0x8 + uVar15 * 4) * 4);
            if ((uVar5 & 1) == 0) {
              if ((uVar5 & 2) != 0) {
                *puVar13 = *puVar13 | 2;
              }
            }
            else {
              *puVar13 = *puVar13 | 0x17;
            }
            uVar15 = uVar15 + 1;
          } while (uVar15 < uVar12);
        }
      }
      else if (uVar8 == 0x30000000) {
        if (uVar5 != 0) {
          do {
            iVar10 = *(int *)(*(int *)&this->field_0x8 + 0x14);
            iVar4 = *(int *)((int)&this_00->field_0x8 + 4);
            puVar13 = *(uint **)(iVar10 + *(int *)(*(int *)&this_00->field_0x10 + uVar15 * 4) * 4);
            uVar5 = **(uint **)(iVar10 + *(int *)(*(int *)&this_00->field_0x8 +
                                                 (uVar15 + iVar4 * 2) * 4) * 4) &
                    **(uint **)(iVar10 + *(int *)(*(int *)&this_00->field_0x8 + (iVar4 + uVar15) * 4
                                                 ) * 4);
            if ((uVar5 & 1) == 0) {
              if ((uVar5 & 2) != 0) {
                *puVar13 = *puVar13 | 2;
              }
            }
            else {
              *puVar13 = *puVar13 | 0x17;
            }
            uVar15 = uVar15 + 1;
          } while (uVar15 < uVar12);
        }
      }
      else if (uVar8 == 0x50000000) {
        local_10[0] = *(int **)(*(int *)&this->field_0x8 + 0x14);
        if (uVar5 != 0) {
          piVar16 = (int *)(*(int *)&this_00->field_0x8 + *(int *)((int)&this_00->field_0x8 + 4) * 4
                           );
          do {
            if ((*(uint *)local_10[0][*(int *)(*(int *)&this_00->field_0x8 + uVar15 * 4)] &
                 *(uint *)local_10[0][*piVar16] & 2) == 0) break;
            piVar16 = piVar16 + 1;
            uVar15 = uVar15 + 1;
          } while (uVar15 < uVar5);
        }
        if (uVar15 == uVar5) {
          *(uint *)local_10[0][**(int **)&this_00->field_0x10] =
               *(uint *)local_10[0][**(int **)&this_00->field_0x10] | 2;
        }
      }
      *(CNode **)((int)&this_00->field_0x38 + 4) = param_1;
      *(undefined4 *)&this_00->field_0x38 = *(undefined4 *)&this->field_0x38;
      goto LAB_10159cd7;
    }
    local_14 = (CCompiler *)0xffffffff;
    local_10[0] = (int *)0xffffffff;
    lVar11 = EmitInst(this,param_1,0x20500001,(uint *)&local_14,param_4,param_5,param_6 & 0x40);
    if ((lVar11 < 0) ||
       (lVar11 = EmitInst(this,param_1,0x20500001,(uint *)local_10,param_4 + 1,param_5 + 1,
                          param_6 & 0x40), lVar11 < 0)) goto LAB_10159cd7;
    param_5 = (uint *)local_10;
    param_4 = (uint *)&local_14;
    uVar17 = 0x20400001;
  }
  EmitInst(this,param_1,uVar17,param_3,param_4,param_5,param_6);
LAB_10159cd7:
  lVar11 = __security_check_cookie((uint)local_8 ^ (uint)(local_10 + 3));
  return lVar11;
}

// ==========================================================================
// D3DXShader::CCompiler::ApplyType
// Address: 10159cee   Size: 124 bytes
// Mangled: ?ApplyType@CCompiler@D3DXShader@@IAEJPAVCNode@2@PAII@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CCompiler::ApplyType(class D3DXShader::CNode *,unsigned
   int *,unsigned int) */

long __thiscall
D3DXShader::CCompiler::ApplyType(CCompiler *this,CNode *param_1,uint *param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  ulong *puVar3;
  long lVar4;
  uint uVar5;
  CD3DXNEW *unaff_EBX;
  uint *puVar6;
  uint unaff_ESI;
  
  puVar3 = operator_new(unaff_ESI,unaff_EBX);
  if (puVar3 == (ulong *)0x0) {
    lVar4 = -0x7ff8fff2;
  }
  else {
    uVar5 = GetTypeFlags(this,param_1,puVar3);
    if (uVar5 != 0) {
      puVar6 = puVar3;
      do {
        puVar1 = *(uint **)(*(int *)(*(int *)&this->field_0x8 + 0x14) +
                           *(int *)(((int)param_2 - (int)puVar3) + (int)puVar6) * 4);
        uVar2 = *puVar6;
        puVar6 = puVar6 + 1;
        *puVar1 = *puVar1 | uVar2;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    BasePrivate::Delete(puVar3);
    lVar4 = 0;
  }
  return lVar4;
}

// ==========================================================================
// D3DXShader::CCompiler::GetTypeFlags
// Address: 10159d70   Size: 309 bytes
// Mangled: ?GetTypeFlags@CCompiler@D3DXShader@@IAEIPAVCNode@2@PAK@Z
// ==========================================================================
/* protected: unsigned int __thiscall D3DXShader::CCompiler::GetTypeFlags(class D3DXShader::CNode
   *,unsigned long *) */

uint __thiscall D3DXShader::CCompiler::GetTypeFlags(CCompiler *this,CNode *param_1,ulong *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  CNode *pCVar5;
  
  if (param_1 == (CNode *)0x0) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 4);
  uVar4 = 0;
  uVar3 = 0;
  if (iVar1 == 1) {
    do {
      if (*(int *)(param_1 + 4) != 1) {
        uVar4 = GetTypeFlags(this,param_1,param_2 + uVar3);
        return uVar3 + uVar4;
      }
      uVar4 = GetTypeFlags(this,*(CNode **)(param_1 + 8),param_2 + uVar3);
      param_1 = *(CNode **)(param_1 + 0xc);
      uVar3 = uVar3 + uVar4;
    } while (param_1 != (CNode *)0x0);
    return uVar3;
  }
  if (iVar1 == 6) {
    pCVar5 = *(CNode **)(param_1 + 0x18);
  }
  else {
    if (iVar1 == 8) {
      if (*(int *)(param_1 + 0x14) == 0) {
        return 0;
      }
      do {
        uVar2 = GetTypeFlags(this,*(CNode **)(param_1 + 0x10),param_2 + uVar3);
        uVar3 = uVar3 + uVar2;
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(param_1 + 0x14));
      return uVar3;
    }
    if (iVar1 == 9) {
      uVar3 = *(int *)(param_1 + 0x1c) * *(int *)(param_1 + 0x18);
      switch(*(undefined4 *)(param_1 + 0x14)) {
      case 0:
        uVar4 = 0x17;
        break;
      case 1:
      case 5:
        uVar4 = 2;
        break;
      case 2:
      case 6:
        uVar4 = 0x2000002;
        break;
      case 3:
      case 7:
        uVar4 = 0x4000002;
        break;
      case 4:
      case 8:
        uVar4 = 0x8000002;
        break;
      case 10:
        uVar4 = 0x2000000;
        break;
      case 0xb:
        uVar4 = 0x4000000;
        break;
      case 0xc:
        uVar4 = 0x8000000;
      }
      if ((*(byte *)((int)&this->field_0x10 + 4) & 0x20) != 0) {
        uVar4 = uVar4 & 0xf3ffffff | 0x2000000;
      }
      if (uVar3 != 0) {
        for (uVar2 = uVar3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *param_2 = uVar4;
          param_2 = param_2 + 1;
        }
      }
      return uVar3;
    }
    if (iVar1 != 0xb) {
      Error(this,(CNode *)this,0,(char *)0x0,"internal error: unknown node");
      return 0;
    }
    pCVar5 = *(CNode **)(param_1 + 0x20);
  }
  uVar3 = GetTypeFlags(this,pCVar5,param_2);
  return uVar3;
}

// ==========================================================================
// D3DXShader::CCompiler::Vectorize
// Address: 10159ee2   Size: 226 bytes
// Mangled: ?Vectorize@CCompiler@D3DXShader@@IAEJPAVCNode@2@PAIIHH00@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CCompiler::Vectorize(class D3DXShader::CNode *,unsigned
   int *,unsigned int,int,int,class D3DXShader::CNode *,class D3DXShader::CNode *) */

long __thiscall
D3DXShader::CCompiler::Vectorize
          (CCompiler *this,CNode *param_1,uint *param_2,uint param_3,int param_4,int param_5,
          CNode *param_6,CNode *param_7)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  uint local_8;
  
  if (param_1 == (CNode *)0x0) {
    lVar3 = 0;
  }
  else {
    local_8 = 0;
    if ((param_3 < *(uint *)(*(int *)&this->field_0x8 + 4)) &&
       (iVar1 = *(int *)(*(int *)&this->field_0x8 + 0x10), *(int *)(iVar1 + param_3 * 4) != 0)) {
      uVar4 = CBaseProgram::CopyPool
                        (*(CBaseProgram **)&this->field_0x8,*(CPool **)(iVar1 + param_3 * 4));
      if ((uVar4 < *(uint *)(*(int *)&this->field_0x8 + 4)) &&
         (iVar1 = *(int *)(*(int *)(*(int *)&this->field_0x8 + 0x10) + uVar4 * 4), iVar1 != 0)) {
        uVar2 = *(uint *)(iVar1 + 4);
        uVar5 = uVar2 | 0x40;
        *(uint *)(iVar1 + 4) = uVar5;
        if (((byte)uVar5 & 0x90) == 0x10) {
          if (((uVar2 & 0x200) != 0) && ((*(uint *)(*(int *)&this->field_0x8 + 0x70) & 0x200) != 0))
          {
            uVar5 = uVar2 | 0x440;
            *(uint *)(iVar1 + 4) = uVar5;
          }
          if (((uVar5 & 0x200) == 0) && ((*(uint *)(*(int *)&this->field_0x8 + 0x70) & 0x400) != 0))
          {
            *(uint *)(iVar1 + 4) = uVar5 | 0x100400;
          }
        }
        lVar3 = VectorizeVar(this,param_1,param_2,uVar4,param_4,param_5,param_6,&local_8,param_6,
                             param_7,(uint *)0x0);
      }
      else {
        lVar3 = -0x7ff8fff2;
      }
    }
    else {
      lVar3 = -0x7fffbffb;
    }
  }
  return lVar3;
}

// ==========================================================================
// D3DXShader::CCompiler::VectorizeVar
// Address: 10159fca   Size: 643 bytes
// Mangled: ?VectorizeVar@CCompiler@D3DXShader@@IAEJPAVCNode@2@PAIIHH01001@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CCompiler::VectorizeVar(class D3DXShader::CNode *,unsigned
   int *,unsigned int,int,int,class D3DXShader::CNode *,unsigned int *,class D3DXShader::CNode
   *,class D3DXShader::CNode *,unsigned int *) */

long __thiscall
D3DXShader::CCompiler::VectorizeVar
          (CCompiler *this,CNode *param_1,uint *param_2,uint param_3,int param_4,int param_5,
          CNode *param_6,uint *param_7,CNode *param_8,CNode *param_9,uint *param_10)

{
  char *pcVar1;
  char cVar2;
  uchar uVar3;
  int iVar4;
  CBaseProgram *this_00;
  undefined4 *puVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  uchar *puVar10;
  char *pcVar11;
  size_t sVar12;
  undefined4 local_30;
  uint local_2c;
  uint local_24;
  uint local_20;
  uint *local_1c;
  uchar *local_18;
  uchar *local_14;
  uchar *local_10;
  CCompiler *local_c;
  uint local_8;
  
  local_20 = 0;
  local_24 = 0;
  uVar9 = 0;
  if (param_1 != (CNode *)0x0) {
    if ((param_4 == 0) && (param_8 != (CNode *)0x0)) {
      local_1c = &local_24;
      param_4 = 1;
    }
    else {
      local_1c = param_7;
      param_8 = param_6;
    }
    local_c = this;
    if (((param_5 == 0) && (param_9 != (CNode *)0x0)) && (*(int *)((int)&this->field_0x80 + 4) == 0)
       ) {
      local_8 = param_3;
      iVar6 = param_5;
      do {
        iVar4 = *(int *)(param_9 + 8);
        local_18 = (uchar *)0x0;
        local_14 = (uchar *)0x0;
        puVar10 = (uchar *)0x0;
        if (*(int *)(iVar4 + 4) == 0x11) {
          puVar10 = *(uchar **)(*(int *)(iVar4 + 0x14) + 0x18);
          local_10 = puVar10;
          if (*(int *)(iVar4 + 0x10) != 0) {
            iVar6 = _D3DXGetTargetDescByName_12
                              (*(byte **)(*(int *)(iVar4 + 0x10) + 0x18),0,&local_30);
            if (-1 < iVar6) {
              if (*(uint *)&this->field_0x10 == local_2c) {
                local_18 = local_10;
              }
              else if ((*(uint *)&this->field_0x10 & 0xffff0000) == local_2c) {
                local_14 = local_10;
              }
            }
            puVar10 = (uchar *)0x0;
          }
          iVar6 = param_5;
        }
        param_9 = *(CNode **)(param_9 + 0xc);
        if (local_14 != (uchar *)0x0) {
          puVar10 = local_14;
        }
        if (local_18 != (uchar *)0x0) {
          puVar10 = local_18;
        }
        local_18 = puVar10;
        if (puVar10 != (uchar *)0x0) {
          this_00 = *(CBaseProgram **)&this->field_0x8;
          if ((*(uint *)(this_00->pad_0x0 + 4) <= local_8) ||
             (*(int *)(*(int *)&this_00->field_0x10 + local_8 * 4) == 0)) {
            return -0x7fffbffb;
          }
          local_8 = CBaseProgram::CopyPool
                              (this_00,*(CPool **)(*(int *)&this_00->field_0x10 + local_8 * 4));
          if ((*(uint *)(*(int *)&this->field_0x8 + 4) <= local_8) ||
             (puVar5 = *(undefined4 **)(*(int *)(*(int *)&this->field_0x8 + 0x10) + local_8 * 4),
             puVar5 == (undefined4 *)0x0)) {
            return -0x7ff8fff2;
          }
          uVar9 = puVar5[1];
          if ((uVar9 & 0x800) == 0) {
            uVar8 = uVar9 | 0x840;
            *puVar5 = puVar10;
            puVar5[1] = uVar8;
            if (((byte)uVar8 & 0x90) == 0x10) {
              if (((uVar9 & 0x200) != 0) &&
                 ((*(uint *)(*(int *)&local_c->field_0x8 + 0x70) & 0x200) != 0)) {
                uVar8 = uVar9 | 0xc40;
                puVar5[1] = uVar8;
              }
              if (((uVar8 & 0x200) == 0) &&
                 ((*(uint *)(*(int *)&local_c->field_0x8 + 0x70) & 0x400) != 0)) {
                puVar5[1] = uVar8 | 0x100400;
              }
            }
          }
          else {
            pcVar11 = (char *)*puVar5;
            pcVar1 = pcVar11 + 1;
            do {
              cVar2 = *pcVar11;
              pcVar11 = pcVar11 + 1;
            } while (cVar2 != '\0');
            sVar12 = (int)pcVar11 - (int)pcVar1;
            local_14 = local_18;
            do {
              uVar3 = *local_14;
              local_14 = local_14 + 1;
            } while (uVar3 != '\0');
            local_14 = local_14 + -(int)(local_18 + 1);
            local_10 = D3DXCore::CAlloc::Alloc
                                 (*(CAlloc **)local_c->pad_0x0,(uint)(local_14 + sVar12 + 3),4);
            if (local_10 == (uchar *)0x0) {
              return -0x7ff8fff2;
            }
            memcpy(local_10,(void *)*puVar5,sVar12);
            (local_10 + sVar12)[0] = ';';
            (local_10 + sVar12)[1] = ' ';
            memcpy(local_10 + sVar12 + 2,local_18,(size_t)local_14);
            (local_14 + (int)local_10)[sVar12 + 2] = '\0';
            *puVar5 = local_10;
          }
          iVar6 = 1;
          param_5 = 1;
          this = local_c;
        }
      } while (param_9 != (CNode *)0x0);
      param_5 = iVar6;
      param_3 = local_8;
    }
    else {
    }
    lVar7 = VectorizeType(this,param_1,param_2,param_3,param_4,param_5,param_8,local_1c,&local_20);
    if (lVar7 < 0) {
      return lVar7;
    }
    uVar9 = local_20;
  }
  if (param_10 != (uint *)0x0) {
    *param_10 = uVar9;
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CCompiler::VectorizeType
// Address: 1015a253   Size: 545 bytes
// Mangled: ?VectorizeType@CCompiler@D3DXShader@@IAEJPAVCNode@2@PAIIHH011@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CCompiler::VectorizeType(class D3DXShader::CNode
   *,unsigned int *,unsigned int,int,int,class D3DXShader::CNode *,unsigned int *,unsigned int *) */

long __thiscall
D3DXShader::CCompiler::VectorizeType
          (CCompiler *this,CNode *param_1,uint *param_2,uint param_3,int param_4,int param_5,
          CNode *param_6,uint *param_7,uint *param_8)

{
  uint *puVar1;
  int iVar2;
  CNode *pCVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  uint local_1c;
  undefined4 local_18;
  uint local_14;
  CCompiler *local_10;
  uint local_c;
  uint local_8;
  
  uVar6 = 0;
  local_18 = 0;
  local_8 = 0;
  local_10 = (CCompiler *)&local_18;
  if (param_7 != (uint *)0x0) {
    local_10 = (CCompiler *)param_7;
  }
  uVar5 = 0;
  if (param_1 == (CNode *)0x0) goto LAB_1015a462;
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 1) {
    lVar4 = VectorizeType(this,*(CNode **)(param_1 + 8),param_2,param_3,param_4,param_5,param_6,
                          (uint *)local_10,&local_14);
    if (lVar4 < 0) {
      return lVar4;
    }
    lVar4 = VectorizeType(this,*(CNode **)(param_1 + 0xc),param_2 + local_14,param_3,param_4,param_5
                          ,param_6,(uint *)local_10,&local_1c);
    if (lVar4 < 0) {
      return lVar4;
    }
    uVar5 = local_1c + local_14;
    goto LAB_1015a462;
  }
  if (iVar2 == 6) {
    iVar2 = VectorizeType(this,*(CNode **)(param_1 + 0x18),param_2,param_3,param_4,param_5,param_6,
                          (uint *)local_10,&local_8);
    goto LAB_1015a347;
  }
  if (iVar2 == 8) {
    local_14 = param_5;
    if (param_5 == 0) {
      pCVar3 = param_1;
      do {
        if (*(int *)(pCVar3 + 4) != 8) {
          if ((*(int *)(pCVar3 + 4) == 9) && (*(int *)(pCVar3 + 0x10) == 3)) {
            param_3 = CBaseProgram::AddPool
                                (*(CBaseProgram **)&this->field_0x8,"s",0x2d1,0xffffffff,
                                 (uint)local_10);
            local_14 = 1;
          }
          break;
        }
        pCVar3 = *(CNode **)(pCVar3 + 0x10);
      } while (pCVar3 != (CNode *)0x0);
    }
    uVar5 = local_8;
    local_c = param_3;
    if (*(int *)(param_1 + 0x14) != 0) {
      do {
        lVar4 = VectorizeType(this,*(CNode **)(param_1 + 0x10),param_2 + local_8,local_c,param_4,
                              local_14,param_6,(uint *)local_10,&local_1c);
        if (lVar4 < 0) {
          return lVar4;
        }
        uVar5 = local_8 + local_1c;
        uVar6 = uVar6 + 1;
        local_8 = uVar5;
      } while (uVar6 < *(uint *)(param_1 + 0x14));
    }
    goto LAB_1015a462;
  }
  if (iVar2 == 9) {
    if (*(int *)(param_1 + 0x10) == 3) {
      if (param_5 == 0) {
        param_3 = CBaseProgram::AddPool
                            (*(CBaseProgram **)&this->field_0x8,"s",0x2d1,0xffffffff,(uint)local_10)
        ;
      }
      else {
        puVar1 = (uint *)(*(int *)(*(int *)&(*(CBaseProgram **)&this->field_0x8)->field_0x10 +
                                  param_3 * 4) + 4);
        *puVar1 = *puVar1 | 0x80;
      }
    }
    iVar2 = VectorizeBase(this,*(_D3DXTYPE_TEMPLATE *)(param_1 + 0x10),*(uint *)(param_1 + 0x18),
                          *(uint *)(param_1 + 0x1c),*(ulong *)(param_1 + 0x20),param_2,param_3,
                          (uint *)local_10,param_6,&local_8);
LAB_1015a347:
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  else {
    if (iVar2 == 0xb) {
      iVar2 = VectorizeVar(this,*(CNode **)(param_1 + 0x20),param_2,param_3,param_4,param_5,param_6,
                           (uint *)local_10,*(CNode **)(param_1 + 0x2c),*(CNode **)(param_1 + 0x30),
                           &local_8);
      goto LAB_1015a347;
    }
    Error(local_10,(CNode *)this,0,(char *)0x0,"internal error: unknown node");
  }
  uVar5 = local_8;
LAB_1015a462:
  if (param_8 != (uint *)0x0) {
    *param_8 = uVar5;
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CCompiler::VectorizeBase
// Address: 1015a47a   Size: 413 bytes
// Mangled: ?VectorizeBase@CCompiler@D3DXShader@@IAEJW4_D3DXTYPE_TEMPLATE@2@IIKPAII1PAVCNode@2@1@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CCompiler::VectorizeBase(enum
   D3DXShader::_D3DXTYPE_TEMPLATE,unsigned int,unsigned int,unsigned long,unsigned int *,unsigned
   int,unsigned int *,class D3DXShader::CNode *,unsigned int *) */

long __thiscall
D3DXShader::CCompiler::VectorizeBase
          (CCompiler *this,_D3DXTYPE_TEMPLATE param_1,uint param_2,uint param_3,ulong param_4,
          uint *param_5,uint param_6,uint *param_7,CNode *param_8,uint *param_9)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint local_28;
  uint *local_20;
  int local_18;
  uint *local_14;
  uint *local_10;
  
  uVar10 = param_2 * param_3;
  if (uVar10 != 0) {
    if ((param_1 == 2) && ((param_4 & 0x400) == 0)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    uVar9 = param_2;
    if (!bVar2) {
      uVar9 = param_3;
      param_3 = param_2;
    }
    uVar3 = uVar9 + 3 >> 2;
    iVar4 = param_3 * uVar3;
    if ((*(uint *)(*(int *)&this->field_0x8 + 4) <= param_6) ||
       (iVar6 = *(int *)(*(int *)(*(int *)&this->field_0x8 + 0x10) + param_6 * 4), iVar6 == 0)) {
      return -0x7fffbffb;
    }
    iVar1 = *(int *)(iVar6 + 0x10);
    iVar5 = iVar4 + iVar1;
    *(int *)(iVar6 + 0x10) = iVar5;
    if ((*(byte *)(iVar6 + 4) & 0x40) != 0) {
      *(int *)(iVar6 + 8) = iVar5;
    }
    if (param_3 != 0) {
      local_18 = 0;
      local_14 = param_5;
      local_28 = param_3;
      do {
        if (uVar9 != 0) {
          uVar8 = 0;
          local_10 = local_14;
          local_20 = param_5;
          do {
            iVar6 = *(int *)&this->field_0x8;
            if (bVar2) {
              uVar7 = *local_20;
              if (uVar7 < *(uint *)(iVar6 + 8)) {
code_r0x1015a56e:
                iVar6 = *(int *)(*(int *)(iVar6 + 0x14) + uVar7 * 4);
              }
              else {
                iVar6 = 0;
              }
              if (iVar6 != 0) {
                *(uint *)(iVar6 + 4) = param_6;
                iVar5 = local_18 + (uVar8 >> 2);
                *(int *)(iVar6 + 0xc) = iVar1 + iVar5;
                *(CNode **)(iVar6 + 0x68) = param_8;
                *(uint *)(iVar6 + 0x10) = uVar8 & 3;
                *(uint *)(iVar6 + 0x70) = *param_7 + iVar5 * 4 + (uVar8 & 3);
              }
            }
            else {
              uVar7 = *local_10;
              if (uVar7 < *(uint *)(iVar6 + 8)) goto code_r0x1015a56e;
            }
            uVar8 = uVar8 + 1;
            local_20 = local_20 + param_3;
            local_10 = local_10 + 1;
          } while (uVar8 < uVar9);
        }
        local_18 = local_18 + uVar3;
        param_5 = param_5 + 1;
        local_14 = local_14 + uVar9;
        local_28 = local_28 - 1;
      } while (local_28 != 0);
    }
    *param_7 = *param_7 + iVar4 * 4;
  }
  if (param_9 != (uint *)0x0) {
    *param_9 = uVar10;
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CCompiler::VectorizeDefaults
// Address: 1015a61d   Size: 352 bytes
// Mangled: ?VectorizeDefaults@CCompiler@D3DXShader@@IAEJPAVCNode@2@@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CCompiler::VectorizeDefaults(class D3DXShader::CNode *) */

long __thiscall D3DXShader::CCompiler::VectorizeDefaults(CCompiler *this,CNode *param_1)

{
  uint uVar1;
  uchar *puVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  CNode *pCVar7;
  CNode *local_c;
  
  iVar5 = *(int *)(param_1 + 0x14);
  if (((iVar5 == 0) || (*(int *)(param_1 + 0x28) == 0)) || (*(int *)(param_1 + 0x38) != 0)) {
LAB_1015a76d:
    lVar3 = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x34) = 0;
    uVar1 = 0;
    if (iVar5 != 0) {
      iVar6 = *(int *)(param_1 + 0x10) << 2;
      uVar1 = 0;
      do {
        uVar4 = *(int *)(*(int *)(*(int *)(*(int *)&this->field_0x8 + 0x14) +
                                 *(int *)(iVar6 + *(int *)&this->field_0x18) * 4) + 0x70) + 1;
        if (uVar1 < uVar4) {
          *(uint *)(param_1 + 0x34) = uVar4;
          uVar1 = uVar4;
        }
        iVar6 = iVar6 + 4;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    local_c = param_1 + 0x38;
    uVar4 = 0;
    pCVar7 = param_1 + 0x14;
    puVar2 = D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,uVar1 << 2,0x10);
    *(uchar **)(param_1 + 0x38) = puVar2;
    if (puVar2 != (uchar *)0x0) {
      puVar2 = D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,*(int *)(param_1 + 0x14) << 2,0x10);
      *(uchar **)(param_1 + 0x3c) = puVar2;
      if (puVar2 != (uchar *)0x0) {
        memset(*(void **)local_c,0,*(int *)(param_1 + 0x34) << 2);
        memset(*(void **)(param_1 + 0x3c),0,*(uint *)pCVar7 << 2);
        iVar5 = *(int *)(*(int *)(param_1 + 0x28) + 0x20);
        if (*(uint *)pCVar7 != 0) {
          do {
            if (iVar5 == 0) break;
            iVar6 = *(int *)(*(int *)(*(int *)&this->field_0x8 + 0x14) +
                            *(int *)(*(int *)&this->field_0x18 +
                                    (*(int *)(param_1 + 0x10) + uVar4) * 4) * 4);
            if ((*(byte *)(*(int *)(*(int *)(*(int *)&this->field_0x8 + 0x10) +
                                   *(int *)(iVar6 + 4) * 4) + 4) & 0x80) == 0) {
              *(int *)(*(int *)local_c + *(int *)(iVar6 + 0x70) * 4) = *(int *)(iVar5 + 8) + 0x10;
              *(int *)(*(int *)(param_1 + 0x3c) + *(int *)(iVar6 + 100) * 4) =
                   *(int *)(iVar5 + 8) + 0x10;
            }
            uVar4 = uVar4 + 1;
            iVar5 = *(int *)(iVar5 + 0xc);
          } while (uVar4 < *(uint *)pCVar7);
        }
        goto LAB_1015a76d;
      }
    }
    lVar3 = -0x7ff8fff2;
  }
  return lVar3;
}

// ==========================================================================
// D3DXShader::CCompiler::Unalias
// Address: 1015a783   Size: 312 bytes
// Mangled: ?Unalias@CCompiler@D3DXShader@@IAEJPAVCNode@2@PAII@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CCompiler::Unalias(class D3DXShader::CNode *,unsigned int
   *,unsigned int) */

long __thiscall
D3DXShader::CCompiler::Unalias(CCompiler *this,CNode *param_1,uint *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  CBaseProgram *this_00;
  bool bVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  undefined4 unaff_EDI;
  uint *puVar9;
  
  bVar4 = true;
  if (param_3 != 0) {
    uVar8 = param_3;
    puVar9 = param_2;
    bVar4 = true;
    do {
      iVar1 = *(int *)(*(int *)(*(int *)&this->field_0x8 + 0x14) + *puVar9 * 4);
      iVar2 = *(int *)(iVar1 + 0x34);
      while ((iVar2 != -1 && (*(int *)(iVar1 + 8) == -1))) {
        iVar3 = *(int *)(*(int *)(*(int *)&this->field_0x8 + 0x14) + *(int *)(iVar1 + 0x34) * 4);
        if (*(int *)(iVar3 + 0x60) == 0) {
          *(undefined4 *)(iVar3 + 0x60) = *(undefined4 *)(iVar1 + 0x60);
          *(undefined4 *)(iVar3 + 100) = *(undefined4 *)(iVar1 + 100);
        }
        *puVar9 = *(uint *)(iVar1 + 0x34);
        iVar2 = *(int *)(iVar3 + 0x34);
        iVar1 = iVar3;
      }
      if (((*(uint *)(*(int *)(*(int *)(*(int *)&this->field_0x8 + 0x10) + *(int *)(iVar1 + 4) * 4)
                     + 4) & 0x100) == 0) || (*(int *)(iVar1 + 8) != -1)) {
        bVar4 = false;
      }
      puVar9 = puVar9 + 1;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  if ((param_1 == (CNode *)0x0) || (!bVar4)) {
    lVar7 = 0;
  }
  else {
    uVar8 = 0;
    if (param_3 != 0) {
      do {
        this_00 = *(CBaseProgram **)&this->field_0x8;
        iVar1 = *(int *)(*(int *)((int)&this_00->field_0x10 + 4) + param_2[uVar8] * 4);
        uVar5 = CBaseProgram::AddArgument
                          (this_00,*(uint *)this_00[3].pad_0x0,0,0,
                           (double)CONCAT44(unaff_EDI,
                                            (int)((ulonglong)*(undefined8 *)(iVar1 + 0x20) >> 0x20))
                          );
        param_2[uVar8] = uVar5;
        if (uVar5 == 0xffffffff) {
          return -0x7ff8fff2;
        }
        uVar8 = uVar8 + 1;
        iVar2 = *(int *)(*(int *)(*(int *)&this->field_0x8 + 0x14) + uVar5 * 4);
        *(undefined4 *)(iVar2 + 0x60) = *(undefined4 *)(iVar1 + 0x60);
        *(undefined4 *)(iVar2 + 100) = *(undefined4 *)(iVar1 + 100);
      } while (uVar8 < param_3);
    }
    lVar6 = Vectorize(this,param_1,param_2,*(uint *)(*(int *)&this->field_0x8 + 0x78),1,1,
                      (CNode *)0x0,(CNode *)0x0);
    lVar7 = 0;
    if (lVar6 < 0) {
      lVar7 = lVar6;
    }
  }
  return lVar7;
}

// ==========================================================================
// D3DXShader::CCompiler::EvalRange_Mul
// Address: 1015a8c1   Size: 219 bytes
// Mangled: ?EvalRange_Mul@CCompiler@D3DXShader@@IAEXPAU_D3DXRANGE@2@00K@Z
// ==========================================================================
/* protected: void __thiscall D3DXShader::CCompiler::EvalRange_Mul(struct D3DXShader::_D3DXRANGE
   *,struct D3DXShader::_D3DXRANGE *,struct D3DXShader::_D3DXRANGE *,unsigned long) */

void __thiscall
D3DXShader::CCompiler::EvalRange_Mul
          (CCompiler *this,_D3DXRANGE *param_1,_D3DXRANGE *param_2,_D3DXRANGE *param_3,ulong param_4
          )

{
  int iVar1;
  uint uVar2;
  double dVar3;
  undefined4 local_34;
  undefined4 uStack_30;
  double local_2c [2];
  undefined1 local_1c [16];
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_1c + 0x18);
  uVar2 = 0;
  local_2c[0] = *(double *)param_3 * *(double *)param_2;
  local_2c[1] = *(double *)(param_3 + 8) * *(double *)param_2;
  dVar3 = *(double *)(param_3 + 8) * *(double *)(param_2 + 8);
  local_1c._8_4_ = SUB84(dVar3,0);
  local_1c._0_8_ = *(double *)param_3 * *(double *)(param_2 + 8);
  local_1c._12_4_ = (int)((ulonglong)dVar3 >> 0x20);
  *(undefined8 *)param_1 = this->field_0xa0;
  *(undefined8 *)(param_1 + 8) = this->field_0xa8;
  do {
    dVar3 = local_2c[uVar2];
    iVar1 = __isnan(dVar3);
    if (iVar1 != 0) {
      if ((param_4 & 0x40) != 0) {
        local_34 = SUB84(dVar3,0);
        uStack_30 = (undefined4)((ulonglong)dVar3 >> 0x20);
        *(undefined4 *)param_1 = local_34;
        *(undefined4 *)(param_1 + 4) = uStack_30;
        *(undefined4 *)(param_1 + 8) = local_34;
        *(undefined4 *)(param_1 + 0xc) = uStack_30;
        break;
      }
      dVar3 = 0.0;
      local_2c[uVar2] = 0.0;
    }
    if (dVar3 < *(double *)param_1) {
      *(double *)param_1 = dVar3;
    }
    if (*(double *)(param_1 + 8) <= dVar3 && dVar3 != *(double *)(param_1 + 8)) {
      *(double *)(param_1 + 8) = dVar3;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 4);
  __security_check_cookie(local_8 ^ (uint)(local_1c + 0x18));
  return;
}

// ==========================================================================
// D3DXShader::CCompiler::EvalValue
// Address: 1015a9a2   Size: 160 bytes
// Mangled: ?EvalValue@CCompiler@D3DXShader@@IAEJIPAN@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CCompiler::EvalValue(unsigned int,double *) */

long __thiscall D3DXShader::CCompiler::EvalValue(CCompiler *this,uint param_1,double *param_2)

{
  byte *pbVar1;
  int iVar2;
  long lVar3;
  double local_1c;
  double local_14;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  pbVar1 = *(byte **)(*(int *)(*(int *)&this->field_0x8 + 0x14) + param_1 * 4);
  if ((*pbVar1 & 0x80) == 0) {
    lVar3 = EvalRange(this,param_1,(_D3DXRANGE *)&local_1c);
    if ((((lVar3 < 0) || (local_1c != local_14)) || (iVar2 = __finite(local_1c), iVar2 == 0)) ||
       (param_2 == (double *)0x0)) goto LAB_1015aa32;
  }
  else {
    iVar2 = __finite(*(double *)(pbVar1 + 0x20));
    if ((iVar2 == 0) || (param_2 == (double *)0x0)) goto LAB_1015aa32;
    local_1c = *(double *)(pbVar1 + 0x20);
  }
  *param_2 = local_1c;
LAB_1015aa32:
  lVar3 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return lVar3;
}

// ==========================================================================
// D3DXShader::CCompiler::EvalRangeNoRecurse
// Address: 1015aa48   Size: 615 bytes
// Mangled: ?EvalRangeNoRecurse@CCompiler@D3DXShader@@IAEJIPAU_D3DXRANGE@2@@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CCompiler::EvalRangeNoRecurse(unsigned int,struct
   D3DXShader::_D3DXRANGE *) */

long __thiscall
D3DXShader::CCompiler::EvalRangeNoRecurse(CCompiler *this,uint param_1,_D3DXRANGE *param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  double dVar11;
  double dVar12;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  double local_20;
  double local_18;
  
  puVar1 = *(uint **)(*(int *)(*(int *)&this->field_0x8 + 0x14) + param_1 * 4);
  uVar2 = *puVar1;
  if ((uVar2 & 0x100) == 0) {
    if (-1 < (char)uVar2) {
      local_20 = (double)this->field_0xa8;
      local_18 = (double)this->field_0xa0;
      if ((uVar2 & 4) == 0) {
        uVar5 = SUB84(local_20,0);
        uVar8 = (undefined4)((ulonglong)local_20 >> 0x20);
        uVar6 = SUB84(local_18,0);
        uVar9 = (undefined4)((ulonglong)local_18 >> 0x20);
        if (0.0 <= local_20) {
          uVar2 = uVar2 | 4;
          *puVar1 = uVar2;
        }
      }
      else {
        dVar12 = 0.0;
        if (0.0 <= local_20) {
          dVar12 = local_20;
        }
        uVar5 = SUB84(dVar12,0);
        uVar8 = (undefined4)((ulonglong)dVar12 >> 0x20);
        dVar11 = 0.0;
        if (0.0 <= local_18) {
          dVar11 = local_18;
        }
        uVar6 = SUB84(dVar11,0);
        uVar9 = (undefined4)((ulonglong)dVar11 >> 0x20);
        local_20 = dVar12;
        local_18 = dVar11;
      }
      if ((uVar2 & 8) == 0) {
        if (local_18 <= 0.0) {
          uVar2 = uVar2 | 8;
          *puVar1 = uVar2;
        }
      }
      else {
        dVar12 = 0.0;
        if (local_20 <= 0.0) {
          dVar12 = local_20;
        }
        dVar11 = 0.0;
        if (local_18 <= 0.0) {
          dVar11 = local_18;
        }
        uVar5 = SUB84(dVar12,0);
        uVar8 = (undefined4)((ulonglong)dVar12 >> 0x20);
        uVar6 = SUB84(dVar11,0);
        uVar9 = (undefined4)((ulonglong)dVar11 >> 0x20);
        local_20 = dVar12;
        local_18 = dVar11;
      }
      if ((uVar2 & 0x10) == 0) {
        if ((-1.0 <= local_20) && (local_18 <= 1.0)) {
          *puVar1 = uVar2 | 0x10;
        }
      }
      else {
        dVar11 = -1.0;
        dVar12 = -1.0;
        if (-1.0 <= (double)CONCAT44(uVar8,uVar5)) {
          dVar12 = (double)CONCAT44(uVar8,uVar5);
        }
        if (-1.0 <= (double)CONCAT44(uVar9,uVar6)) {
          dVar11 = (double)CONCAT44(uVar9,uVar6);
        }
        local_20 = 1.0;
        if (dVar12 <= 1.0) {
          local_20 = dVar12;
        }
        local_18 = 1.0;
        if (dVar11 <= 1.0) {
          local_18 = dVar11;
        }
      }
      if ((local_20 == local_18) && (iVar3 = __finite(local_20), iVar3 != 0)) {
        uVar2 = *puVar1;
        uVar4 = uVar2 | 0x80;
        *puVar1 = uVar4;
        if ((local_20 == 0.0) || (local_20 == 1.0)) {
          uVar4 = uVar2 | 0x81;
          *puVar1 = uVar4;
        }
        if (ABS(local_20 - (double)(int)local_20) < 1e-06) {
          *puVar1 = uVar4 | 2;
        }
      }
      *puVar1 = *puVar1 | 0x100;
      *(double *)(puVar1 + 8) = local_20;
      *(double *)(puVar1 + 10) = local_18;
      if (param_2 != (_D3DXRANGE *)0x0) {
        local_50 = SUB84(local_20,0);
        *(undefined4 *)param_2 = local_50;
        uStack_4c = (undefined4)((ulonglong)local_20 >> 0x20);
        *(undefined4 *)(param_2 + 4) = uStack_4c;
        local_48 = SUB84(local_18,0);
        *(undefined4 *)(param_2 + 8) = local_48;
        uStack_44 = (undefined4)((ulonglong)local_18 >> 0x20);
        *(undefined4 *)(param_2 + 0xc) = uStack_44;
      }
      return -0x7fffbffb;
    }
    if (param_2 == (_D3DXRANGE *)0x0) {
      return 0;
    }
    uVar7 = *(undefined8 *)(puVar1 + 8);
    uVar10 = uVar7;
  }
  else {
    if (param_2 == (_D3DXRANGE *)0x0) {
      return 0;
    }
    uVar7 = *(undefined8 *)(puVar1 + 8);
    uVar10 = *(undefined8 *)(puVar1 + 10);
  }
  *(undefined8 *)param_2 = uVar7;
  *(undefined8 *)(param_2 + 8) = uVar10;
  return 0;
}

// ==========================================================================
// D3DXShader::CCompiler::EvalValueNoRecurse
// Address: 1015acb5   Size: 141 bytes
// Mangled: ?EvalValueNoRecurse@CCompiler@D3DXShader@@IAEJIPAN@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CCompiler::EvalValueNoRecurse(unsigned int,double *) */

long __thiscall
D3DXShader::CCompiler::EvalValueNoRecurse(CCompiler *this,uint param_1,double *param_2)

{
  byte *pbVar1;
  int iVar2;
  long lVar3;
  double local_14;
  double local_c;
  
  pbVar1 = *(byte **)(*(int *)(*(int *)&this->field_0x8 + 0x14) + param_1 * 4);
  if ((*pbVar1 & 0x80) == 0) {
    lVar3 = EvalRangeNoRecurse(this,param_1,(_D3DXRANGE *)&local_14);
    if (lVar3 < 0) {
      return lVar3;
    }
    if (local_14 != local_c) {
      return -0x7fffbffb;
    }
    iVar2 = __finite(local_14);
    if (iVar2 == 0) {
      return -0x7fffbffb;
    }
    if (param_2 == (double *)0x0) {
      return 0;
    }
  }
  else {
    iVar2 = __finite(*(double *)(pbVar1 + 0x20));
    if (iVar2 == 0) {
      return -0x7fffbffb;
    }
    if (param_2 == (double *)0x0) {
      return 0;
    }
    local_14 = *(double *)(pbVar1 + 0x20);
  }
  *param_2 = local_14;
  return 0;
}

// ==========================================================================
// D3DXShader::CCompiler::EvalRange
// Address: 1015ad48   Size: 3625 bytes
// Mangled: ?EvalRange@CCompiler@D3DXShader@@IAEJIPAU_D3DXRANGE@2@@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CCompiler::EvalRange(unsigned int,struct
   D3DXShader::_D3DXRANGE *) */

long __thiscall D3DXShader::CCompiler::EvalRange(CCompiler *this,uint param_1,_D3DXRANGE *param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  bool bVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  float10 fVar11;
  undefined8 uVar12;
  double dVar13;
  double dVar14;
  longlong lVar15;
  uint local_6c;
  int local_60;
  uint local_5c;
  undefined8 local_58;
  double local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  double local_38;
  double dStack_30;
  double local_28;
  double local_20;
  double local_18;
  double local_10;
  
  puVar1 = *(uint **)(*(int *)(*(int *)&this->field_0x8 + 0x14) + param_1 * 4);
  if ((*puVar1 & 0x100) != 0) {
    if (param_2 == (_D3DXRANGE *)0x0) {
      return 0;
    }
    *(undefined8 *)param_2 = *(undefined8 *)(puVar1 + 8);
    uVar12 = *(undefined8 *)(puVar1 + 10);
LAB_1015ada0:
    *(undefined8 *)(param_2 + 8) = uVar12;
    return 0;
  }
  if ((*puVar1 & 0x80) != 0) {
    if (param_2 == (_D3DXRANGE *)0x0) {
      return 0;
    }
    *(undefined8 *)param_2 = *(undefined8 *)(puVar1 + 8);
    uVar12 = *(undefined8 *)(puVar1 + 8);
    goto LAB_1015ada0;
  }
  local_48 = (double)this->field_0xa8;
  uStack_40 = (double)this->field_0xa0;
  if (puVar1[2] != 0xffffffff) {
    lVar5 = EvalValueNoRecurse(this,puVar1[2],(double *)&local_58);
    local_6c = 0;
    if (-1 < lVar5) {
      lVar15 = __dtol3();
      uVar7 = *(uint *)(*(int *)&this->field_0x8 + 8);
      if (uVar7 != 0) {
        piVar10 = *(int **)(*(int *)&this->field_0x8 + 0x14);
        uVar9 = local_6c;
        do {
          iVar8 = *piVar10;
          if ((((*(uint *)(iVar8 + 4) == puVar1[1]) && (*(int *)(iVar8 + 8) == -1)) &&
              (*(int *)(iVar8 + 0xc) == (int)lVar15 + puVar1[3])) &&
             (*(uint *)(iVar8 + 0x10) == puVar1[4])) {
            lVar5 = EvalRangeNoRecurse(this,uVar9,(_D3DXRANGE *)&local_48);
            if (lVar5 < 0) goto LAB_1015b964;
            break;
          }
          uVar9 = uVar9 + 1;
          piVar10 = piVar10 + 1;
        } while (uVar9 < uVar7);
      }
    }
    goto LAB_1015b9ea;
  }
  if (((*(byte *)(*(int *)(*(int *)(*(int *)&this->field_0x8 + 0x10) + puVar1[1] * 4) + 4) & 2) != 0
      ) && (puVar1[0x12] != 0xffffffff)) {
    local_6c = 0;
    uVar7 = puVar1[4];
    puVar2 = *(uint **)(*(int *)(*(int *)&this->field_0x8 + 0x18) + puVar1[0x12] * 4);
    uVar9 = *puVar2;
    uVar6 = uVar9 & 0xfff00000;
    if ((uVar9 & 0xf0000000) != 0x10000000) {
      if ((uVar9 & 0xf0000000) != 0x20000000) {
        if (uVar6 == 0x50000000) {
          local_58 = (double)(CONCAT44(local_58._4_4_,uVar9) & 0xffffffff000fffff);
          local_48 = 0.0;
          uStack_40 = 0.0;
          local_5c = 0;
          if ((uVar9 & 0xfffff) != 0) {
            local_60 = (uVar9 & 0xfffff) << 2;
            do {
              lVar5 = EvalRangeNoRecurse(this,*(uint *)(puVar2[2] + local_5c * 4),
                                         (_D3DXRANGE *)&local_38);
              if ((lVar5 < 0) ||
                 (lVar5 = EvalRangeNoRecurse(this,*(uint *)(local_60 + puVar2[2]),
                                             (_D3DXRANGE *)&local_18), lVar5 < 0))
              goto LAB_1015b964;
              EvalRange_Mul(this,(_D3DXRANGE *)&local_28,(_D3DXRANGE *)&local_38,
                            (_D3DXRANGE *)&local_18,*puVar1);
              local_48 = local_28 + local_48;
              local_60 = local_60 + 4;
              local_5c = local_5c + 1;
              uStack_40 = local_20 + uStack_40;
            } while (local_5c < (uint)local_58);
          }
          goto LAB_1015b9ea;
        }
        if (uVar6 == 0x30000000) {
          uVar9 = puVar2[2];
          uVar6 = *(uint *)(uVar9 + uVar7 * 4);
          uVar3 = *(uint *)(uVar9 + (puVar2[3] + uVar7) * 4);
          uVar7 = *(uint *)(uVar9 + (uVar7 + puVar2[3] * 2) * 4);
          local_58 = (double)CONCAT44(local_58._4_4_,uVar7);
          lVar5 = EvalRangeNoRecurse(this,uVar6,(_D3DXRANGE *)&local_18);
          if (((-1 < lVar5) &&
              (lVar5 = EvalRangeNoRecurse(this,uVar3,(_D3DXRANGE *)&local_38), -1 < lVar5)) &&
             (lVar5 = EvalRangeNoRecurse(this,uVar7,(_D3DXRANGE *)&local_28), -1 < lVar5)) {
            if ((*puVar2 & 0xfff00000) != 0x30000000) goto LAB_1015b9ea;
            if (uVar6 == uVar3) {
              if (local_38 < 0.0) {
                local_38 = 0.0;
              }
              if (dStack_30 < 0.0) {
                dStack_30 = 0.0;
              }
            }
            if (uVar6 == (uint)local_58) {
              if (0.0 < local_28) {
                local_28 = 0.0;
              }
              if (0.0 < local_20) {
                local_20 = 0.0;
              }
            }
            if (local_18 < 0.0) {
              local_48 = local_28;
              if (0.0 <= local_10) {
                if (local_38 < local_28) {
                  local_48 = local_38;
                }
                if (local_20 < dStack_30) goto LAB_1015b7f1;
              }
              uStack_40 = local_20;
            }
            else {
              local_48 = local_38;
LAB_1015b7f1:
              uStack_40 = dStack_30;
            }
            goto LAB_1015b9ea;
          }
        }
        else if (uVar6 == 0x50100000) {
          if (uVar7 == 0) {
LAB_1015b450:
            local_38 = 1.0;
            uStack_40 = 1.0;
            goto LAB_1015b9d6;
          }
          if (uVar7 == 1) {
            lVar5 = EvalRangeNoRecurse(this,*(uint *)puVar2[2],(_D3DXRANGE *)&local_38);
            if (-1 < lVar5) {
              if (local_38 <= 0.0) {
                if (dStack_30 <= 0.0) goto LAB_1015b249;
                local_48 = 0.0;
              }
              else {
                local_48 = local_38;
              }
              goto LAB_1015b311;
            }
          }
          else {
            if (uVar7 != 2) {
              if (uVar7 != 3) goto LAB_1015b9ea;
              goto LAB_1015b450;
            }
            lVar5 = EvalRangeNoRecurse(this,*(uint *)puVar2[2],(_D3DXRANGE *)&local_38);
            if (-1 < lVar5) {
              if (dStack_30 <= 0.0) {
LAB_1015b249:
                local_38 = 0.0;
                uStack_40 = 0.0;
                goto LAB_1015b9d6;
              }
              lVar5 = EvalRangeNoRecurse(this,*(uint *)(puVar2[2] + 4),(_D3DXRANGE *)&local_38);
              if (-1 < lVar5) {
                if (dStack_30 <= 0.0) goto LAB_1015b249;
                lVar5 = EvalRangeNoRecurse(this,*(uint *)(puVar2[2] + 0xc),(_D3DXRANGE *)&local_28);
                if (-1 < lVar5) {
                  __libm_sse2_pow_precise();
                  local_48 = local_38;
                  goto LAB_1015b046;
                }
              }
            }
          }
        }
        else {
          if (uVar6 != 0x50300000) goto LAB_1015b9ea;
          lVar5 = EvalRangeNoRecurse(this,*(uint *)puVar2[2],(_D3DXRANGE *)&local_28);
          if (-1 < lVar5) {
            if ((local_28 != local_20) || (iVar8 = __finite(local_28), iVar8 == 0))
            goto LAB_1015b9cf;
            local_38 = local_28;
            if (uVar7 == 0) goto LAB_1015b34e;
            if (uVar7 != 1) goto LAB_1015b9ea;
            goto LAB_1015b38a;
          }
        }
LAB_1015b964:
        local_48 = (double)this->field_0xa8;
        uStack_40 = (double)this->field_0xa0;
        local_6c = 0x80004005;
        goto LAB_1015b9ea;
      }
      if (uVar6 == 0x20900000) goto LAB_1015b9e5;
      lVar5 = EvalRangeNoRecurse(this,*(uint *)(puVar2[2] + uVar7 * 4),(_D3DXRANGE *)&local_58);
      if ((lVar5 < 0) ||
         (lVar5 = EvalRangeNoRecurse(this,*(uint *)(puVar2[2] + (puVar2[3] + uVar7) * 4),
                                     (_D3DXRANGE *)&local_38), lVar5 < 0)) goto LAB_1015b964;
      uVar7 = *puVar2 & 0xfff00000;
      if (uVar7 < 0x20400001) {
        if (uVar7 == 0x20400000) {
          local_48 = local_38 + local_58;
          dStack_30 = dStack_30 + local_50;
        }
        else {
          if (uVar7 != 0x20000000) {
            if (uVar7 != 0x20100000) {
              if (uVar7 == 0x20200000) {
                if (dStack_30 <= local_58) goto LAB_1015b249;
                if (local_38 <= local_50) {
LAB_1015b0a1:
                  local_38 = 0.0;
                  uStack_40 = 1.0;
                  goto LAB_1015b9d6;
                }
              }
              else {
                if (uVar7 != 0x20300000) goto LAB_1015b9ea;
                if (local_50 < local_38) goto LAB_1015b249;
                if (local_58 < dStack_30) goto LAB_1015b0a1;
              }
              goto LAB_1015b450;
            }
            local_48 = local_38;
            dVar13 = local_58;
            if (local_38 < local_58) {
LAB_1015b498:
              local_48 = dVar13;
            }
            goto LAB_1015b49e;
          }
          if (local_38 <= local_58) {
            local_48 = local_38;
          }
          else {
            local_48 = local_58;
          }
          uStack_40 = local_50;
          if (local_50 < dStack_30) goto LAB_1015b9ea;
        }
      }
      else {
        if (uVar7 == 0x20500000) {
          EvalRange_Mul(this,(_D3DXRANGE *)&local_48,(_D3DXRANGE *)&local_58,(_D3DXRANGE *)&local_38
                        ,*puVar1);
          goto LAB_1015b9ea;
        }
        if (uVar7 == 0x20600000) {
          if ((((local_58 == local_50) && (iVar8 = __finite(local_58), iVar8 != 0)) &&
              (local_38 == dStack_30)) && (iVar8 = __finite(local_38), iVar8 != 0)) {
            fVar11 = (float10)__CIatan2();
            local_48 = (double)fVar11;
            uStack_40 = local_48;
            goto LAB_1015b9ea;
          }
          local_38 = -3.1415927410125732;
          uStack_40 = 3.1415927410125732;
          goto LAB_1015b9d6;
        }
        if ((uVar7 != 0x20700000) && (uVar7 != 0x20800000)) goto LAB_1015b9ea;
        local_48 = local_58;
        dVar13 = local_38;
        if (local_38 <= local_58) goto LAB_1015b498;
LAB_1015b49e:
        bVar4 = local_50 <= dStack_30;
        uStack_40 = dStack_30;
        dStack_30 = local_50;
        if (bVar4) goto LAB_1015b9ea;
      }
LAB_1015b311:
      uStack_40 = dStack_30;
      goto LAB_1015b9ea;
    }
    if ((((uVar6 != 0x10f00000) && (uVar6 != 0x11000000)) &&
        ((uVar6 != 0x11100000 &&
         (((uVar6 != 0x11200000 && (uVar6 != 0x11300000)) && (uVar6 != 0x11400000)))))) &&
       (uVar6 != 0x11500000)) {
      lVar5 = EvalRangeNoRecurse(this,*(uint *)(puVar2[2] + uVar7 * 4),(_D3DXRANGE *)&local_38);
      if (lVar5 < 0) goto LAB_1015b964;
      uVar7 = *puVar2 & 0xfff00000;
      if (uVar7 < 0x10700001) {
        if (uVar7 == 0x10700000) {
          if (local_38 < 0.0) goto LAB_1015b9ea;
          __libm_sse2_sqrt_precise();
          local_48 = 1.0 / dStack_30;
          dVar14 = local_38;
          __libm_sse2_sqrt_precise();
          dVar13 = 1.0;
LAB_1015b009:
          uStack_40 = dVar13 / dVar14;
          goto LAB_1015b9ea;
        }
        if (uVar7 != 0x10000000) {
          if (uVar7 == 0x10100000) {
            local_48 = -dStack_30;
            dStack_30 = -local_38;
          }
          else if (uVar7 == 0x10200000) {
            if (0.0 <= local_38) {
              if (local_38 == 0.0) {
                local_48 = 0.0;
              }
              else {
                local_48 = local_38 + (double)this->field_0xb0;
              }
            }
            else {
              local_48 = local_38 - (double)this->field_0xb0;
            }
            if (0.0 <= dStack_30) {
              uStack_40 = 0.0;
              if (dStack_30 == 0.0) goto LAB_1015b9ea;
              dStack_30 = dStack_30 + (double)this->field_0xb0;
            }
            else {
              dStack_30 = dStack_30 - (double)this->field_0xb0;
            }
          }
          else if (uVar7 == 0x10300000) {
            if ((local_38 <= 0.0) && (0.0 <= dStack_30)) goto LAB_1015b9ea;
            local_48 = 1.0 / dStack_30;
            dStack_30 = 1.0 / local_38;
          }
          else {
            if (uVar7 == 0x10400000) {
              if (local_38 != dStack_30) goto LAB_1015b0a1;
              iVar8 = __finite(local_38);
              if (iVar8 != 0) {
                fVar11 = (float10)floor();
                local_58 = (double)fVar11;
                local_38 = local_38 - local_58;
                goto LAB_1015b098;
              }
              goto LAB_1015b249;
            }
            if (uVar7 == 0x10500000) {
              dVar13 = 2.0;
              __libm_sse2_pow_precise();
              dStack_30 = 2.0;
              local_48 = dVar13;
LAB_1015b046:
              __libm_sse2_pow_precise();
            }
            else {
              if (uVar7 != 0x10600000) goto LAB_1015b9ea;
              if (local_38 <= 0.0) {
                local_48 = (double)this->field_0xa8;
              }
              else {
                __libm_sse2_log_precise();
                dVar13 = 2.0;
                local_58 = local_38;
                __libm_sse2_log_precise();
                local_48 = local_58 / dVar13;
              }
              if (0.0 < dStack_30) {
                __libm_sse2_log_precise();
                dVar14 = 2.0;
                local_58 = dStack_30;
                __libm_sse2_log_precise();
                dVar13 = local_58;
                goto LAB_1015b009;
              }
              dStack_30 = (double)this->field_0xa8;
            }
          }
          goto LAB_1015b311;
        }
        uStack_40 = dStack_30;
      }
      else {
        if (uVar7 == 0x10800000) {
          if ((local_38 != dStack_30) || (iVar8 = __finite(local_38), iVar8 == 0)) {
LAB_1015b9cf:
            local_38 = -1.0;
            uStack_40 = 1.0;
            goto LAB_1015b9d6;
          }
LAB_1015b38a:
          __o__libm_sse2_sin_precise();
        }
        else {
          if (uVar7 != 0x10900000) {
            if (uVar7 == 0x10a00000) {
              if ((local_38 < -1.0) || (1.0 < dStack_30)) goto LAB_1015b285;
              __o__libm_sse2_asin_precise();
              local_48 = local_38;
              __o__libm_sse2_asin_precise();
            }
            else {
              if (uVar7 != 0x10b00000) {
                if (uVar7 != 0x10c00000) {
                  if ((((uVar7 != 0x10d00000) && (uVar7 != 0x10e00000)) || (local_38 != dStack_30))
                     || (iVar8 = __finite(local_38), iVar8 == 0)) goto LAB_1015b9ea;
                  goto LAB_1015b249;
                }
                if ((local_38 == dStack_30) && (iVar8 = __finite(local_38), iVar8 != 0)) {
                  __o__libm_sse2_atan_precise();
                  goto LAB_1015b098;
                }
LAB_1015b285:
                local_38 = -1.5707963705062866;
                uStack_40 = 1.5707963705062866;
                goto LAB_1015b9d6;
              }
              if ((local_38 < -1.0) || (1.0 < dStack_30)) {
                local_38 = 0.0;
                uStack_40 = 3.1415927410125732;
                goto LAB_1015b9d6;
              }
              __o__libm_sse2_acos_precise();
              dVar13 = local_38;
              local_48 = dStack_30;
              __o__libm_sse2_acos_precise();
              dStack_30 = dVar13;
            }
            goto LAB_1015b311;
          }
          if ((local_38 != dStack_30) || (iVar8 = __finite(local_38), iVar8 == 0))
          goto LAB_1015b9cf;
LAB_1015b34e:
          __libm_sse2_cos_precise();
        }
LAB_1015b098:
        uStack_40 = local_38;
      }
LAB_1015b9d6:
      local_48 = local_38;
      goto LAB_1015b9ea;
    }
  }
LAB_1015b9e5:
  local_6c = 0;
LAB_1015b9ea:
  uVar7 = *puVar1;
  if ((uVar7 & 4) == 0) {
    if (0.0 <= local_48) {
      uVar7 = uVar7 | 4;
      *puVar1 = uVar7;
    }
  }
  else {
    dVar13 = 0.0;
    if (0.0 <= local_48) {
      dVar13 = local_48;
    }
    dVar14 = 0.0;
    if (0.0 <= uStack_40) {
      dVar14 = uStack_40;
    }
    local_48 = dVar13;
    uStack_40 = dVar14;
  }
  if ((uVar7 & 8) == 0) {
    if (uStack_40 <= 0.0) {
      uVar7 = uVar7 | 8;
      *puVar1 = uVar7;
    }
  }
  else {
    dVar13 = 0.0;
    if (local_48 <= 0.0) {
      dVar13 = local_48;
    }
    dVar14 = 0.0;
    if (uStack_40 <= 0.0) {
      dVar14 = uStack_40;
    }
    local_48 = dVar13;
    uStack_40 = dVar14;
  }
  if ((uVar7 & 0x10) == 0) {
    if ((-1.0 <= local_48) && (uStack_40 <= 1.0)) {
      *puVar1 = uVar7 | 0x10;
    }
  }
  else {
    dVar13 = -1.0;
    if (-1.0 <= local_48) {
      dVar13 = local_48;
    }
    dVar14 = -1.0;
    if (-1.0 <= uStack_40) {
      dVar14 = uStack_40;
    }
    local_48 = 1.0;
    if (dVar13 <= 1.0) {
      local_48 = dVar13;
    }
    uStack_40 = 1.0;
    if (dVar14 <= 1.0) {
      uStack_40 = dVar14;
    }
  }
  if ((local_48 == uStack_40) && (iVar8 = __finite(local_48), iVar8 != 0)) {
    uVar7 = *puVar1;
    uVar9 = uVar7 | 0x80;
    *puVar1 = uVar9;
    if ((local_48 == 0.0) || (local_48 == 1.0)) {
      uVar9 = uVar7 | 0x81;
      *puVar1 = uVar9;
    }
    if (ABS(local_48 - (double)(int)local_48) < 1e-06) {
      *puVar1 = uVar9 | 2;
    }
  }
  *puVar1 = *puVar1 | 0x100;
  puVar1[8] = (uint)local_48;
  puVar1[9] = local_48._4_4_;
  puVar1[10] = (uint)uStack_40;
  puVar1[0xb] = uStack_40._4_4_;
  if (param_2 != (_D3DXRANGE *)0x0) {
    *(uint *)param_2 = (uint)local_48;
    *(uint *)(param_2 + 4) = local_48._4_4_;
    *(uint *)(param_2 + 8) = (uint)uStack_40;
    *(uint *)(param_2 + 0xc) = uStack_40._4_4_;
  }
  return local_6c;
}

// ==========================================================================
// D3DXShader::CCompiler::IsNumeric
// Address: 1015bb77   Size: 137 bytes
// Mangled: ?IsNumeric@CCompiler@D3DXShader@@IAEHPAVCNode@2@@Z
// ==========================================================================
/* protected: int __thiscall D3DXShader::CCompiler::IsNumeric(class D3DXShader::CNode *) */

int __thiscall D3DXShader::CCompiler::IsNumeric(CCompiler *this,CNode *param_1)

{
  int iVar1;
  CCompiler *this_00;
  CCompiler *extraout_ECX;
  
  this_00 = this;
  do {
    while( true ) {
      while( true ) {
        while( true ) {
          if (param_1 == (CNode *)0x0) {
            return 1;
          }
          iVar1 = *(int *)(param_1 + 4);
          if (iVar1 != 1) break;
          iVar1 = IsNumeric(this,*(CNode **)(param_1 + 8));
          if (iVar1 == 0) {
            return 0;
          }
          param_1 = *(CNode **)(param_1 + 0xc);
          this_00 = extraout_ECX;
        }
        if (iVar1 != 6) break;
        param_1 = *(CNode **)(param_1 + 0x18);
      }
      if (iVar1 != 8) break;
LAB_1015bbbe:
      param_1 = *(CNode **)(param_1 + 0x10);
    }
    if (iVar1 == 9) {
      iVar1 = *(int *)(param_1 + 0x10);
      if (iVar1 == 0) {
        return 1;
      }
      if (iVar1 == 1) {
        return 1;
      }
      if (iVar1 == 2) {
        return 1;
      }
      return 0;
    }
    if (iVar1 != 0xb) {
      if (iVar1 != 0xd) {
        Error(this_00,(CNode *)this,0,(char *)0x0,"internal error: unknown node");
        return 0;
      }
      goto LAB_1015bbbe;
    }
    param_1 = *(CNode **)(param_1 + 0x20);
  } while( true );
}

// ==========================================================================
// D3DXShader::CCompiler::IsFullySemantic
// Address: 1015bc06   Size: 70 bytes
// Mangled: ?IsFullySemantic@CCompiler@D3DXShader@@IAEHPAII@Z
// ==========================================================================
/* protected: int __thiscall D3DXShader::CCompiler::IsFullySemantic(unsigned int *,unsigned int) */

int __thiscall D3DXShader::CCompiler::IsFullySemantic(CCompiler *this,uint *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (param_2 != 0) {
    do {
      if (((*(uint *)(*(int *)&this->field_0x8 + 8) <= param_1[uVar2]) ||
          (iVar1 = *(int *)(*(int *)(*(int *)&this->field_0x8 + 0x14) + param_1[uVar2] * 4),
          iVar1 == 0)) || (*(int *)(iVar1 + 0x68) == 0)) {
        return 0;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_2);
  }
  return 1;
}

// ==========================================================================
// D3DXShader::CCompiler::IsRowMajor
// Address: 1015bc52   Size: 505 bytes
// Mangled: ?IsRowMajor@CCompiler@D3DXShader@@IAEHPAIW4_D3DXTYPE_TEMPLATE@2@II@Z
// ==========================================================================
/* protected: int __thiscall D3DXShader::CCompiler::IsRowMajor(unsigned int *,enum
   D3DXShader::_D3DXTYPE_TEMPLATE,unsigned int,unsigned int) */

int __thiscall
D3DXShader::CCompiler::IsRowMajor
          (CCompiler *this,uint *param_1,_D3DXTYPE_TEMPLATE param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  uint *local_14;
  uint *local_10;
  uint local_8;
  
  if (param_2 == 2) {
    if (param_3 * param_4 == 0) {
LAB_1015be42:
      uVar4 = 0;
    }
    else {
      uVar4 = 0;
      if (param_4 != 0) {
        puVar3 = param_1;
        do {
          local_8 = 0;
          iVar1 = *(int *)(*(int *)(*(int *)&this->field_0x8 + 0x14) + *puVar3 * 4);
          if (param_3 != 0) {
            local_14 = puVar3;
            do {
              iVar2 = *(int *)(*(int *)(*(int *)&this->field_0x8 + 0x14) + *local_14 * 4);
              if (*(int *)(iVar1 + 4) != *(int *)(iVar2 + 4)) goto LAB_1015be3d;
              if ((*(byte *)(*(int *)(*(int *)(*(int *)&this->field_0x8 + 0x10) +
                                     *(int *)(iVar1 + 4) * 4) + 4) & 0x40) == 0) {
                bVar6 = *(int *)(iVar1 + 0x48) == *(int *)(iVar2 + 0x48);
              }
              else {
                if ((local_8 >> 2) + *(int *)(iVar1 + 0xc) != *(int *)(iVar2 + 0xc))
                goto LAB_1015be3d;
                bVar6 = (local_8 & 3) + *(int *)(iVar1 + 0x10) == *(int *)(iVar2 + 0x10);
              }
              if (!bVar6) goto LAB_1015be3d;
              local_8 = local_8 + 1;
              local_14 = local_14 + param_4;
            } while (local_8 < param_3);
          }
          uVar4 = uVar4 + 1;
          puVar3 = puVar3 + 1;
        } while (uVar4 < param_4);
      }
      uVar4 = 0;
      if (param_3 != 0) {
        do {
          iVar1 = *(int *)(*(int *)(*(int *)&this->field_0x8 + 0x14) + *param_1 * 4);
          uVar5 = 0;
          if (param_4 != 0) {
            local_10 = param_1;
            do {
              iVar2 = *(int *)(*(int *)(*(int *)&this->field_0x8 + 0x14) + *local_10 * 4);
              if (*(int *)(iVar1 + 4) != *(int *)(iVar2 + 4)) goto LAB_1015be42;
              if ((*(byte *)(*(int *)(*(int *)(*(int *)&this->field_0x8 + 0x10) +
                                     *(int *)(iVar1 + 4) * 4) + 4) & 0x40) == 0) {
                bVar6 = *(int *)(iVar1 + 0x48) == *(int *)(iVar2 + 0x48);
              }
              else {
                if ((uVar5 >> 2) + *(int *)(iVar1 + 0xc) != *(int *)(iVar2 + 0xc))
                goto LAB_1015be42;
                bVar6 = (uVar5 & 3) + *(int *)(iVar1 + 0x10) == *(int *)(iVar2 + 0x10);
              }
              if (!bVar6) goto LAB_1015be42;
              uVar5 = uVar5 + 1;
              local_10 = local_10 + 1;
            } while (uVar5 < param_4);
          }
          uVar4 = uVar4 + 1;
          param_1 = param_1 + param_4;
        } while (uVar4 < param_3);
      }
LAB_1015be3d:
      uVar4 = 1;
    }
  }
  else {
    uVar4 = (uint)(param_3 == 1);
  }
  return uVar4;
}

// ==========================================================================
// D3DXShader::CCompiler::IsColumnMajor
// Address: 1015be51   Size: 508 bytes
// Mangled: ?IsColumnMajor@CCompiler@D3DXShader@@IAEHPAIW4_D3DXTYPE_TEMPLATE@2@II@Z
// ==========================================================================
/* protected: int __thiscall D3DXShader::CCompiler::IsColumnMajor(unsigned int *,enum
   D3DXShader::_D3DXTYPE_TEMPLATE,unsigned int,unsigned int) */

int __thiscall
D3DXShader::CCompiler::IsColumnMajor
          (CCompiler *this,uint *param_1,_D3DXTYPE_TEMPLATE param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  uint *local_14;
  uint local_8;
  
  if (param_2 == 2) {
    if (param_3 * param_4 == 0) {
LAB_1015c044:
      uVar4 = 0;
    }
    else {
      uVar4 = 0;
      if (param_3 != 0) {
        puVar3 = param_1;
        do {
          local_8 = 0;
          iVar1 = *(int *)(*(int *)(*(int *)&this->field_0x8 + 0x14) + *puVar3 * 4);
          if (param_4 != 0) {
            local_14 = puVar3;
            do {
              iVar2 = *(int *)(*(int *)(*(int *)&this->field_0x8 + 0x14) + *local_14 * 4);
              if (*(int *)(iVar1 + 4) != *(int *)(iVar2 + 4)) goto LAB_1015c03f;
              if ((*(byte *)(*(int *)(*(int *)(*(int *)&this->field_0x8 + 0x10) +
                                     *(int *)(iVar1 + 4) * 4) + 4) & 0x40) == 0) {
                bVar6 = *(int *)(iVar1 + 0x48) == *(int *)(iVar2 + 0x48);
              }
              else {
                if ((local_8 >> 2) + *(int *)(iVar1 + 0xc) != *(int *)(iVar2 + 0xc))
                goto LAB_1015c03f;
                bVar6 = (local_8 & 3) + *(int *)(iVar1 + 0x10) == *(int *)(iVar2 + 0x10);
              }
              if (!bVar6) goto LAB_1015c03f;
              local_14 = local_14 + 1;
              local_8 = local_8 + 1;
            } while (local_8 < param_4);
          }
          uVar4 = uVar4 + 1;
          puVar3 = puVar3 + param_4;
        } while (uVar4 < param_3);
      }
      uVar4 = 0;
      if (param_4 != 0) {
        do {
          iVar1 = *(int *)(*(int *)(*(int *)&this->field_0x8 + 0x14) + *param_1 * 4);
          uVar5 = 0;
          if (param_3 != 0) {
            puVar3 = param_1;
            do {
              iVar2 = *(int *)(*(int *)(*(int *)&this->field_0x8 + 0x14) + *puVar3 * 4);
              if (*(int *)(iVar1 + 4) != *(int *)(iVar2 + 4)) goto LAB_1015c044;
              if ((*(byte *)(*(int *)(*(int *)(*(int *)&this->field_0x8 + 0x10) +
                                     *(int *)(iVar1 + 4) * 4) + 4) & 0x40) == 0) {
                bVar6 = *(int *)(iVar1 + 0x48) == *(int *)(iVar2 + 0x48);
              }
              else {
                if ((uVar5 >> 2) + *(int *)(iVar1 + 0xc) != *(int *)(iVar2 + 0xc))
                goto LAB_1015c044;
                bVar6 = (uVar5 & 3) + *(int *)(iVar1 + 0x10) == *(int *)(iVar2 + 0x10);
              }
              if (!bVar6) goto LAB_1015c044;
              uVar5 = uVar5 + 1;
              puVar3 = puVar3 + param_4;
            } while (uVar5 < param_3);
          }
          uVar4 = uVar4 + 1;
          param_1 = param_1 + 1;
        } while (uVar4 < param_4);
      }
LAB_1015c03f:
      uVar4 = 1;
    }
  }
  else {
    uVar4 = (uint)(1 < param_3);
  }
  return uVar4;
}

// ==========================================================================
// D3DXShader::CCompiler::IsLimited
// Address: 1015c053   Size: 941 bytes
// Mangled: ?IsLimited@CCompiler@D3DXShader@@IAEHIIPAI0@Z
// ==========================================================================
/* protected: int __thiscall D3DXShader::CCompiler::IsLimited(unsigned int,unsigned int,unsigned int
   *,unsigned int *) */

int __thiscall
D3DXShader::CCompiler::IsLimited
          (CCompiler *this,uint param_1,uint param_2,uint *param_3,uint *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  long lVar5;
  uint *puVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  double local_2c;
  undefined4 local_24;
  uint *puStack_20;
  uint local_1c;
  uint local_18;
  int local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  do {
    if (param_1 == 0xffffffff) {
      return 0;
    }
    iVar1 = *(int *)&this->field_0x8;
    iVar2 = *(int *)(iVar1 + 0x14);
    iVar3 = *(int *)(*(int *)(iVar2 + param_1 * 4) + 0x48);
    if (iVar3 == -1) {
      return 0;
    }
    local_c = *(int *)(iVar1 + 0x18);
    piVar8 = *(int **)(local_c + iVar3 * 4);
    if (*piVar8 == 0x10000001) {
LAB_1015c0eb:
      puVar6 = (uint *)piVar8[2];
    }
    else {
      if (*piVar8 != 0x20500001) {
        if (*piVar8 == 0x20200001) {
          lVar5 = EvalValue(this,*(uint *)piVar8[2],(double *)&local_24);
          if (lVar5 < 0) {
            return 0;
          }
          if ((double)(int)param_2 +
              (double)(&__xmm_41f00000000000000000000000000000)[-((int)param_2 >> 0x1f)] !=
              (double)CONCAT44(puStack_20,local_24)) {
            return 0;
          }
          local_8 = *(uint *)(piVar8[2] + 4);
          lVar5 = Unalias(this,(CNode *)0x0,&local_8,1);
          if (lVar5 < 0) {
            return 0;
          }
          if (*param_4 != 0xffffffff) {
            return (uint)(local_8 == *param_4);
          }
          iVar1 = *(int *)(*(int *)&this->field_0x8 + 0x14);
          pbVar4 = *(byte **)(iVar1 + local_8 * 4);
          if ((*pbVar4 & 2) == 0) {
            return 0;
          }
          if ((*(uint *)(*(int *)(*(int *)(*(int *)&this->field_0x8 + 0x10) +
                                 *(int *)(pbVar4 + 4) * 4) + 4) & 0x310) != 0x210) {
            return 0;
          }
          if (param_3 != (uint *)0x0) {
            *param_3 = *(uint *)(*(int *)(iVar1 + *(int *)piVar8[2] * 4) + 0x30);
          }
          *param_4 = local_8;
          return 1;
        }
        if (*piVar8 != 0x30000001) {
          return 0;
        }
        piVar8 = (int *)piVar8[2];
        iVar1 = *(int *)(iVar1 + 0x10);
        iVar3 = *(int *)(iVar2 + piVar8[1] * 4);
        if ((*(uint *)(*(int *)(iVar1 + *(int *)(iVar3 + 4) * 4) + 4) & 0x100) == 0) {
          return 0;
        }
        if (*(int *)(iVar3 + 8) != -1) {
          return 0;
        }
        if (*(double *)(iVar3 + 0x20) != 0.0) {
          return 0;
        }
        iVar3 = *(int *)(iVar2 + piVar8[2] * 4);
        if ((*(uint *)(*(int *)(iVar1 + *(int *)(iVar3 + 4) * 4) + 4) & 0x100) == 0) {
          return 0;
        }
        if (*(int *)(iVar3 + 8) != -1) {
          return 0;
        }
        if (*(double *)(iVar3 + 0x20) != 1.0) {
          return 0;
        }
        iVar2 = *(int *)(iVar2 + *piVar8 * 4);
        if ((*(byte *)(*(int *)(iVar1 + *(int *)(iVar2 + 4) * 4) + 4) & 2) == 0) {
          return 0;
        }
        if (*(int *)(iVar2 + 8) != -1) {
          return 0;
        }
        puStack_20 = *(uint **)(local_c + *(int *)(iVar2 + 0x48) * 4);
        if ((*puStack_20 & 0xfff00000) != 0x20400000) {
          return 0;
        }
        uVar10 = 0;
        if (puStack_20[3] == 0) goto LAB_1015c29c;
        piVar7 = (int *)puStack_20[4];
        break;
      }
      lVar5 = EvalValue(this,*(uint *)piVar8[2],(double *)&local_24);
      if ((lVar5 < 0) || ((double)CONCAT44(puStack_20,local_24) != 1.0)) {
        lVar5 = EvalValue(this,*(uint *)(piVar8[2] + 4),(double *)&local_24);
        if (lVar5 < 0) {
          return 0;
        }
        if ((double)CONCAT44(puStack_20,local_24) != 1.0) {
          return 0;
        }
        goto LAB_1015c0eb;
      }
      puVar6 = (uint *)(piVar8[2] + 4);
    }
    param_1 = *puVar6;
  } while( true );
  while( true ) {
    uVar10 = uVar10 + 1;
    piVar7 = piVar7 + 1;
    if (puStack_20[3] <= uVar10) break;
    if (*piVar7 == *piVar8) break;
  }
LAB_1015c29c:
  local_c = 1;
  local_10 = 0;
  do {
    iVar1 = *(int *)&this->field_0x8;
    local_14 = *(int *)(puStack_20[2] + (puStack_20[3] * local_10 + uVar10) * 4);
    iVar2 = *(int *)(*(int *)(iVar1 + 0x14) + local_14 * 4);
    if ((((*(byte *)(*(int *)(*(int *)(iVar1 + 0x10) + *(int *)(iVar2 + 4) * 4) + 4) & 2) != 0) &&
        (*(int *)(iVar2 + 8) == -1)) &&
       (puVar6 = *(uint **)(*(int *)(iVar1 + 0x18) + *(int *)(iVar2 + 0x48) * 4),
       (*puVar6 & 0xfff00000) == 0x10100000)) {
      uVar9 = 0;
      if (puVar6[3] != 0) {
        piVar8 = (int *)puVar6[4];
        do {
          if (*piVar8 == local_14) break;
          uVar9 = uVar9 + 1;
          piVar8 = piVar8 + 1;
        } while (uVar9 < puVar6[3]);
      }
      local_18 = *(uint *)(puStack_20[2] + (puStack_20[3] * local_c + uVar10) * 4);
      local_1c = *(uint *)(puVar6[2] + uVar9 * 4);
      lVar5 = EvalValue(this,local_18,&local_2c);
      if ((-1 < lVar5) &&
         ((double)(int)param_2 +
          (double)(&__xmm_41f00000000000000000000000000000)[-((int)param_2 >> 0x1f)] == local_2c)) {
        local_8 = local_1c;
        lVar5 = Unalias(this,(CNode *)0x0,&local_8,1);
        if (-1 < lVar5) {
          if (*param_4 == 0xffffffff) {
            iVar1 = *(int *)(*(int *)&this->field_0x8 + 0x14);
            pbVar4 = *(byte **)(iVar1 + local_8 * 4);
            if ((((*pbVar4 & 2) != 0) &&
                (uVar9 = *(uint *)(*(int *)(*(int *)(*(int *)&this->field_0x8 + 0x10) +
                                           *(int *)(pbVar4 + 4) * 4) + 4), (uVar9 & 0x100) == 0)) &&
               ((uVar9 & 0x210) == 0x210)) {
              if (param_3 != (uint *)0x0) {
                *param_3 = *(uint *)(*(int *)(iVar1 + local_18 * 4) + 0x30);
              }
              *param_4 = local_8;
              return 1;
            }
          }
          else if (local_8 == *param_4) {
            return 1;
          }
        }
      }
    }
    local_10 = local_10 + 1;
    local_c = local_c + -1;
    if (1 < local_10) {
      return 0;
    }
  } while( true );
}

// ==========================================================================
// D3DXShader::CCompiler::FindFunction
// Address: 1015c406   Size: 271 bytes
// Mangled: ?FindFunction@CCompiler@D3DXShader@@IAEPAVCNode@2@PBD@Z
// ==========================================================================
/* protected: class D3DXShader::CNode * __thiscall D3DXShader::CCompiler::FindFunction(char const *)
    */

CNode * __thiscall D3DXShader::CCompiler::FindFunction(CCompiler *this,char *param_1)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  CNode *pCVar7;
  int iVar8;
  bool bVar9;
  undefined4 local_1c;
  uint local_18;
  uint local_10;
  CCompiler *local_c;
  CNode *local_8;
  
  pCVar7 = (CNode *)0x0;
  iVar8 = *(int *)(this->pad_0x0 + 4);
  local_8 = (CNode *)0x0;
  local_10 = 0xffffffff;
  if ((iVar8 == 0) || (*(int *)(iVar8 + 4) != 4)) {
    pCVar7 = (CNode *)0x0;
  }
  else {
    local_c = this;
    for (iVar8 = *(int *)(iVar8 + 0x1c); iVar8 != 0; iVar8 = *(int *)(iVar8 + 0xc)) {
      iVar4 = *(int *)(iVar8 + 8);
      if (iVar4 != 0) {
        if (*(int *)(iVar4 + 4) == 6) {
          if (*(int *)(iVar4 + 0x10) == 2) {
            pbVar2 = *(byte **)(*(int *)(iVar4 + 0x14) + 0x18);
            pbVar6 = (byte *)param_1;
            do {
              bVar1 = *pbVar2;
              bVar9 = bVar1 < *pbVar6;
              if (bVar1 != *pbVar6) {
LAB_1015c47e:
                uVar3 = -(uint)bVar9 | 1;
                goto LAB_1015c483;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar2[1];
              bVar9 = bVar1 < pbVar6[1];
              if (bVar1 != pbVar6[1]) goto LAB_1015c47e;
              pbVar2 = pbVar2 + 2;
              pbVar6 = pbVar6 + 2;
            } while (bVar1 != 0);
            uVar3 = 0;
LAB_1015c483:
            if (uVar3 == 0) {
              pCVar7 = *(CNode **)(iVar4 + 0x18);
              if ((*(int *)(pCVar7 + 0x3c) != 0) && (((byte)pCVar7[0x18] & 2) == 0)) {
                uVar3 = 0;
                if (*(int *)(pCVar7 + 0x1c) == 0) {
LAB_1015c4b1:
                  uVar5 = uVar3 & 0xffff0000;
                  if (uVar5 != 0) goto LAB_1015c4bb;
                }
                else {
                  iVar4 = _D3DXGetTargetDescByName_12
                                    (*(byte **)(*(int *)(pCVar7 + 0x1c) + 0x18),0,&local_1c);
                  if (-1 < iVar4) {
                    uVar3 = local_18;
                    goto LAB_1015c4b1;
                  }
                  uVar3 = 0xffffffff;
                  uVar5 = 0xffff0000;
LAB_1015c4bb:
                  if (uVar5 != (*(uint *)&local_c->field_0x10 & 0xffff0000)) goto LAB_1015c4ca;
                }
                if ((((uVar3 & 0xffff) == 0) ||
                    ((uVar3 & 0xffff) == (uint)*(ushort *)&local_c->field_0x10)) &&
                   ((local_10 == 0xffffffff || (local_10 < uVar3)))) {
                  local_10 = uVar3;
                  local_8 = pCVar7;
                  goto LAB_1015c4cd;
                }
              }
LAB_1015c4ca:
              pCVar7 = local_8;
            }
          }
        }
      }
LAB_1015c4cd:
    }
  }
  return pCVar7;
}

// ==========================================================================
// D3DXShader::CCompiler::FindFunction
// Address: 1015c51b   Size: 284 bytes
// Mangled: ?FindFunction@CCompiler@D3DXShader@@IAEPAVCNode@2@PAV32@PAPBD@Z
// ==========================================================================
/* protected: class D3DXShader::CNode * __thiscall D3DXShader::CCompiler::FindFunction(class
   D3DXShader::CNode *,char const * *) */

CNode * __thiscall
D3DXShader::CCompiler::FindFunction(CCompiler *this,CNode *param_1,char **param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  CNode *pCVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  CNode *pCVar8;
  undefined4 local_20;
  uint local_1c;
  uint local_14;
  CCompiler *local_10;
  CNode *local_c;
  char *local_8;
  
  pcVar6 = (char *)0x0;
  pCVar8 = (CNode *)0x0;
  local_c = (CNode *)0x0;
  iVar1 = *(int *)(this->pad_0x0 + 4);
  local_14 = 0xffffffff;
  local_8 = (char *)0x0;
  if ((iVar1 == 0) || (*(int *)(iVar1 + 4) != 4)) {
    pCVar8 = (CNode *)0x0;
  }
  else {
    local_10 = this;
    for (iVar1 = *(int *)(iVar1 + 0x1c); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xc)) {
      iVar2 = *(int *)(iVar1 + 8);
      if (iVar2 != 0) {
        if (*(int *)(iVar2 + 4) == 6) {
          if (*(int *)(iVar2 + 0x10) == 2) {
            if (param_1 != (CNode *)0x0) {
              pCVar4 = param_1;
              do {
                if (*(int *)(iVar2 + 0x24) == *(int *)(*(int *)(pCVar4 + 8) + 0x18)) {
                  pCVar8 = *(CNode **)(iVar2 + 0x18);
                  if (*(int *)(pCVar8 + 0x3c) != 0) {
                    uVar7 = 0;
                    if (*(int *)(pCVar8 + 0x1c) == 0) {
LAB_1015c5be:
                      uVar5 = uVar7 & 0xffff0000;
                      if (uVar5 != 0) goto LAB_1015c5c8;
                    }
                    else {
                      iVar3 = _D3DXGetTargetDescByName_12
                                        (*(byte **)(*(int *)(pCVar8 + 0x1c) + 0x18),0,&local_20);
                      if (-1 < iVar3) {
                        uVar7 = local_1c;
                        goto LAB_1015c5be;
                      }
                      uVar7 = 0xffffffff;
                      uVar5 = 0xffff0000;
LAB_1015c5c8:
                      if (uVar5 != (*(uint *)&local_10->field_0x10 & 0xffff0000)) goto LAB_1015c610;
                    }
                    if ((((uVar7 & 0xffff) == 0) ||
                        ((uVar7 & 0xffff) == (uint)*(ushort *)&local_10->field_0x10)) &&
                       ((local_14 == 0xffffffff || (local_14 < uVar7)))) {
                      pcVar6 = *(char **)(*(int *)(iVar2 + 0x14) + 0x18);
                      local_14 = uVar7;
                      local_c = pCVar8;
                      local_8 = pcVar6;
                      goto LAB_1015c616;
                    }
                  }
LAB_1015c610:
                  pCVar8 = local_c;
                  break;
                }
                pCVar4 = *(CNode **)(pCVar4 + 0xc);
              } while (pCVar4 != (CNode *)0x0);
              pcVar6 = local_8;
            }
          }
        }
      }
LAB_1015c616:
    }
    if (param_2 != (char **)0x0) {
      *param_2 = pcVar6;
    }
  }
  return pCVar8;
}

// ==========================================================================
// D3DXShader::CCompiler::Reset
// Address: 1015c63d   Size: 143 bytes
// Mangled: ?Reset@CCompiler@D3DXShader@@IAEJIIPAI@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CCompiler::Reset(unsigned int,unsigned int,unsigned int *)
    */

long __thiscall
D3DXShader::CCompiler::Reset(CCompiler *this,uint param_1,uint param_2,uint *param_3)

{
  CArgument *this_00;
  CInstruction *this_01;
  int iVar1;
  CCompiler *extraout_EDX;
  CCompiler *extraout_EDX_00;
  uint uVar2;
  
  iVar1 = *(int *)&this->field_0x8;
  uVar2 = param_1;
  if (param_1 < *(uint *)(iVar1 + 8)) {
    do {
      this_00 = *(CArgument **)(*(int *)(iVar1 + 0x14) + uVar2 * 4);
      if (this_00 != (CArgument *)0x0) {
        CArgument::_scalar_deleting_destructor_(this_00,(uint)this_00);
        this = extraout_EDX;
      }
      *(undefined4 *)(*(int *)(*(int *)&this->field_0x8 + 0x14) + uVar2 * 4) = 0;
      uVar2 = uVar2 + 1;
      iVar1 = *(int *)&this->field_0x8;
    } while (uVar2 < *(uint *)(iVar1 + 8));
  }
  *(uint *)(iVar1 + 8) = param_1;
  iVar1 = *(int *)&this->field_0x8;
  uVar2 = param_2;
  if (param_2 < *(uint *)(iVar1 + 0xc)) {
    do {
      this_01 = *(CInstruction **)(*(int *)(iVar1 + 0x18) + uVar2 * 4);
      if (this_01 != (CInstruction *)0x0) {
        CInstruction::_scalar_deleting_destructor_(this_01,(uint)this_01);
        this = extraout_EDX_00;
      }
      *(undefined4 *)(*(int *)(*(int *)&this->field_0x8 + 0x18) + uVar2 * 4) = 0;
      uVar2 = uVar2 + 1;
      iVar1 = *(int *)&this->field_0x8;
    } while (uVar2 < *(uint *)(iVar1 + 0xc));
  }
  *(uint *)(iVar1 + 0xc) = param_2;
  memcpy(*(void **)&this->field_0x18,param_3,*(int *)(*(int *)(this->pad_0x0 + 4) + 0x18) << 2);
  return 0;
}

// ==========================================================================
// D3DXShader::CCompiler::PragmaDef
// Address: 1015c6ef   Size: 224 bytes
// Mangled: ?PragmaDef@CCompiler@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CCompiler::PragmaDef(void) */

long __thiscall D3DXShader::CCompiler::PragmaDef(CCompiler *this)

{
  int iVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint extraout_ECX;
  undefined8 *puVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined4 unaff_EDI;
  undefined8 *puVar7;
  undefined4 local_18;
  uint local_14;
  uint local_c;
  CCompiler *local_8;
  
  puVar6 = *(undefined8 **)(*(int *)this->pad_0x0 + 0x3c);
  local_8 = this;
  do {
    if (puVar6 == (undefined8 *)0x0) {
      return 0;
    }
    local_c = *(undefined4 *)((int)puVar6 + 4);
    puVar4 = (undefined8 *)0x0;
    puVar7 = (undefined8 *)0x0;
    do {
      uVar5 = *(uint *)((int)puVar6 + 4);
      iVar1 = __stricmp(local_c);
      if (iVar1 != 0) break;
      iVar1 = _D3DXGetTargetDescByName_12(*(byte **)puVar6,0,&local_18);
      if (-1 < iVar1) {
        if (*(uint *)&local_8->field_0x10 == local_14) {
          puVar2 = puVar6;
          if (puVar4 != (undefined8 *)0x0) {
            puVar2 = puVar4;
          }
          puVar4 = puVar2;
        }
        else if (((*(uint *)&local_8->field_0x10 & 0xffff0000) == local_14) &&
                (puVar7 == (undefined8 *)0x0)) {
          puVar7 = puVar6;
        }
      }
      puVar6 = *(undefined8 **)(puVar6 + 5);
      uVar5 = extraout_ECX;
    } while (puVar6 != (undefined8 *)0x0);
    if (puVar4 != (undefined8 *)0x0) {
      puVar7 = puVar4;
    }
    if (puVar7 != (undefined8 *)0x0) {
      local_c = CBaseProgram::AddPool
                          (*(CBaseProgram **)&local_8->field_0x8,*(char **)((int)puVar7 + 4),0xb51,1
                           ,uVar5);
      if (local_c == 0xffffffff) {
        return -0x7ff8fff2;
      }
      uVar5 = 0;
      do {
        puVar7 = puVar7 + 1;
        uVar3 = CBaseProgram::AddArgument
                          (*(CBaseProgram **)&local_8->field_0x8,local_c,0,uVar5,
                           (double)CONCAT44(unaff_EDI,(int)((ulonglong)*puVar7 >> 0x20)));
        if (uVar3 == 0xffffffff) {
          return -0x7ff8fff2;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < 4);
    }
  } while( true );
}

// ==========================================================================
// D3DXShader::CCompiler::GetToken
// Address: 1015c7d5   Size: 114 bytes
// Mangled: ?GetToken@CCompiler@D3DXShader@@IAEPAUD3DXTOKEN@2@PAVCNode@2@@Z
// ==========================================================================
/* protected: struct D3DXShader::D3DXTOKEN * __thiscall D3DXShader::CCompiler::GetToken(class
   D3DXShader::CNode *) */

D3DXTOKEN * __thiscall D3DXShader::CCompiler::GetToken(CCompiler *this,CNode *param_1)

{
  int iVar1;
  D3DXTOKEN *pDVar2;
  
  if (param_1 != (CNode *)0x0) {
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 == 6) {
      return (D3DXTOKEN *)(*(int *)(param_1 + 0x14) + 0x10);
    }
    if (iVar1 != 0xb) {
      if (iVar1 == 0xc) {
        pDVar2 = GetToken(this,*(CNode **)(param_1 + 0x14));
        if (pDVar2 != (D3DXTOKEN *)0x0) {
          return pDVar2;
        }
        pDVar2 = GetToken(this,*(CNode **)(param_1 + 0x18));
        if (pDVar2 != (D3DXTOKEN *)0x0) {
          return pDVar2;
        }
        pDVar2 = GetToken(this,*(CNode **)(param_1 + 0x1c));
        if (pDVar2 != (D3DXTOKEN *)0x0) {
          return pDVar2;
        }
        pDVar2 = GetToken(this,*(CNode **)(param_1 + 0x20));
        if (pDVar2 != (D3DXTOKEN *)0x0) {
          return pDVar2;
        }
      }
      else if (iVar1 == 0xd) {
        return (D3DXTOKEN *)(param_1 + 0x30);
      }
    }
  }
  return (D3DXTOKEN *)0x0;
}

// ==========================================================================
// D3DXShader::CCompiler::Error
// Address: 1015c84d   Size: 117 bytes
// Mangled: ?Error@CCompiler@D3DXShader@@IAAJPAVCNode@2@IPBDZZ
// ==========================================================================
/* protected: long __cdecl D3DXShader::CCompiler::Error(class D3DXShader::CNode *,unsigned int,char
   const *,...) */

long __thiscall
D3DXShader::CCompiler::Error(CCompiler *this,CNode *param_1,uint param_2,char *param_3,...)

{
  D3DXTOKEN *pDVar1;
  long lVar2;
  CTErrors *this_00;
  char *unaff_ESI;
  char *unaff_EDI;
  char *in_stack_00000010;
  undefined1 uStack00000014;
  char *pcVar3;
  undefined1 *puVar4;
  undefined1 local_108 [255];
  undefined1 local_9;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_108 + 0x104);
  *(undefined4 *)(param_1 + 0x4c) = 1;
  StringCbVPrintfA(in_stack_00000010,(uint)&uStack00000014,unaff_EDI,unaff_ESI);
  puVar4 = local_108;
  local_9 = 0;
  pcVar3 = "%s";
  pDVar1 = GetToken((CCompiler *)param_1,(CNode *)param_2);
  CTErrors::Error(this_00,(D3DXTOKEN *)(*(int *)param_1 + 0x18),(uint)pDVar1,param_3,pcVar3,puVar4);
  lVar2 = __security_check_cookie(local_8 ^ (uint)(local_108 + 0x104));
  return lVar2;
}

// ==========================================================================
// D3DXShader::CCompiler::Warning
// Address: 1015c8c8   Size: 110 bytes
// Mangled: ?Warning@CCompiler@D3DXShader@@IAAJPAVCNode@2@IPBDZZ
// ==========================================================================
/* protected: long __cdecl D3DXShader::CCompiler::Warning(class D3DXShader::CNode *,unsigned
   int,char const *,...) */

long __thiscall
D3DXShader::CCompiler::Warning(CCompiler *this,CNode *param_1,uint param_2,char *param_3,...)

{
  D3DXTOKEN *pDVar1;
  long lVar2;
  CTErrors *this_00;
  char *unaff_ESI;
  char *unaff_EDI;
  char *in_stack_00000010;
  undefined1 uStack00000014;
  char *pcVar3;
  undefined1 *puVar4;
  undefined1 local_108 [255];
  undefined1 local_9;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_108 + 0x104);
  StringCbVPrintfA(in_stack_00000010,(uint)&uStack00000014,unaff_EDI,unaff_ESI);
  puVar4 = local_108;
  local_9 = 0;
  pcVar3 = "%s";
  pDVar1 = GetToken((CCompiler *)param_1,(CNode *)param_2);
  CTErrors::Warning(this_00,(D3DXTOKEN *)(*(int *)param_1 + 0x18),(uint)pDVar1,param_3,pcVar3,puVar4
                   );
  lVar2 = __security_check_cookie(local_8 ^ (uint)(local_108 + 0x104));
  return lVar2;
}

// ==========================================================================
// D3DXShader::CCompiler::CompareSemantic
// Address: 1015c940   Size: 83 bytes
// Mangled: ?CompareSemantic@CCompiler@D3DXShader@@KGHIIPBX@Z
// ==========================================================================
/* protected: static int __stdcall D3DXShader::CCompiler::CompareSemantic(unsigned int,unsigned
   int,void const *) */

int D3DXShader::CCompiler::CompareSemantic(uint param_1,uint param_2,void *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = *(int *)(*(int *)((int)param_3 + 8) + 0x14);
  iVar2 = *(int *)(iVar1 + *(int *)(*(int *)((int)param_3 + 0x18) + param_1 * 4) * 4);
  iVar1 = *(int *)(iVar1 + *(int *)(*(int *)((int)param_3 + 0x18) + param_2 * 4) * 4);
  uVar3 = *(uint *)(iVar1 + 0x6c);
  uVar4 = *(uint *)(iVar2 + 0x6c);
  if (uVar3 <= uVar4) {
    if (uVar3 < uVar4) {
      return 1;
    }
    uVar3 = *(uint *)(iVar1 + 0x10);
    uVar4 = *(uint *)(iVar2 + 0x10);
    if (uVar3 <= uVar4) {
      if (uVar3 < uVar4) {
        return 1;
      }
      if (param_2 <= param_1) {
        return (uint)(param_2 < param_1);
      }
    }
  }
  return -1;
}

