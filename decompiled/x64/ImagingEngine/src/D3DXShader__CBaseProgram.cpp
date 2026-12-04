// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CBaseProgram
#include "../types.h"

// ==========================================================================
// D3DXShader::CBaseProgram::~CBaseProgram
// Address: 1801624f0   Size: 206 bytes
// Mangled: ??1CBaseProgram@D3DXShader@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl D3DXShader::CBaseProgram::~CBaseProgram(void) __ptr64 */

void __thiscall D3DXShader::CBaseProgram::~CBaseProgram(CBaseProgram *this)

{
  void *pvVar1;
  CArgument *this_00;
  CInstruction *this_01;
  ulonglong uVar2;
  uint uVar3;
  
  *(undefined ***)this->pad_0x0 = &_vftable_;
  if (this->field_0x18 != 0) {
    uVar2 = 0;
    if (*(int *)&this->field_0x8 != 0) {
      do {
        pvVar1 = *(void **)(this->field_0x18 + uVar2 * 8);
        if (pvVar1 != (void *)0x0) {
          BasePrivate::Delete(pvVar1);
        }
        uVar3 = (int)uVar2 + 1;
        uVar2 = (ulonglong)uVar3;
      } while (uVar3 < *(uint *)&this->field_0x8);
    }
    BasePrivate::Delete((void *)this->field_0x18);
  }
  if (this->field_0x20 != 0) {
    uVar2 = 0;
    if (*(int *)((longlong)&this->field_0x8 + 4) != 0) {
      do {
        this_00 = *(CArgument **)(this->field_0x20 + uVar2 * 8);
        if (this_00 != (CArgument *)0x0) {
          CArgument::_scalar_deleting_destructor_(this_00,(uint)uVar2);
        }
        uVar3 = (int)uVar2 + 1;
        uVar2 = (ulonglong)uVar3;
      } while (uVar3 < *(uint *)((longlong)&this->field_0x8 + 4));
    }
    BasePrivate::Delete((void *)this->field_0x20);
  }
  if (this->field_0x28 != 0) {
    uVar2 = 0;
    if (*(int *)&this->field_0x10 != 0) {
      do {
        this_01 = *(CInstruction **)(this->field_0x28 + uVar2 * 8);
        if (this_01 != (CInstruction *)0x0) {
          CInstruction::_scalar_deleting_destructor_(this_01,(uint)uVar2);
        }
        uVar3 = (int)uVar2 + 1;
        uVar2 = (ulonglong)uVar3;
      } while (uVar3 < *(uint *)&this->field_0x10);
    }
    BasePrivate::Delete((void *)this->field_0x28);
  }
  return;
}

// ==========================================================================
// D3DXShader::CBaseProgram::`scalar_deleting_destructor'
// Address: 1801625d0   Size: 54 bytes
// Mangled: ??_GCBaseProgram@D3DXShader@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl D3DXShader::CBaseProgram::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
D3DXShader::CBaseProgram::_scalar_deleting_destructor_(CBaseProgram *this,uint param_1)

{
  ~CBaseProgram(this);
  if ((param_1 & 1) != 0) {
    BasePrivate::Delete(this);
  }
  return this;
}

// ==========================================================================
// D3DXShader::CBaseProgram::AddArgument
// Address: 180162610   Size: 180 bytes
// Mangled: ?AddArgument@CBaseProgram@D3DXShader@@QEAAIIIIN@Z
// ==========================================================================
/* public: unsigned int __cdecl D3DXShader::CBaseProgram::AddArgument(unsigned int,unsigned
   int,unsigned int,double) __ptr64 */

uint __thiscall
D3DXShader::CBaseProgram::AddArgument
          (CBaseProgram *this,uint param_1,uint param_2,uint param_3,double param_4)

{
  uint uVar1;
  CArgument *pCVar2;
  undefined4 in_register_00000014;
  
  pCVar2 = CArgument::operator_new
                     ((__uint64)this,(CD3DXNEW *)CONCAT44(in_register_00000014,param_1));
  if (pCVar2 == (CArgument *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    *(undefined4 *)&pCVar2->field_0x8 = 0xffffffff;
    *(undefined4 *)((longlong)&pCVar2->field_0x10 + 4) = 0xffffffff;
    *(undefined4 *)&pCVar2->field_0x30 = 0xffffffff;
    *(undefined4 *)((longlong)&pCVar2->field_0x30 + 4) = 0xffffffff;
    *(undefined4 *)&pCVar2->field_0x38 = 0xffffffff;
    *(undefined4 *)&pCVar2->field_0x40 = 0xffffffff;
    *(undefined4 *)((longlong)&pCVar2->field_0x40 + 4) = 0xffffffff;
    *(undefined4 *)&pCVar2->field_0x48 = 0xffffffff;
    *(undefined4 *)((longlong)&pCVar2->field_0x48 + 4) = 0xffffffff;
    *(undefined4 *)&pCVar2->field_0x50 = 0xffffffff;
    *(undefined4 *)((longlong)&pCVar2->field_0x50 + 4) = 0xffffffff;
    *(undefined4 *)&pCVar2->field_0x58 = 0xffffffff;
    *(undefined4 *)&pCVar2->field_0x78 = 0xffffffff;
    *(undefined4 *)&pCVar2->field_0x80 = 0xffffffff;
    *(undefined4 *)pCVar2->pad_0x0 = 0;
    *(undefined4 *)((longlong)&pCVar2->field_0x38 + 4) = 0;
    *(undefined4 *)((longlong)&pCVar2->field_0x58 + 4) = 0;
    pCVar2->field_0x60 = 0;
    *(undefined4 *)&pCVar2->field_0x68 = 0;
    pCVar2->field_0x70 = 0;
    *(undefined4 *)((longlong)&pCVar2->field_0x78 + 4) = 0;
    pCVar2->field_0x20 = param_4;
    pCVar2->field_0x28 = param_4;
    *(uint *)(pCVar2->pad_0x0 + 4) = param_1;
    *(uint *)((longlong)&pCVar2->field_0x8 + 4) = param_2;
    *(uint *)&pCVar2->field_0x10 = param_3;
    *(undefined4 *)&pCVar2->field_0x18 = 1;
    uVar1 = AddArgument(this,pCVar2);
  }
  return uVar1;
}

// ==========================================================================
// D3DXShader::CBaseProgram::AddArgument
// Address: 1801626cc   Size: 397 bytes
// Mangled: ?AddArgument@CBaseProgram@D3DXShader@@QEAAIPEAVCArgument@2@@Z
// ==========================================================================
/* public: unsigned int __cdecl D3DXShader::CBaseProgram::AddArgument(class D3DXShader::CArgument *
   __ptr64) __ptr64 */

uint __thiscall D3DXShader::CBaseProgram::AddArgument(CBaseProgram *this,CArgument *param_1)

{
  double dVar1;
  uint uVar2;
  __uint64 _Var3;
  void *_Dst;
  uint uVar4;
  CD3DXNEW *pCVar5;
  
  uVar2 = *(uint *)((longlong)&this->field_0x30 + 4);
  if (*(uint *)((longlong)&this->field_0x8 + 4) == uVar2) {
    if (uVar2 == 0) {
      uVar4 = 0x400;
LAB_180162705:
      pCVar5 = SUB168(ZEXT816(8) * ZEXT416(uVar4),8);
      _Var3 = SUB168(ZEXT816(8) * ZEXT416(uVar4),0);
      if (pCVar5 != (CD3DXNEW *)0x0) {
        _Var3 = 0xffffffffffffffff;
      }
      _Dst = operator_new(_Var3,pCVar5);
      if (_Dst != (void *)0x0) {
        memcpy(_Dst,(void *)this->field_0x20,
               (ulonglong)*(uint *)((longlong)&this->field_0x8 + 4) << 3);
        uVar2 = *(uint *)((longlong)&this->field_0x8 + 4);
        memset((void *)((longlong)_Dst + (ulonglong)uVar2 * 8),0,(ulonglong)(uVar4 - uVar2) << 3);
        BasePrivate::Delete((void *)this->field_0x20);
        this->field_0x20 = _Dst;
        *(uint *)((longlong)&this->field_0x30 + 4) = uVar4;
        goto LAB_180162782;
      }
      if (param_1 != (CArgument *)0x0) {
        CArgument::_scalar_deleting_destructor_(param_1,(uint)pCVar5);
      }
    }
    else {
      uVar4 = uVar2 * 2;
      if (uVar2 <= uVar4) goto LAB_180162705;
    }
    uVar2 = 0xffffffff;
  }
  else {
LAB_180162782:
    if (((param_1 != (CArgument *)0x0) &&
        ((*(uint *)(*(longlong *)(this->field_0x18 + (ulonglong)*(uint *)(param_1->pad_0x0 + 4) * 8)
                   + 8) & 0x100) != 0)) && (*(int *)&param_1->field_0x8 == -1)) {
      uVar2 = *(uint *)param_1->pad_0x0;
      dVar1 = (double)param_1->field_0x20;
      uVar4 = uVar2 | 0x80;
      *(uint *)param_1->pad_0x0 = uVar4;
      if ((dVar1 == 0.0) || (dVar1 == 1.0)) {
        uVar4 = uVar2 | 0x81;
        *(uint *)param_1->pad_0x0 = uVar4;
      }
      if (ABS(dVar1 - (double)(int)dVar1) < 1e-06) {
        uVar4 = uVar4 | 2;
        *(uint *)param_1->pad_0x0 = uVar4;
      }
      if (0.0 <= dVar1) {
        uVar4 = uVar4 | 4;
        *(uint *)param_1->pad_0x0 = uVar4;
      }
      if (dVar1 <= 0.0) {
        uVar4 = uVar4 | 8;
        *(uint *)param_1->pad_0x0 = uVar4;
      }
      if (ABS(dVar1) <= 1.0) {
        *(uint *)param_1->pad_0x0 = uVar4 | 0x10;
      }
    }
    *(CArgument **)(this->field_0x20 + (ulonglong)*(uint *)((longlong)&this->field_0x8 + 4) * 8) =
         param_1;
    uVar2 = *(uint *)((longlong)&this->field_0x8 + 4);
    *(uint *)((longlong)&this->field_0x8 + 4) = uVar2 + 1;
  }
  return uVar2;
}

// ==========================================================================
// D3DXShader::CBaseProgram::AddInstruction
// Address: 180162860   Size: 184 bytes
// Mangled: ?AddInstruction@CBaseProgram@D3DXShader@@QEAAIKII@Z
// ==========================================================================
/* public: unsigned int __cdecl D3DXShader::CBaseProgram::AddInstruction(unsigned long,unsigned
   int,unsigned int) __ptr64 */

uint __thiscall
D3DXShader::CBaseProgram::AddInstruction(CBaseProgram *this,ulong param_1,uint param_2,uint param_3)

{
  long lVar1;
  uint uVar2;
  CInstruction *this_00;
  undefined4 in_register_00000014;
  
  this_00 = CInstruction::operator_new
                      ((__uint64)this,(CD3DXNEW *)CONCAT44(in_register_00000014,param_1));
  if (this_00 != (CInstruction *)0x0) {
    *(undefined4 *)((longlong)&this_00->field_0x48 + 4) = 0xffffffff;
    *(undefined4 *)this_00->pad_0x50 = 0xffffffff;
    *(undefined8 *)this_00->pad_0x0 = 0;
    this_00->field_0x8 = 0;
    *(undefined4 *)&this_00->field_0x10 = 0;
    this_00->field_0x18 = 0;
    *(undefined4 *)this_00->pad_0x20 = 0;
    *(undefined8 *)(this_00->pad_0x20 + 8) = 0;
    *(undefined4 *)(this_00->pad_0x20 + 0x10) = 0;
    *(undefined8 *)(this_00->pad_0x20 + 0x18) = 0;
    this_00->field_0x40 = 0;
    *(undefined4 *)&this_00->field_0x48 = 0;
    *(undefined4 *)(this_00->pad_0x50 + 4) = 0;
    this_00->field_0x58 = 0;
    lVar1 = CInstruction::Initialize(this_00,param_1,param_2,param_3,0);
    if (-1 < lVar1) {
      uVar2 = AddInstruction(this,this_00);
      return uVar2;
    }
    CInstruction::_scalar_deleting_destructor_(this_00,param_1);
  }
  return 0xffffffff;
}

// ==========================================================================
// D3DXShader::CBaseProgram::AddInstruction
// Address: 180162920   Size: 237 bytes
// Mangled: ?AddInstruction@CBaseProgram@D3DXShader@@QEAAIPEAVCInstruction@2@@Z
// ==========================================================================
/* public: unsigned int __cdecl D3DXShader::CBaseProgram::AddInstruction(class
   D3DXShader::CInstruction * __ptr64) __ptr64 */

uint __thiscall D3DXShader::CBaseProgram::AddInstruction(CBaseProgram *this,CInstruction *param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  __uint64 _Var3;
  void *_Dst;
  CD3DXNEW *pCVar4;
  uint uVar5;
  
  uVar2 = *(uint *)&this->field_0x38;
  puVar1 = &this->field_0x10;
  if (*(uint *)puVar1 == uVar2) {
    if (uVar2 == 0) {
      uVar5 = 0x100;
LAB_180162960:
      pCVar4 = SUB168(ZEXT816(8) * ZEXT416(uVar5),8);
      _Var3 = SUB168(ZEXT816(8) * ZEXT416(uVar5),0);
      if (pCVar4 != (CD3DXNEW *)0x0) {
        _Var3 = 0xffffffffffffffff;
      }
      _Dst = operator_new(_Var3,pCVar4);
      if (_Dst != (void *)0x0) {
        memcpy(_Dst,(void *)this->field_0x28,(ulonglong)*(uint *)puVar1 << 3);
        memset((void *)((longlong)_Dst + (ulonglong)*(uint *)puVar1 * 8),0,
               (ulonglong)(uVar5 - *(uint *)puVar1) << 3);
        BasePrivate::Delete((void *)this->field_0x28);
        this->field_0x28 = _Dst;
        *(uint *)&this->field_0x38 = uVar5;
        goto LAB_1801629e1;
      }
      if (param_1 != (CInstruction *)0x0) {
        CInstruction::_scalar_deleting_destructor_(param_1,(uint)pCVar4);
      }
    }
    else {
      uVar5 = uVar2 * 2;
      if (uVar2 <= uVar5) goto LAB_180162960;
    }
    uVar2 = 0xffffffff;
  }
  else {
LAB_1801629e1:
    *(CInstruction **)(this->field_0x28 + (ulonglong)*(uint *)puVar1 * 8) = param_1;
    uVar2 = *(uint *)&this->field_0x10;
    *(uint *)&this->field_0x10 = uVar2 + 1;
  }
  return uVar2;
}

// ==========================================================================
// D3DXShader::CBaseProgram::AddPool
// Address: 180162a14   Size: 244 bytes
// Mangled: ?AddPool@CBaseProgram@D3DXShader@@QEAAIPEAVCPool@2@@Z
// ==========================================================================
/* public: unsigned int __cdecl D3DXShader::CBaseProgram::AddPool(class D3DXShader::CPool * __ptr64)
   __ptr64 */

uint __thiscall D3DXShader::CBaseProgram::AddPool(CBaseProgram *this,CPool *param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  __uint64 _Var3;
  void *_Dst;
  CD3DXNEW *pCVar4;
  uint uVar5;
  
  uVar2 = *(uint *)&this->field_0x30;
  puVar1 = &this->field_0x8;
  if (*(uint *)puVar1 == uVar2) {
    if (uVar2 == 0) {
      uVar5 = 0x10;
LAB_180162a54:
      pCVar4 = SUB168(ZEXT816(8) * ZEXT416(uVar5),8);
      _Var3 = SUB168(ZEXT816(8) * ZEXT416(uVar5),0);
      if (pCVar4 != (CD3DXNEW *)0x0) {
        _Var3 = 0xffffffffffffffff;
      }
      _Dst = operator_new(_Var3,pCVar4);
      if (_Dst != (void *)0x0) {
        memcpy(_Dst,(void *)this->field_0x18,(ulonglong)*(uint *)puVar1 << 3);
        memset((void *)((longlong)_Dst + (ulonglong)*(uint *)puVar1 * 8),0,
               (ulonglong)(uVar5 - *(uint *)puVar1) << 3);
        BasePrivate::Delete((void *)this->field_0x18);
        this->field_0x18 = _Dst;
        *(uint *)&this->field_0x30 = uVar5;
        goto LAB_180162adc;
      }
      if (param_1 != (CPool *)0x0) {
        BasePrivate::Delete(param_1);
      }
    }
    else {
      uVar5 = uVar2 * 2;
      if (uVar2 <= uVar5) goto LAB_180162a54;
    }
    uVar2 = 0xffffffff;
  }
  else {
LAB_180162adc:
    *(CPool **)(this->field_0x18 + (ulonglong)*(uint *)puVar1 * 8) = param_1;
    uVar2 = *(uint *)&this->field_0x8;
    *(uint *)&this->field_0x8 = uVar2 + 1;
  }
  return uVar2;
}

// ==========================================================================
// D3DXShader::CBaseProgram::AddPool
// Address: 180162b10   Size: 130 bytes
// Mangled: ?AddPool@CBaseProgram@D3DXShader@@QEAAIPEBDKII@Z
// ==========================================================================
/* public: unsigned int __cdecl D3DXShader::CBaseProgram::AddPool(char const * __ptr64,unsigned
   long,unsigned int,unsigned int) __ptr64 */

uint __thiscall
D3DXShader::CBaseProgram::AddPool
          (CBaseProgram *this,char *param_1,ulong param_2,uint param_3,uint param_4)

{
  uint uVar1;
  CPool *pCVar2;
  
  pCVar2 = operator_new(0x40,(CD3DXNEW *)param_1);
  if (pCVar2 == (CPool *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    *(undefined4 *)(pCVar2 + 0x18) = 0;
    *(undefined4 *)(pCVar2 + 0x1c) = 0xffffffff;
    *(undefined4 *)(pCVar2 + 0x30) = 0xffffffff;
    *(undefined4 *)(pCVar2 + 0x34) = 0xffffffff;
    *(undefined8 *)(pCVar2 + 0x20) = 0;
    *(undefined8 *)(pCVar2 + 0x28) = 0;
    *(undefined8 *)(pCVar2 + 0x38) = 0;
    *(char **)pCVar2 = param_1;
    *(ulong *)(pCVar2 + 8) = param_2;
    *(uint *)(pCVar2 + 0xc) = param_3;
    *(undefined8 *)(pCVar2 + 0x10) = 4;
    uVar1 = AddPool(this,pCVar2);
  }
  return uVar1;
}

// ==========================================================================
// D3DXShader::CBaseProgram::CopyArgument
// Address: 180162b9c   Size: 73 bytes
// Mangled: ?CopyArgument@CBaseProgram@D3DXShader@@QEAAIPEAVCArgument@2@@Z
// ==========================================================================
/* public: unsigned int __cdecl D3DXShader::CBaseProgram::CopyArgument(class D3DXShader::CArgument *
   __ptr64) __ptr64 */

uint __thiscall D3DXShader::CBaseProgram::CopyArgument(CBaseProgram *this,CArgument *param_1)

{
  long lVar1;
  uint uVar2;
  CArgument *this_00;
  
  this_00 = CArgument::operator_new((__uint64)this,(CD3DXNEW *)param_1);
  if (this_00 != (CArgument *)0x0) {
    lVar1 = CArgument::Initialize(this_00,param_1);
    if (-1 < lVar1) {
      uVar2 = AddArgument(this,this_00);
      return uVar2;
    }
    CArgument::_scalar_deleting_destructor_(this_00,(uint)param_1);
  }
  return 0xffffffff;
}

// ==========================================================================
// D3DXShader::CBaseProgram::CopyInstruction
// Address: 180162bec   Size: 159 bytes
// Mangled: ?CopyInstruction@CBaseProgram@D3DXShader@@QEAAIPEAVCInstruction@2@@Z
// ==========================================================================
/* public: unsigned int __cdecl D3DXShader::CBaseProgram::CopyInstruction(class
   D3DXShader::CInstruction * __ptr64) __ptr64 */

uint __thiscall D3DXShader::CBaseProgram::CopyInstruction(CBaseProgram *this,CInstruction *param_1)

{
  long lVar1;
  uint uVar2;
  CInstruction *this_00;
  
  this_00 = CInstruction::operator_new((__uint64)this,(CD3DXNEW *)param_1);
  if (this_00 != (CInstruction *)0x0) {
    *(undefined4 *)((longlong)&this_00->field_0x48 + 4) = 0xffffffff;
    *(undefined4 *)this_00->pad_0x50 = 0xffffffff;
    *(undefined8 *)this_00->pad_0x0 = 0;
    this_00->field_0x8 = 0;
    *(undefined4 *)&this_00->field_0x10 = 0;
    this_00->field_0x18 = 0;
    *(undefined4 *)this_00->pad_0x20 = 0;
    *(undefined8 *)(this_00->pad_0x20 + 8) = 0;
    *(undefined4 *)(this_00->pad_0x20 + 0x10) = 0;
    *(undefined8 *)(this_00->pad_0x20 + 0x18) = 0;
    this_00->field_0x40 = 0;
    *(undefined4 *)&this_00->field_0x48 = 0;
    *(undefined4 *)(this_00->pad_0x50 + 4) = 0;
    this_00->field_0x58 = 0;
    lVar1 = CInstruction::Initialize(this_00,param_1);
    if (-1 < lVar1) {
      uVar2 = AddInstruction(this,this_00);
      return uVar2;
    }
    CInstruction::_scalar_deleting_destructor_(this_00,(uint)param_1);
  }
  return 0xffffffff;
}

// ==========================================================================
// D3DXShader::CBaseProgram::CopyPool
// Address: 180162c94   Size: 171 bytes
// Mangled: ?CopyPool@CBaseProgram@D3DXShader@@QEAAIPEAVCPool@2@@Z
// ==========================================================================
/* public: unsigned int __cdecl D3DXShader::CBaseProgram::CopyPool(class D3DXShader::CPool *
   __ptr64) __ptr64 */

uint __thiscall D3DXShader::CBaseProgram::CopyPool(CBaseProgram *this,CPool *param_1)

{
  uint uVar1;
  CPool *pCVar2;
  
  pCVar2 = operator_new(0x40,(CD3DXNEW *)param_1);
  if (pCVar2 != (CPool *)0x0) {
    if (param_1 != (CPool *)0x0) {
      *(undefined8 *)pCVar2 = *(undefined8 *)param_1;
      *(undefined4 *)(pCVar2 + 8) = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(pCVar2 + 0xc) = *(undefined4 *)(param_1 + 0xc);
      *(undefined4 *)(pCVar2 + 0x10) = *(undefined4 *)(param_1 + 0x10);
      *(undefined4 *)(pCVar2 + 0x14) = *(undefined4 *)(param_1 + 0x14);
      *(undefined4 *)(pCVar2 + 0x18) = *(undefined4 *)(param_1 + 0x18);
      *(undefined4 *)(pCVar2 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
      *(undefined8 *)(pCVar2 + 0x20) = *(undefined8 *)(param_1 + 0x20);
      *(undefined8 *)(pCVar2 + 0x28) = *(undefined8 *)(param_1 + 0x28);
      *(undefined4 *)(pCVar2 + 0x30) = *(undefined4 *)(param_1 + 0x30);
      *(undefined4 *)(pCVar2 + 0x34) = *(undefined4 *)(param_1 + 0x34);
      *(undefined4 *)(pCVar2 + 0x38) = *(undefined4 *)(param_1 + 0x38);
      *(undefined4 *)(pCVar2 + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
      uVar1 = AddPool(this,pCVar2);
      return uVar1;
    }
    BasePrivate::Delete(pCVar2);
  }
  return 0xffffffff;
}

// ==========================================================================
// D3DXShader::CBaseProgram::CreateArgumentErrorString
// Address: 180162d48   Size: 162 bytes
// Mangled: ?CreateArgumentErrorString@CBaseProgram@D3DXShader@@IEAAJPEAVCArgument@2@PEADH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader::CBaseProgram::CreateArgumentErrorString(class
   D3DXShader::CArgument * __ptr64,char * __ptr64,int) __ptr64 */

long __thiscall
D3DXShader::CBaseProgram::CreateArgumentErrorString
          (CBaseProgram *this,CArgument *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  undefined1 auStack_88 [32];
  char *local_68;
  char local_58 [64];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_88;
  StringCchCopyA(local_58,0x40,*(char **)(param_1->field_0x70 + 0x28));
  pcVar1 = "output";
  if ((*(byte *)(*(longlong *)(this->field_0x18 + (ulonglong)*(uint *)(param_1->pad_0x0 + 4) * 8) +
                8) & 0x20) == 0) {
    pcVar1 = "input";
  }
  local_68 = local_58;
  StringCbPrintfA(param_2,(longlong)param_3,"%s semantic \'%s\'",pcVar1);
  param_2[(longlong)param_3 - 1] = '\0';
  return 0;
}

// ==========================================================================
// D3DXShader::CBaseProgram::Initialize
// Address: 180162df4   Size: 295 bytes
// Mangled: ?Initialize@CBaseProgram@D3DXShader@@QEAAJPEAV12@@Z
// ==========================================================================
/* public: long __cdecl D3DXShader::CBaseProgram::Initialize(class D3DXShader::CBaseProgram *
   __ptr64) __ptr64 */

long __thiscall D3DXShader::CBaseProgram::Initialize(CBaseProgram *this,CBaseProgram *param_1)

{
  undefined1 auVar1 [16];
  uint uVar2;
  __uint64 _Var3;
  void *pvVar4;
  CD3DXNEW *pCVar5;
  uint uVar6;
  uint uVar7;
  
  uVar6 = 0;
  *(undefined4 *)&this->field_0x8 = 0;
  uVar7 = *(uint *)&param_1->field_0x8;
  *(uint *)&this->field_0x30 = uVar7;
  auVar1 = ZEXT816(8) * ZEXT416(uVar7);
  pCVar5 = auVar1._8_8_;
  _Var3 = auVar1._0_8_;
  if (pCVar5 != (CD3DXNEW *)0x0) {
    _Var3 = 0xffffffffffffffff;
  }
  pvVar4 = operator_new(_Var3,pCVar5);
  this->field_0x18 = pvVar4;
  if (pvVar4 != (void *)0x0) {
    for (uVar7 = 0; uVar7 < *(uint *)&param_1->field_0x8; uVar7 = uVar7 + 1) {
      uVar2 = CopyPool(this,*(CPool **)(param_1->field_0x18 + (ulonglong)uVar7 * 8));
      if (uVar2 == 0xffffffff) {
        return -0x7ff8fff2;
      }
    }
    *(undefined4 *)((longlong)&this->field_0x8 + 4) = 0;
    uVar7 = *(uint *)((longlong)&param_1->field_0x8 + 4);
    *(uint *)((longlong)&this->field_0x30 + 4) = uVar7;
    auVar1 = ZEXT816(8) * ZEXT416(uVar7);
    pCVar5 = auVar1._8_8_;
    _Var3 = auVar1._0_8_;
    if (pCVar5 != (CD3DXNEW *)0x0) {
      _Var3 = 0xffffffffffffffff;
    }
    pvVar4 = operator_new(_Var3,pCVar5);
    this->field_0x20 = pvVar4;
    if (pvVar4 != (void *)0x0) {
      for (uVar7 = 0; uVar7 < *(uint *)((longlong)&param_1->field_0x8 + 4); uVar7 = uVar7 + 1) {
        uVar2 = CopyArgument(this,*(CArgument **)(param_1->field_0x20 + (ulonglong)uVar7 * 8));
        if (uVar2 == 0xffffffff) {
          return -0x7ff8fff2;
        }
      }
      *(undefined4 *)&this->field_0x10 = 0;
      auVar1 = ZEXT816(8) * ZEXT416(*(uint *)&param_1->field_0x10);
      pCVar5 = auVar1._8_8_;
      _Var3 = auVar1._0_8_;
      *(uint *)&this->field_0x38 = *(uint *)&param_1->field_0x10;
      if (pCVar5 != (CD3DXNEW *)0x0) {
        _Var3 = 0xffffffffffffffff;
      }
      pvVar4 = operator_new(_Var3,pCVar5);
      this->field_0x28 = pvVar4;
      if (pvVar4 != (void *)0x0) {
        while( true ) {
          if (*(uint *)&param_1->field_0x10 <= uVar6) {
            return 0;
          }
          uVar7 = CopyInstruction(this,*(CInstruction **)
                                        (param_1->field_0x28 + (ulonglong)uVar6 * 8));
          if (uVar7 == 0xffffffff) break;
          uVar6 = uVar6 + 1;
        }
      }
    }
  }
  return -0x7ff8fff2;
}

