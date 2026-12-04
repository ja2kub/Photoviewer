// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects::SBlock
#include "../types.h"

// ==========================================================================
// D3DXEffects::SBlock::SBlock
// Address: 1800eea90   Size: 117 bytes
// Mangled: ??0SBlock@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXEffects::SBlock::SBlock(void) __ptr64 */

SBlock * __thiscall D3DXEffects::SBlock::SBlock(SBlock *this)

{
  undefined2 *puVar1;
  undefined1 *puVar2;
  undefined2 *puVar3;
  longlong lVar4;
  longlong lVar5;
  
  puVar2 = (undefined1 *)&this->field_0x40;
  puVar3 = (undefined2 *)((longlong)&this->field_0x28 + 4);
  *(undefined8 *)this->pad_0x0 = 0;
  this->field_0x20 = 0;
  *(uint *)&this->field_0x18 = *(uint *)&this->field_0x18 & 0xffffff81 | 1;
  puVar1 = (undefined2 *)&this->field_0x30;
  *(undefined4 *)((longlong)&this->field_0x18 + 4) = 0;
  this->field_0x8 = 0;
  lVar5 = 2;
  this->field_0x10 = 0;
  this->field_0x48 = 0;
  *(undefined2 *)&this->field_0x50 = 0xffff;
  do {
    *puVar3 = 0xffff;
    lVar4 = 4;
    do {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
      *puVar1 = 0;
      puVar1 = puVar1 + 1;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
    puVar3 = puVar3 + 1;
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  return this;
}

// ==========================================================================
// D3DXEffects::SBlock::~SBlock
// Address: 1800ef020   Size: 74 bytes
// Mangled: ??1SBlock@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXEffects::SBlock::~SBlock(void) __ptr64 */

void __thiscall D3DXEffects::SBlock::~SBlock(SBlock *this)

{
  uint in_EDX;
  
  BasePrivate::Delete(*(void **)this->pad_0x0);
  *(undefined8 *)this->pad_0x0 = 0;
  if ((SAssignment *)this->field_0x8 != (SAssignment *)0x0) {
    SAssignment::_vector_deleting_destructor_((SAssignment *)this->field_0x8,in_EDX);
  }
  this->field_0x8 = 0;
  BasePrivate::Delete((void *)this->field_0x10);
  this->field_0x10 = 0;
  return;
}

// ==========================================================================
// D3DXEffects::SBlock::ResizeAssignments
// Address: 1800f6b00   Size: 221 bytes
// Mangled: ?ResizeAssignments@SBlock@D3DXEffects@@QEAAJG@Z
// ==========================================================================
/* public: long __cdecl D3DXEffects::SBlock::ResizeAssignments(unsigned short) __ptr64 */

long __thiscall D3DXEffects::SBlock::ResizeAssignments(SBlock *this,ushort param_1)

{
  undefined1 auVar1 [16];
  long lVar2;
  ulonglong uVar3;
  __uint64 _Var4;
  ulonglong *puVar5;
  uint uVar6;
  undefined6 in_register_00000012;
  CD3DXNEW *pCVar7;
  SAssignment *this_00;
  uint uVar8;
  long lVar9;
  SAssignment *local_res8;
  
  uVar6 = (uint)CONCAT62(in_register_00000012,param_1);
  lVar9 = 0;
  this_00 = (SAssignment *)0x0;
  if (*(ushort *)((longlong)&this->field_0x48 + 4) < param_1) {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = CONCAT62(0,param_1);
    pCVar7 = SUB168(ZEXT816(0xa8) * auVar1,8);
    uVar3 = SUB168(ZEXT816(0xa8) * auVar1,0);
    if (pCVar7 != (CD3DXNEW *)0x0) {
      uVar3 = 0xffffffffffffffff;
    }
    _Var4 = uVar3 + 8;
    if (0xfffffffffffffff7 < uVar3) {
      _Var4 = 0xffffffffffffffff;
    }
    puVar5 = operator_new(_Var4,pCVar7);
    uVar6 = (uint)pCVar7;
    if (puVar5 != (ulonglong *)0x0) {
      this_00 = (SAssignment *)(puVar5 + 1);
      *puVar5 = CONCAT62(0,param_1);
      uVar8 = (uint)param_1;
      uVar6 = 0xa8;
      _vector_constructor_iterator_(this_00,0xa8,(ulonglong)uVar8,SAssignment::SAssignment);
      local_res8 = this_00;
      if (this_00 != (SAssignment *)0x0) {
        uVar6 = uVar8;
        lVar2 = ValidateHandleArray<D3DXEffects::SAssignment>(&local_res8,uVar8);
        if (lVar2 < 0) {
          lVar9 = -0x7ff8fff2;
          this_00 = local_res8;
          goto LAB_1800f6bb4;
        }
        if ((SAssignment *)this->field_0x8 != (SAssignment *)0x0) {
          SAssignment::_vector_deleting_destructor_((SAssignment *)this->field_0x8,uVar6);
        }
        this->field_0x8 = local_res8;
        *(ushort *)((longlong)&this->field_0x48 + 4) = param_1;
        goto LAB_1800f6bb0;
      }
    }
    lVar9 = -0x7ff8fff2;
  }
  else {
LAB_1800f6bb0:
    this_00 = (SAssignment *)0x0;
    *(ushort *)((longlong)&this->field_0x48 + 2) = param_1;
  }
LAB_1800f6bb4:
  if (this_00 != (SAssignment *)0x0) {
    SAssignment::_vector_deleting_destructor_(this_00,uVar6);
  }
  return lVar9;
}

// ==========================================================================
// D3DXEffects::SBlock::ResizeScratch
// Address: 1800f6be4   Size: 168 bytes
// Mangled: ?ResizeScratch@SBlock@D3DXEffects@@QEAAJXZ
// ==========================================================================
/* public: long __cdecl D3DXEffects::SBlock::ResizeScratch(void) __ptr64 */

long __thiscall D3DXEffects::SBlock::ResizeScratch(SBlock *this)

{
  void *pvVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  ulonglong uVar5;
  
  uVar4 = *(uint *)&this->field_0x20;
  lVar3 = 0;
  *(uint *)&this->field_0x28 = uVar4;
  uVar2 = uVar4 + (uint)*(ushort *)&this->field_0x48 * 2;
  *(uint *)&this->field_0x20 = uVar2;
  if (*(uint *)((longlong)&this->field_0x20 + 4) < uVar2) {
    pvVar1 = operator_new((ulonglong)uVar2,(CD3DXNEW *)(ulonglong)uVar4);
    if (pvVar1 == (void *)0x0) {
      lVar3 = -0x7ff8fff2;
    }
    else {
      BasePrivate::Delete(*(void **)this->pad_0x0);
      *(void **)this->pad_0x0 = pvVar1;
      uVar5 = 0;
      if (*(short *)((longlong)&this->field_0x48 + 2) != 0) {
        do {
          uVar4 = (int)uVar5 + 1;
          *(ulonglong *)(uVar5 * 0xa8 + 0x98 + this->field_0x8) =
               (ulonglong)*(uint *)(uVar5 * 0xa8 + 0x70 + this->field_0x8) +
               *(longlong *)this->pad_0x0;
          uVar5 = (ulonglong)uVar4;
        } while (uVar4 < *(ushort *)((longlong)&this->field_0x48 + 2));
      }
      *(undefined4 *)((longlong)&this->field_0x20 + 4) = *(undefined4 *)&this->field_0x20;
    }
  }
  BasePrivate::Delete((void *)0x0);
  return lVar3;
}

