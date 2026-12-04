// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CPPInclude
#include "../types.h"

// ==========================================================================
// D3DXShader::CPPInclude::CPPInclude
// Address: 10127c98   Size: 70 bytes
// Mangled: ??0CPPInclude@D3DXShader@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXShader::CPPInclude::CPPInclude(void) */

CPPInclude * __thiscall D3DXShader::CPPInclude::CPPInclude(CPPInclude *this)

{
  *(undefined4 *)((int)&this->field_0x38 + 4) = 0xffffffff;
  *(undefined4 *)&this->field_0x40 = 0xffffffff;
  *(undefined4 *)this->pad_0x0 = 0;
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  *(undefined4 *)&this->field_0x18 = 0;
  *(undefined4 *)(this->pad_0x20 + 0xc) = 0;
  *(undefined4 *)&this->field_0x30 = 0;
  *(undefined4 *)((int)&this->field_0x40 + 4) = 0;
  *(undefined4 *)&this->field_0x48 = 0;
  *(undefined4 *)((int)&this->field_0x48 + 4) = 0;
  *(undefined4 *)&this->field_0x50 = 0;
  *(undefined4 *)((int)&this->field_0x50 + 4) = 0;
  *(undefined4 *)&this->field_0x38 = 0;
  *(undefined4 *)&this->field_0x58 = 0;
  *(undefined4 *)((int)&this->field_0x60 + 4) = 0;
  *(undefined4 *)&this->field_0x68 = 0;
  *(undefined4 *)((int)&this->field_0x58 + 4) = 0;
  *(undefined4 *)&this->field_0x60 = 0;
  *(undefined4 *)((int)&this->field_0x68 + 4) = 0;
  *(undefined4 *)((int)&this->field_0x18 + 4) = 1;
  return this;
}

// ==========================================================================
// D3DXShader::CPPInclude::~CPPInclude
// Address: 10127ce4   Size: 105 bytes
// Mangled: ??1CPPInclude@D3DXShader@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXShader::CPPInclude::~CPPInclude(void) */

void __thiscall D3DXShader::CPPInclude::~CPPInclude(CPPInclude *this)

{
  CPPDefine *this_00;
  CPPInclude *this_01;
  CNodeVariable *this_02;
  int *piVar1;
  undefined4 uVar2;
  
  this_00 = *(CPPDefine **)&this->field_0x38;
  if (this_00 != (CPPDefine *)0x0) {
    CPPDefine::~CPPDefine(this_00);
    BasePrivate::Delete(this_00);
  }
  this_01 = *(CPPInclude **)((int)&this->field_0x68 + 4);
  if (this_01 != (CPPInclude *)0x0) {
    ~CPPInclude(this_01);
    BasePrivate::Delete(this_01);
  }
  piVar1 = *(int **)&this->field_0x58;
  if ((piVar1 != (int *)0x0) && (*(int *)((int)&this->field_0x60 + 4) != 0)) {
    uVar2 = *(undefined4 *)((int)&this->field_0x60 + 4);
    this_02 = *(CNodeVariable **)(*piVar1 + 4);
    CNodeVariable::Print(this_02);
    (*(code *)this_02)(piVar1,uVar2);
  }
  D3DXCore::CResource::~CResource((CResource *)((int)&this->field_0x48 + 4));
  piVar1 = (int *)((int)&this->field_0x38 + 4);
  if (*piVar1 == -1) {
    return;
  }
  if (*(int *)((int)&this->field_0x40 + 4) != 0) {
    UnmapViewOfFile(*(LPCVOID *)((int)&this->field_0x40 + 4));
    *(undefined4 *)((int)&this->field_0x40 + 4) = 0;
    *(undefined4 *)&this->field_0x48 = 0;
  }
  if (*(int *)&this->field_0x40 != -1) {
    CloseHandle(*(HANDLE *)&this->field_0x40);
    *(undefined4 *)&this->field_0x40 = 0xffffffff;
  }
  if (*piVar1 != -1) {
    CloseHandle((HANDLE)*piVar1);
    *piVar1 = -1;
  }
  return;
}

// ==========================================================================
// D3DXShader::CPPInclude::InitializeFromFile
// Address: 10127d53   Size: 376 bytes
// Mangled: ?InitializeFromFile@CPPInclude@D3DXShader@@QAEJPBXHPAVCAlloc@D3DXCore@@PAUD3DXTOKEN@2@PAVCTErrors@2@PAUID3DXInclude@@W4_D3DXINCLUDE_TYPE@@0@Z
// ==========================================================================
/* public: long __thiscall D3DXShader::CPPInclude::InitializeFromFile(void const *,int,class
   D3DXCore::CAlloc *,struct D3DXShader::D3DXTOKEN *,class D3DXShader::CTErrors *,struct
   ID3DXInclude *,enum _D3DXINCLUDE_TYPE,void const *) */

long __thiscall
D3DXShader::CPPInclude::InitializeFromFile
          (CPPInclude *this,void *param_1,int param_2,CAlloc *param_3,D3DXTOKEN *param_4,
          CTErrors *param_5,ID3DXInclude *param_6,_D3DXINCLUDE_TYPE param_7,void *param_8)

{
  uint uVar1;
  char cVar2;
  CNodeVariable *this_00;
  uchar *puVar3;
  int iVar4;
  long lVar5;
  char *pcVar6;
  CTErrors *extraout_ECX;
  CTErrors *this_01;
  int extraout_ECX_00;
  CTErrors *extraout_ECX_01;
  long lVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  void *pvVar10;
  undefined1 *puVar11;
  undefined8 *puVar12;
  LPSTR local_18;
  D3DXTOKEN *local_14;
  CAlloc *local_10;
  CTErrors *local_c;
  void *local_8;
  
  local_14 = param_4;
  local_c = param_5;
  local_8 = param_8;
  local_10 = param_3;
  *(ID3DXInclude **)&this->field_0x58 = param_6;
  if (param_6 == (ID3DXInclude *)0x0) {
    local_8 = (void *)GetFullPathNameA(param_1,0,(LPSTR)0x0,(LPSTR *)0x0);
    uVar1 = (int)local_8 + 1;
    puVar3 = D3DXCore::CAlloc::Alloc(local_10,uVar1,1);
    *(uchar **)&this->field_0x60 = puVar3;
    if (puVar3 != (uchar *)0x0) {
      puVar3 = D3DXCore::CAlloc::Alloc(local_10,uVar1,1);
      *(uchar **)((int)&this->field_0x58 + 4) = puVar3;
      if (puVar3 != (uchar *)0x0) {
        GetFullPathNameA(param_1,(DWORD)local_8,*(LPSTR *)&this->field_0x60,&local_18);
        *(undefined1 *)((int)local_8 + *(int *)&this->field_0x60) = 0;
        memcpy(*(void **)((int)&this->field_0x58 + 4),*(void **)&this->field_0x60,uVar1);
        if (local_18 != (LPSTR)0x0) {
          *local_18 = '\0';
        }
        iVar4 = D3DXCore::CFile::Open
                          ((CFile *)((int)&this->field_0x38 + 4),
                           *(void **)((int)&this->field_0x58 + 4),extraout_ECX_00);
        this_01 = extraout_ECX_01;
        if (-1 < iVar4) {
          *(undefined4 *)((int)&this->field_0x60 + 4) = *(undefined4 *)((int)&this->field_0x40 + 4);
          *(undefined4 *)&this->field_0x68 = *(undefined4 *)&this->field_0x48;
          goto LAB_10127e9d;
        }
        goto LAB_10127de3;
      }
    }
  }
  else {
    pcVar6 = param_1;
    do {
      cVar2 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar2 != '\0');
    puVar3 = D3DXCore::CAlloc::Alloc(param_3,(uint)(pcVar6 + (1 - ((int)param_1 + 1))),1);
    *(uchar **)((int)&this->field_0x58 + 4) = puVar3;
    if (puVar3 != (uchar *)0x0) {
      memcpy(puVar3,param_1,(size_t)(pcVar6 + (1 - ((int)param_1 + 1))));
      puVar8 = *(undefined4 **)&this->field_0x58;
      puVar11 = (undefined1 *)((int)&this->field_0x60 + 4);
      this_00 = *(CNodeVariable **)*puVar8;
      puVar12 = &this->field_0x68;
      uVar9 = *(undefined4 *)((int)&this->field_0x58 + 4);
      pvVar10 = local_8;
      CNodeVariable::Print(this_00);
      iVar4 = (*(code *)this_00)(puVar8,param_7,uVar9,pvVar10,puVar11,puVar12);
      this_01 = extraout_ECX;
      if (-1 < iVar4) {
LAB_10127e9d:
        lVar5 = CTokenize::Initialize
                          ((CTokenize *)this,*(void **)((int)&this->field_0x60 + 4),
                           *(uint *)&this->field_0x68,*(char **)((int)&this->field_0x58 + 4),1,
                           local_10,local_c);
        lVar7 = 0;
        if (lVar5 < 0) {
          lVar7 = lVar5;
        }
        return lVar7;
      }
LAB_10127de3:
      CTErrors::Error(this_01,(D3DXTOKEN *)local_c,(uint)local_14,(char *)0x5e3,
                      "failed to open source file: \'%s\'",param_1);
      return iVar4;
    }
  }
  return -0x7ff8fff2;
}

