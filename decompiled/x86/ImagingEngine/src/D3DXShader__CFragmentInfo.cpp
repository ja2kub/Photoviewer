// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CFragmentInfo
#include "../types.h"

// ==========================================================================
// D3DXShader::CFragmentInfo::CFragmentInfo
// Address: 1015d3fe   Size: 147 bytes
// Mangled: ??0CFragmentInfo@D3DXShader@@QAE@H@Z
// ==========================================================================
/* public: __thiscall D3DXShader::CFragmentInfo::CFragmentInfo(int) */

CFragmentInfo * __thiscall D3DXShader::CFragmentInfo::CFragmentInfo(CFragmentInfo *this,int param_1)

{
  int iVar1;
  int iVar2;
  CFragmentInfo *pCVar3;
  undefined4 *puVar4;
  
  iVar2 = 7;
  pCVar3 = this;
  for (iVar1 = iVar2; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)pCVar3->pad_0x0 = 0;
    pCVar3 = (CFragmentInfo *)(pCVar3->pad_0x0 + 4);
  }
  puVar4 = (undefined4 *)(this->pad_0x0 + 0x1c);
  for (iVar1 = iVar2; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  puVar4 = (undefined4 *)&this->field_0x38;
  for (iVar1 = iVar2; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  puVar4 = (undefined4 *)(this->pad_0x40 + 0x14);
  for (iVar1 = iVar2; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  puVar4 = (undefined4 *)&this->field_0x70;
  for (; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)(this->pad_0x78 + 0x14) = 0;
  *(undefined4 *)&this->field_0x90 = 0;
  *(undefined4 *)((int)&this->field_0x90 + 4) = 0;
  *(undefined4 *)&this->field_0x98 = 0;
  *(undefined4 *)((int)&this->field_0xa8 + 4) = 0;
  *(undefined4 *)((int)&this->field_0x98 + 4) = 0;
  *(undefined4 *)&this->field_0xa0 = 0;
  *(undefined4 *)((int)&this->field_0xa0 + 4) = 0;
  *(undefined4 *)&this->field_0xa8 = 0;
  *(int *)((int)&this->field_0xb0 + 4) = param_1;
  *(undefined4 *)&this->field_0xb0 = 0;
  if ((3 < param_1) && (param_1 < 6)) {
    *(undefined4 *)&this->field_0xb0 = 1;
  }
  return this;
}

// ==========================================================================
// D3DXShader::CFragmentInfo::~CFragmentInfo
// Address: 1015d497   Size: 45 bytes
// Mangled: ??1CFragmentInfo@D3DXShader@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXShader::CFragmentInfo::~CFragmentInfo(void) */

void __thiscall D3DXShader::CFragmentInfo::~CFragmentInfo(CFragmentInfo *this)

{
  CFragmentRegisterAllocator::~CFragmentRegisterAllocator
            ((CFragmentRegisterAllocator *)&this->field_0x70);
  CFragmentRegisterAllocator::~CFragmentRegisterAllocator
            ((CFragmentRegisterAllocator *)(this->pad_0x40 + 0x14));
  CFragmentRegisterAllocator::~CFragmentRegisterAllocator
            ((CFragmentRegisterAllocator *)&this->field_0x38);
  CFragmentRegisterAllocator::~CFragmentRegisterAllocator
            ((CFragmentRegisterAllocator *)(this->pad_0x0 + 0x1c));
  CFragmentRegisterAllocator::~CFragmentRegisterAllocator((CFragmentRegisterAllocator *)this);
  return;
}

// ==========================================================================
// D3DXShader::CFragmentInfo::GetRegisterInfo
// Address: 1015d4ca   Size: 837 bytes
// Mangled: ?GetRegisterInfo@CFragmentInfo@D3DXShader@@QAEJPAVCTErrors@2@PAVCFragmentConstants@2@PAUD3DXTOKEN@2@PBDPAVCNode@2@PAK55@Z
// ==========================================================================
/* public: long __thiscall D3DXShader::CFragmentInfo::GetRegisterInfo(class D3DXShader::CTErrors
   *,class D3DXShader::CFragmentConstants *,struct D3DXShader::D3DXTOKEN *,char const *,class
   D3DXShader::CNode *,unsigned long *,unsigned long *,unsigned long *) */

long __thiscall
D3DXShader::CFragmentInfo::GetRegisterInfo
          (CFragmentInfo *this,CTErrors *param_1,CFragmentConstants *param_2,D3DXTOKEN *param_3,
          char *param_4,CNode *param_5,ulong *param_6,ulong *param_7,ulong *param_8)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  CTErrors *pCVar4;
  long lVar5;
  CRegisterEntryNode *pCVar6;
  char *pcVar7;
  CTErrors *extraout_ECX;
  CTErrors *extraout_ECX_00;
  CTErrors *extraout_ECX_01;
  CTErrors *extraout_ECX_02;
  CTErrors *extraout_ECX_03;
  CTErrors *extraout_ECX_04;
  CTErrors *extraout_ECX_05;
  CTErrors *extraout_ECX_06;
  CTErrors *extraout_ECX_07;
  uchar *unaff_EBX;
  uchar *unaff_EDI;
  CTErrors *local_10;
  int local_c;
  char local_6;
  byte local_5;
  
  pcVar7 = param_4;
  do {
    cVar2 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar2 != '\0');
  if ((CTErrors *)(pcVar7 + -(int)(param_4 + 1)) < (CTErrors *)0x3) {
    CTErrors::Error((CTErrors *)(pcVar7 + -(int)(param_4 + 1)),(D3DXTOKEN *)param_1,(uint)param_3,
                    (char *)0x7d5,"invalid register, input, or constant name \'%s\'",param_4);
    return -0x7fffbffb;
  }
  *param_7 = 0;
  *param_6 = 0;
  *param_8 = 0;
  if (*(short *)param_4 == 0x5f76) {
    if (*(int *)((int)&this->field_0xb0 + 4) - 10U < 3) {
      lVar5 = GetUsageAndIndex((char *)&local_5,unaff_EBX,unaff_EDI);
      pCVar4 = extraout_ECX;
      if (-1 < lVar5) {
        if (local_6 == '\x05') {
          *param_6 = 3;
        }
        else {
          if (local_6 != '\n') {
            pcVar7 = "Invalid pixel shader input register \'%s\' specified";
            param_6 = (ulong *)extraout_ECX;
            goto LAB_1015d6f8;
          }
          *param_6 = 1;
        }
        *param_8 = (uint)local_5;
        return 0;
      }
LAB_1015d5b2:
      param_6 = (ulong *)pCVar4;
      pcVar7 = "Invalid input register \'%s\' specified";
    }
    else {
      *param_6 = 1;
      pCVar6 = CFragmentRegisterAllocator::GetElement
                         ((CFragmentRegisterAllocator *)(this->pad_0x0 + 0x1c),param_4);
      if (pCVar6 == (CRegisterEntryNode *)0x0) {
        lVar5 = GetUsageAndIndex(&local_6,unaff_EBX,unaff_EDI);
        pCVar4 = extraout_ECX_01;
        if (lVar5 < 0) goto LAB_1015d5b2;
        uVar3 = *(uint *)((int)&this->field_0x98 + 4);
        *param_8 = uVar3;
        CFragmentRegisterAllocator::AddElement
                  ((CFragmentRegisterAllocator *)(this->pad_0x0 + 0x1c),param_4,uVar3,1);
        piVar1 = (int *)((int)&this->field_0x98 + 4);
        *piVar1 = *piVar1 + 1;
        param_6 = (ulong *)extraout_ECX_02;
      }
      else {
        *param_8 = *(ulong *)(pCVar6->pad_0x0 + 4);
        param_6 = (ulong *)extraout_ECX_00;
      }
      if (param_5 == (CNode *)0x0) {
        return 0;
      }
      pcVar7 = "addressing operations are not allowed on input registers \'%s\'";
    }
LAB_1015d6f8:
    CTErrors::Error((CTErrors *)param_6,(D3DXTOKEN *)param_1,(uint)param_3,(char *)0x7d5,pcVar7,
                    param_4);
    return -0x7fffbffb;
  }
  if (*(short *)param_4 == 0x5f72) {
    pCVar6 = CFragmentRegisterAllocator::GetElement
                       ((CFragmentRegisterAllocator *)(this->pad_0x40 + 0x14),param_4);
    if (pCVar6 == (CRegisterEntryNode *)0x0) {
      uVar3 = *(uint *)((int)&this->field_0xa0 + 4);
      *param_8 = uVar3;
      CFragmentRegisterAllocator::AddElement
                ((CFragmentRegisterAllocator *)(this->pad_0x40 + 0x14),param_4,uVar3,1);
      piVar1 = (int *)((int)&this->field_0xa0 + 4);
      *piVar1 = *piVar1 + 1;
      param_6 = (ulong *)extraout_ECX_04;
    }
    else {
      *param_8 = *(ulong *)(pCVar6->pad_0x0 + 4);
      param_6 = (ulong *)extraout_ECX_03;
    }
    if (param_5 == (CNode *)0x0) {
      return 0;
    }
    pcVar7 = "addressing operations not allowed on temporary registers \'%s\'";
    goto LAB_1015d6f8;
  }
  local_c = 0x5f62;
  if (*(short *)param_4 == 0x5f63) {
LAB_1015d710:
    if (*(short *)param_4 != 0x5f62) {
      if (*(short *)param_4 == 0x5f69) {
        *param_6 = 7;
        local_c = 0x90;
      }
      else if (*(short *)param_4 == 0x5f73) {
        *param_6 = 10;
        local_c = 0x94;
      }
      else {
        *param_6 = 2;
        local_c = 0x98;
      }
      goto LAB_1015d763;
    }
  }
  else if (*(short *)param_4 != 0x5f62) {
    if ((*(short *)param_4 != 0x5f69) && (*(short *)param_4 != 0x5f73)) {
      if ((*(int *)&this->field_0xb0 == 0) || (*(short *)param_4 != 0x5f6f)) {
        pcVar7 = 
        "\'%s\' is not a valid register name.  Registers must start with v_, r_, c_, b_, or i_ depending on the register type. (o_ for vs_3_0 only)"
        ;
      }
      else {
        *param_6 = 6;
        pCVar6 = CFragmentRegisterAllocator::GetElement
                           ((CFragmentRegisterAllocator *)&this->field_0x38,param_4);
        if (pCVar6 == (CRegisterEntryNode *)0x0) {
          lVar5 = GetUsageAndIndex(&local_6,unaff_EBX,unaff_EDI);
          if (lVar5 < 0) {
            pcVar7 = "Invalid output register \'%s\' specified";
            param_6 = (ulong *)extraout_ECX_06;
            goto LAB_1015d6f8;
          }
          uVar3 = *(uint *)&this->field_0xa0;
          *param_8 = uVar3;
          CFragmentRegisterAllocator::AddElement
                    ((CFragmentRegisterAllocator *)&this->field_0x38,param_4,uVar3,1);
          *(int *)&this->field_0xa0 = *(int *)&this->field_0xa0 + 1;
          param_6 = (ulong *)extraout_ECX_07;
        }
        else {
          *param_8 = *(ulong *)(pCVar6->pad_0x0 + 4);
          param_6 = (ulong *)extraout_ECX_05;
        }
        if (param_5 == (CNode *)0x0) {
          return 0;
        }
        pcVar7 = "addressing operations are not allowed on output registers \'%s\'";
      }
      goto LAB_1015d6f8;
    }
    goto LAB_1015d710;
  }
  *param_6 = 0xe;
  local_c = 0x8c;
LAB_1015d763:
  pCVar6 = CFragmentRegisterAllocator::GetElement((CFragmentRegisterAllocator *)this,param_4);
  if (pCVar6 == (CRegisterEntryNode *)0x0) {
    lVar5 = CFragmentConstants::GetConstantSize(param_2,param_3,param_4,(uint *)&local_10);
    if (lVar5 < 0) {
      return lVar5;
    }
    if (local_10 == (CTErrors *)0x0) {
      CTErrors::Error((CTErrors *)0x0,(D3DXTOKEN *)param_1,(uint)param_3,(char *)0x7d5,
                      "constant register \'%s\' must be defined as a variable \'%s\'",param_4,
                      param_4 + 2);
      return -0x7fffbffb;
    }
    uVar3 = *(uint *)(this->pad_0x0 + local_c);
    *param_8 = uVar3;
    CFragmentRegisterAllocator::AddElement
              ((CFragmentRegisterAllocator *)this,param_4,uVar3,(uint)local_10);
    *(undefined1 **)(this->pad_0x0 + local_c) =
         local_10->pad_0x0 + *(int *)(this->pad_0x0 + local_c);
    piVar1 = (int *)((int)&this->field_0xa8 + 4);
    *piVar1 = *piVar1 + 1;
  }
  else {
    local_10 = *(CTErrors **)(pCVar6->pad_0x0 + 8);
    *param_8 = *(ulong *)(pCVar6->pad_0x0 + 4);
  }
  if (param_5 == (CNode *)0x0) {
    return 0;
  }
  pCVar4 = *(CTErrors **)(param_5 + 0x18);
  if (local_10 < pCVar4) {
    CTErrors::Error(pCVar4,(D3DXTOKEN *)param_1,(uint)param_3,(char *)0x7d5,
                    "constant register address out of bounds on constant \'%s\', size %d, offset %d"
                    ,param_4,local_10,pCVar4);
    return -0x7fffbffb;
  }
  *param_8 = (ulong)(pCVar4->pad_0x0 + *param_8);
  return 0;
}

