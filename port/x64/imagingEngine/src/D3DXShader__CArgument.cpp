// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader__CArgument
#include "../types.h"

// ==========================================================================
// D3DXShader__CArgument::GhidraQ_scalar_deleting_destructor
// Address: 1800fca9c   Size: 30 bytes
// Mangled: ??_GCArgument@D3DXShader@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXShader__CArgument::`scalar deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall D3DXShader__CArgument___scalar_deleting_destructor_(CArgument *self,uint param_1)

{
  if (self != (CArgument *)0x0) {
    self->field_0x88 = s_pFree;
    s_pFree = self;
  }
  return self;
}

// ==========================================================================
// D3DXShader__CArgument__operator_new
// Address: 18014b28c   Size: 48 bytes
// Mangled: ??2CArgument@D3DXShader@@SAPEAX_KAEBVCD3DXNEW@D3DX9MEMORY@@@Z
// ==========================================================================
/* public: static void * __ptr64 __cdecl D3DXShader__CArgument__operator_new(unsigned __int64,class
   D3DX9MEMORY__CD3DXNEW const & __ptr64) */

void * __cdecl D3DXShader__CArgument__operator_new(__uint64 param_1,CD3DXNEW *param_2)

{
  CArgument *pCVar1;
  uchar *puVar2;
  
  pCVar1 = s_pFree;
  if (s_pFree == (CArgument *)0x0) {
    puVar2 = D3DXCore__CAlloc__Alloc(s_pAlloc,0x90,0x10);
    return puVar2;
  }
  s_pFree = (CArgument *)s_pFree->field_0x88;
  return pCVar1;
}

// ==========================================================================
// D3DXShader__CArgument__Initialize
// Address: 18014b2c4   Size: 188 bytes
// Mangled: ?Initialize@CArgument@D3DXShader@@QEAAJPEAV12@@Z
// ==========================================================================
/* public: long __cdecl D3DXShader__CArgument__Initialize(class D3DXShader__CArgument * __ptr64)
   __ptr64 */

long __thiscall D3DXShader__CArgument__Initialize(CArgument *self,CArgument *param_1)

{
  if (param_1 == (CArgument *)0x0) {
    return -0x7fffbffb;
  }
  *(undefined4 *)(self->pad_0x0 + 4) = *(undefined4 *)(param_1->pad_0x0 + 4);
  *(undefined4 *)&self->field_0x8 = *(undefined4 *)&param_1->field_0x8;
  *(undefined4 *)((longlong)&self->field_0x8 + 4) =
       *(undefined4 *)((longlong)&param_1->field_0x8 + 4);
  *(undefined4 *)&self->field_0x10 = *(undefined4 *)&param_1->field_0x10;
  *(undefined4 *)((longlong)&self->field_0x10 + 4) =
       *(undefined4 *)((longlong)&param_1->field_0x10 + 4);
  *(undefined4 *)&self->field_0x18 = *(undefined4 *)&param_1->field_0x18;
  self->field_0x20 = param_1->field_0x20;
  self->field_0x28 = param_1->field_0x28;
  *(undefined4 *)self->pad_0x0 = *(undefined4 *)param_1->pad_0x0;
  *(undefined4 *)&self->field_0x30 = *(undefined4 *)&param_1->field_0x30;
  *(undefined4 *)((longlong)&self->field_0x30 + 4) =
       *(undefined4 *)((longlong)&param_1->field_0x30 + 4);
  *(undefined4 *)&self->field_0x38 = *(undefined4 *)&param_1->field_0x38;
  *(undefined4 *)&self->field_0x40 = *(undefined4 *)&param_1->field_0x40;
  *(undefined4 *)((longlong)&self->field_0x38 + 4) =
       *(undefined4 *)((longlong)&param_1->field_0x38 + 4);
  *(undefined4 *)((longlong)&self->field_0x40 + 4) =
       *(undefined4 *)((longlong)&param_1->field_0x40 + 4);
  *(undefined4 *)&self->field_0x48 = *(undefined4 *)&param_1->field_0x48;
  *(undefined4 *)((longlong)&self->field_0x48 + 4) =
       *(undefined4 *)((longlong)&param_1->field_0x48 + 4);
  *(undefined4 *)&self->field_0x50 = *(undefined4 *)&param_1->field_0x50;
  *(undefined4 *)((longlong)&self->field_0x50 + 4) =
       *(undefined4 *)((longlong)&param_1->field_0x50 + 4);
  *(undefined4 *)&self->field_0x58 = *(undefined4 *)&param_1->field_0x58;
  *(undefined4 *)((longlong)&self->field_0x58 + 4) =
       *(undefined4 *)((longlong)&param_1->field_0x58 + 4);
  self->field_0x60 = param_1->field_0x60;
  *(undefined4 *)&self->field_0x68 = *(undefined4 *)&param_1->field_0x68;
  self->field_0x70 = param_1->field_0x70;
  *(undefined4 *)&self->field_0x78 = *(undefined4 *)&param_1->field_0x78;
  *(undefined4 *)((longlong)&self->field_0x78 + 4) =
       *(undefined4 *)((longlong)&param_1->field_0x78 + 4);
  *(undefined4 *)&self->field_0x80 = *(undefined4 *)&param_1->field_0x80;
  return 0;
}

// ==========================================================================
// D3DXShader__CArgument__Instance
// Address: 18014b388   Size: 60 bytes
// Mangled: ?Instance@CArgument@D3DXShader@@QEAAJPEAV12@@Z
// ==========================================================================
/* public: long __cdecl D3DXShader__CArgument__Instance(class D3DXShader__CArgument * __ptr64)
   __ptr64 */

long __thiscall D3DXShader__CArgument__Instance(CArgument *self,CArgument *param_1)

{
  if (param_1 == (CArgument *)0x0) {
    return -0x7fffbffb;
  }
  self->field_0x60 = param_1->field_0x60;
  *(undefined4 *)&self->field_0x68 = *(undefined4 *)&param_1->field_0x68;
  self->field_0x70 = param_1->field_0x70;
  *(undefined4 *)&self->field_0x78 = *(undefined4 *)&param_1->field_0x78;
  *(undefined4 *)((longlong)&self->field_0x78 + 4) =
       *(undefined4 *)((longlong)&param_1->field_0x78 + 4);
  *(undefined4 *)&self->field_0x80 = *(undefined4 *)&param_1->field_0x80;
  return 0;
}

