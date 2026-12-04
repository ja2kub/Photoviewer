// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CPPInclude
#include "../types.h"

// ==========================================================================
// D3DXShader::CPPInclude::CPPInclude
// Address: 1800d90cc   Size: 116 bytes
// Mangled: ??0CPPInclude@D3DXShader@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXShader::CPPInclude::CPPInclude(void) __ptr64 */

CPPInclude * __thiscall D3DXShader::CPPInclude::CPPInclude(CPPInclude *this)

{
  *(undefined4 *)&this->field_0x28 = 1;
  *(undefined8 *)this->pad_0x0 = 0;
  this->field_0x8 = 0;
  this->field_0x20 = 0;
  this->field_0x48 = 0;
  this->field_0x50 = 0;
  this->field_0x60 = 0xffffffffffffffff;
  this->field_0x68 = 0xffffffffffffffff;
  this->field_0x70 = 0;
  *(undefined4 *)&this->field_0x78 = 0;
  this->field_0x80 = 0;
  this->field_0x88 = 0;
  *(undefined4 *)&this->field_0x90 = 0;
  this->field_0x58 = 0;
  this->field_0x98 = 0;
  this->field_0xb0 = 0;
  *(undefined4 *)&this->field_0xb8 = 0;
  this->field_0xa0 = 0;
  this->field_0xa8 = 0;
  this->field_0xc0 = 0;
  return this;
}

// ==========================================================================
// D3DXShader::CPPInclude::~CPPInclude
// Address: 1800d92d4   Size: 107 bytes
// Mangled: ??1CPPInclude@D3DXShader@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl D3DXShader::CPPInclude::~CPPInclude(void) __ptr64 */

void __thiscall D3DXShader::CPPInclude::~CPPInclude(CPPInclude *this)

{
  uint in_EDX;
  
  if ((CPPConditional *)this->field_0x58 != (CPPConditional *)0x0) {
    CPPConditional::_scalar_deleting_destructor_((CPPConditional *)this->field_0x58,in_EDX);
  }
  if ((CPPInclude *)this->field_0xc0 != (CPPInclude *)0x0) {
    _scalar_deleting_destructor_((CPPInclude *)this->field_0xc0,1);
  }
  if (((longlong *)this->field_0x98 != (longlong *)0x0) && (this->field_0xb0 != 0)) {
    (**(code **)(*(longlong *)this->field_0x98 + 8))();
  }
  D3DXCore::CResource::~CResource((CResource *)&this->field_0x80);
  D3DXCore::CFile::~CFile((CFile *)&this->field_0x60);
  return;
}

// ==========================================================================
// D3DXShader::CPPInclude::`scalar_deleting_destructor'
// Address: 1800d94e0   Size: 38 bytes
// Mangled: ??_GCPPInclude@D3DXShader@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXShader::CPPInclude::`scalar deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall
D3DXShader::CPPInclude::_scalar_deleting_destructor_(CPPInclude *this,uint param_1)

{
  ~CPPInclude(this);
  BasePrivate::Delete(this);
  return this;
}

// ==========================================================================
// D3DXShader::CPPInclude::InitializeFromFile
// Address: 1800dbfa4   Size: 594 bytes
// Mangled: ?InitializeFromFile@CPPInclude@D3DXShader@@QEAAJPEBXHPEAVCAlloc@D3DXCore@@PEAUD3DXTOKEN@2@PEAVCTErrors@2@PEAUID3DXInclude@@W4_D3DXINCLUDE_TYPE@@0@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl D3DXShader::CPPInclude::InitializeFromFile(void const * __ptr64,int,class
   D3DXCore::CAlloc * __ptr64,struct D3DXShader::D3DXTOKEN * __ptr64,class D3DXShader::CTErrors *
   __ptr64,struct ID3DXInclude * __ptr64,enum _D3DXINCLUDE_TYPE,void const * __ptr64) __ptr64 */

long __thiscall
D3DXShader::CPPInclude::InitializeFromFile
          (CPPInclude *this,void *param_1,int param_2,CAlloc *param_3,D3DXTOKEN *param_4,
          CTErrors *param_5,ID3DXInclude *param_6,_D3DXINCLUDE_TYPE param_7,void *param_8)

{
  int iVar1;
  DWORD nBufferLength;
  long lVar2;
  long lVar3;
  longlong lVar5;
  longlong lVar4;
  uchar *puVar6;
  uint uVar7;
  LPSTR local_48;
  D3DXTOKEN *local_40;
  
  local_40 = param_4;
  local_48 = param_8;
  this->field_0x98 = param_6;
  if (param_6 == (ID3DXInclude *)0x0) {
    nBufferLength = GetFullPathNameA(param_1,0,(LPSTR)0x0,(LPSTR *)0x0);
    uVar7 = nBufferLength + 1;
    puVar6 = D3DXCore::CAlloc::Alloc(param_3,uVar7,1);
    this->field_0xa8 = puVar6;
    if (puVar6 != (uchar *)0x0) {
      puVar6 = D3DXCore::CAlloc::Alloc(param_3,uVar7,1);
      this->field_0xa0 = puVar6;
      if (puVar6 != (uchar *)0x0) {
        local_48 = (LPSTR)0x0;
        GetFullPathNameA(param_1,nBufferLength,(LPSTR)this->field_0xa8,&local_48);
        *(undefined1 *)((ulonglong)nBufferLength + this->field_0xa8) = 0;
        memcpy((void *)this->field_0xa0,(void *)this->field_0xa8,(ulonglong)uVar7);
        if (local_48 != (LPSTR)0x0) {
          *local_48 = '\0';
        }
        lVar2 = D3DXCore::CFile::Open((CFile *)&this->field_0x60,(void *)this->field_0xa0,uVar7);
        if (lVar2 < 0) {
          CTErrors::Error(param_5,local_40,0x5e3,"failed to open source file: \'%s\'",param_1);
          return lVar2;
        }
        this->field_0xb0 = this->field_0x70;
        *(undefined4 *)&this->field_0xb8 = *(undefined4 *)&this->field_0x78;
        goto LAB_1800dc1b1;
      }
    }
  }
  else {
    lVar4 = -1;
    do {
      lVar5 = lVar4;
      lVar4 = lVar5 + 1;
    } while (*(char *)((longlong)param_1 + lVar4) != '\0');
    uVar7 = (int)lVar5 + 2;
    puVar6 = D3DXCore::CAlloc::Alloc(param_3,uVar7,1);
    this->field_0xa0 = puVar6;
    if (puVar6 != (uchar *)0x0) {
      memcpy(puVar6,param_1,(ulonglong)uVar7);
      iVar1 = (*(code *)**(undefined8 **)this->field_0x98)
                        ((undefined8 *)this->field_0x98,param_7,this->field_0xa0,local_48,
                         &this->field_0xb0,&this->field_0xb8);
      local_48 = (LPSTR)CONCAT44(local_48._4_4_,iVar1);
      if (iVar1 < 0) {
        CTErrors::Error(param_5,local_40,0x5e3,"failed to open source file: \'%s\'",param_1);
        return (long)local_48;
      }
LAB_1800dc1b1:
      lVar3 = CTokenize::Initialize
                        ((CTokenize *)this,(void *)this->field_0xb0,*(uint *)&this->field_0xb8,
                         (char *)this->field_0xa0,1,param_3,param_5);
      lVar2 = 0;
      if (lVar3 < 0) {
        lVar2 = lVar3;
      }
      return lVar2;
    }
  }
  return -0x7ff8fff2;
}

