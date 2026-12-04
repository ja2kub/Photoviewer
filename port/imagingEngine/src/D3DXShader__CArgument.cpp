// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CArgument
#include "../compat.h"

// ==========================================================================
// D3DXShader__CArgument__GhidraQ_scalar_deleting_destructor
// Address: 1015c6d2   Size: 23 bytes
// Mangled: ??_GCArgument@D3DXShader@@QAEPAXI@Z
// ==========================================================================
/* public: void * __thiscall D3DXShader__CArgument__GhidraQ_scalar_deleting_destructor(unsigned int) */

void * __thiscall D3DXShader__CArgument___scalar_deleting_destructor_(CArgument *self,uint param_1)

{
  if (self != (CArgument *)0x0) {
    *(CArgument **)&self->field_0x78 = s_pFree;
    s_pFree = self;
  }
  return self;
}

// ==========================================================================
// CArgument__Initialize
// Address: 1018fe01   Size: 114 bytes
// Mangled: ?Initialize@CArgument@D3DXShader@@QAEJIIIN@Z
// ==========================================================================
/* public: long __thiscall D3DXShader_CArgument_Initialize(unsigned int,unsigned int,unsigned
   int,double) */

long __thiscall
D3DXShader_CArgument_Initialize
          (CArgument *self,uint param_1,uint param_2,uint param_3,double param_4)

{
  undefined4 in_stack_00000010;
  
  *(uint *)(self->pad_0x0 + 4) = param_1;
  *(uint *)((int)&self->field_0x8 + 4) = param_2;
  *(uint *)&self->field_0x10 = param_3;
  *(undefined4 *)&self->field_0x8 = 0xffffffff;
  *(undefined4 *)((int)&self->field_0x10 + 4) = 0xffffffff;
  *(undefined4 *)&self->field_0x18 = 1;
  self->field_0x20 = CONCAT44(GhidraSub(&(param_4), 0, 4),in_stack_00000010);
  self->field_0x28 = CONCAT44(GhidraSub(&(param_4), 0, 4),in_stack_00000010);
  *(undefined4 *)self->pad_0x0 = 0;
  *(undefined4 *)&self->field_0x30 = 0xffffffff;
  *(undefined4 *)((int)&self->field_0x30 + 4) = 0xffffffff;
  *(undefined4 *)&self->field_0x38 = 0xffffffff;
  *(undefined4 *)&self->field_0x40 = 0xffffffff;
  *(undefined4 *)((int)&self->field_0x38 + 4) = 0;
  *(undefined4 *)((int)&self->field_0x40 + 4) = 0xffffffff;
  *(undefined4 *)&self->field_0x48 = 0xffffffff;
  *(undefined4 *)((int)&self->field_0x48 + 4) = 0xffffffff;
  *(undefined4 *)&self->field_0x50 = 0xffffffff;
  *(undefined4 *)((int)&self->field_0x50 + 4) = 0xffffffff;
  *(undefined4 *)&self->field_0x58 = 0xffffffff;
  *(undefined4 *)((int)&self->field_0x58 + 4) = 0;
  *(undefined4 *)&self->field_0x60 = 0;
  *(undefined4 *)((int)&self->field_0x60 + 4) = 0;
  *(undefined4 *)&self->field_0x68 = 0;
  *(undefined4 *)((int)&self->field_0x68 + 4) = 0xffffffff;
  *(undefined4 *)&self->field_0x70 = 0;
  *(undefined4 *)((int)&self->field_0x70 + 4) = 0xffffffff;
  return 0;
}

// ==========================================================================
// CArgument__Initialize
// Address: 1018fe79   Size: 196 bytes
// Mangled: ?Initialize@CArgument@D3DXShader@@QAEJPAV12@@Z
// ==========================================================================
/* public: long __thiscall D3DXShader_CArgument_Initialize(class CArgument *) */

long __thiscall D3DXShader_CArgument_Initialize(CArgument *self,CArgument *param_1)

{
  long lVar1;
  
  if (param_1 == (CArgument *)0x0) {
    lVar1 = -0x7fffbffb;
  }
  else {
    *(undefined4 *)(self->pad_0x0 + 4) = *(undefined4 *)(GhidraSub(&(param_1), 0x0, 8) + 4);
    *(undefined4 *)&self->field_0x8 = *(undefined4 *)&GhidraSub(&(param_1), 0x8, 8);
    *(undefined4 *)((int)&self->field_0x8 + 4) = *(undefined4 *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4);
    *(undefined4 *)&self->field_0x10 = *(undefined4 *)&GhidraSub(&(param_1), 0x10, 8);
    *(undefined4 *)((int)&self->field_0x10 + 4) = *(undefined4 *)((int)&GhidraSub(&(param_1), 0x10, 8) + 4);
    *(undefined4 *)&self->field_0x18 = *(undefined4 *)&GhidraSub(&(param_1), 0x18, 8);
    self->field_0x20 = GhidraSub(&(param_1), 0x20, 8);
    self->field_0x28 = GhidraSub(&(param_1), 0x28, 8);
    *(undefined4 *)self->pad_0x0 = *(undefined4 *)GhidraSub(&(param_1), 0x0, 8);
    *(undefined4 *)&self->field_0x30 = *(undefined4 *)&GhidraSub(&(param_1), 0x30, 8);
    *(undefined4 *)((int)&self->field_0x30 + 4) = *(undefined4 *)((int)&GhidraSub(&(param_1), 0x30, 8) + 4);
    *(undefined4 *)&self->field_0x38 = *(undefined4 *)&GhidraSub(&(param_1), 0x38, 8);
    *(undefined4 *)&self->field_0x40 = *(undefined4 *)&GhidraSub(&(param_1), 0x40, 8);
    *(undefined4 *)((int)&self->field_0x38 + 4) = *(undefined4 *)((int)&GhidraSub(&(param_1), 0x38, 8) + 4);
    *(undefined4 *)((int)&self->field_0x40 + 4) = *(undefined4 *)((int)&GhidraSub(&(param_1), 0x40, 8) + 4);
    *(undefined4 *)&self->field_0x48 = *(undefined4 *)&GhidraSub(&(param_1), 0x48, 8);
    *(undefined4 *)((int)&self->field_0x48 + 4) = *(undefined4 *)((int)&GhidraSub(&(param_1), 0x48, 8) + 4);
    *(undefined4 *)&self->field_0x50 = *(undefined4 *)&GhidraSub(&(param_1), 0x50, 8);
    *(undefined4 *)((int)&self->field_0x50 + 4) = *(undefined4 *)((int)&GhidraSub(&(param_1), 0x50, 8) + 4);
    *(undefined4 *)&self->field_0x58 = *(undefined4 *)&GhidraSub(&(param_1), 0x58, 8);
    *(undefined4 *)((int)&self->field_0x58 + 4) = *(undefined4 *)((int)&GhidraSub(&(param_1), 0x58, 8) + 4);
    *(undefined4 *)&self->field_0x60 = *(undefined4 *)&GhidraSub(&(param_1), 0x60, 8);
    *(undefined4 *)((int)&self->field_0x60 + 4) = *(undefined4 *)((int)&GhidraSub(&(param_1), 0x60, 8) + 4);
    *(undefined4 *)&self->field_0x68 = *(undefined4 *)&GhidraSub(&(param_1), 0x68, 8);
    *(undefined4 *)((int)&self->field_0x68 + 4) = *(undefined4 *)((int)&GhidraSub(&(param_1), 0x68, 8) + 4);
    *(undefined4 *)&self->field_0x70 = *(undefined4 *)&GhidraSub(&(param_1), 0x70, 8);
    *(undefined4 *)((int)&self->field_0x70 + 4) = *(undefined4 *)((int)&GhidraSub(&(param_1), 0x70, 8) + 4);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// CArgument__Instance
// Address: 1018ff43   Size: 61 bytes
// Mangled: ?Instance@CArgument@D3DXShader@@QAEJPAV12@@Z
// ==========================================================================
/* public: long __thiscall D3DXShader_CArgument_Instance(class CArgument *) */

long __thiscall D3DXShader_CArgument_Instance(CArgument *self,CArgument *param_1)

{
  long lVar1;
  
  if (param_1 == (CArgument *)0x0) {
    lVar1 = -0x7fffbffb;
  }
  else {
    *(undefined4 *)&self->field_0x60 = *(undefined4 *)&GhidraSub(&(param_1), 0x60, 8);
    *(undefined4 *)((int)&self->field_0x60 + 4) = *(undefined4 *)((int)&GhidraSub(&(param_1), 0x60, 8) + 4);
    *(undefined4 *)&self->field_0x68 = *(undefined4 *)&GhidraSub(&(param_1), 0x68, 8);
    *(undefined4 *)((int)&self->field_0x68 + 4) = *(undefined4 *)((int)&GhidraSub(&(param_1), 0x68, 8) + 4);
    *(undefined4 *)&self->field_0x70 = *(undefined4 *)&GhidraSub(&(param_1), 0x70, 8);
    *(undefined4 *)((int)&self->field_0x70 + 4) = *(undefined4 *)((int)&GhidraSub(&(param_1), 0x70, 8) + 4);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// CArgument__operator_new
// Address: 1018ff86   Size: 38 bytes
// Mangled: ??2CArgument@D3DXShader@@SGPAXIABVCD3DXNEW@D3DX9MEMORY@@@Z
// ==========================================================================
/* public: static void * __stdcall D3DXShader__CArgument__operator new(unsigned int,class
   CD3DXNEW const &) */

void * D3DXShader_CArgument_operator_new(uint param_1,CD3DXNEW *param_2)

{
  CArgument *pCVar1;
  uchar *puVar2;
  
  pCVar1 = s_pFree;
  if (s_pFree == (CArgument *)0x0) {
    puVar2 = D3DXCore_CAlloc_Alloc(s_pAlloc,0x80,0x10);
    return puVar2;
  }
  s_pFree = *(CArgument **)&GhidraSub(&(s_pFree), 0x78, 8);
  return pCVar1;
}

