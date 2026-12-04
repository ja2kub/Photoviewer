// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CParse
#include "../types.h"

// ==========================================================================
// D3DXShader::CParse::Parse
// Address: 1012c590   Size: 249 bytes
// Mangled: ?Parse@CParse@D3DXShader@@QAEJPAVCPreProcessor@2@KPAPAVCNode@2@@Z
// ==========================================================================
/* public: long __thiscall D3DXShader::CParse::Parse(class D3DXShader::CPreProcessor *,unsigned
   long,class D3DXShader::CNode * *) */

long __thiscall
D3DXShader::CParse::Parse(CParse *this,CPreProcessor *param_1,ulong param_2,CNode **param_3)

{
  uint _NewValue;
  int iVar1;
  uint uVar2;
  
  _NewValue = _controlfp(0,0);
  _controlfp(0xffffffff,0x8001f);
  _controlfp(0,0x30000);
  if (param_3 == (CNode **)0x0) {
    uVar2 = 0x8876086c;
  }
  else {
    *param_3 = (CNode *)0x0;
    *(ulong *)this->pad_0x0 = param_2;
    *(CPreProcessor **)(this->pad_0x0 + 4) = param_1;
    *(undefined4 *)&this->field_0x8 = 0;
    *(undefined4 *)&this->field_0x10 = 0;
    *(undefined4 *)((int)&this->field_0x10 + 4) = 0;
    *(undefined4 *)&this->field_0x18 = 0;
    *(undefined4 *)((int)&this->field_0x18 + 4) = 0;
    *(undefined4 *)&this->field_0x40 = 0;
    *(undefined4 *)((int)&this->field_0x40 + 4) = 0;
    *(undefined4 *)&this->field_0x48 = 1;
    *(undefined4 *)((int)&this->field_0x48 + 4) = 0;
    *(undefined4 *)&this->field_0x50 = 0;
    *(undefined4 *)((int)&this->field_0x50 + 4) = 0;
    *(undefined4 *)&this->field_0x58 = 0;
    s_pParse = this;
    uVar2 = CPreProcessor::Begin(param_1,1);
    if (-1 < (int)uVar2) {
      PushScope(this,0,(char *)0x0);
      iVar1 = d3dxshader_parse();
      if (iVar1 != 0) {
        *(undefined4 *)&this->field_0x40 = 1;
      }
      uVar2 = CPreProcessor::End(*(CPreProcessor **)(this->pad_0x0 + 4));
      if ((-1 < (int)uVar2) && (*(int *)&this->field_0x40 == 0)) {
        *param_3 = *(CNode **)(*(int *)&this->field_0x8 + 8);
        *(undefined4 *)(*(int *)&this->field_0x8 + 8) = 0;
      }
    }
  }
  __clearfp();
  _controlfp(_NewValue,0xb001f);
  if (-1 < (int)uVar2) {
    uVar2 = -(uint)(*(int *)&this->field_0x40 != 0) & 0x80004005;
  }
  return uVar2;
}

// ==========================================================================
// D3DXShader::CParse::Token
// Address: 1012c68f   Size: 3482 bytes
// Mangled: ?Token@CParse@D3DXShader@@IAEHXZ
// ==========================================================================
/* protected: int __thiscall D3DXShader::CParse::Token(void) */

int __thiscall D3DXShader::CParse::Token(CParse *this)

{
  undefined8 *puVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  CParse *this_00;
  long lVar5;
  int iVar6;
  
  this_00 = s_pParse;
  puVar1 = &s_pParse->field_0x20;
  do {
    lVar5 = CPreProcessor::GetToken(*(CPreProcessor **)(this_00->pad_0x0 + 4),(D3DXTOKEN *)puVar1);
    if (lVar5 < 0) {
      *(undefined4 *)&this_00->field_0x40 = 1;
      return -1;
    }
    switch(*(undefined4 *)puVar1) {
    case 0:
      goto LAB_1012c6b8;
    case 1:
      cVar2 = this_00->pad_0x28[1];
      if (cVar2 == '\0') {
        return (int)(char)this_00->pad_0x28[0];
      }
      if (this_00->pad_0x28[2] != '\0') {
        return 0x151;
      }
      if (cVar2 != '=') {
        cVar3 = this_00->pad_0x28[0];
        if (cVar3 != cVar2) {
          return 0x151;
        }
        if (cVar3 == '&') {
          return 0x140;
        }
        if (cVar3 == '+') {
          return 0x13a;
        }
        if (cVar3 == '-') {
          return 0x13b;
        }
        if (cVar3 == '|') {
          return 0x141;
        }
        return 0x151;
      }
      cVar2 = this_00->pad_0x28[0];
      if ('-' < cVar2) {
        if (cVar2 == '/') {
          return 0x143;
        }
        if (cVar2 == '<') {
          return 0x13c;
        }
        if (cVar2 == '=') {
          return 0x13e;
        }
        if (cVar2 == '>') {
          return 0x13d;
        }
        return 0x151;
      }
      if (cVar2 == '-') {
        return 0x146;
      }
      if (cVar2 == '!') {
        return 0x13f;
      }
      if (cVar2 == '%') {
        return 0x144;
      }
      if (cVar2 == '*') {
        return 0x142;
      }
      if (cVar2 == '+') {
        return 0x145;
      }
      return 0x151;
    case 2:
      return 0x147;
    case 3:
      return 0x148;
    case 4:
      return 0x149;
    case 5:
      return 0x14a;
    case 6:
      return 0x14b;
    case 7:
      return 0x14c;
    case 8:
      return 0x14d;
    case 9:
      pcVar4 = *(char **)this_00->pad_0x28;
      switch(*pcVar4) {
      case 'a':
        iVar6 = 0;
        while (pcVar4[iVar6] == (&s_auto)[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 5) {
            return 0x151;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "asm_fragment"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 0xd) {
            return 0x102;
          }
        }
        break;
      case 'b':
        iVar6 = 0;
        while (pcVar4[iVar6] == (&s_bool)[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 5) {
            return 0x103;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "break"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 6) {
            return 0x151;
          }
        }
        break;
      case 'c':
        iVar6 = 0;
        while (pcVar4[iVar6] == (&s_case)[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 5) {
            return 0x151;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "catch"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 6) {
            return 0x151;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == (&s_char)[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 5) {
            return 0x151;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "class"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 6) {
LAB_1012c6b8:
            return 0x151;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "column_major"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 0xd) {
            return 0x104;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "compile"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 8) {
            return 0x105;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "compile_fragment"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 0x11) {
            return 0x106;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "const"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 6) {
            return 0x107;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "const_cast"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 0xb) {
            return 0x151;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "continue"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 9) {
            return 0x151;
          }
        }
        break;
      case 'd':
        iVar6 = 0;
        while (pcVar4[iVar6] == "default"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 8) {
            return 0x151;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "delete"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 7) {
            return 0x151;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "discard"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 8) {
            return 0x109;
          }
        }
        if (((*pcVar4 == 'd') && (pcVar4[1] == 'o')) && (pcVar4[2] == '\0')) {
          return 0x10b;
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "double"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 7) {
            return 0x10a;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "dynamic_cast"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 0xd) {
            return 0x151;
          }
        }
        break;
      case 'e':
        iVar6 = 0;
        while (pcVar4[iVar6] == (&s_else)[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 5) {
            return 0x10c;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == (&s_enum)[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 5) {
            return 0x151;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "explicit"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 9) {
            return 0x151;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "extern"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 7) {
            return 0x10d;
          }
        }
        break;
      case 'f':
        iVar6 = 0;
        while (pcVar4[iVar6] == "false"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 6) {
            return 0x10e;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "float"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 6) {
            return 0x10f;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == (&s_for)[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 4) {
            return 0x110;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "friend"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 7) {
            return 0x151;
          }
        }
        break;
      case 'g':
        iVar6 = 0;
        while (pcVar4[iVar6] == (&s_goto)[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 5) {
            return 0x151;
          }
        }
        break;
      case 'h':
        iVar6 = 0;
        while (pcVar4[iVar6] == (&s_half)[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 5) {
            return 0x111;
          }
        }
        break;
      case 'i':
        if (*pcVar4 == 'i') {
          if ((pcVar4[1] == 'f') && (pcVar4[2] == '\0')) {
            return 0x112;
          }
          if (((*pcVar4 == 'i') && (pcVar4[1] == 'n')) && (pcVar4[2] == '\0')) {
            return 0x113;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "inline"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 7) {
            return 0x114;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "inout"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 6) {
            return 0x115;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == (&s_int)[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 4) {
            return 0x116;
          }
        }
        break;
      default:
        break;
      case 'l':
        iVar6 = 0;
        while (pcVar4[iVar6] == (&s_long)[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 5) {
            return 0x151;
          }
        }
        break;
      case 'm':
        iVar6 = 0;
        while (pcVar4[iVar6] == "matrix"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 7) {
            return 0x117;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "mutable"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 8) {
            return 0x151;
          }
        }
        break;
      case 'n':
        iVar6 = 0;
        while (pcVar4[iVar6] == "namespace"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 10) {
            return 0x151;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == (&s_new)[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 4) {
            return 0x151;
          }
        }
        break;
      case 'o':
        iVar6 = 0;
        while (pcVar4[iVar6] == (&s_out)[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 4) {
            return 0x118;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "operator"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 9) {
            return 0x151;
          }
        }
        break;
      case 'p':
        iVar6 = 0;
        while (pcVar4[iVar6] == "pixelfragment"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 0xe) {
            return 0x11a;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "private"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 8) {
            return 0x151;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "protected"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 10) {
            return 0x151;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "public"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 7) {
            return 0x151;
          }
        }
        if (*(int *)&this_00->field_0x48 != 0) {
          iVar6 = 0;
          while (pcVar4[iVar6] == "pixelshader"[iVar6]) {
            iVar6 = iVar6 + 1;
            if (iVar6 == 0xc) {
              return 0x11b;
            }
          }
        }
        break;
      case 'r':
        iVar6 = 0;
        while (pcVar4[iVar6] == "register"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 9) {
            return 0x11c;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "reinterpret_cast"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 0x11) {
            return 0x151;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "row_major"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 10) {
            return 0x11e;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "return"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 7) {
            return 0x11d;
          }
        }
        break;
      case 's':
        iVar6 = 0;
        while (pcVar4[iVar6] == "sampler1D"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 10) {
            return 0x120;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "sampler2D"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 10) {
            return 0x121;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "sampler3D"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 10) {
            return 0x122;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "samplerCUBE"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 0xc) {
            return 0x123;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "sampler_state"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 0xe) {
            return 0x124;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "shared"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 7) {
            return 0x125;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "short"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 6) {
            return 0x151;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "signed"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 7) {
            return 0x151;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "sizeof"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 7) {
            return 0x151;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "stateblock_state"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 0x11) {
            return 0x127;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "static"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 7) {
            return 0x128;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "static_cast"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 0xc) {
            return 0x151;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "string"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 7) {
            return 0x129;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "struct"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 7) {
            return 0x12a;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "switch"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 7) {
            return 0x151;
          }
        }
        if (*(int *)&this_00->field_0x48 != 0) {
          iVar6 = 0;
          while (pcVar4[iVar6] == "sampler"[iVar6]) {
            iVar6 = iVar6 + 1;
            if (iVar6 == 8) {
              return 0x11f;
            }
          }
          iVar6 = 0;
          while (pcVar4[iVar6] == "stateblock"[iVar6]) {
            iVar6 = iVar6 + 1;
            if (iVar6 == 0xb) {
              return 0x126;
            }
          }
        }
        break;
      case 't':
        iVar6 = 0;
        while (pcVar4[iVar6] == "template"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 9) {
            return 0x151;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "texture1D"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 10) {
            return 0x12d;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "texture2D"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 10) {
            return 0x12e;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "texture3D"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 10) {
            return 0x12f;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "textureCUBE"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 0xc) {
            return 0x130;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == (&s_this)[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 5) {
            return 0x151;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "throw"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 6) {
            return 0x151;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == (&s_true)[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 5) {
            return 0x131;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == (&s_try)[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 4) {
            return 0x151;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "typedef"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 8) {
            return 0x132;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "typename"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 9) {
            return 0x151;
          }
        }
        if (*(int *)&this_00->field_0x48 != 0) {
          iVar6 = 0;
          while (pcVar4[iVar6] == "texture"[iVar6]) {
            iVar6 = iVar6 + 1;
            if (iVar6 == 8) {
              return 300;
            }
          }
        }
        break;
      case 'u':
        iVar6 = 0;
        while (pcVar4[iVar6] == "uniform"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 8) {
            return 0x133;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "union"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 6) {
            return 0x151;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "unsigned"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 9) {
            return 0x151;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "using"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 6) {
            return 0x151;
          }
        }
        break;
      case 'v':
        iVar6 = 0;
        while (pcVar4[iVar6] == "vector"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 7) {
            return 0x134;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "vertexfragment"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 0xf) {
            return 0x135;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "virtual"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 8) {
            return 0x151;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == (&s_void)[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 5) {
            return 0x137;
          }
        }
        iVar6 = 0;
        while (pcVar4[iVar6] == "volatile"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 9) {
            return 0x138;
          }
        }
        if (*(int *)&this_00->field_0x48 != 0) {
          iVar6 = 0;
          while (pcVar4[iVar6] == "vertexshader"[iVar6]) {
            iVar6 = iVar6 + 1;
            if (iVar6 == 0xd) {
              return 0x136;
            }
          }
        }
        break;
      case 'w':
        iVar6 = 0;
        while (pcVar4[iVar6] == "while"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 6) {
            return 0x139;
          }
        }
      }
      iVar6 = __o_tolower();
      if (iVar6 == 0x61) {
        iVar6 = __stricmp(*(undefined4 *)this_00->pad_0x28,"asm");
        if (iVar6 == 0) {
          return 0x101;
        }
      }
      else if (iVar6 == 100) {
        iVar6 = __stricmp(*(undefined4 *)this_00->pad_0x28,"decl");
        if (iVar6 == 0) {
          return 0x108;
        }
      }
      else if (iVar6 == 0x70) {
        iVar6 = __stricmp(*(undefined4 *)this_00->pad_0x28,"pass");
        if (iVar6 == 0) {
          return 0x119;
        }
      }
      else if ((iVar6 == 0x74) &&
              (iVar6 = __stricmp(*(undefined4 *)this_00->pad_0x28,"technique"), iVar6 == 0)) {
        return 299;
      }
      lVar5 = FindDecl(this_00,0,(D3DXTOKEN *)&this_00->field_0x20,(CNode *)0x0,(CNode *)0x0,
                       *(CNodeScope **)&this_00->field_0x10,0,(CNode **)0x0,(CNode **)0x0);
      return (lVar5 != 0) + 0x14f;
    case 10:
      return 0x14e;
    case 0xd:
      return -1;
    }
  } while( true );
}

// ==========================================================================
// D3DXShader::CParse::Production
// Address: 1012d4c5   Size: 5181 bytes
// Mangled: ?Production@CParse@D3DXShader@@IAEXII@Z
// ==========================================================================
/* protected: void __thiscall D3DXShader::CParse::Production(unsigned int,unsigned int) */

void __thiscall D3DXShader::CParse::Production(CParse *this,uint param_1,uint param_2)

{
  undefined4 uVar1;
  CNodeProgram *this_00;
  long lVar2;
  CNodeUsage *pCVar3;
  CNodeDecl *pCVar4;
  uchar *puVar5;
  CNodeExpression *pCVar6;
  CNodeType *pCVar7;
  CNodeValue *this_01;
  CNodeToken *this_02;
  CNode *pCVar8;
  CNodeList *pCVar9;
  int iVar10;
  CParse *extraout_ECX;
  CNode *extraout_ECX_00;
  CParse *this_03;
  CParse *extraout_ECX_01;
  CParse *pCVar11;
  CNode *extraout_ECX_02;
  CNode *extraout_ECX_03;
  CParse *extraout_ECX_04;
  CNode *unaff_ESI;
  CNode *unaff_EDI;
  CParse *this_04;
  _D3DXTYPE_TEMPLATE _Var12;
  _D3DXCOMPONENT_TYPE _Var13;
  _D3DXEXPR_OP _Var14;
  ulong uVar15;
  CNode *pCVar16;
  uint uVar17;
  _D3DXSCOPE_TYPE _Var18;
  uint uVar19;
  char *pcVar20;
  undefined1 local_84 [32];
  CParse *local_64;
  CParse *local_60;
  CNode *local_5c;
  CNode *local_58 [4];
  CNode *local_48;
  CNode *local_14;
  
  this_04 = s_pParse;
  local_14 = (CNode *)(___security_cookie ^ (uint)(local_58 + 0x12));
  local_60 = s_pParse;
  local_5c = (CNode *)0x0;
  if (*(int *)&s_pParse->field_0x40 != 0) goto LAB_1012e8ed;
  memset(local_58 + param_2,0,(0x10 - param_2) * 4);
  pCVar11 = extraout_ECX;
  while (param_2 != 0) {
    pCVar11 = *(CParse **)&this_04->field_0x8;
    param_2 = param_2 - 1;
    if (pCVar11 == (CParse *)0x0) {
      pcVar20 = "internal error: stack underflow";
      pCVar11 = (CParse *)0x0;
      goto LAB_1012e8e4;
    }
    local_58[param_2] = *(CNode **)&pCVar11->field_0x8;
    *(undefined4 *)&this_04->field_0x8 = *(undefined4 *)((int)&pCVar11->field_0x8 + 4);
    *(undefined4 *)&pCVar11->field_0x8 = 0;
    *(undefined4 *)((int)&pCVar11->field_0x8 + 4) = *(undefined4 *)((int)&this_04->field_0x8 + 4);
    *(CParse **)((int)&this_04->field_0x8 + 4) = pCVar11;
  }
  if (0x128 < param_1) {
switchD_1012d55f_caseD_9f:
    FatalError(pCVar11,(D3DXTOKEN *)this_04,0,(char *)0x0,"internal error: unhandled production");
    goto switchD_1012d55f_caseD_4;
  }
  pCVar8 = local_58[0];
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch((&DAT_1012eb85)[param_1]) {
  case 0:
    pCVar8 = (CNode *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x20,0x10);
    if (pCVar8 == (CNode *)0x0) break;
    *(undefined4 *)(pCVar8 + 4) = 4;
    *(undefined4 *)(pCVar8 + 8) = 0;
    *(undefined4 *)(pCVar8 + 0xc) = 0;
    *(undefined ***)pCVar8 = &CNodeProgram::_vftable_;
    *(undefined4 *)(pCVar8 + 0x10) = 0;
    *(undefined4 *)(pCVar8 + 0x14) = 0;
    *(undefined4 *)(pCVar8 + 0x18) = 0;
    *(undefined4 *)(pCVar8 + 0x1c) = 0;
    goto LAB_1012d5aa;
  case 1:
    this_00 = (CNodeProgram *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x20,0x10);
    if (this_00 == (CNodeProgram *)0x0) break;
    pCVar8 = (CNode *)CNodeProgram::CNodeProgram
                                (this_00,*(uint *)&this_04->field_0x50,
                                 *(uint *)((int)&this_04->field_0x50 + 4),
                                 *(uint *)&this_04->field_0x58,local_58[0]);
    goto LAB_1012d5aa;
  case 2:
    local_58[1] = local_58[0];
    goto LAB_1012d5ed;
  case 3:
    goto LAB_1012d5e8;
  case 4:
    goto switchD_1012d55f_caseD_4;
  case 5:
    CombineUsages(this_04,local_58[0],local_58[1]);
    local_58[1] = local_58[0];
    goto LAB_1012d603;
  case 6:
    pCVar3 = (CNodeUsage *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x1c,0x10);
    if (pCVar3 == (CNodeUsage *)0x0) break;
    local_58[0] = (CNode *)0x0;
    uVar15 = 2;
LAB_1012d624:
    pCVar8 = (CNode *)CNodeUsage::CNodeUsage(pCVar3,uVar15,local_58[0],(CNode *)0x0);
    goto LAB_1012d5aa;
  case 7:
    pCVar3 = (CNodeUsage *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x1c,0x10);
    if (pCVar3 != (CNodeUsage *)0x0) {
      local_58[0] = (CNode *)0x0;
      uVar15 = 0x40;
      goto LAB_1012d624;
    }
    break;
  case 8:
    pCVar3 = (CNodeUsage *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x1c,0x10);
    if (pCVar3 != (CNodeUsage *)0x0) {
      local_58[0] = (CNode *)0x0;
      uVar15 = 1;
      goto LAB_1012d624;
    }
    break;
  case 9:
    pCVar3 = (CNodeUsage *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x1c,0x10);
    if (pCVar3 != (CNodeUsage *)0x0) {
      local_58[0] = (CNode *)0x0;
      uVar15 = 4;
      goto LAB_1012d624;
    }
    break;
  case 10:
    pCVar3 = (CNodeUsage *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x1c,0x10);
    if (pCVar3 != (CNodeUsage *)0x0) {
      local_58[0] = (CNode *)0x0;
      uVar15 = 0x100;
      goto LAB_1012d624;
    }
    break;
  case 0xb:
    pCVar3 = (CNodeUsage *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x1c,0x10);
    if (pCVar3 != (CNodeUsage *)0x0) {
      local_58[0] = (CNode *)0x0;
      uVar15 = 8;
      goto LAB_1012d624;
    }
    break;
  case 0xc:
    pCVar3 = (CNodeUsage *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x1c,0x10);
    if (pCVar3 != (CNodeUsage *)0x0) {
      uVar15 = 0;
      goto LAB_1012d624;
    }
    break;
  case 0xd:
    pCVar3 = (CNodeUsage *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x1c,0x10);
    if (pCVar3 != (CNodeUsage *)0x0) {
      local_58[0] = (CNode *)0x0;
      uVar15 = 0x200;
      goto LAB_1012d624;
    }
    break;
  case 0xe:
    pCVar3 = (CNodeUsage *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x1c,0x10);
    if (pCVar3 != (CNodeUsage *)0x0) {
      local_58[0] = (CNode *)0x0;
      uVar15 = 0x400;
      goto LAB_1012d624;
    }
    break;
  case 0xf:
    pCVar3 = (CNodeUsage *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x1c,0x10);
    if (pCVar3 != (CNodeUsage *)0x0) {
      local_58[0] = (CNode *)0x0;
      uVar15 = 0x800;
      goto LAB_1012d624;
    }
    break;
  case 0x10:
    pCVar3 = (CNodeUsage *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x1c,0x10);
    if (pCVar3 != (CNodeUsage *)0x0) {
      uVar15 = 0;
      goto LAB_1012d780;
    }
LAB_1012d789:
    local_5c = (CNode *)0x0;
    goto LAB_1012d78b;
  case 0x11:
    *(CNode **)(local_58[0] + 0x18) = local_58[1];
    goto LAB_1012d7b1;
  case 0x12:
    CNodeUsage::CNodeUsage
              ((CNodeUsage *)local_84,0,(CNode *)0x0,*(CNode **)(*(int *)(local_58[0] + 8) + 0x18));
    PushUsageType(this_04,extraout_ECX_00);
    local_84._24_4_ = 0;
    local_58[1] = local_58[0];
    goto LAB_1012d603;
  case 0x13:
    *(undefined4 *)(local_58[0] + 0x18) = *(undefined4 *)(*(int *)(local_58[1] + 8) + 0x18);
    PushUsageType(local_60,local_58[0]);
    *(undefined4 *)(local_58[0] + 0x18) = 0;
    local_5c = local_58[1];
    this_04 = local_60;
    goto switchD_1012d55f_caseD_4;
  case 0x14:
    pCVar8 = TypeDecl(this_04,local_58[0],local_58[1]);
    goto LAB_1012d5aa;
  case 0x15:
    local_5c = TypeDecl(this_04,*(CNode **)(*(int *)(local_58[0] + 8) + 0x18),local_58[1]);
    NonNull(this_04,local_5c);
LAB_1012d5e8:
    local_58[1] = CNode::Append(unaff_EDI,unaff_ESI);
    goto LAB_1012d5ed;
  case 0x16:
    pCVar8 = (CNode *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x14,0x10);
    if (pCVar8 == (CNode *)0x0) break;
    *(undefined4 *)(pCVar8 + 0xc) = 0;
    *(undefined4 *)(pCVar8 + 4) = 1;
    *(undefined ***)pCVar8 = &CNodeList::_vftable_;
    *(CNode **)(pCVar8 + 8) = local_58[0];
    *(char **)(pCVar8 + 0x10) = "TypeDefs";
    goto LAB_1012d5aa;
  case 0x17:
    pCVar9 = (CNodeList *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x14,0x10);
    if (pCVar9 == (CNodeList *)0x0) break;
    pcVar20 = "TypeDefs";
LAB_1012d88f:
    pCVar8 = (CNode *)CNodeList::CNodeList(pCVar9,local_58[0],local_58[1],pcVar20);
    goto LAB_1012d5aa;
  case 0x18:
    FindDecl(this_04,0,(D3DXTOKEN *)(local_58[0] + 0x10),(CNode *)0x0,(CNode *)0x0,
             *(CNodeScope **)&this_04->field_0x10,1,&local_5c,(CNode **)0x0);
    goto switchD_1012d55f_caseD_4;
  case 0x19:
    lVar2 = FindDecl(this_04,0,(D3DXTOKEN *)(local_58[0] + 0x10),(CNode *)0x0,(CNode *)0x0,
                     *(CNodeScope **)&this_04->field_0x10,1,&local_5c,(CNode **)0x0);
    if (((lVar2 == 0) && (local_5c != (CNode *)0x0)) && (*(int *)(local_5c + 4) != 1)) {
      Error(this_03,(D3DXTOKEN *)this_04,(uint)(local_58[0] + 0x10),(char *)0xbbd,
            "invalid use of \'%s\'",*(undefined4 *)(local_58[0] + 0x18));
    }
    goto switchD_1012d55f_caseD_4;
  case 0x1a:
    ApplyUsage(this_04,local_58[0],local_58[1]);
LAB_1012d603:
    local_5c = local_58[1];
    goto switchD_1012d55f_caseD_4;
  case 0x1b:
    pCVar8 = TypeDim(this_04,local_58[0],local_58[1]);
    goto LAB_1012d5aa;
  case 0x1c:
    iVar10 = *(int *)&this_04->field_0x10;
    local_5c = local_58[0];
    for (; iVar10 != 0; iVar10 = *(int *)(iVar10 + 0x20)) {
      if (*(int *)(iVar10 + 0x10) == 1) {
        Error(pCVar11,(D3DXTOKEN *)this_04,(uint)&this_04->field_0x20,(char *)0xc0a,
              "Object types are not allowed in structs");
        pCVar11 = extraout_ECX_01;
      }
    }
    goto switchD_1012d55f_caseD_4;
  case 0x1d:
    pCVar7 = (CNodeType *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
    if (pCVar7 == (CNodeType *)0x0) break;
    uVar17 = 1;
    uVar19 = 1;
    _Var13 = 0;
    _Var12 = 0;
LAB_1012d98e:
    pCVar8 = (CNode *)CNodeType::CNodeType(pCVar7,_Var12,_Var13,uVar19,uVar17,0);
    goto LAB_1012d5aa;
  case 0x1e:
    pCVar7 = (CNodeType *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
    if (pCVar7 != (CNodeType *)0x0) {
      _Var13 = 4;
LAB_1012d9b9:
      uVar17 = 1;
      uVar19 = 1;
      _Var12 = 0;
      goto LAB_1012d98e;
    }
    break;
  case 0x1f:
    pCVar7 = (CNodeType *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
    if (pCVar7 != (CNodeType *)0x0) {
      _Var13 = 10;
      goto LAB_1012d9b9;
    }
    break;
  case 0x20:
    pCVar7 = (CNodeType *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
    if (pCVar7 != (CNodeType *)0x0) {
      _Var13 = 0xb;
      goto LAB_1012d9b9;
    }
    break;
  case 0x21:
    pCVar7 = (CNodeType *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
    if (pCVar7 != (CNodeType *)0x0) {
      _Var13 = 0xc;
      goto LAB_1012d9b9;
    }
    break;
  case 0x22:
    pCVar7 = (CNodeType *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
    if (pCVar7 != (CNodeType *)0x0) {
      uVar17 = 4;
      uVar19 = 1;
      _Var13 = 0xb;
      _Var12 = 1;
      goto LAB_1012d98e;
    }
    break;
  case 0x23:
    pCVar8 = VectorType(this_04,local_58[0],local_58[1]);
    goto LAB_1012d5aa;
  case 0x24:
    pCVar7 = (CNodeType *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
    if (pCVar7 != (CNodeType *)0x0) {
      uVar17 = 4;
      uVar19 = 4;
      _Var13 = 0xb;
      _Var12 = 2;
      goto LAB_1012d98e;
    }
    break;
  case 0x25:
    pCVar8 = MatrixType(this_04,local_58[0],local_58[1],local_58[2]);
    goto LAB_1012d5aa;
  case 0x26:
    pCVar7 = (CNodeType *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
    if (pCVar7 != (CNodeType *)0x0) {
      _Var13 = 0xe;
LAB_1012dab2:
      uVar17 = 1;
      uVar19 = 1;
      _Var12 = 3;
      goto LAB_1012d98e;
    }
    break;
  case 0x27:
    pCVar7 = (CNodeType *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
    if (pCVar7 != (CNodeType *)0x0) {
      _Var13 = 0xf;
      goto LAB_1012dab2;
    }
    break;
  case 0x28:
    pCVar7 = (CNodeType *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
    if (pCVar7 != (CNodeType *)0x0) {
      _Var13 = 0x10;
      goto LAB_1012dab2;
    }
    break;
  case 0x29:
    pCVar7 = (CNodeType *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
    if (pCVar7 != (CNodeType *)0x0) {
      _Var13 = 0x11;
      goto LAB_1012dab2;
    }
    break;
  case 0x2a:
    pCVar7 = (CNodeType *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
    if (pCVar7 != (CNodeType *)0x0) {
      _Var13 = 0x12;
      goto LAB_1012dab2;
    }
    break;
  case 0x2b:
    pCVar7 = (CNodeType *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
    if (pCVar7 != (CNodeType *)0x0) {
      _Var13 = 0x13;
      goto LAB_1012dab2;
    }
    break;
  case 0x2c:
    pCVar7 = (CNodeType *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
    if (pCVar7 != (CNodeType *)0x0) {
      _Var13 = 0x14;
      goto LAB_1012dab2;
    }
    break;
  case 0x2d:
    pCVar7 = (CNodeType *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
    if (pCVar7 != (CNodeType *)0x0) {
      _Var13 = 0x15;
      goto LAB_1012dab2;
    }
    break;
  case 0x2e:
    pCVar7 = (CNodeType *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
    if (pCVar7 != (CNodeType *)0x0) {
      _Var13 = 0x16;
      goto LAB_1012dab2;
    }
    break;
  case 0x2f:
    pCVar7 = (CNodeType *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
    if (pCVar7 != (CNodeType *)0x0) {
      _Var13 = 0x17;
      goto LAB_1012dab2;
    }
    break;
  case 0x30:
    pCVar7 = (CNodeType *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
    if (pCVar7 != (CNodeType *)0x0) {
      _Var13 = 0x18;
      goto LAB_1012dab2;
    }
    break;
  case 0x31:
    pCVar7 = (CNodeType *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
    if (pCVar7 != (CNodeType *)0x0) {
      _Var13 = 0x19;
      goto LAB_1012dab2;
    }
    break;
  case 0x32:
    pCVar7 = (CNodeType *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
    if (pCVar7 != (CNodeType *)0x0) {
      _Var13 = 0x1a;
      goto LAB_1012dab2;
    }
    break;
  case 0x33:
    pCVar7 = (CNodeType *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
    if (pCVar7 != (CNodeType *)0x0) {
      _Var13 = 0x1b;
      goto LAB_1012dab2;
    }
    break;
  case 0x34:
    pCVar7 = (CNodeType *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
    if (pCVar7 != (CNodeType *)0x0) {
      _Var13 = 0x1c;
      goto LAB_1012dab2;
    }
    break;
  case 0x35:
    pCVar7 = (CNodeType *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
    if (pCVar7 != (CNodeType *)0x0) {
      _Var13 = 0x1d;
      goto LAB_1012dab2;
    }
    break;
  case 0x36:
    goto switchD_1012d55f_caseD_36;
  case 0x37:
    local_58[2] = (CNode *)0x0;
    goto LAB_1012dccf;
  case 0x38:
LAB_1012dccf:
    pCVar8 = StructDecl(this_04,local_58[2],local_58[0]);
    goto LAB_1012d5aa;
  case 0x39:
    ApplyUsage(this_04,local_58[0],*(CNode **)(*(int *)(local_58[0] + 8) + 0x18));
switchD_1012d55f_caseD_36:
    goto LAB_1012d5ed;
  case 0x3a:
    pcVar20 = (char *)0x0;
    _Var18 = 1;
    goto LAB_1012dcff;
  case 0x3b:
    goto switchD_1012d55f_caseD_3b;
  case 0x3c:
    pCVar8 = (CNode *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x14,0x10);
    if (pCVar8 == (CNode *)0x0) break;
    *(undefined4 *)(pCVar8 + 4) = 1;
    *(undefined ***)pCVar8 = &CNodeList::_vftable_;
    *(CNode **)(pCVar8 + 8) = local_58[0];
    *(undefined4 *)(pCVar8 + 0xc) = 0;
    *(char **)(pCVar8 + 0x10) = "Semantics";
    goto LAB_1012d5aa;
  case 0x3d:
    pCVar8 = CNode::Append(unaff_EDI,unaff_ESI);
    goto LAB_1012d5aa;
  case 0x3e:
    pCVar8 = (CNode *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x18,0x10);
    if (pCVar8 == (CNode *)0x0) {
      pCVar8 = (CNode *)0x0;
    }
    else {
      *(undefined4 *)(pCVar8 + 4) = 0x11;
      *(undefined4 *)(pCVar8 + 8) = 0;
      *(undefined4 *)(pCVar8 + 0xc) = 0;
      *(undefined4 *)(pCVar8 + 0x10) = 0;
      *(undefined ***)pCVar8 = &CNodeRegister::_vftable_;
      *(CNode **)(pCVar8 + 0x14) = local_58[0];
    }
    local_5c = pCVar8;
    goto LAB_1012d5ae;
  case 0x3f:
    pCVar8 = (CNode *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x18,0x10);
    if (pCVar8 == (CNode *)0x0) {
      pCVar8 = (CNode *)0x0;
    }
    else {
      *(undefined4 *)(pCVar8 + 8) = 0;
      *(undefined4 *)(pCVar8 + 0xc) = 0;
      *(undefined4 *)(pCVar8 + 4) = 0x11;
      *(undefined ***)pCVar8 = &CNodeRegister::_vftable_;
      *(CNode **)(pCVar8 + 0x10) = local_58[0];
      *(CNode **)(pCVar8 + 0x14) = local_58[1];
    }
    local_5c = pCVar8;
    goto LAB_1012d5ae;
  case 0x40:
    pcVar20 = (char *)0x0;
    _Var18 = 5;
    goto LAB_1012dcff;
  case 0x41:
    goto LAB_1012ddea;
  case 0x42:
    local_58[1] = CNode::Append(unaff_EDI,unaff_ESI);
LAB_1012ddea:
    local_5c = local_58[1];
LAB_1012dded:
    PopUsageType(this_04);
    goto switchD_1012d55f_caseD_4;
  case 0x43:
    pCVar8 = VariableDecl(this_04,local_58[0],local_58[1],local_58[2],local_58[3]);
    goto LAB_1012d5aa;
  case 0x44:
    pCVar8 = (CNode *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x14,0x10);
    if (pCVar8 == (CNode *)0x0) break;
    *(undefined4 *)(pCVar8 + 0xc) = 0;
    *(undefined4 *)(pCVar8 + 4) = 1;
    *(undefined ***)pCVar8 = &CNodeList::_vftable_;
    *(CNode **)(pCVar8 + 8) = local_58[0];
    *(char **)(pCVar8 + 0x10) = "VariableDim";
    goto LAB_1012d5aa;
  case 0x45:
    pCVar9 = (CNodeList *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x14,0x10);
    if (pCVar9 != (CNodeList *)0x0) {
      pcVar20 = "VariableDim";
      goto LAB_1012d88f;
    }
    break;
  case 0x46:
switchD_1012d55f_caseD_46:
    goto LAB_1012df1b;
  case 0x47:
    if ((local_58[0] != (CNode *)0x0) &&
       (local_84._28_4_ = *(undefined4 *)(local_58[0] + 8),
       (CParse *)local_84._28_4_ != (CParse *)0x0)) {
      iVar10 = *(int *)&((CParse *)local_84._28_4_)->field_0x18;
      *(CNode **)((int)&((CParse *)local_84._28_4_)->field_0x18 + 4) = local_58[1];
      *(CNode **)(iVar10 + 0x28) = local_58[2];
      *(undefined4 *)(iVar10 + 0x3c) = 1;
      local_60 = *(CParse **)&this_04->field_0x10;
      local_64 = (CParse *)(*(int *)((int)&((CParse *)local_84._28_4_)->field_0x10 + 4) + 0x10);
      if (local_60 != (CParse *)0x0) {
        do {
          for (pCVar8 = FindDecls(local_64,(D3DXTOKEN *)local_64,(CNodeScope *)local_60);
              pCVar8 != (CNode *)0x0; pCVar8 = *(CNode **)(pCVar8 + 0xc)) {
            iVar10 = *(int *)(pCVar8 + 8);
            if (((iVar10 != 0) && (*(int *)(iVar10 + 4) == 6)) &&
               (*(int *)(iVar10 + 0x24) == *(int *)((int)(local_84._28_4_ + 0x20) + 4))) {
              if (*(int *)(*(int *)(iVar10 + 0x18) + 0x3c) != 0) {
                Error((CParse *)local_84._28_4_,(D3DXTOKEN *)this_04,(uint)local_64,(char *)0xbfd,
                      "\'%s\' already has a body",*(undefined4 *)&local_64->field_0x8);
              }
              *(undefined4 *)(*(int *)(*(int *)(pCVar8 + 8) + 0x18) + 0x3c) = 1;
              goto switchD_1012d55f_caseD_46;
            }
          }
          local_60 = *(CParse **)&local_60->field_0x20;
        } while (local_60 != (CParse *)0x0);
        goto switchD_1012d55f_caseD_46;
      }
    }
LAB_1012df1b:
    local_5c = local_58[0];
    PopScope(this_04);
    *(undefined4 *)&this_04->field_0x18 = 0;
    goto switchD_1012d55f_caseD_4;
  case 0x48:
    local_5c = FunctionDecl(this_04,local_58[1],local_58[2],local_58[3]);
    NonNull(this_04,local_5c);
    goto LAB_1012dded;
  case 0x49:
    pcVar20 = *(char **)((int)&this_04->field_0x18 + 4);
    _Var18 = 2;
    goto LAB_1012dcff;
  case 0x4a:
    pCVar3 = (CNodeUsage *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x1c,0x10);
    if (pCVar3 == (CNodeUsage *)0x0) goto LAB_1012d789;
    uVar15 = 0x10;
LAB_1012d780:
    local_5c = (CNode *)CNodeUsage::CNodeUsage(pCVar3,uVar15,(CNode *)0x0,local_58[0]);
LAB_1012d78b:
    NonNull(this_04,local_5c);
LAB_1012d799:
    PushUsageType(this_04,local_5c);
    goto switchD_1012d55f_caseD_4;
  case 0x4b:
    *(CNode **)(local_58[0] + 0x18) = local_58[1];
    if ((*(uint *)(local_58[0] + 0x10) & 0x70) == 0) {
      *(uint *)(local_58[0] + 0x10) = *(uint *)(local_58[0] + 0x10) | 0x10;
    }
LAB_1012d7b1:
    local_5c = local_58[0];
    goto LAB_1012d799;
  case 0x4c:
    pCVar3 = (CNodeUsage *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x1c,0x10);
    if (pCVar3 != (CNodeUsage *)0x0) {
      local_58[0] = (CNode *)0x0;
      uVar15 = 0x10;
      goto LAB_1012d624;
    }
    break;
  case 0x4d:
    pCVar3 = (CNodeUsage *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x1c,0x10);
    if (pCVar3 != (CNodeUsage *)0x0) {
      local_58[0] = (CNode *)0x0;
      uVar15 = 0x20;
      goto LAB_1012d624;
    }
    break;
  case 0x4e:
    pCVar3 = (CNodeUsage *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x1c,0x10);
    if (pCVar3 != (CNodeUsage *)0x0) {
      local_58[0] = (CNode *)0x0;
      uVar15 = 0x30;
      goto LAB_1012d624;
    }
    break;
  case 0x4f:
    pCVar3 = (CNodeUsage *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x1c,0x10);
    if (pCVar3 != (CNodeUsage *)0x0) {
      local_58[0] = (CNode *)0x0;
      uVar15 = 0x50;
      goto LAB_1012d624;
    }
    break;
  case 0x50:
    local_5c = (CNode *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x14,0x10);
    if (local_5c == (CNode *)0x0) {
      local_5c = (CNode *)0x0;
    }
    else {
      *(undefined4 *)(local_5c + 8) = 0;
      *(undefined4 *)(local_5c + 0xc) = 0;
      *(undefined4 *)(local_5c + 4) = 1;
      *(undefined ***)local_5c = &CNodeList::_vftable_;
      *(char **)(local_5c + 0x10) = "Stmts";
    }
    pCVar8 = NonNull(this_04,local_5c);
    if (pCVar8 != (CNode *)0x0) {
      pCVar4 = (CNodeDecl *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x30,0x10);
      if (pCVar4 == (CNodeDecl *)0x0) {
        pCVar8 = (CNode *)0x0;
      }
      else {
        pCVar8 = (CNode *)CNodeDecl::CNodeDecl(pCVar4,3,local_58[0],local_58[2],local_58[1]);
      }
      *(CNode **)(local_5c + 8) = pCVar8;
      NonNull(this_04,pCVar8);
    }
    *(int *)&this_04->field_0x50 = *(int *)&this_04->field_0x50 + 1;
    goto switchD_1012d55f_caseD_4;
  case 0x51:
    pcVar20 = (char *)0x0;
    _Var18 = 6;
    goto LAB_1012dcff;
  case 0x52:
    local_5c = (CNode *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x14,0x10);
    if (local_5c == (CNode *)0x0) {
      local_5c = (CNode *)0x0;
    }
    else {
      *(undefined4 *)(local_5c + 8) = 0;
      *(undefined4 *)(local_5c + 0xc) = 0;
      *(undefined4 *)(local_5c + 4) = 1;
      *(undefined ***)local_5c = &CNodeList::_vftable_;
      *(char **)(local_5c + 0x10) = "Passes";
    }
    pCVar8 = NonNull(this_04,local_5c);
    if (pCVar8 != (CNode *)0x0) {
      pCVar4 = (CNodeDecl *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x30,0x10);
      if (pCVar4 == (CNodeDecl *)0x0) {
        pCVar8 = (CNode *)0x0;
      }
      else {
        pCVar8 = (CNode *)CNodeDecl::CNodeDecl(pCVar4,4,local_58[0],local_58[2],local_58[1]);
      }
      *(CNode **)(local_5c + 8) = pCVar8;
      goto LAB_1012d5ae;
    }
    goto switchD_1012d55f_caseD_4;
  case 0x53:
    PushScope(this_04,7,(char *)0x0);
    *(undefined4 *)&this_04->field_0x48 = 0;
    goto switchD_1012d55f_caseD_4;
  case 0x54:
    *(undefined4 *)&this_04->field_0x48 = 1;
    goto switchD_1012d55f_caseD_3b;
  case 0x55:
    local_5c = (CNode *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x14,0x10);
    if (local_5c == (CNode *)0x0) {
      local_5c = (CNode *)0x0;
    }
    else {
      *(undefined4 *)(local_5c + 8) = 0;
      *(undefined4 *)(local_5c + 0xc) = 0;
      *(undefined4 *)(local_5c + 4) = 1;
      *(undefined ***)local_5c = &CNodeList::_vftable_;
      *(char **)(local_5c + 0x10) = "States";
    }
    pCVar8 = NonNull(this_04,local_5c);
    if (pCVar8 != (CNode *)0x0) {
      pCVar8 = (CNode *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x1c,0x10);
      if (pCVar8 == (CNode *)0x0) {
        pCVar8 = (CNode *)0x0;
      }
      else {
        *(undefined4 *)(pCVar8 + 8) = 0;
        *(undefined4 *)(pCVar8 + 0xc) = 0;
        *(CNode **)(pCVar8 + 0x14) = local_58[1];
        *(undefined4 *)(pCVar8 + 4) = 0x10;
        *(undefined ***)pCVar8 = &CNodeState::_vftable_;
        *(CNode **)(pCVar8 + 0x10) = local_58[0];
        *(CNode **)(pCVar8 + 0x18) = local_58[3];
      }
      *(CNode **)(local_5c + 8) = pCVar8;
      goto LAB_1012d5ae;
    }
    goto switchD_1012d55f_caseD_4;
  case 0x56:
    *(undefined4 *)&this_04->field_0x48 = 1;
    goto switchD_1012d55f_caseD_4;
  case 0x57:
    *(undefined4 *)&this_04->field_0x48 = 0;
    goto switchD_1012d55f_caseD_4;
  case 0x58:
    pcVar20 = (char *)0x0;
    _Var18 = 3;
    goto LAB_1012dcff;
  case 0x59:
    local_58[1] = Stmt(pCVar11,local_58[0]);
    goto LAB_1012d5ed;
  case 0x5a:
    local_58[0] = (CNode *)0x0;
    goto LAB_1012e215;
  case 0x5b:
LAB_1012e215:
    local_58[1] = ReturnStmt(this_04,local_58[0]);
    goto LAB_1012d5ed;
  case 0x5c:
    pCVar16 = local_58[1];
    local_58[1] = local_58[0];
    goto LAB_1012e230;
  case 0x5d:
    pCVar8 = (CNode *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x14,0x10);
    if (pCVar8 == (CNode *)0x0) break;
    *(undefined4 *)(pCVar8 + 0xc) = 0;
    *(undefined4 *)(pCVar8 + 4) = 1;
    *(undefined ***)pCVar8 = &CNodeList::_vftable_;
    *(CNode **)(pCVar8 + 8) = local_58[0];
    *(char **)(pCVar8 + 0x10) = "Stmts";
    goto LAB_1012d5aa;
  case 0x5e:
    local_58[1] = DiscardStmt(this_04);
    goto LAB_1012d5ed;
  case 0x5f:
    pCVar8 = (CNode *)0x0;
    pCVar16 = local_58[0];
LAB_1012e230:
    local_58[1] = ForStmt(this_04,pCVar8,pCVar16,(CNode *)0x0,local_58[1]);
    goto LAB_1012d5ed;
  case 0x60:
    local_5c = ForStmt(this_04,local_58[1],local_58[2],local_58[3],local_48);
switchD_1012d55f_caseD_3b:
    PopScope(this_04);
    goto switchD_1012d55f_caseD_4;
  case 0x61:
    local_58[2] = (CNode *)0x0;
    goto LAB_1012e2a7;
  case 0x62:
LAB_1012e2a7:
    local_58[1] = IfStmt(this_04,local_58[0],local_58[1],local_58[2]);
    goto LAB_1012d5ed;
  case 99:
    pcVar20 = (char *)0x0;
    _Var18 = 4;
LAB_1012dcff:
    PushScope(this_04,_Var18,pcVar20);
    goto switchD_1012d55f_caseD_4;
  case 100:
    pCVar8 = (CNode *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x14,0x10);
    if (pCVar8 == (CNode *)0x0) break;
    *(undefined4 *)(pCVar8 + 0xc) = 0;
    *(undefined4 *)(pCVar8 + 4) = 1;
    *(undefined ***)pCVar8 = &CNodeList::_vftable_;
    *(CNode **)(pCVar8 + 8) = local_58[0];
    *(char **)(pCVar8 + 0x10) = "DwordExpr";
    goto LAB_1012d5aa;
  case 0x65:
    pCVar9 = (CNodeList *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x14,0x10);
    if (pCVar9 != (CNodeList *)0x0) {
      pcVar20 = "DwordExpr";
      goto LAB_1012d88f;
    }
    break;
  case 0x66:
    pCVar6 = (CNodeExpression *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x50,0x10);
    if ((pCVar6 == (CNodeExpression *)0x0) ||
       (pCVar8 = (CNode *)CNodeExpression::CNodeExpression
                                    (pCVar6,extraout_ECX_02,0,extraout_ECX_02,extraout_ECX_02,1,
                                     (D3DXTOKEN *)&this_04->field_0x20), pCVar8 == (CNode *)0x0))
    goto LAB_1012e3ef;
    pCVar7 = (CNodeType *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
    if (pCVar7 == (CNodeType *)0x0) {
      iVar10 = 0;
    }
    else {
      iVar10 = CNodeType::CNodeType(pCVar7,0,0,1,1,0x200);
    }
    *(int *)(pCVar8 + 0x10) = iVar10;
    if (iVar10 == 0) goto LAB_1012e3ef;
    this_01 = (CNodeValue *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x40,0x10);
    if (this_01 != (CNodeValue *)0x0) {
      uVar19 = 1;
      goto LAB_1012e39d;
    }
LAB_1012e3a8:
    iVar10 = 0;
LAB_1012e3aa:
    *(int *)(pCVar8 + 0x20) = iVar10;
    if ((iVar10 == 0) ||
       (puVar5 = D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x14,0x10), puVar5 == (uchar *)0x0))
    goto LAB_1012e3ef;
    uVar1 = *(undefined4 *)(pCVar8 + 0x20);
    puVar5[4] = '\x01';
    puVar5[5] = '\0';
    puVar5[6] = '\0';
    puVar5[7] = '\0';
    *(undefined ***)puVar5 = &CNodeList::_vftable_;
    *(undefined4 *)(puVar5 + 8) = uVar1;
    puVar5[0xc] = '\0';
    puVar5[0xd] = '\0';
    puVar5[0xe] = '\0';
    puVar5[0xf] = '\0';
    *(char **)(puVar5 + 0x10) = "Value";
    *(uchar **)(pCVar8 + 0x20) = puVar5;
    ComputeExprSize(this_04,pCVar8);
    goto LAB_1012e3f1;
  case 0x67:
    pCVar6 = (CNodeExpression *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x50,0x10);
    if ((pCVar6 != (CNodeExpression *)0x0) &&
       (pCVar8 = (CNode *)CNodeExpression::CNodeExpression
                                    (pCVar6,extraout_ECX_03,0,extraout_ECX_03,extraout_ECX_03,1,
                                     (D3DXTOKEN *)&this_04->field_0x20), pCVar8 != (CNode *)0x0)) {
      pCVar7 = (CNodeType *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
      if (pCVar7 == (CNodeType *)0x0) {
        iVar10 = 0;
      }
      else {
        iVar10 = CNodeType::CNodeType(pCVar7,0,0,1,1,0x200);
      }
      *(int *)(pCVar8 + 0x10) = iVar10;
      if (iVar10 != 0) {
        this_01 = (CNodeValue *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x40,0x10);
        if (this_01 == (CNodeValue *)0x0) goto LAB_1012e3a8;
        uVar19 = 0;
LAB_1012e39d:
        iVar10 = CNodeValue::CNodeValue(this_01,0,uVar19,(D3DXTOKEN *)&this_04->field_0x20);
        goto LAB_1012e3aa;
      }
    }
LAB_1012e3ef:
    pCVar8 = (CNode *)0x0;
LAB_1012e3f1:
    local_5c = pCVar8;
    goto LAB_1012d5ae;
  case 0x68:
    pCVar8 = ScalarExpr(this_04,local_58[0]);
    goto LAB_1012d5aa;
  case 0x69:
    pCVar8 = StringExpr(this_04,local_58[0]);
    goto LAB_1012d5aa;
  case 0x6a:
    pCVar8 = VariableExpr(this_04,local_58[0],(CNode *)0x0);
    goto LAB_1012d5aa;
  case 0x6b:
    iVar10 = 1;
    goto LAB_1012e4ab;
  case 0x6c:
    pCVar8 = FunctionExpr(this_04,local_58[0],local_58[1],0);
    goto LAB_1012d5aa;
  case 0x6d:
    local_58[1] = ObjectExpr(this_04,local_58[0]);
    goto LAB_1012d5ed;
  case 0x6e:
    local_58[0] = local_58[1];
    goto LAB_1012e4e2;
  case 0x6f:
LAB_1012e4e2:
    local_58[1] = AsmExpr(this_04,local_58[0]);
    goto LAB_1012d5ed;
  case 0x70:
    iVar10 = 0;
    goto LAB_1012e4f4;
  case 0x71:
    pCVar8 = SamplerExpr(this_04,local_58[0]);
    goto LAB_1012d5aa;
  case 0x72:
    iVar10 = 1;
LAB_1012e4f4:
    local_58[1] = CompileExpr(this_04,local_58[0],local_58[1],local_58[2],iVar10);
    goto LAB_1012d5ed;
  case 0x73:
    pCVar8 = StateblockExpr(this_04,local_58[0]);
    goto LAB_1012d5aa;
  case 0x74:
    pCVar8 = ArrayExpr(this_04,local_58[0],local_58[1]);
    goto LAB_1012d5aa;
  case 0x75:
    pCVar8 = OffsetExpr(this_04,local_58[0],local_58[1]);
    goto LAB_1012d5aa;
  case 0x76:
    iVar10 = 1;
    local_58[1] = (CNode *)0x0;
    _Var14 = 0x21;
    goto LAB_1012e557;
  case 0x77:
    iVar10 = 1;
    local_58[1] = (CNode *)0x0;
    _Var14 = 0x22;
    goto LAB_1012e557;
  case 0x78:
    iVar10 = 1;
    local_58[1] = (CNode *)0x0;
    _Var14 = 2;
    goto LAB_1012e557;
  case 0x79:
    iVar10 = 1;
    local_58[1] = (CNode *)0x0;
    _Var14 = 3;
    goto LAB_1012e557;
  case 0x7a:
    iVar10 = 1;
    local_58[1] = (CNode *)0x0;
    _Var14 = 4;
    goto LAB_1012e557;
  case 0x7b:
    iVar10 = 1;
    local_58[1] = (CNode *)0x0;
    _Var14 = 5;
    goto LAB_1012e557;
  case 0x7c:
    iVar10 = 1;
    local_58[1] = (CNode *)0x0;
    _Var14 = 6;
    goto LAB_1012e557;
  case 0x7d:
    iVar10 = 0;
LAB_1012e4ab:
    pCVar8 = CastExpr(this_04,local_58[0],local_58[1],iVar10,1);
    goto LAB_1012d5aa;
  case 0x7e:
    iVar10 = 1;
    _Var14 = 7;
    goto LAB_1012e557;
  case 0x7f:
    iVar10 = 1;
    _Var14 = 8;
    goto LAB_1012e557;
  case 0x80:
    iVar10 = 1;
    _Var14 = 9;
    goto LAB_1012e557;
  case 0x81:
    iVar10 = 1;
    _Var14 = 10;
    goto LAB_1012e557;
  case 0x82:
    iVar10 = 1;
    _Var14 = 0xb;
    goto LAB_1012e557;
  case 0x83:
    iVar10 = 1;
    _Var14 = 0xc;
    goto LAB_1012e557;
  case 0x84:
    iVar10 = 1;
    _Var14 = 0xd;
    goto LAB_1012e557;
  case 0x85:
    iVar10 = 1;
    _Var14 = 0xe;
    goto LAB_1012e557;
  case 0x86:
    iVar10 = 1;
    _Var14 = 0xf;
    goto LAB_1012e557;
  case 0x87:
    iVar10 = 1;
    _Var14 = 0x10;
    goto LAB_1012e557;
  case 0x88:
    iVar10 = 1;
    _Var14 = 0x11;
    goto LAB_1012e557;
  case 0x89:
    iVar10 = 1;
    _Var14 = 0x12;
    goto LAB_1012e557;
  case 0x8a:
    iVar10 = 1;
    _Var14 = 0x13;
    goto LAB_1012e557;
  case 0x8b:
    iVar10 = 1;
    _Var14 = 0x15;
    goto LAB_1012e557;
  case 0x8c:
    iVar10 = 1;
    _Var14 = 0x1c;
    goto LAB_1012e557;
  case 0x8d:
    iVar10 = 1;
    _Var14 = 0x1d;
    goto LAB_1012e557;
  case 0x8e:
    iVar10 = 1;
    _Var14 = 0x1e;
    goto LAB_1012e557;
  case 0x8f:
    iVar10 = 1;
    _Var14 = 0x1f;
    goto LAB_1012e557;
  case 0x90:
    iVar10 = 1;
    _Var14 = 0x20;
    goto LAB_1012e557;
  case 0x91:
    pCVar8 = ConditionalExpr(this_04,local_58[0],local_58[1],local_58[2]);
    goto LAB_1012d5aa;
  case 0x92:
    pCVar8 = (CNode *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x14,0x10);
    if (pCVar8 == (CNode *)0x0) break;
    *(undefined4 *)(pCVar8 + 0xc) = 0;
    *(undefined4 *)(pCVar8 + 4) = 1;
    *(undefined ***)pCVar8 = &CNodeList::_vftable_;
    *(CNode **)(pCVar8 + 8) = local_58[0];
    *(char **)(pCVar8 + 0x10) = "Arguments";
    goto LAB_1012d5aa;
  case 0x93:
    local_5c = (CNode *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x14,0x10);
    if (local_5c == (CNode *)0x0) {
      local_5c = (CNode *)0x0;
    }
    else {
      *(undefined4 *)(local_5c + 0xc) = 0;
      *(undefined4 *)(local_5c + 4) = 1;
      *(undefined ***)local_5c = &CNodeList::_vftable_;
      *(CNode **)(local_5c + 8) = local_58[1];
      *(char **)(local_5c + 0x10) = "Arguments";
    }
    pCVar8 = NonNull(this_04,local_5c);
    if (pCVar8 != (CNode *)0x0) goto LAB_1012d5e8;
    goto switchD_1012d55f_caseD_4;
  case 0x94:
    pCVar8 = (CNode *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x14,0x10);
    if (pCVar8 == (CNode *)0x0) break;
    *(undefined4 *)(pCVar8 + 0xc) = 0;
    *(undefined4 *)(pCVar8 + 4) = 1;
    *(undefined ***)pCVar8 = &CNodeList::_vftable_;
    *(CNode **)(pCVar8 + 8) = local_58[0];
    *(char **)(pCVar8 + 0x10) = "Value";
    goto LAB_1012d5aa;
  case 0x95:
    if ((*(int *)&this_04->field_0x10 != 0) && (*(int *)(*(int *)&this_04->field_0x10 + 0x10) == 7))
    {
      if (local_58[1] != (CNode *)0x0) {
        pCVar8 = local_58[1];
      }
      Warning(pCVar11,(D3DXTOKEN *)this_04,(uint)(pCVar8 + 0x30),(char *)0xc09,
              "comma expression used where an initializer list may have been intended");
    }
    iVar10 = 0;
    _Var14 = 1;
    pCVar8 = local_58[1];
    local_58[1] = local_58[0];
LAB_1012e557:
    pCVar8 = Expr(this_04,_Var14,pCVar8,local_58[1],iVar10);
    goto LAB_1012d5aa;
  case 0x96:
    local_5c = local_58[0];
    *(int *)(local_58[0] + 0x18) = -*(int *)(local_58[0] + 0x18);
    goto switchD_1012d55f_caseD_4;
  case 0x97:
    local_5c = local_58[0];
    *(ulonglong *)(local_58[0] + 0x18) = *(ulonglong *)(local_58[0] + 0x18) ^ 0x8000000000000000;
    goto switchD_1012d55f_caseD_4;
  case 0x98:
    local_58[1] = CombineUintId(this_04,local_58[0],local_58[1]);
    goto LAB_1012d5ed;
  case 0x99:
    this_02 = (CNodeToken *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x30,0x10);
    if (this_02 == (CNodeToken *)0x0) break;
    pCVar8 = (CNode *)CNodeToken::CNodeToken(this_02,(D3DXTOKEN *)&this_04->field_0x20);
    goto LAB_1012d5aa;
  case 0x9a:
    *(undefined4 *)((int)&this_04->field_0x18 + 4) = *(undefined4 *)(local_58[0] + 0x18);
    local_5c = local_58[0];
    goto switchD_1012d55f_caseD_4;
  case 0x9b:
    local_58[1] = CombineStrings(this_04,local_58[0],local_58[1]);
    goto LAB_1012d5ed;
  case 0x9c:
    CPreProcessor::Begin(*(CPreProcessor **)(this_04->pad_0x0 + 4),1);
    CPreProcessor::End(*(CPreProcessor **)(this_04->pad_0x0 + 4));
    goto switchD_1012d55f_caseD_4;
  case 0x9d:
    iVar10 = 0;
    goto LAB_1012e86a;
  case 0x9e:
    iVar10 = 1;
LAB_1012e86a:
    local_58[1] = AsmBlock(this_04,iVar10);
LAB_1012d5ed:
    local_5c = local_58[1];
    goto switchD_1012d55f_caseD_4;
  case 0x9f:
    goto switchD_1012d55f_caseD_9f;
  }
  pCVar8 = (CNode *)0x0;
LAB_1012d5aa:
  local_5c = pCVar8;
LAB_1012d5ae:
  NonNull(this_04,pCVar8);
switchD_1012d55f_caseD_4:
  if (*(int *)((int)&this_04->field_0x40 + 4) != 0) goto LAB_1012e8ed;
  iVar10 = *(int *)((int)&this_04->field_0x8 + 4);
  if (iVar10 == 0) {
    pCVar9 = (CNodeList *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x14,0x10);
    pCVar11 = extraout_ECX_04;
    if (pCVar9 != (CNodeList *)0x0) {
      iVar10 = CNodeList::CNodeList(pCVar9,local_5c,*(CNode **)&this_04->field_0x8,"Stack");
      pCVar11 = (CParse *)0x0;
      if (iVar10 != 0) goto LAB_1012e8d6;
    }
    pcVar20 = "internal error: out of memory";
LAB_1012e8e4:
    FatalError(pCVar11,(D3DXTOKEN *)this_04,0,(char *)0x0,pcVar20);
  }
  else {
    *(undefined4 *)((int)&this_04->field_0x8 + 4) = *(undefined4 *)(iVar10 + 0xc);
    *(CNode **)(iVar10 + 8) = local_5c;
    *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)&this_04->field_0x8;
LAB_1012e8d6:
    *(int *)&this_04->field_0x8 = iVar10;
  }
LAB_1012e8ed:
  __security_check_cookie((uint)local_14 ^ (uint)(local_58 + 0x12));
  return;
}

// ==========================================================================
// D3DXShader::CParse::Error
// Address: 1012ecb4   Size: 300 bytes
// Mangled: ?Error@CParse@D3DXShader@@IAAXPBDZZ
// ==========================================================================
/* protected: void __cdecl D3DXShader::CParse::Error(char const *,...) */

void __thiscall D3DXShader::CParse::Error(CParse *this,char *param_1,...)

{
  int iVar1;
  CTErrors *extraout_ECX;
  CTErrors *extraout_ECX_00;
  CTErrors *this_00;
  CTErrors *this_01;
  char *unaff_ESI;
  char *unaff_EDI;
  char *in_stack_00000008;
  undefined1 uStack0000000c;
  char *pcVar2;
  char local_108 [255];
  undefined1 local_9;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_108 + 0x104);
  iVar1 = 0;
  do {
    if (in_stack_00000008[iVar1] != "syntax error"[iVar1]) {
      StringCbVPrintfA(in_stack_00000008,(uint)&uStack0000000c,unaff_EDI,unaff_ESI);
      local_9 = 0;
      CTErrors::Error(this_01,(D3DXTOKEN *)(*(int *)(param_1 + 4) + 0x18),(uint)(param_1 + 0x20),
                      (char *)0x0,"%s",local_108);
      goto LAB_1012edcb;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0xd);
  if (*(int *)(param_1 + 0x40) != 0) goto LAB_1012edcb;
  switch(*(undefined4 *)(param_1 + 0x20)) {
  case 0:
    pcVar2 = "version token";
    break;
  case 1:
    pcVar2 = param_1 + 0x28;
    goto LAB_1012ed14;
  case 2:
  case 3:
  case 4:
    pcVar2 = "integer constant";
    break;
  case 5:
  case 6:
  case 7:
  case 8:
    pcVar2 = "float constant";
    break;
  case 9:
    pcVar2 = *(char **)(param_1 + 0x28);
LAB_1012ed14:
    StringCbPrintfA(local_108,0x100,"token \'%s\'",pcVar2);
    this_00 = extraout_ECX;
    goto LAB_1012ed70;
  case 10:
    pcVar2 = "string constant";
    break;
  default:
    pcVar2 = "token";
    break;
  case 0xc:
    pcVar2 = "end of line";
    break;
  case 0xd:
    pcVar2 = "end of file";
  }
  StringCbPrintfA(local_108,0x100,pcVar2);
  this_00 = extraout_ECX_00;
LAB_1012ed70:
  CTErrors::Error(this_00,(D3DXTOKEN *)(*(int *)(param_1 + 4) + 0x18),(uint)(param_1 + 0x20),
                  (char *)0xbb8,"syntax error: unexpected %s",local_108);
LAB_1012edcb:
  param_1[0x40] = '\x01';
  param_1[0x41] = '\0';
  param_1[0x42] = '\0';
  param_1[0x43] = '\0';
  __security_check_cookie(local_8 ^ (uint)(local_108 + 0x104));
  return;
}

// ==========================================================================
// D3DXShader::CParse::Error
// Address: 1012ee1e   Size: 108 bytes
// Mangled: ?Error@CParse@D3DXShader@@IAAXPAUD3DXTOKEN@2@IPBDZZ
// ==========================================================================
/* protected: void __cdecl D3DXShader::CParse::Error(struct D3DXShader::D3DXTOKEN *,unsigned
   int,char const *,...) */

void __thiscall
D3DXShader::CParse::Error(CParse *this,D3DXTOKEN *param_1,uint param_2,char *param_3,...)

{
  CTErrors *this_00;
  char *unaff_ESI;
  char *unaff_EDI;
  char *in_stack_00000010;
  undefined1 uStack00000014;
  undefined1 local_108 [255];
  undefined1 local_9;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_108 + 0x104);
  StringCbVPrintfA(in_stack_00000010,(uint)&uStack00000014,unaff_EDI,unaff_ESI);
  local_9 = 0;
  CTErrors::Error(this_00,(D3DXTOKEN *)(*(int *)(param_1 + 4) + 0x18),param_2,param_3,"%s",local_108
                 );
  *(undefined4 *)(param_1 + 0x40) = 1;
  __security_check_cookie(local_8 ^ (uint)(local_108 + 0x104));
  return;
}

// ==========================================================================
// D3DXShader::CParse::Warning
// Address: 1012ee90   Size: 101 bytes
// Mangled: ?Warning@CParse@D3DXShader@@IAAXPAUD3DXTOKEN@2@IPBDZZ
// ==========================================================================
/* protected: void __cdecl D3DXShader::CParse::Warning(struct D3DXShader::D3DXTOKEN *,unsigned
   int,char const *,...) */

void __thiscall
D3DXShader::CParse::Warning(CParse *this,D3DXTOKEN *param_1,uint param_2,char *param_3,...)

{
  CTErrors *this_00;
  char *unaff_ESI;
  char *unaff_EDI;
  char *in_stack_00000010;
  undefined1 uStack00000014;
  undefined1 local_108 [255];
  undefined1 local_9;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_108 + 0x104);
  StringCbVPrintfA(in_stack_00000010,(uint)&uStack00000014,unaff_EDI,unaff_ESI);
  local_9 = 0;
  CTErrors::Warning(this_00,(D3DXTOKEN *)(*(int *)(param_1 + 4) + 0x18),param_2,param_3,"%s",
                    local_108);
  __security_check_cookie(local_8 ^ (uint)(local_108 + 0x104));
  return;
}

// ==========================================================================
// D3DXShader::CParse::FatalError
// Address: 1012eefb   Size: 110 bytes
// Mangled: ?FatalError@CParse@D3DXShader@@IAAXPAUD3DXTOKEN@2@IPBDZZ
// ==========================================================================
/* protected: void __cdecl D3DXShader::CParse::FatalError(struct D3DXShader::D3DXTOKEN *,unsigned
   int,char const *,...) */

void __thiscall
D3DXShader::CParse::FatalError(CParse *this,D3DXTOKEN *param_1,uint param_2,char *param_3,...)

{
  CTErrors *this_00;
  char *unaff_ESI;
  char *unaff_EDI;
  char *in_stack_00000010;
  undefined1 uStack00000014;
  undefined1 local_108 [255];
  undefined1 local_9;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_108 + 0x104);
  StringCbVPrintfA(in_stack_00000010,(uint)&uStack00000014,unaff_EDI,unaff_ESI);
  local_9 = 0;
  CTErrors::Error(this_00,(D3DXTOKEN *)(*(int *)(param_1 + 4) + 0x18),param_2,param_3,"%s",local_108
                 );
  *(undefined4 *)(param_1 + 0x40) = 1;
  *(undefined4 *)(param_1 + 0x44) = 1;
  __security_check_cookie(local_8 ^ (uint)(local_108 + 0x104));
  return;
}

// ==========================================================================
// D3DXShader::CParse::NonNull
// Address: 1012ef6f   Size: 54 bytes
// Mangled: ?NonNull@CParse@D3DXShader@@IAEPAVCNode@2@PAV32@@Z
// ==========================================================================
/* protected: class D3DXShader::CNode * __thiscall D3DXShader::CParse::NonNull(class
   D3DXShader::CNode *) */

CNode * __thiscall D3DXShader::CParse::NonNull(CParse *this,CNode *param_1)

{
  if (param_1 == (CNode *)0x0) {
    if (*(int *)&this->field_0x40 == 0) {
      FatalError(this,(D3DXTOKEN *)this,0,(char *)0x0,"internal error: production failed!");
    }
    *(undefined4 *)&this->field_0x40 = 1;
    *(undefined4 *)((int)&this->field_0x40 + 4) = 1;
  }
  return param_1;
}

// ==========================================================================
// D3DXShader::CParse::PushScope
// Address: 1012efab   Size: 125 bytes
// Mangled: ?PushScope@CParse@D3DXShader@@IAEJW4_D3DXSCOPE_TYPE@2@PBD@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CParse::PushScope(enum D3DXShader::_D3DXSCOPE_TYPE,char
   const *) */

long __thiscall D3DXShader::CParse::PushScope(CParse *this,_D3DXSCOPE_TYPE param_1,char *param_2)

{
  undefined4 uVar1;
  uchar *puVar2;
  long lVar3;
  CParse *this_00;
  
  if ((*(int *)&this->field_0x10 != 0) && (param_2 == (char *)0x0)) {
    param_2 = *(char **)(*(int *)&this->field_0x10 + 0x14);
  }
  puVar2 = D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
  if (puVar2 == (uchar *)0x0) {
    FatalError(this_00,(D3DXTOKEN *)this,0,(char *)0x0,"internal error: out of memory");
    lVar3 = -0x7ff8fff2;
  }
  else {
    uVar1 = *(undefined4 *)&this->field_0x10;
    *(_D3DXSCOPE_TYPE *)(puVar2 + 0x10) = param_1;
    lVar3 = 0;
    puVar2[4] = '\x05';
    puVar2[5] = '\0';
    puVar2[6] = '\0';
    puVar2[7] = '\0';
    puVar2[8] = '\0';
    puVar2[9] = '\0';
    puVar2[10] = '\0';
    puVar2[0xb] = '\0';
    puVar2[0xc] = '\0';
    puVar2[0xd] = '\0';
    puVar2[0xe] = '\0';
    puVar2[0xf] = '\0';
    *(undefined ***)puVar2 = &CNodeScope::_vftable_;
    *(char **)(puVar2 + 0x14) = param_2;
    puVar2[0x18] = '\0';
    puVar2[0x19] = '\0';
    puVar2[0x1a] = '\0';
    puVar2[0x1b] = '\0';
    puVar2[0x1c] = '\0';
    puVar2[0x1d] = '\0';
    puVar2[0x1e] = '\0';
    puVar2[0x1f] = '\0';
    *(undefined4 *)(puVar2 + 0x20) = uVar1;
    *(uchar **)&this->field_0x10 = puVar2;
  }
  return lVar3;
}

// ==========================================================================
// D3DXShader::CParse::PopScope
// Address: 1012f02e   Size: 149 bytes
// Mangled: ?PopScope@CParse@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CParse::PopScope(void) */

long __thiscall D3DXShader::CParse::PopScope(CParse *this)

{
  int iVar1;
  long lVar2;
  CParse *extraout_ECX;
  CParse *this_00;
  int *piVar3;
  
  iVar1 = *(int *)&this->field_0x10;
  if (iVar1 == 0) {
    FatalError(this,(D3DXTOKEN *)this,0,(char *)0x0,"internal error: scope underflow");
    lVar2 = -0x7fffbffb;
  }
  else {
    if (((*(int *)(iVar1 + 0x10) == 4) && (*(int *)(iVar1 + 0x20) != 0)) &&
       (*(int *)(*(int *)(iVar1 + 0x20) + 0x10) != 4)) {
      this_00 = this;
      for (piVar3 = (int *)(iVar1 + 0x18); *piVar3 != 0; piVar3 = (int *)(*piVar3 + 0xc)) {
        *(undefined4 *)(*(int *)(*piVar3 + 8) + 0x2c) = 1;
        lVar2 = AddDeclTree(this_00,*(CNodeScope **)(*(int *)&this->field_0x10 + 0x20),
                            *(CNode **)(*piVar3 + 8));
        if (lVar2 < 0) {
          return lVar2;
        }
        this_00 = extraout_ECX;
      }
      *piVar3 = *(int *)(*(int *)(*(int *)&this->field_0x10 + 0x20) + 0x18);
      *(undefined4 *)(*(int *)(*(int *)&this->field_0x10 + 0x20) + 0x18) =
           *(undefined4 *)(*(int *)&this->field_0x10 + 0x18);
      *(undefined4 *)(*(int *)&this->field_0x10 + 0x18) = 0;
    }
    iVar1 = *(int *)&this->field_0x10;
    *(undefined4 *)&this->field_0x10 = *(undefined4 *)(iVar1 + 0x20);
    *(undefined4 *)(iVar1 + 0x20) = 0;
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// D3DXShader::CParse::AddDecl
// Address: 1012f0c9   Size: 346 bytes
// Mangled: ?AddDecl@CParse@D3DXShader@@IAEJPAVCNode@2@H@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CParse::AddDecl(class D3DXShader::CNode *,int) */

long __thiscall D3DXShader::CParse::AddDecl(CParse *this,CNode *param_1,int param_2)

{
  int iVar1;
  CParse *pCVar2;
  long lVar3;
  CNode *pCVar4;
  int iVar5;
  uchar *puVar6;
  CParse *extraout_ECX;
  CParse *extraout_ECX_00;
  CNode *unaff_ESI;
  D3DXTOKEN *pDVar7;
  CNode *unaff_EDI;
  char *pcVar8;
  char *pcVar9;
  undefined4 uVar10;
  
  if (*(CNodeScope **)&this->field_0x10 == (CNodeScope *)0x0) {
    FatalError(this,(D3DXTOKEN *)this,0,(char *)0x0,"internal error: scope missing");
    lVar3 = -0x7fffbffb;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x14);
    pDVar7 = (D3DXTOKEN *)(iVar1 + 0x10);
    for (pCVar4 = FindDecls(this,pDVar7,*(CNodeScope **)&this->field_0x10); pCVar4 != (CNode *)0x0;
        pCVar4 = *(CNode **)(pCVar4 + 0xc)) {
      if ((*(int *)(*(int *)(pCVar4 + 8) + 0x2c) == 0) &&
         ((*(int *)(param_1 + 0x10) != 2 || (*(int *)(*(int *)(pCVar4 + 8) + 0x10) != 2)))) {
        if ((param_2 != 0) &&
           (iVar5 = CNode::IsEqual(unaff_ESI,unaff_EDI), param_1 = (CNode *)extraout_ECX_00,
           iVar5 != 0)) {
          return 0;
        }
        uVar10 = *(undefined4 *)(iVar1 + 0x18);
        pcVar9 = "redefinition of \'%s\'";
        pcVar8 = (char *)0xbbb;
        goto LAB_1012f156;
      }
    }
    pCVar2 = *(CParse **)(*(int *)&this->field_0x10 + 0x20);
    if ((((pCVar2 == (CParse *)0x0) || (*(int *)(*(int *)&this->field_0x10 + 0x10) != 3)) ||
        (*(int *)&pCVar2->field_0x10 != 2)) ||
       (pCVar4 = FindDecls(pCVar2,pDVar7,(CNodeScope *)pCVar2), pCVar4 == (CNode *)0x0)) {
      puVar6 = D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x14,0x10);
      if (puVar6 != (uchar *)0x0) {
        puVar6[8] = '\0';
        puVar6[9] = '\0';
        puVar6[10] = '\0';
        puVar6[0xb] = '\0';
        puVar6[0xc] = '\0';
        puVar6[0xd] = '\0';
        puVar6[0xe] = '\0';
        puVar6[0xf] = '\0';
        puVar6[4] = '\x01';
        puVar6[5] = '\0';
        puVar6[6] = '\0';
        puVar6[7] = '\0';
        *(undefined ***)puVar6 = &CNodeList::_vftable_;
        *(char **)(puVar6 + 0x10) = "Stmts";
        pCVar4 = CNode::Copy(unaff_ESI);
        *(CNode **)(puVar6 + 8) = pCVar4;
        if (pCVar4 != (CNode *)0x0) {
          *(undefined4 *)(pCVar4 + 0x20) = *(undefined4 *)(*(int *)&this->field_0x10 + 0x14);
          *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(*(int *)(puVar6 + 8) + 0x20);
          pCVar2 = *(CParse **)((int)&this->field_0x48 + 4);
          *(undefined1 **)((int)&this->field_0x48 + 4) = pCVar2->pad_0x0 + 1;
          *(CParse **)(*(int *)(puVar6 + 8) + 0x24) = pCVar2;
          *(CParse **)(param_1 + 0x24) = pCVar2;
          *(undefined4 *)(puVar6 + 0xc) = *(undefined4 *)(*(int *)&this->field_0x10 + 0x18);
          *(uchar **)(*(int *)&this->field_0x10 + 0x18) = puVar6;
          lVar3 = AddDeclTree(pCVar2,*(CNodeScope **)&this->field_0x10,*(CNode **)(puVar6 + 8));
          if (lVar3 < 0) {
            return lVar3;
          }
          return 0;
        }
      }
      lVar3 = -0x7ff8fff2;
    }
    else {
      uVar10 = *(undefined4 *)(iVar1 + 0x18);
      pcVar9 = "redefinition of formal parameter \'%s\'";
      pcVar8 = (char *)0xbdc;
      param_1 = (CNode *)extraout_ECX;
LAB_1012f156:
      Error((CParse *)param_1,(D3DXTOKEN *)this,(uint)pDVar7,pcVar8,pcVar9,uVar10);
      lVar3 = -0x7fffbffb;
    }
  }
  return lVar3;
}

// ==========================================================================
// D3DXShader::CParse::AddDeclTree
// Address: 1012f229   Size: 340 bytes
// Mangled: ?AddDeclTree@CParse@D3DXShader@@IAEJPAVCNodeScope@2@PAVCNode@2@@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CParse::AddDeclTree(class D3DXShader::CNodeScope *,class
   D3DXShader::CNode *) */

long __thiscall D3DXShader::CParse::AddDeclTree(CParse *this,CNodeScope *param_1,CNode *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  int iVar4;
  uchar *puVar5;
  CNodeList *this_00;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  bool bVar11;
  int iVar12;
  int *local_8;
  
  local_8 = (int *)((int)&param_1->field_0x18 + 4);
  iVar6 = *(int *)(param_2 + 0x14);
  iVar4 = *local_8;
  if (iVar4 != 0) {
    do {
      pbVar7 = *(byte **)(iVar4 + 0x10);
      pbVar3 = *(byte **)(iVar6 + 0x18);
      do {
        bVar1 = *pbVar3;
        bVar11 = bVar1 < *pbVar7;
        if (bVar1 != *pbVar7) {
LAB_1012f26f:
          uVar8 = -(uint)bVar11 | 1;
          goto LAB_1012f274;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar11 = bVar1 < pbVar7[1];
        if (bVar1 != pbVar7[1]) goto LAB_1012f26f;
        pbVar3 = pbVar3 + 2;
        pbVar7 = pbVar7 + 2;
      } while (bVar1 != 0);
      uVar8 = 0;
LAB_1012f274:
      if ((int)uVar8 < 0) {
        iVar12 = 8;
      }
      else {
        if ((int)uVar8 < 1) break;
        iVar12 = 0xc;
      }
      local_8 = (int *)(iVar12 + iVar4);
      iVar4 = *local_8;
    } while (iVar4 != 0);
    if (iVar4 != 0) goto LAB_1012f2ce;
  }
  puVar5 = D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x18,0x10);
  if (puVar5 == (uchar *)0x0) {
    *local_8 = 0;
    return -0x7ff8fff2;
  }
  uVar2 = *(undefined4 *)(iVar6 + 0x18);
  puVar5[8] = '\0';
  puVar5[9] = '\0';
  puVar5[10] = '\0';
  puVar5[0xb] = '\0';
  puVar5[0xc] = '\0';
  puVar5[0xd] = '\0';
  puVar5[0xe] = '\0';
  puVar5[0xf] = '\0';
  puVar5[0x14] = '\0';
  puVar5[0x15] = '\0';
  puVar5[0x16] = '\0';
  puVar5[0x17] = '\0';
  puVar5[4] = '\x02';
  puVar5[5] = '\0';
  puVar5[6] = '\0';
  puVar5[7] = '\0';
  *(undefined ***)puVar5 = &CNodeTree::_vftable_;
  *(undefined4 *)(puVar5 + 0x10) = uVar2;
  *local_8 = (int)puVar5;
LAB_1012f2ce:
  this_00 = (CNodeList *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x14,0x10);
  if (this_00 == (CNodeList *)0x0) {
    iVar6 = 0;
  }
  else {
    iVar6 = CNodeList::CNodeList(this_00,param_2,*(CNode **)(*local_8 + 0x14),"Stmts");
  }
  *(int *)(*local_8 + 0x14) = iVar6;
  if (iVar6 == 0) {
    return -0x7ff8fff2;
  }
  iVar6 = *local_8;
  if (*(int *)(*(int *)(iVar6 + 0x14) + 0xc) == 0) {
    uVar8 = 0;
    piVar9 = local_8;
    while (iVar6 != 0) {
      do {
        iVar4 = *(int *)(iVar6 + 8);
        if (iVar4 == 0) break;
        uVar2 = *(undefined4 *)(iVar4 + 0xc);
        *(int *)(iVar4 + 0xc) = iVar6;
        *(undefined4 *)(iVar6 + 8) = uVar2;
        *piVar9 = iVar4;
        iVar6 = iVar4;
      } while (iVar4 != 0);
      piVar9 = (int *)(iVar6 + 0xc);
      uVar8 = uVar8 + 1;
      iVar6 = *piVar9;
    }
    while (uVar8 = uVar8 >> 1, uVar8 != 0) {
      piVar9 = local_8;
      uVar10 = uVar8;
      do {
        iVar6 = *piVar9;
        if (iVar6 != 0) {
          iVar4 = *(int *)(iVar6 + 0xc);
          if (iVar4 != 0) {
            uVar2 = *(undefined4 *)(iVar4 + 8);
            *(int *)(iVar4 + 8) = iVar6;
            *(undefined4 *)(iVar6 + 0xc) = uVar2;
            *piVar9 = iVar4;
            iVar6 = iVar4;
          }
        }
        piVar9 = (int *)(iVar6 + 0xc);
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CParse::FindDecl
// Address: 1012f383   Size: 2212 bytes
// Mangled: ?FindDecl@CParse@D3DXShader@@IAEJW4_D3DXDECL_TYPE@2@PAUD3DXTOKEN@2@PAVCNode@2@2PAVCNodeScope@2@KPAPAV52@4@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CParse::FindDecl(enum D3DXShader::_D3DXDECL_TYPE,struct
   D3DXShader::D3DXTOKEN *,class D3DXShader::CNode *,class D3DXShader::CNode *,class
   D3DXShader::CNodeScope *,unsigned long,class D3DXShader::CNode * *,class D3DXShader::CNode * *)
    */

long __thiscall
D3DXShader::CParse::FindDecl
          (CParse *this,_D3DXDECL_TYPE param_1,D3DXTOKEN *param_2,CNode *param_3,CNode *param_4,
          CNodeScope *param_5,ulong param_6,CNode **param_7,CNode **param_8)

{
  D3DXTOKEN *pDVar1;
  CNodeFunction *pCVar2;
  CAlloc *pCVar3;
  D3DXTOKEN *pDVar4;
  CParse *pCVar5;
  uint uVar6;
  CParse *pCVar7;
  CNode *pCVar8;
  CNodeValue *pCVar9;
  CNodeType *pCVar10;
  CNodeVariable *this_00;
  int iVar11;
  long lVar12;
  CParse *extraout_ECX;
  CParse *extraout_ECX_00;
  int *piVar13;
  _D3DXVALUE_TYPE extraout_ECX_01;
  int extraout_EDX;
  int iVar14;
  CNode *unaff_EDI;
  CNodeScope *pCVar15;
  int *piVar16;
  _D3DXTYPE_TEMPLATE _Var17;
  uint uVar18;
  CNodeScope *pCVar19;
  CParse *local_144;
  CNode *local_128;
  CNodeFunction *local_124;
  CParse *local_120;
  CNodeScope *local_11c;
  CParse *local_118;
  D3DXTOKEN *local_114;
  CParse *local_110;
  CNodeScope *local_10c;
  int local_108 [64];
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_108 + 0x41);
  local_120 = (CParse *)param_1;
  iVar14 = 0;
  local_118 = this;
  local_11c = param_5;
  local_128 = (CNode *)param_7;
  local_114 = param_2;
  if (param_7 != (CNode **)0x0) {
    *param_7 = (CNode *)0x0;
  }
  if (param_8 != (CNode **)0x0) {
    *param_8 = (CNode *)0x0;
  }
  local_10c = (CNodeScope *)0x0;
  local_110 = (CParse *)0xffffffff;
  if (param_5 != (CNodeScope *)0x0) {
    do {
      local_11c = param_5;
      if (local_110 == (CParse *)0x0) break;
      pCVar5 = (CParse *)FindDecls(local_110,param_2,param_5);
      pCVar7 = local_110;
      while ((local_110 = pCVar7, pCVar5 != (CParse *)0x0 && (pCVar7 != (CParse *)0x0))) {
        iVar11 = *(int *)&pCVar5->field_0x8;
        if (local_120 != *(CParse **)(iVar11 + 0x10)) {
          if ((param_6 & 5) != 0) {
            Error(local_120,(D3DXTOKEN *)local_118,(uint)param_2,(char *)0xbbd,
                  "\'%s\': identifier represents a %s, not a %s",*(undefined4 *)(param_2 + 8),
                  (&PTR_s_type_100097b8)[(int)*(CParse **)(iVar11 + 0x10)],
                  (&PTR_s_type_100097b8)[(int)local_120]);
          }
          if (param_7 != (CNode **)0x0) {
            *param_7 = (CNode *)0x0;
          }
          goto LAB_1012fc16;
        }
        local_124 = (CNodeFunction *)(iVar11 + 0x18);
        local_144 = (CParse *)0x0;
        if ((param_6 & 4) != 0) {
          local_144 = (CParse *)
                      ScoreFunctionCall(local_118,(CNodeFunction *)local_124->vftable,param_3,
                                        param_4,param_6);
        }
        if ((param_6 & 8) != 0) {
          uVar6 = ScoreFunctionDecl(local_118,(CNodeFunction *)local_124->vftable,param_3,param_4,
                                    (ulong)local_144);
          local_144 = (CParse *)(local_144->pad_0x0 + uVar6);
        }
        if (local_144 != (CParse *)0xffffffff) {
          if (local_144 < local_110) {
            local_110 = local_144;
            local_10c = (CNodeScope *)0x0;
            pCVar7 = local_144;
LAB_1012f515:
            local_108[(int)local_10c] = iVar11;
            local_10c = (CNodeScope *)((int)&local_10c->vftable + 1);
            local_110 = pCVar7;
            if (((pCVar7 == (CParse *)0x0) && (*(int *)(iVar11 + 0x2c) != 0)) &&
               (*(int *)(iVar11 + 0x28) == 0)) {
              pCVar19 = *(CNodeScope **)&local_11c->field_0x20;
              if ((pCVar19 != (CNodeScope *)0x0) && (*(int *)&pCVar19->field_0x10 == 4)) {
                for (pCVar7 = (CParse *)FindDecls((CParse *)0x0,param_2,pCVar19);
                    pCVar7 != (CParse *)0x0; pCVar7 = *(CParse **)((int)&pCVar7->field_0x8 + 4)) {
                  if (*(int *)(*(int *)&pCVar7->field_0x8 + 0x2c) == 0) {
                    Warning(pCVar7,(D3DXTOKEN *)local_118,(uint)param_2,(char *)0xc06,
                            "\'%s\': loop control variable used outside for-loop scope conflicts with a previous declaration in the outer scope; most recent definition used"
                            ,*(undefined4 *)(param_2 + 8));
                    *(undefined4 *)(iVar11 + 0x28) = 1;
                    break;
                  }
                }
              }
              pCVar7 = pCVar5;
              do {
                pCVar7 = *(CParse **)((int)&pCVar7->field_0x8 + 4);
                if (pCVar7 == (CParse *)0x0) goto LAB_1012f5e3;
              } while (*(int *)(*(int *)&pCVar7->field_0x8 + 0x2c) != 0);
              Warning(pCVar7,(D3DXTOKEN *)local_118,(uint)param_2,(char *)0xc06,
                      "\'%s\': loop control variable used outside for-loop scope conflicts with a previous declaration in the outer scope; most recent definition used"
                      ,*(undefined4 *)(param_2 + 8));
              *(undefined4 *)(iVar11 + 0x28) = 1;
            }
          }
          else {
            local_110 = pCVar7;
            if (local_144 == pCVar7) {
              if (local_10c < (CNodeScope *)0x40) goto LAB_1012f515;
            }
          }
        }
LAB_1012f5e3:
        pCVar5 = *(CParse **)((int)&pCVar5->field_0x8 + 4);
        pCVar7 = local_110;
      }
      param_5 = *(CNodeScope **)&local_11c->field_0x20;
      local_11c = param_5;
    } while (param_5 != (CNodeScope *)0x0);
    pCVar19 = local_10c;
    if (local_110 != (CParse *)0xffffffff) {
      if ((param_6 & 4) != 0) {
        pCVar2 = *(CNodeFunction **)(local_108[0] + 0x18);
        local_124 = pCVar2;
        if ((CNodeScope *)0x1 < local_10c) {
          pCVar15 = (CNodeScope *)0x1;
          while( true ) {
            iVar14 = IsTypeEqual(local_118,*(CNode **)&pCVar2->field_0x20,
                                 *(CNode **)(*(int *)(local_108[(int)pCVar15] + 0x18) + 0x20));
            pCVar5 = extraout_ECX;
            if (iVar14 == 0) break;
            uVar6 = ScoreFunctionDecl(local_118,pCVar2,*(CNode **)((int)&pCVar2->field_0x18 + 4),
                                      *(CNode **)(extraout_EDX + 0x24),(ulong)extraout_ECX);
            pCVar5 = extraout_ECX_00;
            if ((uVar6 == 0xffffffff) ||
               (pCVar15 = (CNodeScope *)((int)&pCVar15->vftable + 1), pCVar19 <= pCVar15)) break;
          }
          param_2 = local_114;
          param_7 = (CNode **)local_128;
          if (pCVar15 < local_10c) {
            Error(pCVar5,(D3DXTOKEN *)local_118,(uint)local_114,(char *)0xbfb,
                  "\'%s\': ambiguous function call",*(undefined4 *)(local_114 + 8));
          }
        }
      }
      if ((CNode *)param_7 != (CNode *)0x0) {
        if ((param_6 & 2) == 0) {
          if (*(int *)(local_108[0] + 0x18) != 0) {
            pCVar8 = CNode::Copy(unaff_EDI);
            *param_7 = pCVar8;
            if (pCVar8 == (CNode *)0x0) goto LAB_1012fc16;
          }
        }
        else {
          *param_7 = *(CNode **)(local_108[0] + 0x18);
        }
      }
      if (param_8 != (CNode **)0x0) {
        param_7 = &local_128;
        local_128 = (CNode *)0x0;
        local_11c = (CNodeScope *)0x0;
        if (local_10c != (CNodeScope *)0x0) {
          do {
            pCVar8 = (CNode *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x14,0x10);
            pCVar3 = CNode::s_pAlloc;
            if (pCVar8 == (CNode *)0x0) goto LAB_1012f7fb;
            *(undefined4 *)(pCVar8 + 4) = 1;
            *(undefined ***)pCVar8 = &CNodeList::_vftable_;
            *(undefined4 *)(pCVar8 + 8) = 0;
            *(undefined4 *)(pCVar8 + 0xc) = 0;
            *(char **)(pCVar8 + 0x10) = "Values";
            *param_7 = pCVar8;
            pCVar9 = (CNodeValue *)D3DXCore::CAlloc::Alloc(pCVar3,0x40,0x10);
            if (pCVar9 == (CNodeValue *)0x0) {
              iVar14 = 0;
            }
            else {
              iVar14 = CNodeValue::CNodeValue
                                 (pCVar9,2,*(uint *)(local_108[(int)local_11c] + 0x24),param_2);
            }
            *(int *)(*param_7 + 8) = iVar14;
            if (iVar14 == 0) goto LAB_1012fc16;
            param_7 = (CNode **)(*param_7 + 0xc);
            local_11c = (CNodeScope *)((int)&local_11c->vftable + 1);
          } while (local_11c < local_10c);
        }
        *param_8 = local_128;
      }
      goto LAB_1012fc16;
    }
  }
  pDVar4 = local_114;
  pCVar5 = local_110;
  if (((param_6 & 2) == 0) && (param_8 == (CNode **)0x0)) {
    if (local_120 == (CParse *)0x0) {
      iVar14 = __stricmp(*(undefined4 *)(param_2 + 8),"dword");
      if (iVar14 == 0) {
        pCVar19 = (CNodeScope *)&DAT_00000004;
LAB_1012f859:
        if (param_7 == (CNode **)0x0) goto LAB_1012fc16;
        pCVar10 = (CNodeType *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
        if (pCVar10 == (CNodeType *)0x0) {
LAB_1012f7fb:
          *param_7 = (CNode *)0x0;
          goto LAB_1012fc16;
        }
        uVar6 = 1;
        _Var17 = 0;
LAB_1012f878:
        uVar18 = 1;
      }
      else {
        iVar14 = __stricmp(*(undefined4 *)(param_2 + 8),"float");
        if (iVar14 == 0) {
          pCVar19 = (CNodeScope *)0xb;
          goto LAB_1012f859;
        }
        iVar14 = __stricmp(*(undefined4 *)(param_2 + 8),"vector");
        if (iVar14 == 0) {
          if (param_7 == (CNode **)0x0) goto LAB_1012fc16;
          pCVar10 = (CNodeType *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
          if (pCVar10 == (CNodeType *)0x0) goto LAB_1012f7fb;
          uVar6 = 4;
          pCVar19 = (CNodeScope *)0xb;
          _Var17 = 1;
          goto LAB_1012f878;
        }
        iVar14 = __stricmp(*(undefined4 *)(param_2 + 8),"matrix");
        if (iVar14 != 0) {
          iVar14 = __stricmp(*(undefined4 *)(param_2 + 8),"string");
          if (iVar14 == 0) {
            pCVar19 = (CNodeScope *)0xe;
LAB_1012f968:
            if (param_7 == (CNode **)0x0) goto LAB_1012fc16;
            pCVar10 = (CNodeType *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
            if (pCVar10 != (CNodeType *)0x0) {
              uVar6 = 1;
              _Var17 = 3;
              goto LAB_1012f878;
            }
          }
          else {
            iVar14 = __stricmp(*(undefined4 *)(param_2 + 8),"texture");
            if (iVar14 == 0) {
              pCVar19 = (CNodeScope *)0xf;
              goto LAB_1012f968;
            }
            iVar14 = __stricmp(*(undefined4 *)(param_2 + 8),"pixelshader");
            if (iVar14 == 0) {
              pCVar19 = (CNodeScope *)0x19;
              goto LAB_1012f968;
            }
            iVar14 = __stricmp(*(undefined4 *)(param_2 + 8),"vertexshader");
            if (iVar14 == 0) {
              pCVar19 = (CNodeScope *)0x1a;
              goto LAB_1012f968;
            }
            piVar16 = *(int **)(param_2 + 8);
            piVar13 = piVar16;
            do {
              iVar14 = *piVar13;
              piVar13 = (int *)((int)piVar13 + 1);
            } while ((char)iVar14 != '\0');
            pCVar5 = (CParse *)((int)piVar13 - (int)((int)piVar16 + 1));
            if (pCVar5 < (CParse *)&DAT_00000004) {
              if ((CParse *)&DAT_00000002 < pCVar5) goto LAB_1012f9c6;
LAB_1012fbeb:
              param_2 = local_114;
              goto LAB_1012fbf1;
            }
            if (*piVar16 == 0x6c6f6f62) {
              local_10c = (CNodeScope *)0x0;
LAB_1012f9f7:
              piVar16 = piVar16 + 1;
              pCVar5 = (CParse *)((int)&pCVar5[-1].field_0x58 + 4);
            }
            else {
LAB_1012f9c6:
              if (((short)*piVar16 == 0x6e69) && (*(char *)((int)piVar16 + 2) == 't')) {
                piVar16 = (int *)((int)piVar16 + 3);
                local_10c = (CNodeScope *)&DAT_00000004;
                pCVar5 = (CParse *)((int)&pCVar5[-1].field_0x58 + 5);
              }
              else {
                if (((CParse *)0x3 < pCVar5) && (*piVar16 == 0x666c6168)) {
                  local_10c = (CNodeScope *)0xa;
                  goto LAB_1012f9f7;
                }
                if (((pCVar5 < (CParse *)&DAT_00000005) || (*piVar16 != 0x616f6c66)) ||
                   ((char)piVar16[1] != 't')) {
                  if (((pCVar5 < (CParse *)0x6) || (*piVar16 != 0x62756f64)) ||
                     ((short)piVar16[1] != 0x656c)) goto LAB_1012fbeb;
                  piVar16 = (int *)((int)piVar16 + 6);
                  local_10c = (CNodeScope *)0xc;
                  pCVar5 = (CParse *)((int)&pCVar5[-1].field_0x58 + 2);
                }
                else {
                  piVar16 = (int *)((int)piVar16 + 5);
                  local_10c = (CNodeScope *)0xb;
                  pCVar5 = (CParse *)((int)&pCVar5[-1].field_0x58 + 3);
                }
              }
            }
            if (pCVar5 == (CParse *)0x1) {
              if (3 < (byte)((char)*piVar16 - 0x31U)) goto LAB_1012fbeb;
              if (param_7 == (CNode **)0x0) goto LAB_1012fc16;
              pCVar10 = (CNodeType *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
              if (pCVar10 != (CNodeType *)0x0) {
                uVar6 = (int)(char)*piVar16 - 0x30;
                uVar18 = 1;
                _Var17 = 1;
                pCVar19 = local_10c;
                goto LAB_1012f87a;
              }
            }
            else {
              if (((pCVar5 != (CParse *)0x3) || (3 < (byte)((char)*piVar16 - 0x31U))) ||
                 ((*(char *)((int)piVar16 + 1) != 'x' ||
                  (3 < (byte)(*(char *)((int)piVar16 + 2) - 0x31U))))) goto LAB_1012fbeb;
              if (param_7 == (CNode **)0x0) goto LAB_1012fc16;
              pCVar10 = (CNodeType *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
              if (pCVar10 != (CNodeType *)0x0) {
                uVar6 = (int)*(char *)((int)piVar16 + 2) - 0x30;
                uVar18 = (int)(char)*piVar16 - 0x30;
                pCVar19 = local_10c;
                goto LAB_1012f907;
              }
            }
          }
          goto LAB_1012f7fb;
        }
        if (param_7 == (CNode **)0x0) goto LAB_1012fc16;
        pCVar10 = (CNodeType *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
        if (pCVar10 == (CNodeType *)0x0) goto LAB_1012f7fb;
        uVar6 = 4;
        uVar18 = 4;
        pCVar19 = (CNodeScope *)0xb;
LAB_1012f907:
        _Var17 = 2;
      }
LAB_1012f87a:
      pCVar8 = (CNode *)CNodeType::CNodeType
                                  (pCVar10,_Var17,(_D3DXCOMPONENT_TYPE)pCVar19,uVar18,uVar6,0);
      *param_7 = pCVar8;
      goto LAB_1012fc16;
    }
    if (local_120 == (CParse *)0x1) {
      pDVar1 = param_2 + 8;
      pCVar5 = (CParse *)0x0;
      do {
        param_2 = local_114;
        if (pCVar5->pad_0x0[*(int *)pDVar1] != *(char *)((int)&pCVar5[0x2ab0d1].field_0x8 + 4))
        goto LAB_1012fbf1;
        pCVar5 = (CParse *)(pCVar5->pad_0x0 + 1);
      } while (pCVar5 != (CParse *)&DAT_00000005);
      if ((param_7 != (CNode **)0x0) &&
         (this_00 = (CNodeVariable *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x40,0x10),
         this_00 != (CNodeVariable *)0x0)) {
        local_120 = (CParse *)CNodeVariable::CNodeVariable(this_00);
        pCVar3 = CNode::s_pAlloc;
        if (local_120 != (CParse *)0x0) {
          *(undefined4 *)((int)&local_120->field_0x10 + 4) = 1;
          *(undefined4 *)&local_120->field_0x18 = 0;
          *(undefined4 *)((int)&local_120->field_0x18 + 4) = 0x202;
          pCVar10 = (CNodeType *)D3DXCore::CAlloc::Alloc(pCVar3,0x24,0x10);
          if (pCVar10 == (CNodeType *)0x0) {
            iVar11 = 0;
          }
          else {
            iVar11 = CNodeType::CNodeType(pCVar10,3,0xd,1,1,0x200);
          }
          *(int *)&local_120->field_0x20 = iVar11;
          if (iVar11 != 0) {
            pCVar9 = (CNodeValue *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x40,0x10);
            if (pCVar9 != (CNodeValue *)0x0) {
              iVar14 = CNodeValue::CNodeValue(pCVar9,extraout_ECX_01,(uchar *)0x0,0,pDVar4);
            }
            *(int *)((int)&local_120->field_0x20 + 4) = iVar14;
            if (iVar14 != 0) {
              *param_7 = (CNode *)local_120;
            }
          }
        }
      }
      goto LAB_1012fc16;
    }
  }
LAB_1012fbf1:
  if ((param_6 & 1) != 0) {
    Error(pCVar5,(D3DXTOKEN *)local_118,(uint)param_2,(char *)0xbbc,"undeclared identifier \'%s\'",
          *(undefined4 *)(param_2 + 8));
  }
LAB_1012fc16:
  lVar12 = __security_check_cookie(local_8 ^ (uint)(local_108 + 0x41));
  return lVar12;
}

// ==========================================================================
// D3DXShader::CParse::FindDecls
// Address: 1012fc2d   Size: 96 bytes
// Mangled: ?FindDecls@CParse@D3DXShader@@IAEPAVCNode@2@PAUD3DXTOKEN@2@PAVCNodeScope@2@@Z
// ==========================================================================
/* protected: class D3DXShader::CNode * __thiscall D3DXShader::CParse::FindDecls(struct
   D3DXShader::D3DXTOKEN *,class D3DXShader::CNodeScope *) */

CNode * __thiscall
D3DXShader::CParse::FindDecls(CParse *this,D3DXTOKEN *param_1,CNodeScope *param_2)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  bool bVar6;
  
  iVar4 = *(int *)((int)&param_2->field_0x18 + 4);
  if (iVar4 != 0) {
    do {
      pbVar5 = *(byte **)(iVar4 + 0x10);
      pbVar2 = *(byte **)(param_1 + 8);
      do {
        bVar1 = *pbVar2;
        bVar6 = bVar1 < *pbVar5;
        if (bVar1 != *pbVar5) {
LAB_1012fc69:
          uVar3 = -(uint)bVar6 | 1;
          goto LAB_1012fc6e;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar2[1];
        bVar6 = bVar1 < pbVar5[1];
        if (bVar1 != pbVar5[1]) goto LAB_1012fc69;
        pbVar2 = pbVar2 + 2;
        pbVar5 = pbVar5 + 2;
      } while (bVar1 != 0);
      uVar3 = 0;
LAB_1012fc6e:
      if (uVar3 == 0) {
        return *(CNode **)(iVar4 + 0x14);
      }
      if ((int)uVar3 < 0) {
        iVar4 = *(int *)(iVar4 + 8);
      }
      else {
        iVar4 = *(int *)(iVar4 + 0xc);
      }
    } while (iVar4 != 0);
  }
  return (CNode *)0x0;
}

// ==========================================================================
// D3DXShader::CParse::FindIntrinsic
// Address: 1012fc93   Size: 2178 bytes
// Mangled: ?FindIntrinsic@CParse@D3DXShader@@IAEJPAUD3DXTOKEN@2@PAVCNode@2@PAPAV42@2@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CParse::FindIntrinsic(struct D3DXShader::D3DXTOKEN *,class
   D3DXShader::CNode *,class D3DXShader::CNode * *,class D3DXShader::CNode * *) */

long __thiscall
D3DXShader::CParse::FindIntrinsic
          (CParse *this,D3DXTOKEN *param_1,CNode *param_2,CNode **param_3,CNode **param_4)

{
  int iVar1;
  int iVar2;
  CAlloc *pCVar3;
  CNode *pCVar4;
  undefined **ppuVar5;
  int iVar6;
  uint uVar7;
  CNodeFunction *this_00;
  CNodeType *pCVar8;
  uchar *puVar9;
  CNodeDecl *this_01;
  CParse *pCVar10;
  CNodeToken *this_02;
  _D3DXCOMPONENT_TYPE *p_Var11;
  CNodeVariable *this_03;
  CNodeValue *this_04;
  long lVar12;
  int *piVar13;
  uint uVar14;
  byte *pbVar15;
  uint *puVar16;
  CNode *pCVar17;
  byte *pbVar18;
  undefined *puVar19;
  bool bVar20;
  undefined1 local_16c [36];
  undefined1 local_148 [36];
  CNode *local_124;
  CNode **local_120;
  CNode **local_11c;
  CParse *local_118;
  CNode *local_114;
  int *local_110;
  CNode *local_10c;
  uint local_108;
  CNode *local_104;
  CNode *local_100;
  byte local_f9;
  CNodeType local_f8;
  int local_bc [30];
  _D3DXCOMPONENT_TYPE local_44 [5];
  uint local_30 [11];
  
  local_30[10] = ___security_cookie ^ (uint)(local_30 + 0xb);
  local_124 = param_2;
  local_11c = param_3;
  local_120 = param_4;
  if (param_3 != (CNode **)0x0) {
    *param_3 = (CNode *)0x0;
  }
  if (param_4 != (CNode **)0x0) {
    *param_4 = (CNode *)0x0;
  }
  uVar14 = 0;
  local_118 = this;
  if (param_2 != (CNode *)0x0) {
    do {
      iVar6 = *(int *)(param_2 + 8);
      if (iVar6 == 0) goto LAB_10130504;
      if (((*(int *)(iVar6 + 4) != 0xd) || (*(int *)(iVar6 + 0x10) == 0)) ||
         (*(int *)(*(int *)(iVar6 + 0x10) + 4) != 9)) break;
      param_2 = *(CNode **)(param_2 + 0xc);
      uVar14 = uVar14 + 1;
    } while (param_2 != (CNode *)0x0);
    if ((param_2 != (CNode *)0x0) || (4 < uVar14)) goto LAB_10130504;
  }
  pCVar17 = (CNode *)0x0;
  local_100 = (CNode *)0x0;
  local_104 = (CNode *)0x5e;
  do {
    pCVar4 = (CNode *)((uint)(local_104 + (int)pCVar17) >> 1);
    local_110 = (int *)((int)pCVar4 * 0xa4);
    pbVar18 = (byte *)local_110[0x40025f5];
    pbVar15 = *(byte **)(param_1 + 8);
    do {
      local_f9 = *pbVar15;
      bVar20 = local_f9 < *pbVar18;
      if (local_f9 != *pbVar18) {
LAB_1012fd89:
        uVar14 = -(uint)bVar20 | 1;
        goto LAB_1012fd8e;
      }
      if (local_f9 == 0) break;
      local_f9 = pbVar15[1];
      bVar20 = local_f9 < pbVar18[1];
      if (local_f9 != pbVar18[1]) goto LAB_1012fd89;
      pbVar15 = pbVar15 + 2;
      pbVar18 = pbVar18 + 2;
    } while (local_f9 != 0);
    uVar14 = 0;
LAB_1012fd8e:
    if ((int)uVar14 < 1) {
      if (-1 < (int)uVar14) {
        local_104 = pCVar4 + 1;
        local_100 = pCVar4;
        if (pCVar4 == (CNode *)0x0) goto LAB_1012fe39;
        piVar13 = local_110 + 0x40025cc;
        goto LAB_1012fdd5;
      }
      local_104 = pCVar4;
    }
    else {
      pCVar17 = pCVar4 + 1;
      local_100 = pCVar17;
    }
  } while (pCVar17 < local_104);
  goto LAB_1012feb3;
  while( true ) {
    piVar13 = piVar13 + -0x29;
    pCVar4 = pCVar4 + -1;
    if (pCVar4 == (CNode *)0x0) break;
LAB_1012fdd5:
    pbVar18 = (byte *)*piVar13;
    pbVar15 = *(byte **)(param_1 + 8);
    do {
      local_f9 = *pbVar15;
      bVar20 = local_f9 < *pbVar18;
      if (local_f9 != *pbVar18) {
LAB_1012fe1f:
        uVar14 = -(uint)bVar20 | 1;
        goto LAB_1012fe24;
      }
      if (local_f9 == 0) break;
      local_f9 = pbVar15[1];
      bVar20 = local_f9 < pbVar18[1];
      if (local_f9 != pbVar18[1]) goto LAB_1012fe1f;
      pbVar15 = pbVar15 + 2;
      pbVar18 = pbVar18 + 2;
    } while (local_f9 != 0);
    uVar14 = 0;
LAB_1012fe24:
    if (uVar14 != 0) break;
  }
  local_100 = pCVar4;
LAB_1012fe39:
  pCVar17 = local_100;
  if (local_104 < (CNode *)0x5e) {
    ppuVar5 = &PTR_s_D3DCOLORtoUBYTE4_100097d4 + (int)local_104 * 0x29;
    do {
      pbVar18 = *ppuVar5;
      pbVar15 = *(byte **)(param_1 + 8);
      do {
        local_f9 = *pbVar15;
        bVar20 = local_f9 < *pbVar18;
        if (local_f9 != *pbVar18) {
LAB_1012fe93:
          uVar14 = -(uint)bVar20 | 1;
          goto LAB_1012fe98;
        }
        if (local_f9 == 0) break;
        local_f9 = pbVar15[1];
        bVar20 = local_f9 < pbVar18[1];
        if (local_f9 != pbVar18[1]) goto LAB_1012fe93;
        pbVar15 = pbVar15 + 2;
        pbVar18 = pbVar18 + 2;
      } while (local_f9 != 0);
      uVar14 = 0;
LAB_1012fe98:
      if (uVar14 != 0) break;
      local_104 = local_104 + 1;
      ppuVar5 = ppuVar5 + 0x29;
    } while (local_104 < (CNode *)0x5e);
  }
LAB_1012feb3:
  if (pCVar17 == local_104) goto LAB_10130504;
  if (pCVar17 < local_104) {
    local_100 = (CNode *)(&DAT_100097d0 + (int)pCVar17 * 0xa4);
    do {
      local_30[5] = 0xffffffff;
      local_30[6] = 0xffffffff;
      local_30[7] = 0xffffffff;
      local_30[8] = 0xffffffff;
      local_30[9] = 0xffffffff;
      local_44[0] = 0x1e;
      local_44[1] = 0x1e;
      local_44[2] = 0x1e;
      local_44[3] = 0x1e;
      local_44[4] = 0x1e;
      local_30[0] = 5;
      local_30[1] = 5;
      local_30[2] = 5;
      local_30[3] = 5;
      local_30[4] = 5;
      CNodeType::CNodeType((CNodeType *)local_16c);
      CNodeType::CNodeType((CNodeType *)local_148);
      local_10c = local_124;
      local_108 = 1;
      if (local_124 == (CNode *)0x0) {
LAB_101300ac:
        if (*(int *)(local_100 + 8) != 0) {
          if (local_30[*(int *)(local_100 + 0xc)] == 5) {
            local_30[*(int *)(local_100 + 0xc)] = **(uint **)(local_100 + 0x10);
          }
          if (local_44[*(int *)(local_100 + 0x14)] == 0x1e) {
            local_44[*(int *)(local_100 + 0x14)] = **(_D3DXCOMPONENT_TYPE **)(local_100 + 0x18);
          }
        }
        local_114 = local_100 + 0x18;
        uVar14 = 0;
        pCVar4 = local_114;
        do {
          puVar16 = *(uint **)(pCVar4 + -8);
          if (local_30[uVar14] == 5) {
            if (puVar16 != (uint *)0x0) {
              local_30[uVar14] = *puVar16;
            }
          }
          else {
            if ((local_30[uVar14] == 0) && ((uVar7 = *puVar16, uVar7 == 1 || (uVar7 == 2)))) {
              local_30[uVar14] = uVar7;
            }
            else {
              for (; uVar7 = *puVar16, uVar7 != 5; puVar16 = puVar16 + 1) {
                if (local_30[uVar14] == uVar7) goto LAB_10130127;
              }
            }
            if (uVar7 == 5) break;
          }
LAB_10130127:
          p_Var11 = *(_D3DXCOMPONENT_TYPE **)pCVar4;
          if (local_44[uVar14] == 0x1e) {
            if (p_Var11 != (_D3DXCOMPONENT_TYPE *)0x0) goto LAB_10130138;
          }
          else {
            for (; *p_Var11 != 0x1e; p_Var11 = p_Var11 + 1) {
              if (local_44[uVar14] == *p_Var11) goto LAB_1013013e;
            }
            p_Var11 = *(_D3DXCOMPONENT_TYPE **)pCVar4;
LAB_10130138:
            local_44[uVar14] = *p_Var11;
          }
LAB_1013013e:
          uVar7 = 1;
          if (local_30[uVar14 + 5] != 0xffffffff) {
            uVar7 = local_30[uVar14 + 5];
          }
          pCVar4 = pCVar4 + 0x20;
          local_30[uVar14 + 5] = uVar7;
          uVar14 = uVar14 + 1;
        } while (uVar14 < 5);
        if (uVar14 == 5) break;
      }
      else {
        puVar19 = local_100 + 0x30;
        do {
          if (4 < local_108) goto LAB_1013038b;
          if (*(int *)(puVar19 + -0xc) == 0) break;
          local_114 = *(CNode **)(*(undefined **)(local_10c + 8) + 0x10);
          piVar13 = (int *)local_30[*(int *)(puVar19 + -4)];
          if ((piVar13 == (int *)&DAT_00000005) ||
             ((pCVar4 = local_114 + 0x10, piVar13 == (int *)0x0 &&
              ((*(int *)pCVar4 == 1 || (*(int *)pCVar4 == 2)))))) {
            local_110 = *(int **)(local_114 + 0x10);
            local_30[*(int *)(puVar19 + -4)] = (uint)local_110;
          }
          else {
            local_110 = *(int **)pCVar4;
            if (local_110 == (int *)0x0) {
              if (((piVar13 != (int *)0x0) && (piVar13 != (int *)0x1)) &&
                 (piVar13 != (int *)&DAT_00000002)) break;
              local_110 = (int *)0x0;
            }
            else if (local_110 != piVar13) break;
          }
          p_Var11 = local_44 + *(int *)(puVar19 + 4);
          pCVar10 = *(CParse **)(local_114 + 0x14);
          if (*p_Var11 == 0x1e) {
            *p_Var11 = (_D3DXCOMPONENT_TYPE)pCVar10;
          }
          else {
            local_16c._20_4_ = *p_Var11;
            local_148._20_4_ = pCVar10;
            lVar12 = GetComponentType(pCVar10,(CNode *)local_16c,(CNode *)local_148,p_Var11);
            if (lVar12 < 0) break;
          }
          if (local_110 != (int *)0x0) {
            uVar14 = *(uint *)(puVar19 + 0xc);
            uVar7 = *(uint *)(local_114 + 0x18);
            if ((int)uVar14 < 0) {
              uVar14 = ~uVar14;
              if (local_30[uVar14 + 5] <= uVar7) {
                uVar7 = local_30[uVar14 + 5];
              }
              local_30[uVar14 + 5] = uVar7;
            }
            else if (uVar7 < uVar14) break;
            uVar14 = *(uint *)(puVar19 + 0x10);
            uVar7 = *(uint *)(local_114 + 0x1c);
            if ((int)uVar14 < 0) {
              uVar14 = ~uVar14;
              if (local_30[uVar14 + 5] <= uVar7) {
                uVar7 = local_30[uVar14 + 5];
              }
              local_30[uVar14 + 5] = uVar7;
            }
            else if (uVar7 < uVar14) break;
          }
          if (((puVar19[-8] & 0x20) != 0) && (iVar6 = IsConst(local_118,local_114), iVar6 != 0))
          break;
          puVar19 = puVar19 + 0x20;
          local_108 = local_108 + 1;
          local_10c = *(CNode **)(local_10c + 0xc);
        } while (local_10c != (CNode *)0x0);
        if ((local_10c == (CNode *)0x0) &&
           ((4 < local_108 || (*(int *)(local_100 + local_108 * 0x20 + 4) == 0))))
        goto LAB_101300ac;
      }
LAB_1013038b:
      pCVar17 = pCVar17 + 1;
      local_100 = local_100 + 0xa4;
    } while (pCVar17 < local_104);
    local_100 = pCVar17;
    if (pCVar17 == local_104) goto LAB_10130504;
  }
  if (local_11c != (CNode **)0x0) {
    pCVar8 = &local_f8;
    iVar6 = 5;
    do {
      CNodeType::CNodeType(pCVar8);
      pCVar4 = local_100;
      pCVar8 = (CNodeType *)((int)&pCVar8->field_0x20 + 4);
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    puVar16 = (uint *)&local_f8.field_0x18;
    piVar13 = (int *)(&DAT_100097e4 + (int)pCVar17 * 0xa4);
    uVar14 = 0;
    do {
      if (piVar13[-4] == 0) break;
      if (piVar13[-3] != 0) {
        puVar16[-2] = local_30[piVar13[-2]];
        puVar16[-1] = local_44[*piVar13];
        uVar7 = piVar13[2];
        if ((int)uVar7 < 0) {
          uVar7 = local_30[~uVar7 + 5];
        }
        *puVar16 = uVar7;
        uVar7 = piVar13[3];
        if ((int)uVar7 < 0) {
          uVar7 = local_30[~uVar7 + 5];
        }
        puVar16[1] = uVar7;
        uVar7 = piVar13[-3];
        puVar16[2] = uVar7 & 0xc00;
        if ((uVar14 == 0) || ((*(byte *)(piVar13 + -3) & 0x20) == 0)) {
          puVar16[2] = uVar7 & 0xc00 | 0x200;
        }
      }
      uVar14 = uVar14 + 1;
      piVar13 = piVar13 + 8;
      puVar16 = puVar16 + 9;
    } while (uVar14 < 5);
    if (((((int)local_f8.field_0x10 == 1) || ((int)local_f8.field_0x10 == 2)) &&
        (local_f8.field_0x18._4_4_ == 1)) && ((int)local_f8.field_0x18 == 1)) {
      local_f8.field_0x10._0_4_ = 0;
    }
    this_00 = (CNodeFunction *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x40,0x10);
    if (this_00 == (CNodeFunction *)0x0) goto LAB_10130504;
    pCVar17 = (CNode *)CNodeFunction::CNodeFunction(this_00);
    if (pCVar17 == (CNode *)0x0) goto LAB_10130504;
    if (*(int *)(&UNK_100097d8 + (int)pCVar4 * 0xa4) != 0) {
      pCVar8 = CNodeType::Copy(&local_f8);
      *(CNodeType **)(pCVar17 + 0x20) = pCVar8;
      if (pCVar8 == (CNodeType *)0x0) goto LAB_10130504;
    }
    local_100 = pCVar17 + 0x24;
    local_108 = 1;
    local_110 = local_bc;
    local_10c = (CNode *)(&PTR_s_x_100097f4 + (int)pCVar4 * 0x29);
    local_114 = pCVar4;
    local_104 = pCVar17;
    do {
      if (*(undefined **)local_10c == (undefined *)0x0) break;
      puVar9 = D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x14,0x10);
      pCVar17 = local_100;
      pCVar3 = CNode::s_pAlloc;
      if (puVar9 == (uchar *)0x0) {
        *(int *)local_100 = 0;
        goto LAB_10130504;
      }
      puVar9[4] = '\x01';
      puVar9[5] = '\0';
      puVar9[6] = '\0';
      puVar9[7] = '\0';
      *(undefined ***)puVar9 = &CNodeList::_vftable_;
      puVar9[8] = '\0';
      puVar9[9] = '\0';
      puVar9[10] = '\0';
      puVar9[0xb] = '\0';
      puVar9[0xc] = '\0';
      puVar9[0xd] = '\0';
      puVar9[0xe] = '\0';
      puVar9[0xf] = '\0';
      *(char **)(puVar9 + 0x10) = "Decls";
      *(uchar **)local_100 = puVar9;
      this_01 = (CNodeDecl *)D3DXCore::CAlloc::Alloc(pCVar3,0x30,0x10);
      if (this_01 == (CNodeDecl *)0x0) goto LAB_10130504;
      pCVar10 = (CParse *)CNodeDecl::CNodeDecl(this_01,1,(CNode *)0x0,(CNode *)0x0,(CNode *)0x0);
      pCVar3 = CNode::s_pAlloc;
      local_118 = pCVar10;
      if (pCVar10 == (CParse *)0x0) goto LAB_10130504;
      *(CParse **)(*(int *)pCVar17 + 8) = pCVar10;
      this_02 = (CNodeToken *)D3DXCore::CAlloc::Alloc(pCVar3,0x30,0x10);
      if (this_02 == (CNodeToken *)0x0) {
        iVar6 = 0;
      }
      else {
        iVar6 = CNodeToken::CNodeToken(this_02,param_1);
      }
      *(int *)((int)&pCVar10->field_0x10 + 4) = iVar6;
      if (iVar6 == 0) goto LAB_10130504;
      *(undefined **)(iVar6 + 0x18) = *(undefined **)local_10c;
      this_03 = (CNodeVariable *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x40,0x10);
      if (this_03 == (CNodeVariable *)0x0) goto LAB_10130504;
      iVar6 = CNodeVariable::CNodeVariable(this_03);
      if (iVar6 == 0) goto LAB_10130504;
      *(int *)&local_118->field_0x18 = iVar6;
      *(undefined4 *)(iVar6 + 0x10) = 0xffffffff;
      iVar1 = local_110[1];
      iVar2 = *local_110;
      *(undefined4 *)(iVar6 + 0x18) = 2;
      *(int *)(iVar6 + 0x14) = iVar1 * iVar2;
      *(undefined **)(iVar6 + 0x1c) = *(undefined **)(local_10c + 4);
      pCVar8 = CNodeType::Copy((CNodeType *)(local_110 + -6));
      *(CNodeType **)(iVar6 + 0x20) = pCVar8;
      if (pCVar8 == (CNodeType *)0x0) goto LAB_10130504;
      local_100 = (CNode *)(*(int *)pCVar17 + 0xc);
      local_108 = local_108 + 1;
      local_110 = local_110 + 9;
      local_10c = local_10c + 0x20;
    } while (local_108 < 5);
    *local_11c = local_104;
    pCVar17 = local_114;
  }
  iVar6 = 0;
  if (local_120 != (CNode **)0x0) {
    pCVar4 = (CNode *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x14,0x10);
    pCVar3 = CNode::s_pAlloc;
    if (pCVar4 != (CNode *)0x0) {
      *(undefined4 *)(pCVar4 + 4) = 1;
      *(undefined ***)pCVar4 = &CNodeList::_vftable_;
      *(undefined4 *)(pCVar4 + 8) = 0;
      *(undefined4 *)(pCVar4 + 0xc) = 0;
      *(char **)(pCVar4 + 0x10) = "Values";
      this_04 = (CNodeValue *)D3DXCore::CAlloc::Alloc(pCVar3,0x40,0x10);
      if (this_04 != (CNodeValue *)0x0) {
        iVar6 = CNodeValue::CNodeValue
                          (this_04,2,*(uint *)(&DAT_100097d0 + (int)pCVar17 * 0xa4),param_1);
      }
      *(int *)(pCVar4 + 8) = iVar6;
      if (iVar6 != 0) {
        *local_120 = pCVar4;
      }
    }
  }
LAB_10130504:
  lVar12 = __security_check_cookie(local_30[10] ^ (uint)(local_30 + 0xb));
  return lVar12;
}

// ==========================================================================
// D3DXShader::CParse::ScoreFunctionDecl
// Address: 1013051b   Size: 247 bytes
// Mangled: ?ScoreFunctionDecl@CParse@D3DXShader@@IAEIPAVCNodeFunction@2@PAVCNode@2@1K@Z
// ==========================================================================
/* protected: unsigned int __thiscall D3DXShader::CParse::ScoreFunctionDecl(class
   D3DXShader::CNodeFunction *,class D3DXShader::CNode *,class D3DXShader::CNode *,unsigned long) */

uint __thiscall
D3DXShader::CParse::ScoreFunctionDecl
          (CParse *this,CNodeFunction *param_1,CNode *param_2,CNode *param_3,ulong param_4)

{
  byte bVar1;
  CParse *this_00;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  uint extraout_EDX;
  CNode *extraout_EDX_00;
  byte *pbVar6;
  bool bVar7;
  undefined4 local_20;
  int local_1c;
  undefined4 local_14;
  int local_10;
  CParse *local_8;
  
  iVar2 = *(int *)((int)&param_1->field_0x18 + 4);
  if ((param_2 == (CNode *)0x0) == (iVar2 == 0)) {
    local_8 = this;
    if (param_2 != (CNode *)0x0) {
      pbVar6 = *(byte **)(iVar2 + 0x18);
      iVar2 = _D3DXGetTargetDescByName_12(pbVar6,0,&local_14);
      if ((iVar2 < 0) ||
         (iVar2 = _D3DXGetTargetDescByName_12(*(byte **)(param_2 + 0x18),extraout_EDX,&local_20),
         iVar2 < 0)) {
        pbVar3 = *(byte **)(param_2 + 0x18);
        do {
          bVar1 = *pbVar3;
          bVar7 = bVar1 < *pbVar6;
          if (bVar1 != *pbVar6) {
LAB_1013059b:
            uVar5 = -(uint)bVar7 | 1;
            goto LAB_101305a0;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar3[1];
          bVar7 = bVar1 < pbVar6[1];
          if (bVar1 != pbVar6[1]) goto LAB_1013059b;
          pbVar3 = pbVar3 + 2;
          pbVar6 = pbVar6 + 2;
        } while (bVar1 != 0);
        uVar5 = 0;
LAB_101305a0:
        bVar7 = uVar5 == 0;
      }
      else {
        bVar7 = local_10 == local_1c;
      }
      if (!bVar7) goto LAB_101305da;
    }
    this_00 = local_8;
    iVar2 = *(int *)((int)&param_1->field_0x20 + 4);
joined_r0x101305ac:
    if (iVar2 != 0) {
      if (param_3 == (CNode *)0x0) goto LAB_101305da;
      iVar4 = *(int *)(*(int *)(iVar2 + 8) + 0x18);
      if ((*(int *)(iVar4 + 0x1c) != *(int *)(*(int *)(*(int *)(param_3 + 8) + 0x18) + 0x1c)) ||
         (iVar4 = IsTypeEqual(this_00,*(CNode **)(iVar4 + 0x20),
                              *(CNode **)(*(int *)(*(int *)(param_3 + 8) + 0x18) + 0x20)),
         iVar4 == 0)) goto LAB_101305da;
      do {
        iVar2 = *(int *)(iVar2 + 0xc);
        param_3 = extraout_EDX_00;
        if (iVar2 == 0) break;
      } while (*(int *)(*(int *)(iVar2 + 8) + 4) != 6);
      do {
        param_3 = *(CNode **)(param_3 + 0xc);
        if (param_3 == (CNode *)0x0) break;
      } while (*(int *)(*(int *)(param_3 + 8) + 4) != 6);
      goto joined_r0x101305ac;
    }
    uVar5 = -(uint)(param_3 != (CNode *)0x0);
  }
  else {
LAB_101305da:
    uVar5 = 0xffffffff;
  }
  return uVar5;
}

// ==========================================================================
// D3DXShader::CParse::ScoreFunctionCall
// Address: 10130618   Size: 450 bytes
// Mangled: ?ScoreFunctionCall@CParse@D3DXShader@@IAEIPAVCNodeFunction@2@PAVCNode@2@1K@Z
// ==========================================================================
/* protected: unsigned int __thiscall D3DXShader::CParse::ScoreFunctionCall(class
   D3DXShader::CNodeFunction *,class D3DXShader::CNode *,class D3DXShader::CNode *,unsigned long) */

uint __thiscall
D3DXShader::CParse::ScoreFunctionCall
          (CParse *this,CNodeFunction *param_1,CNode *param_2,CNode *param_3,ulong param_4)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  uint extraout_EDX;
  CNode *pCVar7;
  uint uVar8;
  byte *pbVar9;
  bool bVar10;
  undefined4 local_28;
  uint local_24;
  undefined4 local_1c;
  uint local_18;
  int local_10;
  CNode *local_c;
  CParse *local_8;
  
  uVar8 = 0;
  local_8 = this;
  if ((param_2 == (CNode *)0x0) || (iVar3 = *(int *)((int)&param_1->field_0x18 + 4), iVar3 == 0)) {
    if ((param_2 == (CNode *)0x0) != (*(int *)((int)&param_1->field_0x18 + 4) == 0)) {
      uVar8 = 2;
    }
  }
  else {
    pbVar9 = *(byte **)(iVar3 + 0x18);
    iVar3 = _D3DXGetTargetDescByName_12(pbVar9,0,&local_1c);
    if ((iVar3 < 0) ||
       (iVar3 = _D3DXGetTargetDescByName_12(*(byte **)(param_2 + 0x18),extraout_EDX,&local_28),
       iVar3 < 0)) {
      pbVar4 = *(byte **)(param_2 + 0x18);
      do {
        bVar2 = *pbVar4;
        bVar10 = bVar2 < *pbVar9;
        if (bVar2 != *pbVar9) {
LAB_101306b3:
          uVar6 = -(uint)bVar10 | 1;
          goto LAB_101306b8;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar4[1];
        bVar10 = bVar2 < pbVar9[1];
        if (bVar2 != pbVar9[1]) goto LAB_101306b3;
        pbVar4 = pbVar4 + 2;
        pbVar9 = pbVar9 + 2;
      } while (bVar2 != 0);
      uVar6 = 0;
LAB_101306b8:
      if (uVar6 != 0) {
        return 0xffffffff;
      }
    }
    else if (local_18 != local_24) {
      if (((local_24 ^ local_18) & 0xffff0000) != 0) {
        return 0xffffffff;
      }
      if (((short)local_18 != 0) && ((short)local_24 != 0)) {
        return 0xffffffff;
      }
      uVar8 = 2 - ((local_24 & 0xffff) != 0);
    }
  }
  iVar3 = *(int *)((int)&param_1->field_0x20 + 4);
  if (iVar3 != 0) {
    do {
      piVar1 = (int *)(iVar3 + 8);
      bVar10 = false;
      iVar3 = *(int *)(iVar3 + 0xc);
      if ((iVar3 != 0) && (*(int *)(*(int *)(iVar3 + 8) + 4) == 0xc)) {
        iVar3 = *(int *)(iVar3 + 0xc);
        bVar10 = true;
      }
      if (((param_4 & 0x10) == 0) || ((*(byte *)(*(int *)(*piVar1 + 0x18) + 0x1c) & 0x40) != 0)) {
        if (param_3 == (CNode *)0x0) {
          if (!bVar10) {
            return 0xffffffff;
          }
        }
        else {
          local_10 = *(int *)(*piVar1 + 0x18);
          local_c = *(CNode **)(local_10 + 0x20);
          if (*(int *)(param_3 + 8) == 0) {
            pCVar7 = (CNode *)0x0;
          }
          else {
            pCVar7 = *(CNode **)(*(int *)(param_3 + 8) + 0x10);
          }
          if ((*(byte *)(local_10 + 0x1c) & 0x10) != 0) {
            iVar5 = IsSupportedCast(local_8,local_c,pCVar7,0);
            if (iVar5 == 0) {
              return 0xffffffff;
            }
            uVar6 = ScoreCast(local_8,local_c,pCVar7);
            uVar8 = uVar8 + uVar6;
          }
          if ((*(byte *)(local_10 + 0x1c) & 0x20) != 0) {
            iVar5 = IsConst(local_8,pCVar7);
            if (iVar5 != 0) {
              return 0xffffffff;
            }
            iVar5 = IsSupportedCast(local_8,pCVar7,local_c,0);
            if (iVar5 == 0) {
              return 0xffffffff;
            }
            uVar6 = ScoreCast(local_8,pCVar7,local_c);
            uVar8 = uVar8 + uVar6;
          }
          param_3 = *(CNode **)(param_3 + 0xc);
        }
      }
    } while (iVar3 != 0);
  }
  if (param_3 != (CNode *)0x0) {
    uVar8 = 0xffffffff;
  }
  return uVar8;
}

// ==========================================================================
// D3DXShader::CParse::ScoreCast
// Address: 101307e0   Size: 278 bytes
// Mangled: ?ScoreCast@CParse@D3DXShader@@IAEIPAVCNode@2@0@Z
// ==========================================================================
/* protected: unsigned int __thiscall D3DXShader::CParse::ScoreCast(class D3DXShader::CNode *,class
   D3DXShader::CNode *) */

uint __thiscall D3DXShader::CParse::ScoreCast(CParse *this,CNode *param_1,CNode *param_2)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  CParse *this_00;
  CParse *this_01;
  CParse *this_02;
  int extraout_EDX;
  uint uVar6;
  undefined1 local_60 [36];
  CNodeType local_3c;
  _D3DXCOMPONENT_TYPE local_14;
  CParse *local_10;
  uint local_c;
  uint local_8;
  
  local_10 = this;
  local_c = TypeSize(this,param_1);
  local_8 = TypeSize(this,param_2);
  iVar2 = IsTypeEqual(this,param_1,param_2);
  if (iVar2 == 0) {
    bVar1 = false;
    iVar2 = 0;
    CNodeType::CNodeType((CNodeType *)(local_60 + 0x24));
    CNodeType::CNodeType((CNodeType *)local_60);
    uVar6 = 0;
    if (local_c != 0) {
      while (uVar6 < local_8) {
        lVar3 = GetSubType(local_10,param_1,uVar6,(CNodeType *)(local_60 + 0x24));
        if (((lVar3 < 0) ||
            (lVar3 = GetSubType(local_10,param_2,uVar6,(CNodeType *)local_60), lVar3 < 0)) ||
           (lVar3 = GetComponentType(this_00,(CNode *)(local_60 + 0x24),(CNode *)local_60,&local_14)
           , lVar3 < 0)) {
          bVar1 = true;
          iVar2 = 1;
          break;
        }
        iVar4 = IsCast(this_01,local_3c.field_0x10._4_4_,local_14);
        if (iVar4 != 0) {
          bVar1 = true;
        }
        iVar4 = IsCast(this_02,local_14,local_60._20_4_);
        if (iVar4 != 0) {
          iVar2 = extraout_EDX;
        }
        if (((bVar1) && (iVar2 != 0)) || (uVar6 = uVar6 + 1, local_c <= uVar6)) break;
      }
    }
    uVar5 = -(uint)(local_8 < local_c) & 4;
    uVar6 = uVar5 + 0x200;
    if (!bVar1) {
      uVar6 = uVar5;
    }
    uVar5 = uVar6 + 0x10000;
    if (iVar2 == 0) {
      uVar5 = uVar6;
    }
    uVar6 = uVar5 + 0x800000;
    if (local_8 <= local_c) {
      uVar6 = uVar5;
    }
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}

// ==========================================================================
// D3DXShader::CParse::IsCast
// Address: 101308fc   Size: 163 bytes
// Mangled: ?IsCast@CParse@D3DXShader@@IAEHW4_D3DXCOMPONENT_TYPE@2@0@Z
// ==========================================================================
/* protected: int __thiscall D3DXShader::CParse::IsCast(enum D3DXShader::_D3DXCOMPONENT_TYPE,enum
   D3DXShader::_D3DXCOMPONENT_TYPE) */

int __thiscall
D3DXShader::CParse::IsCast(CParse *this,_D3DXCOMPONENT_TYPE param_1,_D3DXCOMPONENT_TYPE param_2)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == param_2) {
    return 0;
  }
  switch(param_1) {
  case 1:
  case 5:
    switch(param_2) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
      goto LAB_1013099b;
    default:
      goto LAB_1013099b;
    }
  case 2:
  case 6:
    if (param_2 == 1) {
      return 0;
    }
    if (param_2 == 2) {
      return 0;
    }
    iVar1 = param_2 - 5;
    bVar2 = iVar1 == 0;
    break;
  case 3:
  case 7:
    if (param_2 == 1) {
      return 0;
    }
    if (param_2 == 3) {
      return 0;
    }
    iVar1 = param_2 - 5;
    goto LAB_10130958;
  case 4:
  case 8:
    if (param_2 == 1) {
      return 0;
    }
    if (param_2 == 4) {
      return 0;
    }
    if (param_2 == 5) {
      return 0;
    }
    bVar2 = param_2 == 8;
    goto LAB_10130942;
  case 9:
    if (param_2 == 9) {
      return 0;
    }
    if (param_2 == 10) {
      return 0;
    }
    iVar1 = param_2 - 0xb;
    bVar2 = iVar1 == 0;
    break;
  case 10:
    iVar1 = param_2 - 9;
    bVar2 = iVar1 == 0;
    break;
  case 0xb:
    iVar1 = param_2 - 9;
LAB_10130958:
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = iVar1 + -1;
    goto LAB_1013093f;
  case 0xc:
    if (param_2 == 9) {
      return 0;
    }
    return (uint)(param_2 != 0xc);
  default:
    goto LAB_1013099b;
  }
  if (!bVar2) {
LAB_1013093f:
    bVar2 = iVar1 == 1;
LAB_10130942:
    if (!bVar2) {
LAB_1013099b:
      return 1;
    }
  }
LAB_1013099b:
  return 0;
}

// ==========================================================================
// D3DXShader::CParse::TypeDecl
// Address: 101309e2   Size: 499 bytes
// Mangled: ?TypeDecl@CParse@D3DXShader@@IAEPAVCNode@2@PAV32@0@Z
// ==========================================================================
/* protected: class D3DXShader::CNode * __thiscall D3DXShader::CParse::TypeDecl(class
   D3DXShader::CNode *,class D3DXShader::CNode *) */

CNode * __thiscall D3DXShader::CParse::TypeDecl(CParse *this,CNode *param_1,CNode *param_2)

{
  CAlloc *this_00;
  uchar *puVar1;
  CNodeDecl *this_01;
  CNode *pCVar2;
  CNode *pCVar3;
  CNodeArray *this_02;
  int iVar4;
  long lVar5;
  CParse *this_03;
  CNode *unaff_EDI;
  char *pcVar6;
  char *pcVar7;
  undefined4 uVar8;
  CNode *local_1c;
  int local_18;
  CNode *local_14;
  CParse *local_10;
  int local_c;
  int local_8;
  
  local_1c = (CNode *)0x0;
  local_14 = (CNode *)&local_1c;
  if (param_2 == (CNode *)0x0) {
LAB_10130bcc:
    local_1c = (CNode *)0x0;
  }
  else {
    do {
      pCVar2 = local_14;
      if (*(int *)(param_2 + 8) == 0) goto LAB_10130bcc;
      puVar1 = D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x14,0x10);
      if (puVar1 == (uchar *)0x0) {
        *(int *)pCVar2 = 0;
        goto LAB_10130bcc;
      }
      puVar1[8] = '\0';
      puVar1[9] = '\0';
      puVar1[10] = '\0';
      puVar1[0xb] = '\0';
      puVar1[0xc] = '\0';
      this_00 = CNode::s_pAlloc;
      puVar1[0xd] = '\0';
      puVar1[0xe] = '\0';
      puVar1[0xf] = '\0';
      puVar1[4] = '\x01';
      puVar1[5] = '\0';
      puVar1[6] = '\0';
      puVar1[7] = '\0';
      *(undefined ***)puVar1 = &CNodeList::_vftable_;
      *(char **)(puVar1 + 0x10) = "Stmts";
      *(uchar **)pCVar2 = puVar1;
      this_01 = (CNodeDecl *)D3DXCore::CAlloc::Alloc(this_00,0x30,0x10);
      if ((this_01 == (CNodeDecl *)0x0) ||
         (pCVar2 = (CNode *)CNodeDecl::CNodeDecl(this_01,0,(CNode *)0x0,(CNode *)0x0,(CNode *)0x0),
         pCVar2 == (CNode *)0x0)) goto LAB_10130bcc;
      local_10 = (CParse *)0x1;
      *(CNode **)(*(CNode **)local_14 + 8) = pCVar2;
      local_14 = *(CNode **)local_14 + 0xc;
      local_c = 0;
      if (param_1 != (CNode *)0x0) {
        pCVar3 = CNode::Copy(unaff_EDI);
        *(CNode **)(pCVar2 + 0x18) = pCVar3;
        if (pCVar3 == (CNode *)0x0) goto LAB_10130bcc;
      }
      for (local_8 = *(int *)(param_2 + 8); *(int *)(local_8 + 4) != 3;
          local_8 = *(int *)(local_8 + 8)) {
        this_02 = (CNodeArray *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x18,0x10);
        if ((this_02 == (CNodeArray *)0x0) ||
           (local_18 = CNodeArray::CNodeArray(this_02), local_18 == 0)) goto LAB_10130bcc;
        *(undefined4 *)(local_18 + 0x10) = *(undefined4 *)(pCVar2 + 0x18);
        *(int *)(pCVar2 + 0x18) = local_18;
        if (*(int *)(local_8 + 0xc) == 0) {
          local_c = 0xc00;
          iVar4 = 1;
          *(uint *)(local_18 + 0x14) = 1;
        }
        else {
          lVar5 = EvalUint(this,*(CNode **)(local_8 + 0xc),(uint *)(local_18 + 0x14));
          if (lVar5 < 0) {
            local_c = 0xbf2;
            *(undefined4 *)(local_18 + 0x14) = 1;
            iVar4 = 1;
          }
          else {
            iVar4 = *(int *)(local_18 + 0x14);
          }
        }
        local_10 = (CParse *)(iVar4 * (int)local_10);
      }
      pCVar3 = CNode::Copy(unaff_EDI);
      *(CNode **)(pCVar2 + 0x14) = pCVar3;
      if (pCVar3 == (CNode *)0x0) goto LAB_10130bcc;
      if (local_c == 0xbf2) {
        uVar8 = *(undefined4 *)(local_8 + 0x18);
        pcVar7 = "\'%s\': array dimensions must be literal scalar expressions";
        pcVar6 = (char *)0xbf2;
        this_03 = (CParse *)0x0;
LAB_10130bb2:
        Error(this_03,(D3DXTOKEN *)this,local_8 + 0x10,pcVar6,pcVar7,uVar8);
        goto LAB_10130bcc;
      }
      if (local_c == 0xc00) {
        uVar8 = *(undefined4 *)(local_8 + 0x18);
        pcVar7 = "\'%s\': array dimensions of type must be explicit";
        pcVar6 = (char *)0xc00;
        this_03 = (CParse *)0x0;
        goto LAB_10130bb2;
      }
      if ((local_10 == (CParse *)0x0) || ((CParse *)0x10000 < local_10)) {
        uVar8 = *(undefined4 *)(local_8 + 0x18);
        pcVar7 = "\'%s\': array dimension must be between 1 and 65536";
        pcVar6 = (char *)0xbf3;
        this_03 = local_10;
        goto LAB_10130bb2;
      }
      lVar5 = AddDecl(this,pCVar2,1);
      if (lVar5 < 0) goto LAB_10130bcc;
      param_2 = *(CNode **)(param_2 + 0xc);
    } while (param_2 != (CNode *)0x0);
  }
  return local_1c;
}

// ==========================================================================
// D3DXShader::CParse::StructDecl
// Address: 10130bdb   Size: 85 bytes
// Mangled: ?StructDecl@CParse@D3DXShader@@IAEPAVCNode@2@PAV32@0@Z
// ==========================================================================
/* protected: class D3DXShader::CNode * __thiscall D3DXShader::CParse::StructDecl(class
   D3DXShader::CNode *,class D3DXShader::CNode *) */

CNode * __thiscall D3DXShader::CParse::StructDecl(CParse *this,CNode *param_1,CNode *param_2)

{
  CNode *pCVar1;
  CNode *pCVar2;
  
  pCVar1 = (CNode *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x14,0x10);
  if (pCVar1 == (CNode *)0x0) {
    pCVar2 = (CNode *)0x0;
  }
  else {
    *(undefined4 *)(pCVar1 + 0xc) = 0;
    *(CNode **)(pCVar1 + 8) = param_2;
    *(undefined4 *)(pCVar1 + 4) = 1;
    *(undefined ***)pCVar1 = &CNodeList::_vftable_;
    *(char **)(pCVar1 + 0x10) = "Ids";
    pCVar2 = TypeDecl(this,param_1,pCVar1);
    *(undefined4 *)(pCVar1 + 8) = 0;
  }
  return pCVar2;
}

// ==========================================================================
// D3DXShader::CParse::VariableDecl
// Address: 10130c36   Size: 2711 bytes
// Mangled: ?VariableDecl@CParse@D3DXShader@@IAEPAVCNode@2@PAV32@000@Z
// ==========================================================================
/* protected: class D3DXShader::CNode * __thiscall D3DXShader::CParse::VariableDecl(class
   D3DXShader::CNode *,class D3DXShader::CNode *,class D3DXShader::CNode *,class D3DXShader::CNode
   *) */

CNode * __thiscall
D3DXShader::CParse::VariableDecl
          (CParse *this,CNode *param_1,CNode *param_2,CNode *param_3,CNode *param_4)

{
  CAlloc *pCVar1;
  uchar *puVar2;
  CNodeDecl *this_00;
  CNode *pCVar3;
  CNodeVariable *this_01;
  CParse *this_02;
  CNode *pCVar4;
  CNodeArray *this_03;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  CNodeExpression *this_04;
  CNodeType *this_05;
  CNodeValue *this_06;
  uchar *puVar10;
  long lVar11;
  CNode *pCVar12;
  CParse *pCVar13;
  CParse *extraout_ECX;
  CParse *extraout_ECX_00;
  CParse *extraout_ECX_01;
  CParse *extraout_ECX_02;
  CParse *this_07;
  CParse *extraout_ECX_03;
  CParse *this_08;
  CParse *extraout_ECX_04;
  CParse *extraout_ECX_05;
  CParse *this_09;
  CParse *extraout_ECX_06;
  CParse *extraout_ECX_07;
  CParse *extraout_ECX_08;
  CParse *extraout_ECX_09;
  CParse *extraout_ECX_10;
  CParse *extraout_ECX_11;
  CParse *extraout_ECX_12;
  CParse *extraout_ECX_13;
  CParse *extraout_ECX_14;
  CParse *extraout_ECX_15;
  CParse *extraout_ECX_16;
  CParse *extraout_ECX_17;
  CParse *extraout_ECX_18;
  CParse *extraout_ECX_19;
  CParse *this_10;
  CParse *extraout_ECX_20;
  CParse *extraout_ECX_21;
  CParse *extraout_ECX_22;
  CParse *this_11;
  CParse *extraout_EDX;
  CNode *unaff_EDI;
  D3DXTOKEN *pDVar14;
  char *pcVar15;
  char *pcVar16;
  char *pcVar17;
  undefined4 uVar18;
  int local_64;
  CNode *local_50;
  CNode *local_4c;
  int local_44;
  CParse *local_3c;
  char *local_38 [4];
  char *local_28;
  char *local_24;
  char *local_20;
  char *local_1c;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  char *local_8;
  
  local_8 = (char *)(___security_cookie ^ (uint)(local_38 + 0xd));
  local_38[0] = "initial value";
  local_38[3] = "initial value";
  local_28 = "initial value";
  iVar9 = *(int *)((int)&this->field_0x10 + 4);
  local_50 = param_1;
  local_20 = "global variables";
  local_1c = "structure members";
  local_18 = "function parameters";
  local_14 = "local variables";
  local_10 = "loop control variables";
  local_c = "annotation members";
  local_38[1] = "initializer";
  local_38[2] = "default value";
  local_24 = "value";
  if ((((iVar9 == 0) || (iVar9 = *(int *)(iVar9 + 8), iVar9 == 0)) ||
      (*(int *)&this->field_0x10 == 0)) || (param_1 == (CNode *)0x0)) goto LAB_101316bc;
  pCVar12 = *(CNode **)(iVar9 + 0x18);
  puVar2 = D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x14,0x10);
  pCVar1 = CNode::s_pAlloc;
  if (puVar2 == (uchar *)0x0) goto LAB_101316bc;
  puVar2[8] = '\0';
  puVar2[9] = '\0';
  puVar2[10] = '\0';
  puVar2[0xb] = '\0';
  puVar2[0xc] = '\0';
  puVar2[0xd] = '\0';
  puVar2[0xe] = '\0';
  puVar2[0xf] = '\0';
  puVar2[4] = '\x01';
  puVar2[5] = '\0';
  puVar2[6] = '\0';
  puVar2[7] = '\0';
  *(undefined ***)puVar2 = &CNodeList::_vftable_;
  *(char **)(puVar2 + 0x10) = "Stmts";
  this_00 = (CNodeDecl *)D3DXCore::CAlloc::Alloc(pCVar1,0x30,0x10);
  if (this_00 == (CNodeDecl *)0x0) goto LAB_101316bc;
  pCVar3 = (CNode *)CNodeDecl::CNodeDecl(this_00,1,(CNode *)0x0,(CNode *)0x0,(CNode *)0x0);
  pCVar1 = CNode::s_pAlloc;
  if (pCVar3 == (CNode *)0x0) goto LAB_101316bc;
  *(CNode **)(puVar2 + 8) = pCVar3;
  this_01 = (CNodeVariable *)D3DXCore::CAlloc::Alloc(pCVar1,0x40,0x10);
  if ((this_01 == (CNodeVariable *)0x0) ||
     (this_02 = (CParse *)CNodeVariable::CNodeVariable(this_01), this_02 == (CParse *)0x0))
  goto LAB_101316bc;
  *(CParse **)(pCVar3 + 0x18) = this_02;
  if (param_3 != (CNode *)0x0) {
    pCVar4 = CNode::Copy(unaff_EDI);
    *(CNode **)(pCVar3 + 0x1c) = pCVar4;
    if (pCVar4 == (CNode *)0x0) goto LAB_101316bc;
  }
  if (param_2 != (CNode *)0x0) {
    pCVar4 = CNode::Copy(unaff_EDI);
    *(CNode **)(this_02->pad_0x28 + 8) = pCVar4;
    if (pCVar4 == (CNode *)0x0) goto LAB_101316bc;
    do {
      if ((*(int *)(param_2 + 8) != 0) && (*(int *)(*(int *)(param_2 + 8) + 4) == 3)) {
        pCVar4 = CNode::Copy(unaff_EDI);
        *(CNode **)(this_02->pad_0x28 + 4) = pCVar4;
        if (pCVar4 == (CNode *)0x0) goto LAB_101316bc;
      }
      param_2 = *(CNode **)(param_2 + 0xc);
    } while (param_2 != (CNode *)0x0);
  }
  if ((param_4 != (CNode *)0x0) && (*(int *)(param_4 + 4) != 0xd)) {
    pCVar4 = InitExpr(this,param_1,param_4);
    *(CNode **)((int)&this_02->field_0x20 + 4) = pCVar4;
  }
  local_3c = (CParse *)0x0;
  local_44 = 1;
  local_64 = 0;
  if (pCVar12 != (CNode *)0x0) {
    pCVar4 = CNode::Copy(unaff_EDI);
    *(CNode **)&this_02->field_0x20 = pCVar4;
    if (pCVar4 == (CNode *)0x0) goto LAB_101316bc;
  }
  for (; *(int *)(local_50 + 4) != 3; local_50 = *(CNode **)(local_50 + 8)) {
    this_03 = (CNodeArray *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x18,0x10);
    if ((this_03 == (CNodeArray *)0x0) || (iVar5 = CNodeArray::CNodeArray(this_03), iVar5 == 0))
    goto LAB_101316bc;
    if (local_3c != (CParse *)0x0) {
      local_64 = 0xc01;
    }
    *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)&this_02->field_0x20;
    pCVar13 = (CParse *)(iVar5 + 0x14);
    if (*(int *)(local_50 + 0xc) == 0) {
      *(uint *)pCVar13->pad_0x0 = 1;
      iVar6 = 1;
      local_3c = pCVar13;
    }
    else {
      lVar11 = EvalUint(this,*(CNode **)(local_50 + 0xc),(uint *)pCVar13);
      if (lVar11 < 0) {
        iVar6 = 1;
        local_64 = 0xbf2;
        *(undefined4 *)(iVar5 + 0x14) = 1;
      }
      else {
        iVar6 = *(int *)(iVar5 + 0x14);
      }
    }
    local_44 = iVar6 * local_44;
    *(int *)&this_02->field_0x20 = iVar5;
  }
  pCVar4 = CNode::Copy(unaff_EDI);
  *(CNode **)(pCVar3 + 0x14) = pCVar4;
  if (pCVar4 == (CNode *)0x0) goto LAB_101316bc;
  pCVar13 = (CParse *)0xbf2;
  pDVar14 = (D3DXTOKEN *)(local_50 + 0x10);
  iVar5 = *(int *)(*(int *)&this->field_0x10 + 0x10);
  if (local_64 == 0xbf2) {
    uVar18 = *(undefined4 *)(local_50 + 0x18);
    pcVar15 = "\'%s\': array dimensions must be literal scalar expressions";
    pcVar16 = (char *)0xbf2;
  }
  else {
    if (local_64 != 0xc01) {
      if (local_3c != (CParse *)0x0) {
        if ((((iVar5 == 0) || (iVar5 == 3)) || (iVar5 == 4)) || (iVar5 == 5)) {
          uVar7 = TypeSize(this,pCVar12);
          uVar7 = uVar7 * local_44;
          if (uVar7 == 0) {
            *(uint *)local_3c->pad_0x0 = 0;
            pCVar13 = extraout_ECX;
            goto LAB_10130fb4;
          }
          pCVar13 = *(CParse **)((int)&this_02->field_0x20 + 4);
          if ((pCVar13 == (CParse *)0x0) || (*(int *)(pCVar13->pad_0x0 + 4) != 0xd)) {
            pcVar16 = local_38[iVar5];
            uVar18 = *(undefined4 *)(local_50 + 0x18);
            pcVar17 = "\'%s\': implicit array missing %s";
            pcVar15 = (char *)0xc02;
          }
          else {
            uVar8 = TypeSize(this,*(CNode **)&pCVar13->field_0x10);
            if (uVar8 % uVar7 == 0) {
              *(uint *)local_3c->pad_0x0 = uVar8 / uVar7;
              local_44 = (uVar8 / uVar7) * local_44;
              pCVar13 = local_3c;
              goto LAB_10130fc9;
            }
            pcVar16 = local_38[iVar5];
            uVar18 = *(undefined4 *)(local_50 + 0x18);
            pcVar17 = "\'%s\': implicit array type does not match %s";
            pcVar15 = (char *)0xc03;
            pCVar13 = extraout_ECX_00;
          }
        }
        else {
          pcVar16 = local_38[iVar5 + 6];
          uVar18 = *(undefined4 *)(local_50 + 0x18);
          pcVar17 = "\'%s\': array dimensions of %s must be explicit";
          pcVar15 = (char *)0xc00;
        }
        Error(pCVar13,(D3DXTOKEN *)this,(uint)pDVar14,pcVar15,pcVar17,uVar18,pcVar16);
        goto LAB_101316bc;
      }
LAB_10130fc9:
      if (0xffff < local_44 - 1U) {
LAB_10130fb4:
        uVar18 = *(undefined4 *)(local_50 + 0x18);
        pcVar15 = "\'%s\': array dimension must be between 1 and 65536";
        pcVar16 = (char *)0xbf3;
        goto LAB_101316b0;
      }
      uVar7 = TypeSize(this,*(CNode **)&this_02->field_0x20);
      *(uint *)((int)&this_02->field_0x10 + 4) = uVar7;
      *(undefined4 *)&this_02->field_0x18 = *(undefined4 *)(*(int *)&this->field_0x10 + 0x10);
      pCVar13 = *(CParse **)&this->field_0x10;
      if (*(int *)&pCVar13->field_0x10 == 1) {
        *(undefined4 *)&this_02->field_0x10 = 0xffffffff;
      }
      else {
        *(undefined4 *)&this_02->field_0x10 = *(undefined4 *)&this->field_0x58;
        *(uint *)&this->field_0x58 = *(int *)&this->field_0x58 + uVar7;
      }
      local_3c = *(CParse **)(iVar9 + 0x10);
      if (*(int *)(iVar9 + 0x14) != 0) {
        Error(pCVar13,(D3DXTOKEN *)this,(uint)pDVar14,(char *)0xbdf,
              "\'%s\': %s cannot be target specific",*(undefined4 *)(local_50 + 0x18),
              local_38[iVar5 + 6]);
        pCVar13 = extraout_ECX_01;
      }
      if (((uint)local_3c & 0x100) != 0) {
        Error(pCVar13,(D3DXTOKEN *)this,(uint)pDVar14,(char *)0xbef,
              "\'%s\': %s cannot be declared \'inline\'",*(undefined4 *)(local_50 + 0x18),
              local_38[iVar5 + 6]);
        pCVar13 = extraout_ECX_02;
      }
      if (iVar5 == 1) {
        iVar9 = IsConst(this,*(CNode **)&this_02->field_0x20);
        pCVar13 = this_07;
        if (iVar9 != 0) {
          Error(this_07,(D3DXTOKEN *)this,(uint)pDVar14,(char *)0xbdb,
                "\'%s\': %s cannot be declared \'const\'",*(undefined4 *)(local_50 + 0x18),
                "structure members");
          pCVar13 = extraout_ECX_03;
          goto LAB_10131098;
        }
LAB_1013117c:
        if (((((uint)local_3c & 2) != 0) && (iVar5 != 3)) && (iVar5 != 4)) {
          Error(pCVar13,(D3DXTOKEN *)this,(uint)pDVar14,(char *)0xbbf,
                "\'%s\': %s cannot be declared \'static\'",*(undefined4 *)(local_50 + 0x18),
                local_38[iVar5 + 6]);
          local_3c = (CParse *)((uint)local_3c & 0xfffffffd);
          pCVar13 = extraout_ECX_07;
        }
        if ((((uint)local_3c & 0x40) != 0) && (iVar5 != 2)) {
          Error(pCVar13,(D3DXTOKEN *)this,(uint)pDVar14,(char *)0xbe7,
                "\'%s\': %s cannot be declared \'uniform\'",*(undefined4 *)(local_50 + 0x18),
                local_38[iVar5 + 6]);
          local_3c = (CParse *)((uint)local_3c & 0xffffffbf);
          pCVar13 = extraout_ECX_08;
        }
        if (((byte)local_3c & 0x60) == 0x60) {
          Error(pCVar13,(D3DXTOKEN *)this,(uint)pDVar14,(char *)0xbf6,
                "\'%s\': %s cannot be declared \'uniform out\'",*(undefined4 *)(local_50 + 0x18),
                local_38[iVar5 + 6]);
          local_3c = (CParse *)((uint)local_3c & 0xffffffbf);
          pCVar13 = extraout_ECX_09;
        }
        if (((uint)local_3c & 1) != 0) {
          Error(pCVar13,(D3DXTOKEN *)this,(uint)pDVar14,(char *)0xbbe,
                "\'%s\': %s cannot be declared \'extern\'",*(undefined4 *)(local_50 + 0x18),
                local_38[iVar5 + 6]);
          local_3c = (CParse *)((uint)local_3c & 0xfffffffe);
          pCVar13 = extraout_ECX_10;
        }
        if (((uint)local_3c & 8) != 0) {
          Error(pCVar13,(D3DXTOKEN *)this,(uint)pDVar14,(char *)0xbee,
                "\'%s\': %s cannot be declared \'shared\'",*(undefined4 *)(local_50 + 0x18),
                local_38[iVar5 + 6]);
          pCVar13 = extraout_ECX_11;
          local_3c = (CParse *)((uint)local_3c & 0xfffffff7);
        }
      }
      else {
        if (iVar5 == 2) {
          if (((uint)local_3c & 0x10) == 0) {
            iVar9 = IsConst(this,*(CNode **)&this_02->field_0x20);
            pCVar13 = this_09;
            if (iVar9 != 0) {
              Error(this_09,(D3DXTOKEN *)this,(uint)pDVar14,(char *)0xbe6,
                    "\'%s\': output paramaters cannot be declared \'const\'",
                    *(undefined4 *)(local_50 + 0x18));
              pCVar13 = extraout_ECX_06;
            }
          }
          goto LAB_1013117c;
        }
LAB_10131098:
        if ((iVar5 == 3) || (iVar5 == 4)) {
          iVar9 = IsNumeric(this,*(CNode **)&this_02->field_0x20);
          pCVar13 = this_08;
          if (iVar9 == 0) {
            Error(this_08,(D3DXTOKEN *)this,(uint)pDVar14,(char *)0xbde,"\'%s\': %s must be numeric"
                  ,*(undefined4 *)(local_50 + 0x18),local_38[iVar5 + 6]);
            pCVar13 = extraout_ECX_04;
          }
        }
        if (iVar5 != 0) goto LAB_1013117c;
        if (((byte)local_3c & 3) == 3) {
          Error(pCVar13,(D3DXTOKEN *)this,(uint)pDVar14,(char *)0xbbf,
                "\'%s\': extern %s cannot be declared \'static\'",*(undefined4 *)(local_50 + 0x18),
                "global variables");
          local_3c = (CParse *)((uint)local_3c & 0xfffffffd);
          pCVar13 = extraout_ECX_05;
        }
        if (((byte)local_3c & 0x42) == 0x42) {
          Error(pCVar13,(D3DXTOKEN *)this,(uint)pDVar14,(char *)0xbbf,
                "\'%s\': uniform %s cannot be declared \'static\'",*(undefined4 *)(local_50 + 0x18),
                "global variables");
          local_3c = (CParse *)((uint)local_3c & 0xfffffffd);
        }
        pCVar13 = local_3c;
        local_3c = (CParse *)((uint)pCVar13 | 0x41);
        if (((uint)pCVar13 & 2) != 0) {
          local_3c = pCVar13;
        }
      }
      if (((uint)local_3c & 4) == 0) {
LAB_1013128f:
        if (iVar5 == 5) {
          MakeTypeConst(this,*(CNode **)&this_02->field_0x20,1);
          local_3c = (CParse *)((uint)local_3c | 0x40);
        }
      }
      else if (((iVar5 != 3) && (iVar5 != 4)) && (iVar5 != 2)) {
        Error(pCVar13,(D3DXTOKEN *)this,(uint)pDVar14,(char *)0xbc0,
              "\'%s\': %s cannot be declared \'volatile\'",*(undefined4 *)(local_50 + 0x18),
              local_38[iVar5 + 6]);
        local_3c = (CParse *)((uint)local_3c & 0xfffffffb);
        goto LAB_1013128f;
      }
      local_4c = (CNode *)0x0;
      *(CParse **)((int)&this_02->field_0x18 + 4) = local_3c;
      if (param_4 == (CNode *)0x0) {
        pCVar13 = (CParse *)0x0;
        if ((((iVar5 == 0) || (iVar5 == 3)) || (iVar5 == 4)) && (((uint)local_3c & 2) != 0)) {
          this_04 = (CNodeExpression *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x50,0x10);
          pCVar13 = extraout_ECX_15;
          if (this_04 != (CNodeExpression *)0x0) {
            pCVar12 = (CNode *)CNodeExpression::CNodeExpression
                                         (this_04,(CNode *)extraout_ECX_15,0,
                                          (CNode *)extraout_ECX_15,(CNode *)extraout_ECX_15,1,
                                          pDVar14);
            pCVar13 = extraout_ECX_16;
            if (pCVar12 != (CNode *)0x0) {
              this_05 = (CNodeType *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
              if (this_05 == (CNodeType *)0x0) {
                iVar9 = 0;
              }
              else {
                iVar9 = CNodeType::CNodeType(this_05,0,5,1,1,0x200);
              }
              *(int *)(pCVar12 + 0x10) = iVar9;
              pCVar13 = (CParse *)0x0;
              if (iVar9 != 0) {
                this_06 = (CNodeValue *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x40,0x10);
                if (this_06 == (CNodeValue *)0x0) {
                  iVar9 = 0;
                }
                else {
                  iVar9 = CNodeValue::CNodeValue(this_06,2,0,pDVar14);
                }
                *(int *)(pCVar12 + 0x20) = iVar9;
                pCVar13 = (CParse *)0x0;
                if (iVar9 != 0) {
                  puVar10 = D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x14,0x10);
                  pCVar13 = extraout_ECX_17;
                  if (puVar10 != (uchar *)0x0) {
                    uVar18 = *(undefined4 *)(pCVar12 + 0x20);
                    puVar10[0xc] = '\0';
                    puVar10[0xd] = '\0';
                    puVar10[0xe] = '\0';
                    puVar10[0xf] = '\0';
                    *(undefined4 *)(puVar10 + 8) = uVar18;
                    puVar10[4] = '\x01';
                    puVar10[5] = '\0';
                    puVar10[6] = '\0';
                    puVar10[7] = '\0';
                    *(undefined ***)puVar10 = &CNodeList::_vftable_;
                    *(char **)(puVar10 + 0x10) = "Value";
                    *(uchar **)(pCVar12 + 0x20) = puVar10;
                    ComputeExprSize(this,pCVar12);
                    pCVar13 = extraout_ECX_18;
                    goto LAB_1013131c;
                  }
                }
              }
            }
          }
LAB_10131317:
          pCVar12 = (CNode *)0x0;
          goto LAB_1013131c;
        }
      }
      else {
        if (*(int *)(param_4 + 4) == 0xd) {
          iVar9 = 0;
          pCVar4 = *(CNode **)&this_02->field_0x20;
        }
        else {
          param_4 = *(CNode **)((int)&this_02->field_0x20 + 4);
          if (param_4 == (CNode *)0x0) {
            pCVar12 = (CNode *)0x0;
          }
          else {
            pCVar12 = *(CNode **)(param_4 + 0x10);
          }
          uVar7 = TypeSize(this,pCVar12);
          iVar9 = 1;
          pCVar4 = *(CNode **)&this_02->field_0x20;
          if (*(uint *)((int)&this_02->field_0x10 + 4) != uVar7) {
            ErrorUnsupportedCast(this,pDVar14,*(char **)(local_50 + 0x18),pCVar4,pCVar12,1);
            pCVar13 = extraout_ECX_13;
            goto LAB_10131317;
          }
        }
        pCVar12 = CastExpr(this,pCVar4,param_4,0,iVar9);
        pCVar13 = extraout_ECX_12;
LAB_1013131c:
        *(CNode **)((int)&this_02->field_0x20 + 4) = pCVar12;
      }
      if (*(int *)((int)&this_02->field_0x20 + 4) == 0) {
        if (iVar5 == 0) {
          iVar9 = IsConst(this,*(CNode **)&this_02->field_0x20);
          pCVar13 = extraout_ECX_20;
          if (iVar9 != 0) {
            if (((uint)local_3c & 2) == 0) goto LAB_101315c1;
            goto LAB_101315de;
          }
        }
        else {
LAB_101315c1:
          if ((iVar5 == 3) || (iVar5 == 4)) {
            iVar9 = IsConst(this,*(CNode **)&this_02->field_0x20);
            pCVar13 = extraout_ECX_21;
            if (iVar9 != 0) goto LAB_101315de;
          }
          if (iVar5 != 5) goto LAB_101315fc;
LAB_101315de:
          Error(pCVar13,(D3DXTOKEN *)this,(uint)pDVar14,(char *)0xbc4,"\'%s\': missing %s",
                *(undefined4 *)(local_50 + 0x18),local_38[iVar5]);
LAB_101315fc:
          pCVar13 = this_02;
          if ((((iVar5 != 0) && (iVar5 != 1)) && (iVar5 != 2)) &&
             (*(int *)(this_02->pad_0x28 + 4) != 0)) {
            Error(this_02,(D3DXTOKEN *)this,(uint)pDVar14,(char *)0xbe3,
                  "\'%s\': %s cannot have semantics",*(undefined4 *)(local_50 + 0x18),
                  local_38[iVar5 + 6]);
            pCVar13 = extraout_ECX_22;
            goto LAB_1013162b;
          }
        }
      }
      else {
        if (iVar5 == 1) {
          pcVar17 = "initializer";
          pcVar15 = "structure members";
          uVar18 = *(undefined4 *)(local_50 + 0x18);
          pcVar16 = "\'%s\': %s cannot have %ss";
        }
        else {
          if ((iVar5 != 2) || (iVar9 = IsNumeric(this,*(CNode **)&this_02->field_0x20), iVar9 != 0))
          {
            if (((byte)local_3c & 0x30) == 0x20) {
              Error(local_3c,(D3DXTOKEN *)this,(uint)pDVar14,(char *)0xbe5,
                    "\'%s\': output only %s cannot have %ss",*(undefined4 *)(local_50 + 0x18),
                    local_38[iVar5 + 6],local_38[iVar5]);
            }
            else {
              pCVar13 = this_02;
              if (((uint)local_3c & 0x50) != 0) {
                iVar9 = IsFullyLiteral(this,*(CNode **)((int)&this_02->field_0x20 + 4));
                pCVar13 = extraout_EDX;
                if (iVar9 == 0) {
                  Error(this_10,(D3DXTOKEN *)this,(uint)pDVar14,(char *)0xbc3,
                        "\'%s\': %s must be a literal expression",*(undefined4 *)(local_50 + 0x18),
                        local_38[iVar5]);
                  goto LAB_1013151f;
                }
              }
              iVar9 = IsSupportedCast(this,*(CNode **)&pCVar13->field_0x20,
                                      *(CNode **)(*(int *)((int)&pCVar13->field_0x20 + 4) + 0x10),0)
              ;
              if (iVar9 != 0) {
                if (((uint)local_3c & 0x40) != 0) {
                  pCVar12 = Eval(this,*(CNode **)((int)&this_02->field_0x20 + 4));
                  *(CNode **)this_02->pad_0x28 = pCVar12;
                }
                if (((uint)local_3c & 0x50) == 0) {
                  iVar9 = IsConst(this,*(CNode **)&this_02->field_0x20);
                  if (iVar9 == 0) goto LAB_1013157c;
                  pCVar12 = Eval(this,*(CNode **)((int)&this_02->field_0x20 + 4));
                  *(CNode **)((int)&this_02->field_0x20 + 4) = pCVar12;
                }
                else {
                  if (((byte)local_3c & 0x50) == 0x40) goto LAB_1013151f;
LAB_1013157c:
                  pCVar12 = *(CNode **)((int)&this_02->field_0x20 + 4);
                  *(undefined4 *)((int)&this_02->field_0x20 + 4) = 0;
                  pCVar4 = VariableExpr(this,local_50,(CNode *)this_02);
                  local_4c = Expr(this,0x14,pCVar4,pCVar12,1);
                }
                goto LAB_101315fc;
              }
              ErrorUnsupportedCast
                        (this,pDVar14,*(char **)(local_50 + 0x18),*(CNode **)&this_02->field_0x20,
                         *(CNode **)(*(int *)((int)&this_02->field_0x20 + 4) + 0x10),0);
            }
LAB_1013151f:
            *(undefined4 *)((int)&this_02->field_0x20 + 4) = 0;
            goto LAB_101315fc;
          }
          pcVar17 = "default value";
          pcVar15 = "function parameters";
          uVar18 = *(undefined4 *)(local_50 + 0x18);
          pcVar16 = "\'%s\': non-numeric uniform %s cannot have %ss";
          pCVar13 = extraout_ECX_19;
        }
        Error(pCVar13,(D3DXTOKEN *)this,(uint)pDVar14,(char *)0xbc1,pcVar16,uVar18,pcVar15,pcVar17);
        pCVar13 = extraout_ECX_14;
LAB_1013162b:
        *(undefined4 *)((int)&this_02->field_0x20 + 4) = 0;
      }
      if (((*(int *)(pCVar3 + 0x1c) != 0) && (iVar5 != 0)) && (iVar5 != 2)) {
        Error(pCVar13,(D3DXTOKEN *)this,(uint)pDVar14,(char *)0xbe0,
              "\'%s\': %s cannot have annotations",*(undefined4 *)(local_50 + 0x18),
              local_38[iVar5 + 6]);
        *(undefined4 *)(pCVar3 + 0x1c) = 0;
      }
      lVar11 = AddDecl(this,pCVar3,0);
      if ((-1 < lVar11) && (local_4c != (CNode *)0x0)) {
        pCVar12 = Stmt(this_11,local_4c);
        *(CNode **)(puVar2 + 0xc) = pCVar12;
      }
      goto LAB_101316bc;
    }
    uVar18 = *(undefined4 *)(local_50 + 0x18);
    pcVar15 = "\'%s\': secondary array dimensions must be explicit";
    pcVar16 = (char *)0xc01;
  }
LAB_101316b0:
  Error(pCVar13,(D3DXTOKEN *)this,(uint)pDVar14,pcVar16,pcVar15,uVar18);
LAB_101316bc:
  pCVar12 = (CNode *)__security_check_cookie((uint)local_8 ^ (uint)(local_38 + 0xd));
  return pCVar12;
}

// ==========================================================================
// D3DXShader::CParse::FunctionDecl
// Address: 101316d3   Size: 975 bytes
// Mangled: ?FunctionDecl@CParse@D3DXShader@@IAEPAVCNode@2@PAV32@00@Z
// ==========================================================================
/* protected: class D3DXShader::CNode * __thiscall D3DXShader::CParse::FunctionDecl(class
   D3DXShader::CNode *,class D3DXShader::CNode *,class D3DXShader::CNode *) */

CNode * __thiscall
D3DXShader::CParse::FunctionDecl(CParse *this,CNode *param_1,CNode *param_2,CNode *param_3)

{
  int *piVar1;
  CParse *this_00;
  CAlloc *this_01;
  int iVar2;
  CNode *pCVar3;
  CNodeDecl *this_02;
  CNodeFunction *this_03;
  long lVar4;
  int iVar5;
  uint uVar6;
  CParse *extraout_ECX;
  CParse *this_04;
  CParse *extraout_ECX_00;
  CParse *pCVar7;
  CParse *extraout_ECX_01;
  int extraout_EDX;
  int extraout_EDX_00;
  D3DXTOKEN *pDVar8;
  CNode *unaff_EDI;
  char *pcVar9;
  char *pcVar10;
  undefined4 uVar11;
  undefined1 local_68 [44];
  CNode *local_3c;
  D3DXTOKEN *local_24;
  CNode *local_20;
  CNode *local_1c;
  CNode *local_18;
  int local_14;
  CNode *local_10;
  CNode *local_c;
  
  local_20 = (CNode *)0x0;
  iVar2 = *(int *)((int)&this->field_0x10 + 4);
  local_14 = 0;
  if (iVar2 != 0) {
    local_14 = *(int *)(iVar2 + 8);
  }
  CNodeVariable::CNodeVariable((CNodeVariable *)local_68);
  if (extraout_EDX == 0) {
    return (CNode *)0x0;
  }
  if (param_1 == (CNode *)0x0) {
    return (CNode *)0x0;
  }
  pDVar8 = (D3DXTOKEN *)(param_1 + 0x10);
  local_1c = *(CNode **)(extraout_EDX + 0x18);
  pCVar3 = param_1 + 0x18;
  pCVar7 = (CParse *)param_1;
  iVar2 = extraout_EDX;
  local_24 = pDVar8;
  if ((*(byte *)(extraout_EDX + 0x10) & 0x40) != 0) {
    Error((CParse *)param_1,(D3DXTOKEN *)this,(uint)pDVar8,(char *)0xbe7,
          "\'%s\': functions cannot be declared \'uniform\'",*(undefined4 *)pCVar3);
    pCVar7 = extraout_ECX;
    iVar2 = local_14;
  }
  if ((*(byte *)(iVar2 + 0x10) & 1) != 0) {
    Error(pCVar7,(D3DXTOKEN *)this,(uint)pDVar8,(char *)0xbbe,
          "\'%s\': functions cannot be declared \'extern\'",*(undefined4 *)pCVar3);
  }
  iVar2 = IsNumeric(this,local_1c);
  if (iVar2 == 0) {
    Error(this_04,(D3DXTOKEN *)this,(uint)pDVar8,(char *)0xbde,
          "\'%s\': function return value must be numeric",*(undefined4 *)pCVar3);
  }
  local_10 = (CNode *)0x0;
  for (pCVar7 = (CParse *)param_2; pCVar7 != (CParse *)0x0;
      pCVar7 = *(CParse **)((int)&pCVar7->field_0x8 + 4)) {
    iVar2 = *(int *)&pCVar7->field_0x8;
    if ((iVar2 != 0) && (*(int *)(iVar2 + 4) == 6)) {
      this_00 = *(CParse **)((int)&pCVar7->field_0x8 + 4);
      if ((this_00 == (CParse *)0x0) || (*(int *)(*(int *)&this_00->field_0x8 + 4) != 0xc)) {
        if (local_10 != (CNode *)0x0) {
          Error(this_00,(D3DXTOKEN *)this,(uint)pDVar8,(char *)0xbe4,
                "\'%s\': missing default value for parameter \'%s\'",*(undefined4 *)(param_1 + 0x18)
                ,*(undefined4 *)(*(int *)(iVar2 + 0x14) + 0x18));
        }
      }
      else {
        local_10 = (CNode *)0x1;
        pCVar7 = this_00;
      }
    }
  }
  pCVar3 = (CNode *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x14,0x10);
  this_01 = CNode::s_pAlloc;
  if (pCVar3 == (CNode *)0x0) {
    return (CNode *)0x0;
  }
  *(undefined4 *)(pCVar3 + 8) = 0;
  *(undefined4 *)(pCVar3 + 0xc) = 0;
  *(undefined4 *)(pCVar3 + 4) = 1;
  *(undefined ***)pCVar3 = &CNodeList::_vftable_;
  *(char **)(pCVar3 + 0x10) = "Stmts";
  local_10 = pCVar3;
  this_02 = (CNodeDecl *)D3DXCore::CAlloc::Alloc(this_01,0x30,0x10);
  if (this_02 == (CNodeDecl *)0x0) {
    return (CNode *)0x0;
  }
  local_c = (CNode *)CNodeDecl::CNodeDecl(this_02,2,(CNode *)0x0,(CNode *)0x0,(CNode *)0x0);
  if (local_c == (CNode *)0x0) {
    return (CNode *)0x0;
  }
  *(CNode **)(pCVar3 + 8) = local_c;
  pCVar3 = CNode::Copy(unaff_EDI);
  *(CNode **)(local_c + 0x14) = pCVar3;
  if (pCVar3 == (CNode *)0x0) {
    return (CNode *)0x0;
  }
  this_03 = (CNodeFunction *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x40,0x10);
  if (this_03 == (CNodeFunction *)0x0) {
    return (CNode *)0x0;
  }
  iVar2 = CNodeFunction::CNodeFunction(this_03);
  if (iVar2 == 0) {
    return (CNode *)0x0;
  }
  *(int *)(local_c + 0x18) = iVar2;
  *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(local_14 + 0x10);
  if (*(int *)(local_14 + 0x14) != 0) {
    pCVar3 = CNode::Copy(unaff_EDI);
    *(CNode **)(iVar2 + 0x1c) = pCVar3;
    if (pCVar3 == (CNode *)0x0) {
      return (CNode *)0x0;
    }
  }
  if (local_1c != (CNode *)0x0) {
    pCVar3 = CNode::Copy(unaff_EDI);
    *(CNode **)(iVar2 + 0x20) = pCVar3;
    if (pCVar3 == (CNode *)0x0) {
      return (CNode *)0x0;
    }
  }
  MakeTypeConst(this,*(CNode **)(iVar2 + 0x20),1);
  if (param_3 != (CNode *)0x0) {
    if (*(int *)(iVar2 + 0x20) == 0) {
      Error((CParse *)param_3,(D3DXTOKEN *)this,(uint)pDVar8,(char *)0xc04,
            "\'%s\': void function cannot have a semantic",*(undefined4 *)(param_1 + 0x18));
    }
    else {
      pCVar3 = CNode::Copy(unaff_EDI);
      *(CNode **)(iVar2 + 0x34) = pCVar3;
      if (pCVar3 == (CNode *)0x0) {
        return (CNode *)0x0;
      }
      do {
        if ((*(int *)(param_3 + 8) != 0) && (*(int *)(*(int *)(param_3 + 8) + 4) == 3)) {
          pCVar3 = CNode::Copy(unaff_EDI);
          *(CNode **)(iVar2 + 0x30) = pCVar3;
          if (pCVar3 == (CNode *)0x0) {
            return (CNode *)0x0;
          }
        }
        param_3 = *(CNode **)(param_3 + 0xc);
      } while (param_3 != (CNode *)0x0);
    }
  }
  if ((param_2 != (CNode *)0x0) && (*(int *)(param_2 + 8) != 0)) {
    pCVar3 = CNode::Copy(unaff_EDI);
    *(CNode **)(iVar2 + 0x24) = pCVar3;
    if (pCVar3 == (CNode *)0x0) {
      return (CNode *)0x0;
    }
  }
  lVar4 = FindDecl(this,2,pDVar8,*(CNode **)(iVar2 + 0x1c),*(CNode **)(iVar2 + 0x24),
                   *(CNodeScope **)(*(int *)&this->field_0x10 + 0x20),10,&local_18,&local_20);
  if (lVar4 < 0) {
    uVar11 = *(undefined4 *)(param_1 + 0x18);
    pcVar10 = "redefinition of \'%s\'";
    pcVar9 = (char *)0xbbb;
    pCVar7 = extraout_ECX_00;
LAB_10131999:
    Error(pCVar7,(D3DXTOKEN *)this,(uint)pDVar8,pcVar9,pcVar10,uVar11);
    return (CNode *)0x0;
  }
  if (lVar4 == 0) {
    iVar5 = IsTypeEqual(this,*(CNode **)(iVar2 + 0x20),*(CNode **)(local_18 + 0x20));
    if (iVar5 == 0) {
      uVar11 = *(undefined4 *)(param_1 + 0x18);
      pcVar10 = "\'%s\': function return value differs from prototype";
      pcVar9 = (char *)0xbfc;
      pCVar7 = extraout_ECX_01;
      goto LAB_10131999;
    }
    *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(extraout_EDX_00 + 0x10);
    *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(local_18 + 0x14);
    *(undefined4 *)(local_c + 0x24) = *(undefined4 *)(*(int *)(local_20 + 8) + 0x18);
  }
  else {
    *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)&this->field_0x58;
    uVar6 = TypeSize(this,*(CNode **)(iVar2 + 0x20));
    *(uint *)(iVar2 + 0x14) = uVar6;
    *(uint *)&this->field_0x58 = *(int *)&this->field_0x58 + uVar6;
  }
  local_1c = (CNode *)&this->field_0x10;
  local_68._16_4_ = *(undefined4 *)(iVar2 + 0x10);
  local_68._20_4_ = *(undefined4 *)(iVar2 + 0x14);
  local_68._28_4_ = 0;
  local_68._24_4_ = 3;
  local_68._32_4_ = CNode::Copy(unaff_EDI);
  local_3c = CNode::Copy(unaff_EDI);
  MakeTypeConst(this,(CNode *)local_68._32_4_,0);
  pCVar3 = VariableExpr(this,param_1,(CNode *)local_68);
  *(CNode **)(iVar2 + 0x2c) = pCVar3;
  if (local_18 == (CNode *)0x0) {
    iVar5 = *(int *)&this->field_0x10;
    *(undefined4 *)&this->field_0x10 = *(undefined4 *)(iVar5 + 0x20);
    lVar4 = AddDecl(this,local_c,0);
    *(int *)&this->field_0x10 = iVar5;
    if (lVar4 < 0) {
      return (CNode *)0x0;
    }
    piVar1 = (int *)((int)&this->field_0x50 + 4);
    *piVar1 = *piVar1 + 1;
    pDVar8 = local_24;
  }
  else {
    local_1c = (CNode *)&this->field_0x10;
  }
  *(undefined4 *)(*(int *)local_1c + 0x14) = *(undefined4 *)(pDVar8 + 8);
  *(int *)&this->field_0x18 = iVar2;
  return local_10;
}

// ==========================================================================
// D3DXShader::CParse::PushUsageType
// Address: 10131aa8   Size: 134 bytes
// Mangled: ?PushUsageType@CParse@D3DXShader@@IAEJPAVCNode@2@@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CParse::PushUsageType(class D3DXShader::CNode *) */

long __thiscall D3DXShader::CParse::PushUsageType(CParse *this,CNode *param_1)

{
  undefined4 uVar1;
  uchar *puVar2;
  long lVar3;
  CNode *pCVar4;
  CNode *unaff_EDI;
  
  puVar2 = D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x14,0x10);
  if (puVar2 == (uchar *)0x0) {
LAB_10131b19:
    NonNull(this,(CNode *)0x0);
    lVar3 = -0x7ff8fff2;
  }
  else {
    uVar1 = *(undefined4 *)((int)&this->field_0x10 + 4);
    puVar2[8] = '\0';
    puVar2[9] = '\0';
    puVar2[10] = '\0';
    puVar2[0xb] = '\0';
    *(undefined4 *)(puVar2 + 0xc) = uVar1;
    puVar2[4] = '\x01';
    puVar2[5] = '\0';
    puVar2[6] = '\0';
    puVar2[7] = '\0';
    *(undefined ***)puVar2 = &CNodeList::_vftable_;
    *(char **)(puVar2 + 0x10) = "UsageType";
    *(uchar **)((int)&this->field_0x10 + 4) = puVar2;
    if (param_1 != (CNode *)0x0) {
      pCVar4 = CNode::Copy(unaff_EDI);
      *(CNode **)(puVar2 + 8) = pCVar4;
      if (pCVar4 == (CNode *)0x0) goto LAB_10131b19;
      lVar3 = ApplyUsage(this,pCVar4,*(CNode **)(pCVar4 + 0x18));
      if (lVar3 < 0) {
        return lVar3;
      }
      *(uint *)(pCVar4 + 0x10) = *(uint *)(pCVar4 + 0x10) & 0xfffff1ff;
    }
    lVar3 = 0;
  }
  return lVar3;
}

// ==========================================================================
// D3DXShader::CParse::PopUsageType
// Address: 10131b34   Size: 20 bytes
// Mangled: ?PopUsageType@CParse@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CParse::PopUsageType(void) */

long __thiscall D3DXShader::CParse::PopUsageType(CParse *this)

{
  int iVar1;
  
  iVar1 = *(int *)((int)&this->field_0x10 + 4);
  if (iVar1 != 0) {
    *(undefined4 *)((int)&this->field_0x10 + 4) = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 *)(iVar1 + 0xc) = 0;
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CParse::ApplyUsage
// Address: 10131b4e   Size: 177 bytes
// Mangled: ?ApplyUsage@CParse@D3DXShader@@IAEJPAVCNode@2@0@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CParse::ApplyUsage(class D3DXShader::CNode *,class
   D3DXShader::CNode *) */

long __thiscall D3DXShader::CParse::ApplyUsage(CParse *this,CNode *param_1,CNode *param_2)

{
  CParse *extraout_ECX;
  CParse *this_00;
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  this_00 = this;
  if ((uVar1 & 0x200) != 0) {
    MakeTypeConst(this,param_2,1);
    this_00 = extraout_ECX;
  }
  if (((param_2 == (CNode *)0x0) || (*(int *)(param_2 + 4) != 9)) || (*(int *)(param_2 + 0x10) != 2)
     ) {
    if ((uVar1 & 0xc00) != 0) {
      Error(this_00,(D3DXTOKEN *)this,(uint)&this->field_0x20,(char *)0xc05,
            "non-matrix types cannot be declared \'row_major\' or \'column_major\'");
      return -0x7fffbffb;
    }
  }
  else {
    if ((uVar1 & 0xc00) == 0) {
      uVar1 = uVar1 | *(uint *)(*(int *)(this->pad_0x0 + 4) + 0x38);
    }
    if ((uVar1 & 0xc00) == 0) {
      if ((this->pad_0x0[0] & 8) == 0) {
        if ((this->pad_0x0[0] & 0x10) != 0) {
          uVar1 = uVar1 | 0x800;
        }
      }
      else {
        uVar1 = uVar1 | 0x400;
      }
    }
    if ((uVar1 & 0x400) != 0) {
      *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffff7ff | 0x400;
    }
    if ((uVar1 & 0x800) != 0) {
      *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffbff;
      *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) | 0x800;
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CParse::MakeTypeConst
// Address: 10131c05   Size: 155 bytes
// Mangled: ?MakeTypeConst@CParse@D3DXShader@@IAEJPAVCNode@2@H@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CParse::MakeTypeConst(class D3DXShader::CNode *,int) */

long __thiscall D3DXShader::CParse::MakeTypeConst(CParse *this,CNode *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 != (CNode *)0x0) {
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 == 1) {
      do {
        if (*(int *)(param_1 + 4) != 1) goto LAB_10131c92;
        MakeTypeConst(this,*(CNode **)(param_1 + 8),param_2);
        param_1 = *(CNode **)(param_1 + 0xc);
      } while (param_1 != (CNode *)0x0);
    }
    else {
      if (iVar1 == 6) {
        param_1 = *(CNode **)(param_1 + 0x18);
      }
      else if (iVar1 == 8) {
        param_1 = *(CNode **)(param_1 + 0x10);
      }
      else {
        if (iVar1 == 9) {
          uVar2 = *(uint *)(param_1 + 0x20) | 0x200;
          if (param_2 == 0) {
            uVar2 = *(uint *)(param_1 + 0x20) & 0xfffffdff;
          }
          *(uint *)(param_1 + 0x20) = uVar2;
          return 0;
        }
        if (iVar1 != 0xb) {
          FatalError(this,(D3DXTOKEN *)this,0,(char *)0x0,"internal error: unknown node");
          return 0;
        }
        param_1 = *(CNode **)(param_1 + 0x20);
      }
LAB_10131c92:
      MakeTypeConst(this,param_1,param_2);
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CParse::CombineUsages
// Address: 10131ca6   Size: 143 bytes
// Mangled: ?CombineUsages@CParse@D3DXShader@@IAEJPAVCNode@2@0@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CParse::CombineUsages(class D3DXShader::CNode *,class
   D3DXShader::CNode *) */

long __thiscall D3DXShader::CParse::CombineUsages(CParse *this,CNode *param_1,CNode *param_2)

{
  CNode *pCVar1;
  int iVar2;
  long lVar3;
  undefined4 *puVar4;
  CNode *unaff_EDI;
  undefined4 *puVar5;
  
  if ((*(uint *)(param_1 + 0x10) & *(uint *)(param_2 + 0x10)) != 0) {
    Error(this,(D3DXTOKEN *)this,(uint)&this->field_0x20,(char *)0xbe8,"duplicate usages specified")
    ;
  }
  if ((*(int *)(param_1 + 0x14) != 0) && (*(int *)(param_2 + 0x14) != 0)) {
    puVar4 = (undefined4 *)(*(int *)(param_2 + 0x14) + 0x10);
    puVar5 = (undefined4 *)&this->field_0x20;
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    Error((CParse *)0x0,(char *)this,"syntax error");
  }
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | *(uint *)(param_2 + 0x10);
  if ((*(int *)(param_1 + 0x14) == 0) && (*(int *)(param_2 + 0x14) != 0)) {
    pCVar1 = CNode::Copy(unaff_EDI);
    lVar3 = 0;
    *(CNode **)(param_1 + 0x14) = pCVar1;
    if (pCVar1 == (CNode *)0x0) {
      lVar3 = -0x7ff8fff2;
    }
  }
  else {
    lVar3 = 0;
  }
  return lVar3;
}

// ==========================================================================
// D3DXShader::CParse::VectorType
// Address: 10131d3b   Size: 142 bytes
// Mangled: ?VectorType@CParse@D3DXShader@@IAEPAVCNode@2@PAV32@0@Z
// ==========================================================================
/* protected: class D3DXShader::CNode * __thiscall D3DXShader::CParse::VectorType(class
   D3DXShader::CNode *,class D3DXShader::CNode *) */

CNode * __thiscall D3DXShader::CParse::VectorType(CParse *this,CNode *param_1,CNode *param_2)

{
  CParse *pCVar1;
  long lVar2;
  CNodeType *this_00;
  CNode *pCVar3;
  CParse *this_01;
  CParse *local_8;
  
  if (param_1 != (CNode *)0x0) {
    local_8 = this;
    lVar2 = EvalUint(this,param_2,(uint *)&local_8);
    pCVar1 = local_8;
    if (lVar2 < 0) {
      Error(this_01,(D3DXTOKEN *)this,(uint)&this->field_0x20,(char *)0xbf4,
            "vector dimension must be a literal scalar expression");
    }
    else if ((undefined1 *)((int)&local_8[-1].field_0x58 + 7U) < (undefined1 *)0x4) {
      this_00 = (CNodeType *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
      if (this_00 != (CNodeType *)0x0) {
        pCVar3 = (CNode *)CNodeType::CNodeType
                                    (this_00,1,*(_D3DXCOMPONENT_TYPE *)(param_1 + 0x14),1,
                                     (uint)pCVar1,0);
        return pCVar3;
      }
    }
    else {
      Error(this_01,(D3DXTOKEN *)this,(uint)&this->field_0x20,(char *)0xbec,
            "vector dimension must be between 1 and %u",4);
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// D3DXShader::CParse::MatrixType
// Address: 10131dcf   Size: 175 bytes
// Mangled: ?MatrixType@CParse@D3DXShader@@IAEPAVCNode@2@PAV32@00@Z
// ==========================================================================
/* protected: class D3DXShader::CNode * __thiscall D3DXShader::CParse::MatrixType(class
   D3DXShader::CNode *,class D3DXShader::CNode *,class D3DXShader::CNode *) */

CNode * __thiscall
D3DXShader::CParse::MatrixType(CParse *this,CNode *param_1,CNode *param_2,CNode *param_3)

{
  CParse *pCVar1;
  long lVar2;
  CNodeType *this_00;
  CNode *pCVar3;
  CParse *extraout_ECX;
  CParse *this_01;
  CParse *this_02;
  CParse *local_c;
  CParse *local_8;
  
  if (param_1 != (CNode *)0x0) {
    local_c = this;
    local_8 = this;
    lVar2 = EvalUint(this,param_2,(uint *)&local_c);
    this_02 = extraout_ECX;
    if ((lVar2 < 0) ||
       (lVar2 = EvalUint(this,param_3,(uint *)&local_8), pCVar1 = local_c, this_02 = this_01,
       lVar2 < 0)) {
      Error(this_02,(D3DXTOKEN *)this,(uint)&this->field_0x20,(char *)0xbf5,
            "matrix dimensions must be literal scalar expressions");
    }
    else if (((undefined1 *)((int)&local_c[-1].field_0x58 + 7U) < (undefined1 *)0x4) &&
            ((undefined1 *)((int)&local_8[-1].field_0x58 + 7U) < (undefined1 *)0x4)) {
      this_00 = (CNodeType *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
      if (this_00 != (CNodeType *)0x0) {
        pCVar3 = (CNode *)CNodeType::CNodeType
                                    (this_00,2,*(_D3DXCOMPONENT_TYPE *)(param_1 + 0x14),(uint)pCVar1
                                     ,(uint)local_8,0);
        return pCVar3;
      }
    }
    else {
      Error(this_01,(D3DXTOKEN *)this,(uint)&this->field_0x20,(char *)0xbed,
            "matrix dimensions must be between 1 and %u",4);
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// D3DXShader::CParse::IsConst
// Address: 10131e84   Size: 121 bytes
// Mangled: ?IsConst@CParse@D3DXShader@@IAEHPAVCNode@2@@Z
// ==========================================================================
/* protected: int __thiscall D3DXShader::CParse::IsConst(class D3DXShader::CNode *) */

int __thiscall D3DXShader::CParse::IsConst(CParse *this,CNode *param_1)

{
  int iVar1;
  CParse *this_00;
  CParse *extraout_ECX;
  
  this_00 = this;
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          if (param_1 == (CNode *)0x0) {
            return 0;
          }
          iVar1 = *(int *)(param_1 + 4);
          if (iVar1 != 1) break;
          iVar1 = IsConst(this,*(CNode **)(param_1 + 8));
          if (iVar1 != 0) {
            return 1;
          }
          param_1 = *(CNode **)(param_1 + 0xc);
          this_00 = extraout_ECX;
        }
        if (iVar1 != 6) break;
        param_1 = *(CNode **)(param_1 + 0x18);
      }
      if (iVar1 != 8) break;
      param_1 = *(CNode **)(param_1 + 0x10);
    }
    if (iVar1 == 9) {
      return *(uint *)(param_1 + 0x20) & 0x200;
    }
    if (iVar1 != 0xb) break;
    param_1 = *(CNode **)(param_1 + 0x20);
  }
  FatalError(this_00,(D3DXTOKEN *)this,0,(char *)0x0,"internal error: unknown node");
  return 0;
}

// ==========================================================================
// D3DXShader::CParse::IsNumeric
// Address: 10131f03   Size: 131 bytes
// Mangled: ?IsNumeric@CParse@D3DXShader@@IAEHPAVCNode@2@@Z
// ==========================================================================
/* protected: int __thiscall D3DXShader::CParse::IsNumeric(class D3DXShader::CNode *) */

int __thiscall D3DXShader::CParse::IsNumeric(CParse *this,CNode *param_1)

{
  int iVar1;
  CParse *this_00;
  CParse *extraout_ECX;
  
  this_00 = this;
  while( true ) {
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
      param_1 = *(CNode **)(param_1 + 0x10);
    }
    if (iVar1 == 9) break;
    if (iVar1 != 0xb) {
      FatalError(this_00,(D3DXTOKEN *)this,0,(char *)0x0,"internal error: unknown node");
      return 0;
    }
    param_1 = *(CNode **)(param_1 + 0x20);
  }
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

// ==========================================================================
// D3DXShader::CParse::TypeSize
// Address: 10131f8c   Size: 142 bytes
// Mangled: ?TypeSize@CParse@D3DXShader@@IAEIPAVCNode@2@@Z
// ==========================================================================
/* protected: unsigned int __thiscall D3DXShader::CParse::TypeSize(class D3DXShader::CNode *) */

uint __thiscall D3DXShader::CParse::TypeSize(CParse *this,CNode *param_1)

{
  int iVar1;
  uint uVar2;
  CParse *extraout_ECX;
  CParse *this_00;
  uint uVar3;
  CNode *pCVar4;
  
  uVar3 = 0;
  this_00 = this;
  while( true ) {
    if (param_1 == (CNode *)0x0) {
      return uVar3;
    }
    if (*(int *)(param_1 + 4) != 1) break;
    uVar2 = TypeSize(this,*(CNode **)(param_1 + 8));
    param_1 = *(CNode **)(param_1 + 0xc);
    uVar3 = uVar3 + uVar2;
    this_00 = extraout_ECX;
  }
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 6) {
    pCVar4 = *(CNode **)(param_1 + 0x18);
  }
  else {
    if (iVar1 == 8) {
      uVar2 = TypeSize(this,*(CNode **)(param_1 + 0x10));
      uVar2 = uVar2 * *(int *)(param_1 + 0x14);
      goto LAB_10132001;
    }
    if (iVar1 == 9) {
      uVar2 = *(int *)(param_1 + 0x1c) * *(int *)(param_1 + 0x18);
      goto LAB_10132001;
    }
    if (iVar1 != 0xb) {
      FatalError(this_00,(D3DXTOKEN *)this,0,(char *)0x0,"internal error: unknown node");
      return 0;
    }
    pCVar4 = *(CNode **)(param_1 + 0x20);
  }
  uVar2 = TypeSize(this,pCVar4);
LAB_10132001:
  return uVar2 + uVar3;
}

// ==========================================================================
// D3DXShader::CParse::TypeDim
// Address: 10132020   Size: 145 bytes
// Mangled: ?TypeDim@CParse@D3DXShader@@IAEPAVCNode@2@PAV32@0@Z
// ==========================================================================
/* protected: class D3DXShader::CNode * __thiscall D3DXShader::CParse::TypeDim(class
   D3DXShader::CNode *,class D3DXShader::CNode *) */

CNode * __thiscall D3DXShader::CParse::TypeDim(CParse *this,CNode *param_1,CNode *param_2)

{
  long lVar1;
  CNode *pCVar2;
  CNode *pCVar3;
  CParse *this_00;
  CNode *pCVar4;
  CParse *local_8;
  
  local_8 = this;
  lVar1 = EvalUint(this,param_2,(uint *)&local_8);
  if (lVar1 < 0) {
    Error(this_00,(D3DXTOKEN *)this,0,(char *)0xbf2,
          "array dimensions must be literal scalar expressions");
  }
  else {
    pCVar2 = (CNode *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x18,0x10);
    if (pCVar2 != (CNode *)0x0) {
      *(undefined4 *)(pCVar2 + 4) = 8;
      *(undefined4 *)(pCVar2 + 8) = 0;
      pCVar4 = (CNode *)&param_1;
      *(undefined4 *)(pCVar2 + 0xc) = 0;
      *(undefined4 *)(pCVar2 + 0x10) = 0;
      *(CParse **)(pCVar2 + 0x14) = local_8;
      *(undefined ***)pCVar2 = &CNodeArray::_vftable_;
      pCVar3 = param_1;
      if (param_1 != (CNode *)0x0) {
        do {
          if (*(int *)(pCVar3 + 4) != 8) break;
          pCVar4 = pCVar3 + 0x10;
          pCVar3 = *(CNode **)pCVar4;
        } while (pCVar3 != (CNode *)0x0);
      }
      *(CNode **)(pCVar2 + 0x10) = pCVar3;
      *(CNode **)pCVar4 = pCVar2;
      return param_1;
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// D3DXShader::CParse::IsTypeEqual
// Address: 101320b7   Size: 184 bytes
// Mangled: ?IsTypeEqual@CParse@D3DXShader@@IAEHPAVCNode@2@0@Z
// ==========================================================================
/* protected: int __thiscall D3DXShader::CParse::IsTypeEqual(class D3DXShader::CNode *,class
   D3DXShader::CNode *) */

int __thiscall D3DXShader::CParse::IsTypeEqual(CParse *this,CNode *param_1,CNode *param_2)

{
  int iVar1;
  
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          if (param_1 == (CNode *)0x0) {
            return (uint)(param_2 == (CNode *)0x0);
          }
          iVar1 = *(int *)(param_1 + 4);
          if (param_2 == (CNode *)0x0) {
            return 0;
          }
          if ((iVar1 != 1) || (*(int *)(param_2 + 4) != 1)) break;
          iVar1 = IsTypeEqual(this,*(CNode **)(param_1 + 8),*(CNode **)(param_2 + 8));
          if (iVar1 == 0) {
            return 0;
          }
          param_1 = *(CNode **)(param_1 + 0xc);
          param_2 = *(CNode **)(param_2 + 0xc);
        }
        if (iVar1 != *(int *)(param_2 + 4)) {
          return 0;
        }
        if (iVar1 != 6) break;
        param_2 = *(CNode **)(param_2 + 0x18);
        param_1 = *(CNode **)(param_1 + 0x18);
      }
      if (iVar1 != 8) break;
      if (*(int *)(param_1 + 0x14) != *(int *)(param_2 + 0x14)) {
        return 0;
      }
      param_2 = *(CNode **)(param_2 + 0x10);
      param_1 = *(CNode **)(param_1 + 0x10);
    }
    if (iVar1 == 9) break;
    if (iVar1 != 0xb) {
      return 0;
    }
    param_2 = *(CNode **)(param_2 + 0x20);
    param_1 = *(CNode **)(param_1 + 0x20);
  }
  if (*(int *)(param_1 + 0x10) != *(int *)(param_2 + 0x10)) {
    return 0;
  }
  if (*(int *)(param_1 + 0x14) != *(int *)(param_2 + 0x14)) {
    return 0;
  }
  if (*(int *)(param_1 + 0x18) != *(int *)(param_2 + 0x18)) {
    return 0;
  }
  if (*(int *)(param_1 + 0x1c) == *(int *)(param_2 + 0x1c)) {
    return 1;
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CParse::IsSupportedCast
// Address: 10132175   Size: 813 bytes
// Mangled: ?IsSupportedCast@CParse@D3DXShader@@IAEHPAVCNode@2@0H@Z
// ==========================================================================
/* WARNING: Type propagation algorithm not settling */
/* protected: int __thiscall D3DXShader::CParse::IsSupportedCast(class D3DXShader::CNode *,class
   D3DXShader::CNode *,int) */

int __thiscall
D3DXShader::CParse::IsSupportedCast(CParse *this,CNode *param_1,CNode *param_2,int param_3)

{
  CNode *pCVar1;
  int iVar2;
  CParse *this_00;
  uint uVar3;
  long lVar4;
  int iVar5;
  CNode *pCVar6;
  CNode *pCVar7;
  bool bVar8;
  undefined1 local_58 [36];
  CNodeType local_34;
  uint local_c;
  CParse *local_8;
  
  if (param_3 == 0) {
    if (param_1 == (CNode *)0x0) {
      if (param_2 == (CNode *)0x0) {
        return 1;
      }
      return 0;
    }
  }
  else if (param_1 == (CNode *)0x0) {
    return 1;
  }
  if (param_2 == (CNode *)0x0) {
    return 0;
  }
  local_8 = this;
  CNodeType::CNodeType((CNodeType *)local_58);
  CNodeType::CNodeType((CNodeType *)(local_58 + 0x24));
  if (*(int *)(param_1 + 4) == 9) {
    pCVar7 = param_1;
  }
  else {
    local_58._16_4_ = 4;
    pCVar7 = (CNode *)local_58;
    local_58._24_4_ = 1;
    local_58._28_4_ = TypeSize(this,param_1);
    if ((param_3 != 0) && (iVar5 = IsNumeric(this,param_1), iVar5 != 0)) {
      local_58._16_4_ = 1;
    }
  }
  if (*(int *)(param_2 + 4) == 9) {
    pCVar6 = param_2;
  }
  else {
    pCVar6 = (CNode *)(local_58 + 0x24);
    local_34.field_0x10._0_4_ = 4;
    local_34.field_0x18._0_4_ = 1;
    local_34.field_0x18._4_4_ = TypeSize(local_8,param_2);
    if ((param_3 != 0) && (iVar5 = IsNumeric(local_8,param_2), iVar5 != 0)) {
      local_34.field_0x10._0_4_ = 1;
    }
  }
  this_00 = local_8;
  iVar5 = *(int *)(pCVar7 + 0x10);
  pCVar1 = pCVar6 + 0x10;
  if ((iVar5 == 4) || (*(int *)pCVar1 == 4)) {
    uVar3 = *(int *)(pCVar7 + 0x1c) * *(int *)(pCVar7 + 0x18);
    local_34.field_0x20._4_4_ = uVar3;
    if (param_3 == 0) {
      if (iVar5 != *(int *)pCVar1) {
        return 0;
      }
      if (uVar3 != *(int *)(pCVar6 + 0x1c) * *(int *)(pCVar6 + 0x18)) {
        return 0;
      }
      local_c = 0;
      if (uVar3 == 0) {
        return 1;
      }
      do {
        lVar4 = GetSubType(this_00,param_1,local_c,(CNodeType *)local_58);
        if (lVar4 < 0) {
          return 0;
        }
        lVar4 = GetSubType(this_00,param_2,local_c,(CNodeType *)(local_58 + 0x24));
        if (lVar4 < 0) {
          return 0;
        }
        iVar5 = IsTypeEqual(this_00,(CNode *)local_58,(CNode *)(local_58 + 0x24));
        if (iVar5 == 0) {
          return 0;
        }
        local_c = local_c + 1;
      } while (local_c < uVar3);
      return 1;
    }
    if ((uint)(*(int *)(pCVar6 + 0x1c) * *(int *)(pCVar6 + 0x18)) < uVar3) {
      return 0;
    }
    local_c = 0;
    if (uVar3 != 0) {
      do {
        lVar4 = GetSubType(this_00,param_1,local_c,(CNodeType *)local_58);
        if (lVar4 < 0) {
          return 0;
        }
        lVar4 = GetSubType(this_00,param_2,local_c,(CNodeType *)(local_58 + 0x24));
        if (lVar4 < 0) {
          return 0;
        }
        iVar5 = IsSupportedCast(this_00,(CNode *)local_58,(CNode *)(local_58 + 0x24),1);
        if (iVar5 == 0) {
          return 0;
        }
        local_c = local_c + 1;
      } while (local_c < uVar3);
    }
    return 1;
  }
  if (iVar5 == 0) {
    iVar5 = *(int *)pCVar1;
joined_r0x101322df:
    if (iVar5 != 3) {
      return 1;
    }
  }
  else {
    if (iVar5 == 1) {
      if (*(int *)pCVar1 == 0) {
        return 1;
      }
      if (*(int *)pCVar1 == 1) {
LAB_10132288:
        if (*(uint *)(pCVar6 + 0x1c) < *(uint *)(pCVar7 + 0x1c)) {
          return 0;
        }
        return 1;
      }
      if (*(int *)pCVar1 != 2) {
LAB_101322dc:
        iVar5 = *(int *)pCVar1;
        goto joined_r0x101322df;
      }
      uVar3 = *(uint *)(pCVar6 + 0x18);
      if ((uVar3 == 1) && (*(uint *)(pCVar6 + 0x1c) < *(uint *)(pCVar7 + 0x1c))) {
        return 0;
      }
      if ((*(int *)(pCVar6 + 0x1c) == 1) && (uVar3 < *(uint *)(pCVar7 + 0x1c))) {
        return 0;
      }
      if (uVar3 == 1) {
        return 1;
      }
      if (*(int *)(pCVar6 + 0x1c) == 1) {
        return 1;
      }
      bVar8 = uVar3 * *(int *)(pCVar6 + 0x1c) == *(int *)(pCVar7 + 0x1c);
    }
    else if (iVar5 == 2) {
      if (*(int *)pCVar1 == 0) {
        return 1;
      }
      if (*(int *)pCVar1 != 1) {
        if (*(int *)pCVar1 == 2) {
          if (*(uint *)(pCVar6 + 0x18) < *(uint *)(pCVar7 + 0x18)) {
            return 0;
          }
          goto LAB_10132288;
        }
        goto LAB_101322dc;
      }
      uVar3 = *(uint *)(pCVar7 + 0x18);
      if ((uVar3 == 1) && (*(uint *)(pCVar6 + 0x1c) < *(uint *)(pCVar7 + 0x1c))) {
        return 0;
      }
      if ((*(int *)(pCVar7 + 0x1c) == 1) && (*(uint *)(pCVar6 + 0x1c) < uVar3)) {
        return 0;
      }
      if (uVar3 == 1) {
        return 1;
      }
      if (*(int *)(pCVar7 + 0x1c) == 1) {
        return 1;
      }
      bVar8 = uVar3 * *(int *)(pCVar7 + 0x1c) == *(int *)(pCVar6 + 0x1c);
    }
    else {
      if (iVar5 != 3) {
        return 1;
      }
      if (*(int *)pCVar1 != 3) {
        return 0;
      }
      iVar5 = *(int *)(pCVar6 + 0x14);
      if (iVar5 == 0xd) {
        return 1;
      }
      iVar2 = *(int *)(pCVar7 + 0x14);
      if (iVar5 == 0xf) {
        if (iVar2 == 0xf) {
          return 1;
        }
        if (iVar2 == 0x10) {
          return 1;
        }
        if (iVar2 == 0x11) {
          return 1;
        }
        if (iVar2 == 0x12) {
          return 1;
        }
        bVar8 = iVar2 == 0x13;
      }
      else if (iVar5 == 0x14) {
        if (iVar2 == 0x14) {
          return 1;
        }
        if (iVar2 == 0x15) {
          return 1;
        }
        if (iVar2 == 0x16) {
          return 1;
        }
        if (iVar2 == 0x17) {
          return 1;
        }
        bVar8 = iVar2 == 0x18;
      }
      else {
        bVar8 = iVar2 == iVar5;
      }
    }
    if (bVar8) {
      return 1;
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CParse::PrintType
// Address: 101324a8   Size: 653 bytes
// Mangled: ?PrintType@CParse@D3DXShader@@IAEIPADIPAVCNode@2@@Z
// ==========================================================================
/* protected: unsigned int __thiscall D3DXShader::CParse::PrintType(char *,unsigned int,class
   D3DXShader::CNode *) */

uint __thiscall
D3DXShader::CParse::PrintType(CParse *this,char *param_1,uint param_2,CNode *param_3)

{
  char cVar1;
  uint uVar2;
  CNode *pCVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  size_t sVar7;
  char local_108 [255];
  undefined1 local_9;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_108 + 0x104);
  if (param_3 == (CNode *)0x0) {
    pcVar5 = "void";
  }
  else {
    iVar4 = *(int *)(param_3 + 4);
    if (iVar4 == 1) {
      uVar2 = TypeSize(this,param_3);
      iVar4 = IsConst(this,param_3);
      pcVar5 = "const ";
      if (iVar4 == 0) {
        pcVar5 = "";
      }
      StringCbPrintfA(local_108,0xff,"%sstruct{%u}",pcVar5,uVar2);
      local_9 = 0;
      pcVar5 = local_108;
    }
    else {
      if (iVar4 == 8) {
        pCVar3 = param_3;
        do {
          pCVar3 = *(CNode **)(pCVar3 + 0x10);
        } while (*(int *)(pCVar3 + 4) == 8);
        uVar2 = PrintType(this,local_108,0xff,pCVar3);
        if (*(int *)(param_3 + 4) == 8) {
          do {
            pcVar5 = local_108 + uVar2;
            StringCbPrintfA(pcVar5,0xff - uVar2,"[%u]",*(undefined4 *)(param_3 + 0x14));
            local_9 = 0;
            do {
              cVar1 = *pcVar5;
              pcVar5 = pcVar5 + 1;
            } while (cVar1 != '\0');
            param_3 = *(CNode **)(param_3 + 0x10);
            uVar2 = (int)pcVar5 - (int)(local_108 + 1);
          } while (*(int *)(param_3 + 4) == 8);
          pcVar5 = local_108;
          goto LAB_10132642;
        }
      }
      else {
        if (iVar4 != 9) {
          pcVar5 = "unknown";
          goto LAB_10132642;
        }
        pcVar5 = "const ";
        if ((*(uint *)(param_3 + 0x20) & 0x200) == 0) {
          pcVar5 = "";
        }
        switch(*(undefined4 *)(param_3 + 0x14)) {
        case 0:
          pcVar6 = "bool";
          break;
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
          pcVar6 = "int";
          break;
        case 9:
        case 0xb:
          pcVar6 = "float";
          break;
        case 10:
          pcVar6 = "half";
          break;
        case 0xc:
          pcVar6 = "double";
          break;
        case 0xd:
          pcVar6 = "NULL";
          break;
        case 0xe:
          pcVar6 = "string";
          break;
        case 0xf:
          pcVar6 = "texture";
          break;
        case 0x10:
          pcVar6 = "texture1D";
          break;
        case 0x11:
          pcVar6 = "texture2D";
          break;
        case 0x12:
          pcVar6 = "texture3D";
          break;
        case 0x13:
          pcVar6 = "textureCUBE";
          break;
        case 0x14:
          pcVar6 = "sampler";
          break;
        case 0x15:
          pcVar6 = "sampler1D";
          break;
        case 0x16:
          pcVar6 = "sampler2D";
          break;
        case 0x17:
          pcVar6 = "sampler3D";
          break;
        case 0x18:
          pcVar6 = "samplerCUBE";
          break;
        case 0x19:
          pcVar6 = "pixelshader";
          break;
        case 0x1a:
          pcVar6 = "vertexshader";
          break;
        case 0x1b:
          pcVar6 = "pixelfragment";
          break;
        case 0x1c:
          pcVar6 = "vertexfragment";
          break;
        case 0x1d:
          pcVar6 = "stateblock";
          break;
        default:
          pcVar6 = "unknown";
        }
        if (*(int *)(param_3 + 0x10) == 1) {
          StringCbPrintfA(local_108,0xff,"%s%s%u",pcVar5,pcVar6,*(undefined4 *)(param_3 + 0x1c));
        }
        else if (*(int *)(param_3 + 0x10) == 2) {
          StringCbPrintfA(local_108,0xff,"%s%s%ux%u",pcVar5,pcVar6,*(undefined4 *)(param_3 + 0x18),
                          *(undefined4 *)(param_3 + 0x1c));
        }
        else {
          StringCbPrintfA(local_108,0xff,"%s%s",pcVar5,pcVar6);
        }
        local_9 = 0;
      }
      pcVar5 = local_108;
    }
  }
LAB_10132642:
  pcVar6 = pcVar5;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  sVar7 = (int)pcVar6 - (int)(pcVar5 + 1);
  if (0xff < sVar7) {
    sVar7 = 0xff;
  }
  memcpy(param_1,pcVar5,sVar7);
  uVar2 = local_8;
  param_1[sVar7 - 1] = '\0';
  uVar2 = __security_check_cookie(uVar2 ^ (uint)(local_108 + 0x104));
  return uVar2;
}

// ==========================================================================
// D3DXShader::CParse::ErrorUnsupportedCast
// Address: 101327b6   Size: 255 bytes
// Mangled: ?ErrorUnsupportedCast@CParse@D3DXShader@@IAEXPAUD3DXTOKEN@2@PBDPAVCNode@2@2H@Z
// ==========================================================================
/* protected: void __thiscall D3DXShader::CParse::ErrorUnsupportedCast(struct D3DXShader::D3DXTOKEN
   *,char const *,class D3DXShader::CNode *,class D3DXShader::CNode *,int) */

void __thiscall
D3DXShader::CParse::ErrorUnsupportedCast
          (CParse *this,D3DXTOKEN *param_1,char *param_2,CNode *param_3,CNode *param_4,int param_5)

{
  int iVar1;
  uint extraout_ECX;
  CParse *this_00;
  char *pcVar2;
  CParse local_208 [2];
  char local_108 [256];
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_108 + 0x104);
  if (param_5 == 0) {
    iVar1 = IsSupportedCast(this,param_3,param_4,1);
    if (iVar1 != 0) {
      param_5 = 1;
    }
  }
  pcVar2 = "";
  if (param_5 == 0) {
    pcVar2 = "implicitly ";
  }
  PrintType(this,local_108,0x10029ce8,param_3);
  PrintType(this,(char *)local_208,extraout_ECX,param_4);
  if (param_2 == (char *)0x0) {
    Error(this_00,(D3DXTOKEN *)this,(uint)param_1,(char *)0xbc9,
          "cannot %sconvert from \'%s\' to \'%s\'",pcVar2,local_208,local_108);
  }
  else {
    Error(local_208,(D3DXTOKEN *)this,(uint)param_1,(char *)0xbc9,
          "\'%s\': cannot %sconvert from \'%s\' to \'%s\'",param_2,pcVar2,local_208,local_108);
  }
  __security_check_cookie(local_8 ^ (uint)(local_108 + 0x104));
  return;
}

// ==========================================================================
// D3DXShader::CParse::GetSubType
// Address: 101328bb   Size: 224 bytes
// Mangled: ?GetSubType@CParse@D3DXShader@@IAEJPAVCNode@2@IPAVCNodeType@2@@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CParse::GetSubType(class D3DXShader::CNode *,unsigned
   int,class D3DXShader::CNodeType *) */

long __thiscall
D3DXShader::CParse::GetSubType(CParse *this,CNode *param_1,uint param_2,CNodeType *param_3)

{
  int iVar1;
  CParse *pCVar2;
  uint uVar3;
  CParse *extraout_ECX;
  
  if (param_1 != (CNode *)0x0) {
    pCVar2 = this;
    do {
      iVar1 = *(int *)(param_1 + 4);
      if (iVar1 == 1) {
        uVar3 = TypeSize(this,*(CNode **)(param_1 + 8));
        pCVar2 = extraout_ECX;
        if (param_2 < uVar3) {
          param_1 = *(CNode **)(param_1 + 8);
        }
        else {
          param_1 = *(CNode **)(param_1 + 0xc);
          param_2 = param_2 - uVar3;
        }
      }
      else if (iVar1 == 6) {
        param_1 = *(CNode **)(param_1 + 0x18);
      }
      else if (iVar1 == 8) {
        param_1 = *(CNode **)(param_1 + 0x10);
        pCVar2 = (CParse *)TypeSize(this,param_1);
        if (pCVar2 == (CParse *)0x0) {
          return -0x7fffbffb;
        }
        param_2 = param_2 % (uint)pCVar2;
      }
      else {
        if (iVar1 == 9) {
          iVar1 = *(int *)(param_1 + 0x10);
          if (((iVar1 == 0) || (iVar1 == 1)) || (iVar1 == 2)) {
            *(undefined4 *)&param_3->field_0x10 = 0;
          }
          else if (iVar1 == 3) {
            *(undefined4 *)&param_3->field_0x10 = 3;
          }
          *(undefined4 *)((int)&param_3->field_0x10 + 4) = *(undefined4 *)(param_1 + 0x14);
          *(undefined4 *)&param_3->field_0x18 = 1;
          *(undefined4 *)((int)&param_3->field_0x18 + 4) = 1;
          *(uint *)&param_3->field_0x20 = *(uint *)(param_1 + 0x20) & 0x200;
          return 0;
        }
        if (iVar1 != 0xb) {
          FatalError(pCVar2,(D3DXTOKEN *)this,0,(char *)0x0,"internal error: unknown node");
          return 0;
        }
        param_1 = *(CNode **)(param_1 + 0x20);
      }
    } while (param_1 != (CNode *)0x0);
  }
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXShader::CParse::GetComponentType
// Address: 101329a1   Size: 438 bytes
// Mangled: ?GetComponentType@CParse@D3DXShader@@IAEJPAVCNode@2@0PAW4_D3DXCOMPONENT_TYPE@2@@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CParse::GetComponentType(class D3DXShader::CNode *,class
   D3DXShader::CNode *,enum D3DXShader::_D3DXCOMPONENT_TYPE *) */

long __thiscall
D3DXShader::CParse::GetComponentType
          (CParse *this,CNode *param_1,CNode *param_2,_D3DXCOMPONENT_TYPE *param_3)

{
  _D3DXCOMPONENT_TYPE _Var1;
  _D3DXCOMPONENT_TYPE _Var2;
  long lVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  _D3DXCOMPONENT_TYPE _Var7;
  _D3DXCOMPONENT_TYPE _Var8;
  
  if ((((param_1 == (CNode *)0x0) || (_Var8 = 9, *(int *)(param_1 + 4) != 9)) ||
      (param_2 == (CNode *)0x0)) || (*(int *)(param_2 + 4) != 9)) {
LAB_10132b4c:
    lVar3 = -0x7fffbffb;
  }
  else {
    _Var7 = *(_D3DXCOMPONENT_TYPE *)(param_1 + 0x14);
    _Var1 = *(_D3DXCOMPONENT_TYPE *)(param_2 + 0x14);
    if (_Var7 == _Var1) {
LAB_101329dd:
      *param_3 = _Var7;
    }
    else {
      uVar6 = *(uint *)(&DAT_1002a108 + _Var7 * 8);
      if (*(uint *)(&DAT_1002a108 + _Var7 * 8) <= *(uint *)(&DAT_1002a108 + _Var1 * 8)) {
        uVar6 = *(uint *)(&DAT_1002a108 + _Var1 * 8);
      }
      uVar4 = *(uint *)(&DAT_1002a10c + _Var7 * 8) & *(uint *)(&DAT_1002a10c + _Var1 * 8);
      if ((uVar4 & 1) == 0) {
        if ((uVar4 & 4) == 0) {
          if ((uVar4 & 2) == 0) {
            if ((uVar4 & 8) == 0) {
              if ((uVar4 & 0x10) != 0) {
                uVar6 = 0;
                do {
                  _Var8 = _Var7;
                  _Var2 = _Var1;
                  if (uVar6 != 0) {
                    _Var8 = _Var1;
                    _Var2 = _Var7;
                  }
                  if (_Var2 == 0xd) goto LAB_10132af9;
                  if (_Var2 == 0xf) {
                    iVar5 = _Var8 - 0xf;
LAB_10132b30:
                    if (((iVar5 == 0) || (iVar5 == 1)) ||
                       ((iVar5 == 2 || ((iVar5 == 3 || (iVar5 == 4)))))) goto LAB_10132af9;
                  }
                  else if (_Var2 == 0x14) {
                    iVar5 = _Var8 - 0x14;
                    goto LAB_10132b30;
                  }
                  uVar6 = uVar6 + 1;
                } while (uVar6 < 2);
              }
              goto LAB_10132b4c;
            }
            if (uVar6 == 0) {
LAB_10132af9:
              *param_3 = _Var8;
            }
            else if ((uVar6 == 8) || (uVar6 == 0x10)) {
              *param_3 = 10;
            }
            else if (uVar6 == 0x20) {
              *param_3 = 0xb;
            }
            else if (uVar6 == 0x40) {
              *param_3 = 0xc;
            }
          }
          else if (uVar6 == 0) {
            *param_3 = 1;
          }
          else if (uVar6 == 8) {
            *param_3 = 2;
          }
          else if (uVar6 == 0x10) {
            *param_3 = 3;
          }
          else if ((uVar6 == 0x20) || (uVar6 == 0x40)) {
            *param_3 = 4;
          }
        }
        else if (uVar6 == 0) {
          *param_3 = 5;
        }
        else {
          _Var7 = 8;
          if (uVar6 == 8) {
            *param_3 = 6;
          }
          else if (uVar6 == 0x10) {
            *param_3 = 7;
          }
          else if ((uVar6 == 0x20) || (uVar6 == 0x40)) goto LAB_101329dd;
        }
      }
      else {
        *param_3 = 0;
      }
    }
    lVar3 = 0;
  }
  return lVar3;
}

// ==========================================================================
// D3DXShader::CParse::BinaryType
// Address: 10132b5d   Size: 284 bytes
// Mangled: ?BinaryType@CParse@D3DXShader@@IAEJPAVCNode@2@0PAPAV32@11@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CParse::BinaryType(class D3DXShader::CNode *,class
   D3DXShader::CNode *,class D3DXShader::CNode * *,class D3DXShader::CNode * *,class
   D3DXShader::CNode * *) */

long __thiscall
D3DXShader::CParse::BinaryType
          (CParse *this,CNode *param_1,CNode *param_2,CNode **param_3,CNode **param_4,
          CNode **param_5)

{
  CNodeVariable *pCVar1;
  CParse *pCVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  CNode *pCVar7;
  CNode *pCVar8;
  CParse *extraout_ECX;
  CParse *extraout_ECX_00;
  CParse *extraout_ECX_01;
  CParse *this_00;
  CParse *local_c;
  CParse *local_8;
  
  if ((param_3 == (CNode **)0x0) || (param_4 == (CNode **)0x0)) {
    return -0x7fffbffb;
  }
  *param_4 = (CNode *)0x0;
  *param_3 = (CNode *)0x0;
  if (param_5 != (CNode **)0x0) {
    *param_5 = (CNode *)0x0;
  }
  if (param_1 == (CNode *)0x0) {
    if (param_2 == (CNode *)0x0) {
      return 0;
    }
    return -0x7fffbffb;
  }
  if (param_2 == (CNode *)0x0) {
    return -0x7fffbffb;
  }
  local_c = this;
  local_8 = this;
  uVar3 = TypeSize(this,param_1);
  uVar4 = TypeSize(local_8,param_2);
  pCVar2 = local_8;
  if ((uVar3 < uVar4) ||
     (iVar5 = IsSupportedCast(local_8,param_1,param_2,0), this_00 = extraout_ECX, iVar5 == 0)) {
    iVar5 = IsSupportedCast(pCVar2,param_2,param_1,0);
    this_00 = extraout_ECX_00;
    pCVar7 = param_2;
    if (iVar5 != 0) goto LAB_10132bfb;
    iVar5 = IsSupportedCast(pCVar2,param_1,param_2,0);
    this_00 = extraout_ECX_01;
    if (iVar5 == 0) {
      return -0x7fffbffb;
    }
  }
  pCVar7 = param_1;
LAB_10132bfb:
  lVar6 = GetComponentType(this_00,param_1,param_2,(_D3DXCOMPONENT_TYPE *)&local_c);
  pCVar2 = local_c;
  if (lVar6 < 0) {
    return lVar6;
  }
  if (*(CParse **)(pCVar7 + 0x14) != local_c) {
    pCVar1 = *(CNodeVariable **)(*(int *)pCVar7 + 4);
    CNodeVariable::Print(pCVar1);
    pCVar7 = (CNode *)(*(code *)pCVar1)();
    if (pCVar7 == (CNode *)0x0) {
      return -0x7ff8fff2;
    }
    *(CParse **)(pCVar7 + 0x14) = pCVar2;
  }
  if (param_5 != (CNode **)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)pCVar7 + 4);
    CNodeVariable::Print(pCVar1);
    pCVar8 = (CNode *)(*(code *)pCVar1)();
    *param_5 = pCVar8;
    if (pCVar8 == (CNode *)0x0) {
      return -0x7ff8fff2;
    }
    MakeTypeConst(local_8,pCVar8,1);
  }
  *param_3 = pCVar7;
  *param_4 = pCVar7;
  return 0;
}

// ==========================================================================
// D3DXShader::CParse::ScalarExpr
// Address: 10132c7f   Size: 326 bytes
// Mangled: ?ScalarExpr@CParse@D3DXShader@@IAEPAVCNode@2@W4_D3DXCOMPONENT_TYPE@2@INPAUD3DXTOKEN@2@@Z
// ==========================================================================
/* protected: class D3DXShader::CNode * __thiscall D3DXShader::CParse::ScalarExpr(enum
   D3DXShader::_D3DXCOMPONENT_TYPE,unsigned int,double,struct D3DXShader::D3DXTOKEN *) */

CNode * __thiscall
D3DXShader::CParse::ScalarExpr
          (CParse *this,_D3DXCOMPONENT_TYPE param_1,uint param_2,double param_3,D3DXTOKEN *param_4)

{
  undefined4 uVar1;
  CNodeExpression *this_00;
  CNode *pCVar2;
  CNodeType *this_01;
  int iVar3;
  CNodeValue *this_02;
  uchar *puVar4;
  CNode *extraout_ECX;
  _D3DXVALUE_TYPE _Var5;
  undefined4 *puVar6;
  
  _Var5 = 2;
  switch(param_1) {
  case 0:
    _Var5 = 0;
    break;
  case 1:
  case 2:
  case 3:
  case 4:
    _Var5 = 1;
    break;
  case 9:
  case 10:
  case 0xb:
  case 0xc:
    _Var5 = 3;
  }
  this_00 = (CNodeExpression *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x50,0x10);
  if (this_00 == (CNodeExpression *)0x0) {
    return (CNode *)0x0;
  }
  pCVar2 = (CNode *)CNodeExpression::CNodeExpression
                              (this_00,extraout_ECX,0,extraout_ECX,extraout_ECX,1,param_3._0_4_);
  if (pCVar2 == (CNode *)0x0) {
    return (CNode *)0x0;
  }
  this_01 = (CNodeType *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
  if (this_01 == (CNodeType *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = CNodeType::CNodeType(this_01,0,param_1,1,1,0x200);
  }
  *(int *)(pCVar2 + 0x10) = iVar3;
  if (iVar3 == 0) {
    return (CNode *)0x0;
  }
  this_02 = (CNodeValue *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x40,0x10);
  if (_Var5 == 3) {
    if (this_02 != (CNodeValue *)0x0) {
      *(undefined4 *)&this_02->field_0x8 = 0;
      *(undefined4 *)((int)&this_02->field_0x8 + 4) = 0;
      *(undefined4 *)&this_02->field_0x10 = 3;
      *(undefined4 *)&this_02->field_0x4 = 0xe;
      this_02->vftable = (CNodeValue_vtbl *)&CNodeValue::_vftable_;
      this_02->field_0x18 = CONCAT44(param_4,param_3._4_4_);
      puVar6 = (undefined4 *)&this_02->field_0x20;
      for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar6 = *(undefined4 *)param_3._0_4_;
        param_3._0_4_ = param_3._0_4_ + 4;
        puVar6 = puVar6 + 1;
      }
      goto LAB_10132d74;
    }
  }
  else if (this_02 != (CNodeValue *)0x0) {
    this_02 = (CNodeValue *)CNodeValue::CNodeValue(this_02,_Var5,param_2,param_3._0_4_);
    goto LAB_10132d74;
  }
  this_02 = (CNodeValue *)0x0;
LAB_10132d74:
  *(CNodeValue **)(pCVar2 + 0x20) = this_02;
  if ((this_02 == (CNodeValue *)0x0) ||
     (puVar4 = D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x14,0x10), puVar4 == (uchar *)0x0)) {
    return (CNode *)0x0;
  }
  uVar1 = *(undefined4 *)(pCVar2 + 0x20);
  puVar4[0xc] = '\0';
  puVar4[0xd] = '\0';
  puVar4[0xe] = '\0';
  puVar4[0xf] = '\0';
  *(undefined4 *)(puVar4 + 8) = uVar1;
  puVar4[4] = '\x01';
  puVar4[5] = '\0';
  puVar4[6] = '\0';
  puVar4[7] = '\0';
  *(undefined ***)puVar4 = &CNodeList::_vftable_;
  *(char **)(puVar4 + 0x10) = "Value";
  *(uchar **)(pCVar2 + 0x20) = puVar4;
  ComputeExprSize(this,pCVar2);
  return pCVar2;
}

// ==========================================================================
// D3DXShader::CParse::ScalarExpr
// Address: 10132dea   Size: 149 bytes
// Mangled: ?ScalarExpr@CParse@D3DXShader@@IAEPAVCNode@2@PAV32@@Z
// ==========================================================================
/* protected: class D3DXShader::CNode * __thiscall D3DXShader::CParse::ScalarExpr(class
   D3DXShader::CNode *) */

CNode * __thiscall D3DXShader::CParse::ScalarExpr(CParse *this,CNode *param_1)

{
  int iVar1;
  CNode *pCVar2;
  uint uVar3;
  undefined8 uVar4;
  _D3DXCOMPONENT_TYPE _Var5;
  
  uVar4 = 0;
  uVar3 = 0;
  pCVar2 = (CNode *)&this->field_0x20;
  _Var5 = 5;
  if ((param_1 != (CNode *)0x0) && (*(int *)(param_1 + 4) == 3)) {
    pCVar2 = param_1 + 0x10;
    iVar1 = *(int *)pCVar2;
    if (iVar1 == 2) {
      uVar3 = *(uint *)(param_1 + 0x18);
      _Var5 = (uVar3 & 0xbfffffff | 0x20000000) >> 0x1d;
    }
    else {
      if (iVar1 == 3) {
        _Var5 = 4;
      }
      else {
        if (iVar1 != 4) {
          if (iVar1 == 5) {
            _Var5 = 9;
          }
          else if (iVar1 == 6) {
            _Var5 = 10;
          }
          else if (iVar1 == 7) {
            _Var5 = 0xb;
          }
          else {
            if (iVar1 != 8) goto LAB_10132e69;
            _Var5 = 0xc;
          }
          uVar4 = *(undefined8 *)(param_1 + 0x18);
          goto LAB_10132e69;
        }
        _Var5 = 8;
      }
      uVar3 = *(uint *)(param_1 + 0x18);
    }
  }
LAB_10132e69:
  pCVar2 = ScalarExpr(this,_Var5,uVar3,(double)CONCAT44((int)uVar4,pCVar2),
                      (D3DXTOKEN *)((ulonglong)uVar4 >> 0x20));
  return pCVar2;
}

// ==========================================================================
// D3DXShader::CParse::StringExpr
// Address: 10132e85   Size: 269 bytes
// Mangled: ?StringExpr@CParse@D3DXShader@@IAEPAVCNode@2@PAV32@@Z
// ==========================================================================
/* protected: class D3DXShader::CNode * __thiscall D3DXShader::CParse::StringExpr(class
   D3DXShader::CNode *) */

CNode * __thiscall D3DXShader::CParse::StringExpr(CParse *this,CNode *param_1)

{
  char *pcVar1;
  char cVar2;
  undefined4 uVar3;
  CNodeExpression *this_00;
  CNode *pCVar4;
  CNodeType *this_01;
  int iVar5;
  CNodeValue *this_02;
  uchar *puVar6;
  CNode *extraout_ECX;
  char *pcVar7;
  
  if (param_1 != (CNode *)0x0) {
    this_00 = (CNodeExpression *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x50,0x10);
    if ((this_00 != (CNodeExpression *)0x0) &&
       (pCVar4 = (CNode *)CNodeExpression::CNodeExpression
                                    (this_00,extraout_ECX,0,extraout_ECX,extraout_ECX,1,
                                     (D3DXTOKEN *)(param_1 + 0x10)), pCVar4 != (CNode *)0x0)) {
      this_01 = (CNodeType *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
      if (this_01 == (CNodeType *)0x0) {
        iVar5 = 0;
      }
      else {
        iVar5 = CNodeType::CNodeType(this_01,3,0xe,1,1,0x200);
      }
      *(int *)(pCVar4 + 0x10) = iVar5;
      if (iVar5 != 0) {
        this_02 = (CNodeValue *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x40,0x10);
        if (this_02 == (CNodeValue *)0x0) {
          iVar5 = 0;
        }
        else {
          pcVar7 = *(char **)(param_1 + 0x18);
          pcVar1 = pcVar7 + 1;
          do {
            cVar2 = *pcVar7;
            pcVar7 = pcVar7 + 1;
          } while (cVar2 != '\0');
          iVar5 = CNodeValue::CNodeValue
                            (this_02,(int)pcVar7 - (int)pcVar1,*(uchar **)(param_1 + 0x18),
                             ((int)pcVar7 - (int)pcVar1) + 1,(D3DXTOKEN *)(param_1 + 0x10));
        }
        *(int *)(pCVar4 + 0x20) = iVar5;
        if ((iVar5 != 0) &&
           (puVar6 = D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x14,0x10), puVar6 != (uchar *)0x0)) {
          uVar3 = *(undefined4 *)(pCVar4 + 0x20);
          puVar6[0xc] = '\0';
          puVar6[0xd] = '\0';
          puVar6[0xe] = '\0';
          puVar6[0xf] = '\0';
          *(undefined4 *)(puVar6 + 8) = uVar3;
          puVar6[4] = '\x01';
          puVar6[5] = '\0';
          puVar6[6] = '\0';
          puVar6[7] = '\0';
          *(undefined ***)puVar6 = &CNodeList::_vftable_;
          *(char **)(puVar6 + 0x10) = "Value";
          *(uchar **)(pCVar4 + 0x20) = puVar6;
          ComputeExprSize(this,pCVar4);
          return pCVar4;
        }
      }
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// D3DXShader::CParse::VariableExpr
// Address: 10132f98   Size: 359 bytes
// Mangled: ?VariableExpr@CParse@D3DXShader@@IAEPAVCNode@2@PAV32@0@Z
// ==========================================================================
/* protected: class D3DXShader::CNode * __thiscall D3DXShader::CParse::VariableExpr(class
   D3DXShader::CNode *,class D3DXShader::CNode *) */

CNode * __thiscall D3DXShader::CParse::VariableExpr(CParse *this,CNode *param_1,CNode *param_2)

{
  CNodeVariable *this_00;
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  CNodeExpression *this_01;
  CNode *pCVar4;
  uchar *puVar5;
  CNode *pCVar6;
  CNode *extraout_ECX;
  int iVar7;
  CNode *unaff_ESI;
  D3DXTOKEN *pDVar8;
  uchar *puVar9;
  CNode *local_8;
  
  local_8 = (CNode *)0x0;
  if ((param_1 == (CNode *)0x0) || (*(int *)(param_1 + 4) != 3)) {
    return (CNode *)0x0;
  }
  pDVar8 = (D3DXTOKEN *)(param_1 + 0x10);
  if (param_2 == (CNode *)0x0) {
    lVar3 = FindDecl(this,1,pDVar8,(CNode *)0x0,(CNode *)0x0,*(CNodeScope **)&this->field_0x10,1,
                     &local_8,(CNode **)0x0);
    if (lVar3 != 0) {
      return (CNode *)0x0;
    }
  }
  else {
    local_8 = param_2;
  }
  this_01 = (CNodeExpression *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x50,0x10);
  if ((this_01 != (CNodeExpression *)0x0) &&
     (pCVar4 = (CNode *)CNodeExpression::CNodeExpression
                                  (this_01,extraout_ECX,0,extraout_ECX,extraout_ECX,1,pDVar8),
     pCVar4 != (CNode *)0x0)) {
    if (*(int **)(local_8 + 0x24) == (int *)0x0) {
      puVar5 = D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x40,0x10);
      if (puVar5 == (uchar *)0x0) {
        puVar5 = (uchar *)0x0;
      }
      else {
        uVar2 = *(undefined4 *)(local_8 + 0x14);
        uVar1 = *(undefined4 *)(local_8 + 0x10);
        puVar5[8] = '\0';
        puVar5[9] = '\0';
        puVar5[10] = '\0';
        puVar5[0xb] = '\0';
        puVar5[0xc] = '\0';
        puVar5[0xd] = '\0';
        puVar5[0xe] = '\0';
        puVar5[0xf] = '\0';
        *(undefined4 *)(puVar5 + 0x18) = uVar1;
        puVar5[4] = '\x0e';
        puVar5[5] = '\0';
        puVar5[6] = '\0';
        puVar5[7] = '\0';
        *(undefined ***)puVar5 = &CNodeValue::_vftable_;
        puVar5[0x10] = '\x06';
        puVar5[0x11] = '\0';
        puVar5[0x12] = '\0';
        puVar5[0x13] = '\0';
        *(undefined4 *)(puVar5 + 0x1c) = uVar2;
        puVar9 = puVar5 + 0x20;
        for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
          *(undefined4 *)puVar9 = *(undefined4 *)pDVar8;
          pDVar8 = pDVar8 + 4;
          puVar9 = puVar9 + 4;
        }
      }
    }
    else {
      this_00 = *(CNodeVariable **)(**(int **)(local_8 + 0x24) + 4);
      CNodeVariable::Print(this_00);
      puVar5 = (uchar *)(*(code *)this_00)();
    }
    *(uchar **)(pCVar4 + 0x20) = puVar5;
    if (puVar5 != (uchar *)0x0) {
      pCVar6 = CNode::Copy(unaff_ESI);
      *(CNode **)(pCVar4 + 0x10) = pCVar6;
      if (param_2 != (CNode *)0x0) {
        MakeTypeConst(this,pCVar6,0);
      }
      puVar5 = D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x14,0x10);
      if (puVar5 != (uchar *)0x0) {
        uVar2 = *(undefined4 *)(pCVar4 + 0x20);
        puVar5[0xc] = '\0';
        puVar5[0xd] = '\0';
        puVar5[0xe] = '\0';
        puVar5[0xf] = '\0';
        *(undefined4 *)(puVar5 + 8) = uVar2;
        puVar5[4] = '\x01';
        puVar5[5] = '\0';
        puVar5[6] = '\0';
        puVar5[7] = '\0';
        *(undefined ***)puVar5 = &CNodeList::_vftable_;
        *(char **)(puVar5 + 0x10) = "Value";
        *(uchar **)(pCVar4 + 0x20) = puVar5;
        ComputeExprSize(this,pCVar4);
        return pCVar4;
      }
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// D3DXShader::CParse::FunctionExpr
// Address: 10133105   Size: 1179 bytes
// Mangled: ?FunctionExpr@CParse@D3DXShader@@IAEPAVCNode@2@PAV32@0H@Z
// ==========================================================================
/* protected: class D3DXShader::CNode * __thiscall D3DXShader::CParse::FunctionExpr(class
   D3DXShader::CNode *,class D3DXShader::CNode *,int) */

CNode * __thiscall
D3DXShader::CParse::FunctionExpr(CParse *this,CNode *param_1,CNode *param_2,int param_3)

{
  CNodeVariable *this_00;
  CAlloc *this_01;
  ulong uVar1;
  CParse *pCVar2;
  uint uVar3;
  long lVar4;
  uchar *puVar5;
  int iVar6;
  CNode *pCVar7;
  int *piVar8;
  CNodeExpression *this_02;
  char *pcVar9;
  CNode *pCVar10;
  CParse *extraout_ECX;
  CParse *extraout_ECX_00;
  CNode *extraout_ECX_01;
  D3DXTOKEN *pDVar11;
  bool bVar12;
  char *pcVar13;
  undefined4 uVar14;
  int local_34;
  int local_30;
  int *local_2c;
  CNode *local_28;
  CNode *local_24;
  int local_20;
  CNode *local_1c;
  int *local_18;
  int *local_14;
  CNode *local_10;
  CNode *local_c;
  CNode *local_8;
  
  pCVar10 = (CNode *)0x0;
  local_1c = (CNode *)0x0;
  local_8 = (CNode *)0x0;
  local_c = (CNode *)0x0;
  local_30 = 0;
  local_34 = 0;
  if ((param_1 == (CNode *)0x0) || (*(int *)(param_1 + 4) != 3)) {
    return (CNode *)0x0;
  }
  pDVar11 = (D3DXTOKEN *)(param_1 + 0x10);
  if (*(int *)&this->field_0x18 != 0) {
    pCVar10 = *(CNode **)(*(int *)&this->field_0x18 + 0x1c);
  }
  uVar1 = 0x16;
  if (param_3 == 0) {
    uVar1 = 6;
  }
  pCVar2 = (CParse *)
           FindDecl(this,2,pDVar11,pCVar10,param_2,*(CNodeScope **)&this->field_0x10,uVar1,&local_1c
                    ,&local_c);
  if ((int)pCVar2 < 0) {
    return (CNode *)0x0;
  }
  uVar3 = (uint)(pCVar2 == (CParse *)0x0);
  local_2c = (int *)uVar3;
  if ((param_3 == 0) && (pCVar2 != (CParse *)0x0)) {
    lVar4 = FindIntrinsic(this,pDVar11,param_2,&local_8,&local_c);
    if (lVar4 < 0) {
      return (CNode *)0x0;
    }
    if (lVar4 == 0) goto LAB_101331a9;
LAB_101331bb:
    lVar4 = FindDecl(this,2,pDVar11,(CNode *)0x0,(CNode *)0x0,*(CNodeScope **)&this->field_0x10,2,
                     &local_1c,&local_c);
    if (lVar4 < 0) {
      return (CNode *)0x0;
    }
    pCVar2 = extraout_ECX;
    if (lVar4 == 0) {
      uVar3 = 1;
    }
  }
  else if (uVar3 == 0) goto LAB_101331bb;
  if (param_3 == 0) {
    if (uVar3 == 0) {
      lVar4 = FindIntrinsic(this,pDVar11,(CNode *)0x0,&local_8,&local_c);
      if (lVar4 < 0) {
        return (CNode *)0x0;
      }
      pCVar2 = extraout_ECX_00;
      if (lVar4 != 0) goto LAB_1013320f;
    }
  }
  else if (uVar3 == 0) {
LAB_1013320f:
    Error(pCVar2,(D3DXTOKEN *)this,(uint)pDVar11,(char *)0xbbc,"undeclared identifier \'%s\'",
          *(undefined4 *)(param_1 + 0x18));
    return (CNode *)0x0;
  }
LAB_101331a9:
  if (local_8 != (CNode *)0x0) {
    local_1c = local_8;
  }
  local_2c = *(int **)(local_1c + 0x24);
  local_18 = &local_30;
  local_14 = &local_34;
  local_24 = param_2;
  pCVar10 = param_2;
  if (local_2c != (int *)0x0) {
    do {
      local_28 = (CNode *)0x0;
      iVar6 = *(int *)((int)local_2c + 0xc);
      local_20 = *(int *)((int)local_2c + 8);
      if (iVar6 != 0) {
        bVar12 = *(int *)(*(int *)(iVar6 + 8) + 4) == 0xc;
        if (bVar12) {
          local_2c = (int *)iVar6;
        }
        local_28 = (CNode *)(uint)bVar12;
      }
      if ((param_3 == 0) || ((*(byte *)(*(int *)(local_20 + 0x18) + 0x1c) & 0x40) != 0)) {
        if (pCVar10 == (CNode *)0x0) {
          if (local_28 == (CNode *)0x0) goto LAB_10133423;
        }
        else {
          local_28 = *(CNode **)(local_20 + 0x18);
          local_10 = *(CNode **)(local_28 + 0x20);
          if (*(int *)(pCVar10 + 8) == 0) {
            pCVar10 = (CNode *)0x0;
          }
          else {
            pCVar10 = *(CNode **)(*(int *)(pCVar10 + 8) + 0x10);
          }
          puVar5 = D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x14,0x10);
          if (puVar5 == (uchar *)0x0) {
            *local_18 = 0;
            return (CNode *)0x0;
          }
          puVar5[8] = '\0';
          puVar5[9] = '\0';
          puVar5[10] = '\0';
          puVar5[0xb] = '\0';
          puVar5[0xc] = '\0';
          puVar5[0xd] = '\0';
          puVar5[0xe] = '\0';
          puVar5[0xf] = '\0';
          puVar5[4] = '\x01';
          puVar5[5] = '\0';
          puVar5[6] = '\0';
          puVar5[7] = '\0';
          *(undefined ***)puVar5 = &CNodeList::_vftable_;
          *(char **)(puVar5 + 0x10) = "Inputs";
          *local_18 = (int)puVar5;
          puVar5 = D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x14,0x10);
          piVar8 = local_14;
          if (puVar5 == (uchar *)0x0) {
            *local_14 = 0;
            return (CNode *)0x0;
          }
          *(undefined ***)puVar5 = &CNodeList::_vftable_;
          *(char **)(puVar5 + 0x10) = "Outputs";
          puVar5[4] = '\x01';
          puVar5[5] = '\0';
          puVar5[6] = '\0';
          puVar5[7] = '\0';
          puVar5[8] = '\0';
          puVar5[9] = '\0';
          puVar5[10] = '\0';
          puVar5[0xb] = '\0';
          puVar5[0xc] = '\0';
          puVar5[0xd] = '\0';
          puVar5[0xe] = '\0';
          puVar5[0xf] = '\0';
          *local_14 = (int)puVar5;
          if (((byte)local_28[0x1c] & 0x10) != 0) {
            iVar6 = IsSupportedCast(this,local_10,pCVar10,0);
            if (iVar6 == 0) {
              pCVar7 = local_10;
              goto LAB_101334d1;
            }
            pCVar7 = CastExpr(this,local_10,*(CNode **)(local_24 + 8),0,0);
            *(CNode **)(*local_18 + 8) = pCVar7;
            piVar8 = local_14;
          }
          if (((byte)local_28[0x1c] & 0x20) != 0) {
            iVar6 = IsConst(this,pCVar10);
            if ((iVar6 != 0) || (iVar6 = IsSupportedCast(this,pCVar10,local_10,0), iVar6 == 0)) {
              pCVar7 = pCVar10;
              pCVar10 = local_10;
LAB_101334d1:
              ErrorUnsupportedCast(this,pDVar11,*(char **)(param_1 + 0x18),pCVar7,pCVar10,0);
              return (CNode *)0x0;
            }
            pCVar7 = VariableExpr(this,*(CNode **)(local_20 + 0x14),local_28);
            if (pCVar7 == (CNode *)0x0) {
              return (CNode *)0x0;
            }
            pCVar10 = CastExpr(this,pCVar10,pCVar7,0,0);
            if (pCVar10 == (CNode *)0x0) {
              return (CNode *)0x0;
            }
            pCVar10 = Expr(this,0x15,*(CNode **)(local_24 + 8),pCVar10,1);
            if (pCVar10 == (CNode *)0x0) {
              return (CNode *)0x0;
            }
            *(CNode **)(*local_14 + 8) = pCVar10;
            piVar8 = local_14;
          }
          local_18 = (int *)(*local_18 + 0xc);
          local_14 = (int *)(*piVar8 + 0xc);
          pCVar10 = *(CNode **)(local_24 + 0xc);
          local_24 = pCVar10;
        }
      }
      local_2c = *(int **)((int)local_2c + 0xc);
    } while (local_2c != (int *)0x0);
  }
  if (pCVar10 == (CNode *)0x0) {
LAB_10133423:
    if (local_2c == (int *)0x0) {
      this_02 = (CNodeExpression *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x50,0x10);
      if (this_02 == (CNodeExpression *)0x0) {
        return (CNode *)0x0;
      }
      pCVar10 = (CNode *)((local_8 != (CNode *)0x0) + 0x19);
      pCVar10 = (CNode *)CNodeExpression::CNodeExpression
                                   (this_02,pCVar10,(_D3DXEXPR_OP)pCVar10,extraout_ECX_01,
                                    extraout_ECX_01,1,pDVar11);
      if (pCVar10 == (CNode *)0x0) {
        return (CNode *)0x0;
      }
      local_2c = *(int **)(local_1c + 0x20);
      if (local_2c != (int *)0x0) {
        this_00 = *(CNodeVariable **)(*local_2c + 4);
        CNodeVariable::Print(this_00);
        iVar6 = (*(code *)this_00)();
        *(int *)(pCVar10 + 0x10) = iVar6;
        if (iVar6 == 0) {
          return (CNode *)0x0;
        }
      }
      this_01 = CNode::s_pAlloc;
      *(CNode **)(pCVar10 + 0x20) = local_c;
      local_c = (CNode *)0x0;
      puVar5 = D3DXCore::CAlloc::Alloc(this_01,0x14,0x10);
      if (puVar5 == (uchar *)0x0) {
        puVar5 = (uchar *)0x0;
      }
      else {
        puVar5[8] = '\0';
        puVar5[9] = '\0';
        puVar5[10] = '\0';
        puVar5[0xb] = '\0';
        puVar5[0xc] = '\0';
        puVar5[0xd] = '\0';
        puVar5[0xe] = '\0';
        puVar5[0xf] = '\0';
        puVar5[4] = '\x01';
        puVar5[5] = '\0';
        puVar5[6] = '\0';
        puVar5[7] = '\0';
        *(undefined ***)puVar5 = &CNodeList::_vftable_;
        *(char **)(puVar5 + 0x10) = "Parameters";
      }
      *(uchar **)(pCVar10 + 0x24) = puVar5;
      if (puVar5 == (uchar *)0x0) {
        return (CNode *)0x0;
      }
      *(int *)(puVar5 + 8) = local_30;
      *(int *)(*(int *)(pCVar10 + 0x24) + 0xc) = local_34;
      ComputeExprSize(this,pCVar10);
      iVar6 = IsFullyLiteral(this,pCVar10);
      if (iVar6 == 0) {
        return pCVar10;
      }
      pCVar7 = Eval(this,pCVar10);
      if (pCVar7 == (CNode *)0x0) {
        return pCVar10;
      }
      return pCVar7;
    }
  }
  pCVar2 = (CParse *)0x0;
  for (; param_2 != (CNode *)0x0; param_2 = *(CNode **)(param_2 + 0xc)) {
    pCVar2 = (CParse *)(pCVar2->pad_0x0 + 1);
  }
  pcVar9 = "s";
  if (local_8 == (CNode *)0x0) {
    if (pCVar2 == (CParse *)0x1) {
      pcVar9 = "";
    }
    uVar14 = *(undefined4 *)(param_1 + 0x18);
    pcVar13 = "\'%s\': function does not take %u parameter%s";
  }
  else {
    if (pCVar2 == (CParse *)0x1) {
      pcVar9 = "";
    }
    uVar14 = *(undefined4 *)(param_1 + 0x18);
    pcVar13 = "\'%s\': intrinsic function does not take %u parameter%s";
  }
  Error(pCVar2,(D3DXTOKEN *)this,(uint)pDVar11,(char *)0xbc5,pcVar13,uVar14,pCVar2,pcVar9);
  return (CNode *)0x0;
}

// ==========================================================================
// D3DXShader::CParse::ObjectExpr
// Address: 101335a6   Size: 69 bytes
// Mangled: ?ObjectExpr@CParse@D3DXShader@@IAEPAVCNode@2@PAV32@@Z
// ==========================================================================
/* protected: class D3DXShader::CNode * __thiscall D3DXShader::CParse::ObjectExpr(class
   D3DXShader::CNode *) */

CNode * __thiscall D3DXShader::CParse::ObjectExpr(CParse *this,CNode *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)&this->field_0x10;
  while( true ) {
    if (iVar1 == 0) {
      return param_1;
    }
    if (((*(int *)(iVar1 + 0x10) == 2) || (*(int *)(iVar1 + 0x10) == 3)) ||
       (*(int *)(iVar1 + 0x10) == 4)) break;
    iVar1 = *(int *)(iVar1 + 0x20);
  }
  Error(this,(D3DXTOKEN *)this,(uint)&this->field_0x20,(char *)0xbf8,
        "object literals are not allowed inside functions");
  return (CNode *)0x0;
}

// ==========================================================================
// D3DXShader::CParse::InitExpr
// Address: 101335f1   Size: 245 bytes
// Mangled: ?InitExpr@CParse@D3DXShader@@IAEPAVCNode@2@PAV32@0@Z
// ==========================================================================
/* protected: class D3DXShader::CNode * __thiscall D3DXShader::CParse::InitExpr(class
   D3DXShader::CNode *,class D3DXShader::CNode *) */

CNode * __thiscall D3DXShader::CParse::InitExpr(CParse *this,CNode *param_1,CNode *param_2)

{
  CNodeVariable *this_00;
  int iVar1;
  CNodeExpression *this_01;
  CNode *pCVar2;
  int iVar3;
  uchar *puVar4;
  CNode *pCVar5;
  CNode *pCVar6;
  CNode *unaff_EDI;
  
  for (; *(int *)(param_1 + 4) != 3; param_1 = *(CNode **)(param_1 + 8)) {
  }
  this_01 = (CNodeExpression *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x50,0x10);
  if (this_01 != (CNodeExpression *)0x0) {
    pCVar2 = param_1 + 0x10;
    pCVar2 = (CNode *)CNodeExpression::CNodeExpression
                                (this_01,pCVar2,0,pCVar2,pCVar2,1,(D3DXTOKEN *)pCVar2);
    if (pCVar2 != (CNode *)0x0) {
      if (param_2 != (CNode *)0x0) {
        this_00 = *(CNodeVariable **)(*(int *)param_2 + 4);
        CNodeVariable::Print(this_00);
        iVar3 = (*(code *)this_00)();
        *(int *)(pCVar2 + 0x20) = iVar3;
        if (iVar3 == 0) {
          return (CNode *)0x0;
        }
      }
      iVar3 = *(int *)(pCVar2 + 0x20);
      pCVar6 = pCVar2 + 0x10;
      do {
        if (iVar3 == 0) {
          ComputeExprSize(this,pCVar2);
          return pCVar2;
        }
        iVar1 = *(int *)(iVar3 + 8);
        if (((iVar1 != 0) && (*(int *)(iVar1 + 4) == 0xd)) && (*(int *)(iVar1 + 0x10) != 0)) {
          puVar4 = D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x14,0x10);
          if (puVar4 == (uchar *)0x0) {
            *(int *)pCVar6 = 0;
            return (CNode *)0x0;
          }
          puVar4[8] = '\0';
          puVar4[9] = '\0';
          puVar4[10] = '\0';
          puVar4[0xb] = '\0';
          puVar4[0xc] = '\0';
          puVar4[0xd] = '\0';
          puVar4[0xe] = '\0';
          puVar4[0xf] = '\0';
          puVar4[4] = '\x01';
          puVar4[5] = '\0';
          puVar4[6] = '\0';
          puVar4[7] = '\0';
          *(undefined ***)puVar4 = &CNodeList::_vftable_;
          *(char **)(puVar4 + 0x10) = "Types";
          *(uchar **)pCVar6 = puVar4;
          pCVar5 = CNode::Copy(unaff_EDI);
          *(CNode **)(*(int *)pCVar6 + 8) = pCVar5;
          if (pCVar5 == (CNode *)0x0) {
            return (CNode *)0x0;
          }
          pCVar6 = (CNode *)(*(int *)pCVar6 + 0xc);
        }
        iVar3 = *(int *)(iVar3 + 0xc);
      } while( true );
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// D3DXShader::CParse::CastExpr
// Address: 101336ec   Size: 587 bytes
// Mangled: ?CastExpr@CParse@D3DXShader@@IAEPAVCNode@2@PAV32@0HH@Z
// ==========================================================================
/* protected: class D3DXShader::CNode * __thiscall D3DXShader::CParse::CastExpr(class
   D3DXShader::CNode *,class D3DXShader::CNode *,int,int) */

CNode * __thiscall
D3DXShader::CParse::CastExpr(CParse *this,CNode *param_1,CNode *param_2,int param_3,int param_4)

{
  CNodeVariable *pCVar1;
  int iVar2;
  uint uVar3;
  CNodeExpression *this_00;
  CNode *pCVar4;
  int iVar5;
  CNode *pCVar6;
  CParse *extraout_ECX;
  CParse *extraout_ECX_00;
  CNode *extraout_ECX_01;
  CParse *extraout_ECX_02;
  CParse *this_01;
  CParse *extraout_ECX_03;
  uint extraout_EDX;
  D3DXTOKEN *pDVar7;
  char *pcVar8;
  char *pcVar9;
  CNode *local_10;
  D3DXTOKEN *local_c;
  CNode *local_8;
  
  local_10 = (CNode *)0x0;
  this_01 = this;
  if ((param_1 != (CNode *)0x0) && (*(int *)(param_1 + 4) == 3)) {
    FindDecl(this,0,(D3DXTOKEN *)(param_1 + 0x10),(CNode *)0x0,(CNode *)0x0,
             *(CNodeScope **)&this->field_0x10,1,&local_10,(CNode **)0x0);
    this_01 = extraout_ECX;
    param_1 = local_10;
  }
  pDVar7 = (D3DXTOKEN *)&this->field_0x20;
  local_c = pDVar7;
  if (param_3 == 0) {
    local_8 = (CNode *)0x0;
    if (param_2 != (CNode *)0x0) {
      if (*(int *)(param_2 + 4) != 0xd) {
        return (CNode *)0x0;
      }
      local_8 = *(CNode **)(param_2 + 0x10);
      local_c = (D3DXTOKEN *)(param_2 + 0x30);
    }
    iVar2 = IsSupportedCast(this,param_1,local_8,param_4);
    if (iVar2 == 0) {
      ErrorUnsupportedCast(this,local_c,(char *)0x0,param_1,local_8,param_4);
      return (CNode *)0x0;
    }
    iVar2 = IsConst(this,param_1);
    if (iVar2 == 0) {
      IsConst(this,local_8);
    }
  }
  else {
    if (((param_1 == (CNode *)0x0) || (*(int *)(param_1 + 4) != 9)) ||
       (iVar2 = IsNumeric(this,param_1), this_01 = extraout_ECX_00, iVar2 == 0)) {
      pcVar9 = "constructors only defined for numeric base types";
      pcVar8 = (char *)0xbdd;
      goto LAB_1013376d;
    }
    if ((param_2 != (CNode *)0x0) && (*(int *)(param_2 + 4) != 1)) {
      return (CNode *)0x0;
    }
    IsConst(this,param_1);
  }
  uVar3 = IsPartiallyLiteral(this,param_2);
  local_8 = (CNode *)(extraout_EDX | uVar3);
  this_00 = (CNodeExpression *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x50,0x10);
  if (this_00 == (CNodeExpression *)0x0) {
    return (CNode *)0x0;
  }
  pCVar4 = (CNode *)CNodeExpression::CNodeExpression
                              (this_00,extraout_ECX_01,0,extraout_ECX_01,extraout_ECX_01,1,local_c);
  if (pCVar4 == (CNode *)0x0) {
    return (CNode *)0x0;
  }
  if (param_1 != (CNode *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)param_1 + 4);
    CNodeVariable::Print(pCVar1);
    iVar2 = (*(code *)pCVar1)();
    *(int *)(pCVar4 + 0x10) = iVar2;
    if (iVar2 == 0) {
      return (CNode *)0x0;
    }
  }
  if (param_2 != (CNode *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)param_2 + 4);
    CNodeVariable::Print(pCVar1);
    iVar2 = (*(code *)pCVar1)();
    *(int *)(pCVar4 + 0x20) = iVar2;
    if (iVar2 == 0) {
      return (CNode *)0x0;
    }
  }
  pCVar6 = local_8;
  if (param_3 != 0) {
    for (iVar2 = *(int *)(pCVar4 + 0x20); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
      iVar5 = *(int *)(iVar2 + 8);
      if ((iVar5 != 0) && (*(int *)(iVar5 + 4) == 0xd)) {
        iVar5 = IsNumeric(this,*(CNode **)(iVar5 + 0x10));
        if (iVar5 == 0) {
          pcVar9 = "cannot convert from \'object type\' to \'numeric type\'";
          pcVar8 = (char *)0xbc9;
          this_01 = extraout_ECX_02;
          goto LAB_101338e6;
        }
        if (local_8 == (CNode *)0x0) {
          local_8 = (CNode *)IsConst(this,*(CNode **)(*(int *)(iVar2 + 8) + 0x10));
          pCVar6 = local_8;
        }
        else {
          pCVar6 = local_8;
        }
      }
    }
  }
  if (pCVar6 != (CNode *)0x0) {
    MakeTypeConst(this,*(CNode **)(pCVar4 + 0x10),1);
  }
  if (param_3 != 0) {
    local_8 = (CNode *)0x0;
    for (iVar2 = *(int *)(pCVar4 + 0x20); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
      iVar5 = *(int *)(iVar2 + 8);
      if ((iVar5 != 0) && (*(int *)(iVar5 + 4) == 0xd)) {
        uVar3 = TypeSize(this,*(CNode **)(iVar5 + 0x10));
        local_8 = local_8 + uVar3;
      }
    }
    pCVar6 = (CNode *)TypeSize(this,*(CNode **)(pCVar4 + 0x10));
    if (local_8 != pCVar6) {
      pcVar9 = "incorrect number of arguments to numeric-type constructor";
      pcVar8 = (char *)0xbc6;
      this_01 = extraout_ECX_03;
LAB_101338e6:
      pDVar7 = local_c;
LAB_1013376d:
      Error(this_01,(D3DXTOKEN *)this,(uint)pDVar7,pcVar8,pcVar9);
      return (CNode *)0x0;
    }
  }
  ComputeExprSize(this,pCVar4);
  return pCVar4;
}

// ==========================================================================
// D3DXShader::CParse::OffsetExpr
// Address: 1013393d   Size: 1273 bytes
// Mangled: ?OffsetExpr@CParse@D3DXShader@@IAEPAVCNode@2@PAV32@0@Z
// ==========================================================================
/* protected: class D3DXShader::CNode * __thiscall D3DXShader::CParse::OffsetExpr(class
   D3DXShader::CNode *,class D3DXShader::CNode *) */

CNode * __thiscall D3DXShader::CParse::OffsetExpr(CParse *this,CNode *param_1,CNode *param_2)

{
  D3DXTOKEN *pDVar1;
  byte bVar2;
  char cVar3;
  int *piVar4;
  CNodeVariable *pCVar5;
  CParse *pCVar6;
  undefined1 *puVar7;
  CNodeExpression *this_00;
  CNode *pCVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  CNodeValue *pCVar12;
  CParse *pCVar13;
  uchar *puVar14;
  CNodeType *this_01;
  CNode *extraout_ECX;
  CParse *extraout_ECX_00;
  CParse *extraout_ECX_01;
  CParse *this_02;
  CParse *pCVar15;
  int iVar16;
  CParse *extraout_ECX_02;
  byte *pbVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  bool bVar21;
  int local_28;
  uint local_24;
  CNode *local_20;
  int local_1c;
  CParse *local_10;
  CParse *local_c;
  CParse *local_8;
  
  if (param_2 == (CNode *)0x0) {
    return (CNode *)0x0;
  }
  if (*(int *)(param_2 + 4) != 3) {
    return (CNode *)0x0;
  }
  if (param_1 == (CNode *)0x0) {
    return (CNode *)0x0;
  }
  if (*(int *)(param_1 + 4) != 0xd) {
    return (CNode *)0x0;
  }
  local_28 = *(int *)(param_1 + 0x10);
  pDVar1 = (D3DXTOKEN *)(param_2 + 0x10);
  this_00 = (CNodeExpression *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x50,0x10);
  if (this_00 == (CNodeExpression *)0x0) {
    return (CNode *)0x0;
  }
  pCVar8 = (CNode *)CNodeExpression::CNodeExpression
                              (this_00,extraout_ECX,0x17,extraout_ECX,extraout_ECX,1,pDVar1);
  if (pCVar8 == (CNode *)0x0) {
    return (CNode *)0x0;
  }
  this_02 = extraout_ECX_00;
  if (local_28 == 0) goto LAB_10133a2e;
  if (*(int *)(local_28 + 4) == 1) {
    iVar20 = 0;
    uVar19 = 0;
    local_24 = 0;
    do {
      this_02 = *(CParse **)(local_28 + 8);
      if ((this_02 != (CParse *)0x0) && (*(int *)(this_02->pad_0x0 + 4) == 6)) {
        pbVar17 = *(byte **)(*(int *)((int)&this_02->field_0x10 + 4) + 0x18);
        pbVar9 = *(byte **)(param_2 + 0x18);
        do {
          bVar2 = *pbVar9;
          bVar21 = bVar2 < *pbVar17;
          if (bVar2 != *pbVar17) {
LAB_10133a05:
            uVar10 = -(uint)bVar21 | 1;
            goto LAB_10133a0a;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar9[1];
          bVar21 = bVar2 < pbVar17[1];
          if (bVar2 != pbVar17[1]) goto LAB_10133a05;
          pbVar9 = pbVar9 + 2;
          pbVar17 = pbVar17 + 2;
        } while (bVar2 != 0);
        uVar10 = 0;
LAB_10133a0a:
        if (uVar10 == 0) {
          piVar4 = *(int **)(*(int *)&this_02->field_0x18 + 0x20);
          if (piVar4 != (int *)0x0) {
            pCVar5 = *(CNodeVariable **)(*piVar4 + 4);
            CNodeVariable::Print(pCVar5);
            iVar11 = (*(code *)pCVar5)();
            *(int *)(pCVar8 + 0x10) = iVar11;
            if (iVar11 == 0) {
              return (CNode *)0x0;
            }
            uVar19 = local_24;
          }
          pCVar12 = (CNodeValue *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x40,0x10);
          if (pCVar12 != (CNodeValue *)0x0) {
            iVar20 = CNodeValue::CNodeValue(pCVar12,2,uVar19,pDVar1);
          }
          *(int *)(pCVar8 + 0x24) = iVar20;
          goto LAB_10133dff;
        }
        uVar10 = TypeSize(this,*(CNode **)(*(int *)&this_02->field_0x18 + 0x20));
        uVar19 = uVar19 + uVar10;
        this_02 = extraout_ECX_01;
        local_24 = uVar19;
      }
      local_28 = *(int *)(local_28 + 0xc);
    } while (local_28 != 0);
    goto LAB_10133a2e;
  }
  this_02 = extraout_ECX_00;
  if (*(int *)(local_28 + 4) != 9) goto LAB_10133a2e;
  uVar19 = *(uint *)(local_28 + 0x18);
  uVar10 = *(uint *)(local_28 + 0x20) & 0x200;
  pCVar6 = *(CParse **)(local_28 + 0x1c);
  this_02 = *(CParse **)(param_2 + 0x18);
  pCVar13 = this_02;
  do {
    pCVar15 = pCVar13;
    pCVar13 = (CParse *)(pCVar15->pad_0x0 + 1);
  } while (pCVar15->pad_0x0[0] != '\0');
  cVar3 = this_02->pad_0x0[0];
  if (cVar3 < 's') {
    if (cVar3 != 'r') {
      if (cVar3 == '_') {
        if (*(int *)(local_28 + 0x10) != 2) goto LAB_10133a2e;
        if (((CParse *)(this_02->pad_0x0 + 1) < pCVar15) &&
           (((CParse *)(this_02->pad_0x0 + 1))->pad_0x0[0] == 'm')) {
          local_1c = 3;
        }
        else {
          local_1c = 2;
        }
        goto LAB_10133b75;
      }
      if (((cVar3 != 'a') && (cVar3 != 'b')) && (cVar3 != 'g')) goto LAB_10133a2e;
    }
    if ((*(int *)(local_28 + 0x10) != 0) && (*(int *)(local_28 + 0x10) != 1)) goto LAB_10133a2e;
    local_1c = 1;
  }
  else {
    if ((((cVar3 != 'w') && (cVar3 != 'x')) && ((cVar3 != 'y' && (cVar3 != 'z')))) ||
       ((*(int *)(local_28 + 0x10) != 0 && (*(int *)(local_28 + 0x10) != 1)))) goto LAB_10133a2e;
    local_1c = 0;
  }
LAB_10133b75:
  local_24 = 0;
  if (this_02 < pCVar15) {
    local_8 = (CParse *)(this_02->pad_0x0 + 2);
    local_c = (CParse *)(this_02->pad_0x0 + 3);
    local_20 = pCVar8 + 0x24;
    local_10 = this_02;
    do {
      this_02 = local_10;
      if (3 < local_24) goto LAB_10133a2e;
      pCVar13 = (CParse *)0x0;
      if (local_1c == 0) {
        cVar3 = local_10->pad_0x0[0];
        if (cVar3 == 'w') {
LAB_10133c9a:
          pCVar13 = (CParse *)0x3;
        }
        else if (cVar3 == 'x') {
LAB_10133c91:
          pCVar13 = (CParse *)0x0;
        }
        else {
          if (cVar3 != 'y') {
            if (cVar3 == 'z') goto LAB_10133cc6;
            goto LAB_10133a2e;
          }
LAB_10133c95:
          pCVar13 = (CParse *)0x1;
        }
LAB_10133c9d:
        local_10 = (CParse *)(local_10->pad_0x0 + 1);
        uVar18 = 0;
        local_c = (CParse *)(local_c->pad_0x0 + 1);
        local_8 = (CParse *)(local_8->pad_0x0 + 1);
      }
      else {
        if (local_1c == 1) {
          cVar3 = local_10->pad_0x0[0];
          if (cVar3 == 'a') goto LAB_10133c9a;
          if (cVar3 == 'b') {
LAB_10133cc6:
            pCVar13 = (CParse *)&DAT_00000002;
            goto LAB_10133c9d;
          }
          if (cVar3 == 'g') goto LAB_10133c95;
          if (cVar3 == 'r') goto LAB_10133c91;
          goto LAB_10133a2e;
        }
        if (local_1c == 2) {
          if ((((pCVar15 <= local_8) || (local_10->pad_0x0[0] != '_')) ||
              (puVar7 = local_10->pad_0x0, 8 < (byte)(puVar7[1] - 0x31))) ||
             (8 < (byte)(local_8->pad_0x0[0] - 0x31))) goto LAB_10133a2e;
          local_c = (CParse *)(local_c->pad_0x0 + 3);
          local_10 = (CParse *)(local_10->pad_0x0 + 3);
          uVar18 = (int)(char)puVar7[1] - 0x31;
          pCVar13 = (CParse *)((char)local_8->pad_0x0[0] + -0x31);
          local_8 = (CParse *)(local_8->pad_0x0 + 3);
        }
        else if (local_1c == 3) {
          if (((pCVar15 <= local_c) || (local_10->pad_0x0[0] != '_')) ||
             ((local_10->pad_0x0[1] != 'm' ||
              ((9 < (byte)(local_8->pad_0x0[0] - 0x30) ||
               (puVar7 = local_c->pad_0x0, 9 < (byte)(*puVar7 - 0x30))))))) goto LAB_10133a2e;
          local_c = (CParse *)(local_c->pad_0x0 + 4);
          local_10 = (CParse *)(local_10->pad_0x0 + 4);
          uVar18 = (int)(char)local_8->pad_0x0[0] - 0x30;
          pCVar13 = (CParse *)((char)*puVar7 + -0x30);
          local_8 = (CParse *)(local_8->pad_0x0 + 4);
        }
        else {
          uVar18 = 0;
        }
      }
      this_02 = local_10;
      if ((uVar19 <= uVar18) || (this_02 = pCVar6, pCVar6 <= pCVar13)) goto LAB_10133a2e;
      puVar14 = D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x14,0x10);
      if (puVar14 == (uchar *)0x0) {
        *(int *)local_20 = 0;
        return (CNode *)0x0;
      }
      puVar14[4] = '\x01';
      puVar14[5] = '\0';
      puVar14[6] = '\0';
      puVar14[7] = '\0';
      *(undefined ***)puVar14 = &CNodeList::_vftable_;
      puVar14[8] = '\0';
      puVar14[9] = '\0';
      puVar14[10] = '\0';
      puVar14[0xb] = '\0';
      puVar14[0xc] = '\0';
      puVar14[0xd] = '\0';
      puVar14[0xe] = '\0';
      puVar14[0xf] = '\0';
      *(char **)(puVar14 + 0x10) = "Swizzle";
      *(uchar **)local_20 = puVar14;
      pCVar12 = (CNodeValue *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x40,0x10);
      if (pCVar12 == (CNodeValue *)0x0) {
        iVar20 = 0;
      }
      else {
        iVar20 = CNodeValue::CNodeValue
                           (pCVar12,2,(uint)(pCVar13->pad_0x0 + uVar18 * (int)pCVar6),pDVar1);
      }
      *(int *)(*(int *)local_20 + 8) = iVar20;
      if (iVar20 == 0) {
        return (CNode *)0x0;
      }
      local_20 = (CNode *)(*(int *)local_20 + 0xc);
      local_24 = local_24 + 1;
    } while (local_10 < pCVar15);
    this_02 = local_10;
    if (4 < local_24) goto LAB_10133a2e;
  }
  else {
    local_24 = 0;
  }
  iVar20 = *(int *)(pCVar8 + 0x24);
  if (iVar20 != 0) {
    while ((uVar10 == 0 && (iVar11 = *(int *)(iVar20 + 0xc), iVar11 != 0))) {
      iVar16 = iVar11;
      do {
        if (*(int *)(*(int *)(iVar20 + 8) + 0x18) == *(int *)(*(int *)(iVar16 + 8) + 0x18)) {
          uVar10 = 1;
          goto LAB_10133dbe;
        }
        iVar16 = *(int *)(iVar16 + 0xc);
      } while (iVar16 != 0);
      iVar20 = iVar11;
    }
  }
LAB_10133dbe:
  iVar20 = 0;
  this_01 = (CNodeType *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
  if (this_01 != (CNodeType *)0x0) {
    iVar20 = CNodeType::CNodeType
                       (this_01,(uint)(local_24 != 1),*(_D3DXCOMPONENT_TYPE *)(local_28 + 0x14),1,
                        local_24,-(uint)(uVar10 != 0) & 0x200);
  }
  *(int *)(pCVar8 + 0x10) = iVar20;
LAB_10133dff:
  if (iVar20 == 0) {
    return (CNode *)0x0;
  }
  pCVar5 = *(CNodeVariable **)(*(int *)param_1 + 4);
  CNodeVariable::Print(pCVar5);
  iVar20 = (*(code *)pCVar5)();
  *(int *)(pCVar8 + 0x20) = iVar20;
  this_02 = extraout_ECX_02;
  if (iVar20 != 0) {
    ComputeExprSize(this,pCVar8);
    return pCVar8;
  }
LAB_10133a2e:
  Error(this_02,(D3DXTOKEN *)this,(uint)pDVar1,(char *)0xbca,"invalid subscript \'%s\'",
        *(undefined4 *)(param_2 + 0x18));
  return (CNode *)0x0;
}

// ==========================================================================
// D3DXShader::CParse::ConditionalExpr
// Address: 10133e3c   Size: 978 bytes
// Mangled: ?ConditionalExpr@CParse@D3DXShader@@IAEPAVCNode@2@PAV32@00@Z
// ==========================================================================
/* protected: class D3DXShader::CNode * __thiscall D3DXShader::CParse::ConditionalExpr(class
   D3DXShader::CNode *,class D3DXShader::CNode *,class D3DXShader::CNode *) */

CNode * __thiscall
D3DXShader::CParse::ConditionalExpr(CParse *this,CNode *param_1,CNode *param_2,CNode *param_3)

{
  CNodeVariable *pCVar1;
  D3DXTOKEN *pDVar2;
  CNodeExpression *pCVar3;
  int iVar4;
  CNode *pCVar5;
  long lVar6;
  CNodeType *this_00;
  uint uVar7;
  CNode *pCVar8;
  uchar *puVar9;
  CNode *pCVar10;
  CNode *pCVar11;
  CNode *extraout_ECX;
  CParse *extraout_ECX_00;
  CParse *this_01;
  CParse *extraout_ECX_01;
  CParse *extraout_ECX_02;
  CNode *extraout_ECX_03;
  CNode *extraout_EDX;
  CNode *extraout_EDX_00;
  CNode *unaff_EBX;
  uint uVar12;
  char *pcVar13;
  CNode *local_1c;
  CNode *local_14;
  CNode *local_10;
  CNodeType *local_c;
  CNode *local_8;
  
  if ((((param_1 != (CNode *)0x0) && (*(int *)(param_1 + 4) != 0xd)) ||
      ((param_2 != (CNode *)0x0 && (*(int *)(param_2 + 4) != 0xd)))) ||
     ((param_3 != (CNode *)0x0 && (*(int *)(param_3 + 4) != 0xd)))) {
    return (CNode *)0x0;
  }
  pDVar2 = (D3DXTOKEN *)&this->field_0x20;
  if (param_1 == (CNode *)0x0) {
    local_1c = (CNode *)0x0;
  }
  else {
    local_1c = *(CNode **)(param_1 + 0x10);
    pDVar2 = (D3DXTOKEN *)(param_1 + 0x30);
  }
  if (param_2 == (CNode *)0x0) {
    pCVar10 = (CNode *)0x0;
  }
  else {
    pCVar10 = *(CNode **)(param_2 + 0x10);
  }
  if (param_3 == (CNode *)0x0) {
    pCVar11 = (CNode *)0x0;
  }
  else {
    pCVar11 = *(CNode **)(param_3 + 0x10);
  }
  local_c = (CNodeType *)0x0;
  local_14 = pCVar11;
  local_10 = pCVar10;
  pCVar3 = (CNodeExpression *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x50,0x10);
  if (pCVar3 == (CNodeExpression *)0x0) {
    return (CNode *)0x0;
  }
  local_8 = (CNode *)CNodeExpression::CNodeExpression
                               (pCVar3,extraout_ECX,0x18,extraout_ECX,extraout_ECX,1,pDVar2);
  if (local_8 == (CNode *)0x0) {
    return (CNode *)0x0;
  }
  iVar4 = IsNumeric(this,local_1c);
  if (iVar4 == 0) {
    pcVar13 = "conditional must be numeric";
    this_01 = extraout_ECX_00;
    goto LAB_10133ef2;
  }
  pCVar5 = local_8 + 0x10;
  lVar6 = BinaryType(this,pCVar10,pCVar11,&local_10,&local_14,(CNode **)pCVar5);
  if (lVar6 < 0) {
    pcVar13 = "type mismatch between conditional values";
    this_01 = extraout_ECX_01;
    goto LAB_10133ef2;
  }
  if (*(CNode **)pCVar5 == (CNode *)0x0) goto LAB_10133fc4;
  if (*(int *)(*(CNode **)pCVar5 + 4) == 9) {
    this_00 = (CNodeType *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
    if (this_00 != (CNodeType *)0x0) {
      uVar7 = *(uint *)(*(CNode **)pCVar5 + 0x1c);
      uVar12 = *(uint *)(*(CNode **)pCVar5 + 0x18);
      goto LAB_10133f95;
    }
    local_c = (CNodeType *)0x0;
  }
  else {
    local_c = (CNodeType *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
    if (local_c == (CNodeType *)0x0) {
      return (CNode *)0x0;
    }
    uVar7 = TypeSize(this,*(CNode **)pCVar5);
    uVar12 = 1;
    this_00 = local_c;
LAB_10133f95:
    local_c = (CNodeType *)CNodeType::CNodeType(this_00,2,0,uVar12,uVar7,0x200);
  }
  if (local_c == (CNodeType *)0x0) {
    return (CNode *)0x0;
  }
  iVar4 = IsSupportedCast(this,(CNode *)local_c,local_1c,0);
  if (iVar4 != 0) {
LAB_10133fc4:
    if (param_1 != (CNode *)0x0) {
      pCVar5 = CastExpr(this,(CNode *)local_c,param_1,0,0);
      *(CNode **)(local_8 + 0x20) = pCVar5;
      if (pCVar5 == (CNode *)0x0) {
        return (CNode *)0x0;
      }
    }
    pCVar5 = local_8;
    pCVar3 = (CNodeExpression *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x50,0x10);
    if (pCVar3 == (CNodeExpression *)0x0) {
      pCVar8 = (CNode *)0x0;
    }
    else {
      pCVar8 = (CNode *)CNodeExpression::CNodeExpression
                                  (pCVar3,extraout_ECX_03,0,extraout_ECX_03,extraout_ECX_03,1,pDVar2
                                  );
    }
    *(CNode **)(pCVar5 + 0x24) = pCVar8;
    if (pCVar8 == (CNode *)0x0) {
      return (CNode *)0x0;
    }
    puVar9 = D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x14,0x10);
    if (puVar9 == (uchar *)0x0) {
      puVar9 = (uchar *)0x0;
    }
    else {
      puVar9[8] = '\0';
      puVar9[9] = '\0';
      puVar9[10] = '\0';
      puVar9[0xb] = '\0';
      puVar9[0xc] = '\0';
      puVar9[0xd] = '\0';
      puVar9[0xe] = '\0';
      puVar9[0xf] = '\0';
      puVar9[4] = '\x01';
      puVar9[5] = '\0';
      puVar9[6] = '\0';
      puVar9[7] = '\0';
      *(undefined ***)puVar9 = &CNodeList::_vftable_;
      *(char **)(puVar9 + 0x10) = "Types";
    }
    *(uchar **)(pCVar8 + 0x10) = puVar9;
    if (puVar9 == (uchar *)0x0) {
      return (CNode *)0x0;
    }
    if (local_10 != (CNode *)0x0) {
      pCVar1 = *(CNodeVariable **)(*(int *)local_10 + 4);
      CNodeVariable::Print(pCVar1);
      iVar4 = (*(code *)pCVar1)();
      *(int *)(*(int *)(pCVar8 + 0x10) + 8) = iVar4;
      if (iVar4 == 0) {
        return (CNode *)0x0;
      }
    }
    pCVar5 = local_10;
    puVar9 = D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x14,0x10);
    if (puVar9 == (uchar *)0x0) {
      puVar9 = (uchar *)0x0;
    }
    else {
      puVar9[8] = '\0';
      puVar9[9] = '\0';
      puVar9[10] = '\0';
      puVar9[0xb] = '\0';
      puVar9[0xc] = '\0';
      puVar9[0xd] = '\0';
      puVar9[0xe] = '\0';
      puVar9[0xf] = '\0';
      puVar9[4] = '\x01';
      puVar9[5] = '\0';
      puVar9[6] = '\0';
      puVar9[7] = '\0';
      *(undefined ***)puVar9 = &CNodeList::_vftable_;
      *(char **)(puVar9 + 0x10) = "Value";
    }
    *(uchar **)(pCVar8 + 0x20) = puVar9;
    if (puVar9 == (uchar *)0x0) {
      return (CNode *)0x0;
    }
    if (param_2 != (CNode *)0x0) {
      if ((pCVar10 == pCVar5) || (iVar4 = IsTypeEqual(this,pCVar10,pCVar5), iVar4 != 0)) {
        pCVar10 = CNode::Copy(unaff_EBX);
      }
      else {
        pCVar10 = CastExpr(this,pCVar5,extraout_EDX,0,0);
      }
      *(CNode **)(*(int *)(pCVar8 + 0x20) + 8) = pCVar10;
      if (pCVar10 == (CNode *)0x0) {
        return (CNode *)0x0;
      }
    }
    puVar9 = D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x14,0x10);
    if (puVar9 == (uchar *)0x0) {
      puVar9 = (uchar *)0x0;
    }
    else {
      puVar9[8] = '\0';
      puVar9[9] = '\0';
      puVar9[10] = '\0';
      puVar9[0xb] = '\0';
      puVar9[0xc] = '\0';
      puVar9[0xd] = '\0';
      puVar9[0xe] = '\0';
      puVar9[0xf] = '\0';
      puVar9[4] = '\x01';
      puVar9[5] = '\0';
      puVar9[6] = '\0';
      puVar9[7] = '\0';
      *(undefined ***)puVar9 = &CNodeList::_vftable_;
      *(char **)(puVar9 + 0x10) = "Types";
    }
    *(uchar **)(*(int *)(pCVar8 + 0x10) + 0xc) = puVar9;
    if (puVar9 == (uchar *)0x0) {
      return (CNode *)0x0;
    }
    if (local_14 != (CNode *)0x0) {
      pCVar1 = *(CNodeVariable **)(*(int *)local_14 + 4);
      CNodeVariable::Print(pCVar1);
      iVar4 = (*(code *)pCVar1)();
      *(int *)(*(int *)(*(int *)(pCVar8 + 0x10) + 0xc) + 8) = iVar4;
      if (iVar4 == 0) {
        return (CNode *)0x0;
      }
    }
    pCVar10 = local_14;
    puVar9 = D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x14,0x10);
    if (puVar9 == (uchar *)0x0) {
      puVar9 = (uchar *)0x0;
    }
    else {
      puVar9[8] = '\0';
      puVar9[9] = '\0';
      puVar9[10] = '\0';
      puVar9[0xb] = '\0';
      puVar9[0xc] = '\0';
      puVar9[0xd] = '\0';
      puVar9[0xe] = '\0';
      puVar9[0xf] = '\0';
      puVar9[4] = '\x01';
      puVar9[5] = '\0';
      puVar9[6] = '\0';
      puVar9[7] = '\0';
      *(undefined ***)puVar9 = &CNodeList::_vftable_;
      *(char **)(puVar9 + 0x10) = "Value";
    }
    *(uchar **)(*(int *)(pCVar8 + 0x20) + 0xc) = puVar9;
    if (puVar9 == (uchar *)0x0) {
      return (CNode *)0x0;
    }
    if (param_3 != (CNode *)0x0) {
      if ((pCVar11 == pCVar10) || (iVar4 = IsTypeEqual(this,pCVar11,pCVar10), iVar4 != 0)) {
        pCVar10 = CNode::Copy(unaff_EBX);
      }
      else {
        pCVar10 = CastExpr(this,pCVar10,extraout_EDX_00,0,0);
      }
      *(CNode **)(*(int *)(*(int *)(pCVar8 + 0x20) + 0xc) + 8) = pCVar10;
      if (pCVar10 == (CNode *)0x0) {
        return (CNode *)0x0;
      }
    }
    ComputeExprSize(this,pCVar8);
    ComputeExprSize(this,local_8);
    return local_8;
  }
  pcVar13 = "dimension of conditional does not match value";
  this_01 = extraout_ECX_02;
LAB_10133ef2:
  Error(this_01,(D3DXTOKEN *)this,(uint)pDVar2,(char *)0xbcc,pcVar13);
  return (CNode *)0x0;
}

// ==========================================================================
// D3DXShader::CParse::ArrayExpr
// Address: 10134214   Size: 630 bytes
// Mangled: ?ArrayExpr@CParse@D3DXShader@@IAEPAVCNode@2@PAV32@0@Z
// ==========================================================================
/* protected: class D3DXShader::CNode * __thiscall D3DXShader::CParse::ArrayExpr(class
   D3DXShader::CNode *,class D3DXShader::CNode *) */

CNode * __thiscall D3DXShader::CParse::ArrayExpr(CParse *this,CNode *param_1,CNode *param_2)

{
  CNodeVariable *pCVar1;
  CNodeExpression *this_00;
  CNode *pCVar2;
  int iVar3;
  CNodeType *pCVar4;
  int iVar5;
  long lVar6;
  CNodeValue *this_01;
  CNode *pCVar7;
  CNode *extraout_ECX;
  CParse *extraout_ECX_00;
  CParse *extraout_ECX_01;
  CParse *extraout_ECX_02;
  CParse *extraout_ECX_03;
  CParse *extraout_ECX_04;
  CParse *extraout_ECX_05;
  CParse *pCVar8;
  CParse *this_02;
  CNode *extraout_EDX;
  CNode *unaff_EDI;
  char *pcVar9;
  char *pcVar10;
  CParse *local_14;
  CParse *local_10;
  CParse *local_c;
  D3DXTOKEN *local_8;
  
  if (param_1 == (CNode *)0x0) {
    return (CNode *)0x0;
  }
  if (*(int *)(param_1 + 4) != 0xd) {
    return (CNode *)0x0;
  }
  if (param_2 == (CNode *)0x0) {
    return (CNode *)0x0;
  }
  if (*(int *)(param_2 + 4) != 0xd) {
    return (CNode *)0x0;
  }
  local_10 = this;
  local_8 = (D3DXTOKEN *)(param_2 + 0x30);
  this_00 = (CNodeExpression *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x50,0x10);
  if (this_00 == (CNodeExpression *)0x0) {
    return (CNode *)0x0;
  }
  pCVar2 = (CNode *)CNodeExpression::CNodeExpression
                              (this_00,extraout_ECX,0x16,extraout_ECX,extraout_ECX,1,
                               (D3DXTOKEN *)(param_2 + 0x30));
  if (pCVar2 == (CNode *)0x0) {
    return (CNode *)0x0;
  }
  local_14 = *(CParse **)(param_2 + 0x10);
  iVar5 = *(int *)(param_1 + 0x10);
  pCVar8 = extraout_ECX_00;
  if (iVar5 == 0) {
LAB_10134469:
    pcVar10 = "array expected";
    pcVar9 = (char *)0xbcd;
  }
  else {
    if (*(int *)(iVar5 + 4) == 8) {
      local_c = *(CParse **)(iVar5 + 0x10);
      if (local_c != (CParse *)0x0) {
        pCVar1 = *(CNodeVariable **)(*(int *)local_c + 4);
        CNodeVariable::Print(pCVar1);
        iVar3 = (*(code *)pCVar1)();
        *(int *)(pCVar2 + 0x10) = iVar3;
        pCVar8 = extraout_ECX_01;
        if (iVar3 == 0) {
          return (CNode *)0x0;
        }
      }
      local_c = *(CParse **)(iVar5 + 0x14);
    }
    else {
      if (*(int *)(iVar5 + 4) != 9) goto LAB_10134469;
      if (*(int *)(iVar5 + 0x10) == 1) {
        pCVar4 = (CNodeType *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
        if (pCVar4 == (CNodeType *)0x0) {
          iVar3 = 0;
          pCVar8 = extraout_ECX_02;
        }
        else {
          iVar3 = CNodeType::CNodeType
                            (pCVar4,0,*(_D3DXCOMPONENT_TYPE *)(iVar5 + 0x14),1,1,
                             *(uint *)(iVar5 + 0x20) & 0x200);
          pCVar8 = extraout_ECX_03;
        }
        *(int *)(pCVar2 + 0x10) = iVar3;
        if (iVar3 == 0) {
          return (CNode *)0x0;
        }
        local_c = *(CParse **)(iVar5 + 0x1c);
      }
      else {
        if (*(int *)(iVar5 + 0x10) != 2) goto LAB_10134469;
        pCVar4 = (CNodeType *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
        if (pCVar4 == (CNodeType *)0x0) {
          iVar3 = 0;
          pCVar8 = extraout_ECX_04;
        }
        else {
          iVar3 = CNodeType::CNodeType
                            (pCVar4,1,*(_D3DXCOMPONENT_TYPE *)(iVar5 + 0x14),1,
                             *(uint *)(iVar5 + 0x1c),*(uint *)(iVar5 + 0x20) & 0x200);
          pCVar8 = extraout_ECX_05;
        }
        *(int *)(pCVar2 + 0x10) = iVar3;
        if (iVar3 == 0) {
          return (CNode *)0x0;
        }
        local_c = *(CParse **)(iVar5 + 0x18);
      }
    }
    if (((local_14 != (CParse *)0x0) && (*(int *)(local_14->pad_0x0 + 4) == 9)) &&
       (*(int *)&local_14->field_0x10 == 0)) {
      pCVar1 = *(CNodeVariable **)(*(int *)param_1 + 4);
      CNodeVariable::Print(pCVar1);
      iVar5 = (*(code *)pCVar1)();
      pCVar8 = local_10;
      *(int *)(pCVar2 + 0x20) = iVar5;
      if (iVar5 == 0) {
        return (CNode *)0x0;
      }
      iVar5 = IsFullyLiteral(local_10,param_2);
      if (iVar5 == 0) {
        pCVar7 = CNode::Copy(unaff_EDI);
        *(CNode **)(pCVar2 + 0x24) = pCVar7;
        if (pCVar7 == (CNode *)0x0) {
          return (CNode *)0x0;
        }
      }
      else {
        lVar6 = EvalUint(pCVar8,extraout_EDX,(uint *)&local_14);
        if (lVar6 < 0) {
          return (CNode *)0x0;
        }
        local_10 = local_14;
        if (local_c <= local_14) {
          Error(this_02,(D3DXTOKEN *)pCVar8,(uint)local_8,(char *)0xbd6,"array index out of bounds")
          ;
          local_10 = (CParse *)0x0;
        }
        iVar5 = 0;
        local_14 = (CParse *)TypeSize(pCVar8,*(CNode **)(pCVar2 + 0x10));
        this_01 = (CNodeValue *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x40,0x10);
        if (this_01 != (CNodeValue *)0x0) {
          iVar5 = CNodeValue::CNodeValue(this_01,2,(int)local_14 * (int)local_10,local_8);
        }
        *(int *)(pCVar2 + 0x24) = iVar5;
        if (iVar5 == 0) {
          return (CNode *)0x0;
        }
        *(undefined4 *)(pCVar2 + 0x1c) = 0x17;
      }
      ComputeExprSize(pCVar8,pCVar2);
      return pCVar2;
    }
    pcVar10 = "scalar expected";
    pcVar9 = (char *)0xbeb;
  }
  Error(pCVar8,(D3DXTOKEN *)local_10,(uint)local_8,pcVar9,pcVar10);
  return (CNode *)0x0;
}

// ==========================================================================
// D3DXShader::CParse::AsmExpr
// Address: 10134490   Size: 329 bytes
// Mangled: ?AsmExpr@CParse@D3DXShader@@IAEPAVCNode@2@PAV32@@Z
// ==========================================================================
/* protected: class D3DXShader::CNode * __thiscall D3DXShader::CParse::AsmExpr(class
   D3DXShader::CNode *) */

CNode * __thiscall D3DXShader::CParse::AsmExpr(CParse *this,CNode *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  CNodeExpression *this_00;
  CNode *pCVar3;
  CNodeType *this_01;
  int iVar4;
  CNodeValue *this_02;
  uchar *puVar5;
  _D3DXCOMPONENT_TYPE _Var6;
  
  if ((((param_1 != (CNode *)0x0) && (*(int *)(param_1 + 4) == 0xf)) &&
      (*(uint **)(param_1 + 0x30) != (uint *)0x0)) && (3 < *(uint *)(param_1 + 0x34))) {
    uVar2 = **(uint **)(param_1 + 0x30) & 0xffff0000;
    if (uVar2 == 0x7ffe0000) {
      _Var6 = 0x1c;
    }
    else if (uVar2 == 0x7fff0000) {
      _Var6 = 0x1b;
    }
    else if (uVar2 == 0xfffe0000) {
      _Var6 = 0x1a;
    }
    else {
      if (uVar2 != 0xffff0000) {
        return (CNode *)0x0;
      }
      _Var6 = 0x19;
    }
    this_00 = (CNodeExpression *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x50,0x10);
    if (this_00 != (CNodeExpression *)0x0) {
      pCVar3 = param_1 + 0x10;
      pCVar3 = (CNode *)CNodeExpression::CNodeExpression
                                  (this_00,pCVar3,0,pCVar3,pCVar3,1,(D3DXTOKEN *)pCVar3);
      if (pCVar3 != (CNode *)0x0) {
        this_01 = (CNodeType *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
        if (this_01 == (CNodeType *)0x0) {
          iVar4 = 0;
        }
        else {
          iVar4 = CNodeType::CNodeType(this_01,3,_Var6,1,1,0x200);
        }
        *(int *)(pCVar3 + 0x10) = iVar4;
        if (iVar4 != 0) {
          this_02 = (CNodeValue *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x40,0x10);
          if (this_02 == (CNodeValue *)0x0) {
            iVar4 = 0;
          }
          else {
            iVar4 = CNodeValue::CNodeValue
                              (this_02,(_D3DXVALUE_TYPE)(param_1 + 0x10),*(uchar **)(param_1 + 0x30)
                               ,*(uint *)(param_1 + 0x34),(D3DXTOKEN *)(param_1 + 0x10));
          }
          *(int *)(pCVar3 + 0x20) = iVar4;
          if ((iVar4 != 0) &&
             (puVar5 = D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x14,0x10), puVar5 != (uchar *)0x0))
          {
            uVar1 = *(undefined4 *)(pCVar3 + 0x20);
            puVar5[0xc] = '\0';
            puVar5[0xd] = '\0';
            puVar5[0xe] = '\0';
            puVar5[0xf] = '\0';
            *(undefined4 *)(puVar5 + 8) = uVar1;
            puVar5[4] = '\x01';
            puVar5[5] = '\0';
            puVar5[6] = '\0';
            puVar5[7] = '\0';
            *(undefined ***)puVar5 = &CNodeList::_vftable_;
            *(char **)(puVar5 + 0x10) = "Value";
            *(uchar **)(pCVar3 + 0x20) = puVar5;
            ComputeExprSize(this,pCVar3);
            return pCVar3;
          }
        }
      }
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// D3DXShader::CParse::CompileExpr
// Address: 101345df   Size: 516 bytes
// Mangled: ?CompileExpr@CParse@D3DXShader@@IAEPAVCNode@2@PAV32@00H@Z
// ==========================================================================
/* protected: class D3DXShader::CNode * __thiscall D3DXShader::CParse::CompileExpr(class
   D3DXShader::CNode *,class D3DXShader::CNode *,class D3DXShader::CNode *,int) */

CNode * __thiscall
D3DXShader::CParse::CompileExpr
          (CParse *this,CNode *param_1,CNode *param_2,CNode *param_3,int param_4)

{
  D3DXTOKEN *pDVar1;
  int iVar2;
  CNodeExpression *pCVar3;
  CNodeType *pCVar4;
  int iVar5;
  CNode *pCVar6;
  uchar *puVar7;
  CNodeValue *this_00;
  CParse *this_01;
  CNode *extraout_ECX;
  _D3DXVALUE_TYPE extraout_ECX_00;
  CNode *unaff_EDI;
  _D3DXCOMPONENT_TYPE _Var8;
  undefined4 local_1c;
  uint local_18;
  D3DXTOKEN *local_10;
  CParse *local_c;
  CNode *local_8;
  
  if ((param_1 != (CNode *)0x0) && (param_2 != (CNode *)0x0)) {
    pDVar1 = (D3DXTOKEN *)(param_1 + 0x10);
    local_10 = pDVar1;
    local_c = this;
    iVar2 = _D3DXGetTargetDescByName_12(*(byte **)(param_1 + 0x18),2,&local_1c);
    if (iVar2 < 0) {
      Error(this_01,(D3DXTOKEN *)this,(uint)pDVar1,(char *)0xbe1,
            "unsupported compiler target \'%s\'",*(undefined4 *)(param_1 + 0x18));
    }
    else {
      if ((local_18 & 0xffff0000) == 0xfffe0000) {
        _Var8 = 0x1a;
        if (param_4 != 0) {
          _Var8 = 0x1c;
        }
      }
      else {
        _Var8 = 0x1e;
        if (((local_18 & 0xffff0000) == 0xffff0000) && (_Var8 = 0x19, param_4 != 0)) {
          _Var8 = 0x1b;
        }
      }
      pCVar3 = (CNodeExpression *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x50,0x10);
      if ((pCVar3 != (CNodeExpression *)0x0) &&
         (local_8 = (CNode *)CNodeExpression::CNodeExpression
                                       (pCVar3,extraout_ECX,0x1b,extraout_ECX,extraout_ECX,1,pDVar1)
         , local_8 != (CNode *)0x0)) {
        pCVar4 = (CNodeType *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
        iVar2 = 0;
        if (pCVar4 == (CNodeType *)0x0) {
          iVar5 = 0;
        }
        else {
          iVar5 = CNodeType::CNodeType(pCVar4,3,_Var8,1,1,0x200);
        }
        *(int *)(local_8 + 0x10) = iVar5;
        if (iVar5 != 0) {
          pCVar6 = CNode::Copy(unaff_EDI);
          *(CNode **)(local_8 + 0x20) = pCVar6;
          if (pCVar6 != (CNode *)0x0) {
            pCVar6 = FunctionExpr(local_c,param_2,param_3,1);
            *(CNode **)(local_8 + 0x24) = pCVar6;
            if ((pCVar6 != (CNode *)0x0) &&
               (pCVar3 = (CNodeExpression *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x50,0x10),
               pCVar3 != (CNodeExpression *)0x0)) {
              pCVar6 = param_1 + 0x10;
              pCVar6 = (CNode *)CNodeExpression::CNodeExpression
                                          (pCVar3,pCVar6,0,pCVar6,pCVar6,1,(D3DXTOKEN *)pCVar6);
              if (pCVar6 != (CNode *)0x0) {
                pCVar4 = (CNodeType *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
                if (pCVar4 == (CNodeType *)0x0) {
                  iVar5 = 0;
                }
                else {
                  iVar5 = CNodeType::CNodeType(pCVar4,3,_Var8,1,1,0x200);
                }
                *(int *)(pCVar6 + 0x10) = iVar5;
                if (iVar5 != 0) {
                  puVar7 = D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x14,0x10);
                  if (puVar7 == (uchar *)0x0) {
                    puVar7 = (uchar *)0x0;
                  }
                  else {
                    puVar7[4] = '\x01';
                    puVar7[5] = '\0';
                    puVar7[6] = '\0';
                    puVar7[7] = '\0';
                    *(undefined ***)puVar7 = &CNodeList::_vftable_;
                    puVar7[8] = '\0';
                    puVar7[9] = '\0';
                    puVar7[10] = '\0';
                    puVar7[0xb] = '\0';
                    puVar7[0xc] = '\0';
                    puVar7[0xd] = '\0';
                    puVar7[0xe] = '\0';
                    puVar7[0xf] = '\0';
                    *(char **)(puVar7 + 0x10) = "Value";
                  }
                  *(uchar **)(pCVar6 + 0x20) = puVar7;
                  if (puVar7 != (uchar *)0x0) {
                    this_00 = (CNodeValue *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x40,0x10);
                    if (this_00 != (CNodeValue *)0x0) {
                      iVar2 = CNodeValue::CNodeValue(this_00,extraout_ECX_00,local_8,local_10);
                    }
                    *(int *)(*(int *)(pCVar6 + 0x20) + 8) = iVar2;
                    if (iVar2 != 0) {
                      ComputeExprSize(local_c,pCVar6);
                      return pCVar6;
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
  return (CNode *)0x0;
}

// ==========================================================================
// D3DXShader::CParse::SamplerExpr
// Address: 101347e9   Size: 245 bytes
// Mangled: ?SamplerExpr@CParse@D3DXShader@@IAEPAVCNode@2@PAV32@@Z
// ==========================================================================
/* protected: class D3DXShader::CNode * __thiscall D3DXShader::CParse::SamplerExpr(class
   D3DXShader::CNode *) */

CNode * __thiscall D3DXShader::CParse::SamplerExpr(CParse *this,CNode *param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  CNodeExpression *this_00;
  CNode *pCVar3;
  CNodeType *this_01;
  int iVar4;
  CNodeValue *this_02;
  CNode *pCVar5;
  uchar *puVar6;
  CNode *unaff_EDI;
  
  this_00 = (CNodeExpression *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x50,0x10);
  if (this_00 != (CNodeExpression *)0x0) {
    puVar1 = &this->field_0x20;
    pCVar3 = (CNode *)CNodeExpression::CNodeExpression
                                (this_00,(CNode *)puVar1,0,(CNode *)puVar1,(CNode *)puVar1,1,
                                 (D3DXTOKEN *)puVar1);
    if (pCVar3 != (CNode *)0x0) {
      this_01 = (CNodeType *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
      if (this_01 == (CNodeType *)0x0) {
        iVar4 = 0;
      }
      else {
        iVar4 = CNodeType::CNodeType(this_01,3,0x14,1,1,0x200);
      }
      *(int *)(pCVar3 + 0x10) = iVar4;
      if (((iVar4 != 0) &&
          (this_02 = (CNodeValue *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x40,0x10),
          this_02 != (CNodeValue *)0x0)) &&
         (iVar4 = CNodeValue::CNodeValue
                            (this_02,(_D3DXVALUE_TYPE)&this->field_0x20,(CNode *)0x0,
                             (D3DXTOKEN *)&this->field_0x20), iVar4 != 0)) {
        *(int *)(pCVar3 + 0x20) = iVar4;
        if (param_1 != (CNode *)0x0) {
          pCVar5 = CNode::Copy(unaff_EDI);
          *(CNode **)(iVar4 + 0x18) = pCVar5;
          if (pCVar5 == (CNode *)0x0) {
            return (CNode *)0x0;
          }
        }
        puVar6 = D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x14,0x10);
        if (puVar6 != (uchar *)0x0) {
          uVar2 = *(undefined4 *)(pCVar3 + 0x20);
          puVar6[0xc] = '\0';
          puVar6[0xd] = '\0';
          puVar6[0xe] = '\0';
          puVar6[0xf] = '\0';
          *(undefined4 *)(puVar6 + 8) = uVar2;
          puVar6[4] = '\x01';
          puVar6[5] = '\0';
          puVar6[6] = '\0';
          puVar6[7] = '\0';
          *(undefined ***)puVar6 = &CNodeList::_vftable_;
          *(char **)(puVar6 + 0x10) = "Value";
          *(uchar **)(pCVar3 + 0x20) = puVar6;
          ComputeExprSize(this,pCVar3);
          return pCVar3;
        }
      }
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// D3DXShader::CParse::StateblockExpr
// Address: 101348e4   Size: 245 bytes
// Mangled: ?StateblockExpr@CParse@D3DXShader@@IAEPAVCNode@2@PAV32@@Z
// ==========================================================================
/* protected: class D3DXShader::CNode * __thiscall D3DXShader::CParse::StateblockExpr(class
   D3DXShader::CNode *) */

CNode * __thiscall D3DXShader::CParse::StateblockExpr(CParse *this,CNode *param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  CNodeExpression *this_00;
  CNode *pCVar3;
  CNodeType *this_01;
  int iVar4;
  CNodeValue *this_02;
  CNode *pCVar5;
  uchar *puVar6;
  CNode *unaff_EDI;
  
  this_00 = (CNodeExpression *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x50,0x10);
  if (this_00 != (CNodeExpression *)0x0) {
    puVar1 = &this->field_0x20;
    pCVar3 = (CNode *)CNodeExpression::CNodeExpression
                                (this_00,(CNode *)puVar1,0,(CNode *)puVar1,(CNode *)puVar1,1,
                                 (D3DXTOKEN *)puVar1);
    if (pCVar3 != (CNode *)0x0) {
      this_01 = (CNodeType *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
      if (this_01 == (CNodeType *)0x0) {
        iVar4 = 0;
      }
      else {
        iVar4 = CNodeType::CNodeType(this_01,3,0x1d,1,1,0x200);
      }
      *(int *)(pCVar3 + 0x10) = iVar4;
      if (((iVar4 != 0) &&
          (this_02 = (CNodeValue *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x40,0x10),
          this_02 != (CNodeValue *)0x0)) &&
         (iVar4 = CNodeValue::CNodeValue
                            (this_02,(_D3DXVALUE_TYPE)&this->field_0x20,(CNode *)0x0,
                             (D3DXTOKEN *)&this->field_0x20), iVar4 != 0)) {
        *(int *)(pCVar3 + 0x20) = iVar4;
        if (param_1 != (CNode *)0x0) {
          pCVar5 = CNode::Copy(unaff_EDI);
          *(CNode **)(iVar4 + 0x18) = pCVar5;
          if (pCVar5 == (CNode *)0x0) {
            return (CNode *)0x0;
          }
        }
        puVar6 = D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x14,0x10);
        if (puVar6 != (uchar *)0x0) {
          uVar2 = *(undefined4 *)(pCVar3 + 0x20);
          puVar6[0xc] = '\0';
          puVar6[0xd] = '\0';
          puVar6[0xe] = '\0';
          puVar6[0xf] = '\0';
          *(undefined4 *)(puVar6 + 8) = uVar2;
          puVar6[4] = '\x01';
          puVar6[5] = '\0';
          puVar6[6] = '\0';
          puVar6[7] = '\0';
          *(undefined ***)puVar6 = &CNodeList::_vftable_;
          *(char **)(puVar6 + 0x10) = "Value";
          *(uchar **)(pCVar3 + 0x20) = puVar6;
          ComputeExprSize(this,pCVar3);
          return pCVar3;
        }
      }
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// D3DXShader::CParse::Expr
// Address: 101349df   Size: 1118 bytes
// Mangled: ?Expr@CParse@D3DXShader@@IAEPAVCNode@2@W4_D3DXEXPR_OP@2@PAV32@1H@Z
// ==========================================================================
/* protected: class D3DXShader::CNode * __thiscall D3DXShader::CParse::Expr(enum
   D3DXShader::_D3DXEXPR_OP,class D3DXShader::CNode *,class D3DXShader::CNode *,int) */

CNode * __thiscall
D3DXShader::CParse::Expr
          (CParse *this,_D3DXEXPR_OP param_1,CNode *param_2,CNode *param_3,int param_4)

{
  CNodeVariable *pCVar1;
  CNodeExpression *this_00;
  CNode *pCVar2;
  int iVar3;
  long lVar4;
  CNode *pCVar5;
  CNode *extraout_ECX;
  CParse *extraout_ECX_00;
  CParse *extraout_ECX_01;
  CParse *extraout_ECX_02;
  CParse *extraout_ECX_03;
  CParse *extraout_ECX_04;
  CParse *extraout_ECX_05;
  CParse *extraout_ECX_06;
  CParse *extraout_ECX_07;
  CParse *extraout_ECX_08;
  CParse *extraout_ECX_09;
  CParse *pCVar6;
  CNode *extraout_EDX;
  CNode *extraout_EDX_00;
  D3DXTOKEN *pDVar7;
  CParse *this_01;
  char *pcVar8;
  _D3DXEXPR_OP _Var9;
  char *pcVar10;
  CNode *local_20;
  CNode *local_1c;
  CNode *local_18;
  CNode *local_14;
  D3DXTOKEN *local_10;
  CNode *local_c;
  CParse *local_8;
  
  local_c = (CNode *)0x0;
  local_1c = (CNode *)0x0;
  local_20 = (CNode *)0x0;
  local_18 = (CNode *)0x0;
  local_14 = (CNode *)0x0;
  if ((param_2 != (CNode *)0x0) && (*(int *)(param_2 + 4) != 0xd)) {
    return (CNode *)0x0;
  }
  if (param_3 == (CNode *)0x0) {
    pDVar7 = (D3DXTOKEN *)(param_2 + 0x30);
    if (param_2 == (CNode *)0x0) {
      pDVar7 = (D3DXTOKEN *)&this->field_0x20;
    }
  }
  else {
    if (*(int *)(param_3 + 4) != 0xd) {
      return (CNode *)0x0;
    }
    pDVar7 = (D3DXTOKEN *)(param_3 + 0x30);
  }
  local_10 = pDVar7;
  local_8 = this;
  this_00 = (CNodeExpression *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x50,0x10);
  if (this_00 == (CNodeExpression *)0x0) {
    return (CNode *)0x0;
  }
  pCVar2 = (CNode *)CNodeExpression::CNodeExpression
                              (this_00,extraout_ECX,param_1,extraout_ECX,extraout_ECX,param_4,pDVar7
                              );
  if (pCVar2 == (CNode *)0x0) {
    return (CNode *)0x0;
  }
  pCVar6 = extraout_ECX_00;
  if (param_2 != (CNode *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)param_2 + 4);
    CNodeVariable::Print(pCVar1);
    iVar3 = (*(code *)pCVar1)();
    *(int *)(pCVar2 + 0x20) = iVar3;
    if (iVar3 == 0) {
      return (CNode *)0x0;
    }
    pCVar6 = extraout_ECX_01;
    this = local_8;
  }
  if (param_1 == 0x1c) {
    param_1 = 0x15;
    _Var9 = 7;
LAB_10134b0a:
    pCVar5 = Expr(this,_Var9,param_2,param_3,0);
    *(CNode **)(pCVar2 + 0x24) = pCVar5;
    if (pCVar5 == (CNode *)0x0) {
      return (CNode *)0x0;
    }
    *(_D3DXEXPR_OP *)(pCVar2 + 0x1c) = param_1;
    pCVar6 = extraout_ECX_03;
  }
  else {
    if (param_1 == 0x1d) {
      param_1 = 0x15;
      _Var9 = 8;
      goto LAB_10134b0a;
    }
    if (param_1 == 0x1e) {
      param_1 = 0x15;
      _Var9 = 9;
      goto LAB_10134b0a;
    }
    if (param_1 == 0x1f) {
      param_1 = 0x15;
      _Var9 = 10;
      goto LAB_10134b0a;
    }
    if (param_1 == 0x20) {
      param_1 = 0x15;
      _Var9 = 0xb;
      goto LAB_10134b0a;
    }
    if (param_1 == 0x21) {
      param_1 = 1;
      _Var9 = 2;
      goto LAB_10134b0a;
    }
    if (param_1 == 0x22) {
      param_1 = 1;
      _Var9 = 3;
      goto LAB_10134b0a;
    }
    if (param_3 != (CNode *)0x0) {
      pCVar1 = *(CNodeVariable **)(*(int *)param_3 + 4);
      CNodeVariable::Print(pCVar1);
      iVar3 = (*(code *)pCVar1)();
      *(int *)(pCVar2 + 0x24) = iVar3;
      pCVar6 = extraout_ECX_02;
      if (iVar3 == 0) {
        return (CNode *)0x0;
      }
    }
  }
  this_01 = local_8;
  if (*(int *)(pCVar2 + 0x20) != 0) {
    local_1c = *(CNode **)(*(int *)(pCVar2 + 0x20) + 0x10);
    local_c = local_1c;
  }
  if ((param_1 != 0) && (param_1 != 1)) {
    if ((param_1 != 0x14) && (param_1 != 0x15)) {
      if ((param_1 != 0x10) && (param_1 != 0x11)) {
        if ((local_c != (CNode *)0x0) && (*(int *)(local_c + 4) == 9)) {
          iVar3 = IsNumeric(local_8,local_c);
          pCVar6 = extraout_ECX_04;
          if (iVar3 != 0) {
            if (((param_1 != 2) && (param_1 != 3)) && (param_1 != 0x14)) goto LAB_10134b85;
            goto LAB_10134b8a;
          }
        }
        pcVar10 = "scalar, vector, or matrix expected";
        pcVar8 = (char *)0xbce;
        goto LAB_10134bdc;
      }
      goto LAB_10134bf9;
    }
LAB_10134b8a:
    this_01 = local_8;
    iVar3 = IsConst(local_8,local_c);
    pCVar6 = extraout_ECX_05;
    if (iVar3 == 0) {
      iVar3 = IsPartiallyLiteral(this_01,*(CNode **)(pCVar2 + 0x20));
      pCVar6 = extraout_ECX_06;
      if (iVar3 == 0) {
        if ((*(int *)(*(int *)&this_01->field_0x10 + 0x10) == 3) ||
           (*(int *)(*(int *)&this_01->field_0x10 + 0x10) == 4)) {
          iVar3 = IsNumeric(this_01,local_c);
          if (iVar3 == 0) {
            pcVar10 = "object assignments are not allowed inside functions";
            pcVar8 = (char *)0xbf9;
            pCVar6 = extraout_ECX_07;
            goto LAB_10134bdc;
          }
        }
        goto LAB_10134bfc;
      }
    }
    pcVar10 = "l-value specifies const object";
    pcVar8 = (char *)0xbd1;
    goto LAB_10134bdc;
  }
LAB_10134b85:
  if (param_1 == 0x15) goto LAB_10134b8a;
LAB_10134bf9:
  this_01 = local_8;
LAB_10134bfc:
  pCVar5 = local_c;
  if (*(int *)(pCVar2 + 0x24) != 0) {
    local_20 = *(CNode **)(*(int *)(pCVar2 + 0x24) + 0x10);
    local_18 = local_20;
    local_14 = local_20;
  }
  if ((param_1 == 0x14) || (param_1 == 0x15)) {
    iVar3 = IsSupportedCast(this_01,local_c,local_20,0);
    if (iVar3 == 0) {
      ErrorUnsupportedCast(this_01,local_10,(char *)0x0,pCVar5,local_20,0);
      return (CNode *)0x0;
    }
    if (pCVar5 != (CNode *)0x0) {
      pCVar1 = *(CNodeVariable **)(*(int *)pCVar5 + 4);
      CNodeVariable::Print(pCVar1);
      iVar3 = (*(code *)pCVar1)();
      *(int *)(pCVar2 + 0x10) = iVar3;
      if (iVar3 == 0) {
        return (CNode *)0x0;
      }
    }
    local_18 = pCVar5;
  }
  else if (param_1 == 0) {
    if (local_c != (CNode *)0x0) {
      pCVar1 = *(CNodeVariable **)(*(int *)local_c + 4);
      CNodeVariable::Print(pCVar1);
      iVar3 = (*(code *)pCVar1)();
      *(int *)(pCVar2 + 0x10) = iVar3;
      if (iVar3 == 0) {
        return (CNode *)0x0;
      }
    }
  }
  else {
    if ((((param_1 == 4) || (param_1 == 5)) || (param_1 == 6)) ||
       (((param_1 == 2 || (param_1 == 3)) || (param_1 == 1)))) {
      if (local_c != (CNode *)0x0) {
        pCVar1 = *(CNodeVariable **)(*(int *)local_c + 4);
        CNodeVariable::Print(pCVar1);
        iVar3 = (*(code *)pCVar1)();
        *(int *)(pCVar2 + 0x10) = iVar3;
        if (iVar3 == 0) {
          return (CNode *)0x0;
        }
      }
      pCVar6 = local_8;
      MakeTypeConst(local_8,*(CNode **)(pCVar2 + 0x10),1);
      goto LAB_10134d94;
    }
    if (((param_1 == 0xc) || (param_1 == 0xd)) ||
       ((param_1 == 0xe ||
        ((((param_1 == 0xf || (param_1 == 0x10)) || (param_1 == 0x11)) ||
         ((param_1 == 0x12 || (param_1 == 0x13)))))))) {
      lVar4 = BinaryType(this_01,local_c,local_20,&local_1c,&local_14,(CNode **)(pCVar2 + 0x10));
      pCVar6 = extraout_ECX_09;
      if (lVar4 < 0) goto LAB_10134cf9;
      *(undefined4 *)(*(int *)(pCVar2 + 0x10) + 0x14) = 0;
    }
    else {
      lVar4 = BinaryType(this_01,local_c,local_20,&local_1c,&local_14,(CNode **)(pCVar2 + 0x10));
      pCVar6 = extraout_ECX_08;
      if (lVar4 < 0) {
LAB_10134cf9:
        pcVar10 = "type mismatch";
        pcVar8 = (char *)0xbcc;
LAB_10134bdc:
        Error(pCVar6,(D3DXTOKEN *)this_01,(uint)local_10,pcVar8,pcVar10);
        return (CNode *)0x0;
      }
    }
    local_18 = local_14;
  }
  pCVar6 = local_8;
LAB_10134d94:
  if (((*(int *)(pCVar2 + 0x20) != 0) && (pCVar5 != local_1c)) &&
     (iVar3 = IsTypeEqual(pCVar6,pCVar5,local_1c), iVar3 == 0)) {
    pCVar5 = CastExpr(pCVar6,extraout_EDX,*(CNode **)(pCVar2 + 0x20),0,0);
    if (pCVar5 == (CNode *)0x0) {
      return (CNode *)0x0;
    }
    *(CNode **)(pCVar2 + 0x20) = pCVar5;
  }
  if (((*(int *)(pCVar2 + 0x24) != 0) && (local_20 != local_18)) &&
     (iVar3 = IsTypeEqual(pCVar6,local_20,local_18), iVar3 == 0)) {
    pCVar5 = CastExpr(pCVar6,extraout_EDX_00,*(CNode **)(pCVar2 + 0x24),0,0);
    if (pCVar5 == (CNode *)0x0) {
      return (CNode *)0x0;
    }
    *(CNode **)(pCVar2 + 0x24) = pCVar5;
  }
  if (*(int *)(pCVar2 + 0x10) == 0) {
    *(undefined4 *)(pCVar2 + 0x10) = 0;
  }
  ComputeExprSize(pCVar6,pCVar2);
  iVar3 = IsFullyLiteral(pCVar6,pCVar2);
  if (iVar3 == 0) {
    return pCVar2;
  }
  pCVar5 = Eval(pCVar6,pCVar2);
  if (pCVar5 == (CNode *)0x0) {
    return pCVar2;
  }
  return pCVar5;
}

// ==========================================================================
// D3DXShader::CParse::Eval
// Address: 10134e43   Size: 369 bytes
// Mangled: ?Eval@CParse@D3DXShader@@IAEPAVCNode@2@PAV32@@Z
// ==========================================================================
/* protected: class D3DXShader::CNode * __thiscall D3DXShader::CParse::Eval(class D3DXShader::CNode
   *) */

CNode * __thiscall D3DXShader::CParse::Eval(CParse *this,CNode *param_1)

{
  int iVar1;
  int iVar2;
  CNodeVariable *this_00;
  CAlloc *this_01;
  _D3DXVALUE *p_Var3;
  long lVar4;
  CNodeExpression *this_02;
  CNode *pCVar5;
  int iVar6;
  uchar *puVar7;
  CNodeValue *this_03;
  CD3DXNEW *unaff_ESI;
  CNode *pCVar8;
  uint unaff_EDI;
  uint local_10;
  _D3DXVALUE *local_c;
  
  if ((param_1 != (CNode *)0x0) && (*(int *)(param_1 + 4) == 0xd)) {
    iVar1 = *(int *)(param_1 + 0x18);
    iVar2 = *(int *)(param_1 + 0x14);
    p_Var3 = operator_new(unaff_EDI,unaff_ESI);
    if ((p_Var3 != (_D3DXVALUE *)0x0) &&
       ((lVar4 = Eval(this,param_1,p_Var3), -1 < lVar4 &&
        (this_02 = (CNodeExpression *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x50,0x10),
        this_02 != (CNodeExpression *)0x0)))) {
      pCVar5 = param_1 + 0x30;
      pCVar5 = (CNode *)CNodeExpression::CNodeExpression
                                  (this_02,pCVar5,0,pCVar5,pCVar5,1,(D3DXTOKEN *)pCVar5);
      if (pCVar5 != (CNode *)0x0) {
        if (*(int **)(param_1 + 0x10) == (int *)0x0) {
LAB_10134efd:
          local_10 = 0;
          pCVar8 = pCVar5 + 0x20;
          if (iVar1 * iVar2 != 0) {
            local_c = p_Var3;
            do {
              puVar7 = D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x14,0x10);
              if (puVar7 == (uchar *)0x0) {
                *(int *)pCVar8 = 0;
                goto LAB_10134fa3;
              }
              puVar7[8] = '\0';
              puVar7[9] = '\0';
              puVar7[10] = '\0';
              puVar7[0xb] = '\0';
              puVar7[0xc] = '\0';
              this_01 = CNode::s_pAlloc;
              puVar7[0xd] = '\0';
              puVar7[0xe] = '\0';
              puVar7[0xf] = '\0';
              puVar7[4] = '\x01';
              puVar7[5] = '\0';
              puVar7[6] = '\0';
              puVar7[7] = '\0';
              *(undefined ***)puVar7 = &CNodeList::_vftable_;
              *(char **)(puVar7 + 0x10) = "Value";
              *(uchar **)pCVar8 = puVar7;
              this_03 = (CNodeValue *)D3DXCore::CAlloc::Alloc(this_01,0x40,0x10);
              if (this_03 == (CNodeValue *)0x0) {
                iVar6 = 0;
              }
              else {
                iVar6 = CNodeValue::CNodeValue(this_03,local_c,(D3DXTOKEN *)(param_1 + 0x30));
              }
              *(int *)(*(int *)pCVar8 + 8) = iVar6;
              if (iVar6 == 0) goto LAB_10134fa3;
              pCVar8 = (CNode *)(*(int *)pCVar8 + 0xc);
              local_c = local_c + 0x10;
              local_10 = local_10 + 1;
            } while (local_10 < (uint)(iVar1 * iVar2));
          }
          ComputeExprSize(this,pCVar5);
          BasePrivate::Delete(p_Var3);
          return pCVar5;
        }
        this_00 = *(CNodeVariable **)(**(int **)(param_1 + 0x10) + 4);
        CNodeVariable::Print(this_00);
        iVar6 = (*(code *)this_00)();
        *(int *)(pCVar5 + 0x10) = iVar6;
        if (iVar6 != 0) goto LAB_10134efd;
      }
    }
LAB_10134fa3:
    BasePrivate::Delete(p_Var3);
  }
  return (CNode *)0x0;
}

// ==========================================================================
// D3DXShader::CParse::EvalType
// Address: 10134fba   Size: 267 bytes
// Mangled: ?EvalType@CParse@D3DXShader@@IAEIPAVCNode@2@PAU_D3DXVALUE@2@@Z
// ==========================================================================
/* protected: unsigned int __thiscall D3DXShader::CParse::EvalType(class D3DXShader::CNode *,struct
   D3DXShader::_D3DXVALUE *) */

uint __thiscall D3DXShader::CParse::EvalType(CParse *this,CNode *param_1,_D3DXVALUE *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  CNode *pCVar4;
  undefined4 uVar5;
  uint local_8;
  
  uVar3 = 0;
  local_8 = 0;
  if (param_1 == (CNode *)0x0) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 1) {
    do {
      if (*(int *)(param_1 + 4) != 1) {
        uVar2 = EvalType(this,param_1,param_2 + uVar3 * 0x10);
        return uVar2 + uVar3;
      }
      uVar2 = EvalType(this,*(CNode **)(param_1 + 8),param_2 + uVar3 * 0x10);
      param_1 = *(CNode **)(param_1 + 0xc);
      uVar3 = uVar3 + uVar2;
    } while (param_1 != (CNode *)0x0);
    return uVar3;
  }
  if (iVar1 == 6) {
    pCVar4 = *(CNode **)(param_1 + 0x18);
  }
  else {
    if (iVar1 == 8) {
      if (*(int *)(param_1 + 0x14) == 0) {
        return 0;
      }
      do {
        uVar2 = EvalType(this,*(CNode **)(param_1 + 0x10),param_2 + uVar3 * 0x10);
        uVar3 = uVar3 + uVar2;
        local_8 = local_8 + 1;
      } while (local_8 < *(uint *)(param_1 + 0x14));
      return uVar3;
    }
    if (iVar1 == 9) {
      uVar3 = *(int *)(param_1 + 0x1c) * *(int *)(param_1 + 0x18);
      uVar5 = 3;
      switch(*(undefined4 *)(param_1 + 0x14)) {
      case 0:
        uVar5 = 0;
        break;
      case 1:
      case 2:
      case 3:
      case 4:
        uVar5 = 1;
        break;
      case 5:
      case 6:
      case 7:
      case 8:
        uVar5 = 2;
        break;
      case 0xd:
      case 0xe:
      case 0xf:
      case 0x10:
      case 0x11:
      case 0x12:
      case 0x13:
      case 0x19:
      case 0x1a:
      case 0x1b:
      case 0x1c:
        uVar5 = 5;
        break;
      case 0x14:
      case 0x15:
      case 0x16:
      case 0x17:
      case 0x18:
      case 0x1d:
        uVar5 = 4;
      }
      if (uVar3 != 0) {
        uVar2 = uVar3;
        do {
          *(undefined4 *)param_2 = uVar5;
          param_2 = param_2 + 0x10;
          uVar2 = uVar2 - 1;
        } while (uVar2 != 0);
      }
      return uVar3;
    }
    if (iVar1 != 0xb) {
      return 0;
    }
    pCVar4 = *(CNode **)(param_1 + 0x20);
  }
  uVar3 = EvalType(this,pCVar4,param_2);
  return uVar3;
}

// ==========================================================================
// D3DXShader::CParse::Eval
// Address: 10135102   Size: 2239 bytes
// Mangled: ?Eval@CParse@D3DXShader@@IAEJPAVCNode@2@PAU_D3DXVALUE@2@@Z
// ==========================================================================
/* WARNING: Type propagation algorithm not settling */
/* protected: long __thiscall D3DXShader::CParse::Eval(class D3DXShader::CNode *,struct
   D3DXShader::_D3DXVALUE *) */

long __thiscall D3DXShader::CParse::Eval(CParse *this,CNode *param_1,_D3DXVALUE *param_2)

{
  int iVar1;
  CParse *pCVar2;
  CParse *pCVar3;
  CParse *pCVar4;
  CParse *this_00;
  CParse *extraout_ECX;
  CParse *this_01;
  CParse *pCVar5;
  int iVar6;
  CNode *extraout_EDX;
  CNode *extraout_EDX_00;
  CNode *pCVar7;
  CParse *extraout_EDX_01;
  CD3DXNEW *unaff_ESI;
  long lVar8;
  uint unaff_EDI;
  bool bVar9;
  bool bVar10;
  float10 fVar11;
  double dVar12;
  double dVar13;
  CParse *pCVar14;
  CParse *local_3c;
  CParse *local_38;
  CParse *local_20;
  undefined4 uStack_1c;
  CParse *local_14;
  CParse *local_10;
  CParse *local_c [2];
  
  if ((param_1 == (CNode *)0x0) || (*(int *)(param_1 + 4) != 0xd)) {
    return -0x7fffbffb;
  }
  iVar6 = *(int *)(param_1 + 0x14);
  iVar1 = *(int *)(param_1 + 0x18);
  pCVar5 = (CParse *)(iVar6 * iVar1);
  pCVar3 = (CParse *)EvalType(this,*(CNode **)(param_1 + 0x10),param_2);
  if ((CParse *)(iVar6 * iVar1) != pCVar3) {
    return -0x7fffbffb;
  }
  iVar6 = *(int *)(param_1 + 0x1c);
  if (iVar6 == 2) {
    return -0x7fffbffb;
  }
  if (iVar6 == 3) {
    return -0x7fffbffb;
  }
  if (iVar6 == 0x14) {
    return -0x7fffbffb;
  }
  if (iVar6 == 0x15) {
    return -0x7fffbffb;
  }
  if (iVar6 == 0x19) {
    return -0x7fffbffb;
  }
  if (iVar6 == 0x1a) {
    lVar8 = EvalIntrinsic(this,param_1,param_2);
    return lVar8;
  }
  if (iVar6 == 0x1b) {
    return -0x7fffbffb;
  }
  local_14 = (CParse *)0x0;
  local_3c = (CParse *)0x0;
  pCVar4 = (CParse *)0x0;
  local_20 = (CParse *)0x0;
  pCVar3 = *(CParse **)(param_1 + 0x20);
  local_38 = (CParse *)0x0;
  pCVar2 = (CParse *)0x0;
  if ((pCVar3 != (CParse *)0x0) && (*(int *)(pCVar3->pad_0x0 + 4) == 0xd)) {
    pCVar4 = (CParse *)(*(int *)&pCVar3->field_0x18 * *(int *)((int)&pCVar3->field_0x10 + 4));
    local_3c = operator_new(unaff_EDI,unaff_ESI);
    pCVar2 = pCVar3;
    if (local_3c != (CParse *)0x0) goto LAB_101351e4;
LAB_10135221:
    lVar8 = -0x7ff8fff2;
    goto LAB_10135768;
  }
LAB_101351e4:
  pCVar3 = *(CParse **)(param_1 + 0x24);
  if ((pCVar3 != (CParse *)0x0) && (*(int *)(pCVar3->pad_0x0 + 4) == 0xd)) {
    local_20 = (CParse *)(*(int *)&pCVar3->field_0x18 * *(int *)((int)&pCVar3->field_0x10 + 4));
    local_14 = pCVar3;
    local_38 = operator_new(unaff_EDI,unaff_ESI);
    if (local_38 == (CParse *)0x0) goto LAB_10135221;
  }
  if (*(int *)(param_1 + 0x28) == 0) {
    if ((local_14 != (CParse *)0x0) &&
       (lVar8 = Eval(this,(CNode *)local_14,(_D3DXVALUE *)local_38), lVar8 < 0)) goto LAB_10135768;
    if (pCVar2 != (CParse *)0x0) {
      pCVar3 = pCVar2;
      pCVar14 = local_3c;
      goto LAB_1013528b;
    }
  }
  else {
    if ((pCVar2 != (CParse *)0x0) &&
       (lVar8 = Eval(this,(CNode *)pCVar2,(_D3DXVALUE *)local_3c), lVar8 < 0)) goto LAB_10135768;
    if (local_14 != (CParse *)0x0) {
      pCVar3 = local_14;
      pCVar14 = local_38;
LAB_1013528b:
      lVar8 = Eval(this,(CNode *)pCVar3,(_D3DXVALUE *)pCVar14);
      if (lVar8 < 0) goto LAB_10135768;
    }
  }
  iVar6 = *(int *)(param_1 + 0x1c);
  if ((iVar6 == 0) || (iVar6 == 1)) {
    if (pCVar2 == (CParse *)0x0) {
      local_14 = *(CParse **)(param_1 + 0x20);
      if (local_14 == (CParse *)0x0) {
switchD_10135411_default:
        lVar8 = -0x7fffbffb;
        goto LAB_10135768;
      }
      if (*(int *)(local_14->pad_0x0 + 4) == 0xe) {
        if (*(int *)&local_14->field_0x10 == 6) goto switchD_10135411_default;
        lVar8 = Cast((CParse *)0x0,param_2,(_D3DXVALUE *)&local_14->field_0x10,(D3DXTOKEN *)0x0);
        if (lVar8 < 0) goto LAB_10135768;
      }
      else {
        if (*(int *)(local_14->pad_0x0 + 4) != 1) goto switchD_10135411_default;
        do {
          pCVar7 = *(CNode **)&local_14->field_0x8;
          if (pCVar7 != (CNode *)0x0) {
            if (*(int *)(pCVar7 + 4) == 0xe) {
              pCVar5 = (CParse *)(pCVar7 + 0x10);
              if (*(int *)pCVar5->pad_0x0 == 6) goto switchD_10135411_default;
              lVar8 = Cast(pCVar5,param_2,(_D3DXVALUE *)pCVar5,(D3DXTOKEN *)pCVar5);
              if (lVar8 < 0) goto LAB_10135768;
              iVar6 = 0x10;
            }
            else {
              if (*(int *)(pCVar7 + 4) != 0xd) goto LAB_10135995;
              lVar8 = Eval(this,pCVar7,param_2);
              if (lVar8 < 0) goto LAB_10135768;
              iVar6 = *(int *)(*(int *)&local_14->field_0x8 + 0x18) *
                      *(int *)(*(int *)&local_14->field_0x8 + 0x14) * 0x10;
            }
            param_2 = param_2 + iVar6;
          }
LAB_10135995:
          local_14 = *(CParse **)((int)&local_14->field_0x8 + 4);
        } while (local_14 != (CParse *)0x0);
      }
    }
    else if (pCVar4 == (CParse *)0x1) {
      local_c[0] = (CParse *)0x0;
      pCVar3 = (CParse *)0x1;
      if (pCVar5 != (CParse *)0x0) {
        do {
          lVar8 = Cast(pCVar3,param_2,(_D3DXVALUE *)local_3c,(D3DXTOKEN *)pCVar3);
          if (lVar8 < 0) goto LAB_10135768;
          local_c[0] = (CParse *)(local_c[0]->pad_0x0 + 1);
          pCVar3 = (CParse *)0x10;
          param_2 = param_2 + 0x10;
        } while (local_c[0] < pCVar5);
      }
    }
    else if (((pCVar5 == pCVar4) ||
             (pCVar4 = *(CParse **)(param_1 + 0x14),
             *(CParse **)((int)&pCVar2->field_0x10 + 4) < pCVar4)) ||
            (pCVar4 = *(CParse **)(param_1 + 0x18), *(CParse **)&pCVar2->field_0x18 < pCVar4)) {
      local_c[0] = (CParse *)0x0;
      if (pCVar5 != (CParse *)0x0) {
        local_10 = (CParse *)((int)local_3c - (int)param_2);
        do {
          lVar8 = Cast(pCVar4,param_2,(_D3DXVALUE *)(local_10->pad_0x0 + (int)param_2),
                       (D3DXTOKEN *)pCVar4);
          if (lVar8 < 0) goto LAB_10135768;
          local_c[0] = (CParse *)(local_c[0]->pad_0x0 + 1);
          pCVar4 = (CParse *)0x10;
          param_2 = param_2 + 0x10;
        } while (local_c[0] < pCVar5);
      }
    }
    else {
      local_c[0] = (CParse *)0x0;
      if (*(int *)(param_1 + 0x14) != 0) {
        do {
          local_14 = (CParse *)0x0;
          if (pCVar4 != (CParse *)0x0) {
            do {
              lVar8 = Cast((CParse *)
                           (param_2 +
                           (int)(local_14->pad_0x0 + (int)pCVar4 * (int)local_c[0]) * 0x10),
                           param_2 + (int)(local_14->pad_0x0 + (int)pCVar4 * (int)local_c[0]) * 0x10
                           ,(_D3DXVALUE *)
                            (local_3c->pad_0x0 +
                            (int)(local_14->pad_0x0 + *(int *)&pCVar2->field_0x18 * (int)local_c[0])
                            * 0x10),(D3DXTOKEN *)pCVar4);
              if (lVar8 < 0) goto LAB_10135768;
              local_14 = (CParse *)(local_14->pad_0x0 + 1);
              pCVar4 = *(CParse **)(param_1 + 0x18);
            } while (local_14 < pCVar4);
          }
          local_c[0] = (CParse *)(local_c[0]->pad_0x0 + 1);
        } while (local_c[0] < *(CParse **)(param_1 + 0x14));
      }
    }
  }
  else if (iVar6 == 0x16) {
    lVar8 = CastToUint((CParse *)0x0,(uint *)local_c,(_D3DXVALUE *)local_38,(D3DXTOKEN *)0x0);
    if (lVar8 < 0) goto LAB_10135768;
    pCVar3 = (CParse *)((int)local_c[0] * (int)pCVar5);
    if (pCVar4 <= pCVar3) {
      Error(pCVar3,(D3DXTOKEN *)this,(uint)(param_1 + 0x30),(char *)0xbd6,
            "array index out of bounds");
      goto switchD_10135411_default;
    }
    local_c[0] = (CParse *)0x0;
    if (pCVar5 != (CParse *)0x0) {
      local_10 = (CParse *)(local_3c->pad_0x0 + (int)pCVar3 * 0x10);
      do {
        lVar8 = Cast(local_10,param_2,(_D3DXVALUE *)local_10,(D3DXTOKEN *)local_10);
        if (lVar8 < 0) goto LAB_10135768;
        local_c[0] = (CParse *)(local_c[0]->pad_0x0 + 1);
        local_10 = (CParse *)&local_10->field_0x10;
        param_2 = param_2 + 0x10;
      } while (local_c[0] < pCVar5);
    }
  }
  else if (iVar6 == 0x17) {
    local_c[0] = *(CParse **)(param_1 + 0x24);
    if (*(int *)(local_c[0]->pad_0x0 + 4) == 0xe) {
      lVar8 = CastToUint((CParse *)0x0,(uint *)&local_10,(_D3DXVALUE *)&local_c[0]->field_0x10,
                         (D3DXTOKEN *)0x0);
      if (lVar8 < 0) goto LAB_10135768;
      local_c[0] = (CParse *)0x0;
      if (pCVar5 != (CParse *)0x0) {
        local_10 = (CParse *)(local_3c->pad_0x0 + (int)local_10 * 0x10);
        pCVar3 = extraout_ECX;
        do {
          lVar8 = Cast(pCVar3,param_2,(_D3DXVALUE *)local_10,(D3DXTOKEN *)pCVar3);
          if (lVar8 < 0) goto LAB_10135768;
          pCVar3 = (CParse *)(local_c[0]->pad_0x0 + 1);
          local_10 = (CParse *)&local_10->field_0x10;
          param_2 = param_2 + 0x10;
          local_c[0] = pCVar3;
        } while (pCVar3 < pCVar5);
      }
    }
    else {
      if (*(int *)(local_c[0]->pad_0x0 + 4) != 1) goto switchD_10135411_default;
      local_10 = (CParse *)0x0;
      if (pCVar5 != (CParse *)0x0) {
        do {
          lVar8 = CastToUint((CParse *)0x10,(uint *)&local_14,
                             (_D3DXVALUE *)(*(int *)&local_c[0]->field_0x8 + 0x10),
                             (D3DXTOKEN *)local_10);
          if ((lVar8 < 0) ||
             (lVar8 = Cast(this_01,param_2,(_D3DXVALUE *)(local_3c->pad_0x0 + (int)local_14 * 0x10),
                           (D3DXTOKEN *)this_01), lVar8 < 0)) goto LAB_10135768;
          local_10 = (CParse *)(local_10->pad_0x0 + 1);
          local_c[0] = *(CParse **)((int)&local_c[0]->field_0x8 + 4);
          param_2 = param_2 + 0x10;
        } while (local_10 < pCVar5);
      }
    }
  }
  else if (iVar6 == 0x18) {
    local_c[0] = (CParse *)0x0;
    if (pCVar4 != (CParse *)0x0) {
      local_10 = (CParse *)((int)local_3c - (int)local_38);
      local_14 = local_38;
      do {
        lVar8 = CastToFloat(local_10,(double *)&local_20,
                            (_D3DXVALUE *)(local_14->pad_0x0 + (int)local_10),(D3DXTOKEN *)local_10)
        ;
        if (lVar8 < 0) goto LAB_10135768;
        pCVar5 = extraout_EDX_01;
        if ((double)CONCAT44(uStack_1c,local_20) != 0.0) {
          pCVar5 = local_14;
        }
        lVar8 = Cast(this_00,(_D3DXVALUE *)((int)local_14 + ((int)param_2 - (int)local_38)),
                     (_D3DXVALUE *)pCVar5,(D3DXTOKEN *)this_00);
        if (lVar8 < 0) goto LAB_10135768;
        local_c[0] = (CParse *)(local_c[0]->pad_0x0 + 1);
        local_14 = (CParse *)&local_14->field_0x10;
      } while (local_c[0] < pCVar4);
    }
  }
  else {
    local_10 = (CParse *)0x0;
    pCVar7 = param_1;
    if (pCVar4 != (CParse *)0x0) {
      local_c[0] = local_3c;
      do {
        lVar8 = CastToFloat(local_10,(double *)&local_c[0]->field_0x8,(_D3DXVALUE *)local_c[0],
                            (D3DXTOKEN *)local_10);
        if (lVar8 < 0) goto LAB_10135768;
        local_10 = (CParse *)(local_10->pad_0x0 + 1);
        *(undefined4 *)local_c[0]->pad_0x0 = 3;
        local_c[0] = (CParse *)&local_c[0]->field_0x10;
        pCVar7 = extraout_EDX;
      } while (local_10 < pCVar4);
    }
    local_c[0] = (CParse *)0x0;
    if (local_20 != (CParse *)0x0) {
      local_10 = local_38;
      pCVar3 = local_20;
      do {
        lVar8 = CastToFloat(pCVar3,(double *)&local_10->field_0x8,(_D3DXVALUE *)local_10,
                            (D3DXTOKEN *)pCVar3);
        if (lVar8 < 0) goto LAB_10135768;
        pCVar3 = (CParse *)(local_c[0]->pad_0x0 + 1);
        *(undefined4 *)local_10->pad_0x0 = 3;
        local_10 = (CParse *)&local_10->field_0x10;
        pCVar7 = extraout_EDX_00;
        local_c[0] = pCVar3;
      } while (pCVar3 < local_20);
    }
    if (((pCVar2 != (CParse *)0x0) && (pCVar4 != pCVar5)) ||
       ((local_14 != (CParse *)0x0 && (local_20 != pCVar5)))) goto switchD_10135411_default;
    local_c[0] = (CParse *)0x0;
    if (pCVar5 != (CParse *)0x0) {
      local_14 = (CParse *)&local_38->field_0x8;
      local_10 = (CParse *)((int)local_3c - (int)local_38);
      local_20 = (CParse *)(param_2 + -(int)local_38);
      pCVar3 = pCVar5;
      do {
        if (local_3c == (CParse *)0x0) {
          dVar12 = 0.0;
        }
        else {
          dVar12 = *(double *)(local_10->pad_0x0 + (int)local_14);
        }
        if (local_38 == (CParse *)0x0) {
          dVar13 = 0.0;
        }
        else {
          dVar13 = *(double *)local_14->pad_0x0;
        }
        switch(*(undefined4 *)(pCVar7 + 0x1c)) {
        case 4:
          bVar9 = NAN(dVar12);
          bVar10 = dVar12 == 0.0;
          goto LAB_1013541c;
        case 5:
          dVar12 = -dVar12;
          break;
        case 6:
          break;
        case 7:
          dVar12 = dVar12 * dVar13;
          break;
        case 8:
          if (dVar13 == 0.0) {
            Error((CParse *)0x44,(D3DXTOKEN *)this,(uint)(pCVar7 + 0x30),(char *)0xbd9,
                  "division by zero");
          }
          dVar12 = dVar12 / dVar13;
          break;
        case 9:
          if (dVar13 == 0.0) {
            Error((CParse *)0x44,(D3DXTOKEN *)this,(uint)(pCVar7 + 0x30),(char *)0xbd9,
                  "division by zero");
          }
          fVar11 = (float10)__CIfmod();
          dVar12 = (double)fVar11;
          break;
        case 10:
          dVar12 = dVar12 + dVar13;
          break;
        case 0xb:
          dVar12 = dVar12 - dVar13;
          break;
        case 0xc:
          bVar9 = dVar13 < dVar12;
          goto LAB_10135531;
        case 0xd:
          bVar9 = dVar12 < dVar13;
LAB_10135531:
          if (bVar9 || dVar12 == dVar13) goto LAB_10135585;
          goto LAB_10135425;
        case 0xe:
          bVar9 = dVar13 < dVar12;
          goto LAB_10135543;
        case 0xf:
          bVar9 = dVar12 < dVar13;
LAB_10135543:
          if (bVar9) goto LAB_10135585;
          goto LAB_10135425;
        case 0x10:
          bVar9 = NAN(dVar12) || NAN(dVar13);
          bVar10 = dVar12 == dVar13;
LAB_1013541c:
          if (bVar9 == bVar10) goto LAB_10135585;
LAB_10135425:
          dVar12 = 1.0;
          break;
        case 0x11:
          bVar9 = NAN(dVar12) || NAN(dVar13);
          bVar10 = dVar12 == dVar13;
LAB_1013557c:
          if (bVar9 == bVar10) goto LAB_10135425;
          goto LAB_10135585;
        case 0x12:
          if (dVar12 != 0.0) {
LAB_10135578:
            bVar9 = NAN(dVar13);
            bVar10 = dVar13 == 0.0;
            goto LAB_1013557c;
          }
LAB_10135585:
          dVar12 = 0.0;
          break;
        case 0x13:
          if (dVar12 == 0.0) goto LAB_10135578;
          goto LAB_10135425;
        default:
          goto switchD_10135411_default;
        }
        *(double *)(local_20->pad_0x0 + (int)local_14) = dVar12;
        local_14 = (CParse *)&local_14->field_0x10;
        local_c[0] = (CParse *)(local_c[0]->pad_0x0 + 1);
        pCVar4 = (CParse *)0x44;
        pCVar7 = param_1;
      } while (local_c[0] < pCVar5);
      local_c[0] = (CParse *)0x0;
      do {
        lVar8 = CastToValue(pCVar4,param_2,(double)CONCAT44(unaff_ESI,unaff_EDI),(D3DXTOKEN *)pCVar3
                           );
        if (lVar8 < 0) goto LAB_10135768;
        local_c[0] = (CParse *)(local_c[0]->pad_0x0 + 1);
        pCVar4 = (CParse *)0x10;
        param_2 = param_2 + 0x10;
      } while (local_c[0] < pCVar3);
    }
  }
  lVar8 = 0;
LAB_10135768:
  BasePrivate::Delete(local_38);
  BasePrivate::Delete(local_3c);
  return lVar8;
}

// ==========================================================================
// D3DXShader::CParse::EvalIntrinsic
// Address: 10135a08   Size: 6151 bytes
// Mangled: ?EvalIntrinsic@CParse@D3DXShader@@IAEJPAVCNode@2@PAU_D3DXVALUE@2@@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CParse::EvalIntrinsic(class D3DXShader::CNode *,struct
   D3DXShader::_D3DXVALUE *) */

long __thiscall D3DXShader::CParse::EvalIntrinsic(CParse *this,CNode *param_1,_D3DXVALUE *param_2)

{
  double dVar1;
  double dVar2;
  CNode *pCVar3;
  _D3DXVALUE *p_Var4;
  CParse *pCVar5;
  double *pdVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  CParse *extraout_ECX;
  CParse *extraout_ECX_00;
  CParse *extraout_ECX_01;
  CParse *extraout_ECX_02;
  CParse *extraout_ECX_03;
  CParse *extraout_ECX_04;
  CParse *extraout_ECX_05;
  CParse *extraout_ECX_06;
  CParse *extraout_ECX_07;
  CParse *extraout_ECX_08;
  CParse *extraout_ECX_09;
  CParse *extraout_ECX_10;
  CParse *extraout_ECX_11;
  CParse *extraout_ECX_12;
  CParse *extraout_ECX_13;
  CParse *pCVar10;
  CParse *extraout_ECX_14;
  CParse *extraout_ECX_15;
  int iVar11;
  undefined4 *extraout_EDX;
  CD3DXNEW *unaff_ESI;
  CParse *pCVar12;
  uint unaff_EDI;
  undefined8 *puVar13;
  double *pdVar14;
  uint uVar15;
  float10 fVar16;
  undefined4 uVar17;
  ulonglong uVar18;
  undefined8 uVar19;
  double dVar20;
  double dVar21;
  undefined4 uVar23;
  double dVar22;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  D3DXTOKEN *in_stack_ffffff90;
  undefined1 auStack_6a [2];
  CParse *local_68;
  CParse *local_54;
  CParse *local_50;
  int local_48;
  _D3DXVALUE *local_44;
  double *local_40;
  CParse *local_3c;
  int local_38;
  CParse *local_34;
  CParse *local_30 [2];
  int local_28;
  undefined4 uStack_24;
  undefined8 local_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)(auStack_6a + -6);
  if (((param_1 == (CNode *)0x0) || (*(int *)(param_1 + 4) != 0xd)) ||
     (pCVar12 = (CParse *)(*(int *)(param_1 + 0x18) * *(int *)(param_1 + 0x14)),
     *(int *)(param_1 + 0x1c) != 0x1a)) goto LAB_101371fc;
  iVar8 = *(int *)(param_1 + 0x24);
  local_20 = 0.0;
  uStack_18 = 0;
  uStack_14 = 0;
  local_30[0] = (CParse *)0x0;
  local_30[1] = (CParse *)0x0;
  local_28 = 0;
  uStack_24 = 0;
  local_68 = *(CParse **)(iVar8 + 8);
  if (local_68 != (CParse *)0x0) {
    local_54 = (CParse *)0x0;
    do {
      pCVar3 = *(CNode **)((int)local_68 + 8);
      if ((pCVar3 != (CNode *)0x0) && (*(int *)(pCVar3 + 4) == 0xd)) {
        if (0xf < local_54) goto switchD_10135b94_caseD_9;
        iVar7 = *(int *)(pCVar3 + 0x18);
        iVar11 = *(int *)(pCVar3 + 0x14);
        *(CNode **)((int)&local_20 + (int)local_54) = pCVar3;
        p_Var4 = operator_new(unaff_EDI,unaff_ESI);
        *(_D3DXVALUE **)((int)local_30 + (int)local_54) = p_Var4;
        if ((p_Var4 == (_D3DXVALUE *)0x0) || (lVar9 = Eval(this,pCVar3,p_Var4), lVar9 < 0))
        goto LAB_101371e0;
        local_3c = (CParse *)0x0;
        if (iVar7 * iVar11 != 0) {
          pCVar10 = extraout_ECX;
          do {
            lVar9 = CastToFloat(pCVar10,(double *)(p_Var4 + 8),p_Var4,(D3DXTOKEN *)pCVar10);
            if (lVar9 < 0) goto LAB_101371e0;
            local_3c = (CParse *)((int)local_3c + 1);
            *extraout_EDX = 3;
            pCVar10 = (CParse *)0x10;
            p_Var4 = (_D3DXVALUE *)(extraout_EDX + 4);
          } while (local_3c < (uint)(iVar7 * iVar11));
        }
      }
      local_54 = (CParse *)((int)local_54 + 4);
      local_68 = *(CParse **)((int)local_68 + 0xc);
    } while (local_68 != (CParse *)0x0);
  }
  pCVar5 = local_30[1];
  pCVar10 = this;
  local_68 = pCVar12;
  local_50 = pCVar12;
  switch(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x20) + 8) + 0x18)) {
  case 0:
    if (pCVar12 != (CParse *)0x0) {
      p_Var4 = param_2 + 8;
      pCVar5 = pCVar12;
      do {
        *(ulonglong *)p_Var4 =
             *(ulonglong *)(p_Var4 + (int)((CParse *)((int)local_30[0] - (int)param_2))->pad_0x0) &
             0x7fffffffffffffff;
        p_Var4 = p_Var4 + 0x10;
        pCVar5 = (CParse *)((int)&pCVar5[-1].field_0x58 + 7);
        pCVar10 = (CParse *)((int)local_30[0] - (int)param_2);
      } while (pCVar5 != (CParse *)0x0);
    }
    break;
  case 1:
    if (pCVar12 != (CParse *)0x0) {
      iVar7 = (int)param_2 - (int)local_30[0];
      pdVar6 = (double *)&local_30[0]->field_0x8;
      do {
        if ((*pdVar6 < -1.0) || (1.0 < *pdVar6)) {
          Error(this,(D3DXTOKEN *)this,(uint)(param_1 + 0x30),(char *)0xbfe);
        }
        dVar20 = *pdVar6;
        __o__libm_sse2_acos_precise();
        *(double *)(iVar7 + (int)pdVar6) = dVar20;
        pdVar6 = pdVar6 + 2;
        local_68 = (CParse *)((int)&local_68[-1].field_0x58 + 7);
      } while (local_68 != (CParse *)0x0);
    }
    break;
  case 2:
    pCVar10 = (CParse *)0x0;
    *(undefined8 *)(param_2 + 8) = 0x3ff0000000000000;
    if (pCVar12 != (CParse *)0x0) {
      dVar20 = 0.0;
      pdVar6 = (double *)&local_30[0]->field_0x8;
      do {
        if (*pdVar6 == 0.0) goto LAB_10136298;
        pCVar10 = (CParse *)((int)pCVar10->pad_0x0 + 1);
        pdVar6 = pdVar6 + 2;
      } while (pCVar10 < pCVar12);
    }
    break;
  case 3:
    pCVar10 = (CParse *)0x0;
    *(undefined8 *)(param_2 + 8) = 0;
    if (pCVar12 != (CParse *)0x0) {
      pdVar6 = (double *)&local_30[0]->field_0x8;
      do {
        if (*pdVar6 != 0.0) {
          *(undefined8 *)(param_2 + 8) = 0x3ff0000000000000;
          break;
        }
        pCVar10 = (CParse *)((int)pCVar10->pad_0x0 + 1);
        pdVar6 = pdVar6 + 2;
      } while (pCVar10 < pCVar12);
    }
    break;
  case 4:
    if (pCVar12 != (CParse *)0x0) {
      iVar7 = (int)param_2 - (int)local_30[0];
      pdVar6 = (double *)&local_30[0]->field_0x8;
      do {
        if ((*pdVar6 < -1.0) || (1.0 < *pdVar6)) {
          Error(this,(D3DXTOKEN *)this,(uint)(param_1 + 0x30),(char *)0xbff);
        }
        dVar20 = *pdVar6;
        __o__libm_sse2_asin_precise();
        *(double *)((int)pdVar6 + iVar7) = dVar20;
        pdVar6 = pdVar6 + 2;
        local_68 = (CParse *)((int)&local_68[-1].field_0x58 + 7);
      } while (local_68 != (CParse *)0x0);
    }
    break;
  case 5:
    if (pCVar12 != (CParse *)0x0) {
      p_Var4 = param_2 + 8;
      iVar7 = (int)local_30[0] - (int)param_2;
      do {
        uVar19 = *(undefined8 *)(p_Var4 + iVar7);
        __o__libm_sse2_atan_precise();
        *(undefined8 *)p_Var4 = uVar19;
        p_Var4 = p_Var4 + 0x10;
        local_68 = (CParse *)((int)&local_68[-1].field_0x58 + 7);
        pCVar10 = extraout_ECX_00;
      } while (local_68 != (CParse *)0x0);
    }
    break;
  case 6:
    if (pCVar12 != (CParse *)0x0) {
      puVar13 = &local_30[1]->field_0x8;
      iVar7 = (int)param_2 - (int)local_30[1];
      do {
        fVar16 = (float10)__CIatan2();
        *(double *)(iVar7 + (int)puVar13) = (double)fVar16;
        puVar13 = puVar13 + 2;
        local_68 = (CParse *)((int)&local_68[-1].field_0x58 + 7);
        pCVar10 = extraout_ECX_01;
      } while (local_68 != (CParse *)0x0);
    }
    break;
  case 7:
    if (pCVar12 != (CParse *)0x0) {
      p_Var4 = param_2 + 8;
      iVar7 = (int)local_30[0] - (int)param_2;
      do {
        pCVar10 = (CParse *)((ulonglong)*(undefined8 *)(p_Var4 + iVar7) >> 0x20);
        fVar16 = (float10)ceil();
        *(double *)p_Var4 = (double)fVar16;
        p_Var4 = p_Var4 + 0x10;
        local_68 = (CParse *)((int)&local_68[-1].field_0x58 + 7);
      } while (local_68 != (CParse *)0x0);
    }
    break;
  case 8:
    if (pCVar12 != (CParse *)0x0) {
      pCVar10 = (CParse *)0x0;
      pdVar14 = (double *)&local_30[1]->field_0x8;
      pdVar6 = (double *)&local_30[0]->field_0x8;
      do {
        dVar20 = *pdVar6;
        dVar22 = *pdVar14;
        if ((*pdVar14 <= dVar20) &&
           (dVar22 = *(double *)((int)pCVar10 + 8 + local_28), dVar20 <= dVar22)) {
          dVar22 = dVar20;
        }
        *(double *)(param_2 + 8 + (int)pCVar10) = dVar22;
        pdVar6 = pdVar6 + 2;
        pCVar10 = (CParse *)((int)pCVar10 + 0x10);
        pdVar14 = pdVar14 + 2;
        local_68 = (CParse *)((int)&local_68[-1].field_0x58 + 7);
      } while (local_68 != (CParse *)0x0);
    }
    break;
  default:
    goto switchD_10135b94_caseD_9;
  case 10:
    if (pCVar12 != (CParse *)0x0) {
      p_Var4 = param_2 + 8;
      iVar7 = (int)local_30[0] - (int)param_2;
      do {
        uVar19 = *(undefined8 *)(p_Var4 + iVar7);
        __libm_sse2_cos_precise();
        *(undefined8 *)p_Var4 = uVar19;
        p_Var4 = p_Var4 + 0x10;
        local_68 = (CParse *)((int)&local_68[-1].field_0x58 + 7);
        pCVar10 = extraout_ECX_02;
      } while (local_68 != (CParse *)0x0);
    }
    break;
  case 0xb:
    if (pCVar12 != (CParse *)0x0) {
      p_Var4 = param_2 + 8;
      do {
        fVar16 = (float10)__CIcosh();
        *(double *)p_Var4 = (double)fVar16;
        p_Var4 = p_Var4 + 0x10;
        local_68 = (CParse *)((int)&local_68[-1].field_0x58 + 7);
        pCVar10 = extraout_ECX_03;
      } while (local_68 != (CParse *)0x0);
    }
    break;
  case 0xc:
    *(double *)(param_2 + 8) =
         *(double *)local_30[1]->pad_0x28 * (double)local_30[0]->field_0x18 -
         *(double *)local_30[0]->pad_0x28 * (double)local_30[1]->field_0x18;
    *(double *)(param_2 + 0x18) =
         *(double *)local_30[0]->pad_0x28 * (double)local_30[1]->field_0x8 -
         (double)local_30[0]->field_0x8 * *(double *)local_30[1]->pad_0x28;
    *(double *)(param_2 + 0x28) =
         (double)local_30[0]->field_0x8 * (double)local_30[1]->field_0x18 -
         (double)local_30[1]->field_0x8 * (double)local_30[0]->field_0x18;
    pCVar10 = local_30[0];
    break;
  case 0xd:
    if (pCVar12 != (CParse *)0x0) {
      p_Var4 = param_2 + 8;
      pCVar5 = pCVar12;
      do {
        *(undefined8 *)p_Var4 = 0;
        p_Var4 = p_Var4 + 0x10;
        pCVar5 = (CParse *)((int)&pCVar5[-1].field_0x58 + 7);
        pCVar10 = (CParse *)0x10;
      } while (pCVar5 != (CParse *)0x0);
    }
    break;
  case 0xe:
    if (pCVar12 != (CParse *)0x0) {
      p_Var4 = param_2 + 8;
      pCVar5 = pCVar12;
      do {
        *(undefined8 *)p_Var4 = 0;
        p_Var4 = p_Var4 + 0x10;
        pCVar5 = (CParse *)((int)&pCVar5[-1].field_0x58 + 7);
        pCVar10 = (CParse *)0x10;
      } while (pCVar5 != (CParse *)0x0);
    }
    break;
  case 0xf:
    if (pCVar12 != (CParse *)0x0) {
      p_Var4 = param_2 + 8;
      pCVar5 = pCVar12;
      do {
        *(double *)p_Var4 =
             *(double *)(p_Var4 + ((int)local_30[0] - (int)param_2)) * 57.29577791868205;
        p_Var4 = p_Var4 + 0x10;
        pCVar5 = (CParse *)((int)&pCVar5[-1].field_0x58 + 7);
        pCVar10 = (CParse *)((int)local_30[0] - (int)param_2);
      } while (pCVar5 != (CParse *)0x0);
    }
    break;
  case 0x10:
    iVar7 = *(int *)((int)local_20 + 0x14);
    if (iVar7 == 1) {
      dVar20 = (double)local_30[0]->field_0x8;
    }
    else if (iVar7 == 2) {
      dVar20 = *(double *)(local_30[0]->pad_0x28 + 0x10) * (double)local_30[0]->field_0x8 -
               *(double *)local_30[0]->pad_0x28 * (double)local_30[0]->field_0x18;
    }
    else if (iVar7 == 3) {
      dVar20 = (((double)local_30[0]->field_0x48 * *(double *)local_30[0][1].pad_0x28 -
                (double)local_30[0]->field_0x58 * (double)local_30[0][1].field_0x18) *
                (double)local_30[0]->field_0x8 -
               (*(double *)(local_30[0]->pad_0x28 + 0x10) * *(double *)local_30[0][1].pad_0x28 -
               (double)local_30[0][1].field_0x8 * (double)local_30[0]->field_0x58) *
               (double)local_30[0]->field_0x18) +
               (*(double *)(local_30[0]->pad_0x28 + 0x10) * (double)local_30[0][1].field_0x18 -
               (double)local_30[0][1].field_0x8 * (double)local_30[0]->field_0x48) *
               *(double *)local_30[0]->pad_0x28;
    }
    else {
      if (iVar7 != 4) goto switchD_10135b94_caseD_9;
      dVar20 = (double)local_30[0][1].field_0x58;
      dVar22 = *(double *)(local_30[0][2].pad_0x28 + 0x10);
      dVar24 = *(double *)local_30[0][2].pad_0x28;
      dVar28 = *(double *)(local_30[0][1].pad_0x28 + 0x10);
      dVar21 = (double)local_30[0][1].field_0x48 * dVar22 - dVar20 * dVar24;
      dVar1 = (double)local_30[0][2].field_0x18;
      dVar25 = dVar28 * dVar22 - dVar1 * dVar20;
      dVar2 = (double)local_30[0][2].field_0x8;
      dVar26 = dVar28 * dVar24 - dVar1 * (double)local_30[0][1].field_0x48;
      dVar27 = *(double *)local_30[0][1].pad_0x28 * dVar22 - dVar2 * dVar20;
      dVar24 = *(double *)local_30[0][1].pad_0x28 * dVar24 -
               dVar2 * (double)local_30[0][1].field_0x48;
      dVar28 = *(double *)local_30[0][1].pad_0x28 * dVar1 - dVar2 * dVar28;
      dVar20 = (double)local_30[0][1].field_0x18;
      dVar22 = (double)local_30[0]->field_0x48;
      local_20 = dVar21 * dVar22;
      dVar20 = ((((dVar21 * (double)local_30[0]->field_0x58 -
                  dVar25 * (double)local_30[0][1].field_0x8) + dVar20 * dVar26) *
                 (double)local_30[0]->field_0x8 -
                ((local_20 - (double)local_30[0][1].field_0x8 * dVar27) + dVar20 * dVar24) *
                (double)local_30[0]->field_0x18) +
               ((dVar25 * dVar22 - (double)local_30[0]->field_0x58 * dVar27) + dVar20 * dVar28) *
               *(double *)local_30[0]->pad_0x28) -
               ((dVar22 * dVar26 - (double)local_30[0]->field_0x58 * dVar24) +
               (double)local_30[0][1].field_0x8 * dVar28) *
               *(double *)(local_30[0]->pad_0x28 + 0x10);
    }
    *(double *)(param_2 + 8) = dVar20;
    break;
  case 0x11:
    dVar20 = 0.0;
    if (pCVar12 != (CParse *)0x0) {
      pdVar6 = (double *)&local_30[1]->field_0x8;
      pCVar10 = pCVar12;
      do {
        dVar22 = *(double *)((int)pdVar6 + ((int)local_30[0] - (int)local_30[1])) - *pdVar6;
        pdVar6 = pdVar6 + 2;
        dVar20 = dVar20 + dVar22 * dVar22;
        pCVar10 = (CParse *)((int)&pCVar10[-1].field_0x58 + 7);
      } while (pCVar10 != (CParse *)0x0);
    }
    goto LAB_10136251;
  case 0x12:
    dVar20 = 0.0;
    *(undefined8 *)(param_2 + 8) = 0;
    if (pCVar12 != (CParse *)0x0) {
      pCVar10 = (CParse *)&local_30[1]->field_0x8;
      pCVar5 = pCVar12;
      do {
        pdVar6 = (double *)((int)pCVar10 + ((int)local_30[0] - (int)local_30[1]));
        dVar22 = *(double *)pCVar10;
        pCVar10 = (CParse *)((int)pCVar10 + 0x10);
        dVar20 = dVar20 + *pdVar6 * dVar22;
        pCVar5 = (CParse *)((int)&pCVar5[-1].field_0x58 + 7);
      } while (pCVar5 != (CParse *)0x0);
LAB_10136298:
      *(double *)(param_2 + 8) = dVar20;
    }
    break;
  case 0x13:
    *(undefined8 *)(param_2 + 8) = 0x3ff0000000000000;
    *(double *)(param_2 + 0x18) = (double)local_30[0]->field_0x18 * (double)local_30[1]->field_0x18;
    *(undefined8 *)(param_2 + 0x28) = *(undefined8 *)local_30[0]->pad_0x28;
    dVar20 = *(double *)(local_30[1]->pad_0x28 + 0x10);
    this = local_30[1];
    goto LAB_101362d5;
  case 0x14:
    if (pCVar12 != (CParse *)0x0) {
      p_Var4 = param_2 + 8;
      iVar7 = (int)local_30[0] - (int)param_2;
      do {
        uVar19 = *(undefined8 *)(p_Var4 + iVar7);
        __libm_sse2_exp_precise();
        *(undefined8 *)p_Var4 = uVar19;
        p_Var4 = p_Var4 + 0x10;
        local_68 = (CParse *)((int)&local_68[-1].field_0x58 + 7);
        pCVar10 = extraout_ECX_05;
      } while (local_68 != (CParse *)0x0);
    }
    break;
  case 0x15:
    if (pCVar12 != (CParse *)0x0) {
      p_Var4 = param_2 + 8;
      do {
        uVar19 = 0x4000000000000000;
        __libm_sse2_pow_precise();
        *(undefined8 *)p_Var4 = uVar19;
        p_Var4 = p_Var4 + 0x10;
        local_68 = (CParse *)((int)&local_68[-1].field_0x58 + 7);
        pCVar10 = extraout_ECX_06;
      } while (local_68 != (CParse *)0x0);
    }
    break;
  case 0x16:
    dVar20 = 0.0;
    if (pCVar12 != (CParse *)0x0) {
      pdVar6 = (double *)(local_28 + 8);
      pCVar10 = pCVar12;
      do {
        pdVar14 = (double *)(((int)local_30[1] - local_28) + (int)pdVar6);
        dVar22 = *pdVar6;
        pdVar6 = pdVar6 + 2;
        dVar20 = dVar20 + *pdVar14 * dVar22;
        pCVar10 = (CParse *)((int)&pCVar10[-1].field_0x58 + 7);
      } while (pCVar10 != (CParse *)0x0);
      pCVar10 = (CParse *)&local_30[0]->field_0x8;
      pCVar5 = pCVar12;
      do {
        uVar18 = *(ulonglong *)pCVar10;
        if (0.0 <= dVar20) {
          uVar18 = uVar18 ^ 0x8000000000000000;
        }
        *(ulonglong *)((int)pCVar10 + ((int)param_2 - (int)local_30[0])) = uVar18;
        pCVar10 = (CParse *)((int)pCVar10 + 0x10);
        pCVar5 = (CParse *)((int)&pCVar5[-1].field_0x58 + 7);
      } while (pCVar5 != (CParse *)0x0);
    }
    break;
  case 0x17:
    if (pCVar12 != (CParse *)0x0) {
      p_Var4 = param_2 + 8;
      iVar7 = (int)local_30[0] - (int)param_2;
      do {
        pCVar10 = (CParse *)((ulonglong)*(undefined8 *)(p_Var4 + iVar7) >> 0x20);
        fVar16 = (float10)floor();
        *(double *)p_Var4 = (double)fVar16;
        p_Var4 = p_Var4 + 0x10;
        local_68 = (CParse *)((int)&local_68[-1].field_0x58 + 7);
      } while (local_68 != (CParse *)0x0);
    }
    break;
  case 0x18:
    if (pCVar12 != (CParse *)0x0) {
      puVar13 = &local_30[1]->field_0x8;
      iVar7 = (int)param_2 - (int)local_30[1];
      do {
        fVar16 = (float10)__CIfmod();
        *(double *)(iVar7 + (int)puVar13) = (double)fVar16;
        puVar13 = puVar13 + 2;
        local_68 = (CParse *)((int)&local_68[-1].field_0x58 + 7);
        pCVar10 = extraout_ECX_07;
      } while (local_68 != (CParse *)0x0);
    }
    break;
  case 0x19:
    if (pCVar12 != (CParse *)0x0) {
      p_Var4 = param_2 + 8;
      pdVar6 = (double *)&local_30[0]->field_0x8;
      do {
        dVar20 = *pdVar6;
        iVar7 = __finite(dVar20);
        pCVar10 = (CParse *)((ulonglong)dVar20 >> 0x20);
        if (iVar7 == 0) {
          dVar20 = 0.0;
        }
        else {
          dVar22 = *pdVar6;
          local_20 = dVar22;
          fVar16 = (float10)floor();
          dVar20 = local_20 - (double)fVar16;
          pCVar10 = (CParse *)((ulonglong)dVar22 >> 0x20);
        }
        *(double *)p_Var4 = dVar20;
        pdVar6 = pdVar6 + 2;
        p_Var4 = p_Var4 + 0x10;
        local_68 = (CParse *)((int)&local_68[-1].field_0x58 + 7);
      } while (local_68 != (CParse *)0x0);
    }
    break;
  case 0x1b:
    if (pCVar12 != (CParse *)0x0) {
      p_Var4 = param_2 + 8;
      pCVar5 = pCVar12;
      do {
        *(undefined8 *)p_Var4 = 0;
        p_Var4 = p_Var4 + 0x10;
        pCVar5 = (CParse *)((int)&pCVar5[-1].field_0x58 + 7);
        pCVar10 = (CParse *)0x10;
      } while (pCVar5 != (CParse *)0x0);
    }
    break;
  case 0x1c:
    if (pCVar12 != (CParse *)0x0) {
      p_Var4 = param_2 + 8;
      iVar7 = (int)local_30[0] - (int)param_2;
      do {
        dVar20 = *(double *)(p_Var4 + iVar7);
        iVar11 = __finite(dVar20);
        if (iVar11 == 0) {
          uVar19 = 0;
        }
        else {
          uVar19 = 0x3ff0000000000000;
        }
        *(undefined8 *)p_Var4 = uVar19;
        p_Var4 = p_Var4 + 0x10;
        local_68 = (CParse *)((int)&local_68[-1].field_0x58 + 7);
        pCVar10 = (CParse *)((ulonglong)dVar20 >> 0x20);
      } while (local_68 != (CParse *)0x0);
    }
    break;
  case 0x1d:
    if (pCVar12 != (CParse *)0x0) {
      p_Var4 = param_2 + 8;
      iVar7 = (int)local_30[0] - (int)param_2;
      do {
        dVar20 = *(double *)(p_Var4 + iVar7);
        iVar11 = __finite(dVar20);
        if (iVar11 == 0) {
          uVar19 = 0x3ff0000000000000;
        }
        else {
          uVar19 = 0;
        }
        *(undefined8 *)p_Var4 = uVar19;
        p_Var4 = p_Var4 + 0x10;
        local_68 = (CParse *)((int)&local_68[-1].field_0x58 + 7);
        pCVar10 = (CParse *)((ulonglong)dVar20 >> 0x20);
      } while (local_68 != (CParse *)0x0);
    }
    break;
  case 0x1e:
    if (pCVar12 != (CParse *)0x0) {
      p_Var4 = param_2 + 8;
      iVar7 = (int)local_30[0] - (int)param_2;
      do {
        dVar20 = *(double *)(p_Var4 + iVar7);
        iVar11 = __isnan(dVar20);
        if (iVar11 == 0) {
          uVar19 = 0;
        }
        else {
          uVar19 = 0x3ff0000000000000;
        }
        *(undefined8 *)p_Var4 = uVar19;
        p_Var4 = p_Var4 + 0x10;
        local_68 = (CParse *)((int)&local_68[-1].field_0x58 + 7);
        pCVar10 = (CParse *)((ulonglong)dVar20 >> 0x20);
      } while (local_68 != (CParse *)0x0);
    }
    break;
  case 0x1f:
    if (pCVar12 != (CParse *)0x0) {
      pdVar6 = (double *)&local_30[0]->field_0x8;
      iVar7 = (int)param_2 - (int)local_30[0];
      do {
        dVar20 = 2.0;
        __libm_sse2_pow_precise();
        *(double *)((int)pdVar6 + iVar7) = dVar20 * *pdVar6;
        pdVar6 = pdVar6 + 2;
        local_68 = (CParse *)((int)&local_68[-1].field_0x58 + 7);
        pCVar10 = extraout_ECX_08;
      } while (local_68 != (CParse *)0x0);
    }
    break;
  case 0x20:
    dVar20 = 0.0;
    if (pCVar12 != (CParse *)0x0) {
      pdVar6 = (double *)&local_30[0]->field_0x8;
      pCVar10 = pCVar12;
      do {
        dVar22 = *pdVar6;
        pdVar6 = pdVar6 + 2;
        dVar20 = dVar20 + dVar22 * dVar22;
        pCVar10 = (CParse *)((int)&pCVar10[-1].field_0x58 + 7);
      } while (pCVar10 != (CParse *)0x0);
    }
LAB_10136251:
    __libm_sse2_sqrt_precise();
    *(double *)(param_2 + 8) = dVar20;
    pCVar10 = extraout_ECX_04;
    break;
  case 0x21:
    if (pCVar12 != (CParse *)0x0) {
      pCVar10 = (CParse *)&local_30[0]->field_0x8;
      do {
        *(double *)((int)pCVar10 + ((int)param_2 - (int)local_30[0])) =
             (*(double *)((int)pCVar10 + ((int)local_30[1] - (int)local_30[0])) - *(double *)pCVar10
             ) * *(double *)((local_28 - (int)local_30[0]) + (int)pCVar10) + *(double *)pCVar10;
        pCVar10 = (CParse *)((int)pCVar10 + 0x10);
        local_68 = (CParse *)((int)&local_68[-1].field_0x58 + 7);
      } while (local_68 != (CParse *)0x0);
    }
    break;
  case 0x22:
    *(undefined8 *)(param_2 + 8) = 0x3ff0000000000000;
    *(undefined8 *)(param_2 + 0x18) = 0;
    *(undefined8 *)(param_2 + 0x28) = 0;
    *(undefined8 *)(param_2 + 0x38) = 0x3ff0000000000000;
    if (0.0 < (double)local_30[0]->field_0x8) {
      *(undefined8 *)(param_2 + 0x18) = local_30[0]->field_0x8;
      dVar20 = (double)local_30[1]->field_0x8;
      if (0.0 < dVar20) {
        __libm_sse2_pow_precise();
        *(double *)(param_2 + 0x28) = dVar20;
        pCVar10 = extraout_ECX_09;
      }
    }
    break;
  case 0x23:
    if (pCVar12 != (CParse *)0x0) {
      iVar7 = (int)param_2 - (int)local_30[0];
      pdVar6 = (double *)&local_30[0]->field_0x8;
      do {
        if (*pdVar6 <= 0.0) {
          Error(this,(D3DXTOKEN *)this,(uint)(param_1 + 0x30),(char *)0xbd8);
        }
        dVar20 = *pdVar6;
        __libm_sse2_log_precise();
        *(double *)((int)pdVar6 + iVar7) = dVar20;
        pdVar6 = pdVar6 + 2;
        local_68 = (CParse *)((int)&local_68[-1].field_0x58 + 7);
      } while (local_68 != (CParse *)0x0);
    }
    break;
  case 0x24:
    if (pCVar12 != (CParse *)0x0) {
      dVar20 = 10.0;
      __libm_sse2_log_precise();
      iVar7 = (int)param_2 - (int)local_30[0];
      local_54 = (CParse *)&local_30[0]->field_0x8;
      local_20 = dVar20;
      do {
        if (*(double *)local_54->pad_0x0 <= 0.0) {
          Error(local_54,(D3DXTOKEN *)this,(uint)(param_1 + 0x30),(char *)0xbd8);
        }
        dVar20 = *(double *)local_54->pad_0x0;
        __libm_sse2_log_precise();
        *(double *)((int)local_54 + iVar7) = dVar20 / local_20;
        local_54 = (CParse *)&local_54->field_0x10;
        local_68 = (CParse *)((int)&local_68[-1].field_0x58 + 7);
        pCVar10 = local_54;
      } while (local_68 != (CParse *)0x0);
    }
    break;
  case 0x25:
    if (pCVar12 != (CParse *)0x0) {
      dVar20 = 2.0;
      __libm_sse2_log_precise();
      iVar7 = (int)param_2 - (int)local_30[0];
      local_54 = (CParse *)&local_30[0]->field_0x8;
      local_20 = dVar20;
      do {
        if (*(double *)local_54->pad_0x0 <= 0.0) {
          Error(local_54,(D3DXTOKEN *)this,(uint)(param_1 + 0x30),(char *)0xbd8);
        }
        dVar20 = *(double *)local_54->pad_0x0;
        __libm_sse2_log_precise();
        *(double *)(iVar7 + (int)local_54) = dVar20 / local_20;
        local_54 = (CParse *)&local_54->field_0x10;
        local_68 = (CParse *)((int)&local_68[-1].field_0x58 + 7);
        pCVar10 = local_54;
      } while (local_68 != (CParse *)0x0);
    }
    break;
  case 0x26:
    if (pCVar12 != (CParse *)0x0) {
      pCVar10 = (CParse *)&local_30[1]->field_0x8;
      pCVar5 = pCVar12;
      do {
        dVar20 = *(double *)(((int)local_30[0] - (int)local_30[1]) + (int)pCVar10);
        if (dVar20 <= *(double *)pCVar10) {
          dVar20 = *(double *)pCVar10;
        }
        *(double *)(((int)param_2 - (int)local_30[1]) + (int)pCVar10) = dVar20;
        pCVar10 = (CParse *)((int)pCVar10 + 0x10);
        pCVar5 = (CParse *)((int)&pCVar5[-1].field_0x58 + 7);
      } while (pCVar5 != (CParse *)0x0);
    }
    break;
  case 0x27:
    if (pCVar12 != (CParse *)0x0) {
      pCVar10 = (CParse *)&local_30[1]->field_0x8;
      pCVar5 = pCVar12;
      do {
        dVar20 = *(double *)(((int)local_30[0] - (int)local_30[1]) + (int)pCVar10);
        if (*(double *)pCVar10 <= dVar20) {
          dVar20 = *(double *)pCVar10;
        }
        *(double *)(((int)param_2 - (int)local_30[1]) + (int)pCVar10) = dVar20;
        pCVar10 = (CParse *)((int)pCVar10 + 0x10);
        pCVar5 = (CParse *)((int)&pCVar5[-1].field_0x58 + 7);
      } while (pCVar5 != (CParse *)0x0);
    }
    break;
  case 0x29:
  case 0x2a:
  case 0x2b:
    if (pCVar12 != (CParse *)0x0) {
      p_Var4 = param_2 + 8;
      pCVar5 = pCVar12;
      do {
        *(double *)p_Var4 =
             *(double *)(p_Var4 + (int)((CParse *)((int)local_30[1] - (int)param_2))->pad_0x0) *
             (double)local_30[0]->field_0x8;
        p_Var4 = p_Var4 + 0x10;
        pCVar5 = (CParse *)((int)&pCVar5[-1].field_0x58 + 7);
        pCVar10 = (CParse *)((int)local_30[1] - (int)param_2);
      } while (pCVar5 != (CParse *)0x0);
    }
    break;
  case 0x2c:
  case 0x2f:
    if (pCVar12 != (CParse *)0x0) {
      p_Var4 = param_2 + 8;
      pCVar5 = pCVar12;
      do {
        *(double *)p_Var4 =
             *(double *)(p_Var4 + ((int)local_30[0] - (int)param_2)) *
             (double)local_30[1]->field_0x8;
        p_Var4 = p_Var4 + 0x10;
        pCVar5 = (CParse *)((int)&pCVar5[-1].field_0x58 + 7);
        pCVar10 = (CParse *)((int)local_30[0] - (int)param_2);
      } while (pCVar5 != (CParse *)0x0);
    }
    break;
  case 0x2d:
  case 0x2e:
  case 0x30:
  case 0x31:
    local_48 = *(int *)((int)local_20 + 0x14);
    iVar7 = *(int *)((int)local_20 + 0x18);
    if (*(int *)(*(int *)(local_20._4_4_ + 0x10) + 0x10) == 1) {
      iVar11 = *(int *)(local_20._4_4_ + 0x18);
      pCVar10 = *(CParse **)(local_20._4_4_ + 0x14);
    }
    else {
      iVar11 = *(int *)(local_20._4_4_ + 0x14);
      pCVar10 = *(CParse **)(local_20._4_4_ + 0x18);
    }
    if ((iVar7 == iVar11) && ((CParse *)((int)pCVar10 * local_48) == pCVar12)) {
      if (local_48 != 0) {
        local_20 = (double)CONCAT44(local_20._4_4_,iVar7 * 0x10);
        local_40 = (double *)&local_30[0]->field_0x8;
        local_44 = param_2 + 8;
        do {
          if (pCVar10 != (CParse *)0x0) {
            local_54 = (CParse *)&local_30[1]->field_0x8;
            p_Var4 = local_44;
            local_3c = pCVar10;
            do {
              dVar20 = 0.0;
              if (iVar7 != 0) {
                pCVar5 = local_54;
                pdVar6 = local_40;
                local_38 = iVar7;
                do {
                  dVar22 = *(double *)pCVar5;
                  pCVar5 = (CParse *)((int)pCVar5 + (int)pCVar10 * 2 * 8);
                  dVar24 = *pdVar6;
                  pdVar6 = pdVar6 + 2;
                  local_38 = local_38 + -1;
                  dVar20 = dVar20 + dVar22 * dVar24;
                } while (local_38 != 0);
              }
              local_54 = (CParse *)((int)local_54 + 0x10);
              *(double *)p_Var4 = dVar20;
              p_Var4 = p_Var4 + 0x10;
              local_3c = (CParse *)((int)&local_3c[-1].field_0x58 + 7);
            } while (local_3c != (CParse *)0x0);
          }
          local_40 = local_40 + iVar7 * 2;
          local_44 = local_44 + (int)pCVar10 * 0x10;
          local_48 = local_48 + -1;
        } while (local_48 != 0);
      }
      break;
    }
    goto switchD_10135b94_caseD_9;
  case 0x33:
    dVar22 = 0.0;
    dVar20 = 0.0;
    pCVar10 = local_30[0];
    if (pCVar12 != (CParse *)0x0) {
      pdVar6 = (double *)&local_30[0]->field_0x8;
      pCVar10 = pCVar12;
      do {
        dVar24 = *pdVar6;
        pdVar6 = pdVar6 + 2;
        dVar20 = dVar20 + dVar24 * dVar24;
        pCVar10 = (CParse *)((int)&pCVar10[-1].field_0x58 + 7);
      } while (pCVar10 != (CParse *)0x0);
      if (dVar20 == 0.0) {
        pCVar10 = local_30[0];
        if (pCVar12 == (CParse *)0x0) break;
      }
      else {
        __libm_sse2_sqrt_precise();
        dVar22 = 1.0 / dVar20;
      }
      p_Var4 = param_2 + 8;
      pCVar5 = pCVar12;
      do {
        *(double *)p_Var4 = dVar22 * *(double *)(p_Var4 + ((int)local_30[0] - (int)param_2));
        p_Var4 = p_Var4 + 0x10;
        pCVar5 = (CParse *)((int)&pCVar5[-1].field_0x58 + 7);
        pCVar10 = (CParse *)((int)local_30[0] - (int)param_2);
      } while (pCVar5 != (CParse *)0x0);
    }
    break;
  case 0x34:
    if (pCVar12 != (CParse *)0x0) {
      iVar7 = (int)param_2 - (int)local_30[1];
      local_54 = (CParse *)&local_30[1]->field_0x8;
      local_20 = (double)CONCAT44(local_20._4_4_,(int)local_30[0] - (int)local_30[1]);
      do {
        uVar19 = *(undefined8 *)((int)local_54 + (int)local_20);
        __libm_sse2_pow_precise();
        *(undefined8 *)(iVar7 + (int)local_54) = uVar19;
        iVar11 = __fpclass();
        if ((iVar11 == 1) || (iVar11 == 2)) {
          Error((CParse *)((ulonglong)uVar19 >> 0x20),(D3DXTOKEN *)this,(uint)(param_1 + 0x30),
                (char *)0xbd8);
        }
        local_54 = (CParse *)((int)local_54 + 0x10);
        local_50 = (CParse *)((int)&local_50[-1].field_0x58 + 7);
        pCVar10 = local_54;
      } while (local_50 != (CParse *)0x0);
    }
    break;
  case 0x35:
    if (pCVar12 != (CParse *)0x0) {
      p_Var4 = param_2 + 8;
      pCVar5 = pCVar12;
      do {
        *(double *)p_Var4 =
             *(double *)(p_Var4 + ((int)local_30[0] - (int)param_2)) * 0.017453293005625408;
        p_Var4 = p_Var4 + 0x10;
        pCVar5 = (CParse *)((int)&pCVar5[-1].field_0x58 + 7);
        pCVar10 = (CParse *)((int)local_30[0] - (int)param_2);
      } while (pCVar5 != (CParse *)0x0);
    }
    break;
  case 0x36:
    dVar20 = 0.0;
    if (pCVar12 != (CParse *)0x0) {
      local_20 = (double)CONCAT44(local_20._4_4_,(int)local_30[0] - (int)local_30[1]);
      pdVar6 = (double *)&local_30[1]->field_0x8;
      do {
        pdVar14 = (double *)(((int)local_30[0] - (int)local_30[1]) + (int)pdVar6);
        dVar22 = *pdVar6;
        pdVar6 = pdVar6 + 2;
        local_50 = (CParse *)((int)&local_50[-1].field_0x58 + 7);
        dVar20 = dVar20 + *pdVar14 * dVar22;
      } while (local_50 != (CParse *)0x0);
      pdVar6 = (double *)&local_30[1]->field_0x8;
      pCVar10 = pCVar12;
      do {
        *(double *)((int)pdVar6 + ((int)param_2 - (int)local_30[1])) =
             *(double *)((int)pdVar6 + ((int)local_30[0] - (int)local_30[1])) -
             (dVar20 + dVar20) * *pdVar6;
        pdVar6 = pdVar6 + 2;
        pCVar10 = (CParse *)((int)&pCVar10[-1].field_0x58 + 7);
      } while (pCVar10 != (CParse *)0x0);
      pCVar10 = (CParse *)0x0;
    }
    break;
  case 0x37:
    dVar22 = 0.0;
    local_20 = 0.0;
    dVar20 = *(double *)(local_28 + 8);
    if (pCVar12 != (CParse *)0x0) {
      pdVar6 = (double *)&local_30[1]->field_0x8;
      this = (CParse *)((int)local_30[0] - (int)local_30[1]);
      do {
        pdVar14 = (double *)((int)pdVar6 + (int)this);
        dVar24 = *pdVar6;
        pdVar6 = pdVar6 + 2;
        local_50 = (CParse *)((int)&local_50[-1].field_0x58 + 7);
        dVar22 = dVar22 + *pdVar14 * dVar24;
      } while (local_50 != (CParse *)0x0);
      local_20 = dVar22;
    }
    dVar22 = 1.0 - (1.0 - local_20 * local_20) * dVar20 * dVar20;
    if (0.0 <= dVar22) {
      uVar17 = SUB84(dVar22,0);
      uVar23 = (undefined4)((ulonglong)dVar22 >> 0x20);
      __libm_sse2_sqrt_precise();
      pCVar10 = extraout_ECX_10;
      if (pCVar12 != (CParse *)0x0) {
        pdVar6 = (double *)&pCVar5->field_0x8;
        pCVar10 = (CParse *)((int)local_30[0] - (int)pCVar5);
        local_50 = pCVar12;
        do {
          *(double *)((int)pdVar6 + ((int)param_2 - (int)local_30[1])) =
               dVar20 * *(double *)((int)pdVar6 + (int)pCVar10) -
               ((double)CONCAT44(uVar23,uVar17) + local_20 * dVar20) * *pdVar6;
          pdVar6 = pdVar6 + 2;
          local_50 = (CParse *)((int)&local_50[-1].field_0x58 + 7);
        } while (local_50 != (CParse *)0x0);
      }
    }
    else {
      pCVar10 = this;
      if (pCVar12 != (CParse *)0x0) {
        p_Var4 = param_2 + 8;
        pCVar5 = pCVar12;
        do {
          *(undefined8 *)p_Var4 = 0;
          p_Var4 = p_Var4 + 0x10;
          pCVar5 = (CParse *)((int)&pCVar5[-1].field_0x58 + 7);
          pCVar10 = (CParse *)0x10;
        } while (pCVar5 != (CParse *)0x0);
      }
    }
    break;
  case 0x38:
    if (pCVar12 != (CParse *)0x0) {
      p_Var4 = param_2 + 8;
      iVar7 = (int)local_30[0] - (int)param_2;
      do {
        dVar20 = *(double *)(p_Var4 + iVar7) + 0.5;
        local_20 = dVar20;
        fVar16 = (float10)floor();
        *(double *)p_Var4 = (double)fVar16;
        p_Var4 = p_Var4 + 0x10;
        local_50 = (CParse *)((int)&local_50[-1].field_0x58 + 7);
        pCVar10 = (CParse *)((ulonglong)dVar20 >> 0x20);
      } while (local_50 != (CParse *)0x0);
    }
    break;
  case 0x39:
    if (pCVar12 != (CParse *)0x0) {
      local_20 = (double)CONCAT44(local_20._4_4_,(int)param_2 - (int)local_30[0]);
      pdVar6 = (double *)&local_30[0]->field_0x8;
      do {
        pCVar5 = this;
        if (*pdVar6 <= 0.0 && *pdVar6 != 0.0) {
          Error(this,(D3DXTOKEN *)this,(uint)(param_1 + 0x30),(char *)0xbd7);
          pCVar5 = extraout_ECX_11;
        }
        if (*pdVar6 == 0.0) {
          Error(pCVar5,(D3DXTOKEN *)this,(uint)(param_1 + 0x30),(char *)0xbd9);
        }
        dVar20 = *pdVar6;
        __libm_sse2_sqrt_precise();
        *(double *)((int)pdVar6 + (int)local_20) = 1.0 / dVar20;
        pdVar6 = pdVar6 + 2;
        local_50 = (CParse *)((int)&local_50[-1].field_0x58 + 7);
      } while (local_50 != (CParse *)0x0);
    }
    break;
  case 0x3a:
    if (pCVar12 != (CParse *)0x0) {
      p_Var4 = param_2 + 8;
      pdVar6 = (double *)&local_30[0]->field_0x8;
      pCVar10 = pCVar12;
      do {
        dVar20 = *pdVar6;
        if (0.0 <= dVar20) {
          if (1.0 < dVar20) {
            dVar20 = 1.0;
          }
        }
        else {
          dVar20 = 0.0;
        }
        *(double *)p_Var4 = dVar20;
        pdVar6 = pdVar6 + 2;
        p_Var4 = p_Var4 + 0x10;
        pCVar10 = (CParse *)((int)&pCVar10[-1].field_0x58 + 7);
      } while (pCVar10 != (CParse *)0x0);
      pCVar10 = (CParse *)0x0;
    }
    break;
  case 0x3b:
    if (pCVar12 != (CParse *)0x0) {
      p_Var4 = param_2 + 8;
      pCVar5 = pCVar12;
      do {
        if (0.0 <= *(double *)(p_Var4 + (int)((CParse *)((int)local_30[0] - (int)param_2))->pad_0x0)
           ) {
          if (*(double *)(p_Var4 + (int)((CParse *)((int)local_30[0] - (int)param_2))->pad_0x0) <=
              0.0) {
            *(undefined8 *)p_Var4 = 0;
          }
          else {
            *(undefined8 *)p_Var4 = 0x3ff0000000000000;
          }
        }
        else {
          *(undefined8 *)p_Var4 = 0xbff0000000000000;
        }
        p_Var4 = p_Var4 + 0x10;
        pCVar5 = (CParse *)((int)&pCVar5[-1].field_0x58 + 7);
        pCVar10 = (CParse *)((int)local_30[0] - (int)param_2);
      } while (pCVar5 != (CParse *)0x0);
    }
    break;
  case 0x3c:
    if (pCVar12 != (CParse *)0x0) {
      p_Var4 = param_2 + 8;
      iVar7 = (int)local_30[0] - (int)param_2;
      local_20 = (double)CONCAT44(local_20._4_4_,iVar7);
      do {
        uVar19 = *(undefined8 *)(p_Var4 + iVar7);
        __o__libm_sse2_sin_precise();
        *(undefined8 *)p_Var4 = uVar19;
        p_Var4 = p_Var4 + 0x10;
        local_50 = (CParse *)((int)&local_50[-1].field_0x58 + 7);
        pCVar10 = extraout_ECX_12;
      } while (local_50 != (CParse *)0x0);
    }
    break;
  case 0x3e:
    if (pCVar12 != (CParse *)0x0) {
      p_Var4 = param_2 + 8;
      local_20 = (double)CONCAT44(local_20._4_4_,(int)local_30[0] - (int)param_2);
      do {
        fVar16 = (float10)__CIsinh();
        *(double *)p_Var4 = (double)fVar16;
        p_Var4 = p_Var4 + 0x10;
        local_50 = (CParse *)((int)&local_50[-1].field_0x58 + 7);
        pCVar10 = extraout_ECX_13;
      } while (local_50 != (CParse *)0x0);
    }
    break;
  case 0x3f:
    if (pCVar12 != (CParse *)0x0) {
      pCVar10 = (CParse *)0x0;
      pdVar14 = (double *)&local_30[0]->field_0x8;
      pdVar6 = (double *)(local_28 + 8);
      local_20 = (double)CONCAT44(local_20._4_4_,local_30[1]);
      do {
        dVar20 = *pdVar6;
        dVar22 = *pdVar14;
        if (dVar22 <= dVar20) {
          dVar24 = *(double *)((int)local_30[1]->pad_0x0 + (int)pCVar10 + 8);
          if (dVar20 < dVar24) {
            dVar22 = (dVar20 - dVar22) / (dVar24 - dVar22);
            dVar20 = dVar22 * dVar22 * dVar22;
            dVar20 = dVar22 * dVar22 * 3.0 - (dVar20 + dVar20);
          }
          else {
            dVar20 = 1.0;
          }
        }
        else {
          dVar20 = 0.0;
        }
        *(double *)(param_2 + (int)pCVar10 + 8) = dVar20;
        pdVar6 = pdVar6 + 2;
        pCVar10 = (CParse *)((int)pCVar10 + 0x10);
        pdVar14 = pdVar14 + 2;
        local_50 = (CParse *)((int)&local_50[-1].field_0x58 + 7);
      } while (local_50 != (CParse *)0x0);
    }
    break;
  case 0x40:
    if (pCVar12 != (CParse *)0x0) {
      local_20 = (double)CONCAT44(local_20._4_4_,(int)param_2 - (int)local_30[0]);
      pdVar6 = (double *)&local_30[0]->field_0x8;
      do {
        if (*pdVar6 <= 0.0 && *pdVar6 != 0.0) {
          Error(this,(D3DXTOKEN *)this,(uint)(param_1 + 0x30),(char *)0xbd7);
        }
        dVar20 = *pdVar6;
        __libm_sse2_sqrt_precise();
        *(double *)((int)pdVar6 + (int)local_20) = dVar20;
        pdVar6 = pdVar6 + 2;
        local_50 = (CParse *)((int)&local_50[-1].field_0x58 + 7);
      } while (local_50 != (CParse *)0x0);
    }
    break;
  case 0x41:
    if (pCVar12 != (CParse *)0x0) {
      pCVar10 = (CParse *)&local_30[0]->field_0x8;
      pCVar5 = pCVar12;
      do {
        if (*(double *)((int)pCVar10 + ((int)local_30[1] - (int)local_30[0])) < *(double *)pCVar10)
        {
          uVar19 = 0;
        }
        else {
          uVar19 = 0x3ff0000000000000;
        }
        *(undefined8 *)((int)pCVar10 + ((int)param_2 - (int)local_30[0])) = uVar19;
        pCVar10 = (CParse *)((int)pCVar10 + 0x10);
        pCVar5 = (CParse *)((int)&pCVar5[-1].field_0x58 + 7);
      } while (pCVar5 != (CParse *)0x0);
    }
    break;
  case 0x42:
    if (pCVar12 != (CParse *)0x0) {
      p_Var4 = param_2 + 8;
      iVar7 = (int)local_30[0] - (int)param_2;
      local_20 = (double)CONCAT44(local_20._4_4_,iVar7);
      do {
        uVar19 = *(undefined8 *)(p_Var4 + iVar7);
        __o__libm_sse2_tan_precise();
        *(undefined8 *)p_Var4 = uVar19;
        p_Var4 = p_Var4 + 0x10;
        local_50 = (CParse *)((int)&local_50[-1].field_0x58 + 7);
        pCVar10 = extraout_ECX_14;
      } while (local_50 != (CParse *)0x0);
    }
    break;
  case 0x43:
    if (pCVar12 != (CParse *)0x0) {
      p_Var4 = param_2 + 8;
      local_20 = (double)CONCAT44(local_20._4_4_,(int)local_30[0] - (int)param_2);
      do {
        fVar16 = (float10)__CItanh();
        *(double *)p_Var4 = (double)fVar16;
        p_Var4 = p_Var4 + 0x10;
        local_50 = (CParse *)((int)&local_50[-1].field_0x58 + 7);
        pCVar10 = extraout_ECX_15;
      } while (local_50 != (CParse *)0x0);
    }
    break;
  case 0x58:
    if (*(int *)((int)local_20 + 0x18) != 0) {
      pCVar10 = *(CParse **)((int)local_20 + 0x14);
      uVar15 = 0;
      do {
        local_54 = (CParse *)0x0;
        if (pCVar10 != (CParse *)0x0) {
          do {
            iVar11 = *(int *)((int)local_20 + 0x18) * (int)local_54;
            iVar7 = *(int *)(param_1 + 0x18) * uVar15 + (int)local_54;
            local_54 = (CParse *)((int)local_54 + 1);
            *(double *)(param_2 + iVar7 * 0x10 + 8) =
                 *(double *)((int)local_30[0]->pad_0x0 + ((iVar11 + uVar15) * 2 + 1) * 8);
          } while (local_54 < *(uint *)((int)local_20 + 0x14));
          pCVar10 = *(CParse **)((int)local_20 + 0x14);
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < *(uint *)((int)local_20 + 0x18));
    }
    break;
  case 0x59:
    *(double *)(param_2 + 8) = *(double *)local_30[0]->pad_0x28 * 255.001953125;
    *(double *)(param_2 + 0x18) = (double)local_30[0]->field_0x18 * 255.001953125;
    *(double *)(param_2 + 0x28) = (double)local_30[0]->field_0x8 * 255.001953125;
    dVar20 = *(double *)(local_30[0]->pad_0x28 + 0x10) * 255.001953125;
LAB_101362d5:
    *(double *)(param_2 + 0x38) = dVar20;
    pCVar10 = this;
  }
  do {
    iVar8 = *(int *)(iVar8 + 0xc);
    if (iVar8 == 0) {
      local_34 = (CParse *)0x0;
      if (pCVar12 == (CParse *)0x0) goto LAB_101371e0;
      goto LAB_101371ab;
    }
  } while (*(int *)(iVar8 + 8) == 0);
switchD_10135b94_caseD_9:
LAB_101371e0:
  uVar15 = 0;
  do {
    BasePrivate::Delete(local_30[uVar15]);
    uVar15 = uVar15 + 1;
  } while (uVar15 < 4);
LAB_101371fc:
  lVar9 = __security_check_cookie(local_c ^ (uint)(auStack_6a + -6));
  return lVar9;
  while( true ) {
    local_34 = (CParse *)((int)local_34->pad_0x0 + 1);
    pCVar10 = (CParse *)0x10;
    param_2 = param_2 + 0x10;
    if (pCVar12 <= local_34) break;
LAB_101371ab:
    lVar9 = CastToValue(pCVar10,param_2,(double)CONCAT44(unaff_ESI,unaff_EDI),in_stack_ffffff90);
    if (lVar9 < 0) break;
  }
  goto LAB_101371e0;
}

// ==========================================================================
// D3DXShader::CParse::EvalUint
// Address: 10137360   Size: 72 bytes
// Mangled: ?EvalUint@CParse@D3DXShader@@IAEJPAVCNode@2@PAI@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CParse::EvalUint(class D3DXShader::CNode *,unsigned int *)
    */

long __thiscall D3DXShader::CParse::EvalUint(CParse *this,CNode *param_1,uint *param_2)

{
  CParse *this_00;
  CNode *pCVar1;
  long lVar2;
  
  pCVar1 = Eval(this,param_1);
  if ((((pCVar1 == (CNode *)0x0) ||
       (this_00 = *(CParse **)(pCVar1 + 0x10), this_00 == (CParse *)0x0)) ||
      (*(int *)(this_00->pad_0x0 + 4) != 9)) || (*(int *)&this_00->field_0x10 != 0)) {
    lVar2 = -0x7fffbffb;
  }
  else {
    lVar2 = CastToUint(this_00,param_2,(_D3DXVALUE *)(*(int *)(*(int *)(pCVar1 + 0x20) + 8) + 0x10),
                       (D3DXTOKEN *)this_00);
    if (-1 < lVar2) {
      lVar2 = 0;
    }
  }
  return lVar2;
}

// ==========================================================================
// D3DXShader::CParse::Cast
// Address: 101373ae   Size: 418 bytes
// Mangled: ?Cast@CParse@D3DXShader@@IAEJPAU_D3DXVALUE@2@0PAUD3DXTOKEN@2@@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CParse::Cast(struct D3DXShader::_D3DXVALUE *,struct
   D3DXShader::_D3DXVALUE *,struct D3DXShader::D3DXTOKEN *) */

long __thiscall
D3DXShader::CParse::Cast(CParse *this,_D3DXVALUE *param_1,_D3DXVALUE *param_2,D3DXTOKEN *param_3)

{
  int iVar1;
  uint uVar2;
  double dVar3;
  longlong lVar4;
  
  iVar1 = *(int *)param_1;
  if (iVar1 == 0) {
    iVar1 = *(int *)param_2;
    if (((iVar1 != 0) && (iVar1 != 1)) && (iVar1 != 2)) {
      if (iVar1 == 3) {
        *(uint *)(param_1 + 8) = (uint)(*(double *)(param_2 + 8) != 0.0);
        return 0;
      }
      return -0x7fffbffb;
    }
LAB_1013753e:
    uVar2 = (uint)(*(int *)(param_2 + 8) != 0);
    goto LAB_10137546;
  }
  if (iVar1 == 1) {
    iVar1 = *(int *)param_2;
    if (iVar1 == 0) goto LAB_1013753e;
    if ((iVar1 != 1) && (iVar1 != 2)) {
      if (iVar1 != 3) {
        return -0x7fffbffb;
      }
      dVar3 = *(double *)(param_2 + 8);
      if (dVar3 < 0.0) {
        dVar3 = dVar3 - 1e-06;
      }
      else {
        dVar3 = dVar3 + 1e-06;
      }
      uVar2 = (uint)dVar3;
      goto LAB_10137546;
    }
  }
  else {
    if (iVar1 != 2) {
      if (iVar1 == 3) {
        iVar1 = *(int *)param_2;
        if (iVar1 == 0) {
          uVar2 = (uint)(*(int *)(param_2 + 8) != 0);
        }
        else {
          if (iVar1 != 1) {
            if (iVar1 == 2) {
              dVar3 = (double)*(int *)(param_2 + 8) +
                      (double)(&__xmm_41f00000000000000000000000000000)
                              [-(*(int *)(param_2 + 8) >> 0x1f)];
            }
            else {
              if (iVar1 != 3) {
                return -0x7fffbffb;
              }
              dVar3 = *(double *)(param_2 + 8);
            }
            goto LAB_1013743e;
          }
          uVar2 = *(uint *)(param_2 + 8);
        }
        dVar3 = (double)(int)uVar2;
LAB_1013743e:
        *(double *)(param_1 + 8) = dVar3;
        return 0;
      }
      if (iVar1 == 4) {
        if (*(int *)param_2 != 4) goto LAB_101373f3;
      }
      else {
        if (iVar1 != 5) {
          return -0x7fffbffb;
        }
LAB_101373f3:
        if (*(int *)param_2 != 4) {
          if (*(int *)param_2 == 5) {
            *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
            *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
            return 0;
          }
          return -0x7fffbffb;
        }
        *(undefined4 *)param_1 = 4;
      }
      uVar2 = *(uint *)(param_2 + 8);
      goto LAB_10137546;
    }
    iVar1 = *(int *)param_2;
    if (iVar1 == 0) goto LAB_1013753e;
    if ((iVar1 != 1) && (iVar1 != 2)) {
      if (iVar1 != 3) {
        return -0x7fffbffb;
      }
      lVar4 = __dtol3();
      uVar2 = (uint)lVar4;
      goto LAB_10137546;
    }
  }
  uVar2 = *(uint *)(param_2 + 8);
LAB_10137546:
  *(uint *)(param_1 + 8) = uVar2;
  return 0;
}

// ==========================================================================
// D3DXShader::CParse::CastToUint
// Address: 10137556   Size: 106 bytes
// Mangled: ?CastToUint@CParse@D3DXShader@@IAEJPAIPAU_D3DXVALUE@2@PAUD3DXTOKEN@2@@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CParse::CastToUint(unsigned int *,struct
   D3DXShader::_D3DXVALUE *,struct D3DXShader::D3DXTOKEN *) */

long __thiscall
D3DXShader::CParse::CastToUint(CParse *this,uint *param_1,_D3DXVALUE *param_2,D3DXTOKEN *param_3)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  
  iVar1 = *(int *)param_2;
  if (iVar1 == 0) {
    uVar2 = (uint)(*(int *)(param_2 + 8) != 0);
  }
  else {
    if ((iVar1 != 1) && (iVar1 != 2)) {
      if (iVar1 == 3) {
        lVar3 = __dtol3();
        *param_1 = (uint)lVar3;
        return 0;
      }
      return -0x7fffbffb;
    }
    uVar2 = *(uint *)(param_2 + 8);
  }
  *param_1 = uVar2;
  return 0;
}

// ==========================================================================
// D3DXShader::CParse::CastToFloat
// Address: 101375c6   Size: 112 bytes
// Mangled: ?CastToFloat@CParse@D3DXShader@@IAEJPANPAU_D3DXVALUE@2@PAUD3DXTOKEN@2@@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CParse::CastToFloat(double *,struct D3DXShader::_D3DXVALUE
   *,struct D3DXShader::D3DXTOKEN *) */

long __thiscall
D3DXShader::CParse::CastToFloat(CParse *this,double *param_1,_D3DXVALUE *param_2,D3DXTOKEN *param_3)

{
  int iVar1;
  double dVar2;
  
  iVar1 = *(int *)param_2;
  if (iVar1 == 0) {
    if (*(int *)(param_2 + 8) == 0) {
      dVar2 = 0.0;
    }
    else {
      dVar2 = 1.0;
    }
  }
  else if (iVar1 == 1) {
    dVar2 = (double)*(int *)(param_2 + 8);
  }
  else if (iVar1 == 2) {
    dVar2 = (double)*(int *)(param_2 + 8) +
            (double)(&__xmm_41f00000000000000000000000000000)[-(*(int *)(param_2 + 8) >> 0x1f)];
  }
  else {
    if (iVar1 != 3) {
      return -0x7fffbffb;
    }
    dVar2 = *(double *)(param_2 + 8);
  }
  *param_1 = dVar2;
  return 0;
}

// ==========================================================================
// D3DXShader::CParse::CastToValue
// Address: 1013763c   Size: 147 bytes
// Mangled: ?CastToValue@CParse@D3DXShader@@IAEJPAU_D3DXVALUE@2@NPAUD3DXTOKEN@2@@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CParse::CastToValue(struct D3DXShader::_D3DXVALUE
   *,double,struct D3DXShader::D3DXTOKEN *) */

long __thiscall
D3DXShader::CParse::CastToValue(CParse *this,_D3DXVALUE *param_1,double param_2,D3DXTOKEN *param_3)

{
  int iVar1;
  double in_XMM3_Qa;
  double dVar2;
  longlong lVar3;
  
  iVar1 = *(int *)param_1;
  if (iVar1 == 0) {
    *(uint *)(param_1 + 8) = (uint)(in_XMM3_Qa != 0.0);
  }
  else {
    if (iVar1 == 1) {
      if (in_XMM3_Qa < 0.0) {
        dVar2 = in_XMM3_Qa - 1e-06;
      }
      else {
        dVar2 = in_XMM3_Qa + 1e-06;
      }
      iVar1 = (int)dVar2;
    }
    else {
      if (iVar1 != 2) {
        if (iVar1 == 3) {
          *(double *)(param_1 + 8) = in_XMM3_Qa;
          return 0;
        }
        return -0x7fffbffb;
      }
      lVar3 = __dtol3();
      iVar1 = (int)lVar3;
    }
    *(int *)(param_1 + 8) = iVar1;
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CParse::IsPartiallyLiteral
// Address: 101376d5   Size: 118 bytes
// Mangled: ?IsPartiallyLiteral@CParse@D3DXShader@@IAEHPAVCNode@2@@Z
// ==========================================================================
/* protected: int __thiscall D3DXShader::CParse::IsPartiallyLiteral(class D3DXShader::CNode *) */

int __thiscall D3DXShader::CParse::IsPartiallyLiteral(CParse *this,CNode *param_1)

{
  int iVar1;
  bool bVar2;
  
  do {
    while( true ) {
      if (param_1 == (CNode *)0x0) {
        return 0;
      }
      if (*(int *)(param_1 + 4) != 1) break;
      iVar1 = IsPartiallyLiteral(this,*(CNode **)(param_1 + 8));
      if (iVar1 != 0) {
        return 1;
      }
      param_1 = *(CNode **)(param_1 + 0xc);
    }
    if (*(int *)(param_1 + 4) == 0xe) {
      bVar2 = *(int *)(param_1 + 0x10) == 6;
      goto LAB_1013773c;
    }
    if (*(int *)(param_1 + 4) != 0xd) {
      return 0;
    }
    iVar1 = *(int *)(param_1 + 0x1c);
    if (iVar1 < 0x17) {
      if (((iVar1 != 0x16) && (iVar1 != 0)) && (iVar1 != 1)) {
        iVar1 = iVar1 + -0x14;
LAB_10137721:
        if (iVar1 == 0) {
          return 0;
        }
        bVar2 = iVar1 == 1;
LAB_1013773c:
        if (bVar2) {
          return 0;
        }
        return 1;
      }
    }
    else if (iVar1 != 0x17) {
      iVar1 = iVar1 + -0x19;
      goto LAB_10137721;
    }
    param_1 = *(CNode **)(param_1 + 0x20);
  } while( true );
}

// ==========================================================================
// D3DXShader::CParse::IsFullyLiteral
// Address: 10137751   Size: 311 bytes
// Mangled: ?IsFullyLiteral@CParse@D3DXShader@@IAEHPAVCNode@2@@Z
// ==========================================================================
/* protected: int __thiscall D3DXShader::CParse::IsFullyLiteral(class D3DXShader::CNode *) */

int __thiscall D3DXShader::CParse::IsFullyLiteral(CParse *this,CNode *param_1)

{
  int iVar1;
  bool bVar2;
  CNode *pCVar3;
  
  while( true ) {
    while( true ) {
      if (param_1 == (CNode *)0x0) {
        return 1;
      }
      if (*(int *)(param_1 + 4) != 1) break;
      iVar1 = IsFullyLiteral(this,*(CNode **)(param_1 + 8));
      if (iVar1 == 0) {
        return 0;
      }
      param_1 = *(CNode **)(param_1 + 0xc);
    }
    if (*(int *)(param_1 + 4) == 0xe) {
      if (*(int *)(param_1 + 0x10) == 6) {
        return 0;
      }
      return 1;
    }
    if (*(int *)(param_1 + 4) != 0xd) {
      return 1;
    }
    iVar1 = *(int *)(param_1 + 0x1c);
    if (iVar1 == 0x14) {
      return 0;
    }
    if (iVar1 == 0x15) {
      return 0;
    }
    if (iVar1 == 0x19) {
      return 0;
    }
    if (iVar1 == 0x1a) break;
    if (iVar1 != 0x1b) {
      iVar1 = IsFullyLiteral(this,*(CNode **)(param_1 + 0x20));
      if (iVar1 == 0) {
        return 0;
      }
      pCVar3 = *(CNode **)(param_1 + 0x24);
      goto LAB_101377e8;
    }
    iVar1 = *(int *)(param_1 + 0x24);
    if (iVar1 == 0) {
      return 0;
    }
    if (*(int *)(iVar1 + 4) != 0xd) {
      return 0;
    }
    param_1 = *(CNode **)(iVar1 + 0x24);
  }
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x20) + 8) + 0x18);
  if (iVar1 < 0x4b) {
    if (iVar1 == 0x4a) {
      return 0;
    }
    if (iVar1 < 0x45) {
      if (iVar1 == 0x44) {
        return 0;
      }
      if (iVar1 == 9) {
        return 0;
      }
      if (iVar1 == 0x1a) {
        return 0;
      }
      if (iVar1 == 0x28) {
        return 0;
      }
      bVar2 = iVar1 == 0x3d;
    }
    else {
      if (iVar1 == 0x45) {
        return 0;
      }
      if (iVar1 == 0x46) {
        return 0;
      }
      bVar2 = iVar1 == 0x49;
    }
  }
  else {
    if (iVar1 == 0x4b) {
      return 0;
    }
    if (iVar1 == 0x4e) {
      return 0;
    }
    if (iVar1 == 0x4f) {
      return 0;
    }
    if (iVar1 == 0x50) {
      return 0;
    }
    if (iVar1 == 0x53) {
      return 0;
    }
    if (iVar1 == 0x54) {
      return 0;
    }
    bVar2 = iVar1 == 0x55;
  }
  if (bVar2) {
    return 0;
  }
  iVar1 = IsFullyLiteral(this,*(CNode **)(*(int *)(param_1 + 0x24) + 8));
  if (iVar1 == 0) {
    return 0;
  }
  pCVar3 = *(CNode **)(*(int *)(param_1 + 0x24) + 0xc);
LAB_101377e8:
  iVar1 = IsFullyLiteral(this,pCVar3);
  if (iVar1 == 0) {
    return 0;
  }
  return 1;
}

// ==========================================================================
// D3DXShader::CParse::ComputeExprSize
// Address: 1013788e   Size: 72 bytes
// Mangled: ?ComputeExprSize@CParse@D3DXShader@@IAEXPAVCNode@2@@Z
// ==========================================================================
/* protected: void __thiscall D3DXShader::CParse::ComputeExprSize(class D3DXShader::CNode *) */

void __thiscall D3DXShader::CParse::ComputeExprSize(CParse *this,CNode *param_1)

{
  CNode *pCVar1;
  uint uVar2;
  
  if ((param_1 != (CNode *)0x0) && (*(int *)(param_1 + 4) == 0xd)) {
    pCVar1 = *(CNode **)(param_1 + 0x10);
    if (pCVar1 == (CNode *)0x0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    else {
      if (*(int *)(pCVar1 + 4) == 9) {
        *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(pCVar1 + 0x18);
        uVar2 = *(uint *)(pCVar1 + 0x1c);
      }
      else {
        *(undefined4 *)(param_1 + 0x14) = 1;
        uVar2 = TypeSize(this,pCVar1);
      }
      *(uint *)(param_1 + 0x18) = uVar2;
    }
  }
  return;
}

// ==========================================================================
// D3DXShader::CParse::Stmt
// Address: 101378dc   Size: 132 bytes
// Mangled: ?Stmt@CParse@D3DXShader@@IAEPAVCNode@2@PAV32@@Z
// ==========================================================================
/* protected: class D3DXShader::CNode * __thiscall D3DXShader::CParse::Stmt(class D3DXShader::CNode
   *) */

CNode * __thiscall D3DXShader::CParse::Stmt(CParse *this,CNode *param_1)

{
  CNodeVariable *this_00;
  CNodeStatement *this_01;
  int iVar1;
  int iVar2;
  CNode *pCVar3;
  
  this_01 = (CNodeStatement *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
  if ((this_01 != (CNodeStatement *)0x0) &&
     (iVar1 = CNodeStatement::CNodeStatement(this_01), iVar1 != 0)) {
    *(undefined4 *)(iVar1 + 0x10) = 0;
    if (param_1 != (CNode *)0x0) {
      this_00 = *(CNodeVariable **)(*(int *)param_1 + 4);
      CNodeVariable::Print(this_00);
      iVar2 = (*(code *)this_00)();
      *(int *)(iVar1 + 0x14) = iVar2;
      if (iVar2 == 0) {
        return (CNode *)0x0;
      }
    }
    pCVar3 = (CNode *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x14,0x10);
    if (pCVar3 != (CNode *)0x0) {
      *(undefined4 *)(pCVar3 + 0xc) = 0;
      *(undefined4 *)(pCVar3 + 4) = 1;
      *(undefined ***)pCVar3 = &CNodeList::_vftable_;
      *(int *)(pCVar3 + 8) = iVar1;
      *(char **)(pCVar3 + 0x10) = "Stmts";
      return pCVar3;
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// D3DXShader::CParse::ReturnStmt
// Address: 10137966   Size: 209 bytes
// Mangled: ?ReturnStmt@CParse@D3DXShader@@IAEPAVCNode@2@PAV32@@Z
// ==========================================================================
/* protected: class D3DXShader::CNode * __thiscall D3DXShader::CParse::ReturnStmt(class
   D3DXShader::CNode *) */

CNode * __thiscall D3DXShader::CParse::ReturnStmt(CParse *this,CNode *param_1)

{
  int iVar1;
  CNodeStatement *this_00;
  int iVar2;
  CNode *pCVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 uVar6;
  
  if (*(int *)&this->field_0x18 == 0) {
    return (CNode *)0x0;
  }
  this_00 = (CNodeStatement *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
  if (this_00 == (CNodeStatement *)0x0) {
    return (CNode *)0x0;
  }
  iVar2 = CNodeStatement::CNodeStatement(this_00);
  if (iVar2 == 0) {
    return (CNode *)0x0;
  }
  *(undefined4 *)(iVar2 + 0x10) = 1;
  iVar1 = *(int *)&this->field_0x18;
  if (param_1 == (CNode *)0x0) {
    if (*(int *)(iVar1 + 0x20) == 0) goto LAB_101379ff;
    uVar6 = *(undefined4 *)(*(int *)&this->field_0x10 + 0x14);
    pcVar5 = "\'%s\': function must return a value";
    pcVar4 = (char *)0xc08;
  }
  else {
    if (*(int *)(iVar1 + 0x20) != 0) {
      pCVar3 = Expr(this,0x15,*(CNode **)(iVar1 + 0x2c),param_1,1);
      *(CNode **)(iVar2 + 0x14) = pCVar3;
      goto LAB_101379ff;
    }
    uVar6 = *(undefined4 *)(*(int *)&this->field_0x10 + 0x14);
    pcVar5 = "\'%s\': void functions cannot return a value";
    pcVar4 = (char *)0xc07;
  }
  Error((CParse *)0x1,(D3DXTOKEN *)this,(uint)&this->field_0x20,pcVar4,pcVar5,uVar6);
LAB_101379ff:
  pCVar3 = (CNode *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x14,0x10);
  if (pCVar3 == (CNode *)0x0) {
    return (CNode *)0x0;
  }
  *(undefined4 *)(pCVar3 + 4) = 1;
  *(undefined ***)pCVar3 = &CNodeList::_vftable_;
  *(int *)(pCVar3 + 8) = iVar2;
  *(undefined4 *)(pCVar3 + 0xc) = 0;
  *(char **)(pCVar3 + 0x10) = "Stmts";
  return pCVar3;
}

// ==========================================================================
// D3DXShader::CParse::DiscardStmt
// Address: 10137a3d   Size: 150 bytes
// Mangled: ?DiscardStmt@CParse@D3DXShader@@IAEPAVCNode@2@XZ
// ==========================================================================
/* protected: class D3DXShader::CNode * __thiscall D3DXShader::CParse::DiscardStmt(void) */

CNode * __thiscall D3DXShader::CParse::DiscardStmt(CParse *this)

{
  undefined8 *puVar1;
  CAlloc *pCVar2;
  CNodeStatement *this_00;
  int iVar3;
  CNodeExpression *this_01;
  int iVar4;
  CNode *pCVar5;
  
  if (((*(int *)&this->field_0x18 != 0) &&
      (this_00 = (CNodeStatement *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10),
      this_00 != (CNodeStatement *)0x0)) &&
     (iVar3 = CNodeStatement::CNodeStatement(this_00), pCVar2 = CNode::s_pAlloc, iVar3 != 0)) {
    *(undefined4 *)(iVar3 + 0x10) = 6;
    this_01 = (CNodeExpression *)D3DXCore::CAlloc::Alloc(pCVar2,0x50,0x10);
    if (this_01 != (CNodeExpression *)0x0) {
      puVar1 = &this->field_0x20;
      iVar4 = CNodeExpression::CNodeExpression
                        (this_01,(CNode *)puVar1,0,(CNode *)puVar1,(CNode *)puVar1,1,
                         (D3DXTOKEN *)puVar1);
      pCVar2 = CNode::s_pAlloc;
      if (iVar4 != 0) {
        *(int *)(iVar3 + 0x18) = iVar4;
        pCVar5 = (CNode *)D3DXCore::CAlloc::Alloc(pCVar2,0x14,0x10);
        if (pCVar5 != (CNode *)0x0) {
          *(undefined4 *)(pCVar5 + 0xc) = 0;
          *(undefined4 *)(pCVar5 + 4) = 1;
          *(undefined ***)pCVar5 = &CNodeList::_vftable_;
          *(int *)(pCVar5 + 8) = iVar3;
          *(char **)(pCVar5 + 0x10) = "Stmts";
          return pCVar5;
        }
      }
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// D3DXShader::CParse::IfStmt
// Address: 10137ad9   Size: 348 bytes
// Mangled: ?IfStmt@CParse@D3DXShader@@IAEPAVCNode@2@PAV32@00@Z
// ==========================================================================
/* protected: class D3DXShader::CNode * __thiscall D3DXShader::CParse::IfStmt(class
   D3DXShader::CNode *,class D3DXShader::CNode *,class D3DXShader::CNode *) */

CNode * __thiscall
D3DXShader::CParse::IfStmt(CParse *this,CNode *param_1,CNode *param_2,CNode *param_3)

{
  CNodeVariable *pCVar1;
  int iVar2;
  long lVar3;
  CNode *pCVar4;
  CNodeStatement *this_00;
  int iVar5;
  CParse *extraout_ECX;
  CParse *this_01;
  CParse *this_02;
  CNode *unaff_EDI;
  _D3DXVALUE local_20 [16];
  double local_10;
  
  if (param_1 != (CNode *)0x0) {
    this_02 = this;
    if ((*(int *)(param_1 + 0x18) * *(int *)(param_1 + 0x14) == 1) &&
       (iVar2 = IsNumeric(this,*(CNode **)(param_1 + 0x10)), this_02 = extraout_ECX, iVar2 != 0)) {
      iVar2 = IsFullyLiteral(this,param_1);
      if (((iVar2 != 0) && (lVar3 = Eval(this,param_1,local_20), -1 < lVar3)) &&
         (lVar3 = CastToFloat(this_01,&local_10,local_20,(D3DXTOKEN *)this_01), -1 < lVar3)) {
        pCVar4 = CNode::Copy(unaff_EDI);
        return pCVar4;
      }
      this_00 = (CNodeStatement *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
      if ((this_00 != (CNodeStatement *)0x0) &&
         (iVar2 = CNodeStatement::CNodeStatement(this_00), iVar2 != 0)) {
        *(undefined4 *)(iVar2 + 0x10) = 2;
        pCVar1 = *(CNodeVariable **)(*(int *)param_1 + 4);
        CNodeVariable::Print(pCVar1);
        iVar5 = (*(code *)pCVar1)();
        *(int *)(iVar2 + 0x18) = iVar5;
        if (iVar5 != 0) {
          if (param_2 != (CNode *)0x0) {
            pCVar1 = *(CNodeVariable **)(*(int *)param_2 + 4);
            CNodeVariable::Print(pCVar1);
            iVar5 = (*(code *)pCVar1)();
            *(int *)(iVar2 + 0x1c) = iVar5;
            if (iVar5 == 0) {
              return (CNode *)0x0;
            }
          }
          if (param_3 != (CNode *)0x0) {
            pCVar1 = *(CNodeVariable **)(*(int *)param_3 + 4);
            CNodeVariable::Print(pCVar1);
            iVar5 = (*(code *)pCVar1)();
            *(int *)(iVar2 + 0x20) = iVar5;
            if (iVar5 == 0) {
              return (CNode *)0x0;
            }
          }
          pCVar4 = (CNode *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x14,0x10);
          if (pCVar4 != (CNode *)0x0) {
            *(undefined4 *)(pCVar4 + 0xc) = 0;
            *(undefined4 *)(pCVar4 + 4) = 1;
            *(undefined ***)pCVar4 = &CNodeList::_vftable_;
            *(int *)(pCVar4 + 8) = iVar2;
            *(char **)(pCVar4 + 0x10) = "Stmts";
            return pCVar4;
          }
        }
      }
    }
    else {
      Error(this_02,(D3DXTOKEN *)this,(uint)(param_1 + 0x30),(char *)0xbcb,"float expected");
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// D3DXShader::CParse::ForStmt
// Address: 10137c3b   Size: 334 bytes
// Mangled: ?ForStmt@CParse@D3DXShader@@IAEPAVCNode@2@PAV32@000@Z
// ==========================================================================
/* protected: class D3DXShader::CNode * __thiscall D3DXShader::CParse::ForStmt(class
   D3DXShader::CNode *,class D3DXShader::CNode *,class D3DXShader::CNode *,class D3DXShader::CNode
   *) */

CNode * __thiscall
D3DXShader::CParse::ForStmt
          (CParse *this,CNode *param_1,CNode *param_2,CNode *param_3,CNode *param_4)

{
  CNodeVariable *pCVar1;
  int iVar2;
  CNodeStatement *this_00;
  int iVar3;
  CNode *pCVar4;
  CParse *extraout_ECX;
  CParse *extraout_ECX_00;
  CParse *extraout_ECX_01;
  CParse *extraout_ECX_02;
  CParse *extraout_ECX_03;
  CParse *pCVar5;
  CNode *unaff_ESI;
  CNode *unaff_EDI;
  
  if ((param_2 != (CNode *)0x0) &&
     ((pCVar5 = this, *(int *)(param_2 + 0x18) * *(int *)(param_2 + 0x14) != 1 ||
      (iVar2 = IsNumeric(this,*(CNode **)(param_2 + 0x10)), pCVar5 = extraout_ECX, iVar2 == 0)))) {
    Error(pCVar5,(D3DXTOKEN *)this,(uint)(param_2 + 0x30),(char *)0xbcb,"float expected");
    return (CNode *)0x0;
  }
  this_00 = (CNodeStatement *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
  if (this_00 == (CNodeStatement *)0x0) {
    return (CNode *)0x0;
  }
  iVar2 = CNodeStatement::CNodeStatement(this_00);
  if (iVar2 == 0) {
    return (CNode *)0x0;
  }
  *(undefined4 *)(iVar2 + 0x10) = 3;
  pCVar5 = extraout_ECX_00;
  if (param_3 == (CNode *)0x0) {
    if (param_1 == (CNode *)0x0) {
      *(undefined4 *)(iVar2 + 0x10) = 4;
      goto LAB_10137cf6;
    }
    if (param_1 == param_4) {
      *(undefined4 *)(iVar2 + 0x10) = 5;
      goto LAB_10137cf6;
    }
  }
  else if (param_1 == (CNode *)0x0) goto LAB_10137cf6;
  pCVar1 = *(CNodeVariable **)(*(int *)param_1 + 4);
  CNodeVariable::Print(pCVar1);
  iVar3 = (*(code *)pCVar1)();
  *(int *)(iVar2 + 0x14) = iVar3;
  pCVar5 = extraout_ECX_01;
  if (iVar3 == 0) {
    return (CNode *)0x0;
  }
LAB_10137cf6:
  if (param_2 != (CNode *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)param_2 + 4);
    CNodeVariable::Print(pCVar1);
    iVar3 = (*(code *)pCVar1)();
    *(int *)(iVar2 + 0x18) = iVar3;
    pCVar5 = extraout_ECX_02;
    if (iVar3 == 0) {
      return (CNode *)0x0;
    }
  }
  if (param_4 != (CNode *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)param_4 + 4);
    CNodeVariable::Print(pCVar1);
    iVar3 = (*(code *)pCVar1)();
    *(int *)(iVar2 + 0x1c) = iVar3;
    pCVar5 = extraout_ECX_03;
    if (iVar3 == 0) {
      return (CNode *)0x0;
    }
  }
  if (param_3 != (CNode *)0x0) {
    pCVar4 = Stmt(pCVar5,param_3);
    if (pCVar4 == (CNode *)0x0) {
      return (CNode *)0x0;
    }
    pCVar4 = CNode::Append(unaff_EDI,unaff_ESI);
    *(CNode **)(iVar2 + 0x1c) = pCVar4;
  }
  pCVar4 = (CNode *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x14,0x10);
  if (pCVar4 == (CNode *)0x0) {
    return (CNode *)0x0;
  }
  *(undefined4 *)(pCVar4 + 0xc) = 0;
  *(undefined4 *)(pCVar4 + 4) = 1;
  *(undefined ***)pCVar4 = &CNodeList::_vftable_;
  *(int *)(pCVar4 + 8) = iVar2;
  *(char **)(pCVar4 + 0x10) = "Stmts";
  return pCVar4;
}

// ==========================================================================
// D3DXShader::CParse::AsmBlock
// Address: 10137d8f   Size: 357 bytes
// Mangled: ?AsmBlock@CParse@D3DXShader@@IAEPAVCNode@2@H@Z
// ==========================================================================
/* protected: class D3DXShader::CNode * __thiscall D3DXShader::CParse::AsmBlock(int) */

CNode * __thiscall D3DXShader::CParse::AsmBlock(CParse *this,int param_1)

{
  undefined4 uVar1;
  CNodeVariable *pCVar2;
  long lVar3;
  uint uVar4;
  void *pvVar5;
  int iVar6;
  CFragmentConstants *pCVar7;
  CD3DXNEW *unaff_ESI;
  undefined4 *puVar8;
  uint unaff_EDI;
  CNode *pCVar9;
  ID3DXBuffer *pIVar10;
  CAssembler local_98;
  CNode *local_18;
  uint local_14;
  uchar *local_10;
  ID3DXBuffer *local_c [2];
  
  local_c[0] = (ID3DXBuffer *)0x0;
  pCVar7 = (CFragmentConstants *)0x0;
  CAssembler::CAssembler(&local_98);
  if (param_1 != 0) {
    pCVar7 = operator_new(unaff_EDI,unaff_ESI);
    if (pCVar7 == (CFragmentConstants *)0x0) {
      pCVar7 = (CFragmentConstants *)0x0;
      goto LAB_10137eba;
    }
    uVar1 = *(undefined4 *)&this->field_0x10;
    *(CParse **)pCVar7 = this;
    *(undefined4 *)(pCVar7 + 4) = uVar1;
  }
  lVar3 = CAssembler::Assemble
                    (&local_98,*(CPreProcessor **)(this->pad_0x0 + 4),*(uint *)this->pad_0x0 & 0xc3,
                     pCVar7,local_c);
  if (-1 < lVar3) {
    pCVar2 = *(CNodeVariable **)(*(int *)local_c[0] + 0x10);
    pIVar10 = local_c[0];
    CNodeVariable::Print(pCVar2);
    uVar4 = (*(code *)pCVar2)(pIVar10);
    local_14 = uVar4;
    local_10 = D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,uVar4,1);
    if (local_10 != (uchar *)0x0) {
      pCVar2 = *(CNodeVariable **)(*(int *)local_c[0] + 0xc);
      pIVar10 = local_c[0];
      CNodeVariable::Print(pCVar2);
      pvVar5 = (void *)(*(code *)pCVar2)(pIVar10);
      memcpy(local_10,pvVar5,uVar4);
      if (local_c[0] != (ID3DXBuffer *)0x0) {
        pCVar2 = *(CNodeVariable **)(*(int *)local_c[0] + 8);
        pIVar10 = local_c[0];
        CNodeVariable::Print(pCVar2);
        (*(code *)pCVar2)(pIVar10);
        local_c[0] = (ID3DXBuffer *)0x0;
      }
      local_18 = (CNode *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x38,0x10);
      if (local_18 != (CNode *)0x0) {
        *(undefined4 *)(local_18 + 8) = 0;
        *(undefined4 *)(local_18 + 0xc) = 0;
        *(undefined4 *)(local_18 + 4) = 0xf;
        *(undefined ***)local_18 = &CNodeBuffer::_vftable_;
        puVar8 = (undefined4 *)&this->field_0x20;
        pCVar9 = local_18 + 0x10;
        for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
          *(undefined4 *)pCVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          pCVar9 = pCVar9 + 4;
        }
        *(uchar **)(local_18 + 0x30) = local_10;
        *(uint *)(local_18 + 0x34) = local_14;
        BasePrivate::Delete(pCVar7);
        CAssembler::~CAssembler(&local_98);
        return local_18;
      }
    }
  }
LAB_10137eba:
  CAssembler::~CAssembler(&local_98);
  *(undefined4 *)&this->field_0x40 = 1;
  BasePrivate::Delete(pCVar7);
  if (local_c[0] != (ID3DXBuffer *)0x0) {
    pCVar2 = *(CNodeVariable **)(*(int *)local_c[0] + 8);
    pIVar10 = local_c[0];
    CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(pIVar10);
  }
  return (CNode *)0x0;
}

// ==========================================================================
// D3DXShader::CParse::CombineUintId
// Address: 10137efa   Size: 267 bytes
// Mangled: ?CombineUintId@CParse@D3DXShader@@IAEPAVCNode@2@PAV32@0@Z
// ==========================================================================
/* protected: class D3DXShader::CNode * __thiscall D3DXShader::CParse::CombineUintId(class
   D3DXShader::CNode *,class D3DXShader::CNode *) */

CNode * __thiscall D3DXShader::CParse::CombineUintId(CParse *this,CNode *param_1,CNode *param_2)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  CNodeToken *this_00;
  int iVar4;
  uchar *puVar5;
  CNode *pCVar6;
  char *pcVar7;
  char *pcVar8;
  char local_18 [15];
  undefined1 local_9;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_18 + 0x14);
  if (((((param_1 != (CNode *)0x0) && (*(int *)(param_1 + 4) == 3)) &&
       (*(int *)(param_1 + 0x10) == 2)) &&
      ((param_2 != (CNode *)0x0 && (*(int *)(param_2 + 4) == 3)))) &&
     ((*(int *)(param_2 + 0x10) == 9 &&
      ((this_00 = (CNodeToken *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x30,0x10),
       this_00 != (CNodeToken *)0x0 &&
       (iVar4 = CNodeToken::CNodeToken(this_00,(D3DXTOKEN *)(param_2 + 0x10)), iVar4 != 0)))))) {
    uVar2 = *(undefined4 *)(param_1 + 0x18);
    pcVar3 = *(char **)(param_2 + 0x18);
    StringCbPrintfA(local_18,0x10,"%u",uVar2);
    pcVar7 = local_18;
    local_9 = 0;
    do {
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    pcVar8 = pcVar3;
    do {
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    pcVar7 = pcVar7 + (int)(pcVar8 + ((1 - (int)(pcVar3 + 1)) - (int)(local_18 + 1)));
    puVar5 = D3DXCore::CAlloc::Alloc(*(CAlloc **)(this->pad_0x0 + 4),(uint)pcVar7,1);
    if (puVar5 != (uchar *)0x0) {
      StringCbPrintfA((char *)puVar5,(uint)pcVar7,"%u%s",uVar2,pcVar3);
      puVar5[(int)(pcVar7 + -1)] = '\0';
      *(uchar **)(iVar4 + 0x18) = puVar5;
    }
  }
  pCVar6 = (CNode *)__security_check_cookie(local_8 ^ (uint)(local_18 + 0x14));
  return pCVar6;
}

// ==========================================================================
// D3DXShader::CParse::CombineStrings
// Address: 1013800b   Size: 216 bytes
// Mangled: ?CombineStrings@CParse@D3DXShader@@IAEPAVCNode@2@PAV32@0@Z
// ==========================================================================
/* protected: class D3DXShader::CNode * __thiscall D3DXShader::CParse::CombineStrings(class
   D3DXShader::CNode *,class D3DXShader::CNode *) */

CNode * __thiscall D3DXShader::CParse::CombineStrings(CParse *this,CNode *param_1,CNode *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  CNodeToken *this_00;
  CNode *pCVar4;
  uchar *puVar5;
  char *pcVar6;
  char *pcVar7;
  
  if (((((param_1 != (CNode *)0x0) && (*(int *)(param_1 + 4) == 3)) &&
       (*(int *)(param_1 + 0x10) == 10)) &&
      ((param_2 != (CNode *)0x0 && (*(int *)(param_2 + 4) == 3)))) &&
     ((*(int *)(param_2 + 0x10) == 10 &&
      ((this_00 = (CNodeToken *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x30,0x10),
       this_00 != (CNodeToken *)0x0 &&
       (pCVar4 = (CNode *)CNodeToken::CNodeToken(this_00,(D3DXTOKEN *)(param_1 + 0x10)),
       pCVar4 != (CNode *)0x0)))))) {
    pcVar2 = *(char **)(param_1 + 0x18);
    pcVar3 = *(char **)(param_2 + 0x18);
    pcVar6 = pcVar2;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    pcVar7 = pcVar3;
    do {
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    pcVar6 = pcVar6 + (int)(pcVar7 + ((1 - (int)(pcVar3 + 1)) - (int)(pcVar2 + 1)));
    puVar5 = D3DXCore::CAlloc::Alloc(*(CAlloc **)(this->pad_0x0 + 4),(uint)pcVar6,1);
    if (puVar5 != (uchar *)0x0) {
      StringCbPrintfA((char *)puVar5,(uint)pcVar6,"%s%s",pcVar2,pcVar3);
      puVar5[(int)(pcVar6 + -1)] = '\0';
      *(uchar **)(pCVar4 + 0x18) = puVar5;
      return pCVar4;
    }
  }
  return (CNode *)0x0;
}

