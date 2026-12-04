// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader__CFragmentInfo
#include "../types.h"

// ==========================================================================
// D3DXShader__CFragmentInfo__CFragmentInfo
// Address: 180114b68   Size: 178 bytes
// Mangled: ??0CFragmentInfo@D3DXShader@@QEAA@H@Z
// ==========================================================================
/* public: __cdecl D3DXShader__CFragmentInfo__CFragmentInfo(int) __ptr64 */

CFragmentInfo * __thiscall D3DXShader__CFragmentInfo__CFragmentInfo(CFragmentInfo *self,int param_1)

{
  *(undefined8 *)self->pad_0x0 = 0;
  self->field_0x8 = 0;
  self->field_0x10 = 0;
  self->field_0x18 = 0;
  self->field_0x20 = 0;
  self->field_0x28 = 0;
  self->field_0x30 = 0;
  self->field_0x38 = 0;
  self->field_0x40 = 0;
  self->field_0x48 = 0;
  self->field_0x50 = 0;
  self->field_0x58 = 0;
  self->field_0x60 = 0;
  self->field_0x68 = 0;
  self->field_0x70 = 0;
  self->field_0x78 = 0;
  self->field_0x80 = 0;
  self->field_0x88 = 0;
  self->field_0x90 = 0;
  self->field_0x98 = 0;
  self->field_0xa0 = 0;
  self->field_0xa8 = 0;
  self->field_0xb0 = 0;
  self->field_0xb8 = 0;
  self->field_0xc0 = 0;
  self->field_0xc8 = 0;
  self->field_0xd0 = 0;
  self->field_0xd8 = 0;
  self->field_0xe0 = 0;
  self->field_0xe8 = 0;
  self->field_0xf0 = 0;
  self->field_0xf8 = 0;
  self->field_0x100 = 0;
  self->field_0x108 = 0;
  self->field_0x110 = 0;
  self->field_0x118 = 0;
  self->field_0x120 = 0;
  *(undefined8 *)((longlong)&self->field_0x130 + 4) = 0;
  self->field_0x128 = 0;
  *(undefined4 *)&self->field_0x130 = 0;
  *(undefined4 *)((longlong)&self->field_0x138 + 4) = 0;
  *(int *)&self->field_0x140 = param_1;
  if (param_1 - 4U < 2) {
    *(undefined4 *)((longlong)&self->field_0x138 + 4) = 1;
  }
  return self;
}

// ==========================================================================
// D3DXShader__CFragmentInfo__dtor_CFragmentInfo
// Address: 180114c78   Size: 64 bytes
// Mangled: ??1CFragmentInfo@D3DXShader@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXShader__CFragmentInfo__dtor_CFragmentInfo(void) __ptr64 */

void __thiscall D3DXShader__CFragmentInfo__dtor_CFragmentInfo(CFragmentInfo *self)

{
  CFragmentRegisterAllocator__dtor_CFragmentRegisterAllocator
            ((CFragmentRegisterAllocator *)&self->field_0xe0);
  CFragmentRegisterAllocator__dtor_CFragmentRegisterAllocator
            ((CFragmentRegisterAllocator *)&self->field_0xa8);
  CFragmentRegisterAllocator__dtor_CFragmentRegisterAllocator
            ((CFragmentRegisterAllocator *)&self->field_0x70);
  CFragmentRegisterAllocator__dtor_CFragmentRegisterAllocator
            ((CFragmentRegisterAllocator *)&self->field_0x38);
  CFragmentRegisterAllocator__dtor_CFragmentRegisterAllocator((CFragmentRegisterAllocator *)self);
  return;
}

// ==========================================================================
// D3DXShader__CFragmentInfo::GhidraQ_scalar_deleting_destructor
// Address: 180114d34   Size: 38 bytes
// Mangled: ??_GCFragmentInfo@D3DXShader@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXShader__CFragmentInfo::`scalar deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
D3DXShader__CFragmentInfo___scalar_deleting_destructor_(CFragmentInfo *self,uint param_1)

{
  CFragmentInfo__dtor_CFragmentInfo(self);
  BasePrivate__Delete(self);
  return self;
}

// ==========================================================================
// D3DXShader__CFragmentInfo__GetRegisterInfo
// Address: 180117b88   Size: 985 bytes
// Mangled: ?GetRegisterInfo@CFragmentInfo@D3DXShader@@QEAAJPEAVCTErrors@2@PEAVCFragmentConstants@2@PEAUD3DXTOKEN@2@PEBDPEAVCNode@2@PEAK55@Z
// ==========================================================================
/* public: long __cdecl D3DXShader__CFragmentInfo__GetRegisterInfo(class D3DXShader__CTErrors *
   __ptr64,class D3DXShader__CFragmentConstants * __ptr64,struct D3DXShader__D3DXTOKEN *
   __ptr64,char const * __ptr64,class D3DXShader__CNode * __ptr64,unsigned long * __ptr64,unsigned
   long * __ptr64,unsigned long * __ptr64) __ptr64 */

long __thiscall
D3DXShader__CFragmentInfo__GetRegisterInfo
          (CFragmentInfo *self,CTErrors *param_1,CFragmentConstants *param_2,D3DXTOKEN *param_3,
          char *param_4,CNode *param_5,ulong *param_6,ulong *param_7,ulong *param_8)

{
  int *piVar1;
  uint uVar2;
  long lVar3;
  longlong lVar4;
  CRegisterEntryNode *pCVar5;
  char *pcVar6;
  uint uVar7;
  undefined8 in_stack_ffffffffffffffb0;
  undefined4 uVar8;
  byte local_38;
  uchar local_37 [3];
  uint local_34 [3];
  
  uVar8 = (undefined4)((ulonglong)in_stack_ffffffffffffffb0 >> 0x20);
  local_34[0] = 0;
  lVar4 = -1;
  do {
    lVar4 = lVar4 + 1;
  } while (param_4[lVar4] != '\0');
  if ((uint)lVar4 < 3) {
    pcVar6 = "invalid register, input, or constant name \'%s\'";
    goto LAB_180117bd8;
  }
  *param_7 = 0;
  *param_6 = 0;
  *param_8 = 0;
  if (*(short *)param_4 == 0x5f76) {
    if (*(int *)&self->field_0x140 - 10U < 3) {
      local_37[0] = '\0';
      local_38 = 0;
      lVar3 = GetUsageAndIndex(param_4 + 2,local_37,&local_38);
      if (-1 < lVar3) {
        if (local_37[0] == '\x05') {
          *param_6 = 3;
        }
        else {
          if (local_37[0] != '\n') {
            pcVar6 = "Invalid pixel shader input register \'%s\' specified";
            goto LAB_180117bd8;
          }
          *param_6 = 1;
        }
        *param_8 = (uint)local_38;
        return 0;
      }
LAB_180117cb4:
      pcVar6 = "Invalid input register \'%s\' specified";
    }
    else {
      *param_6 = 1;
      pCVar5 = CFragmentRegisterAllocator__GetElement
                         ((CFragmentRegisterAllocator *)&self->field_0x38,param_4);
      if (pCVar5 == (CRegisterEntryNode *)0x0) {
        local_38 = 0;
        local_37[0] = '\0';
        lVar3 = GetUsageAndIndex(param_4 + 2,&local_38,local_37);
        if (lVar3 < 0) goto LAB_180117cb4;
        uVar7 = *(uint *)&self->field_0x128;
        *param_8 = uVar7;
        CFragmentRegisterAllocator__AddElement
                  ((CFragmentRegisterAllocator *)&self->field_0x38,param_4,uVar7,1);
        *(int *)&self->field_0x128 = *(int *)&self->field_0x128 + 1;
      }
      else {
        *param_8 = *(ulong *)(pCVar5->pad_0x0 + 8);
      }
      if (param_5 == (CNode *)0x0) {
        return 0;
      }
      pcVar6 = "addressing operations are not allowed on input registers \'%s\'";
    }
LAB_180117bd8:
    CTErrors__Error(param_1,param_3,0x7d5,pcVar6,param_4);
    return -0x7fffbffb;
  }
  if (*(short *)param_4 == 0x5f72) {
    pCVar5 = CFragmentRegisterAllocator__GetElement
                       ((CFragmentRegisterAllocator *)&self->field_0xa8,param_4);
    if (pCVar5 == (CRegisterEntryNode *)0x0) {
      uVar7 = *(uint *)&self->field_0x130;
      *param_8 = uVar7;
      CFragmentRegisterAllocator__AddElement
                ((CFragmentRegisterAllocator *)&self->field_0xa8,param_4,uVar7,1);
      *(int *)&self->field_0x130 = *(int *)&self->field_0x130 + 1;
    }
    else {
      *param_8 = *(ulong *)(pCVar5->pad_0x0 + 8);
    }
    if (param_5 == (CNode *)0x0) {
      return 0;
    }
    pcVar6 = "addressing operations not allowed on temporary registers \'%s\'";
    goto LAB_180117bd8;
  }
  if (*(short *)param_4 == 0x5f63) {
LAB_180117e32:
    if (*(short *)param_4 != 0x5f62) {
      if (*(short *)param_4 == 0x5f69) {
        *param_6 = 7;
        lVar4 = 0x11c;
      }
      else if (*(short *)param_4 == 0x5f73) {
        *param_6 = 10;
        lVar4 = 0x120;
      }
      else {
        *param_6 = 2;
        lVar4 = 0x124;
      }
      goto LAB_180117e7d;
    }
  }
  else if (*(short *)param_4 != 0x5f62) {
    if ((*(short *)param_4 != 0x5f69) && (*(short *)param_4 != 0x5f73)) {
      if ((*(int *)((longlong)&self->field_0x138 + 4) == 0) || (*(short *)param_4 != 0x5f6f)) {
        pcVar6 = 
        "\'%s\' is not a valid register name.  Registers must start with v_, r_, c_, b_, or i_ depending on the register type. (o_ for vs_3_0 only)"
        ;
      }
      else {
        *param_6 = 6;
        pCVar5 = CFragmentRegisterAllocator__GetElement
                           ((CFragmentRegisterAllocator *)&self->field_0x70,param_4);
        if (pCVar5 == (CRegisterEntryNode *)0x0) {
          local_38 = 0;
          local_37[0] = '\0';
          lVar3 = GetUsageAndIndex(param_4 + 2,&local_38,local_37);
          if (lVar3 < 0) {
            pcVar6 = "Invalid output register \'%s\' specified";
            goto LAB_180117bd8;
          }
          uVar7 = *(uint *)((longlong)&self->field_0x128 + 4);
          *param_8 = uVar7;
          CFragmentRegisterAllocator__AddElement
                    ((CFragmentRegisterAllocator *)&self->field_0x70,param_4,uVar7,1);
          piVar1 = (int *)((longlong)&self->field_0x128 + 4);
          *piVar1 = *piVar1 + 1;
        }
        else {
          *param_8 = *(ulong *)(pCVar5->pad_0x0 + 8);
        }
        if (param_5 == (CNode *)0x0) {
          return 0;
        }
        pcVar6 = "addressing operations are not allowed on output registers \'%s\'";
      }
      goto LAB_180117bd8;
    }
    goto LAB_180117e32;
  }
  *param_6 = 0xe;
  lVar4 = 0x118;
LAB_180117e7d:
  pCVar5 = CFragmentRegisterAllocator__GetElement((CFragmentRegisterAllocator *)self,param_4);
  if (pCVar5 == (CRegisterEntryNode *)0x0) {
    lVar3 = CFragmentConstants__GetConstantSize(param_2,param_3,param_4,local_34);
    uVar7 = local_34[0];
    if (lVar3 < 0) {
      return lVar3;
    }
    if (local_34[0] == 0) {
      CTErrors__Error(param_1,param_3,0x7d5,
                      "constant register \'%s\' must be defined as a variable \'%s\'",param_4,
                      param_4 + 2);
      return -0x7fffbffb;
    }
    uVar2 = *(uint *)(self->pad_0x0 + lVar4);
    *param_8 = uVar2;
    CFragmentRegisterAllocator__AddElement
              ((CFragmentRegisterAllocator *)self,param_4,uVar2,local_34[0]);
    *(uint *)(self->pad_0x0 + lVar4) = *(int *)(self->pad_0x0 + lVar4) + uVar7;
    *(int *)&self->field_0x138 = *(int *)&self->field_0x138 + 1;
  }
  else {
    uVar7 = *(uint *)(pCVar5->pad_0x0 + 0xc);
    *param_8 = *(ulong *)(pCVar5->pad_0x0 + 8);
  }
  if (param_5 == (CNode *)0x0) {
    return 0;
  }
  uVar2 = *(uint *)&param_5[2].field_0x8;
  if (uVar7 < uVar2) {
    CTErrors__Error(param_1,param_3,0x7d5,
                    "constant register address out of bounds on constant \'%s\', size %d, offset %d"
                    ,param_4,CONCAT44(uVar8,uVar7),uVar2);
    return -0x7fffbffb;
  }
  *param_8 = *param_8 + uVar2;
  return 0;
}

