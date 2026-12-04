// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CBaseProgram
#include "../types.h"

// ==========================================================================
// D3DXShader::CBaseProgram::`vector_deleting_destructor'
// Address: 101a5e00   Size: 34 bytes
// Mangled: ??_ECBaseProgram@D3DXShader@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall D3DXShader::CBaseProgram::`vector deleting destructor'(unsigned
   int) */

void * __thiscall
D3DXShader::CBaseProgram::_vector_deleting_destructor_(CBaseProgram *this,uint param_1)

{
  ~CBaseProgram(this);
  if ((param_1 & 1) != 0) {
    BasePrivate::Delete(this);
  }
  return this;
}

// ==========================================================================
// D3DXShader::CBaseProgram::~CBaseProgram
// Address: 101a5e28   Size: 151 bytes
// Mangled: ??1CBaseProgram@D3DXShader@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall D3DXShader::CBaseProgram::~CBaseProgram(void) */

void __thiscall D3DXShader::CBaseProgram::~CBaseProgram(CBaseProgram *this)

{
  CArgument *this_00;
  CInstruction *this_01;
  uint extraout_EDX;
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  *(undefined ***)this->pad_0x0 = &_vftable_;
  if (*(int *)&this->field_0x10 != 0) {
    uVar1 = 0;
    if (*(int *)(this->pad_0x0 + 4) != 0) {
      do {
        if (*(int *)(*(int *)&this->field_0x10 + uVar1 * 4) != 0) {
          BasePrivate::Delete(*(void **)(*(int *)&this->field_0x10 + uVar1 * 4));
        }
        uVar1 = uVar1 + 1;
      } while (uVar1 < *(uint *)(this->pad_0x0 + 4));
    }
    BasePrivate::Delete(*(void **)&this->field_0x10);
  }
  if (*(int *)((int)&this->field_0x10 + 4) != 0) {
    uVar1 = 0;
    if (*(int *)&this->field_0x8 != 0) {
      do {
        this_00 = *(CArgument **)(*(int *)((int)&this->field_0x10 + 4) + uVar1 * 4);
        if (this_00 != (CArgument *)0x0) {
          CArgument::_scalar_deleting_destructor_(this_00,(uint)this_00);
          uVar1 = extraout_EDX;
        }
        uVar1 = uVar1 + 1;
      } while (uVar1 < *(uint *)&this->field_0x8);
    }
    BasePrivate::Delete(*(void **)((int)&this->field_0x10 + 4));
  }
  if (*(int *)&this->field_0x18 != 0) {
    if (*(int *)((int)&this->field_0x8 + 4) != 0) {
      do {
        this_01 = *(CInstruction **)(*(int *)&this->field_0x18 + uVar2 * 4);
        if (this_01 != (CInstruction *)0x0) {
          CInstruction::_scalar_deleting_destructor_(this_01,(uint)this_01);
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)((int)&this->field_0x8 + 4));
    }
    BasePrivate::Delete(*(void **)&this->field_0x18);
  }
  return;
}

// ==========================================================================
// D3DXShader::CBaseProgram::Initialize
// Address: 101a5ec5   Size: 255 bytes
// Mangled: ?Initialize@CBaseProgram@D3DXShader@@QAEJPAV12@@Z
// ==========================================================================
/* public: long __thiscall D3DXShader::CBaseProgram::Initialize(class D3DXShader::CBaseProgram *) */

long __thiscall D3DXShader::CBaseProgram::Initialize(CBaseProgram *this,CBaseProgram *param_1)

{
  void *pvVar1;
  uint uVar2;
  CD3DXNEW *unaff_ESI;
  uint uVar3;
  uint unaff_EDI;
  uint local_8;
  
  uVar3 = 0;
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  *(undefined4 *)((int)&this->field_0x18 + 4) = *(undefined4 *)(param_1->pad_0x0 + 4);
  pvVar1 = operator_new(unaff_EDI,unaff_ESI);
  *(void **)&this->field_0x10 = pvVar1;
  if (pvVar1 != (void *)0x0) {
    local_8 = 0;
    if (*(int *)(param_1->pad_0x0 + 4) != 0) {
      do {
        uVar2 = CopyPool(this,*(CPool **)(*(int *)&param_1->field_0x10 + local_8 * 4));
        if (uVar2 == 0xffffffff) {
          return -0x7ff8fff2;
        }
        local_8 = local_8 + 1;
      } while (local_8 < *(uint *)(param_1->pad_0x0 + 4));
    }
    *(undefined4 *)&this->field_0x8 = 0;
    *(undefined4 *)&this->field_0x20 = *(undefined4 *)&param_1->field_0x8;
    pvVar1 = operator_new(unaff_EDI,unaff_ESI);
    *(void **)((int)&this->field_0x10 + 4) = pvVar1;
    if (pvVar1 != (void *)0x0) {
      local_8 = 0;
      if (*(int *)&param_1->field_0x8 != 0) {
        do {
          uVar2 = CopyArgument(this,*(CArgument **)
                                     (*(int *)((int)&param_1->field_0x10 + 4) + local_8 * 4));
          if (uVar2 == 0xffffffff) {
            return -0x7ff8fff2;
          }
          local_8 = local_8 + 1;
        } while (local_8 < *(uint *)&param_1->field_0x8);
      }
      *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
      *(undefined4 *)((int)&this->field_0x20 + 4) = *(undefined4 *)((int)&param_1->field_0x8 + 4);
      pvVar1 = operator_new(unaff_EDI,unaff_ESI);
      *(void **)&this->field_0x18 = pvVar1;
      if (pvVar1 != (void *)0x0) {
        if (*(int *)((int)&param_1->field_0x8 + 4) != 0) {
          do {
            uVar2 = CopyInstruction(this,*(CInstruction **)
                                          (*(int *)&param_1->field_0x18 + uVar3 * 4));
            if (uVar2 == 0xffffffff) {
              return -0x7ff8fff2;
            }
            uVar3 = uVar3 + 1;
          } while (uVar3 < *(uint *)((int)&param_1->field_0x8 + 4));
        }
        return 0;
      }
    }
  }
  return -0x7ff8fff2;
}

// ==========================================================================
// D3DXShader::CBaseProgram::AddPool
// Address: 101a5fca   Size: 183 bytes
// Mangled: ?AddPool@CBaseProgram@D3DXShader@@QAEIPAVCPool@2@@Z
// ==========================================================================
/* public: unsigned int __thiscall D3DXShader::CBaseProgram::AddPool(class D3DXShader::CPool *) */

uint __thiscall D3DXShader::CBaseProgram::AddPool(CBaseProgram *this,CPool *param_1)

{
  uint *puVar1;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  
  uVar3 = *(uint *)((int)&this->field_0x18 + 4);
  puVar1 = (uint *)(this->pad_0x0 + 4);
  if (*puVar1 == uVar3) {
    if (uVar3 == 0) {
      uVar4 = 0x10;
LAB_101a5ff3:
      pvVar2 = operator_new(unaff_EDI,unaff_ESI);
      if (pvVar2 != (void *)0x0) {
        memcpy(pvVar2,*(void **)&this->field_0x10,*puVar1 << 2);
        memset((void *)((int)pvVar2 + *puVar1 * 4),0,(uVar4 - *puVar1) * 4);
        BasePrivate::Delete(*(void **)&this->field_0x10);
        *(uint *)((int)&this->field_0x18 + 4) = uVar4;
        *(void **)&this->field_0x10 = pvVar2;
        goto LAB_101a6068;
      }
      if (param_1 != (CPool *)0x0) {
        BasePrivate::Delete(param_1);
      }
    }
    else {
      uVar4 = uVar3 * 2;
      if (uVar3 <= uVar4) goto LAB_101a5ff3;
    }
    uVar3 = 0xffffffff;
  }
  else {
LAB_101a6068:
    *(CPool **)(*(int *)&this->field_0x10 + *puVar1 * 4) = param_1;
    uVar3 = *(uint *)(this->pad_0x0 + 4);
    *(uint *)(this->pad_0x0 + 4) = uVar3 + 1;
  }
  return uVar3;
}

// ==========================================================================
// D3DXShader::CBaseProgram::AddArgument
// Address: 101a6087   Size: 380 bytes
// Mangled: ?AddArgument@CBaseProgram@D3DXShader@@QAEIPAVCArgument@2@@Z
// ==========================================================================
/* public: unsigned int __thiscall D3DXShader::CBaseProgram::AddArgument(class D3DXShader::CArgument
   *) */

uint __thiscall D3DXShader::CBaseProgram::AddArgument(CBaseProgram *this,CArgument *param_1)

{
  double dVar1;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  
  uVar3 = *(uint *)&this->field_0x20;
  if (*(uint *)&this->field_0x8 == uVar3) {
    if (uVar3 == 0) {
      uVar4 = 0x400;
LAB_101a60c5:
      pvVar2 = operator_new(unaff_EDI,unaff_ESI);
      if (pvVar2 != (void *)0x0) {
        memcpy(pvVar2,*(void **)((int)&this->field_0x10 + 4),*(int *)&this->field_0x8 << 2);
        memset((void *)((int)pvVar2 + *(int *)&this->field_0x8 * 4),0,
               (uVar4 - *(int *)&this->field_0x8) * 4);
        BasePrivate::Delete(*(void **)((int)&this->field_0x10 + 4));
        *(void **)((int)&this->field_0x10 + 4) = pvVar2;
        *(uint *)&this->field_0x20 = uVar4;
        goto LAB_101a6133;
      }
      if (param_1 != (CArgument *)0x0) {
        CArgument::_scalar_deleting_destructor_(param_1,(uint)param_1);
      }
    }
    else {
      uVar4 = uVar3 * 2;
      if (uVar3 <= uVar4) goto LAB_101a60c5;
    }
    uVar3 = 0xffffffff;
  }
  else {
LAB_101a6133:
    if (((param_1 != (CArgument *)0x0) &&
        ((*(uint *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(param_1->pad_0x0 + 4) * 4) + 4) &
         0x100) != 0)) && (*(int *)&param_1->field_0x8 == -1)) {
      uVar3 = *(uint *)param_1->pad_0x0;
      dVar1 = (double)param_1->field_0x20;
      uVar4 = uVar3 | 0x80;
      *(uint *)param_1->pad_0x0 = uVar4;
      if ((dVar1 == 0.0) || (dVar1 == 1.0)) {
        uVar4 = uVar3 | 0x81;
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
    *(CArgument **)(*(int *)((int)&this->field_0x10 + 4) + *(int *)&this->field_0x8 * 4) = param_1;
    uVar3 = *(uint *)&this->field_0x8;
    *(uint *)&this->field_0x8 = uVar3 + 1;
  }
  return uVar3;
}

// ==========================================================================
// D3DXShader::CBaseProgram::AddInstruction
// Address: 101a6209   Size: 183 bytes
// Mangled: ?AddInstruction@CBaseProgram@D3DXShader@@QAEIPAVCInstruction@2@@Z
// ==========================================================================
/* public: unsigned int __thiscall D3DXShader::CBaseProgram::AddInstruction(class
   D3DXShader::CInstruction *) */

uint __thiscall D3DXShader::CBaseProgram::AddInstruction(CBaseProgram *this,CInstruction *param_1)

{
  uint *puVar1;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  
  uVar3 = *(uint *)((int)&this->field_0x20 + 4);
  puVar1 = (uint *)((int)&this->field_0x8 + 4);
  if (*puVar1 == uVar3) {
    if (uVar3 == 0) {
      uVar4 = 0x100;
LAB_101a6234:
      pvVar2 = operator_new(unaff_EDI,unaff_ESI);
      if (pvVar2 != (void *)0x0) {
        memcpy(pvVar2,*(void **)&this->field_0x18,*puVar1 << 2);
        memset((void *)((int)pvVar2 + *puVar1 * 4),0,(uVar4 - *puVar1) * 4);
        BasePrivate::Delete(*(void **)&this->field_0x18);
        *(uint *)((int)&this->field_0x20 + 4) = uVar4;
        *(void **)&this->field_0x18 = pvVar2;
        goto LAB_101a62a7;
      }
      if (param_1 != (CInstruction *)0x0) {
        CInstruction::_scalar_deleting_destructor_(param_1,(uint)param_1);
      }
    }
    else {
      uVar4 = uVar3 * 2;
      if (uVar3 <= uVar4) goto LAB_101a6234;
    }
    uVar3 = 0xffffffff;
  }
  else {
LAB_101a62a7:
    puVar5 = (uint *)((int)&this->field_0x8 + 4);
    *(CInstruction **)(*(int *)&this->field_0x18 + *puVar1 * 4) = param_1;
    uVar3 = *puVar5;
    *puVar5 = uVar3 + 1;
  }
  return uVar3;
}

// ==========================================================================
// D3DXShader::CBaseProgram::AddPool
// Address: 101a62c6   Size: 96 bytes
// Mangled: ?AddPool@CBaseProgram@D3DXShader@@QAEIPBDKII@Z
// ==========================================================================
/* public: unsigned int __thiscall D3DXShader::CBaseProgram::AddPool(char const *,unsigned
   long,unsigned int,unsigned int) */

uint __thiscall
D3DXShader::CBaseProgram::AddPool
          (CBaseProgram *this,char *param_1,ulong param_2,uint param_3,uint param_4)

{
  CPool *pCVar1;
  uint uVar2;
  CD3DXNEW *unaff_EBP;
  uint unaff_ESI;
  
  pCVar1 = operator_new(unaff_ESI,unaff_EBP);
  if (pCVar1 == (CPool *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    *(undefined4 *)&pCVar1->field_0x18 = 0xffffffff;
    *(undefined4 *)((int)&pCVar1->field_0x20 + 4) = 0xffffffff;
    *(undefined4 *)&pCVar1->field_0x28 = 0xffffffff;
    *(char **)pCVar1->pad_0x0 = param_1;
    *(uint *)&pCVar1->field_0x8 = param_3;
    *(ulong *)(pCVar1->pad_0x0 + 4) = param_2;
    *(undefined4 *)((int)&pCVar1->field_0x8 + 4) = 4;
    *(undefined4 *)&pCVar1->field_0x10 = 0;
    *(undefined4 *)((int)&pCVar1->field_0x10 + 4) = 0;
    *(undefined4 *)((int)&pCVar1->field_0x18 + 4) = 0;
    *(undefined4 *)&pCVar1->field_0x20 = 0;
    *(undefined4 *)((int)&pCVar1->field_0x28 + 4) = 0;
    *(undefined4 *)&pCVar1->field_0x30 = 0;
    uVar2 = AddPool(this,pCVar1);
  }
  return uVar2;
}

// ==========================================================================
// D3DXShader::CBaseProgram::AddArgument
// Address: 101a632c   Size: 72 bytes
// Mangled: ?AddArgument@CBaseProgram@D3DXShader@@QAEIIIIN@Z
// ==========================================================================
/* public: unsigned int __thiscall D3DXShader::CBaseProgram::AddArgument(unsigned int,unsigned
   int,unsigned int,double) */

uint __thiscall
D3DXShader::CBaseProgram::AddArgument
          (CBaseProgram *this,uint param_1,uint param_2,uint param_3,double param_4)

{
  CArgument *this_00;
  long lVar1;
  uint uVar2;
  CArgument *this_01;
  CD3DXNEW *unaff_EBP;
  uint unaff_ESI;
  
  this_00 = CArgument::operator_new(unaff_ESI,unaff_EBP);
  if (this_00 != (CArgument *)0x0) {
    lVar1 = CArgument::Initialize
                      (this_00,param_1,param_2,param_3,(double)CONCAT44(unaff_ESI,param_4._0_4_));
    if (-1 < lVar1) {
      uVar2 = AddArgument(this,this_01);
      return uVar2;
    }
    CArgument::_scalar_deleting_destructor_(this_01,(uint)this_01);
  }
  return 0xffffffff;
}

// ==========================================================================
// D3DXShader::CBaseProgram::AddInstruction
// Address: 101a637a   Size: 80 bytes
// Mangled: ?AddInstruction@CBaseProgram@D3DXShader@@QAEIKII@Z
// ==========================================================================
/* public: unsigned int __thiscall D3DXShader::CBaseProgram::AddInstruction(unsigned long,unsigned
   int,unsigned int) */

uint __thiscall
D3DXShader::CBaseProgram::AddInstruction(CBaseProgram *this,ulong param_1,uint param_2,uint param_3)

{
  CInstruction *pCVar1;
  long lVar2;
  uint uVar3;
  uint extraout_ECX;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  
  pCVar1 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
  if ((pCVar1 != (CInstruction *)0x0) &&
     (pCVar1 = (CInstruction *)CInstruction::CInstruction(pCVar1), pCVar1 != (CInstruction *)0x0)) {
    lVar2 = CInstruction::Initialize(pCVar1,param_1,param_2,param_3,0);
    if (-1 < lVar2) {
      uVar3 = AddInstruction(this,pCVar1);
      return uVar3;
    }
    CInstruction::_scalar_deleting_destructor_(pCVar1,extraout_ECX);
  }
  return 0xffffffff;
}

// ==========================================================================
// D3DXShader::CBaseProgram::CopyPool
// Address: 101a63d0   Size: 59 bytes
// Mangled: ?CopyPool@CBaseProgram@D3DXShader@@QAEIPAVCPool@2@@Z
// ==========================================================================
/* public: unsigned int __thiscall D3DXShader::CBaseProgram::CopyPool(class D3DXShader::CPool *) */

uint __thiscall D3DXShader::CBaseProgram::CopyPool(CBaseProgram *this,CPool *param_1)

{
  CPool *this_00;
  long lVar1;
  uint uVar2;
  CPool *extraout_ECX;
  CD3DXNEW *unaff_EBP;
  uint unaff_ESI;
  
  this_00 = operator_new(unaff_ESI,unaff_EBP);
  if (this_00 != (CPool *)0x0) {
    lVar1 = CPool::Initialize(this_00,param_1);
    if (-1 < lVar1) {
      uVar2 = AddPool(this,extraout_ECX);
      return uVar2;
    }
    BasePrivate::Delete(extraout_ECX);
  }
  return 0xffffffff;
}

// ==========================================================================
// D3DXShader::CBaseProgram::CopyArgument
// Address: 101a6411   Size: 54 bytes
// Mangled: ?CopyArgument@CBaseProgram@D3DXShader@@QAEIPAVCArgument@2@@Z
// ==========================================================================
/* public: unsigned int __thiscall D3DXShader::CBaseProgram::CopyArgument(class
   D3DXShader::CArgument *) */

uint __thiscall D3DXShader::CBaseProgram::CopyArgument(CBaseProgram *this,CArgument *param_1)

{
  CArgument *this_00;
  long lVar1;
  uint uVar2;
  CArgument *this_01;
  CD3DXNEW *unaff_EBP;
  uint unaff_ESI;
  
  this_00 = CArgument::operator_new(unaff_ESI,unaff_EBP);
  if (this_00 != (CArgument *)0x0) {
    lVar1 = CArgument::Initialize(this_00,param_1);
    if (-1 < lVar1) {
      uVar2 = AddArgument(this,this_01);
      return uVar2;
    }
    CArgument::_scalar_deleting_destructor_(this_01,(uint)this_01);
  }
  return 0xffffffff;
}

// ==========================================================================
// D3DXShader::CBaseProgram::CopyInstruction
// Address: 101a644d   Size: 72 bytes
// Mangled: ?CopyInstruction@CBaseProgram@D3DXShader@@QAEIPAVCInstruction@2@@Z
// ==========================================================================
/* public: unsigned int __thiscall D3DXShader::CBaseProgram::CopyInstruction(class
   D3DXShader::CInstruction *) */

uint __thiscall D3DXShader::CBaseProgram::CopyInstruction(CBaseProgram *this,CInstruction *param_1)

{
  CInstruction *pCVar1;
  long lVar2;
  uint uVar3;
  uint extraout_ECX;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  
  pCVar1 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
  if ((pCVar1 != (CInstruction *)0x0) &&
     (pCVar1 = (CInstruction *)CInstruction::CInstruction(pCVar1), pCVar1 != (CInstruction *)0x0)) {
    lVar2 = CInstruction::Initialize(pCVar1,param_1);
    if (-1 < lVar2) {
      uVar3 = AddInstruction(this,pCVar1);
      return uVar3;
    }
    CInstruction::_scalar_deleting_destructor_(pCVar1,extraout_ECX);
  }
  return 0xffffffff;
}

// ==========================================================================
// D3DXShader::CBaseProgram::CreateArgumentErrorString
// Address: 101a649b   Size: 107 bytes
// Mangled: ?CreateArgumentErrorString@CBaseProgram@D3DXShader@@IAEJPAVCArgument@2@PADH@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CBaseProgram::CreateArgumentErrorString(class
   D3DXShader::CArgument *,char *,int) */

long __thiscall
D3DXShader::CBaseProgram::CreateArgumentErrorString
          (CBaseProgram *this,CArgument *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  long lVar2;
  char *unaff_ESI;
  uint unaff_EDI;
  undefined1 *puVar3;
  undefined1 local_48 [64];
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_48 + 0x44);
  StringCchCopyA(*(char **)(*(int *)&param_1->field_0x68 + 0x18),unaff_EDI,unaff_ESI);
  puVar3 = local_48;
  pcVar1 = GetArgumentType(this,param_1);
  StringCbPrintfA(param_2,param_3,"%s semantic \'%s\'",pcVar1,puVar3);
  param_2[param_3 + -1] = '\0';
  lVar2 = __security_check_cookie(local_8 ^ (uint)(local_48 + 0x44));
  return lVar2;
}

// ==========================================================================
// D3DXShader::CBaseProgram::GetArgumentType
// Address: 101a650c   Size: 38 bytes
// Mangled: ?GetArgumentType@CBaseProgram@D3DXShader@@IAEPBDPAVCArgument@2@@Z
// ==========================================================================
/* protected: char const * __thiscall D3DXShader::CBaseProgram::GetArgumentType(class
   D3DXShader::CArgument *) */

char * __thiscall D3DXShader::CBaseProgram::GetArgumentType(CBaseProgram *this,CArgument *param_1)

{
  char *pcVar1;
  
  pcVar1 = "input";
  if ((*(byte *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(param_1->pad_0x0 + 4) * 4) + 4) &
      0x20) != 0) {
    pcVar1 = "output";
  }
  return pcVar1;
}

