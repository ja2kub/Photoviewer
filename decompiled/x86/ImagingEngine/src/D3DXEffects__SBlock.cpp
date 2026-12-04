// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects::SBlock
#include "../types.h"

// ==========================================================================
// D3DXEffects::SBlock::SBlock
// Address: 1013a160   Size: 116 bytes
// Mangled: ??0SBlock@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects::SBlock::SBlock(void) */

SBlock * __thiscall D3DXEffects::SBlock::SBlock(SBlock *this)

{
  uint uVar1;
  undefined2 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined2 *puVar5;
  int iVar6;
  
  uVar1 = *(uint *)((int)&this->field_0x8 + 4);
  *(undefined4 *)this->pad_0x0 = 0;
  *(undefined4 *)((int)&this->field_0x10 + 4) = 0;
  *(uint *)((int)&this->field_0x8 + 4) = uVar1 & 0xffffff81 | 1;
  puVar5 = (undefined2 *)&this->field_0x20;
  *(undefined4 *)&this->field_0x18 = 0;
  *(undefined4 *)&this->field_0x10 = 0;
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  *(undefined4 *)&this->field_0x8 = 0;
  puVar3 = this->pad_0x28 + 0xc;
  *(undefined4 *)(this->pad_0x28 + 0x14) = 0;
  *(undefined4 *)&this->field_0x40 = 0;
  puVar2 = (undefined2 *)((int)&this->field_0x20 + 4);
  *(undefined2 *)((int)&this->field_0x40 + 4) = 0xffff;
  iVar4 = 2;
  do {
    *puVar5 = 0xffff;
    iVar6 = 4;
    do {
      *puVar3 = 0;
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    puVar5 = puVar5 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return this;
}

// ==========================================================================
// D3DXEffects::SBlock::~SBlock
// Address: 1013a1e0   Size: 50 bytes
// Mangled: ??1SBlock@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects::SBlock::~SBlock(void) */

void __thiscall D3DXEffects::SBlock::~SBlock(SBlock *this)

{
  SAssignment *this_00;
  void *pvVar1;
  
  BasePrivate::Delete(*(void **)this->pad_0x0);
  *(undefined4 *)this->pad_0x0 = 0;
  this_00 = *(SAssignment **)(this->pad_0x0 + 4);
  if (this_00 != (SAssignment *)0x0) {
    SAssignment::_vector_deleting_destructor_(this_00,(uint)this_00);
  }
  pvVar1 = *(void **)&this->field_0x8;
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  BasePrivate::Delete(pvVar1);
  *(undefined4 *)&this->field_0x8 = 0;
  return;
}

// ==========================================================================
// D3DXEffects::SBlock::ResizeScratch
// Address: 1013a6c4   Size: 117 bytes
// Mangled: ?ResizeScratch@SBlock@D3DXEffects@@QAEJXZ
// ==========================================================================
/* public: long __thiscall D3DXEffects::SBlock::ResizeScratch(void) */

long __thiscall D3DXEffects::SBlock::ResizeScratch(SBlock *this)

{
  ushort uVar1;
  void *pvVar2;
  int iVar3;
  uint unaff_EBX;
  uint uVar4;
  CD3DXNEW *unaff_EDI;
  long lVar5;
  
  lVar5 = 0;
  iVar3 = *(int *)((int)&this->field_0x10 + 4);
  uVar1 = *(ushort *)(this->pad_0x28 + 0x14);
  *(int *)((int)&this->field_0x18 + 4) = iVar3;
  uVar4 = iVar3 + (uint)uVar1 * 2;
  *(uint *)((int)&this->field_0x10 + 4) = uVar4;
  if (*(uint *)&this->field_0x18 < uVar4) {
    pvVar2 = operator_new(unaff_EBX,unaff_EDI);
    if (pvVar2 == (void *)0x0) {
      lVar5 = -0x7ff8fff2;
    }
    else {
      BasePrivate::Delete(*(void **)this->pad_0x0);
      *(void **)this->pad_0x0 = pvVar2;
      uVar4 = 0;
      if (*(short *)(this->pad_0x28 + 0x16) != 0) {
        iVar3 = 0;
        do {
          uVar4 = uVar4 + 1;
          *(int *)(iVar3 + 100 + *(int *)(this->pad_0x0 + 4)) =
               *(int *)(iVar3 + 0x44 + *(int *)(this->pad_0x0 + 4)) + *(int *)this->pad_0x0;
          iVar3 = iVar3 + 0x6c;
        } while (uVar4 < *(ushort *)(this->pad_0x28 + 0x16));
      }
      *(undefined4 *)&this->field_0x18 = *(undefined4 *)((int)&this->field_0x10 + 4);
    }
  }
  BasePrivate::Delete((void *)0x0);
  return lVar5;
}

// ==========================================================================
// D3DXEffects::SBlock::ResizeAssignments
// Address: 1013f465   Size: 193 bytes
// Mangled: ?ResizeAssignments@SBlock@D3DXEffects@@QAEJG@Z
// ==========================================================================
/* public: long __thiscall D3DXEffects::SBlock::ResizeAssignments(unsigned short) */

long __thiscall D3DXEffects::SBlock::ResizeAssignments(SBlock *this,ushort param_1)

{
  SAssignment *this_00;
  undefined4 *puVar1;
  long lVar2;
  SBlock *extraout_ECX;
  SBlock *extraout_ECX_00;
  SBlock *extraout_ECX_01;
  SBlock *extraout_ECX_02;
  SBlock *pSVar3;
  CD3DXNEW *unaff_ESI;
  SAssignment *this_01;
  SAssignment **unaff_EDI;
  long lVar4;
  
  lVar4 = 0;
  this_01 = (SAssignment *)0x0;
  pSVar3 = this;
  if (*(ushort *)&this->field_0x40 < param_1) {
    puVar1 = operator_new((uint)unaff_EDI,unaff_ESI);
    pSVar3 = extraout_ECX;
    if (puVar1 != (undefined4 *)0x0) {
      this_01 = (SAssignment *)(puVar1 + 1);
      *puVar1 = (void *)(uint)param_1;
      _vector_constructor_iterator_
                ((void *)(uint)param_1,0x10139d10,(uint)unaff_EDI,
                 (_func_void_ptr_void_ptr *)unaff_ESI);
      pSVar3 = extraout_ECX_00;
      if (this_01 != (SAssignment *)0x0) {
        lVar2 = ValidateHandleArray<D3DXEffects::SAssignment>(unaff_EDI,(ulong)unaff_ESI);
        if (lVar2 < 0) {
          lVar4 = -0x7ff8fff2;
          pSVar3 = extraout_ECX_01;
          goto LAB_1013f50a;
        }
        this_00 = *(SAssignment **)(this->pad_0x0 + 4);
        pSVar3 = (SBlock *)0x0;
        if (this_00 != (SAssignment *)0x0) {
          SAssignment::_vector_deleting_destructor_(this_00,(uint)this_00);
          pSVar3 = extraout_ECX_02;
        }
        *(SAssignment **)(this->pad_0x0 + 4) = this_01;
        *(ushort *)&this->field_0x40 = param_1;
        goto LAB_1013f506;
      }
    }
    lVar4 = -0x7ff8fff2;
  }
  else {
LAB_1013f506:
    this_01 = (SAssignment *)0x0;
    *(ushort *)(this->pad_0x28 + 0x16) = param_1;
  }
LAB_1013f50a:
  if (this_01 != (SAssignment *)0x0) {
    SAssignment::_vector_deleting_destructor_(this_01,(uint)pSVar3);
  }
  return lVar4;
}

