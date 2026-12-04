// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CEffect
#include "../compat.h"

// ==========================================================================
// AddRef
// Address: 1004d350   Size: 19 bytes
// Mangled: ?AddRef@CEffect@D3DXEffects@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall D3DXEffects_CEffect_AddRef(void) */

ulong D3DXEffects_CEffect_AddRef(CEffect *self)

{
  ulong uVar1;
  
  uVar1 = *(int *)((int)&self->field_0x28 + 4) + 1;
  *(ulong *)((int)&self->field_0x28 + 4) = uVar1;
  return uVar1;
}

// ==========================================================================
// SetRawValue
// Address: 100ed7e0   Size: 8 bytes
// Mangled: ?SetRawValue@CEffect@D3DXEffects@@UAGJPBDPBXII@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_SetRawValue(char const *,void const
   *,unsigned int,unsigned int) */

long D3DXEffects_CEffect_SetRawValue
               (CEffect *self,char *param_2,void *param_3,uint param_4,uint param_5)

{
  return -0x7fffbfff;
}

// ==========================================================================
// CEffect
// Address: 10139626   Size: 311 bytes
// Mangled: ??0CEffect@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects_CEffect_CEffect(void) */

CEffect * __thiscall D3DXEffects_CEffect_CEffect(CEffect *self)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  
  self->vftable = (CEffect_vtbl *)&_vftable_;
  *(undefined ***)&self->field_0x4 = &CLoggableDevice___vftable_;
  *(undefined4 *)&self->field_0x10 = 0;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  *(undefined4 *)&self->field_0x8 = 0;
  CD3DXVariable__CD3DXVariable((CD3DXVariable *)((int)&self->field_0x60 + 4));
  CD3DXSetCall__CD3DXSetCall((CD3DXSetCall *)((int)&self->field_0xf8 + 4));
  puVar3 = (uint *)((int)&self->field_0x130 + 4);
  *puVar3 = *puVar3 & 0xfffff938;
  puVar1 = (undefined4 *)((int)&self->field_0x38 + 4);
  *(undefined4 *)((int)&self->field_0x50 + 4) = 0;
  *(undefined2 *)((int)&self->field_0x48 + 4) = 0;
  puVar2 = (undefined4 *)((int)&self->field_0x40 + 4);
  *(undefined4 *)((int)&self->field_0xb8 + 4) = 0;
  *(undefined4 *)((int)&self->field_0xc0 + 4) = 0;
  *(undefined4 *)&self->field_0x18 = 0;
  *(undefined4 *)&self->field_0x20 = 0;
  *(undefined4 *)&self->field_0xd0 = 0;
  *(undefined4 *)&self->field_0x30 = 0;
  *(undefined4 *)&self->field_0xe0 = 0;
  *(undefined4 *)((int)&self->field_0x118 + 4) = 0;
  *(undefined4 *)&self->field_0x120 = 0;
  *(undefined4 *)((int)&self->field_0xd0 + 4) = 0;
  *(undefined4 *)((int)&self->field_0xd8 + 4) = 0;
  *(undefined4 *)&self->field_0xd8 = 0;
  *(undefined4 *)((int)&self->field_0xe0 + 4) = 0;
  *(undefined4 *)&self->field_0xe8 = 0;
  *(undefined4 *)&self->field_0x50 = 0;
  *(undefined4 *)&self->field_0x48 = 0;
  *(undefined4 *)((int)&self->field_0xe8 + 4) = 0;
  *(undefined4 *)&self->field_0xf0 = 0;
  *(undefined4 *)((int)&self->field_0xf0 + 4) = 0;
  *(undefined4 *)&self->field_0xf8 = 0;
  *(undefined4 *)&self->field_0x130 = 0;
  *(undefined4 *)&self->field_0x98 = 0;
  *(undefined4 *)((int)&self->field_0x98 + 4) = 0;
  *(undefined4 *)&self->field_0x80 = 0;
  *(undefined4 *)((int)&self->field_0x80 + 4) = 0;
  *(undefined4 *)(self->pad_0x68 + 0x14) = 0;
  *(undefined4 *)((int)&self->field_0xc8 + 4) = 0;
  *(undefined4 *)((int)&self->field_0x120 + 4) = 0;
  *(undefined4 *)&self->field_0x128 = 0;
  *(undefined4 *)((int)&self->field_0x128 + 4) = 0;
  *(undefined4 *)((int)&self->field_0x20 + 4) = 0;
  *(undefined4 *)((int)&self->field_0x140 + 4) = 0;
  *(undefined4 *)&self->field_0x140 = 0;
  *(undefined4 *)&self->field_0x148 = 0;
  *(undefined4 *)((int)&self->field_0x138 + 4) = 0;
  *(undefined4 *)&self->field_0x138 = 0;
  *(undefined4 *)&self->field_0x58 = 0;
  *(undefined4 *)&self->field_0x28 = 0;
  *puVar2 = 0;
  *(undefined4 *)((int)&self->field_0x30 + 4) = 0;
  *(undefined4 *)((int)&self->field_0x148 + 4) = 0;
  *(undefined4 **)&self->field_0x40 = puVar2;
  *(undefined4 *)((int)&self->field_0x28 + 4) = 1;
  *(undefined4 **)&self->field_0x38 = puVar1;
  *(undefined4 *)&self->field_0x150 = 1;
  *puVar1 = 1;
  return self;
}

// ==========================================================================
// dtor_CEffect
// Address: 10139763   Size: 651 bytes
// Mangled: ??1CEffect@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects__CEffect__dtor_CEffect(void) */

void __thiscall D3DXEffects__CEffect__dtor_CEffect(CEffect *self)

{
  undefined4 *puVar1;
  SHandle *this_00;
  CD3DXSetCall *this_01;
  void *pvVar2;
  int iVar3;
  SReference *this_02;
  CNodeVariable *pCVar4;
  int *piVar5;
  int *piVar6;
  _func_void_void_ptr *unaff_ESI;
  uint uVar7;
  uint unaff_EDI;
  int *piVar8;
  uint local_8;
  
  this_00 = *(SHandle **)&self->field_0xf8;
  self->vftable = (CEffect_vtbl *)&_vftable_;
  if (this_00 != (SHandle *)0x0) {
    SHandle__dtor_SHandle(this_00);
    BasePrivate__Delete(this_00);
  }
  piVar8 = (int *)((int)&self->field_0xf0 + 4);
  *(undefined4 *)&self->field_0xf8 = 0;
  if ((*piVar8 != 0) && (local_8 = 0, *(int *)((int)&self->field_0xe8 + 4) != 0)) {
    do {
      this_01 = *(CD3DXSetCall **)(*piVar8 + local_8 * 4);
      if (this_01 != (CD3DXSetCall *)0x0) {
        CD3DXSetCall__dtor_CD3DXSetCall(this_01);
        BasePrivate__Delete(this_01);
      }
      *(undefined4 *)(*piVar8 + local_8 * 4) = 0;
      local_8 = local_8 + 1;
    } while (local_8 < *(uint *)((int)&self->field_0xe8 + 4));
  }
  DeleteDependencyCache(self);
  uVar7 = 0;
  if (*(int *)((int)&self->field_0x138 + 4) != 0) {
    do {
      BasePrivate__Delete(*(void **)(*(int *)&self->field_0x138 + uVar7 * 4));
      *(undefined4 *)(*(int *)&self->field_0x138 + uVar7 * 4) = 0;
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)((int)&self->field_0x138 + 4));
  }
  BasePrivate__Delete(*(void **)&self->field_0x138);
  puVar1 = (undefined4 *)((int)&self->field_0xf0 + 4);
  pvVar2 = (void *)*puVar1;
  *(undefined4 *)&self->field_0x138 = 0;
  BasePrivate__Delete(pvVar2);
  *puVar1 = 0;
  if (*(int *)&self->field_0x48 != 0) {
    puVar1 = (undefined4 *)(*(int *)&self->field_0x48 + -4);
    _vector_destructor_iterator_((void *)*puVar1,0x1013a1e0,unaff_EDI,unaff_ESI);
    BasePrivate__Delete(puVar1);
  }
  *(undefined4 *)&self->field_0x48 = 0;
  BasePrivate__Delete(*(void **)&self->field_0xe0);
  iVar3 = *(int *)((int)&self->field_0xb8 + 4);
  if (iVar3 != 0) {
    puVar1 = (undefined4 *)(iVar3 + -4);
    _vector_destructor_iterator_((void *)*puVar1,0x1013a090,unaff_EDI,unaff_ESI);
    BasePrivate__Delete(puVar1);
  }
  iVar3 = *(int *)((int)&self->field_0xc0 + 4);
  *(undefined4 *)((int)&self->field_0xb8 + 4) = 0;
  if (iVar3 != 0) {
    puVar1 = (undefined4 *)(iVar3 + -4);
    _vector_destructor_iterator_((void *)*puVar1,0x10139ec0,unaff_EDI,unaff_ESI);
    BasePrivate__Delete(puVar1);
  }
  this_02 = *(SReference **)&self->field_0x18;
  *(undefined4 *)((int)&self->field_0xc0 + 4) = 0;
  if (this_02 != (SReference *)0x0) {
    SReference___vector_deleting_destructor_(this_02,(uint)this_02);
  }
  *(undefined4 *)&self->field_0x18 = 0;
  BasePrivate__Delete(*(void **)&self->field_0x20);
  *(undefined4 *)&self->field_0x20 = 0;
  BasePrivate__Delete(*(void **)&self->field_0xd0);
  *(undefined4 *)&self->field_0xd0 = 0;
  BasePrivate__Delete(*(void **)&self->field_0xe8);
  piVar8 = *(int **)((int)&self->field_0x118 + 4);
  *(undefined4 *)&self->field_0xe8 = 0;
  if (piVar8 != (int *)0x0) {
    pCVar4 = *(CNodeVariable **)(*piVar8 + 8);
    D3DXShader_CNodeVariable_Print(pCVar4);
    ((code)pCVar4)(piVar8);
    *(undefined4 *)((int)&self->field_0x118 + 4) = 0;
  }
  piVar8 = *(int **)&self->field_0x120;
  if (piVar8 != (int *)0x0) {
    pCVar4 = *(CNodeVariable **)(*piVar8 + 8);
    D3DXShader_CNodeVariable_Print(pCVar4);
    ((code)pCVar4)(piVar8);
    *(undefined4 *)&self->field_0x120 = 0;
  }
  piVar8 = *(int **)&self->field_0x30;
  if (piVar8 != (int *)0x0) {
    pCVar4 = *(CNodeVariable **)(*piVar8 + 8);
    D3DXShader_CNodeVariable_Print(pCVar4);
    ((code)pCVar4)(piVar8);
    *(undefined4 *)&self->field_0x30 = 0;
  }
  iVar3 = *(int *)((int)&self->field_0x50 + 4);
  if (iVar3 != 0) {
    piVar8 = (int *)(iVar3 + 0x24);
    do {
      piVar6 = piVar8;
      piVar5 = (int *)*piVar6;
      if (piVar5 == (int *)0x0) goto LAB_1013998e;
      piVar8 = piVar5 + 1;
    } while ((CEffect *)*piVar5 != self);
    *piVar6 = piVar5[1];
    BasePrivate__Delete(piVar5);
  }
LAB_1013998e:
  piVar8 = *(int **)((int)&self->field_0x50 + 4);
  if (piVar8 != (int *)0x0) {
    pCVar4 = *(CNodeVariable **)(*piVar8 + 8);
    D3DXShader_CNodeVariable_Print(pCVar4);
    ((code)pCVar4)(piVar8);
    *(undefined4 *)((int)&self->field_0x50 + 4) = 0;
  }
  BasePrivate__Delete(*(void **)((int)&self->field_0x120 + 4));
  pvVar2 = *(void **)&self->field_0x128;
  *(undefined4 *)((int)&self->field_0x120 + 4) = 0;
  BasePrivate__Delete(pvVar2);
  *(undefined4 *)&self->field_0x128 = 0;
  CD3DXSetCall__dtor_CD3DXSetCall((CD3DXSetCall *)((int)&self->field_0xf8 + 4));
  CD3DXVariable__dtor_CD3DXVariable((CD3DXVariable *)((int)&self->field_0x60 + 4));
  CLoggableDevice__dtor_CLoggableDevice((CLoggableDevice *)&self->field_0x4);
  return;
}

// ==========================================================================
// DeleteDependencyCache
// Address: 10139a1d   Size: 354 bytes
// Mangled: ?DeleteDependencyCache@CEffect@D3DXEffects@@AAEXXZ
// ==========================================================================
/* private: void __thiscall D3DXEffects_CEffect_DeleteDependencyCache(void) */

void __thiscall D3DXEffects_CEffect_DeleteDependencyCache(CEffect *self)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint local_c;
  uint local_8;
  
  if (*(int *)((int)&self->field_0xd0 + 4) != 0) {
    local_c = 0;
    if (*(int *)&self->field_0xc0 != 0) {
      iVar3 = 0;
      do {
        iVar2 = *(int *)((int)&self->field_0xc0 + 4);
        local_8 = 0;
        if (*(int *)(iVar3 + 0x38 + iVar2) != 0) {
          do {
            iVar1 = *(int *)((int)&self->field_0xc8 + 4);
            uVar4 = 0;
            *(uint *)&self->field_0xd8 = *(int *)(iVar3 + 0x90 + iVar2) + iVar1 * local_8 * 4;
            if (iVar1 != 0) {
              do {
                BasePrivate__Delete(*(void **)(*(int *)&self->field_0xd8 + uVar4 * 4));
                uVar4 = uVar4 + 1;
              } while (uVar4 < *(uint *)((int)&self->field_0xc8 + 4));
            }
            iVar2 = *(int *)((int)&self->field_0xc0 + 4);
            local_8 = local_8 + 1;
          } while (local_8 < *(uint *)(iVar3 + 0x38 + iVar2));
        }
        local_c = local_c + 1;
        iVar3 = iVar3 + 0xc4;
      } while (local_c < *(uint *)&self->field_0xc0);
    }
    BasePrivate__Delete(*(void **)((int)&self->field_0xd0 + 4));
    *(undefined4 *)((int)&self->field_0xd0 + 4) = 0;
  }
  if (*(int *)((int)&self->field_0xd8 + 4) != 0) {
    local_c = 0;
    if (*(int *)&self->field_0xc0 != 0) {
      iVar3 = 0;
      do {
        iVar2 = *(int *)((int)&self->field_0xc0 + 4);
        local_8 = 0;
        if (*(int *)(iVar3 + 0x38 + iVar2) != 0) {
          do {
            iVar1 = *(int *)((int)&self->field_0xc8 + 4);
            uVar4 = 0;
            *(uint *)&self->field_0xd8 = *(int *)(iVar3 + 0x94 + iVar2) + iVar1 * local_8 * 4;
            if (iVar1 != 0) {
              do {
                BasePrivate__Delete(*(void **)(*(int *)&self->field_0xd8 + uVar4 * 4));
                uVar4 = uVar4 + 1;
              } while (uVar4 < *(uint *)((int)&self->field_0xc8 + 4));
            }
            iVar2 = *(int *)((int)&self->field_0xc0 + 4);
            local_8 = local_8 + 1;
          } while (local_8 < *(uint *)(iVar3 + 0x38 + iVar2));
        }
        local_c = local_c + 1;
        iVar3 = iVar3 + 0xc4;
      } while (local_c < *(uint *)&self->field_0xc0);
    }
    BasePrivate__Delete(*(void **)((int)&self->field_0xd8 + 4));
    *(undefined4 *)((int)&self->field_0xd8 + 4) = 0;
  }
  return;
}

// ==========================================================================
// Release
// Address: 10139b90   Size: 42 bytes
// Mangled: ?Release@CEffect@D3DXEffects@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall D3DXEffects_CEffect_Release(void) */

ulong D3DXEffects_CEffect_Release(CEffect *self)

{
  ulong uVar1;
  
  uVar1 = *(int *)((int)&self->field_0x28 + 4) - 1;
  *(ulong *)((int)&self->field_0x28 + 4) = uVar1;
  if (uVar1 == 0) {
    dtor_CEffect(self);
    BasePrivate__Delete(self);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// QueryInterface
// Address: 10139bc0   Size: 110 bytes
// Mangled: ?QueryInterface@CEffect@D3DXEffects@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_QueryInterface(struct _GUID const &,void *
   *) */

long D3DXEffects_CEffect_QueryInterface(CEffect *self,_GUID *param_2,void **param_3)

{
  CNodeVariable *this_00;
  int iVar1;
  
  if (param_3 == (void **)0x0) {
    return -0x7fffbffb;
  }
  *param_3 = (void *)0x0;
  iVar1 = 0;
  while (*(int *)(param_2->Data4 + iVar1 * 4 + -8) == ((GhidraExtAny *)&_IID_ID3DXEffect)[iVar1]) {
    iVar1 = iVar1 + 1;
    if (iVar1 == 4) goto LAB_10139c09;
  }
  iVar1 = 0;
  do {
    if (*(int *)(param_2->Data4 + iVar1 * 4 + -8) != ((GhidraExtAny *)&_IID_IUnknown)[iVar1]) {
      return -0x7fffbffe;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 4);
LAB_10139c09:
  *param_3 = self;
  this_00 = self->vftable->AddRef;
  D3DXShader_CNodeVariable_Print(this_00);
  ((code)this_00)(self);
  return 0;
}

// ==========================================================================
// RelocateData
// Address: 1013a485   Size: 466 bytes
// Mangled: ?RelocateData@CEffect@D3DXEffects@@AAEJPAVCD3DXVariable@2@AAI11@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_RelocateData(class CD3DXVariable
   *,unsigned int &,unsigned int &,unsigned int &) */

long __thiscall
D3DXEffects_CEffect_RelocateData
          (CEffect *self,CD3DXVariable *param_1,uint *param_2,uint *param_3,uint *param_4)

{
  int iVar1;
  CNodeVariable *this_00;
  int iVar2;
  ulong uVar3;
  void *pvVar4;
  uint uVar5;
  int iVar6;
  size_t sVar7;
  ulong *unaff_ESI;
  ulong *unaff_EDI;
  D3DXMATRIX *pDVar8;
  D3DXMATRIX *pDVar9;
  void *pvVar10;
  undefined4 uVar11;
  int local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  iVar6 = *(int *)(*(int *)&self->field_0xd0 + *(int *)(GhidraSub(&(param_1), 0x10, 8) + 8) * 4);
  local_8 = (int *)&self->field_0x20;
  if (*(int *)(iVar6 + 0x48) == 0) {
    iVar2 = *local_8;
  }
  else {
    iVar2 = *(int *)(*(int *)((int)&self->field_0x50 + 4) + 0x10);
  }
  iVar2 = *(int *)(iVar6 + 0x34) + *(int *)(GhidraSub(&(param_1), 0x10, 8) + 0xc) + iVar2;
  iVar6 = *(int *)(iVar2 + 4);
  local_14 = 1;
  if (1 < *(uint *)(iVar2 + 0x10)) {
    local_14 = *(int *)(iVar2 + 0x10);
  }
  local_c = *(int *)(iVar2 + 0x14);
  iVar2 = *(int *)(iVar2 + 0x18);
  local_10 = local_14;
  if ((iVar6 == 0) || (iVar6 == 1)) {
    pvVar10 = (void *)(*(int *)GhidraSub(&(param_1), 0x38, 8) + *local_8);
    uVar5 = *param_2;
    pvVar4 = (void *)(*local_8 + uVar5);
    if (local_14 != 0) {
      sVar7 = local_c * 4;
      do {
        memcpy(pvVar4,pvVar10,sVar7);
        pvVar10 = (void *)((int)pvVar10 + sVar7);
        pvVar4 = (void *)((int)pvVar4 + 0x10);
        local_10 = local_10 + -1;
      } while (local_10 != 0);
    }
    *(uint *)GhidraSub(&(param_1), 0x38, 8) = uVar5;
    *param_2 = local_14 * 0x10 + uVar5;
  }
  else if ((iVar6 == 2) || (iVar6 == 3)) {
    pvVar4 = (void *)(*(int *)GhidraSub(&(param_1), 0x38, 8) + *local_8);
    if (local_14 != 0) {
      iVar6 = 4 - local_c;
      pDVar8 = (D3DXMATRIX *)(*param_3 + *local_8);
      do {
        pDVar9 = pDVar8;
        if (local_c != 0) {
          sVar7 = iVar2 * 4;
          local_8 = (int *)local_c;
          do {
            memcpy(pDVar9,pvVar4,sVar7);
            pvVar4 = (void *)((int)pvVar4 + sVar7);
            pDVar9 = pDVar9 + 0x10;
            local_8 = (int *)((int)local_8 + -1);
          } while (local_8 != (int *)0x0);
          local_8 = (int *)0x0;
        }
        _D3DXMatrixTranspose_8(pDVar8,pDVar8);
        local_10 = local_10 + -1;
        pDVar8 = pDVar9 + iVar6 * 0x10;
      } while (local_10 != 0);
    }
    uVar5 = *param_3;
    *(uint *)GhidraSub(&(param_1), 0x38, 8) = uVar5;
    *param_3 = local_14 * 0x40 + uVar5;
  }
  else if (iVar6 == 5) {
    iVar6 = *local_8;
    iVar2 = *(int *)GhidraSub(&(param_1), 0x38, 8);
    iVar1 = *(int *)((int)&GhidraSub(&(param_1), 0x30, 8) + 4);
    local_14 = iVar2;
    local_10 = iVar1;
    uVar3 = GetCorrectedTypeSize((uchar *)&local_14,unaff_EDI,unaff_ESI);
    uVar5 = *param_4;
    *(uint *)GhidraSub(&(param_1), 0x38, 8) = uVar5;
    *param_4 = uVar3 + uVar5;
    uVar11 = *(undefined4 *)GhidraSub(&(param_1), 0x10, 8);
    *(uint *)GhidraSub(&(param_1), 0x0, 8) = *local_8 + uVar5;
    *(int *)(GhidraSub(&(param_1), 0x0, 8) + 4) = *local_8 + iVar1;
    uVar5 = ~(uint)param_1;
    this_00 = self->vftable->SetValue;
    iVar6 = iVar6 + iVar2;
    D3DXShader_CNodeVariable_Print(this_00);
    iVar2 = ((code)this_00)(self,uVar5,iVar6,uVar11);
    iVar6 = 0;
    if (iVar2 < 0) {
      iVar6 = iVar2;
    }
    return iVar6;
  }
  return 0;
}

// ==========================================================================
// BuildDependencyInfo
// Address: 1013a73f   Size: 1415 bytes
// Mangled: ?BuildDependencyInfo@CEffect@D3DXEffects@@QAEJXZ
// ==========================================================================
/* public: long __thiscall D3DXEffects_CEffect_BuildDependencyInfo(void) */

long __thiscall D3DXEffects_CEffect_BuildDependencyInfo(CEffect *self)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  void *pvVar5;
  void *pvVar6;
  int iVar7;
  long lVar8;
  size_t sVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  SBlock *pSVar14;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  uint local_34;
  uint local_30;
  uint local_28;
  uint local_24;
  int local_20;
  void *local_14;
  void *local_10;
  uint local_c;
  uint local_8;
  
  local_10 = (void *)0x0;
  local_14 = (void *)0x0;
  iVar10 = 0;
  local_34 = 0;
  puVar2 = (uint *)((int)&self->field_0x130 + 4);
  *puVar2 = *puVar2 | 0x200;
  piVar3 = (int *)((int)&self->field_0xc0 + 4);
  local_30 = 0;
  iVar12 = *(int *)&self->field_0xc0;
  local_c = 0;
  if (iVar12 != 0) {
    piVar4 = (int *)(*piVar3 + 0x38);
    do {
      iVar10 = iVar10 + *piVar4;
      piVar4 = piVar4 + 0x31;
      iVar12 = iVar12 + -1;
    } while (iVar12 != 0);
    local_c = iVar10;
  }
  pvVar5 = operator_new(unaff_EDI,unaff_ESI);
  *(void **)((int)&self->field_0xd0 + 4) = pvVar5;
  pvVar5 = operator_new(unaff_EDI,unaff_ESI);
  *(void **)((int)&self->field_0xd8 + 4) = pvVar5;
  pvVar5 = operator_new(unaff_EDI,unaff_ESI);
  *(void **)((int)&self->field_0x120 + 4) = pvVar5;
  pvVar6 = operator_new(unaff_EDI,unaff_ESI);
  pvVar5 = *(void **)((int)&self->field_0xd0 + 4);
  *(void **)&self->field_0x128 = pvVar6;
  if ((pvVar5 == (void *)0x0) || (*(int *)((int)&self->field_0xd8 + 4) == 0)) {
    lVar8 = -0x7ff8fff2;
  }
  else {
    memset(pvVar5,0,*(int *)((int)&self->field_0xc8 + 4) * local_c * 4);
    memset(*(void **)((int)&self->field_0xd8 + 4),0,
           *(int *)((int)&self->field_0xc8 + 4) * local_c * 4);
    iVar12 = *(int *)((int)&self->field_0xd0 + 4);
    local_28 = 0;
    local_24 = *(int *)((int)&self->field_0xd8 + 4);
    if (*(int *)&self->field_0xc0 != 0) {
      iVar10 = *piVar3;
      iVar13 = 0;
      do {
        *(int *)(iVar10 + 0x90 + iVar13) = iVar12;
        *(uint *)(iVar13 + 0x94 + *piVar3) = local_24;
        iVar10 = *piVar3;
        iVar7 = *(int *)(iVar10 + -0x8c + iVar13 + 0xc4) * *(int *)((int)&self->field_0xc8 + 4) * 4;
        local_24 = local_24 + iVar7;
        iVar12 = iVar12 + iVar7;
        local_28 = local_28 + 1;
        iVar13 = iVar13 + 0xc4;
      } while (local_28 < *(uint *)&self->field_0xc0);
    }
    lVar8 = 0;
    local_24 = 0;
    if (*(short *)((int)&self->field_0x48 + 4) != 0) {
      local_20 = 0;
      do {
        pSVar14 = (SBlock *)(*(int *)&self->field_0x48 + local_20);
        if (((*(byte *)((int)&pSVar14->field_0x8 + 4) & 0x40) != 0) &&
           (((*(short *)&pSVar14->field_0x20 != -1 &&
             (lVar8 = RebuildShaderBlock_0(self,pSVar14), lVar8 < 0)) ||
            ((*(short *)((int)&pSVar14->field_0x20 + 2) != -1 &&
             (lVar8 = RebuildShaderBlock_1(self,pSVar14), lVar8 < 0)))))) goto LAB_1013aca1;
        local_24 = local_24 + 1;
        local_20 = local_20 + 0x6c;
      } while (local_24 < *(ushort *)((int)&self->field_0x48 + 4));
    }
    *(undefined2 *)((int)&self->field_0x58 + 4) = 0;
    if (*(int *)&self->field_0xc0 != 0) {
      uVar11 = 0;
      do {
        iVar12 = *(int *)((int)&self->field_0xc0 + 4);
        local_24 = 0;
        if (*(int *)(uVar11 * 0xc4 + 0x38 + iVar12) != 0) {
          local_28 = 0;
          do {
            iVar13 = uVar11 * 0xc4;
            iVar10 = *(int *)((int)&self->field_0xc8 + 4) * local_24 * 4;
            *(int *)&self->field_0xd8 = *(int *)(iVar13 + 0x90 + iVar12) + iVar10;
            iVar10 = *(int *)(iVar13 + 0x94 + iVar12) + iVar10;
            iVar12 = *(int *)(iVar13 + 0x3c + iVar12) + local_28;
            TouchBlock(self,(uint)*(ushort *)(iVar12 + 4),1);
            uVar11 = 0;
            if (*(int *)((int)&self->field_0xc8 + 4) != 0) {
              do {
                local_c = 0;
                local_8 = 0;
                iVar13 = *(int *)(*(int *)(*(int *)&self->field_0xd0 + uVar11 * 4) + 0x3c);
                if (iVar13 != 0) {
                  iVar13 = *(int *)(iVar13 + 0x10);
                  do {
                    iVar13 = *(int *)(iVar13 + 0x14);
                    iVar7 = (uint)*(ushort *)(iVar13 + 0xc) * 0x6c;
                    if (*(short *)(iVar7 + 0x42 + *(int *)&self->field_0x48) != 0) {
                      if ((*(byte *)(iVar7 + 0xc + *(int *)&self->field_0x48) & 0x10) == 0) {
                        if (local_34 <= local_c) {
                          local_34 = local_34 * 2 + 1;
                          pvVar5 = operator_new(unaff_EDI,unaff_ESI);
                          if (pvVar5 == (void *)0x0) goto LAB_1013ac7b;
                          if (local_c != 0) {
                            memcpy(pvVar5,local_10,local_c << 2);
                          }
                          BasePrivate__Delete(local_10);
                          local_10 = pvVar5;
                        }
                        *(int *)((int)local_10 + local_c * 4) = iVar13;
                        local_c = local_c + 1;
                      }
                      else {
                        if (local_30 <= local_8) {
                          local_30 = local_30 * 2 + 1;
                          pvVar5 = operator_new(unaff_EDI,unaff_ESI);
                          if (pvVar5 == (void *)0x0) goto LAB_1013ac7b;
                          if (local_8 != 0) {
                            memcpy(pvVar5,local_14,local_8 << 2);
                          }
                          BasePrivate__Delete(local_14);
                          local_14 = pvVar5;
                        }
                        *(int *)((int)local_14 + local_8 * 4) = iVar13;
                        local_8 = local_8 + 1;
                      }
                    }
                  } while (*(int *)(iVar13 + 0x14) !=
                           *(int *)(*(int *)(*(int *)&self->field_0xd0 + uVar11 * 4) + 0x3c));
                }
                if (local_8 + local_c == 0) {
                  *(undefined4 *)(*(int *)&self->field_0xd8 + uVar11 * 4) = 0;
LAB_1013abeb:
                  *(undefined4 *)(iVar10 + uVar11 * 4) = 0;
                }
                else {
                  pvVar5 = operator_new(unaff_EDI,unaff_ESI);
                  *(void **)(*(int *)&self->field_0xd8 + uVar11 * 4) = pvVar5;
                  pvVar5 = *(void **)(*(int *)&self->field_0xd8 + uVar11 * 4);
                  if (pvVar5 == (void *)0x0) {
LAB_1013ac7b:
                    lVar8 = -0x7ff8fff2;
                    TouchBlock(self,(uint)*(ushort *)(iVar12 + 4),-1);
                    *(undefined2 *)((int)&self->field_0x58 + 4) = 0xffff;
                    goto LAB_1013aca1;
                  }
                  if (local_c != 0) {
                    memcpy(pvVar5,local_10,local_c << 2);
                  }
                  sVar9 = local_8 * 4;
                  memset((void *)(*(int *)(*(int *)&self->field_0xd8 + uVar11 * 4) + local_c * 4),0,
                         sVar9 + 4);
                  if (local_8 == 0) goto LAB_1013abeb;
                  pvVar5 = operator_new(unaff_EDI,unaff_ESI);
                  *(void **)(iVar10 + uVar11 * 4) = pvVar5;
                  if (pvVar5 == (void *)0x0) goto LAB_1013ac7b;
                  memcpy(pvVar5,local_14,sVar9);
                  *(undefined4 *)(*(int *)(iVar10 + uVar11 * 4) + sVar9) = 0;
                }
                uVar11 = uVar11 + 1;
              } while (uVar11 < *(uint *)((int)&self->field_0xc8 + 4));
            }
            TouchBlock(self,(uint)*(ushort *)(iVar12 + 4),-1);
            uVar11 = (uint)*(ushort *)((int)&self->field_0x58 + 4);
            iVar12 = *(int *)((int)&self->field_0xc0 + 4);
            local_24 = local_24 + 1;
            local_28 = local_28 + 0x48;
          } while (local_24 < *(uint *)(uVar11 * 0xc4 + 0x38 + iVar12));
        }
        uVar1 = uVar11 + 1;
        *(short *)((int)&self->field_0x58 + 4) = (short)uVar1;
        uVar11 = uVar1 & 0xffff;
      } while ((uVar1 & 0xffff) < *(uint *)&self->field_0xc0);
    }
    *(undefined2 *)((int)&self->field_0x58 + 4) = 0xffff;
    *(undefined4 *)&self->field_0xd8 =
         *(undefined4 *)
          ((uint)*(ushort *)((int)&self->field_0x58 + 6) * 0xc4 + 0x90 +
          *(int *)((int)&self->field_0xc0 + 4));
  }
LAB_1013aca1:
  BasePrivate__Delete(local_10);
  BasePrivate__Delete(local_14);
  puVar2 = (uint *)((int)&self->field_0x130 + 4);
  *puVar2 = *puVar2 & 0xfffffdff;
  return lVar8;
}

// ==========================================================================
// CheckForVariableSetFastPath
// Address: 1013ad31   Size: 83 bytes
// Mangled: ?CheckForVariableSetFastPath@CEffect@D3DXEffects@@AAEXPAUSHandle@2@@Z
// ==========================================================================
/* private: void __thiscall D3DXEffects_CEffect_CheckForVariableSetFastPath(struct
   SHandle *) */

void __thiscall D3DXEffects_CEffect_CheckForVariableSetFastPath(CEffect *self,SHandle *param_1)

{
  int *piVar1;
  int iVar2;
  ulong uVar3;
  int iVar4;
  SType **unaff_ESI;
  
  piVar1 = *(int **)(GhidraSub(&(param_1), 0x0, 8) + 4);
  iVar4 = piVar1[4];
  iVar2 = piVar1[1];
  if (iVar4 == 0) {
    iVar4 = 1;
  }
  if ((iVar2 == 0) || (iVar2 == 1)) {
    if (*piVar1 != 3) {
      return;
    }
    if ((iVar4 != 1) && (piVar1[5] != 4)) {
      return;
    }
  }
  else {
    if (iVar2 != 5) {
      return;
    }
    uVar3 = _BIsFloat4(unaff_ESI);
    if (uVar3 == 0) {
      return;
    }
  }
  GhidraSub(&(param_1), 0x10, 8)[5] = 1;
  return;
}

// ==========================================================================
// LoadEffect
// Address: 1013ad8a   Size: 5861 bytes
// Mangled: ?LoadEffect@CEffect@D3DXEffects@@QAEJPAUIDirect3DDevice9@@PAVCEffectPool@2@KPAUID3DXBuffer@@PAKPBD@Z
// ==========================================================================
/* public: long __thiscall D3DXEffects_CEffect_LoadEffect(struct IDirect3DDevice9 *,class
   CEffectPool *,unsigned long,struct ID3DXBuffer *,unsigned long *,char const *) */

long __thiscall
D3DXEffects_CEffect_LoadEffect
          (CEffect *self,IDirect3DDevice9 *param_1,CEffectPool *param_2,ulong param_3,
          ID3DXBuffer *param_4,ulong *param_5,char *param_6)

{
  uint *puVar1;
  uint *puVar2;
  ushort uVar3;
  CNodeVariable *pCVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  CD3DXVariable *pCVar9;
  int *piVar10;
  ulong uVar11;
  SType *pSVar12;
  int iVar13;
  long lVar14;
  int iVar15;
  uint uVar16;
  CEffect *pCVar17;
  uchar *puVar18;
  SAssignment *pSVar19;
  undefined1 *puVar20;
  CD3DXNEW *unaff_ESI;
  SBlock *pSVar21;
  ulong unaff_EDI;
  CEffect *this_00;
  bool bVar22;
  ID3DXBuffer *pIVar23;
  ID3DXBuffer *pIVar24;
  IDirect3DDevice9 *pIVar25;
  CEffect *pCStack_44;
  CEffect *local_40;
  undefined1 *puStack_3c;
  uchar *puStack_38;
  ulong uStack_34;
  SType *pSStack_30;
  uchar *puStack_2c;
  CD3DXVariable *pCStack_28;
  uint uStack_24;
  CEffect *pCStack_20;
  CEffect *pCStack_1c;
  void *pvStack_14;
  SType *pSStack_10;
  int local_c;
  
  if (((param_1 == (IDirect3DDevice9 *)0x0) || (param_4 == (ID3DXBuffer *)0x0)) ||
     ((param_3 & 0xfffdf7ff) != 0)) {
LAB_1013c453:
    lVar14 = -0x7789f794;
    this_00 = self;
    goto LAB_1013c458;
  }
  local_40 = self;
  puVar6 = operator_new(unaff_EDI,unaff_ESI);
  this_00 = local_40;
  *(undefined4 **)&self->field_0xe0 = puVar6;
  if (puVar6 == (undefined4 *)0x0) goto LAB_1013add5;
  for (iVar15 = 7; iVar15 != 0; iVar15 = iVar15 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  *(ulong *)((int)&GhidraSub(&(local_40), 0x20, 8) + 4) = param_3;
  *(CEffectPool **)((int)&GhidraSub(&(local_40), 0x50, 8) + 4) = param_2;
  if (param_2 != (CEffectPool *)0x0) {
    pCVar4 = *(CNodeVariable **)(*(int *)GhidraSub(&(param_2), 0x0, 8) + 4);
    D3DXShader_CNodeVariable_Print(pCVar4);
    ((code)pCVar4)(param_2);
  }
  local_c = *(int *)((int)&this_00->field_0x50 + 4);
  self = this_00;
  if (local_c != 0) {
    puVar6 = operator_new(unaff_EDI,unaff_ESI);
    if (puVar6 == (undefined4 *)0x0) goto LAB_1013add5;
    *puVar6 = this_00;
    puVar6[1] = *(undefined4 *)(local_c + 0x24);
    *(undefined4 **)(local_c + 0x24) = puVar6;
  }
  pCVar4 = *(CNodeVariable **)(*(int *)param_1 + 4);
  pIVar25 = param_1;
  D3DXShader_CNodeVariable_Print(pCVar4);
  ((code)pCVar4)();
  piVar10 = *(int **)((int)&this_00->field_0x8 + 4);
  if (piVar10 != (int *)0x0) {
    pCVar4 = *(CNodeVariable **)(*piVar10 + 8);
    D3DXShader_CNodeVariable_Print(pCVar4);
    ((code)pCVar4)(piVar10);
  }
  *(IDirect3DDevice9 **)((int)&this_00->field_0x8 + 4) = param_1;
  *(IDirect3DDevice9 **)&this_00->field_0x8 = param_1;
  if ((*(uint *)((int)&this_00->field_0x20 + 4) & 0x800) == 0) {
    *(ID3DXBuffer **)&this_00->field_0x30 = param_4;
    pCVar4 = *(CNodeVariable **)(*(int *)param_4 + 4);
    pIVar23 = param_4;
    D3DXShader_CNodeVariable_Print(pCVar4);
    ((code)pCVar4)(pIVar23);
  }
  uVar8 = *param_5;
  if ((uVar8 * 4 + 4 < 4) || (0x3fffffff < uVar8)) {
    pSStack_30 = pSStack_10;
  }
  else {
    uVar8 = *param_5;
    pCVar4 = *(CNodeVariable **)(*(int *)param_4 + 0x10);
    pIVar23 = param_4;
    D3DXShader_CNodeVariable_Print(pCVar4);
    uVar7 = ((code)pCVar4)(pIVar23);
    if (uVar8 * 4 + 4 <= uVar7) {
      uVar8 = *param_5;
      pCVar4 = *(CNodeVariable **)(*(int *)param_4 + 0xc);
      pIVar23 = param_4;
      D3DXShader_CNodeVariable_Print(pCVar4);
      iVar15 = ((code)pCVar4)(pIVar23);
      pSStack_10 = *(SType **)(iVar15 + uVar8 * 4);
    }
    pSStack_30 = pSStack_10;
  }
  uVar8 = uVar8 + 1;
  *param_5 = uVar8;
  if ((3 < uVar8 * 4 + 4) && (uVar8 < 0x40000000)) {
    uVar8 = *param_5;
    pCVar4 = *(CNodeVariable **)(*(int *)param_4 + 0x10);
    pIVar23 = param_4;
    D3DXShader_CNodeVariable_Print(pCVar4);
    uVar7 = ((code)pCVar4)(pIVar23);
    if (uVar8 * 4 + 4 <= uVar7) {
      uVar8 = *param_5;
      pCVar4 = *(CNodeVariable **)(*(int *)param_4 + 0xc);
      pIVar23 = param_4;
      D3DXShader_CNodeVariable_Print(pCVar4);
      iVar15 = ((code)pCVar4)(pIVar23);
      *(undefined4 *)((int)&this_00->field_0x18 + 4) = *(undefined4 *)(iVar15 + uVar8 * 4);
    }
  }
  *param_5 = uVar8 + 1;
  if (pSStack_30 == (SType *)&DAT_feff0901) {
    pCVar4 = *(CNodeVariable **)(*(int *)param_4 + 0x10);
    pIVar23 = param_4;
    D3DXShader_CNodeVariable_Print(pCVar4);
    uVar8 = ((code)pCVar4)();
    if (*param_5 <= uVar8) {
      BasePrivate__Delete(*(void **)&this_00->field_0x20);
      *(undefined4 *)&this_00->field_0x20 = 0;
      pvStack_14 = operator_new((uint)pIVar23,(CD3DXNEW *)pIVar25);
      *(void **)&this_00->field_0x20 = pvStack_14;
      if (pvStack_14 == (void *)0x0) goto LAB_1013add5;
      pCStack_20 = *(CEffect **)((int)&this_00->field_0x18 + 4);
      if (pCStack_20 != (CEffect *)0x0) {
        pSVar12 = (SType *)*param_5;
        if ((pCStack_20 <= (uint)((int)pCStack_20 + (int)pSVar12 * 4)) &&
           (pSVar12 < (SType *)0x40000000)) {
          pSVar12 = (SType *)*param_5;
          pCVar4 = *(CNodeVariable **)(*(int *)param_4 + 0x10);
          pIVar23 = param_4;
          D3DXShader_CNodeVariable_Print(pCVar4);
          uVar8 = ((code)pCVar4)(pIVar23);
          if ((uint)((int)pCStack_20 + (int)pSVar12 * 4) <= uVar8) {
            pSVar12 = (SType *)*param_5;
            pCVar4 = *(CNodeVariable **)(*(int *)param_4 + 0xc);
            pIVar23 = param_4;
            pCVar17 = pCStack_20;
            D3DXShader_CNodeVariable_Print(pCVar4);
            iVar15 = ((code)pCVar4)(pIVar23);
            memcpy(pvStack_14,(void *)(iVar15 + (int)pSVar12 * 4),(size_t)pCVar17);
          }
        }
        *param_5 = (ulong)(pSVar12 + ((uint)pCStack_20 >> 2) + (uint)(((uint)pCStack_20 & 3) != 0));
      }
      pCVar4 = *(CNodeVariable **)(*(int *)param_4 + 0x10);
      pIVar23 = param_4;
      D3DXShader_CNodeVariable_Print(pCVar4);
      uVar8 = ((code)pCVar4)();
      if (unaff_EDI <= uVar8) {
        if ((3 < unaff_EDI * 4 + 4) && (unaff_EDI < 0x40000000)) {
          unaff_EDI = *param_5;
          pCVar4 = *(CNodeVariable **)(*(int *)param_4 + 0x10);
          pIVar24 = param_4;
          D3DXShader_CNodeVariable_Print(pCVar4);
          uVar8 = ((code)pCVar4)(pIVar24);
          if (unaff_EDI * 4 + 4 <= uVar8) {
            unaff_EDI = *param_5;
            pCVar4 = *(CNodeVariable **)(*(int *)param_4 + 0xc);
            pIVar24 = param_4;
            D3DXShader_CNodeVariable_Print(pCVar4);
            iVar15 = ((code)pCVar4)(pIVar24);
            *(undefined4 *)&this_00->field_0xb8 = *(undefined4 *)(iVar15 + unaff_EDI * 4);
          }
        }
        uVar8 = unaff_EDI + 1;
        *param_5 = uVar8;
        if ((3 < uVar8 * 4 + 4) && (uVar8 < 0x40000000)) {
          uVar8 = *param_5;
          pCVar4 = *(CNodeVariable **)(*(int *)param_4 + 0x10);
          pIVar24 = param_4;
          D3DXShader_CNodeVariable_Print(pCVar4);
          uVar7 = ((code)pCVar4)(pIVar24);
          if (uVar8 * 4 + 4 <= uVar7) {
            uVar8 = *param_5;
            pCVar4 = *(CNodeVariable **)(*(int *)param_4 + 0xc);
            pIVar24 = param_4;
            D3DXShader_CNodeVariable_Print(pCVar4);
            iVar15 = ((code)pCVar4)(pIVar24);
            *(undefined4 *)&this_00->field_0xc0 = *(undefined4 *)(iVar15 + uVar8 * 4);
          }
        }
        uVar8 = uVar8 + 1;
        *param_5 = uVar8;
        if ((3 < uVar8 * 4 + 4) && (uVar8 < 0x40000000)) {
          uVar8 = *param_5;
          pCVar4 = *(CNodeVariable **)(*(int *)param_4 + 0x10);
          pIVar24 = param_4;
          D3DXShader_CNodeVariable_Print(pCVar4);
          uVar7 = ((code)pCVar4)(pIVar24);
          if (uVar8 * 4 + 4 <= uVar7) {
            uVar8 = *param_5;
            pCVar4 = *(CNodeVariable **)(*(int *)param_4 + 0xc);
            pIVar24 = param_4;
            D3DXShader_CNodeVariable_Print(pCVar4);
            iVar15 = ((code)pCVar4)(pIVar24);
            *(undefined4 *)&this_00->field_0x50 = *(undefined4 *)(iVar15 + uVar8 * 4);
          }
        }
        uVar8 = uVar8 + 1;
        *param_5 = uVar8;
        if ((3 < uVar8 * 4 + 4) && (uVar8 < 0x40000000)) {
          uVar8 = *param_5;
          pCVar4 = *(CNodeVariable **)(*(int *)param_4 + 0x10);
          pIVar24 = param_4;
          D3DXShader_CNodeVariable_Print(pCVar4);
          uVar7 = ((code)pCVar4)(pIVar24);
          if (uVar8 * 4 + 4 <= uVar7) {
            uVar8 = *param_5;
            pCVar4 = *(CNodeVariable **)(*(int *)param_4 + 0xc);
            pIVar24 = param_4;
            D3DXShader_CNodeVariable_Print(pCVar4);
            iVar15 = ((code)pCVar4)(pIVar24);
            *(undefined4 *)((int)&this_00->field_0x10 + 4) = *(undefined4 *)(iVar15 + uVar8 * 4);
          }
        }
        *param_5 = uVar8 + 1;
        pCVar4 = *(CNodeVariable **)(*(int *)param_4 + 0x10);
        pIVar24 = param_4;
        D3DXShader_CNodeVariable_Print(pCVar4);
        uVar8 = ((code)pCVar4)();
        if (((*param_5 <= uVar8) && (3 < *(uint *)((int)&this_00->field_0x18 + 4))) &&
           (**(int **)&this_00->field_0x20 == 0)) {
          pCStack_1c = *(CEffect **)&this_00->field_0x50;
          if (pCStack_1c != (void *)0x0) {
            puVar6 = operator_new((uint)pIVar24,(CD3DXNEW *)pIVar23);
            if (puVar6 == (undefined4 *)0x0) {
              puVar6 = (undefined4 *)0x0;
            }
            else {
              *puVar6 = pCStack_1c;
              puVar6 = puVar6 + 1;
              _vector_constructor_iterator_
                        (pCStack_1c,0x1013a160,(uint)pIVar24,(_func_void_ptr_void_ptr *)pIVar23);
            }
            *(undefined4 **)&this_00->field_0x48 = puVar6;
            if (puVar6 == (undefined4 *)0x0) goto LAB_1013add5;
          }
          *(undefined2 *)((int)&this_00->field_0x48 + 4) = 0;
          pCStack_1c = *(CEffect **)&this_00->field_0xb8;
          if (pCStack_1c != (void *)0x0) {
            puVar6 = operator_new((uint)pIVar24,(CD3DXNEW *)pIVar23);
            if (puVar6 == (undefined4 *)0x0) {
              puVar6 = (undefined4 *)0x0;
            }
            else {
              *puVar6 = pCStack_1c;
              puVar6 = puVar6 + 1;
              _vector_constructor_iterator_
                        (pCStack_1c,0x1013a050,(uint)pIVar24,(_func_void_ptr_void_ptr *)pIVar23);
            }
            *(undefined4 **)((int)&this_00->field_0xb8 + 4) = puVar6;
            if ((puVar6 == (undefined4 *)0x0) ||
               (lVar14 = ValidateHandleArray_CD3DXVariable((CD3DXVariable **)pIVar24,(ulong)pIVar23), lVar14 < 0))
            goto LAB_1013add5;
          }
          pCStack_1c = *(CEffect **)&this_00->field_0xc0;
          if (pCStack_1c != (void *)0x0) {
            puVar6 = operator_new((uint)pIVar24,(CD3DXNEW *)pIVar23);
            if (puVar6 == (undefined4 *)0x0) {
              puVar6 = (undefined4 *)0x0;
            }
            else {
              *puVar6 = pCStack_1c;
              puVar6 = puVar6 + 1;
              _vector_constructor_iterator_
                        (pCStack_1c,0x10139e50,(uint)pIVar24,(_func_void_ptr_void_ptr *)pIVar23);
            }
            *(undefined4 **)((int)&this_00->field_0xc0 + 4) = puVar6;
            if ((puVar6 == (undefined4 *)0x0) ||
               (lVar14 = ValidateHandleArray_STechnique((STechnique **)pIVar24,(ulong)pIVar23), lVar14 < 0))
            goto LAB_1013add5;
            pCStack_1c = *(CEffect **)((int)&this_00->field_0x10 + 4);
            if (pCStack_1c != (void *)0x0) {
              puVar6 = operator_new((uint)pIVar24,(CD3DXNEW *)pIVar23);
              if (puVar6 == (undefined4 *)0x0) {
                puVar6 = (undefined4 *)0x0;
              }
              else {
                *puVar6 = pCStack_1c;
                puVar6 = puVar6 + 1;
                _vector_constructor_iterator_
                          (pCStack_1c,0x10139fa0,(uint)pIVar24,(_func_void_ptr_void_ptr *)pIVar23);
              }
              *(undefined4 **)&this_00->field_0x18 = puVar6;
              if (puVar6 == (undefined4 *)0x0) goto LAB_1013add5;
            }
            pCStack_28 = (CD3DXVariable *)0x0;
            *(undefined4 *)&this_00->field_0xc8 = 1;
            if (*(int *)&this_00->field_0xb8 != 0) {
              uVar8 = 0;
              do {
                lVar14 = LoadParameter(this_00,(CD3DXVariable *)
                                               (uVar8 * 0x54 +
                                               *(int *)((int)&this_00->field_0xb8 + 4)),param_4,
                                       param_5);
                if (lVar14 < 0) goto LAB_1013c458;
                pCStack_28 = (CD3DXVariable *)((int)pCStack_28 + 1);
                uVar8 = (uint)pCStack_28 & 0xffff;
              } while (uVar8 < *(uint *)&this_00->field_0xb8);
            }
            pCStack_28 = (CD3DXVariable *)0x0;
            if (*(int *)&this_00->field_0xc0 != 0) {
              uVar8 = 0;
              do {
                *(short *)(uVar8 * 0xc4 + 0x18 + *(int *)((int)&this_00->field_0xc0 + 4)) =
                     (short)pCStack_28;
                lVar14 = LoadTechnique(this_00,(STechnique *)
                                               (*(int *)((int)&this_00->field_0xc0 + 4) +
                                               uVar8 * 0xc4),param_4,param_5);
                if (lVar14 < 0) goto LAB_1013c458;
                pCStack_28 = (CD3DXVariable *)((int)pCStack_28 + 1);
                uVar8 = (uint)pCStack_28 & 0xffff;
              } while (uVar8 < *(uint *)&this_00->field_0xc0);
            }
            puVar1 = (uint *)((int)&this_00->field_0x18 + 4);
            uVar8 = *(uint *)&this_00->field_0x148 + *puVar1;
            uVar7 = uVar8 + *(int *)&this_00->field_0x140;
            puVar2 = (uint *)((int)&this_00->field_0x140 + 4);
            uVar16 = uVar7 + *puVar2;
            pCStack_1c = (CEffect *)(uVar16 + 0x20);
            if ((char)(CARRY4(*(uint *)&this_00->field_0x148,*puVar1) +
                       CARRY4(uVar8,*(uint *)&this_00->field_0x140) + CARRY4(uVar7,*puVar2) +
                      (0xffffffdf < uVar16)) != '\0') goto LAB_1013af7c;
            pCVar9 = operator_new((uint)pIVar24,(CD3DXNEW *)pIVar23);
            if (pCVar9 != (CD3DXVariable *)0x0) {
              memcpy(pCVar9,*(void **)&this_00->field_0x20,
                     *(size_t *)((int)&this_00->field_0x18 + 4));
              iVar15 = *(int *)((int)&this_00->field_0x18 + 4);
              memset((void *)((int)pCVar9->pad_0x0 + iVar15),0,(int)pCStack_1c - iVar15);
              local_40 = (CEffect *)
                         ((((int)pCVar9->pad_0x0 + *(int *)((int)&this_00->field_0x18 + 4) &
                           0xffffffe0U) - (int)pCVar9) + 0x20);
              puStack_3c = GhidraSub(&(local_40), 0x68, 8) + *(int *)&this_00->field_0x140 + -0x68;
              pCStack_44 = (CEffect *)(puStack_3c + *(int *)((int)&this_00->field_0x140 + 4));
              BasePrivate__Delete(*(void **)&this_00->field_0x20);
              *(CD3DXVariable **)&this_00->field_0x20 = pCVar9;
              piVar10 = operator_new((uint)pIVar24,(CD3DXNEW *)pIVar23);
              *(int **)&this_00->field_0xd0 = piVar10;
              if (piVar10 != (int *)0x0) {
                *piVar10 = (int)((int)&this_00->field_0x60 + 4);
                puStack_2c = (uchar *)0x0;
                uVar8 = 1;
                if (*(int *)&this_00->field_0xb8 != 0) {
                  do {
                    uVar7 = uVar8 & 0xffff;
                    if (*(uint *)&this_00->field_0xc8 <= uVar7) break;
                    pCVar17 = (CEffect *)
                              (((uint)puStack_2c & 0xffff) * 0x54 +
                              *(int *)((int)&this_00->field_0xb8 + 4));
                    *(CEffect **)(*(int *)&this_00->field_0xd0 + uVar7 * 4) = pCVar17;
                    *(uint *)&pCVar17->field_0x18 = uVar7;
                    pCStack_1c = *(CEffect **)
                                  (*(int *)&this_00->field_0xd0 + *(int *)&pCVar17->field_0x18 * 4);
                    if (*(int *)((int)pCStack_1c + 0x48) == 0) {
                      pCStack_28 = *(CD3DXVariable **)&this_00->field_0x20;
                    }
                    else {
                      pCStack_28 = *(CD3DXVariable **)
                                    (*(int *)((int)&this_00->field_0x50 + 4) + 0x10);
                    }
                    puStack_38 = (uchar *)(*(int *)((int)pCStack_1c + 0x38) +
                                           *(int *)&pCVar17->field_0x20 + (int)pCStack_28);
                    pSStack_30 = *(SType **)((int)&pCVar17->field_0x30 + 4);
                    uStack_34 = *(ulong *)&pCVar17->field_0x38;
                    *(undefined2 *)((int)&pCVar17->field_0x48 + 4) =
                         *(undefined2 *)((int)&this_00->field_0x48 + 4);
                    *(undefined2 *)((int)&pCVar17->field_0x48 + 6) = 0;
                    lVar14 = ValidateTypeAndData(this_00,(SType **)((int)register0x00000010 + -0x4c)
                                                 ,&puStack_38,uVar7);
                    if (lVar14 < 0) goto LAB_1013c458;
                    if (*(int *)(*(int *)(*(int *)&this_00->field_0xd0 +
                                         *(int *)&pCVar17->field_0x18 * 4) + 0x48) == 0) {
                      puVar18 = *(uchar **)&this_00->field_0x20;
                    }
                    else {
                      puVar18 = *(uchar **)(*(int *)((int)&this_00->field_0x50 + 4) + 0x10);
                    }
                    uVar11 = GetTypeSize(this_00,puVar18,(ulong *)&pSStack_30,&uStack_34);
                    *(ulong *)&pCVar17->field_0x10 = uVar11;
                    pCStack_1c = *(CEffect **)
                                  (*(int *)&this_00->field_0xd0 + *(int *)&pCVar17->field_0x18 * 4);
                    if (*(int *)((int)pCStack_1c + 0x48) == 0) {
                      iVar15 = *(int *)&this_00->field_0x20;
                    }
                    else {
                      iVar15 = *(int *)(*(int *)((int)&this_00->field_0x50 + 4) + 0x10);
                    }
                    iVar15 = *(int *)(*(int *)((int)pCStack_1c + 0x34) +
                                      *(int *)((int)&pCVar17->field_0x18 + 4) + iVar15 + 0x10);
                    *(int *)&pCVar17->field_0x50 = iVar15;
                    if (iVar15 == 0) {
                      *(undefined4 *)&pCVar17->field_0x50 = 1;
                    }
                    uVar8 = uVar8 + 1;
                    lVar14 = RelocateData(this_00,(CD3DXVariable *)pCVar17,(uint *)&puStack_3c,
                                          (uint *)&local_40,(uint *)&pCStack_44);
                    if (lVar14 < 0) goto LAB_1013c458;
                    pCVar17->vftable =
                         (CEffect_vtbl *)
                         (*(int *)&pCVar17->field_0x38 + *(int *)&this_00->field_0x20);
                    *(int *)&pCVar17->field_0x4 =
                         *(int *)((int)&pCVar17->field_0x30 + 4) + *(int *)&this_00->field_0x20;
                    CheckForVariableSetFastPath(pCVar17,(SHandle *)pCVar17);
                    pCVar9 = *(CD3DXVariable **)
                              (((uint)puStack_2c & 0xffff) * 0x54 + 0x44 +
                              *(int *)((int)&this_00->field_0xb8 + 4));
                    for (; (pCVar9 != (CD3DXVariable *)0x0 &&
                           (pCStack_28 = (CD3DXVariable *)(uVar8 & 0xffff),
                           pCStack_28 < *(uint *)&this_00->field_0xc8)); uVar8 = uVar8 + 1) {
                      *(CD3DXVariable **)(*(int *)&this_00->field_0xd0 + (int)pCStack_28 * 4) =
                           pCVar9;
                      *(CD3DXVariable **)(pCVar9->pad_0x10 + 8) = pCStack_28;
                      pCStack_1c = *(CEffect **)
                                    (*(int *)&this_00->field_0xd0 +
                                    *(int *)(pCVar9->pad_0x10 + 8) * 4);
                      if (*(int *)((int)pCStack_1c + 0x48) == 0) {
                        iVar15 = *(int *)&this_00->field_0x20;
                      }
                      else {
                        iVar15 = *(int *)(*(int *)((int)&this_00->field_0x50 + 4) + 0x10);
                      }
                      puStack_38 = (uchar *)(*(int *)((int)pCStack_1c + 0x38) +
                                             *(int *)(pCVar9->pad_0x10 + 0x10) + iVar15);
                      pSStack_30 = *(SType **)((int)&pCVar9->field_0x30 + 4);
                      uStack_34 = *(ulong *)pCVar9->pad_0x38;
                      lVar14 = RelocateData(this_00,pCVar9,(uint *)&puStack_3c,(uint *)&local_40,
                                            (uint *)&pCStack_44);
                      if (lVar14 < 0) goto LAB_1013c458;
                      *(int *)pCVar9->pad_0x0 =
                           *(int *)&this_00->field_0x20 + *(int *)pCVar9->pad_0x38;
                      *(int *)(pCVar9->pad_0x0 + 4) =
                           *(int *)&this_00->field_0x20 + *(int *)((int)&pCVar9->field_0x30 + 4);
                      *(undefined2 *)((int)&pCVar9->field_0x48 + 4) =
                           *(undefined2 *)((int)&this_00->field_0x48 + 4);
                      *(undefined2 *)((int)&pCVar9->field_0x48 + 6) = 0;
                      lVar14 = ValidateTypeAndData(this_00,(SType **)
                                                           ((int)register0x00000010 + -0x4c),
                                                   &puStack_38,(ulong)pCStack_28);
                      if (lVar14 < 0) goto LAB_1013c458;
                      if (*(int *)(*(int *)(*(int *)&this_00->field_0xd0 +
                                           *(int *)(pCVar9->pad_0x10 + 8) * 4) + 0x48) == 0) {
                        puVar18 = *(uchar **)&this_00->field_0x20;
                      }
                      else {
                        puVar18 = *(uchar **)(*(int *)((int)&this_00->field_0x50 + 4) + 0x10);
                      }
                      uVar11 = GetTypeSize(this_00,puVar18,(ulong *)&pSStack_30,&uStack_34);
                      *(ulong *)pCVar9->pad_0x10 = uVar11;
                      pCVar9 = *(CD3DXVariable **)(pCVar9->pad_0x38 + 0xc);
                    }
                    puStack_2c = puStack_2c + 1;
                  } while (((uint)puStack_2c & 0xffff) < *(uint *)&this_00->field_0xb8);
                }
                pCStack_1c = (CEffect *)0x0;
                if (*(int *)&this_00->field_0xc0 != 0) {
                  uVar16 = 0;
                  uVar7 = uVar8;
                  do {
                    pSVar12 = (SType *)(uVar16 * 0xc4 + *(int *)((int)&this_00->field_0xc0 + 4));
                    pCVar9 = *(CD3DXVariable **)(pSVar12 + 0x34);
                    if (pCVar9 != (CD3DXVariable *)0x0) {
                      do {
                        pCStack_28 = (CD3DXVariable *)(uVar8 & 0xffff);
                        if (*(uint *)&this_00->field_0xc8 <= pCStack_28) break;
                        *(CD3DXVariable **)(*(int *)&this_00->field_0xd0 + (int)pCStack_28 * 4) =
                             pCVar9;
                        *(CD3DXVariable **)(pCVar9->pad_0x10 + 8) = pCStack_28;
                        iVar15 = *(int *)(*(int *)&this_00->field_0xd0 + (int)pCStack_28 * 4);
                        if (*(int *)(iVar15 + 0x48) == 0) {
                          iVar13 = *(int *)&this_00->field_0x20;
                        }
                        else {
                          iVar13 = *(int *)(*(int *)((int)&this_00->field_0x50 + 4) + 0x10);
                        }
                        pSStack_30 = (SType *)(*(int *)(iVar15 + 0x34) +
                                               *(int *)(pCVar9->pad_0x10 + 0xc) + iVar13);
                        pCStack_20 = *(CEffect **)
                                      (*(int *)&this_00->field_0xd0 +
                                      *(int *)(pCVar9->pad_0x10 + 8) * 4);
                        if (*(int *)((int)pCStack_20 + 0x48) == 0) {
                          iVar15 = *(int *)&this_00->field_0x20;
                        }
                        else {
                          iVar15 = *(int *)(*(int *)((int)&this_00->field_0x50 + 4) + 0x10);
                        }
                        puStack_2c = (uchar *)(*(int *)((int)pCStack_20 + 0x38) +
                                               *(int *)(pCVar9->pad_0x10 + 0x10) + iVar15);
                        puStack_38 = *(uchar **)((int)&pCVar9->field_0x30 + 4);
                        uStack_34 = *(ulong *)pCVar9->pad_0x38;
                        lVar14 = RelocateData(this_00,pCVar9,(uint *)&puStack_3c,(uint *)&local_40,
                                              (uint *)&pCStack_44);
                        if (lVar14 < 0) goto LAB_1013c458;
                        *(int *)pCVar9->pad_0x0 =
                             *(int *)&this_00->field_0x20 + *(int *)pCVar9->pad_0x38;
                        *(int *)(pCVar9->pad_0x0 + 4) =
                             *(int *)((int)&pCVar9->field_0x30 + 4) + *(int *)&this_00->field_0x20;
                        *(undefined2 *)((int)&pCVar9->field_0x48 + 4) =
                             *(undefined2 *)((int)&this_00->field_0x48 + 4);
                        *(undefined2 *)((int)&pCVar9->field_0x48 + 6) = 0;
                        lVar14 = ValidateTypeAndData(this_00,&pSStack_30,&puStack_2c,
                                                     (ulong)pCStack_28);
                        if (lVar14 < 0) goto LAB_1013c458;
                        if (*(int *)(*(int *)(*(int *)&this_00->field_0xd0 +
                                             *(int *)(pCVar9->pad_0x10 + 8) * 4) + 0x48) == 0) {
                          puVar18 = *(uchar **)&this_00->field_0x20;
                        }
                        else {
                          puVar18 = *(uchar **)(*(int *)((int)&this_00->field_0x50 + 4) + 0x10);
                        }
                        uVar11 = GetTypeSize(this_00,puVar18,(ulong *)&puStack_38,&uStack_34);
                        uVar8 = uVar7 + 1;
                        *(ulong *)pCVar9->pad_0x10 = uVar11;
                        pCVar9 = *(CD3DXVariable **)(pCVar9->pad_0x38 + 0xc);
                        uVar7 = uVar8;
                      } while (pCVar9 != (CD3DXVariable *)0x0);
                    }
                    pCStack_28 = (CD3DXVariable *)0x0;
                    if (*(int *)(pSVar12 + 0x38) != 0) {
                      pCStack_20 = (CEffect *)0x0;
                      do {
                        pCVar9 = *(CD3DXVariable **)
                                  ((int)pCStack_20 + 0x44U + *(int *)(pSVar12 + 0x3c));
                        while ((pCVar9 != (CD3DXVariable *)0x0 &&
                               (uStack_24 = uVar8 & 0xffff,
                               uStack_24 < *(uint *)&this_00->field_0xc8))) {
                          *(CD3DXVariable **)(*(int *)&this_00->field_0xd0 + uStack_24 * 4) = pCVar9
                          ;
                          *(uint *)(pCVar9->pad_0x10 + 8) = uStack_24;
                          iVar15 = *(int *)(*(int *)&this_00->field_0xd0 + uStack_24 * 4);
                          if (*(int *)(iVar15 + 0x48) == 0) {
                            iVar13 = *(int *)&this_00->field_0x20;
                          }
                          else {
                            iVar13 = *(int *)(*(int *)((int)&this_00->field_0x50 + 4) + 0x10);
                          }
                          pSStack_30 = (SType *)(*(int *)(iVar15 + 0x34) +
                                                 *(int *)(pCVar9->pad_0x10 + 0xc) + iVar13);
                          iVar15 = *(int *)(*(int *)&this_00->field_0xd0 +
                                           *(int *)(pCVar9->pad_0x10 + 8) * 4);
                          if (*(int *)(iVar15 + 0x48) == 0) {
                            iVar13 = *(int *)&this_00->field_0x20;
                          }
                          else {
                            iVar13 = *(int *)(*(int *)((int)&this_00->field_0x50 + 4) + 0x10);
                          }
                          puStack_2c = (uchar *)(*(int *)(iVar15 + 0x38) +
                                                 *(int *)(pCVar9->pad_0x10 + 0x10) + iVar13);
                          puStack_38 = *(uchar **)((int)&pCVar9->field_0x30 + 4);
                          uStack_34 = *(ulong *)pCVar9->pad_0x38;
                          lVar14 = RelocateData(this_00,pCVar9,(uint *)&puStack_3c,(uint *)&local_40
                                                ,(uint *)&pCStack_44);
                          if (lVar14 < 0) goto LAB_1013c458;
                          *(int *)pCVar9->pad_0x0 =
                               *(int *)&this_00->field_0x20 + *(int *)pCVar9->pad_0x38;
                          *(int *)(pCVar9->pad_0x0 + 4) =
                               *(int *)&this_00->field_0x20 + *(int *)((int)&pCVar9->field_0x30 + 4)
                          ;
                          *(undefined2 *)((int)&pCVar9->field_0x48 + 4) =
                               *(undefined2 *)((int)&this_00->field_0x48 + 4);
                          *(undefined2 *)((int)&pCVar9->field_0x48 + 6) = 0;
                          lVar14 = ValidateTypeAndData(this_00,&pSStack_30,&puStack_2c,uStack_24);
                          if (lVar14 < 0) goto LAB_1013c458;
                          if (*(int *)(*(int *)(*(int *)&this_00->field_0xd0 +
                                               *(int *)(pCVar9->pad_0x10 + 8) * 4) + 0x48) == 0) {
                            puVar18 = *(uchar **)&this_00->field_0x20;
                          }
                          else {
                            puVar18 = *(uchar **)(*(int *)((int)&this_00->field_0x50 + 4) + 0x10);
                          }
                          uVar11 = GetTypeSize(this_00,puVar18,(ulong *)&puStack_38,&uStack_34);
                          *(ulong *)pCVar9->pad_0x10 = uVar11;
                          pCVar9 = *(CD3DXVariable **)(pCVar9->pad_0x38 + 0xc);
                          uVar8 = uVar7 + 1;
                          uVar7 = uVar8;
                        }
                        pCStack_28 = (CD3DXVariable *)((int)pCStack_28 + 1);
                        pCStack_20 = (CEffect *)((int)pCStack_20 + 0x48);
                      } while (pCStack_28 < *(uint *)(pSVar12 + 0x38));
                    }
                    pCStack_1c = (CEffect *)((int)&pCStack_1c->vftable + 1);
                    uVar16 = (uint)pCStack_1c & 0xffff;
                  } while (uVar16 < *(uint *)&this_00->field_0xc0);
                }
                if ((uVar8 & 0xffff) != *(uint *)&this_00->field_0xc8) goto LAB_1013af7c;
                self = (CEffect *)*param_5;
                if (((int)self * 4 + 4U < 4) || ((CEffect *)0x3fffffff < self)) {
                  local_40 = pCStack_1c;
                }
                else {
                  self = (CEffect *)*param_5;
                  pCVar4 = *(CNodeVariable **)(*(int *)param_4 + 0x10);
                  pIVar23 = param_4;
                  D3DXShader_CNodeVariable_Print(pCVar4);
                  uVar8 = ((code)pCVar4)(pIVar23);
                  if (uVar8 < (int)self * 4 + 4U) {
                    local_40 = pCStack_1c;
                  }
                  else {
                    self = (CEffect *)*param_5;
                    pCVar4 = *(CNodeVariable **)(*(int *)param_4 + 0xc);
                    pIVar23 = param_4;
                    D3DXShader_CNodeVariable_Print(pCVar4);
                    iVar15 = ((code)pCVar4)(pIVar23);
                    local_40 = *(CEffect **)(iVar15 + (int)self * 4);
                  }
                }
                puVar20 = (undefined1 *)((int)&self->vftable + 1);
                *param_5 = (ulong)puVar20;
                if (((int)puVar20 * 4 + 4U < 4) || ((undefined1 *)0x3fffffff < puVar20)) {
LAB_1013bc97:
                  pCStack_44 = pCStack_1c;
                }
                else {
                  puStack_3c = (undefined1 *)*param_5;
                  pCVar4 = *(CNodeVariable **)(*(int *)param_4 + 0x10);
                  pIVar23 = param_4;
                  D3DXShader_CNodeVariable_Print(pCVar4);
                  uVar8 = ((code)pCVar4)(pIVar23);
                  if (uVar8 < (int)puStack_3c * 4 + 4U) {
                    puVar20 = puStack_3c;
                    goto LAB_1013bc97;
                  }
                  puStack_3c = (undefined1 *)*param_5;
                  pCVar4 = *(CNodeVariable **)(*(int *)param_4 + 0xc);
                  pIVar23 = param_4;
                  D3DXShader_CNodeVariable_Print(pCVar4);
                  iVar15 = ((code)pCVar4)(pIVar23);
                  pCStack_44 = *(CEffect **)(iVar15 + (int)puStack_3c * 4);
                  puVar20 = puStack_3c;
                }
                *param_5 = (ulong)(puVar20 + 1);
                pCVar4 = *(CNodeVariable **)(*(int *)param_4 + 0x10);
                pIVar23 = param_4;
                D3DXShader_CNodeVariable_Print(pCVar4);
                uVar8 = ((code)pCVar4)(pIVar23);
                if (*param_5 <= uVar8) {
                  pCStack_20 = (CEffect *)0x0;
                  if (pCStack_44 != (CEffect *)0x0) {
                    do {
                      lVar14 = LoadVariableInitializer(this_00,param_4,param_5);
                      if (lVar14 < 0) goto LAB_1013c458;
                      pCStack_20 = (CEffect *)((int)&pCStack_20->vftable + 1);
                    } while (pCStack_20 < pCStack_44);
                  }
                  pCStack_28 = (CD3DXVariable *)0x0;
                  if (pCVar9 != (CD3DXVariable *)0x0) {
                    do {
                      uVar8 = *param_5;
                      if ((3 < uVar8 * 4 + 4) && (uVar8 < 0x40000000)) {
                        uVar8 = *param_5;
                        pCVar4 = *(CNodeVariable **)(*(int *)param_4 + 0x10);
                        pIVar23 = param_4;
                        D3DXShader_CNodeVariable_Print(pCVar4);
                        uVar7 = ((code)pCVar4)(pIVar23);
                        if (uVar8 * 4 + 4 <= uVar7) {
                          uVar8 = *param_5;
                          pCVar4 = *(CNodeVariable **)(*(int *)param_4 + 0xc);
                          pIVar23 = param_4;
                          D3DXShader_CNodeVariable_Print(pCVar4);
                          iVar15 = ((code)pCVar4)(pIVar23);
                          uStack_34 = *(uint *)(iVar15 + uVar8 * 4);
                        }
                      }
                      uVar8 = uVar8 + 1;
                      *param_5 = uVar8;
                      if ((3 < uVar8 * 4 + 4) && (uVar8 < 0x40000000)) {
                        uVar8 = *param_5;
                        pCVar4 = *(CNodeVariable **)(*(int *)param_4 + 0x10);
                        pIVar23 = param_4;
                        D3DXShader_CNodeVariable_Print(pCVar4);
                        uVar7 = ((code)pCVar4)(pIVar23);
                        if (uVar8 * 4 + 4 <= uVar7) {
                          uVar8 = *param_5;
                          pCVar4 = *(CNodeVariable **)(*(int *)param_4 + 0xc);
                          pIVar23 = param_4;
                          D3DXShader_CNodeVariable_Print(pCVar4);
                          iVar15 = ((code)pCVar4)(pIVar23);
                          pCStack_20 = *(CEffect **)(iVar15 + uVar8 * 4);
                        }
                      }
                      uVar8 = uVar8 + 1;
                      *param_5 = uVar8;
                      if ((3 < uVar8 * 4 + 4) && (uVar8 < 0x40000000)) {
                        uVar8 = *param_5;
                        pCVar4 = *(CNodeVariable **)(*(int *)param_4 + 0x10);
                        pIVar23 = param_4;
                        D3DXShader_CNodeVariable_Print(pCVar4);
                        uVar7 = ((code)pCVar4)(pIVar23);
                        if (uVar8 * 4 + 4 <= uVar7) {
                          uVar8 = *param_5;
                          pCVar4 = *(CNodeVariable **)(*(int *)param_4 + 0xc);
                          pIVar23 = param_4;
                          D3DXShader_CNodeVariable_Print(pCVar4);
                          iVar15 = ((code)pCVar4)(pIVar23);
                          puStack_2c = *(uchar **)(iVar15 + uVar8 * 4);
                        }
                      }
                      uVar8 = uVar8 + 1;
                      *param_5 = uVar8;
                      if ((3 < uVar8 * 4 + 4) && (uVar8 < 0x40000000)) {
                        uVar8 = *param_5;
                        pCVar4 = *(CNodeVariable **)(*(int *)param_4 + 0x10);
                        pIVar23 = param_4;
                        D3DXShader_CNodeVariable_Print(pCVar4);
                        uVar7 = ((code)pCVar4)(pIVar23);
                        if (uVar8 * 4 + 4 <= uVar7) {
                          uVar8 = *param_5;
                          pCVar4 = *(CNodeVariable **)(*(int *)param_4 + 0xc);
                          pIVar23 = param_4;
                          D3DXShader_CNodeVariable_Print(pCVar4);
                          iVar15 = ((code)pCVar4)(pIVar23);
                          pSStack_30 = *(SType **)(iVar15 + uVar8 * 4);
                        }
                      }
                      pCVar17 = (CEffect *)(uVar8 + 1);
                      *param_5 = (ulong)pCVar17;
                      if ((3 < (int)pCVar17 * 4 + 4U) && (pCVar17 < (CEffect *)0x40000000)) {
                        local_40 = (CEffect *)*param_5;
                        pCVar4 = *(CNodeVariable **)(*(int *)param_4 + 0x10);
                        pIVar23 = param_4;
                        D3DXShader_CNodeVariable_Print(pCVar4);
                        uVar8 = ((code)pCVar4)(pIVar23);
                        if (uVar8 < (int)local_40 * 4 + 4U) {
                          pCVar17 = local_40;
                        }
                        else {
                          local_40 = (CEffect *)*param_5;
                          pCVar4 = *(CNodeVariable **)(*(int *)param_4 + 0xc);
                          pIVar23 = param_4;
                          D3DXShader_CNodeVariable_Print(pCVar4);
                          iVar15 = ((code)pCVar4)(pIVar23);
                          uStack_24 = *(uint *)(iVar15 + (int)local_40 * 4);
                          pCVar17 = local_40;
                        }
                      }
                      *param_5 = (ulong)((int)&pCVar17->vftable + 1);
                      pCVar4 = *(CNodeVariable **)(*(int *)param_4 + 0x10);
                      pIVar23 = param_4;
                      D3DXShader_CNodeVariable_Print(pCVar4);
                      uVar8 = ((code)pCVar4)(pIVar23);
                      if (uVar8 < *param_5) goto LAB_1013af7c;
                      if (uStack_34 == 0xffffffff) {
                        if (*(CEffect **)&this_00->field_0xb8 <= pCStack_20) goto LAB_1013af7c;
                        iVar15 = *(int *)((int)&this_00->field_0xb8 + 4);
                        if ((uchar *)(uint)*(ushort *)((int)pCStack_20 * 0x54 + 0x4e + iVar15) <=
                            puStack_2c) goto LAB_1013af7c;
                        puVar18 = puStack_2c + *(ushort *)((int)pCStack_20 * 0x54 + 0x4c + iVar15);
                      }
                      else {
                        if (*(uint *)&this_00->field_0xc0 <= uStack_34) goto LAB_1013af7c;
                        iVar15 = *(int *)((int)&this_00->field_0xc0 + 4);
                        if ((*(CEffect **)(uStack_34 * 0xc4 + 0x38 + iVar15) <= pCStack_20) ||
                           (puStack_2c != (uchar *)0xffffffff)) goto LAB_1013af7c;
                        puVar18 = (uchar *)(uint)*(ushort *)
                                                  ((int)pCStack_20 * 0x48 + 4 +
                                                  *(int *)(uStack_34 * 0xc4 + 0x3c + iVar15));
                      }
                      if ((SType *)(uint)*(ushort *)
                                          ((int)puVar18 * 0x6c + 0x3e + *(int *)&this_00->field_0x48
                                          ) <= pSStack_30) goto LAB_1013af7c;
                      pSVar21 = (SBlock *)((int)puVar18 * 0x6c + *(int *)&this_00->field_0x48);
                      pSVar19 = (SAssignment *)
                                ((int)pSStack_30 * 0x6c + *(int *)(pSVar21->pad_0x0 + 4));
                      iVar15 = *(int *)(&DAT_10007eec +
                                       (uint)*(ushort *)(pSVar19->pad_0x48 + 6) * 0x20);
                      if ((iVar15 == 5) || (iVar15 == 10)) {
                        if (uStack_24 != 1) goto LAB_1013af7c;
LAB_1013c04b:
                        lVar14 = LoadTrivialAssn(this_00,pSVar21,pSVar19,param_4,param_5);
                      }
                      else if ((iVar15 == 0xf) || (iVar15 == 0x10)) {
                        if (uStack_24 == 0) {
                          lVar14 = LoadInlineShaderAssn(this_00,pSVar21,pSVar19,param_4,param_5);
                        }
                        else {
                          if (uStack_24 == 1) goto LAB_1013c04b;
                          lVar14 = LoadIndexedAssn(this_00,pSVar21,pSVar19,param_4,param_5);
                        }
                      }
                      else {
                        lVar14 = LoadExpressionAssn(this_00,pSVar21,pSVar19,param_4,param_5);
                      }
                      if (lVar14 < 0) goto LAB_1013c458;
                      pCStack_28 = (CD3DXVariable *)((int)pCStack_28->pad_0x0 + 1);
                    } while (pCStack_28 < pCVar9);
                  }
                  uVar8 = 0;
                  iVar15 = *(int *)((int)&this_00->field_0x50 + 4);
                  if (iVar15 != 0) {
                    uVar7 = 0;
                    *(int *)&this_00->field_0x38 = iVar15 + 0x20;
                    *(int *)&this_00->field_0x40 = iVar15 + 8;
                    if (*(int *)&this_00->field_0xb8 != 0) {
                      uVar16 = 0;
                      do {
                        pCVar9 = (CD3DXVariable *)
                                 (uVar16 * 0x54 + *(int *)((int)&this_00->field_0xb8 + 4));
                        if ((*(byte *)(*(int *)(*(int *)&this_00->field_0xd0 +
                                               *(int *)(pCVar9->pad_0x10 + 8) * 4) + 0x30) & 1) != 0
                           ) {
                          lVar14 = CEffectPool__AddParam
                                             (*(CEffectPool **)((int)&this_00->field_0x50 + 4),
                                              this_00,pCVar9);
                          if (lVar14 < 0) goto LAB_1013c458;
                        }
                        uVar7 = uVar7 + 1;
                        uVar16 = uVar7 & 0xffff;
                      } while (uVar16 < *(uint *)&this_00->field_0xb8);
                    }
                  }
                  uStack_24 = 0;
                  bVar22 = *(short *)((int)&this_00->field_0x48 + 4) != 0;
                  while (bVar22) {
                    pCVar17 = (CEffect *)
                              ((uStack_24 & 0xffff) * 0x6c + *(int *)&this_00->field_0x48);
                    local_40 = pCVar17;
                    lVar14 = SBlock__ResizeScratch((SBlock *)pCVar17);
                    if (lVar14 < 0) goto LAB_1013c458;
                    memset(pCVar17->vftable,0,*(size_t *)((int)&pCVar17->field_0x10 + 4));
                    puStack_38 = (uchar *)((int)&pCVar17->vftable->QueryInterface +
                                          *(int *)((int)&pCVar17->field_0x18 + 4));
                    puStack_2c = (uchar *)0x0;
                    uStack_34 = 0;
                    if (*(short *)((int)&pCVar17->field_0x38 + 6) != 0) {
                      do {
                        piVar10 = (int *)((uStack_34 & 0xffff) * 0x6c + *(int *)&pCVar17->field_0x4)
                        ;
                        iVar15 = *(int *)(*(int *)&this_00->field_0xd0 + piVar10[6] * 4);
                        if (*(int *)(iVar15 + 0x48) == 0) {
                          iVar13 = *(int *)&this_00->field_0x20;
                        }
                        else {
                          iVar13 = *(int *)(*(int *)((int)&this_00->field_0x50 + 4) + 0x10);
                        }
                        *piVar10 = piVar10[8] + *(int *)(iVar15 + 0x38) + iVar13;
                        pCStack_28 = *(CD3DXVariable **)
                                      (*(int *)&this_00->field_0xd0 + piVar10[6] * 4);
                        if (*(int *)&pCStack_28->field_0x48 == 0) {
                          pCStack_20 = *(CEffect **)&this_00->field_0x20;
                        }
                        else {
                          pCStack_20 = *(CEffect **)(*(int *)((int)&this_00->field_0x50 + 4) + 0x10)
                          ;
                        }
                        piVar10[1] = (int)((int)&pCStack_20->vftable +
                                          piVar10[7] + *(int *)((int)&pCStack_28->field_0x30 + 4));
                        if (*(short *)((int)piVar10 + 0x4a) == 1) {
                          piVar10[2] = *(int *)(*(int *)(piVar10[0xc] + 4) + 8);
                        }
                        else if (*(short *)((int)piVar10 + 0x4a) != 0) {
                          piVar10[2] = 0;
                        }
                        if (((GhidraExtAny *)&DAT_10007f00)[(uint)*(ushort *)((int)piVar10 + 0x4e) * 8] == 0xe000000
                           ) {
LAB_1013c1db:
                          *(short *)(puStack_38 + ((uint)puStack_2c & 0xffff) * 2) =
                               (short)uStack_34;
                          pCStack_20 = (CEffect *)
                                       ((int)&local_40->vftable->QueryInterface + piVar10[0x11]);
                          if (piVar10[6] == 0) {
                            iVar15 = *(int *)(**(int **)&self->field_0xd0 + 0x48);
                            if (iVar15 == 0) {
                              iVar15 = *(int *)(*(int *)(**(int **)&self->field_0xd0 + 0x38) +
                                                piVar10[8] + *(int *)&self->field_0x20);
                            }
                            else {
                              iVar15 = *(int *)(*(int *)(iVar15 + 8) +
                                               *(int *)(*(int *)(**(int **)&self->field_0xd0 + 0x38)
                                                        + piVar10[8] +
                                                       *(int *)(*(int *)((int)&self->field_0x50 + 4)
                                                               + 0x10)) * 4);
                            }
                            *(short *)&pCStack_20->vftable =
                                 *(short *)(iVar15 * 0x18 + 0x10 + *(int *)&self->field_0x18) + 1;
                            uVar5 = 0;
                          }
                          else {
                            *(short *)&pCStack_20->vftable =
                                 *(short *)(*(int *)(*(int *)&self->field_0xd0 + piVar10[6] * 4) +
                                           0x4c) + 1;
                            uVar5 = (undefined2)((uint)piVar10[8] >> 2);
                          }
                          *(undefined2 *)((int)&pCStack_20->vftable + 2) = uVar5;
                          this_00 = self;
                          puStack_2c = puStack_2c + 1;
                        }
                        else if (((GhidraExtAny *)&DAT_10007f00)[(uint)*(ushort *)((int)piVar10 + 0x4e) * 8] ==
                                 0xf000000) goto LAB_1013c1db;
                        uVar7 = piVar10[0x11];
                        piVar10[0x19] = (int)&local_40->vftable->QueryInterface + uVar7;
                        if ((uVar7 < *(uint *)((int)&GhidraSub(&(local_40), 0x10, 8) + 4)) &&
                           (uVar3 = *(ushort *)((int)&local_40->vftable->QueryInterface + uVar7),
                           pCStack_20 = (CEffect *)(uint)uVar3, uVar3 != 0)) {
                          puVar20 = (undefined1 *)(uint)*(ushort *)((int)&this_00->field_0x48 + 4);
                          if ((puVar20 < pCStack_20[-1].pad_0x100 + 0x57 +
                                         (int)*(undefined1 **)(piVar10[1] + 0x10)) ||
                             (puVar20 < *(undefined1 **)(piVar10[1] + 0x10))) goto LAB_1013af7c;
                        }
                        uStack_34 = uStack_34 + 1;
                        pCVar17 = local_40;
                      } while ((ushort)uStack_34 < *(ushort *)((int)&GhidraSub(&(local_40), 0x38, 8) + 6));
                    }
                    uStack_24 = uStack_24 + 1;
                    bVar22 = (ushort)uStack_24 < *(ushort *)((int)&this_00->field_0x48 + 4);
                  }
                  puVar1 = (uint *)((int)&this_00->field_0x130 + 4);
                  *puVar1 = *puVar1 & 0xffffffbf;
                  *(undefined4 *)&this_00->field_0x58 = 0;
                  *(undefined4 *)((int)&this_00->field_0x58 + 4) = 0xffff;
                  *(undefined4 *)&this_00->field_0x60 = 0;
                  uStack_24 = 0;
                  if (*(int *)&this_00->field_0xc8 != 0) {
                    uVar7 = 0;
                    do {
                      piVar10 = *(int **)(*(int *)&this_00->field_0xd0 + uVar7 * 4);
                      iVar15 = *(int *)(*(int *)&this_00->field_0xd0 + piVar10[6] * 4);
                      if (*(int *)(iVar15 + 0x48) == 0) {
                        iVar13 = *(int *)&self->field_0x20;
                      }
                      else {
                        iVar13 = *(int *)(*(int *)((int)&self->field_0x50 + 4) + 0x10);
                      }
                      *piVar10 = *(int *)(iVar15 + 0x38) + piVar10[8] + iVar13;
                      pCStack_28 = *(CD3DXVariable **)(*(int *)&self->field_0xd0 + piVar10[6] * 4);
                      if (*(int *)&pCStack_28->field_0x48 == 0) {
                        pCStack_20 = *(CEffect **)&self->field_0x20;
                      }
                      else {
                        pCStack_20 = *(CEffect **)(*(int *)((int)&self->field_0x50 + 4) + 0x10);
                      }
                      piVar10[1] = (int)((int)&pCStack_20->vftable +
                                        *(int *)((int)&pCStack_28->field_0x30 + 4) + piVar10[7]);
                      piVar10 = (int *)piVar10[10];
                      if (piVar10 != (int *)0x0) {
                        do {
                          iVar15 = *(int *)(*(int *)&self->field_0xd0 + piVar10[6] * 4);
                          if (*(int *)(iVar15 + 0x48) == 0) {
                            iVar13 = *(int *)&self->field_0x20;
                          }
                          else {
                            iVar13 = *(int *)(*(int *)((int)&self->field_0x50 + 4) + 0x10);
                          }
                          *piVar10 = *(int *)(iVar15 + 0x38) + piVar10[8] + iVar13;
                          pCStack_28 = *(CD3DXVariable **)
                                        (*(int *)&self->field_0xd0 + piVar10[6] * 4);
                          if (*(int *)&pCStack_28->field_0x48 == 0) {
                            pCStack_20 = *(CEffect **)&self->field_0x20;
                          }
                          else {
                            pCStack_20 = *(CEffect **)(*(int *)((int)&self->field_0x50 + 4) + 0x10);
                          }
                          piVar10[1] = (int)((int)&pCStack_20->vftable +
                                            *(int *)((int)&pCStack_28->field_0x30 + 4) + piVar10[7])
                          ;
                          piVar10 = (int *)piVar10[10];
                        } while (piVar10 != (int *)0x0);
                      }
                      iVar15 = *(int *)(*(int *)&self->field_0xd0 + uVar7 * 4);
                      if (((*(byte *)(iVar15 + 0x30) & 8) != 0) && (*(int *)(iVar15 + 0x3c) != 0))
                      goto LAB_1013c453;
                      uStack_24 = uStack_24 + 1;
                      uVar7 = uStack_24 & 0xffff;
                      this_00 = self;
                    } while (uVar7 < *(uint *)&self->field_0xc8);
                  }
                  lVar14 = 0;
                  if (*(short *)((int)&this_00->field_0x48 + 4) != 0) {
                    iVar15 = 0;
                    do {
                      lVar14 = OptimizeBlock(this_00,(SBlock *)
                                                     (*(int *)&this_00->field_0x48 + iVar15));
                      if (lVar14 < 0) break;
                      uVar8 = uVar8 + 1;
                      iVar15 = iVar15 + 0x6c;
                    } while (uVar8 < *(ushort *)((int)&this_00->field_0x48 + 4));
                  }
                  goto LAB_1013c458;
                }
                goto LAB_1013af7c;
              }
            }
LAB_1013add5:
            lVar14 = -0x7ff8fff2;
            this_00 = self;
            goto LAB_1013c458;
          }
        }
      }
    }
  }
LAB_1013af7c:
  lVar14 = -0x7fffbffb;
LAB_1013c458:
  *(undefined4 *)((int)&this_00->field_0xc8 + 4) = *(undefined4 *)&this_00->field_0xc8;
  return lVar14;
}

// ==========================================================================
// LoadParameter
// Address: 1013c475   Size: 907 bytes
// Mangled: ?LoadParameter@CEffect@D3DXEffects@@AAEJPAVCD3DXVariable@2@PAUID3DXBuffer@@PAK@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_LoadParameter(class CD3DXVariable
   *,struct ID3DXBuffer *,unsigned long *) */

long __thiscall
D3DXEffects_CEffect_LoadParameter
          (CEffect *self,CD3DXVariable *param_1,ID3DXBuffer *param_2,ulong *param_3)

{
  int *piVar1;
  CNodeVariable *pCVar2;
  bool bVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  CD3DXVariable *this_00;
  CEffect *pCVar7;
  long lVar8;
  ulong uVar9;
  CD3DXNEW *unaff_ESI;
  CD3DXVariable **unaff_EDI;
  uint uVar10;
  ID3DXBuffer *pIVar11;
  CEffect *local_18;
  CEffect *local_14;
  CEffect *local_10;
  CEffect *local_c;
  CEffect *local_8;
  
  local_8 = (CEffect *)0x0;
  *(undefined4 *)(GhidraSub(&(param_1), 0x10, 8) + 0x10) = 0;
  *(undefined4 *)(GhidraSub(&(param_1), 0x10, 8) + 0xc) = 0;
  pCVar7 = (CEffect *)*param_3;
  if (((int)pCVar7 * 4 + 4U < 4) || ((CEffect *)0x3fffffff < pCVar7)) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  local_18 = self;
  if ((param_2 != (ID3DXBuffer *)0x0) && (!bVar3)) {
    pCVar2 = *(CNodeVariable **)(*(int *)param_2 + 0x10);
    pIVar11 = param_2;
    local_c = pCVar7;
    D3DXShader_CNodeVariable_Print(pCVar2);
    uVar5 = ((code)pCVar2)(pIVar11);
    pCVar7 = local_c;
    if ((int)local_c * 4 + 4U <= uVar5) {
      local_c = (CEffect *)*param_3;
      pCVar2 = *(CNodeVariable **)(*(int *)param_2 + 0xc);
      pIVar11 = param_2;
      D3DXShader_CNodeVariable_Print(pCVar2);
      iVar6 = ((code)pCVar2)(pIVar11);
      *(undefined4 *)((int)&GhidraSub(&(param_1), 0x30, 8) + 4) = *(undefined4 *)(iVar6 + (int)local_c * 4);
      pCVar7 = local_c;
    }
  }
  pCVar7 = (CEffect *)((int)&pCVar7->vftable + 1);
  *param_3 = (ulong)pCVar7;
  if (((int)pCVar7 * 4 + 4U < 4) || ((CEffect *)0x3fffffff < pCVar7)) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  if ((param_2 != (ID3DXBuffer *)0x0) && (!bVar3)) {
    pCVar2 = *(CNodeVariable **)(*(int *)param_2 + 0x10);
    pIVar11 = param_2;
    local_c = pCVar7;
    D3DXShader_CNodeVariable_Print(pCVar2);
    uVar5 = ((code)pCVar2)(pIVar11);
    pCVar7 = local_c;
    if ((int)local_c * 4 + 4U <= uVar5) {
      local_c = (CEffect *)*param_3;
      pCVar2 = *(CNodeVariable **)(*(int *)param_2 + 0xc);
      pIVar11 = param_2;
      D3DXShader_CNodeVariable_Print(pCVar2);
      iVar6 = ((code)pCVar2)(pIVar11);
      *(undefined4 *)GhidraSub(&(param_1), 0x38, 8) = *(undefined4 *)(iVar6 + (int)local_c * 4);
      pCVar7 = local_c;
    }
  }
  pCVar7 = (CEffect *)((int)&pCVar7->vftable + 1);
  *param_3 = (ulong)pCVar7;
  if (((int)pCVar7 * 4 + 4U < 4) || ((CEffect *)0x3fffffff < pCVar7)) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  if ((param_2 != (ID3DXBuffer *)0x0) && (!bVar3)) {
    pCVar2 = *(CNodeVariable **)(*(int *)param_2 + 0x10);
    pIVar11 = param_2;
    local_c = pCVar7;
    D3DXShader_CNodeVariable_Print(pCVar2);
    uVar5 = ((code)pCVar2)(pIVar11);
    pCVar7 = local_c;
    if ((int)local_c * 4 + 4U <= uVar5) {
      local_c = (CEffect *)*param_3;
      pCVar2 = *(CNodeVariable **)(*(int *)param_2 + 0xc);
      pIVar11 = param_2;
      D3DXShader_CNodeVariable_Print(pCVar2);
      iVar6 = ((code)pCVar2)(pIVar11);
      *(undefined4 *)&GhidraSub(&(param_1), 0x30, 8) = *(undefined4 *)(iVar6 + (int)local_c * 4);
      pCVar7 = local_c;
    }
  }
  pCVar7 = (CEffect *)((int)&pCVar7->vftable + 1);
  *param_3 = (ulong)pCVar7;
  if (((int)pCVar7 * 4 + 4U < 4) || ((CEffect *)0x3fffffff < pCVar7)) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  if ((param_2 != (ID3DXBuffer *)0x0) && (!bVar3)) {
    local_c = (CEffect *)*param_3;
    pCVar2 = *(CNodeVariable **)(*(int *)param_2 + 0x10);
    pIVar11 = param_2;
    D3DXShader_CNodeVariable_Print(pCVar2);
    uVar5 = ((code)pCVar2)(pIVar11);
    if (uVar5 < (int)local_c * 4 + 4U) {
      pCVar7 = local_c;
    }
    else {
      local_c = (CEffect *)*param_3;
      pCVar2 = *(CNodeVariable **)(*(int *)param_2 + 0xc);
      pIVar11 = param_2;
      D3DXShader_CNodeVariable_Print(pCVar2);
      iVar6 = ((code)pCVar2)(pIVar11);
      *(undefined4 *)(GhidraSub(&(param_1), 0x38, 8) + 8) = *(undefined4 *)(iVar6 + (int)local_c * 4);
      pCVar7 = local_c;
    }
  }
  *param_3 = (ulong)((int)&pCVar7->vftable + 1);
  if (param_2 != (ID3DXBuffer *)0x0) {
    pCVar2 = *(CNodeVariable **)(*(int *)param_2 + 0x10);
    pIVar11 = param_2;
    D3DXShader_CNodeVariable_Print(pCVar2);
    uVar5 = ((code)pCVar2)(pIVar11);
    if (*param_3 <= uVar5) {
      local_14 = (CEffect *)0x0;
      local_10 = (CEffect *)param_1;
      if (*(int *)(GhidraSub(&(param_1), 0x38, 8) + 8) != 0) {
        do {
          this_00 = operator_new((uint)unaff_EDI,unaff_ESI);
          if (this_00 == (CD3DXVariable *)0x0) {
            pCVar7 = (CEffect *)0x0;
LAB_1013c7b5:
            lVar8 = -0x7ff8fff2;
            goto LAB_1013c7e4;
          }
          pCVar7 = (CEffect *)CD3DXVariable__CD3DXVariable(this_00);
          local_c = pCVar7;
          local_8 = pCVar7;
          if (pCVar7 == (CEffect *)0x0) goto LAB_1013c7b5;
          lVar8 = ValidateHandle_CD3DXVariable(unaff_EDI);
          if (lVar8 < 0) {
            lVar8 = -0x7ff8fff2;
            pCVar7 = local_c;
            goto LAB_1013c7e4;
          }
          local_8 = local_c;
          lVar8 = LoadAnnotation(local_18,(CD3DXVariable *)local_c,param_2,param_3);
          pCVar7 = local_8;
          if (lVar8 < 0) goto LAB_1013c7e1;
          local_8 = (CEffect *)0x0;
          *(CEffect **)((int)&local_10->field_0x40 + 4) = pCVar7;
          local_10 = pCVar7;
          local_14 = (CEffect *)((int)&local_14->vftable + 1);
        } while (local_14 < *(CEffect **)(GhidraSub(&(param_1), 0x38, 8) + 8));
      }
      pCVar7 = local_18;
      *(int *)&GhidraSub(&(local_18), 0xc8, 8) = *(int *)&GhidraSub(&(local_18), 0xc8, 8) + 1;
      local_14 = *(CEffect **)GhidraSub(&(param_1), 0x38, 8);
      local_18 = *(CEffect **)((int)&GhidraSub(&(param_1), 0x30, 8) + 4);
      lVar8 = ValidateTypeAndDataOffsets(pCVar7,(ulong)local_18,(ulong)local_14);
      if (-1 < lVar8) {
        uVar5 = *(uint *)(GhidraSub(&(local_18), 0x68, 8) + *(int *)&pCVar7->field_0x20 + -0x58);
        iVar6 = *(int *)(GhidraSub(&(local_18), 0x68, 8) + *(int *)&pCVar7->field_0x20 + -100);
        if ((iVar6 == 0) || (iVar6 == 1)) {
          uVar10 = 1;
          if (1 < uVar5) {
            uVar10 = uVar5;
          }
          piVar1 = (int *)((int)&pCVar7->field_0x140 + 4);
          *piVar1 = *piVar1 + uVar10 * 0x10;
        }
        else if ((iVar6 == 2) || (iVar6 == 3)) {
          uVar10 = 1;
          if (1 < uVar5) {
            uVar10 = uVar5;
          }
          *(uint *)&pCVar7->field_0x140 = *(int *)&pCVar7->field_0x140 + uVar10 * 0x40;
        }
        else if (iVar6 == 5) {
          local_10 = local_14;
          puVar4 = GhidraSub(&(local_14), 0x68, 8);
          local_14 = (CEffect *)(GhidraSub(&(local_18), 0x68, 8) + *(int *)&pCVar7->field_0x20 + -0x68);
          local_c = local_18;
          local_18 = (CEffect *)(puVar4 + *(int *)&pCVar7->field_0x20 + -0x68);
          lVar8 = ValidateTypeAndData(pCVar7,(SType **)&local_14,(uchar **)&local_18,0);
          if (-1 < lVar8) {
            uVar9 = GetCorrectedTypeSize((uchar *)&local_10,(ulong *)unaff_EDI,(ulong *)unaff_ESI);
            *(ulong *)&pCVar7->field_0x148 = *(int *)&pCVar7->field_0x148 + uVar9;
          }
        }
      }
      goto LAB_1013c7e1;
    }
  }
  lVar8 = -0x7fffbffb;
LAB_1013c7e1:
  pCVar7 = local_8;
LAB_1013c7e4:
  if (pCVar7 != (CEffect *)0x0) {
    CD3DXVariable__dtor_CD3DXVariable((CD3DXVariable *)pCVar7);
    BasePrivate__Delete(pCVar7);
  }
  return lVar8;
}

// ==========================================================================
// LoadAnnotation
// Address: 1013c806   Size: 510 bytes
// Mangled: ?LoadAnnotation@CEffect@D3DXEffects@@AAEJPAVCD3DXVariable@2@PAUID3DXBuffer@@PAK@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_LoadAnnotation(class CD3DXVariable
   *,struct ID3DXBuffer *,unsigned long *) */

long __thiscall
D3DXEffects_CEffect_LoadAnnotation
          (CEffect *self,CD3DXVariable *param_1,ID3DXBuffer *param_2,ulong *param_3)

{
  int *piVar1;
  CNodeVariable *pCVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  SType *pSVar8;
  ulong *unaff_EDI;
  uint uVar9;
  ID3DXBuffer *pIVar10;
  uchar *local_10;
  uchar *local_c;
  SType *local_8;
  
  *(undefined4 *)&GhidraSub(&(param_1), 0x30, 8) = 4;
  *(undefined4 *)(GhidraSub(&(param_1), 0x38, 8) + 8) = 0;
  pSVar8 = (SType *)*param_3;
  *(undefined4 *)(GhidraSub(&(param_1), 0x10, 8) + 0xc) = 0;
  *(undefined4 *)(GhidraSub(&(param_1), 0x10, 8) + 0x10) = 0;
  if (((int)pSVar8 * 4 + 4U < 4) || (bVar3 = false, (SType *)0x3fffffff < pSVar8)) {
    bVar3 = true;
  }
  if ((param_2 != (ID3DXBuffer *)0x0) && (!bVar3)) {
    pCVar2 = *(CNodeVariable **)(*(int *)param_2 + 0x10);
    pIVar10 = param_2;
    local_8 = pSVar8;
    D3DXShader_CNodeVariable_Print(pCVar2);
    uVar4 = ((code)pCVar2)(pIVar10);
    pSVar8 = local_8;
    if ((int)local_8 * 4 + 4U <= uVar4) {
      local_8 = (SType *)*param_3;
      pCVar2 = *(CNodeVariable **)(*(int *)param_2 + 0xc);
      pIVar10 = param_2;
      D3DXShader_CNodeVariable_Print(pCVar2);
      iVar5 = ((code)pCVar2)(pIVar10);
      *(undefined4 *)((int)&GhidraSub(&(param_1), 0x30, 8) + 4) = *(undefined4 *)(iVar5 + (int)local_8 * 4);
      pSVar8 = local_8;
    }
  }
  pSVar8 = pSVar8 + 1;
  *param_3 = (ulong)pSVar8;
  if (((int)pSVar8 * 4 + 4U < 4) || ((SType *)0x3fffffff < pSVar8)) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  if ((param_2 != (ID3DXBuffer *)0x0) && (!bVar3)) {
    local_8 = (SType *)*param_3;
    pCVar2 = *(CNodeVariable **)(*(int *)param_2 + 0x10);
    pIVar10 = param_2;
    D3DXShader_CNodeVariable_Print(pCVar2);
    uVar4 = ((code)pCVar2)(pIVar10);
    pSVar8 = local_8;
    if ((int)local_8 * 4 + 4U <= uVar4) {
      local_8 = (SType *)*param_3;
      pCVar2 = *(CNodeVariable **)(*(int *)param_2 + 0xc);
      pIVar10 = param_2;
      D3DXShader_CNodeVariable_Print(pCVar2);
      iVar5 = ((code)pCVar2)(pIVar10);
      *(undefined4 *)GhidraSub(&(param_1), 0x38, 8) = *(undefined4 *)(iVar5 + (int)local_8 * 4);
      pSVar8 = local_8;
    }
  }
  *param_3 = (ulong)(pSVar8 + 1);
  if (param_2 != (ID3DXBuffer *)0x0) {
    pCVar2 = *(CNodeVariable **)(*(int *)param_2 + 0x10);
    D3DXShader_CNodeVariable_Print(pCVar2);
    uVar4 = ((code)pCVar2)();
    if (*param_3 <= uVar4) {
      *(int *)&self->field_0xc8 = *(int *)&self->field_0xc8 + 1;
      local_c = *(uchar **)GhidraSub(&(param_1), 0x38, 8);
      local_8 = *(SType **)((int)&GhidraSub(&(param_1), 0x30, 8) + 4);
      lVar6 = ValidateTypeAndDataOffsets(self,(ulong)local_8,(ulong)local_c);
      if (lVar6 < 0) {
        return lVar6;
      }
      uVar4 = *(uint *)(local_8 + *(int *)&self->field_0x20 + 0x10);
      iVar5 = *(int *)(local_8 + *(int *)&self->field_0x20 + 4);
      if ((iVar5 == 0) || (iVar5 == 1)) {
        uVar9 = 1;
        if (1 < uVar4) {
          uVar9 = uVar4;
        }
        piVar1 = (int *)((int)&self->field_0x140 + 4);
        *piVar1 = *piVar1 + uVar9 * 0x10;
        return lVar6;
      }
      if ((iVar5 == 2) || (iVar5 == 3)) {
        uVar9 = 1;
        if (1 < uVar4) {
          uVar9 = uVar4;
        }
        *(uint *)&self->field_0x140 = *(int *)&self->field_0x140 + uVar9 * 0x40;
        return lVar6;
      }
      if (iVar5 != 5) {
        return lVar6;
      }
      local_10 = local_c;
      local_c = local_c + *(int *)&self->field_0x20;
      local_8 = local_8 + *(int *)&self->field_0x20;
      lVar6 = ValidateTypeAndData(self,&local_8,&local_c,0);
      if (lVar6 < 0) {
        return lVar6;
      }
      uVar7 = GetCorrectedTypeSize((uchar *)&local_10,(ulong *)param_2,unaff_EDI);
      *(ulong *)&self->field_0x148 = *(int *)&self->field_0x148 + uVar7;
      return lVar6;
    }
  }
  return -0x7fffbffb;
}

// ==========================================================================
// LoadTechnique
// Address: 1013ca0a   Size: 2128 bytes
// Mangled: ?LoadTechnique@CEffect@D3DXEffects@@AAEJPAUSTechnique@2@PAUID3DXBuffer@@PAK@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_LoadTechnique(struct STechnique
   *,struct ID3DXBuffer *,unsigned long *) */

long __thiscall
D3DXEffects_CEffect_LoadTechnique
          (CEffect *self,STechnique *param_1,ID3DXBuffer *param_2,ulong *param_3)

{
  short *psVar1;
  CNodeVariable *pCVar2;
  bool bVar3;
  bool bVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  CD3DXVariable *this_00;
  long lVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  void *pvVar12;
  ushort *puVar13;
  ushort uVar14;
  uint uVar15;
  CD3DXNEW *unaff_ESI;
  CD3DXVariable **unaff_EDI;
  int iVar16;
  ID3DXBuffer *pIVar17;
  uint local_28;
  uint local_24;
  void *local_20;
  void *local_1c;
  uint local_18;
  long local_14;
  CD3DXVariable *local_10;
  CD3DXVariable *local_8;
  
  local_20 = (void *)0x0;
  local_1c = (void *)0x0;
  local_18 = *param_3;
  if ((local_18 * 4 + 4 < 4) || (0x3fffffff < local_18)) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  if ((param_2 != (ID3DXBuffer *)0x0) && (!bVar3)) {
    pCVar2 = *(CNodeVariable **)(*(int *)param_2 + 0x10);
    pIVar17 = param_2;
    D3DXShader_CNodeVariable_Print(pCVar2);
    uVar6 = ((code)pCVar2)(pIVar17);
    if (local_18 * 4 + 4 <= uVar6) {
      local_18 = *param_3;
      pCVar2 = *(CNodeVariable **)(*(int *)param_2 + 0xc);
      pIVar17 = param_2;
      D3DXShader_CNodeVariable_Print(pCVar2);
      iVar7 = ((code)pCVar2)(pIVar17);
      *(undefined4 *)(GhidraSub(&(param_1), 0x0, 8) + 0x2c) = *(undefined4 *)(iVar7 + local_18 * 4);
    }
  }
  local_18 = local_18 + 1;
  *param_3 = local_18;
  if ((local_18 * 4 + 4 < 4) || (0x3fffffff < local_18)) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  if ((param_2 != (ID3DXBuffer *)0x0) && (!bVar3)) {
    pCVar2 = *(CNodeVariable **)(*(int *)param_2 + 0x10);
    pIVar17 = param_2;
    D3DXShader_CNodeVariable_Print(pCVar2);
    uVar6 = ((code)pCVar2)(pIVar17);
    if (local_18 * 4 + 4 <= uVar6) {
      local_18 = *param_3;
      pCVar2 = *(CNodeVariable **)(*(int *)param_2 + 0xc);
      pIVar17 = param_2;
      D3DXShader_CNodeVariable_Print(pCVar2);
      iVar7 = ((code)pCVar2)(pIVar17);
      *(undefined4 *)(GhidraSub(&(param_1), 0x0, 8) + 0x30) = *(undefined4 *)(iVar7 + local_18 * 4);
    }
  }
  local_18 = local_18 + 1;
  *param_3 = local_18;
  if ((local_18 * 4 + 4 < 4) || (0x3fffffff < local_18)) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  if ((param_2 != (ID3DXBuffer *)0x0) && (!bVar3)) {
    local_18 = *param_3;
    pCVar2 = *(CNodeVariable **)(*(int *)param_2 + 0x10);
    pIVar17 = param_2;
    D3DXShader_CNodeVariable_Print(pCVar2);
    uVar6 = ((code)pCVar2)(pIVar17);
    if (local_18 * 4 + 4 <= uVar6) {
      local_18 = *param_3;
      pCVar2 = *(CNodeVariable **)(*(int *)param_2 + 0xc);
      pIVar17 = param_2;
      D3DXShader_CNodeVariable_Print(pCVar2);
      iVar7 = ((code)pCVar2)(pIVar17);
      *(undefined4 *)(GhidraSub(&(param_1), 0x0, 8) + 0x38) = *(undefined4 *)(iVar7 + local_18 * 4);
    }
  }
  *param_3 = local_18 + 1;
  if (param_2 != (ID3DXBuffer *)0x0) {
    pCVar2 = *(CNodeVariable **)(*(int *)param_2 + 0x10);
    pIVar17 = param_2;
    D3DXShader_CNodeVariable_Print(pCVar2);
    uVar6 = ((code)pCVar2)(pIVar17);
    if (*param_3 <= uVar6) {
      local_14 = ValidateString(self,*(ulong *)(GhidraSub(&(param_1), 0x0, 8) + 0x2c));
      if (local_14 < 0) {
LAB_1013d21f:
        local_8 = (CD3DXVariable *)0x0;
      }
      else {
        local_10 = (CD3DXVariable *)0x0;
        local_24 = 0;
        if (*(int *)(GhidraSub(&(param_1), 0x0, 8) + 0x30) != 0) {
          do {
            this_00 = operator_new((uint)unaff_EDI,unaff_ESI);
            if (this_00 == (CD3DXVariable *)0x0) {
              local_8 = (CD3DXVariable *)0x0;
              goto LAB_1013ccad;
            }
            local_8 = (CD3DXVariable *)CD3DXVariable__CD3DXVariable(this_00);
            if (local_8 == (CD3DXVariable *)0x0) goto LAB_1013ccad;
            lVar8 = ValidateHandle_CD3DXVariable(unaff_EDI);
            if (lVar8 < 0) {
              local_14 = -0x7ff8fff2;
              goto LAB_1013d225;
            }
            local_14 = LoadAnnotation(self,local_8,param_2,param_3);
            if (local_14 < 0) goto LAB_1013d225;
            if (local_10 == (CD3DXVariable *)0x0) {
              *(CD3DXVariable **)(GhidraSub(&(param_1), 0x0, 8) + 0x34) = local_8;
            }
            else {
              *(CD3DXVariable **)(local_10->pad_0x38 + 0xc) = local_8;
            }
            local_24 = local_24 + 1;
            local_10 = local_8;
          } while (local_24 < *(uint *)(GhidraSub(&(param_1), 0x0, 8) + 0x30));
        }
        local_8 = (CD3DXVariable *)0x0;
        pvVar12 = *(void **)(GhidraSub(&(param_1), 0x0, 8) + 0x38);
        if (pvVar12 == (void *)0x0) {
LAB_1013ccca:
          lVar8 = ValidateHandleArray_SPass((SPass **)unaff_EDI,(ulong)unaff_ESI);
          if (-1 < lVar8) {
            local_24 = *(uint *)(GhidraSub(&(param_1), 0x0, 8) + 0x38);
            uVar14 = 0;
            if (local_24 != 0) {
              do {
                uVar5 = *(ushort *)((int)&self->field_0x48 + 4);
                if (*(uint *)&self->field_0x50 <= (uint)uVar5) goto LAB_1013cf1a;
                *(ushort *)((int)&self->field_0x48 + 4) = uVar5 + 1;
                iVar7 = (uint)uVar14 * 0x48;
                *(ushort *)(*(int *)(GhidraSub(&(param_1), 0x0, 8) + 0x3c) + 4 + iVar7) = uVar5;
                *(undefined2 *)(*(int *)(GhidraSub(&(param_1), 0x0, 8) + 0x3c) + 0x28 + iVar7) =
                     *(undefined2 *)(GhidraSub(&(param_1), 0x0, 8) + 0x18);
                *(ushort *)(*(int *)(GhidraSub(&(param_1), 0x0, 8) + 0x3c) + 0x2c + iVar7) = uVar14;
                local_14 = LoadPass(self,(SPass *)(*(int *)(GhidraSub(&(param_1), 0x0, 8) + 0x3c) + iVar7),
                                    param_2,param_3);
                if (local_14 < 0) goto LAB_1013d21f;
                local_24 = *(uint *)(GhidraSub(&(param_1), 0x0, 8) + 0x38);
                uVar14 = uVar14 + 1;
              } while (uVar14 < local_24);
            }
            uVar6 = 0;
            uVar15 = 0;
            if (local_24 != 0) {
              uVar10 = 0;
              do {
                iVar7 = (uint)*(ushort *)(uVar10 * 0x48 + 4 + *(int *)(GhidraSub(&(param_1), 0x0, 8) + 0x3c)) *
                        0x6c;
                uVar14 = *(ushort *)(iVar7 + 0x3e + *(int *)&self->field_0x48);
                uVar10 = (uint)uVar14;
                if (uVar14 != 0) {
                  puVar13 = (ushort *)(*(int *)(iVar7 + 4 + *(int *)&self->field_0x48) + 0x50);
                  do {
                    if ((((GhidraExtAny *)&DAT_10007f00)[(uint)puVar13[-1] * 8] & 0xff000000) == 0x8000000) {
                      if (uVar6 < *puVar13) {
                        uVar6 = (uint)*puVar13;
                      }
                    }
                    puVar13 = puVar13 + 0x36;
                    uVar10 = uVar10 - 1;
                  } while (uVar10 != 0);
                }
                uVar15 = uVar15 + 1;
                uVar10 = uVar15 & 0xffff;
              } while (uVar10 < local_24);
            }
            local_20 = operator_new((uint)unaff_EDI,unaff_ESI);
            if (local_20 != (void *)0x0) {
              memset(local_20,0,uVar6 * 2 + 2);
              uVar6 = 0;
              *(undefined2 *)((int)&GhidraSub(&(param_1), 0x40, 8) + 4) = 0;
              local_24 = 0;
              if (*(int *)(GhidraSub(&(param_1), 0x0, 8) + 0x38) != 0) {
                do {
                  iVar16 = 0;
                  local_18 = 0;
                  iVar11 = uVar6 * 0x48 + *(int *)(GhidraSub(&(param_1), 0x0, 8) + 0x3c);
                  uVar6 = (uint)*(ushort *)(iVar11 + 4);
                  iVar7 = *(int *)&self->field_0x48;
                  if (*(short *)(uVar6 * 0x6c + 0x3e + iVar7) != 0) {
                    do {
                      iVar7 = *(int *)(uVar6 * 0x6c + 4 + iVar7);
                      if (((((GhidraExtAny *)&DAT_10007f00)[(uint)*(ushort *)(iVar7 + 0x4e + iVar16) * 8] &
                           0xff000000) == 0x8000000) &&
                         (*(short *)((int)local_20 + (uint)*(ushort *)(iVar7 + 0x50 + iVar16) * 2)
                          == 0)) {
                        psVar1 = (short *)((int)&GhidraSub(&(param_1), 0x40, 8) + 4);
                        *psVar1 = *psVar1 + 1;
                        *(undefined2 *)
                         ((int)local_20 + (uint)*(ushort *)(iVar7 + 0x50 + iVar16) * 2) =
                             *(undefined2 *)((int)&GhidraSub(&(param_1), 0x40, 8) + 4);
                      }
                      uVar6 = (uint)*(ushort *)(iVar11 + 4);
                      iVar16 = iVar16 + 0x6c;
                      local_18 = local_18 + 1;
                      iVar7 = *(int *)&self->field_0x48;
                    } while (local_18 < *(ushort *)(uVar6 * 0x6c + 0x3e + iVar7));
                  }
                  local_24 = local_24 + 1;
                  uVar6 = local_24 & 0xffff;
                } while (uVar6 < *(uint *)(GhidraSub(&(param_1), 0x0, 8) + 0x38));
              }
              if (*(short *)((int)&GhidraSub(&(param_1), 0x40, 8) + 4) != 0) {
                pvVar12 = operator_new((uint)unaff_EDI,unaff_ESI);
                *(void **)&GhidraSub(&(param_1), 0x48, 8) = pvVar12;
                local_1c = operator_new((uint)unaff_EDI,unaff_ESI);
                if ((*(int *)&GhidraSub(&(param_1), 0x48, 8) == 0) || (local_1c == (void *)0x0))
                goto LAB_1013ccad;
              }
              puVar13 = (ushort *)(param_1[1].pad_0x0 + 0x14);
              local_28 = 0;
              puVar13[0] = 0;
              puVar13[1] = 0;
              *(undefined4 *)(param_1[1].pad_0x0 + 0x18) = 0;
              *(undefined4 *)(param_1[1].pad_0x0 + 0x1c) = 0;
              *(undefined4 *)(param_1[1].pad_0x0 + 0x20) = 0;
              if (*(int *)(GhidraSub(&(param_1), 0x0, 8) + 0x38) != 0) {
                uVar6 = 0;
                do {
                  iVar7 = (uint)*(ushort *)(uVar6 * 0x48 + 4 + *(int *)(GhidraSub(&(param_1), 0x0, 8) + 0x3c)) *
                          0x6c + *(int *)&self->field_0x48;
                  memset(local_1c,0,(uint)*(ushort *)((int)&GhidraSub(&(param_1), 0x40, 8) + 4) << 2);
                  uVar14 = *(ushort *)(iVar7 + 0x3e);
                  bVar3 = false;
                  bVar4 = false;
                  if (uVar14 != 0) {
                    iVar11 = (uint)uVar14 * 0x6c;
                    do {
                      iVar11 = iVar11 + -0x6c;
                      iVar16 = *(int *)(iVar7 + 4) + iVar11;
                      uVar14 = uVar14 - 1;
                      uVar6 = ((GhidraExtAny *)&DAT_10007f00)[(uint)*(ushort *)(iVar16 + 0x4e) * 8];
                      uVar15 = uVar6 >> 0x18;
                      if (uVar15 == 3) {
LAB_1013cfeb:
                        uVar5 = *(ushort *)(iVar16 + 0x50);
                        if (uVar5 < 0x100) {
                          uVar6 = (uint)*(ushort *)(iVar16 + 0x52) + (uint)uVar5;
                          uVar5 = *(ushort *)(param_1[1].pad_0x0 + 0x22);
                          if (*(ushort *)(param_1[1].pad_0x0 + 0x22) <= uVar6) {
                            uVar5 = (ushort)uVar6;
                          }
                          *(ushort *)(param_1[1].pad_0x0 + 0x22) = uVar5;
                          bVar3 = bVar4;
                        }
                        else if (0x100 < uVar5) {
                          iVar16 = (uint)*(ushort *)(iVar16 + 0x52) + (uVar5 - 0x101);
                          uVar5 = *(ushort *)(param_1[1].pad_0x0 + 0x1a);
                          if ((int)(uint)*(ushort *)(param_1[1].pad_0x0 + 0x1a) <= iVar16) {
                            uVar5 = (ushort)iVar16;
                          }
                          *(ushort *)(param_1[1].pad_0x0 + 0x1a) = uVar5;
                          bVar3 = bVar4;
                        }
                      }
                      else if (uVar15 == 7) {
                        *(uint *)(iVar16 + 0x2c) =
                             (uint)!bVar3 | *(uint *)(iVar16 + 0x2c) & 0xfffffffe;
                        bVar4 = true;
                        bVar3 = true;
                      }
                      else if (uVar15 == 8) {
                        uVar5 = *(short *)((int)local_20 + (uint)*(ushort *)(iVar16 + 0x50) * 2) - 1
                        ;
                        *(ushort *)(iVar16 + 0x48) = uVar5;
                        if (*(int *)(iVar16 + 0x54) == 0x800000d) {
                          *(uint *)(iVar16 + 0x2c) = *(uint *)(iVar16 + 0x2c) | 1;
                        }
                        else {
                          *(uint *)(iVar16 + 0x2c) =
                               (uint)(*(int *)((int)local_1c + (uint)uVar5 * 4) == 0) |
                               *(uint *)(iVar16 + 0x2c) & 0xfffffffe;
                          *(undefined4 *)((int)local_1c + (uint)uVar5 * 4) = 1;
                          bVar3 = bVar4;
                        }
                      }
                      else {
                        if (uVar15 == 9) goto LAB_1013cfeb;
                        if (uVar15 == 0xc) {
                          if (uVar6 == 0xc000000) {
                            uVar5 = *puVar13;
                            if ((uint)*puVar13 <=
                                (uint)*(ushort *)(iVar16 + 0x52) + (uint)*(ushort *)(iVar16 + 0x50))
                            {
                              uVar5 = *(ushort *)(iVar16 + 0x50) + *(ushort *)(iVar16 + 0x52);
                            }
                            *puVar13 = uVar5;
                            bVar3 = bVar4;
                          }
                          else if (uVar6 == 0xc010000) {
                            uVar5 = *(ushort *)(param_1[1].pad_0x0 + 0x16);
                            if ((uint)*(ushort *)(param_1[1].pad_0x0 + 0x16) <=
                                (uint)*(ushort *)(iVar16 + 0x52) + (uint)*(ushort *)(iVar16 + 0x50))
                            {
                              uVar5 = *(ushort *)(iVar16 + 0x50) + *(ushort *)(iVar16 + 0x52);
                            }
                            *(ushort *)(param_1[1].pad_0x0 + 0x16) = uVar5;
                            bVar3 = bVar4;
                          }
                          else if (uVar6 == 0xc020000) {
                            uVar5 = *(ushort *)(param_1[1].pad_0x0 + 0x18);
                            if ((uint)*(ushort *)(param_1[1].pad_0x0 + 0x18) <=
                                (uint)*(ushort *)(iVar16 + 0x52) + (uint)*(ushort *)(iVar16 + 0x50))
                            {
                              uVar5 = *(ushort *)(iVar16 + 0x50) + *(ushort *)(iVar16 + 0x52);
                            }
                            *(ushort *)(param_1[1].pad_0x0 + 0x18) = uVar5;
                            bVar3 = bVar4;
                          }
                        }
                        else if (uVar15 == 0xd) {
                          if (uVar6 == 0xd000000) {
                            uVar5 = *(ushort *)(param_1[1].pad_0x0 + 0x1c);
                            if ((uint)*(ushort *)(param_1[1].pad_0x0 + 0x1c) <=
                                (uint)*(ushort *)(iVar16 + 0x52) + (uint)*(ushort *)(iVar16 + 0x50))
                            {
                              uVar5 = *(ushort *)(iVar16 + 0x50) + *(ushort *)(iVar16 + 0x52);
                            }
                            *(ushort *)(param_1[1].pad_0x0 + 0x1c) = uVar5;
                            bVar3 = bVar4;
                          }
                          else if (uVar6 == 0xd010000) {
                            uVar5 = *(ushort *)(param_1[1].pad_0x0 + 0x1e);
                            if ((uint)*(ushort *)(param_1[1].pad_0x0 + 0x1e) <=
                                (uint)*(ushort *)(iVar16 + 0x52) + (uint)*(ushort *)(iVar16 + 0x50))
                            {
                              uVar5 = *(ushort *)(iVar16 + 0x50) + *(ushort *)(iVar16 + 0x52);
                            }
                            *(ushort *)(param_1[1].pad_0x0 + 0x1e) = uVar5;
                            bVar3 = bVar4;
                          }
                          else if (uVar6 == 0xd020000) {
                            uVar5 = *(ushort *)(param_1[1].pad_0x0 + 0x20);
                            if ((uint)*(ushort *)(param_1[1].pad_0x0 + 0x20) <=
                                (uint)*(ushort *)(iVar16 + 0x52) + (uint)*(ushort *)(iVar16 + 0x50))
                            {
                              uVar5 = *(ushort *)(iVar16 + 0x50) + *(ushort *)(iVar16 + 0x52);
                            }
                            *(ushort *)(param_1[1].pad_0x0 + 0x20) = uVar5;
                            bVar3 = bVar4;
                          }
                        }
                        else if (uVar15 == 0xf) goto LAB_1013cfeb;
                      }
                    } while (uVar14 != 0);
                  }
                  local_28 = local_28 + 1;
                  uVar6 = local_28 & 0xffff;
                } while (uVar6 < *(uint *)(GhidraSub(&(param_1), 0x0, 8) + 0x38));
              }
              goto LAB_1013d21f;
            }
          }
        }
        else {
          puVar9 = operator_new((uint)unaff_EDI,unaff_ESI);
          if (puVar9 == (undefined4 *)0x0) {
            puVar9 = (undefined4 *)0x0;
          }
          else {
            *puVar9 = pvVar12;
            puVar9 = puVar9 + 1;
            _vector_constructor_iterator_
                      (pvVar12,0x10139df0,(uint)unaff_EDI,(_func_void_ptr_void_ptr *)unaff_ESI);
          }
          *(undefined4 **)(GhidraSub(&(param_1), 0x0, 8) + 0x3c) = puVar9;
          if (puVar9 != (undefined4 *)0x0) goto LAB_1013ccca;
        }
LAB_1013ccad:
        local_14 = -0x7ff8fff2;
      }
      goto LAB_1013d225;
    }
  }
LAB_1013cf1a:
  local_8 = (CD3DXVariable *)0x0;
  local_14 = -0x7fffbffb;
LAB_1013d225:
  if (local_8 != (CD3DXVariable *)0x0) {
    CD3DXVariable__dtor_CD3DXVariable(local_8);
    BasePrivate__Delete(local_8);
  }
  BasePrivate__Delete(local_20);
  BasePrivate__Delete(local_1c);
  return local_14;
}

// ==========================================================================
// LoadPass
// Address: 1013d260   Size: 689 bytes
// Mangled: ?LoadPass@CEffect@D3DXEffects@@AAEJPAUSPass@2@PAUID3DXBuffer@@PAK@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_LoadPass(struct SPass *,struct
   ID3DXBuffer *,unsigned long *) */

long D3DXEffects_CEffect_LoadPass(CEffect *self,SPass *param_1,ID3DXBuffer *param_2,ulong *param_3)

{
  CNodeVariable *pCVar1;
  bool bVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  CD3DXVariable *this_00;
  uint uVar7;
  CD3DXVariable **unaff_EBX;
  CD3DXNEW *unaff_EDI;
  CD3DXVariable *this_01;
  ID3DXBuffer *pIVar8;
  uint local_1c;
  CD3DXVariable *local_18;
  uint local_8;
  
  uVar3 = 0;
  this_01 = (CD3DXVariable *)0x0;
  uVar7 = *param_3;
  if ((uVar7 * 4 + 4 < 4) || (0x3fffffff < uVar7)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if ((param_2 != (ID3DXBuffer *)0x0) && (!bVar2)) {
    pCVar1 = *(CNodeVariable **)(*(int *)param_2 + 0x10);
    pIVar8 = param_2;
    D3DXShader_CNodeVariable_Print(pCVar1);
    uVar4 = ((code)pCVar1)(pIVar8);
    if (uVar7 * 4 + 4 <= uVar4) {
      uVar7 = *param_3;
      pCVar1 = *(CNodeVariable **)(*(int *)param_2 + 0xc);
      pIVar8 = param_2;
      D3DXShader_CNodeVariable_Print(pCVar1);
      iVar5 = ((code)pCVar1)(pIVar8);
      *(undefined4 *)((int)&param_1[2].field_0x8 + 4) = *(undefined4 *)(iVar5 + uVar7 * 4);
    }
  }
  bVar2 = false;
  uVar7 = uVar7 + 1;
  *param_3 = uVar7;
  if ((uVar7 * 4 + 4 < 4) || (0x3fffffff < uVar7)) {
    bVar2 = true;
  }
  if ((param_2 != (ID3DXBuffer *)0x0) && (!bVar2)) {
    pCVar1 = *(CNodeVariable **)(*(int *)param_2 + 0x10);
    pIVar8 = param_2;
    D3DXShader_CNodeVariable_Print(pCVar1);
    uVar4 = ((code)pCVar1)(pIVar8);
    if (uVar7 * 4 + 4 <= uVar4) {
      uVar7 = *param_3;
      pCVar1 = *(CNodeVariable **)(*(int *)param_2 + 0xc);
      pIVar8 = param_2;
      D3DXShader_CNodeVariable_Print(pCVar1);
      iVar5 = ((code)pCVar1)(pIVar8);
      *(undefined4 *)&param_1[2].field_0x10 = *(undefined4 *)(iVar5 + uVar7 * 4);
    }
  }
  uVar7 = uVar7 + 1;
  *param_3 = uVar7;
  if ((uVar7 * 4 + 4 < 4) || (0x3fffffff < uVar7)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if ((param_2 == (ID3DXBuffer *)0x0) || (bVar2)) {
LAB_1013d3c3:
    local_8 = local_1c;
  }
  else {
    pCVar1 = *(CNodeVariable **)(*(int *)param_2 + 0x10);
    pIVar8 = param_2;
    D3DXShader_CNodeVariable_Print(pCVar1);
    uVar4 = ((code)pCVar1)(pIVar8);
    if (uVar4 < uVar7 * 4 + 4) goto LAB_1013d3c3;
    uVar7 = *param_3;
    pCVar1 = *(CNodeVariable **)(*(int *)param_2 + 0xc);
    pIVar8 = param_2;
    D3DXShader_CNodeVariable_Print(pCVar1);
    iVar5 = ((code)pCVar1)(pIVar8);
    local_8 = *(uint *)(iVar5 + uVar7 * 4);
  }
  *param_3 = uVar7 + 1;
  if (param_2 != (ID3DXBuffer *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)param_2 + 0x10);
    pIVar8 = param_2;
    D3DXShader_CNodeVariable_Print(pCVar1);
    uVar7 = ((code)pCVar1)(pIVar8);
    if (*param_3 <= uVar7) {
      lVar6 = ValidateString(self,*(ulong *)((int)&param_1[2].field_0x8 + 4));
      if (-1 < lVar6) {
        local_18 = (CD3DXVariable *)0x0;
        local_1c = 0;
        if (*(int *)&param_1[2].field_0x10 != 0) {
          do {
            this_01 = (CD3DXVariable *)0x0;
            this_00 = operator_new((uint)unaff_EBX,unaff_EDI);
            if (((this_00 == (CD3DXVariable *)0x0) ||
                (this_01 = (CD3DXVariable *)CD3DXVariable__CD3DXVariable(this_00),
                this_01 == (CD3DXVariable *)0x0)) ||
               (lVar6 = ValidateHandle_CD3DXVariable(unaff_EBX), lVar6 < 0)) {
              lVar6 = -0x7ff8fff2;
              goto LAB_1013d4f5;
            }
            lVar6 = LoadAnnotation(self,this_01,param_2,param_3);
            if (lVar6 < 0) goto LAB_1013d4f5;
            if (local_18 == (CD3DXVariable *)0x0) {
              *(CD3DXVariable **)((int)&param_1[2].field_0x10 + 4) = this_01;
            }
            else {
              *(CD3DXVariable **)(GhidraSub(&(local_18), 0x38, 8) + 0xc) = this_01;
            }
            local_1c = local_1c + 1;
            local_18 = this_01;
          } while (local_1c < *(uint *)&param_1[2].field_0x10);
        }
        this_01 = (CD3DXVariable *)0x0;
        lVar6 = SBlock__ResizeAssignments
                          ((SBlock *)
                           ((uint)*(ushort *)(GhidraSub(&(param_1), 0x0, 8) + 4) * 0x6c +
                           *(int *)&self->field_0x48),(ushort)local_8);
        if ((-1 < lVar6) && (local_8 != 0)) {
          do {
            lVar6 = LoadAssignment(self,*(ushort *)(GhidraSub(&(param_1), 0x0, 8) + 4),uVar3,
                                   (uint)*(ushort *)&param_1[1].field_0x10,param_2,param_3);
            if (lVar6 < 0) break;
            uVar3 = uVar3 + 1;
          } while (uVar3 < local_8);
        }
      }
      goto LAB_1013d4f5;
    }
  }
  lVar6 = -0x7fffbffb;
LAB_1013d4f5:
  if (this_01 != (CD3DXVariable *)0x0) {
    CD3DXVariable__dtor_CD3DXVariable(this_01);
    BasePrivate__Delete(this_01);
  }
  return lVar6;
}

// ==========================================================================
// LoadAssignment
// Address: 1013d517   Size: 1654 bytes
// Mangled: ?LoadAssignment@CEffect@D3DXEffects@@AAEJGGKPAUID3DXBuffer@@PAK@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_LoadAssignment(unsigned short,unsigned
   short,unsigned long,struct ID3DXBuffer *,unsigned long *) */

long __thiscall
D3DXEffects_CEffect_LoadAssignment
          (CEffect *self,ushort param_1,ushort param_2,ulong param_3,ID3DXBuffer *param_4,
          ulong *param_5)

{
  uint *puVar1;
  char cVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  CNodeVariable *pCVar6;
  bool bVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  undefined4 uVar11;
  ulong uVar12;
  undefined8 *puVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  ulong unaff_EDI;
  ID3DXBuffer *pIVar18;
  int local_18;
  int local_10;
  uint local_c;
  
  iVar14 = (uint)param_1 * 0x6c + *(int *)&self->field_0x48;
  iVar15 = (uint)param_2 * 0x6c;
  iVar5 = *(int *)(iVar14 + 4);
  uVar16 = *param_5;
  *(undefined4 *)(iVar15 + 0x18 + iVar5) = 0;
  *(undefined1 **)(iVar15 + 8 + iVar5) = (undefined1 *)((int)&self->field_0x148 + 4);
  local_10 = 4;
  if ((uVar16 * 4 + 4 < 4) || (0x3fffffff < uVar16)) {
    bVar7 = true;
  }
  else {
    bVar7 = false;
  }
  if ((param_4 != (ID3DXBuffer *)0x0) && (!bVar7)) {
    pCVar6 = *(CNodeVariable **)(*(int *)param_4 + 0x10);
    pIVar18 = param_4;
    D3DXShader_CNodeVariable_Print(pCVar6);
    uVar8 = ((code)pCVar6)(pIVar18);
    if (uVar16 * 4 + 4 <= uVar8) {
      uVar16 = *param_5;
      pCVar6 = *(CNodeVariable **)(*(int *)param_4 + 0xc);
      pIVar18 = param_4;
      D3DXShader_CNodeVariable_Print(pCVar6);
      iVar9 = ((code)pCVar6)(pIVar18);
      *(undefined4 *)(iVar15 + 0x4e + iVar5) = *(undefined4 *)(iVar9 + uVar16 * 4);
    }
  }
  uVar16 = uVar16 + 1;
  *param_5 = uVar16;
  if ((uVar16 * 4 + 4 < 4) || (0x3fffffff < uVar16)) {
    bVar7 = true;
  }
  else {
    bVar7 = false;
  }
  if ((param_4 != (ID3DXBuffer *)0x0) && (!bVar7)) {
    pCVar6 = *(CNodeVariable **)(*(int *)param_4 + 0x10);
    pIVar18 = param_4;
    D3DXShader_CNodeVariable_Print(pCVar6);
    uVar8 = ((code)pCVar6)(pIVar18);
    if (uVar16 * 4 + 4 <= uVar8) {
      uVar16 = *param_5;
      pCVar6 = *(CNodeVariable **)(*(int *)param_4 + 0xc);
      pIVar18 = param_4;
      D3DXShader_CNodeVariable_Print(pCVar6);
      iVar9 = ((code)pCVar6)(pIVar18);
      *(undefined4 *)(iVar15 + 0x50 + iVar5) = *(undefined4 *)(iVar9 + uVar16 * 4);
    }
  }
  uVar16 = uVar16 + 1;
  *param_5 = uVar16;
  if ((uVar16 * 4 + 4 < 4) || (0x3fffffff < uVar16)) {
    bVar7 = true;
  }
  else {
    bVar7 = false;
  }
  if ((param_4 != (ID3DXBuffer *)0x0) && (!bVar7)) {
    pCVar6 = *(CNodeVariable **)(*(int *)param_4 + 0x10);
    pIVar18 = param_4;
    D3DXShader_CNodeVariable_Print(pCVar6);
    uVar8 = ((code)pCVar6)(pIVar18);
    if (uVar16 * 4 + 4 <= uVar8) {
      uVar16 = *param_5;
      pCVar6 = *(CNodeVariable **)(*(int *)param_4 + 0xc);
      pIVar18 = param_4;
      D3DXShader_CNodeVariable_Print(pCVar6);
      iVar9 = ((code)pCVar6)(pIVar18);
      *(undefined4 *)(iVar15 + 0x1c + iVar5) = *(undefined4 *)(iVar9 + uVar16 * 4);
    }
  }
  uVar16 = uVar16 + 1;
  *param_5 = uVar16;
  if ((uVar16 * 4 + 4 < 4) || (0x3fffffff < uVar16)) {
    bVar7 = true;
  }
  else {
    bVar7 = false;
  }
  if ((param_4 != (ID3DXBuffer *)0x0) && (!bVar7)) {
    uVar16 = *param_5;
    pCVar6 = *(CNodeVariable **)(*(int *)param_4 + 0x10);
    pIVar18 = param_4;
    D3DXShader_CNodeVariable_Print(pCVar6);
    uVar8 = ((code)pCVar6)(pIVar18);
    if (uVar16 * 4 + 4 <= uVar8) {
      uVar16 = *param_5;
      pCVar6 = *(CNodeVariable **)(*(int *)param_4 + 0xc);
      pIVar18 = param_4;
      D3DXShader_CNodeVariable_Print(pCVar6);
      iVar9 = ((code)pCVar6)(pIVar18);
      *(undefined4 *)(iVar15 + 0x20 + iVar5) = *(undefined4 *)(iVar9 + uVar16 * 4);
    }
  }
  *param_5 = uVar16 + 1;
  if (param_4 == (ID3DXBuffer *)0x0) {
    return -0x7fffbffb;
  }
  pCVar6 = *(CNodeVariable **)(*(int *)param_4 + 0x10);
  D3DXShader_CNodeVariable_Print(pCVar6);
  uVar16 = ((code)pCVar6)();
  if (uVar16 < *param_5) {
    return -0x7fffbffb;
  }
  uVar3 = *(ushort *)(iVar15 + 0x4e + iVar5);
  if (0xb5 < uVar3) {
    return -0x7fffbffb;
  }
  uVar16 = ((GhidraExtAny *)&DAT_10007efc)[(uint)uVar3 * 8];
  if (uVar16 != 0) {
    if (uVar16 <= *(ushort *)(iVar15 + 0x50 + iVar5)) {
      return -0x7fffbffb;
    }
    if (uVar16 == 0x105) {
      uVar4 = *(ushort *)(iVar15 + 0x50 + iVar5);
      if ((((uVar4 < 0x10) || (uVar4 == 0x101)) || (uVar4 == 0x102)) ||
         ((uVar4 == 0x103 || (uVar4 == 0x104)))) {
        if (((GhidraExtAny *)&DAT_10007f00)[(uint)uVar3 * 8] == 0x300000d) {
          return -0x7fffbffb;
        }
      }
      else if (uVar4 != 0x100) {
        return -0x7fffbffb;
      }
    }
  }
  lVar10 = ValidateTypeAndDataOffsets
                     (self,*(ulong *)(iVar15 + 0x1c + iVar5),*(ulong *)(iVar15 + 0x20 + iVar5));
  if (lVar10 < 0) {
    return lVar10;
  }
  uVar8 = (uint)*(ushort *)(iVar15 + 0x4e + iVar5);
  *(undefined2 *)(iVar15 + 0x52 + iVar5) = 0;
  uVar16 = ((GhidraExtAny *)&DAT_10007f00)[uVar8 * 8];
  *(uint *)(iVar15 + 0x54 + iVar5) = uVar16;
  uVar17 = (*(uint *)(iVar15 + 0x2c + iVar5) ^ *(int *)(&DAT_10007ef0 + uVar8 * 0x20) << 5) &
           0xffffffdf ^ *(int *)(&DAT_10007ef0 + uVar8 * 0x20) << 5;
  *(uint *)(iVar15 + 0x2c + iVar5) = uVar17;
  if (uVar16 < 0xc020001) {
    if (uVar16 == 0xc020000) {
LAB_1013db33:
      uVar12 = _GetTypeRegisterCount((SType **)param_4,unaff_EDI);
      uVar16 = uVar12 & 0xffff;
      local_10 = uVar16 << 4;
      goto LAB_1013d9c0;
    }
    local_18 = 0;
    if (0xc000001 < uVar16) {
      if (uVar16 != 0xc000002) {
        if (uVar16 != 0xc000003) {
          if (uVar16 != 0xc000004) {
            if (uVar16 == 0xc010000) goto LAB_1013d9a1;
            goto LAB_1013dac6;
          }
          goto LAB_1013da39;
        }
LAB_1013da30:
        local_18 = 0;
        goto LAB_1013da33;
      }
      goto LAB_1013da41;
    }
    if (uVar16 != 0xc000001) {
      if (uVar16 == 0x9000000) {
        uVar16 = *(uint *)(*(int *)(iVar15 + 0x20 + iVar5) + *(int *)&self->field_0x20);
        if (*(uint *)((int)&self->field_0x10 + 4) <= uVar16) {
          return -0x7fffbffb;
        }
        iVar9 = *(int *)&self->field_0x18;
        uVar11 = *(undefined4 *)(&DAT_10007eec + uVar8 * 0x20);
      }
      else {
        if (uVar16 == 0xa000000) {
          if (*(uint *)((int)&self->field_0x10 + 4) <=
              *(uint *)(*(int *)(iVar15 + 0x20 + iVar5) + *(int *)&self->field_0x20)) {
            return -0x7fffbffb;
          }
          *(ushort *)(iVar14 + 0x20) = param_2;
        }
        else {
          if (uVar16 != 0xb000000) {
            if (uVar16 == 0xc000000) goto LAB_1013d87d;
            goto LAB_1013dac6;
          }
          if (*(uint *)((int)&self->field_0x10 + 4) <=
              *(uint *)(*(int *)(iVar15 + 0x20 + iVar5) + *(int *)&self->field_0x20)) {
            return -0x7fffbffb;
          }
          *(ushort *)(iVar14 + 0x22) = param_2;
        }
        uVar16 = *(uint *)(*(int *)(iVar15 + 0x20 + iVar5) + *(int *)&self->field_0x20);
        iVar9 = *(int *)&self->field_0x18;
        uVar11 = *(undefined4 *)(&DAT_10007eec + (uint)*(ushort *)(iVar15 + 0x4e + iVar5) * 0x20);
      }
      *(undefined4 *)(uVar16 * 0x18 + iVar9) = uVar11;
      local_10 = 0;
      puVar1 = (uint *)(iVar15 + 0x2c + iVar5);
      *puVar1 = *puVar1 & 0xfffffffd;
      *(undefined2 *)(iVar15 + 0x52 + iVar5) = 1;
      puVar13 = (undefined8 *)((int)&self->field_0x148 + 4);
      goto LAB_1013d9d8;
    }
LAB_1013da4a:
    local_c = local_18 + 1;
    *(short *)(iVar15 + 0x52 + iVar5) = (short)local_c;
    iVar9 = ((GhidraExtAny *)&DAT_10007f00)[uVar8 * 8];
    if ((((iVar9 == 0xd000001) || (iVar9 == 0xd000002)) || (iVar9 == 0xd000003)) ||
       (iVar9 == 0xd000004)) {
      uVar8 = 0x9c;
      *(undefined4 *)(iVar15 + 0x54 + iVar5) = 0xd000000;
    }
    else {
      uVar8 = 0x94;
      *(undefined4 *)(iVar15 + 0x54 + iVar5) = 0xc000000;
    }
    *(short *)(iVar15 + 0x4e + iVar5) = (short)uVar8;
LAB_1013d880:
    if ((((GhidraExtAny *)&DAT_10007f00)[uVar8 * 8] == 0xd000000) || (((GhidraExtAny *)&DAT_10007f00)[uVar8 * 8] == 0xc000000)) {
      local_c = _GetTypeRegisterCount((SType **)param_4,unaff_EDI);
      *(short *)(iVar15 + 0x52 + iVar5) = (short)local_c;
    }
    local_10 = (local_c & 0xffff) << 4;
    puVar1 = (uint *)(iVar15 + 0x2c + iVar5);
    *puVar1 = *puVar1 & 0xfffffffd;
  }
  else {
    if (uVar16 < 0xd000005) {
      if (uVar16 == 0xd000004) {
LAB_1013da39:
        local_18 = 1;
LAB_1013da33:
        local_18 = local_18 + 1;
LAB_1013da41:
        local_18 = local_18 + 1;
        goto LAB_1013da4a;
      }
      if (uVar16 != 0xd000000) {
        if (uVar16 == 0xd000001) {
          local_18 = 0;
          goto LAB_1013da4a;
        }
        if (uVar16 == 0xd000002) {
          local_18 = 0;
          goto LAB_1013da41;
        }
        if (uVar16 == 0xd000003) goto LAB_1013da30;
        goto LAB_1013dac6;
      }
LAB_1013d87d:
      local_c = 0;
      goto LAB_1013d880;
    }
    if (uVar16 == 0xd010000) {
LAB_1013d9a1:
      uVar12 = _GetTypeRegisterCount((SType **)param_4,unaff_EDI);
      uVar16 = uVar12 & 0xffff;
      local_10 = uVar16 << 2;
    }
    else {
      if (uVar16 == 0xd020000) goto LAB_1013db33;
      if ((uVar16 == 0xe000000) || (uVar16 == 0xf000000)) {
        *(undefined2 *)(iVar15 + 0x52 + iVar5) = 1;
        puVar13 = (undefined8 *)((int)&self->field_0x148 + 4);
        *(short *)(iVar14 + 0x3c) = *(short *)(iVar14 + 0x3c) + 1;
        puVar1 = (uint *)(iVar15 + 0x2c + iVar5);
        *puVar1 = *puVar1 & 0xfffffffd;
        local_10 = 4;
        goto LAB_1013d9d8;
      }
LAB_1013dac6:
      iVar9 = *(int *)(&DAT_10007eec + uVar8 * 0x20);
      if (((iVar9 == 1) || (iVar9 == 2)) || (iVar9 == 3)) {
        local_10 = 4;
      }
      else if (iVar9 != 0xf20000) {
        local_10 = 0;
      }
      local_10 = *(int *)(&DAT_10007ef4 + uVar8 * 0x20) * *(int *)(&DAT_10007ef8 + uVar8 * 0x20) *
                 local_10;
      uVar16 = 1;
    }
LAB_1013d9c0:
    *(short *)(iVar15 + 0x52 + iVar5) = (short)uVar16;
    *(uint *)(iVar15 + 0x2c + iVar5) = uVar17 & 0xfffffffd;
  }
  puVar13 = &self->field_0x150;
LAB_1013d9d8:
  *(undefined8 **)(iVar15 + 8 + iVar5) = puVar13;
  if (local_10 == 0) {
    *(undefined4 *)(iVar15 + 0x44 + iVar5) = 0;
  }
  else {
    uVar11 = *(undefined4 *)(iVar14 + 0x14);
    *(undefined4 *)(iVar14 + 0x14) = uVar11;
    *(undefined4 *)(iVar15 + 0x44 + iVar5) = uVar11;
    *(int *)(iVar14 + 0x14) = *(int *)(iVar14 + 0x14) + local_10;
  }
  cVar2 = *(char *)(iVar15 + 0x57 + iVar5);
  puVar1 = (uint *)(param_3 * 0xc4 + 0x40 + *(int *)((int)&self->field_0xc0 + 4));
  *puVar1 = *puVar1 | (uint)(cVar2 == '\b' || cVar2 == '\a');
  return lVar10;
}

// ==========================================================================
// CreateVSRef
// Address: 1013db93   Size: 116 bytes
// Mangled: ?CreateVSRef@CEffect@D3DXEffects@@AAEXPAUSReference@2@@Z
// ==========================================================================
/* private: void __thiscall D3DXEffects_CEffect_CreateVSRef(struct SReference *) */

void __thiscall D3DXEffects_CEffect_CreateVSRef(CEffect *self,SReference *param_1)

{
  CNodeVariable *this_00;
  CNodeVariable *this_01;
  undefined4 uVar1;
  int iVar2;
  int unaff_EDI;
  int *piVar3;
  undefined1 *puVar4;
  int *piVar5;
  
  D3DXDebugMuteInt(unaff_EDI);
  if ((*(byte *)((int)&self->field_0x130 + 4) & 0x80) == 0) {
    piVar3 = *(int **)((int)&self->field_0x8 + 4);
    this_00 = *(CNodeVariable **)(*piVar3 + 0x16c);
    piVar5 = *(int **)&GhidraSub(&(param_1), 0x8, 8);
    this_01 = *(CNodeVariable **)(*piVar5 + 0xc);
    D3DXShader_CNodeVariable_Print(this_01);
    uVar1 = ((code)this_01)(piVar5);
    puVar4 = GhidraSub(&(param_1), 0x0, 8) + 4;
    D3DXShader_CNodeVariable_Print(this_00);
    iVar2 = ((code)this_00)(piVar3,uVar1,puVar4);
    if (iVar2 < 0) {
      D3DXDebugMuteInt((int)piVar3);
      *(undefined4 *)(GhidraSub(&(param_1), 0x0, 8) + 4) = 0;
      *(uint *)(param_1[1].pad_0x0 + 4) = *(uint *)(param_1[1].pad_0x0 + 4) & 0xfffffffe;
    }
    else {
      D3DXDebugMuteInt((int)piVar3);
      *(uint *)(param_1[1].pad_0x0 + 4) = *(uint *)(param_1[1].pad_0x0 + 4) | 1;
    }
  }
  return;
}

// ==========================================================================
// CreatePSRef
// Address: 1013dc0d   Size: 116 bytes
// Mangled: ?CreatePSRef@CEffect@D3DXEffects@@AAEXPAUSReference@2@@Z
// ==========================================================================
/* private: void __thiscall D3DXEffects_CEffect_CreatePSRef(struct SReference *) */

void __thiscall D3DXEffects_CEffect_CreatePSRef(CEffect *self,SReference *param_1)

{
  CNodeVariable *this_00;
  CNodeVariable *this_01;
  undefined4 uVar1;
  int iVar2;
  int unaff_EDI;
  int *piVar3;
  undefined1 *puVar4;
  int *piVar5;
  
  D3DXDebugMuteInt(unaff_EDI);
  if ((*(byte *)((int)&self->field_0x130 + 4) & 0x80) == 0) {
    piVar3 = *(int **)((int)&self->field_0x8 + 4);
    this_00 = *(CNodeVariable **)(*piVar3 + 0x1a8);
    piVar5 = *(int **)&GhidraSub(&(param_1), 0x8, 8);
    this_01 = *(CNodeVariable **)(*piVar5 + 0xc);
    D3DXShader_CNodeVariable_Print(this_01);
    uVar1 = ((code)this_01)(piVar5);
    puVar4 = GhidraSub(&(param_1), 0x0, 8) + 4;
    D3DXShader_CNodeVariable_Print(this_00);
    iVar2 = ((code)this_00)(piVar3,uVar1,puVar4);
    if (iVar2 < 0) {
      D3DXDebugMuteInt((int)piVar3);
      *(undefined4 *)(GhidraSub(&(param_1), 0x0, 8) + 4) = 0;
      *(uint *)(param_1[1].pad_0x0 + 4) = *(uint *)(param_1[1].pad_0x0 + 4) & 0xfffffffe;
    }
    else {
      D3DXDebugMuteInt((int)piVar3);
      *(uint *)(param_1[1].pad_0x0 + 4) = *(uint *)(param_1[1].pad_0x0 + 4) | 1;
    }
  }
  return;
}

// ==========================================================================
// LoadVariableInitializer
// Address: 1013dc87   Size: 806 bytes
// Mangled: ?LoadVariableInitializer@CEffect@D3DXEffects@@AAEJPAUID3DXBuffer@@PAK@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_LoadVariableInitializer(struct ID3DXBuffer
   *,unsigned long *) */

long D3DXEffects_CEffect_LoadVariableInitializer(CEffect *self,ID3DXBuffer *param_1,ulong *param_2)

{
  uint *puVar1;
  CNodeVariable *pCVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  SReference *pSVar7;
  void *pvVar8;
  uint uVar9;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  long lVar10;
  int *piVar11;
  ID3DXBuffer *pIVar12;
  void *pvVar13;
  uint local_14;
  void *local_c;
  
  local_c = (void *)0x0;
  local_14 = *(uint *)((int)&self->field_0x10 + 4);
  uVar9 = *param_2;
  if ((uVar9 * 4 + 4 < 4) || (0x3fffffff < uVar9)) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  if ((param_1 != (ID3DXBuffer *)0x0) && (!bVar3)) {
    pCVar2 = *(CNodeVariable **)(*(int *)param_1 + 0x10);
    pIVar12 = param_1;
    D3DXShader_CNodeVariable_Print(pCVar2);
    uVar4 = ((code)pCVar2)(pIVar12);
    if (uVar9 * 4 + 4 <= uVar4) {
      uVar9 = *param_2;
      pCVar2 = *(CNodeVariable **)(*(int *)param_1 + 0xc);
      pIVar12 = param_1;
      D3DXShader_CNodeVariable_Print(pCVar2);
      iVar5 = ((code)pCVar2)(pIVar12);
      local_14 = *(uint *)(iVar5 + uVar9 * 4);
    }
  }
  bVar3 = true;
  uVar9 = uVar9 + 1;
  *param_2 = uVar9;
  if ((3 < uVar9 * 4 + 4) && (uVar9 < 0x40000000)) {
    bVar3 = false;
  }
  if ((param_1 == (ID3DXBuffer *)0x0) || (bVar3)) {
LAB_1013dd76:
    uVar4 = local_14;
  }
  else {
    pCVar2 = *(CNodeVariable **)(*(int *)param_1 + 0x10);
    pIVar12 = param_1;
    D3DXShader_CNodeVariable_Print(pCVar2);
    uVar4 = ((code)pCVar2)(pIVar12);
    if (uVar4 < uVar9 * 4 + 4) goto LAB_1013dd76;
    uVar9 = *param_2;
    pCVar2 = *(CNodeVariable **)(*(int *)param_1 + 0xc);
    pIVar12 = param_1;
    D3DXShader_CNodeVariable_Print(pCVar2);
    iVar5 = ((code)pCVar2)(pIVar12);
    uVar4 = *(uint *)(iVar5 + uVar9 * 4);
  }
  *param_2 = uVar9 + 1;
  if (param_1 != (ID3DXBuffer *)0x0) {
    pCVar2 = *(CNodeVariable **)(*(int *)param_1 + 0x10);
    pIVar12 = param_1;
    D3DXShader_CNodeVariable_Print(pCVar2);
    uVar9 = ((code)pCVar2)(pIVar12);
    if ((*param_2 <= uVar9) && (local_14 < *(uint *)((int)&self->field_0x10 + 4))) {
      local_c = operator_new(unaff_EDI,unaff_ESI);
      if (local_c == (void *)0x0) {
        lVar10 = -0x7ff8fff2;
        goto LAB_1013df91;
      }
      if (uVar4 != 0) {
        uVar9 = *param_2;
        if ((uVar4 <= uVar4 + uVar9 * 4) && (uVar9 < 0x40000000)) {
          uVar9 = *param_2;
          pCVar2 = *(CNodeVariable **)(*(int *)param_1 + 0x10);
          pIVar12 = param_1;
          D3DXShader_CNodeVariable_Print(pCVar2);
          uVar6 = ((code)pCVar2)(pIVar12);
          if (uVar4 + uVar9 * 4 <= uVar6) {
            uVar9 = *param_2;
            pCVar2 = *(CNodeVariable **)(*(int *)param_1 + 0xc);
            pIVar12 = param_1;
            uVar6 = uVar4;
            D3DXShader_CNodeVariable_Print(pCVar2);
            iVar5 = ((code)pCVar2)(pIVar12);
            memcpy(local_c,(void *)(iVar5 + uVar9 * 4),uVar6);
          }
        }
        *param_2 = (uVar4 >> 2) + ((uVar4 & 3) != 0) + uVar9;
      }
      pCVar2 = *(CNodeVariable **)(*(int *)param_1 + 0x10);
      D3DXShader_CNodeVariable_Print(pCVar2);
      uVar9 = ((code)pCVar2)(param_1);
      if (*param_2 <= uVar9) {
        lVar10 = 0;
        pSVar7 = (SReference *)(local_14 * 0x18 + *(int *)&self->field_0x18);
        if ((*(int *)(pSVar7->pad_0x0 + 4) == 0) && (*(int *)&pSVar7->field_0x8 == 0)) {
          if (uVar4 == 0) goto LAB_1013df91;
          iVar5 = *(int *)pSVar7->pad_0x0;
          if (iVar5 == 4) {
            if (*(char *)((uVar4 - 1) + (int)local_c) == '\0') {
              lVar10 = D3DXCore_CBuffer_Create(unaff_EDI,(CBuffer **)unaff_ESI);
              if (-1 < lVar10) {
                piVar11 = *(int **)(pSVar7->pad_0x0 + 4);
                pCVar2 = *(CNodeVariable **)(*piVar11 + 0xc);
                pvVar13 = local_c;
                D3DXShader_CNodeVariable_Print(pCVar2);
                pvVar8 = (void *)((code)pCVar2)(piVar11);
                memcpy(pvVar8,pvVar13,uVar4);
              }
              goto LAB_1013df91;
            }
          }
          else if ((iVar5 == 0xf) || (iVar5 == 0x10)) {
            lVar10 = D3DXCore_CBuffer_Create(unaff_EDI,(CBuffer **)unaff_ESI);
            if (lVar10 < 0) goto LAB_1013df91;
            piVar11 = *(int **)&pSVar7->field_0x8;
            pCVar2 = *(CNodeVariable **)(*piVar11 + 0xc);
            pvVar13 = local_c;
            D3DXShader_CNodeVariable_Print(pCVar2);
            pvVar8 = (void *)((code)pCVar2)(piVar11);
            memcpy(pvVar8,pvVar13,uVar4);
            if (*(int *)pSVar7->pad_0x0 == 0x10) {
              CreateVSRef(self,pSVar7);
              *(undefined2 *)
               ((uint)*(ushort *)pSVar7[1].pad_0x0 * 0x6c + 0x20 + *(int *)&self->field_0x48) = 0;
LAB_1013df2a:
              puVar1 = (uint *)((uint)*(ushort *)pSVar7[1].pad_0x0 * 0x6c + 0xc +
                               *(int *)&self->field_0x48);
              *puVar1 = *puVar1 | 0x40;
            }
            else if (*(int *)pSVar7->pad_0x0 == 0xf) {
              CreatePSRef(self,pSVar7);
              *(undefined2 *)
               ((uint)*(ushort *)pSVar7[1].pad_0x0 * 0x6c + 0x22 + *(int *)&self->field_0x48) = 0;
              goto LAB_1013df2a;
            }
            *(undefined8 **)
             (*(int *)((uint)*(ushort *)pSVar7[1].pad_0x0 * 0x6c + 4 + *(int *)&self->field_0x48) +
             8) = &self->field_0x150;
            goto LAB_1013df91;
          }
        }
      }
    }
  }
  lVar10 = -0x7fffbffb;
LAB_1013df91:
  BasePrivate__Delete((void *)0x0);
  BasePrivate__Delete(local_c);
  return lVar10;
}

// ==========================================================================
// LoadInlineShaderAssn
// Address: 1013dfb3   Size: 782 bytes
// Mangled: ?LoadInlineShaderAssn@CEffect@D3DXEffects@@AAEJPAUSBlock@2@PAUSAssignment@2@PAUID3DXBuffer@@PAK@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_LoadInlineShaderAssn(struct SBlock
   *,struct SAssignment *,struct ID3DXBuffer *,unsigned long *) */

long __thiscall
D3DXEffects_CEffect_LoadInlineShaderAssn
          (CEffect *self,SBlock *param_1,SAssignment *param_2,ID3DXBuffer *param_3,ulong *param_4)

{
  uint *puVar1;
  ushort uVar2;
  CNodeVariable *pCVar3;
  undefined4 uVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  void *pvVar10;
  SReference *pSVar11;
  int iVar12;
  CBuffer **unaff_ESI;
  SAssignment *pSVar13;
  undefined4 *puVar14;
  ID3DXBuffer *pIVar15;
  int *piVar16;
  uint local_10;
  
  local_10 = 0;
  if ((*(int *)(&DAT_10007eec + (uint)*(ushort *)(GhidraSub(&(param_2), 0x48, 8) + 6) * 0x20) != 0x10) &&
     (*(int *)(&DAT_10007eec + (uint)*(ushort *)(GhidraSub(&(param_2), 0x48, 8) + 6) * 0x20) != 0xf)) {
    return 0;
  }
  uVar8 = *param_4;
  if ((uVar8 * 4 + 4 < 4) || (0x3fffffff < uVar8)) {
    bVar5 = true;
  }
  else {
    bVar5 = false;
  }
  if ((param_3 != (ID3DXBuffer *)0x0) && (!bVar5)) {
    pCVar3 = *(CNodeVariable **)(*(int *)param_3 + 0x10);
    pIVar15 = param_3;
    D3DXShader_CNodeVariable_Print(pCVar3);
    uVar6 = ((code)pCVar3)(pIVar15);
    if (uVar8 * 4 + 4 <= uVar6) {
      uVar8 = *param_4;
      pCVar3 = *(CNodeVariable **)(*(int *)param_3 + 0xc);
      pIVar15 = param_3;
      D3DXShader_CNodeVariable_Print(pCVar3);
      iVar7 = ((code)pCVar3)(pIVar15);
      local_10 = *(uint *)(iVar7 + uVar8 * 4);
    }
  }
  *param_4 = uVar8 + 1;
  if (param_3 != (ID3DXBuffer *)0x0) {
    pCVar3 = *(CNodeVariable **)(*(int *)param_3 + 0x10);
    pIVar15 = param_3;
    D3DXShader_CNodeVariable_Print(pCVar3);
    uVar8 = ((code)pCVar3)();
    if (*param_4 <= uVar8) {
      iVar7 = *(int *)(*(int *)&self->field_0xd0 + *(int *)&GhidraSub(&(param_2), 0x18, 8) * 4);
      if (*(int *)(iVar7 + 0x48) == 0) {
        iVar7 = *(int *)(*(int *)(iVar7 + 0x38) + *(int *)GhidraSub(&(param_2), 0x20, 8) +
                        *(int *)&self->field_0x20);
      }
      else {
        iVar7 = *(int *)(*(int *)(*(int *)(iVar7 + 0x48) + 8) +
                        *(int *)(*(int *)(iVar7 + 0x38) + *(int *)GhidraSub(&(param_2), 0x20, 8) +
                                *(int *)(*(int *)((int)&self->field_0x50 + 4) + 0x10)) * 4);
      }
      uVar2 = *(ushort *)((int)&self->field_0x48 + 4);
      pSVar11 = (SReference *)(iVar7 * 0x18 + *(int *)&self->field_0x18);
      if ((uint)uVar2 < *(uint *)&self->field_0x50) {
        *(ushort *)((int)&self->field_0x48 + 4) = uVar2 + 1;
        *(ushort *)pSVar11[1].pad_0x0 = uVar2;
        lVar9 = SBlock__ResizeAssignments
                          ((SBlock *)((uint)uVar2 * 0x6c + *(int *)&self->field_0x48),1);
        if (lVar9 < 0) {
          return lVar9;
        }
        iVar7 = *(int *)(&DAT_10007eec + (uint)*(ushort *)(GhidraSub(&(param_2), 0x48, 8) + 6) * 0x20);
        *(int *)pSVar11->pad_0x0 = iVar7;
        iVar12 = (uint)*(ushort *)pSVar11[1].pad_0x0 * 0x6c + *(int *)&self->field_0x48;
        *(uint *)(iVar12 + 0xc) = *(uint *)(iVar12 + 0xc) | 0x40;
        if (iVar7 == 0x10) {
          *(undefined2 *)(iVar12 + 0x20) = 0;
          *(undefined2 *)(*(int *)(iVar12 + 4) + 0x4e) = 0x92;
          *(undefined4 *)(*(int *)(iVar12 + 4) + 0x54) = 0xa000000;
        }
        else {
          *(undefined2 *)(iVar12 + 0x22) = 0;
          *(undefined2 *)(*(int *)(iVar12 + 4) + 0x4e) = 0x93;
          *(undefined4 *)(*(int *)(iVar12 + 4) + 0x54) = 0xb000000;
        }
        *(undefined2 *)(*(int *)(iVar12 + 4) + 0x50) = 0xffff;
        *(undefined2 *)(*(int *)(iVar12 + 4) + 0x52) = 1;
        puVar1 = (uint *)(*(int *)(iVar12 + 4) + 0x2c);
        *puVar1 = *puVar1 | 1;
        pSVar13 = param_2;
        puVar14 = *(undefined4 **)(iVar12 + 4);
        for (iVar7 = 0xb; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar14 = *(undefined4 *)pSVar13->pad_0x0;
          pSVar13 = (SAssignment *)(pSVar13->pad_0x0 + 4);
          puVar14 = puVar14 + 1;
        }
        *(undefined4 *)(*(int *)(iVar12 + 4) + 0x24) = 0;
        *(undefined4 *)(*(int *)(iVar12 + 4) + 0x28) = 0;
        *(undefined8 **)(*(int *)(iVar12 + 4) + 8) = &self->field_0x150;
        if (local_10 == 0) {
          return lVar9;
        }
        lVar9 = D3DXCore_CBuffer_Create((ulong)pIVar15,unaff_ESI);
        if (lVar9 < 0) {
          return lVar9;
        }
        piVar16 = *(int **)&pSVar11->field_0x8;
        pCVar3 = *(CNodeVariable **)(*piVar16 + 0xc);
        D3DXShader_CNodeVariable_Print(pCVar3);
        pvVar10 = (void *)((code)pCVar3)(piVar16);
        uVar8 = *param_4;
        if ((local_10 <= local_10 + uVar8 * 4) && (uVar8 < 0x40000000)) {
          pCVar3 = *(CNodeVariable **)(*(int *)param_3 + 0x10);
          pIVar15 = param_3;
          D3DXShader_CNodeVariable_Print(pCVar3);
          uVar6 = ((code)pCVar3)(pIVar15);
          if (local_10 + uVar8 * 4 <= uVar6) {
            uVar8 = *param_4;
            pCVar3 = *(CNodeVariable **)(*(int *)param_3 + 0xc);
            pIVar15 = param_3;
            uVar6 = local_10;
            D3DXShader_CNodeVariable_Print(pCVar3);
            iVar7 = ((code)pCVar3)(pIVar15);
            memcpy(pvVar10,(void *)(iVar7 + uVar8 * 4),uVar6);
          }
        }
        *param_4 = (local_10 >> 2) + ((local_10 & 3) != 0) + uVar8;
        pCVar3 = *(CNodeVariable **)(*(int *)param_3 + 0x10);
        D3DXShader_CNodeVariable_Print(pCVar3);
        uVar8 = ((code)pCVar3)(param_3);
        if (*param_4 <= uVar8) {
          if (*(int *)pSVar11->pad_0x0 == 0x10) {
            CreateVSRef(self,pSVar11);
          }
          else {
            CreatePSRef(self,pSVar11);
          }
          *(undefined2 *)(GhidraSub(&(param_2), 0x48, 8) + 10) = 1;
          *(undefined4 *)(GhidraSub(&(param_2), 0x48, 8) + 6) = 0xffff00b3;
          *(undefined4 *)(GhidraSub(&(param_2), 0x48, 8) + 0xc) = 0xe000000;
          *(undefined1 **)(GhidraSub(&(param_2), 0x0, 8) + 8) = (undefined1 *)((int)&self->field_0x148 + 4);
          uVar4 = *(undefined4 *)((int)&GhidraSub(&(param_1), 0x10, 8) + 4);
          *(short *)(GhidraSub(&(param_1), 0x28, 8) + 0x14) = *(short *)(GhidraSub(&(param_1), 0x28, 8) + 0x14) + 1;
          *(undefined4 *)((int)&GhidraSub(&(param_1), 0x10, 8) + 4) = uVar4;
          *(undefined4 *)((int)&GhidraSub(&(param_2), 0x40, 8) + 4) = uVar4;
          piVar16 = (int *)((int)&GhidraSub(&(param_1), 0x10, 8) + 4);
          *piVar16 = *piVar16 + 4;
          return 0;
        }
      }
    }
  }
  return -0x7fffbffb;
}

// ==========================================================================
// LoadTrivialAssn
// Address: 1013e2c7   Size: 811 bytes
// Mangled: ?LoadTrivialAssn@CEffect@D3DXEffects@@AAEJPAUSBlock@2@PAUSAssignment@2@PAUID3DXBuffer@@PAK@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_LoadTrivialAssn(struct SBlock
   *,struct SAssignment *,struct ID3DXBuffer *,unsigned long *) */

long __thiscall
D3DXEffects_CEffect_LoadTrivialAssn
          (CEffect *self,SBlock *param_1,SAssignment *param_2,ID3DXBuffer *param_3,ulong *param_4)

{
  uint *puVar1;
  int *piVar2;
  ushort uVar3;
  CNodeVariable *pCVar4;
  undefined4 uVar5;
  bool bVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  SHandle *pSVar10;
  undefined4 *puVar11;
  int iVar12;
  long lVar13;
  uint unaff_ESI;
  SHandle *pSVar14;
  SArgument *this_00;
  CD3DXNEW *unaff_EDI;
  SAssignment *pSVar15;
  ID3DXBuffer *pIVar16;
  char *local_10;
  uint local_8;
  
  local_10 = (char *)0x0;
  local_8 = 0;
  iVar8 = *(int *)(&DAT_10007eec + (uint)*(ushort *)(GhidraSub(&(param_2), 0x48, 8) + 6) * 0x20);
  if ((((iVar8 != 0x10) && (iVar8 != 0xf)) && (iVar8 != 5)) && (iVar8 != 10)) {
    lVar13 = -0x7fffbffb;
    goto LAB_1013e5e1;
  }
  uVar9 = *param_4;
  if ((uVar9 * 4 + 4 < 4) || (0x3fffffff < uVar9)) {
    bVar6 = true;
  }
  else {
    bVar6 = false;
  }
  if ((param_3 != (ID3DXBuffer *)0x0) && (!bVar6)) {
    pCVar4 = *(CNodeVariable **)(*(int *)param_3 + 0x10);
    pIVar16 = param_3;
    D3DXShader_CNodeVariable_Print(pCVar4);
    uVar7 = ((code)pCVar4)(pIVar16);
    if (uVar9 * 4 + 4 <= uVar7) {
      uVar9 = *param_4;
      pCVar4 = *(CNodeVariable **)(*(int *)param_3 + 0xc);
      pIVar16 = param_3;
      D3DXShader_CNodeVariable_Print(pCVar4);
      iVar8 = ((code)pCVar4)(pIVar16);
      local_8 = *(uint *)(iVar8 + uVar9 * 4);
    }
  }
  *param_4 = uVar9 + 1;
  if (param_3 != (ID3DXBuffer *)0x0) {
    pCVar4 = *(CNodeVariable **)(*(int *)param_3 + 0x10);
    pIVar16 = param_3;
    D3DXShader_CNodeVariable_Print(pCVar4);
    uVar9 = ((code)pCVar4)(pIVar16);
    if ((*param_4 <= uVar9) && (1 < local_8)) {
      local_10 = operator_new(unaff_ESI,unaff_EDI);
      if (local_10 != (char *)0x0) {
        uVar9 = *param_4;
        if ((local_8 <= local_8 + uVar9 * 4) && (uVar9 < 0x40000000)) {
          uVar9 = *param_4;
          pCVar4 = *(CNodeVariable **)(*(int *)param_3 + 0x10);
          pIVar16 = param_3;
          D3DXShader_CNodeVariable_Print(pCVar4);
          uVar7 = ((code)pCVar4)(pIVar16);
          if (local_8 + uVar9 * 4 <= uVar7) {
            uVar9 = *param_4;
            pCVar4 = *(CNodeVariable **)(*(int *)param_3 + 0xc);
            pIVar16 = param_3;
            uVar7 = local_8;
            D3DXShader_CNodeVariable_Print(pCVar4);
            iVar8 = ((code)pCVar4)(pIVar16);
            memcpy(local_10,(void *)(iVar8 + uVar9 * 4),uVar7);
          }
        }
        *param_4 = (local_8 >> 2) + ((local_8 & 3) != 0) + uVar9;
        pCVar4 = *(CNodeVariable **)(*(int *)param_3 + 0x10);
        D3DXShader_CNodeVariable_Print(pCVar4);
        uVar9 = ((code)pCVar4)(param_3);
        if (((uVar9 < *param_4) || (lVar13 = 0, local_10[local_8 - 1] != '\0')) ||
           (pSVar10 = FindValue(self,local_10,2,0), pSVar10 == (SHandle *)0x0)) goto LAB_1013e5da;
        iVar8 = *(int *)(*(int *)&self->field_0xd0 + *(int *)(pSVar10->pad_0x10 + 8) * 4);
        if (*(int *)(iVar8 + 0x48) == 0) {
          iVar12 = *(int *)&self->field_0x20;
        }
        else {
          iVar12 = *(int *)(*(int *)((int)&self->field_0x50 + 4) + 0x10);
        }
        iVar8 = *(int *)(*(int *)(iVar8 + 0x34) + *(int *)(pSVar10->pad_0x10 + 0xc) + iVar12);
        uVar3 = *(ushort *)(GhidraSub(&(param_2), 0x48, 8) + 6);
        puVar1 = (uint *)((int)&GhidraSub(&(param_2), 0x28, 8) + 4);
        *puVar1 = *puVar1 & 0xfffffffd;
        iVar12 = *(int *)(&DAT_10007eec + (uint)uVar3 * 0x20);
        if (iVar12 == 5) {
          if (((iVar8 != 5) && (iVar8 != 6)) && ((iVar8 != 7 && ((iVar8 != 8 && (iVar8 != 9)))))) {
            lVar13 = -0x7fffbffb;
          }
          iVar8 = 0x150;
LAB_1013e56d:
          *(undefined1 **)(GhidraSub(&(param_2), 0x0, 8) + 8) = self->pad_0x68 + iVar8 + -0x68;
          if (lVar13 < 0) goto LAB_1013e5e1;
        }
        else {
          if (iVar12 == 10) {
            if ((((iVar8 != 10) && (iVar8 != 0xb)) && (iVar8 != 0xc)) &&
               ((iVar8 != 0xd && (iVar8 != 0xe)))) {
              lVar13 = -0x7fffbffb;
            }
            iVar8 = 0x14c;
            goto LAB_1013e56d;
          }
          if ((iVar12 == 0xf) || (iVar12 == 0x10)) {
            if (iVar12 == iVar8) {
              pSVar15 = param_2;
              for (iVar8 = 0xb; iVar8 != 0; iVar8 = iVar8 + -1) {
                *(undefined4 *)pSVar15->pad_0x0 = *(undefined4 *)pSVar10->pad_0x0;
                pSVar10 = (SHandle *)(pSVar10->pad_0x0 + 4);
                pSVar15 = (SAssignment *)(pSVar15->pad_0x0 + 4);
              }
              *(undefined4 *)(GhidraSub(&(param_2), 0x20, 8) + 4) = 0;
              *(undefined4 *)&GhidraSub(&(param_2), 0x28, 8) = 0;
              *(undefined4 *)(GhidraSub(&(param_2), 0x48, 8) + 6) = 0xffff00b3;
              *(undefined4 *)(GhidraSub(&(param_2), 0x48, 8) + 0xc) = 0xe000000;
              *(undefined2 *)(GhidraSub(&(param_2), 0x48, 8) + 10) = 1;
              *(undefined1 **)(GhidraSub(&(param_2), 0x0, 8) + 8) = (undefined1 *)((int)&self->field_0x148 + 4);
              uVar5 = *(undefined4 *)((int)&GhidraSub(&(param_1), 0x10, 8) + 4);
              *(short *)(GhidraSub(&(param_1), 0x28, 8) + 0x14) = *(short *)(GhidraSub(&(param_1), 0x28, 8) + 0x14) + 1;
              *(undefined4 *)((int)&GhidraSub(&(param_1), 0x10, 8) + 4) = uVar5;
              *(undefined4 *)((int)&GhidraSub(&(param_2), 0x40, 8) + 4) = uVar5;
              piVar2 = (int *)((int)&GhidraSub(&(param_1), 0x10, 8) + 4);
              *piVar2 = *piVar2 + 4;
              goto LAB_1013e5e1;
            }
            goto LAB_1013e5da;
          }
        }
        pSVar14 = pSVar10;
        pSVar15 = param_2;
        for (iVar8 = 0xb; iVar8 != 0; iVar8 = iVar8 + -1) {
          *(undefined4 *)pSVar15->pad_0x0 = *(undefined4 *)pSVar14->pad_0x0;
          pSVar14 = (SHandle *)(pSVar14->pad_0x0 + 4);
          pSVar15 = (SAssignment *)(pSVar15->pad_0x0 + 4);
        }
        *(undefined4 *)(GhidraSub(&(param_2), 0x20, 8) + 4) = 0;
        *(undefined4 *)&GhidraSub(&(param_2), 0x28, 8) = 0;
        puVar11 = operator_new(unaff_ESI,unaff_EDI);
        if (puVar11 == (undefined4 *)0x0) {
          this_00 = (SArgument *)0x0;
        }
        else {
          this_00 = (SArgument *)(puVar11 + 1);
          *puVar11 = 1;
          SArgument__SArgument(this_00);
        }
        *(SArgument **)&GhidraSub(&(param_2), 0x30, 8) = this_00;
        if (this_00 != (SArgument *)0x0) {
          *(undefined2 *)(GhidraSub(&(param_2), 0x48, 8) + 4) = 1;
          *(undefined2 *)(GhidraSub(&(param_2), 0x48, 8) + 2) = 1;
          lVar13 = InsertArgument(self,param_1,param_2,0,pSVar10,(_D3DXSHADER_CONSTANTINFO *)0x0);
          goto LAB_1013e5e1;
        }
      }
      lVar13 = -0x7ff8fff2;
      goto LAB_1013e5e1;
    }
  }
LAB_1013e5da:
  lVar13 = -0x7fffbffb;
LAB_1013e5e1:
  BasePrivate__Delete(local_10);
  return lVar13;
}

// ==========================================================================
// LoadIndexedAssn
// Address: 1013e5f8   Size: 899 bytes
// Mangled: ?LoadIndexedAssn@CEffect@D3DXEffects@@AAEJPAUSBlock@2@PAUSAssignment@2@PAUID3DXBuffer@@PAK@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_LoadIndexedAssn(struct SBlock
   *,struct SAssignment *,struct ID3DXBuffer *,unsigned long *) */

long __thiscall
D3DXEffects_CEffect_LoadIndexedAssn
          (CEffect *self,SBlock *param_1,SAssignment *param_2,ID3DXBuffer *param_3,ulong *param_4)

{
  uint *puVar1;
  CNodeVariable *pCVar2;
  undefined4 uVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  SHandle *pSVar7;
  uchar *puVar8;
  uint uVar9;
  uint uVar10;
  CD3DXNEW *unaff_ESI;
  ulong **unaff_EDI;
  long lVar11;
  SAssignment *pSVar12;
  ID3DXBuffer *pIVar13;
  int *piVar14;
  int local_18;
  char *local_10;
  uint local_c;
  
  local_c = 0;
  local_10 = (char *)0x0;
  uVar10 = *param_4;
  if ((uVar10 * 4 + 4 < 4) || (0x3fffffff < uVar10)) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  if ((param_3 != (ID3DXBuffer *)0x0) && (!bVar4)) {
    pCVar2 = *(CNodeVariable **)(*(int *)param_3 + 0x10);
    pIVar13 = param_3;
    D3DXShader_CNodeVariable_Print(pCVar2);
    uVar5 = ((code)pCVar2)(pIVar13);
    if (uVar10 * 4 + 4 <= uVar5) {
      uVar10 = *param_4;
      pCVar2 = *(CNodeVariable **)(*(int *)param_3 + 0xc);
      pIVar13 = param_3;
      D3DXShader_CNodeVariable_Print(pCVar2);
      iVar6 = ((code)pCVar2)(pIVar13);
      local_18 = *(int *)(iVar6 + uVar10 * 4);
    }
  }
  uVar10 = uVar10 + 1;
  *param_4 = uVar10;
  if ((uVar10 * 4 + 4 < 4) || (0x3fffffff < uVar10)) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  if ((param_3 != (ID3DXBuffer *)0x0) && (!bVar4)) {
    pCVar2 = *(CNodeVariable **)(*(int *)param_3 + 0x10);
    pIVar13 = param_3;
    D3DXShader_CNodeVariable_Print(pCVar2);
    uVar5 = ((code)pCVar2)(pIVar13);
    if (uVar10 * 4 + 4 <= uVar5) {
      uVar10 = *param_4;
      pCVar2 = *(CNodeVariable **)(*(int *)param_3 + 0xc);
      pIVar13 = param_3;
      D3DXShader_CNodeVariable_Print(pCVar2);
      iVar6 = ((code)pCVar2)(pIVar13);
      local_c = *(uint *)(iVar6 + uVar10 * 4);
    }
  }
  *param_4 = uVar10 + 1;
  if (param_3 != (ID3DXBuffer *)0x0) {
    pCVar2 = *(CNodeVariable **)(*(int *)param_3 + 0x10);
    pIVar13 = param_3;
    D3DXShader_CNodeVariable_Print(pCVar2);
    uVar10 = ((code)pCVar2)(pIVar13);
    if ((*param_4 <= uVar10) && (1 < local_c)) {
      local_10 = operator_new((uint)unaff_EDI,unaff_ESI);
      if (local_10 == (char *)0x0) {
        lVar11 = -0x7ff8fff2;
        goto LAB_1013e968;
      }
      uVar10 = *param_4;
      if ((local_c <= local_c + uVar10 * 4) && (uVar10 < 0x40000000)) {
        pCVar2 = *(CNodeVariable **)(*(int *)param_3 + 0x10);
        pIVar13 = param_3;
        D3DXShader_CNodeVariable_Print(pCVar2);
        uVar5 = ((code)pCVar2)(pIVar13);
        if (local_c + uVar10 * 4 <= uVar5) {
          uVar10 = *param_4;
          pCVar2 = *(CNodeVariable **)(*(int *)param_3 + 0xc);
          pIVar13 = param_3;
          uVar5 = local_c;
          D3DXShader_CNodeVariable_Print(pCVar2);
          iVar6 = ((code)pCVar2)(pIVar13);
          memcpy(local_10,(void *)(iVar6 + uVar10 * 4),uVar5);
        }
      }
      *param_4 = (local_c >> 2) + ((local_c & 3) != 0) + uVar10;
      pCVar2 = *(CNodeVariable **)(*(int *)param_3 + 0x10);
      pIVar13 = param_3;
      D3DXShader_CNodeVariable_Print(pCVar2);
      uVar10 = ((code)pCVar2)(pIVar13);
      if (((*param_4 <= uVar10) && (local_10[local_c - 1] == '\0')) &&
         (pSVar7 = FindValue(self,local_10,2,0), pSVar7 != (SHandle *)0x0)) {
        pSVar12 = param_2;
        for (iVar6 = 0xb; iVar6 != 0; iVar6 = iVar6 + -1) {
          *(undefined4 *)pSVar12->pad_0x0 = *(undefined4 *)pSVar7->pad_0x0;
          pSVar7 = (SHandle *)(pSVar7->pad_0x0 + 4);
          pSVar12 = (SAssignment *)(pSVar12->pad_0x0 + 4);
        }
        uVar10 = (local_18 - local_c) - 4;
        *(undefined4 *)(GhidraSub(&(param_2), 0x20, 8) + 4) = 0;
        *(undefined4 *)&GhidraSub(&(param_2), 0x28, 8) = 0;
        puVar1 = (uint *)((int)&GhidraSub(&(param_2), 0x28, 8) + 4);
        *puVar1 = *puVar1 & 0xfffffffd;
        *(undefined2 *)(GhidraSub(&(param_2), 0x48, 8) + 10) = 1;
        *(undefined4 *)(GhidraSub(&(param_2), 0x48, 8) + 6) = 0xffff00b3;
        *(undefined8 **)(GhidraSub(&(param_2), 0x0, 8) + 8) = &self->field_0x150;
        *(undefined4 *)(GhidraSub(&(param_2), 0x48, 8) + 0xc) = 0xe000000;
        *(short *)(GhidraSub(&(param_1), 0x28, 8) + 0x14) = *(short *)(GhidraSub(&(param_1), 0x28, 8) + 0x14) + 1;
        lVar11 = D3DXCore_CBuffer_Create((ulong)unaff_EDI,(CBuffer **)unaff_ESI);
        if (lVar11 < 0) goto LAB_1013e968;
        piVar14 = *(int **)((int)&GhidraSub(&(param_2), 0x30, 8) + 4);
        pCVar2 = *(CNodeVariable **)(*piVar14 + 0xc);
        D3DXShader_CNodeVariable_Print(pCVar2);
        puVar8 = (uchar *)((code)pCVar2)(piVar14);
        puVar8[8] = '\0';
        puVar8[9] = '\0';
        puVar8[10] = '\0';
        puVar8[0xb] = '\0';
        puVar8[0] = '\x01';
        puVar8[1] = '\0';
        puVar8[2] = '\0';
        puVar8[3] = '\0';
        puVar8[4] = '\x03';
        puVar8[5] = '\0';
        puVar8[6] = '\0';
        puVar8[7] = '\0';
        uVar3 = *(undefined4 *)((int)&GhidraSub(&(param_1), 0x10, 8) + 4);
        *(undefined4 *)((int)&GhidraSub(&(param_1), 0x10, 8) + 4) = uVar3;
        *(undefined4 *)(puVar8 + 0xc) = uVar3;
        iVar6 = *(int *)((int)&GhidraSub(&(param_1), 0x10, 8) + 4) + 0x20;
        *(int *)((int)&GhidraSub(&(param_1), 0x10, 8) + 4) = iVar6;
        *(int *)((int)&GhidraSub(&(param_2), 0x40, 8) + 4) = iVar6;
        piVar14 = (int *)((int)&GhidraSub(&(param_1), 0x10, 8) + 4);
        *piVar14 = *piVar14 + 4;
        if (uVar10 == 0) goto LAB_1013e968;
        uVar5 = *param_4;
        if ((uVar10 <= uVar10 + uVar5 * 4) && (uVar5 < 0x40000000)) {
          pCVar2 = *(CNodeVariable **)(*(int *)param_3 + 0x10);
          pIVar13 = param_3;
          D3DXShader_CNodeVariable_Print(pCVar2);
          uVar9 = ((code)pCVar2)(pIVar13);
          if (uVar10 + uVar5 * 4 <= uVar9) {
            uVar5 = *param_4;
            pCVar2 = *(CNodeVariable **)(*(int *)param_3 + 0xc);
            pIVar13 = param_3;
            uVar9 = uVar10;
            D3DXShader_CNodeVariable_Print(pCVar2);
            iVar6 = ((code)pCVar2)(pIVar13);
            memcpy(puVar8 + 0x20,(void *)(iVar6 + uVar5 * 4),uVar9);
          }
        }
        *param_4 = (uVar10 >> 2) + ((uVar10 & 3) != 0) + uVar5;
        pCVar2 = *(CNodeVariable **)(*(int *)param_3 + 0x10);
        D3DXShader_CNodeVariable_Print(pCVar2);
        uVar10 = ((code)pCVar2)(param_3);
        if (*param_4 <= uVar10) {
          lVar11 = D3DXShader_FXLJitValidate
                             ((void *)((int)&GhidraSub(&(param_2), 0x38, 8) + 4),(ulong)&GhidraSub(&(param_2), 0x40, 8),
                              unaff_EDI,(ulong **)unaff_ESI);
          if (-1 < lVar11) {
            lVar11 = BuildFXLArguments(self,param_1,param_2,puVar8);
          }
          goto LAB_1013e968;
        }
      }
    }
  }
  lVar11 = -0x7fffbffb;
LAB_1013e968:
  BasePrivate__Delete(local_10);
  return lVar11;
}

// ==========================================================================
// LoadExpressionAssn
// Address: 1013e981   Size: 550 bytes
// Mangled: ?LoadExpressionAssn@CEffect@D3DXEffects@@AAEJPAUSBlock@2@PAUSAssignment@2@PAUID3DXBuffer@@PAK@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_LoadExpressionAssn(struct SBlock
   *,struct SAssignment *,struct ID3DXBuffer *,unsigned long *) */

long __thiscall
D3DXEffects_CEffect_LoadExpressionAssn
          (CEffect *self,SBlock *param_1,SAssignment *param_2,ID3DXBuffer *param_3,ulong *param_4)

{
  int *piVar1;
  CNodeVariable *pCVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  ulong *puVar8;
  ulong uVar9;
  CBuffer **unaff_EDI;
  ID3DXBuffer *pIVar10;
  ulong **ppuVar11;
  uint local_8;
  
  local_8 = 0;
  uVar6 = *param_4;
  if ((uVar6 * 4 + 4 < 4) || (0x3fffffff < uVar6)) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  if ((param_3 != (ID3DXBuffer *)0x0) && (!bVar3)) {
    pCVar2 = *(CNodeVariable **)(*(int *)param_3 + 0x10);
    pIVar10 = param_3;
    D3DXShader_CNodeVariable_Print(pCVar2);
    uVar4 = ((code)pCVar2)(pIVar10);
    if (uVar6 * 4 + 4 <= uVar4) {
      pCVar2 = *(CNodeVariable **)(*(int *)param_3 + 0xc);
      uVar6 = *param_4;
      pIVar10 = param_3;
      D3DXShader_CNodeVariable_Print(pCVar2);
      iVar5 = ((code)pCVar2)(pIVar10);
      local_8 = *(uint *)(iVar5 + uVar6 * 4);
    }
  }
  *param_4 = uVar6 + 1;
  if (param_3 != (ID3DXBuffer *)0x0) {
    pCVar2 = *(CNodeVariable **)(*(int *)param_3 + 0x10);
    pIVar10 = param_3;
    D3DXShader_CNodeVariable_Print(pCVar2);
    uVar6 = ((code)pCVar2)();
    if (*param_4 <= uVar6) {
      lVar7 = D3DXCore_CBuffer_Create((ulong)pIVar10,unaff_EDI);
      if (lVar7 < 0) {
        return lVar7;
      }
      ppuVar11 = *(ulong ***)((int)&GhidraSub(&(param_2), 0x30, 8) + 4);
      pCVar2 = (CNodeVariable *)(*ppuVar11)[3];
      D3DXShader_CNodeVariable_Print(pCVar2);
      puVar8 = (ulong *)((code)pCVar2)();
      puVar8[2] = 0;
      if (local_8 == 0) {
        return lVar7;
      }
      uVar6 = *param_4;
      if ((local_8 <= local_8 + uVar6 * 4) && (uVar6 < 0x40000000)) {
        pCVar2 = *(CNodeVariable **)(*(int *)param_3 + 0x10);
        pIVar10 = param_3;
        D3DXShader_CNodeVariable_Print(pCVar2);
        uVar4 = ((code)pCVar2)(pIVar10);
        if (local_8 + uVar6 * 4 <= uVar4) {
          uVar6 = *param_4;
          pCVar2 = *(CNodeVariable **)(*(int *)param_3 + 0xc);
          pIVar10 = param_3;
          uVar4 = local_8;
          D3DXShader_CNodeVariable_Print(pCVar2);
          iVar5 = ((code)pCVar2)(pIVar10);
          memcpy(puVar8 + 8,(void *)(iVar5 + uVar6 * 4),uVar4);
        }
      }
      *param_4 = (local_8 >> 2) + ((local_8 & 3) != 0) + uVar6;
      pCVar2 = *(CNodeVariable **)(*(int *)param_3 + 0x10);
      D3DXShader_CNodeVariable_Print(pCVar2);
      uVar6 = ((code)pCVar2)();
      if (*param_4 <= uVar6) {
        lVar7 = D3DXShader_FXLJitValidate
                          ((void *)((int)&GhidraSub(&(param_2), 0x38, 8) + 4),(ulong)&GhidraSub(&(param_2), 0x40, 8),
                           (ulong **)param_3,ppuVar11);
        if (lVar7 < 0) {
          return lVar7;
        }
        lVar7 = BuildFXLArguments(self,param_1,param_2,(uchar *)puVar8);
        if (lVar7 < 0) {
          return lVar7;
        }
        uVar9 = _GetTypeRegisterCount((SType **)param_3,(ulong)ppuVar11);
        *puVar8 = uVar9;
        if (uVar9 == 0) {
          uVar9 = 1;
          *puVar8 = 1;
        }
        uVar6 = uVar9 * 4;
        if (uVar6 != 0) {
          uVar6 = uVar6 - 1;
        }
        uVar6 = uVar6 >> 1 | uVar6;
        uVar6 = uVar6 >> 2 | uVar6;
        uVar6 = uVar6 >> 4 | uVar6;
        uVar6 = uVar6 >> 8 | uVar6;
        uVar6 = uVar6 >> 0x10 | uVar6;
        puVar8[1] = uVar6;
        uVar9 = *(ulong *)((int)&GhidraSub(&(param_1), 0x10, 8) + 4);
        *(ulong *)((int)&GhidraSub(&(param_1), 0x10, 8) + 4) = uVar9;
        puVar8[3] = uVar9;
        piVar1 = (int *)((int)&GhidraSub(&(param_1), 0x10, 8) + 4);
        *piVar1 = *piVar1 + uVar6 * 8 + 8;
        *(undefined8 **)(GhidraSub(&(param_2), 0x0, 8) + 8) = &self->field_0x150;
        return lVar7;
      }
    }
  }
  return -0x7fffbffb;
}

// ==========================================================================
// ValidateString
// Address: 1013ebad   Size: 79 bytes
// Mangled: ?ValidateString@CEffect@D3DXEffects@@AAEJK@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_ValidateString(unsigned long) */

long __thiscall D3DXEffects_CEffect_ValidateString(CEffect *self,ulong param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = *(int *)&self->field_0x20;
  uVar4 = *(int *)((int)&self->field_0x18 + 4) + iVar1;
  uVar2 = param_1 + 4 + iVar1;
  uVar3 = -(uint)(uVar4 < uVar2) & 0x80004005;
  if ((uVar2 <= uVar4) && (*(int *)(iVar1 + param_1) != 0)) {
    uVar2 = *(int *)(iVar1 + param_1) + iVar1 + param_1 + 4;
    uVar3 = -(uint)(uVar4 < uVar2) & 0x80004005;
    if ((uVar2 <= uVar4) && (*(char *)(uVar2 - 1) != '\0')) {
      uVar3 = 0x80004005;
    }
  }
  return uVar3;
}

// ==========================================================================
// ValidateId
// Address: 1013ec02   Size: 125 bytes
// Mangled: ?ValidateId@CEffect@D3DXEffects@@AAEJK@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_ValidateId(unsigned long) */

long __thiscall D3DXEffects_CEffect_ValidateId(CEffect *self,ulong param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  
  if ((param_1 & 0xfffffffc) == param_1) {
    iVar2 = *(int *)&self->field_0x20;
    pcVar3 = (char *)(*(int *)((int)&self->field_0x18 + 4) + iVar2);
    pcVar5 = (char *)(param_1 + 4 + iVar2);
    uVar4 = -(uint)(pcVar3 < pcVar5) & 0x80004005;
    if (pcVar5 <= pcVar3) {
      if (*(uint *)(iVar2 + param_1) < 2) {
LAB_1013ec71:
        uVar4 = 0x80004005;
      }
      else {
        uVar4 = ValidateString(self,param_1);
        if (-1 < (int)uVar4) {
          for (; cVar1 = *pcVar5, cVar1 != '\0'; pcVar5 = pcVar5 + 1) {
            if ((((cVar1 == '.') || (cVar1 == '@')) || (cVar1 == '[')) || (cVar1 == ']'))
            goto LAB_1013ec71;
          }
        }
      }
    }
  }
  else {
    uVar4 = 0x80004005;
  }
  return uVar4;
}

// ==========================================================================
// ValidateTypeAndData
// Address: 1013ec85   Size: 1682 bytes
// Mangled: ?ValidateTypeAndData@CEffect@D3DXEffects@@AAEJPAPAUSType@2@PAPAEK@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_ValidateTypeAndData(struct SType *
   *,unsigned char * *,unsigned long) */

long __thiscall
D3DXEffects_CEffect_ValidateTypeAndData
          (CEffect *self,SType **param_1,uchar **param_2,ulong param_3)

{
  short *psVar1;
  int *piVar2;
  SType *pSVar3;
  ushort uVar4;
  int iVar5;
  SType *pSVar6;
  int iVar7;
  uint uVar8;
  SHandle *pSVar9;
  long lVar10;
  uchar *puVar11;
  int iVar12;
  uint *puVar13;
  int iVar14;
  undefined4 *puVar15;
  uint uVar16;
  uchar *puVar17;
  ushort *puVar18;
  int *piVar19;
  uint *puVar20;
  CD3DXNEW *unaff_ESI;
  uint uVar21;
  SHandle *pSVar22;
  uint unaff_EDI;
  SType *pSVar23;
  SBlock *pSVar24;
  SArgument *this_00;
  longlong lVar25;
  uint local_44;
  uint local_40;
  uint local_3c;
  ushort *local_38;
  uint local_24;
  uint local_20;
  
  iVar14 = *(int *)&self->field_0x20;
  iVar5 = *(int *)((int)&self->field_0x18 + 4);
  pSVar3 = (SType *)(iVar5 + iVar14);
  pSVar6 = *param_1;
  if (pSVar6 + 0x14 <= pSVar3) {
    iVar7 = *(int *)pSVar6;
    iVar12 = *(int *)(pSVar6 + 4);
    uVar16 = *(uint *)(pSVar6 + 0x10);
    lVar10 = ValidateId(self,*(ulong *)(pSVar6 + 8));
    if (lVar10 < 0) {
      return lVar10;
    }
    lVar10 = ValidateString(self,*(ulong *)(*param_1 + 0xc));
    if (lVar10 < 0) {
      return lVar10;
    }
    if (uVar16 == 0) {
      uVar16 = 1;
    }
    if ((((iVar12 == 0) || (iVar12 == 1)) || (iVar12 == 2)) || (iVar12 == 3)) {
      if (((iVar7 == 1) || (iVar7 == 2)) || (iVar7 == 3)) {
        pSVar6 = *param_1;
        pSVar3 = pSVar6 + 0x1c;
        if ((SType *)(iVar14 + iVar5) < pSVar3) {
          return -(uint)((SType *)(iVar14 + iVar5) < pSVar3) & 0x80004005;
        }
        if ((int)((ulonglong)*(uint *)(pSVar6 + 0x14) * (ulonglong)*(uint *)(pSVar6 + 0x18) >> 0x20)
            == 0) {
          lVar25 = __allmul(uVar16,0,(uint)((ulonglong)*(uint *)(pSVar6 + 0x14) *
                                           (ulonglong)*(uint *)(pSVar6 + 0x18)),0);
          if ((int)((ulonglong)lVar25 >> 0x20) == 0) {
            uVar16 = -(uint)((SType *)(iVar5 + iVar14) < pSVar6 + (int)lVar25) & 0x80004005;
            if ((SType *)(iVar5 + iVar14) < pSVar6 + (int)lVar25) {
              return uVar16;
            }
            *param_2 = *param_2 + (int)lVar25;
            *param_1 = pSVar3;
            return uVar16;
          }
        }
        return -0x7fffbffb;
      }
    }
    else if (iVar12 == 4) {
      uVar21 = 0;
      switch(iVar7) {
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 0xf:
      case 0x10:
        puVar20 = (uint *)(*(int *)((int)&self->field_0x18 + 4) + *(int *)&self->field_0x20);
        puVar13 = (uint *)*param_2;
        uVar21 = -(uint)(puVar20 < puVar13 + uVar16) & 0x80004005;
        if (puVar20 < puVar13 + uVar16) {
          return uVar21;
        }
        local_40 = 0;
        if (uVar16 != 0) {
          do {
            uVar8 = *puVar13;
            if (*(uint *)((int)&self->field_0x10 + 4) <= uVar8) {
              return -0x7fffbffb;
            }
            if (uVar8 == 0) {
              return -0x7fffbffb;
            }
            iVar14 = uVar8 * 0x18;
            if (*(int *)(iVar14 + *(int *)&self->field_0x18) != 0x7fffffff) {
              return -0x7fffbffb;
            }
            *(int *)(iVar14 + *(int *)&self->field_0x18) = iVar7;
            if ((iVar7 == 0x10) || (iVar7 == 0xf)) {
              uVar4 = *(ushort *)((int)&self->field_0x48 + 4);
              pSVar9 = *(SHandle **)(*(int *)&self->field_0xd0 + param_3 * 4);
              if (*(uint *)&self->field_0x50 <= (uint)uVar4) {
                return -0x7fffbffb;
              }
              *(ushort *)(*(int *)&self->field_0x18 + 0x10 + iVar14) = uVar4;
              *(short *)(pSVar9[1].pad_0x10 + 0xe) = *(short *)(pSVar9[1].pad_0x10 + 0xe) + 1;
              psVar1 = (short *)((int)&self->field_0x48 + 4);
              *psVar1 = *psVar1 + 1;
              pSVar24 = (SBlock *)
                        (*(int *)&self->field_0x48 + -0x6c +
                        ((uint)*(ushort *)(pSVar9[1].pad_0x10 + 0xc) +
                        (uint)*(ushort *)(pSVar9[1].pad_0x10 + 0xe)) * 0x6c);
              *(short *)((int)&pSVar24->field_0x40 + 4) = (short)param_3;
              if (*(short *)&pSVar24->field_0x40 != 0) {
                return -0x7fffbffb;
              }
              lVar10 = SBlock__ResizeAssignments(pSVar24,1);
              if (lVar10 < 0) {
                return lVar10;
              }
              if (iVar7 == 0x10) {
                *(undefined2 *)&pSVar24->field_0x20 = 0;
                puVar13 = (uint *)((int)&pSVar24->field_0x8 + 4);
                *puVar13 = *puVar13 | 0x40;
                *(undefined2 *)(*(int *)(pSVar24->pad_0x0 + 4) + 0x4e) = 0x92;
                *(undefined4 *)(*(int *)(pSVar24->pad_0x0 + 4) + 0x54) = 0xa000000;
              }
              else {
                puVar13 = (uint *)((int)&pSVar24->field_0x8 + 4);
                *puVar13 = *puVar13 | 0x40;
                *(undefined2 *)((int)&pSVar24->field_0x20 + 2) = 0;
                *(undefined2 *)(*(int *)(pSVar24->pad_0x0 + 4) + 0x4e) = 0x93;
                *(undefined4 *)(*(int *)(pSVar24->pad_0x0 + 4) + 0x54) = 0xb000000;
              }
              *(undefined2 *)(*(int *)(pSVar24->pad_0x0 + 4) + 0x50) = 0xffff;
              *(undefined2 *)(*(int *)(pSVar24->pad_0x0 + 4) + 0x52) = 1;
              *(undefined8 **)(*(int *)(pSVar24->pad_0x0 + 4) + 8) = &self->field_0x150;
              puVar13 = (uint *)(*(int *)(pSVar24->pad_0x0 + 4) + 0x2c);
              *puVar13 = *puVar13 | 1;
              *(undefined4 *)(*(int *)(pSVar24->pad_0x0 + 4) + 0x38) = 0;
              pSVar22 = pSVar9;
              puVar15 = *(undefined4 **)(pSVar24->pad_0x0 + 4);
              for (iVar14 = 0xb; iVar14 != 0; iVar14 = iVar14 + -1) {
                *puVar15 = *(undefined4 *)pSVar22->pad_0x0;
                pSVar22 = (SHandle *)(pSVar22->pad_0x0 + 4);
                puVar15 = puVar15 + 1;
              }
              this_00 = (SArgument *)0x0;
              *(undefined4 *)(*(int *)(pSVar24->pad_0x0 + 4) + 0x24) = 0;
              *(undefined4 *)(*(int *)(pSVar24->pad_0x0 + 4) + 0x28) = 0;
              *(uint *)(*(int *)(pSVar24->pad_0x0 + 4) + 0x20) = local_40 << 2;
              uVar21 = 0xffffffff;
              if (*(int *)(*param_1 + 0x10) != 0) {
                uVar21 = local_40;
              }
              *(uint *)(*(int *)(pSVar24->pad_0x0 + 4) + 0xc) = uVar21;
              *(undefined4 *)(*(int *)(pSVar24->pad_0x0 + 4) + 0x10) = 4;
              puVar15 = operator_new(unaff_EDI,unaff_ESI);
              if (puVar15 != (undefined4 *)0x0) {
                this_00 = (SArgument *)(puVar15 + 1);
                *puVar15 = 1;
                SArgument__SArgument(this_00);
              }
              *(SArgument **)(*(int *)(pSVar24->pad_0x0 + 4) + 0x30) = this_00;
              if (this_00 == (SArgument *)0x0) {
                return -0x7ff8fff2;
              }
              *(undefined2 *)(*(int *)(pSVar24->pad_0x0 + 4) + 0x4c) = 1;
              *(undefined2 *)(*(int *)(pSVar24->pad_0x0 + 4) + 0x4a) =
                   *(undefined2 *)(*(int *)(pSVar24->pad_0x0 + 4) + 0x4c);
              uVar21 = InsertArgument(self,pSVar24,*(SAssignment **)(pSVar24->pad_0x0 + 4),0,pSVar9,
                                      (_D3DXSHADER_CONSTANTINFO *)0x0);
              if ((int)uVar21 < 0) {
                return uVar21;
              }
            }
            local_40 = local_40 + 1;
            *param_2 = *param_2 + 4;
            puVar13 = (uint *)*param_2;
          } while (local_40 < uVar16);
        }
LAB_1013f277:
        *param_1 = *param_1 + 0x14;
        return uVar21;
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
      case 0xe:
        iVar14 = *(int *)(*(int *)&self->field_0xd0 + param_3 * 4);
        if (*(short *)(iVar14 + 0x4e) == 0) {
          *(short *)(iVar14 + 0x4e) = (short)uVar16;
          psVar1 = (short *)((int)&self->field_0x48 + 4);
          *psVar1 = *psVar1 + (short)uVar16;
          local_20 = 0;
          if (uVar16 != 0) {
            do {
              puVar17 = *param_2 + 4;
              pSVar24 = (SBlock *)
                        ((*(ushort *)(iVar14 + 0x4c) + local_20) * 0x6c + *(int *)&self->field_0x48)
              ;
              *(short *)((int)&pSVar24->field_0x40 + 4) = (short)param_3;
              puVar11 = (uchar *)(*(int *)&self->field_0x20 + *(int *)((int)&self->field_0x18 + 4));
              if (puVar11 < puVar17) {
                return -(uint)(puVar11 < puVar17) & 0x80004005;
              }
              piVar19 = (int *)*param_2;
              *param_2 = puVar17;
              iVar5 = *piVar19;
              lVar10 = SBlock__ResizeAssignments(pSVar24,(ushort)iVar5);
              if (lVar10 < 0) {
                return -0x7ff8fff2;
              }
              puVar18 = (ushort *)(*(int *)((int)&self->field_0x18 + 4) + *(int *)&self->field_0x20)
              ;
              local_38 = (ushort *)*param_2;
              uVar21 = -(uint)(puVar18 < local_38 + iVar5 * 8) & 0x80004005;
              if (puVar18 < local_38 + iVar5 * 8) {
                return uVar21;
              }
              local_24 = 0;
              if (*(short *)(pSVar24->pad_0x28 + 0x16) != 0) {
                local_3c = 0;
                do {
                  piVar19 = (int *)(*(int *)(pSVar24->pad_0x0 + 4) + local_3c);
                  piVar19[0xb] = piVar19[0xb] & 0xfffffffd;
                  piVar19[2] = (int)&self->field_0x150;
                  uVar4 = *local_38;
                  iVar12 = (uint)uVar4 * 0x20;
                  *(ushort *)((int)piVar19 + 0x4e) = uVar4;
                  uVar8 = ((GhidraExtAny *)&DAT_10007f00)[(uint)uVar4 * 8];
                  piVar19[0x15] = uVar8;
                  *(undefined2 *)(piVar19 + 0x14) = 0xffff;
                  iVar5 = *(int *)(local_38 + 4);
                  piVar19[7] = iVar5;
                  iVar7 = *(int *)(local_38 + 6);
                  piVar19[8] = iVar7;
                  local_38 = local_38 + 8;
                  *param_2 = (uchar *)local_38;
                  piVar19[6] = 0;
                  piVar19[1] = *(int *)&self->field_0x20 + iVar5;
                  *piVar19 = *(int *)&self->field_0x20 + iVar7;
                  if (0xb5 < uVar4) {
                    return -0x7fffbffb;
                  }
                  if (uVar8 == 0x9000000) {
                    *(undefined4 *)
                     (*(int *)(iVar7 + *(int *)&self->field_0x20) * 0x18 + *(int *)&self->field_0x18
                     ) = *(undefined4 *)(&DAT_10007eec + iVar12);
                  }
                  else {
                    if ((uVar8 & 0xff000000) != 0x3000000) {
                      return -0x7fffbffb;
                    }
                    iVar5 = *(int *)(&DAT_10007eec + iVar12);
                    if (((iVar5 != 1) && (iVar5 != 2)) && ((iVar5 != 3 && (iVar5 != 0xf20000)))) {
                      return -0x7fffbffb;
                    }
                    iVar5 = *(int *)(&DAT_10007ef4 + iVar12);
                    iVar7 = *(int *)(&DAT_10007ef8 + iVar12);
                    iVar12 = *(int *)((int)&pSVar24->field_0x10 + 4);
                    *(int *)((int)&pSVar24->field_0x10 + 4) = iVar12;
                    piVar19[0x11] = iVar12;
                    piVar2 = (int *)((int)&pSVar24->field_0x10 + 4);
                    *piVar2 = *piVar2 + iVar5 * iVar7 * 4;
                    piVar19[0xb] = piVar19[0xb] & 0xfffffffd;
                    piVar19[2] = (int)&self->field_0x150;
                  }
                  local_24 = local_24 + 1;
                  local_3c = local_3c + 0x6c;
                } while (local_24 < *(ushort *)(pSVar24->pad_0x28 + 0x16));
              }
              local_20 = local_20 + 1;
            } while (local_20 < uVar16);
          }
          goto LAB_1013f277;
        }
      }
    }
    else if ((iVar12 == 5) && (iVar7 == 0)) {
      pSVar23 = *param_1 + 0x18;
      uVar21 = -(uint)(pSVar3 < pSVar23) & 0x80004005;
      if (pSVar3 < pSVar23) {
        return uVar21;
      }
      *param_1 = pSVar23;
      uVar8 = *(uint *)(pSVar6 + 0x14);
      local_44 = 0;
      if (uVar16 == 0) {
        return uVar21;
      }
      do {
        local_3c = 0;
        *param_1 = pSVar23;
        if (uVar8 != 0) {
          do {
            uVar21 = ValidateTypeAndData(self,param_1,param_2,param_3);
            if ((int)uVar21 < 0) {
              return uVar21;
            }
            local_3c = local_3c + 1;
          } while (local_3c < uVar8);
        }
        local_44 = local_44 + 1;
      } while (local_44 < uVar16);
      return uVar21;
    }
  }
  return -0x7fffbffb;
}

// ==========================================================================
// ValidateTypeAndDataOffsets
// Address: 1013f334   Size: 94 bytes
// Mangled: ?ValidateTypeAndDataOffsets@CEffect@D3DXEffects@@AAEJKK@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_ValidateTypeAndDataOffsets(unsigned long,unsigned
   long) */

long D3DXEffects_CEffect_ValidateTypeAndDataOffsets(CEffect *self,ulong param_1,ulong param_2)

{
  uint uVar1;
  int iVar2;
  int iStack_c;
  
  uVar1 = *(uint *)((int)&self->field_0x18 + 4);
  if ((uVar1 <= param_1) || (uVar1 <= param_2)) {
    return -0x7fffbffb;
  }
  iStack_c = 0;
  iVar2 = *(int *)(*(int *)&self->field_0x20 + 4 + param_1);
  if ((((iVar2 == 0) || (iVar2 == 1)) || (iVar2 == 2)) || (iVar2 == 3)) {
    iStack_c = 0x1c;
  }
  else if (iVar2 == 4) {
    iStack_c = 0x14;
  }
  else if (iVar2 == 5) {
    iStack_c = 0x18;
  }
  return -(uint)(uVar1 < iStack_c + param_1) & 0x80004005;
}

// ==========================================================================
// InsertArgument
// Address: 1013f398   Size: 199 bytes
// Mangled: ?InsertArgument@CEffect@D3DXEffects@@AAEJPAUSBlock@2@PAUSAssignment@2@IPAUSHandle@2@PAU_D3DXSHADER_CONSTANTINFO@@@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_InsertArgument(struct SBlock *,struct
   SAssignment *,unsigned int,struct SHandle *,struct
   _D3DXSHADER_CONSTANTINFO *) */

long __thiscall
D3DXEffects_CEffect_InsertArgument
          (CEffect *self,SBlock *param_1,SAssignment *param_2,uint param_3,SHandle *param_4,
          _D3DXSHADER_CONSTANTINFO *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)(param_3 * 0x18 + *(int *)&GhidraSub(&(param_2), 0x30, 8));
  *puVar3 = 0;
  puVar3[2] = param_5;
  puVar3[1] = param_4;
  *(short *)(puVar3 + 3) = (short)(((int)param_1 - *(int *)&self->field_0x48) / 0x6c);
  *(short *)((int)puVar3 + 0xe) = (short)(((int)param_2 - *(int *)(GhidraSub(&(param_1), 0x0, 8) + 4)) / 0x6c);
  iVar1 = *(int *)(*(int *)&self->field_0xd0 + *(int *)(param_4->pad_0x10 + 8) * 4);
  iVar2 = *(int *)(iVar1 + 0x3c);
  if (iVar2 == 0) {
    *(undefined4 **)(iVar1 + 0x3c) = puVar3;
  }
  else {
    puVar3[4] = *(undefined4 *)(iVar2 + 0x10);
    puVar3[5] = *(undefined4 *)
                 (*(int *)(*(int *)&self->field_0xd0 + *(int *)(param_4->pad_0x10 + 8) * 4) + 0x3c);
    *(undefined4 **)
     (*(int *)(*(int *)(*(int *)(*(int *)&self->field_0xd0 + *(int *)(param_4->pad_0x10 + 8) * 4) +
                       0x3c) + 0x10) + 0x14) = puVar3;
    *(undefined4 **)
     (*(int *)(*(int *)(*(int *)&self->field_0xd0 + *(int *)(param_4->pad_0x10 + 8) * 4) + 0x3c) +
     0x10) = puVar3;
  }
  if (((*(uint *)((int)&self->field_0x130 + 4) & 0x200) == 0) &&
     (*(int *)((int)&self->field_0xd0 + 4) != 0)) {
    DeleteDependencyCache(self);
  }
  return 0;
}

// ==========================================================================
// RebuildShaderBlock<0>
// Address: 1013f52c   Size: 4469 bytes
// Mangled: ??$RebuildShaderBlock@$0A@@CEffect@D3DXEffects@@AAEJPAUSBlock@1@@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_RebuildShaderBlock_0(struct SBlock
   *) */

long __thiscall D3DXEffects_CEffect_RebuildShaderBlock_0(CEffect *self,SBlock *param_1)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  CNodeVariable *pCVar3;
  undefined4 uVar4;
  CEffect *pCVar5;
  short sVar6;
  ushort uVar7;
  undefined2 uVar8;
  ulong *puVar9;
  long lVar10;
  void *pvVar11;
  uint *puVar12;
  int iVar13;
  undefined4 *puVar14;
  SAssignment *pSVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  SArgument *pSVar18;
  ulong uVar19;
  undefined2 uVar20;
  uint uVar21;
  int iVar22;
  short *psVar23;
  uint extraout_ECX;
  uint extraout_ECX_00;
  ushort uVar24;
  uint uVar25;
  undefined4 extraout_EDX;
  CD3DXNEW *unaff_ESI;
  CD3DXVariable *pCVar26;
  _D3DXSHADER_CONSTANTINFO *p_Var27;
  SReference *pSVar28;
  SAssignment **unaff_EDI;
  uint uVar29;
  SAssignment *pSVar30;
  _D3DXSHADER_CONSTANTTABLE **pp_Var31;
  SAssignment **ppSVar32;
  ushort *puVar33;
  SAssignment **ppSVar34;
  CD3DXVariable **ppCVar35;
  int *piVar36;
  CD3DXVariable **ppCVar37;
  ushort local_98 [2];
  SAssignment *local_94;
  CD3DXVariable *local_90;
  SAssignment *local_8c;
  SAssignment *local_88;
  _D3DXSHADER_CONSTANTTABLE *local_84;
  void *local_80;
  SArgument *local_7c;
  ushort local_78 [2];
  SAssignment *local_74;
  SAssignment *local_70;
  SBlock *local_6c;
  char local_65;
  CD3DXVariable *local_64;
  SAssignment *local_60;
  CEffect *local_5c;
  CD3DXVariable *local_58;
  int local_54;
  SAssignment *local_50;
  CD3DXVariable *local_4c;
  CD3DXVariable *local_48;
  SAssignment *local_44;
  SReference *local_40;
  uint local_3c;
  SAssignment *local_38;
  SAssignment *local_34;
  SAssignment *local_30;
  undefined4 uStack_2c;
  uint local_28;
  undefined1 *local_24;
  ushort local_20 [2];
  SAssignment *local_1c;
  SAssignment *local_18;
  SAssignment *local_14;
  undefined8 local_10;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_20 + 0xe);
  local_80 = (void *)0x0;
  local_3c = 0;
  iVar13 = *(int *)(GhidraSub(&(param_1), 0x0, 8) + 4);
  local_88 = (SAssignment *)0x0;
  local_90 = (CD3DXVariable *)0x0;
  local_4c = (CD3DXVariable *)0x0;
  local_6c = param_1;
  iVar22 = *(int *)(*(int *)&self->field_0xd0 + *(int *)(iVar13 + 0x18) * 4);
  if (*(int *)(iVar22 + 0x48) == 0) {
    iVar13 = *(int *)(*(int *)(iVar13 + 0x20) + *(int *)(iVar22 + 0x38) + *(int *)&self->field_0x20)
    ;
  }
  else {
    iVar13 = *(int *)(*(int *)(*(int *)(iVar22 + 0x48) + 8) +
                     *(int *)(*(int *)(iVar13 + 0x20) + *(int *)(iVar22 + 0x38) +
                             *(int *)(*(int *)((int)&self->field_0x50 + 4) + 0x10)) * 4);
  }
  local_40 = (SReference *)(iVar13 * 0x18 + *(int *)&self->field_0x18);
  puVar12 = (uint *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4);
  *puVar12 = *puVar12 & 0xfffffffe;
  local_5c = self;
  if (*(int *)(GhidraSub(&(local_40), 0x0, 8) + 4) == 0) {
    *(undefined4 *)((int)&GhidraSub(&(local_40), 0x8, 8) + 4) = 0;
LAB_1013f5d4:
    *(undefined4 *)&GhidraSub(&(param_1), 0x10, 8) = 0;
    local_58 = (CD3DXVariable *)0x1;
    if (1 < *(ushort *)(GhidraSub(&(param_1), 0x28, 8) + 0x16)) {
      local_44 = (SAssignment *)0x6c;
      do {
        pSVar30 = (SAssignment *)((int)GhidraSub(&(local_44), 0x0, 8) + *(int *)(GhidraSub(&(param_1), 0x0, 8) + 4));
        local_14 = pSVar30;
        if ((*(short *)(pSVar30->pad_0x48 + 6) == 0xb4) ||
           (*(short *)(pSVar30->pad_0x48 + 6) == 0xb5)) {
          piVar36 = *(int **)((int)&pSVar30->field_0x30 + 4);
          if (piVar36 != (int *)0x0) {
            pCVar3 = *(CNodeVariable **)(*piVar36 + 8);
            D3DXShader_CNodeVariable_Print(pCVar3);
            ((code)pCVar3)(piVar36);
            *(undefined4 *)((int)&pSVar30->field_0x30 + 4) = 0;
          }
          param_1 = local_6c;
          pSVar15 = (SAssignment *)(pSVar30->pad_0x48 + 2);
          local_50 = (SAssignment *)0x0;
          local_74 = pSVar15;
          if (*(short *)pSVar15->pad_0x0 != 0) {
            do {
              local_3c = RemoveArgument(local_5c,(SBlock *)local_50,pSVar30,(uint)local_50);
              if ((int)local_3c < 0) goto LAB_10140638;
              local_50 = (SAssignment *)(local_50->pad_0x0 + 1);
              pSVar15 = local_74;
              pSVar30 = local_14;
            } while (local_50 < (SAssignment *)(uint)*(ushort *)local_74->pad_0x0);
            goto LAB_1013f697;
          }
        }
        else {
          pSVar15 = (SAssignment *)(pSVar30->pad_0x48 + 2);
          if (*(short *)pSVar15->pad_0x0 != 0) {
            local_3c = RemoveArgument(local_5c,(SBlock *)local_5c,pSVar30,0);
            if ((int)local_3c < 0) goto LAB_10140638;
LAB_1013f697:
          }
        }
        *(undefined2 *)pSVar15->pad_0x0 = 0;
        local_44 = (SAssignment *)((int)local_44[1].pad_0x0 + 4);
        local_58 = (CD3DXVariable *)(GhidraSub(&(local_58), 0x0, 8) + 1);
      } while (local_58 < (CD3DXVariable *)(uint)*(ushort *)(GhidraSub(&(param_1), 0x28, 8) + 0x16));
    }
    *(undefined2 *)(GhidraSub(&(param_1), 0x28, 8) + 0x16) = 1;
    *(undefined2 *)(GhidraSub(&(param_1), 0x28, 8) + 0x14) = 0;
    *(undefined2 *)&GhidraSub(&(param_1), 0x20, 8) = 0;
    *(undefined4 *)((int)&GhidraSub(&(param_1), 0x20, 8) + 4) = 0;
    *(undefined4 *)GhidraSub(&(param_1), 0x28, 8) = 0;
    local_38 = (SAssignment *)0x0;
    local_34 = (SAssignment *)0x0;
    local_30 = (SAssignment *)0x0;
    uStack_2c = 0;
    puVar12 = (uint *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4);
    *puVar12 = *puVar12 | 4;
    pSVar28 = local_40;
    if ((local_40[1].pad_0x0[4] & 1) != 0) {
      local_48 = (CD3DXVariable *)0x1;
      local_64 = (CD3DXVariable *)0x0;
      local_58 = (CD3DXVariable *)0x0;
      local_54 = 1;
      local_70 = (SAssignment *)0x0;
      local_44 = (SAssignment *)0x0;
      pp_Var31 = (_D3DXSHADER_CONSTANTTABLE **)((int)&GhidraSub(&(local_40), 0x8, 8) + 4);
      pSVar30 = *(SAssignment **)&GhidraSub(&(local_40), 0x8, 8);
      local_74 = pSVar30;
      if (*(int *)(GhidraSub(&(local_40), 0x0, 8) + 4) == 0) {
        *pp_Var31 = (_D3DXSHADER_CONSTANTTABLE *)0x0;
        iVar13 = 0;
        uVar21 = 0;
        do {
          GhidraSub(&(param_1), 0x28, 8)[iVar13 + 0xc] = 0;
          *(undefined2 *)(GhidraSub(&(param_1), 0x28, 8) + (uVar21 - 4)) = 0;
          iVar13 = iVar13 + 1;
          *(undefined2 *)((int)&local_10 + uVar21) = 0;
          uVar21 = uVar21 + 2;
        } while (uVar21 < 8);
        local_54 = 0;
      }
      else {
        puVar12 = &local_28;
        ppSVar34 = &local_18;
        puVar33 = local_20;
        ppSVar32 = &local_50;
        pCVar3 = *(CNodeVariable **)(*(int *)pSVar30->pad_0x0 + 0xc);
        D3DXShader_CNodeVariable_Print(pCVar3);
        puVar9 = (ulong *)((code)pCVar3)(pSVar30);
        pCVar5 = local_5c;
        lVar10 = GetShaderConstantTable
                           (local_5c,puVar9,pp_Var31,(ulong *)ppSVar32,puVar33,(ushort *)ppSVar34,
                            (ushort *)puVar12);
        pSVar28 = local_40;
        if (lVar10 < 0) goto LAB_10140638;
        if (((*(uint *)((int)&pCVar5->field_0x20 + 4) & 0x800) != 0) &&
           (*(int *)((int)&GhidraSub(&(local_40), 0x8, 8) + 4) != 0)) {
          lVar10 = D3DXCore_CBuffer_Create((ulong)unaff_EDI,(CBuffer **)unaff_ESI);
          if (lVar10 < 0) {
            local_90 = local_4c;
            goto LAB_1014063b;
          }
          local_90 = local_4c;
          pCVar3 = *(CNodeVariable **)(*(int *)GhidraSub(&(local_4c), 0x0, 8) + 0xc);
          pCVar26 = local_4c;
          D3DXShader_CNodeVariable_Print(pCVar3);
          pvVar11 = (void *)((code)pCVar3)(pCVar26);
          pSVar28 = local_40;
          memcpy(pvVar11,*(void **)((int)&GhidraSub(&(local_40), 0x8, 8) + 4),(size_t)local_50);
          *(void **)((int)&pSVar28->field_0x8 + 4) = pvVar11;
        }
        uVar21 = local_28;
        *(undefined1 **)GhidraSub(&(param_1), 0x28, 8) = local_24;
        ppCVar37 = &local_4c;
        ppCVar35 = &local_58;
        *(uint *)((int)&GhidraSub(&(param_1), 0x20, 8) + 4) = local_28;
        pCVar3 = *(CNodeVariable **)(*(int *)local_74->pad_0x0 + 0xc);
        pSVar30 = local_74;
        D3DXShader_CNodeVariable_Print(pCVar3);
        puVar12 = (uint *)((code)pCVar3)(pSVar30);
        iVar13 = _D3DXFindShaderComment_16(puVar12,0x53455250,(int *)ppCVar35,(int *)ppCVar37);
        pCVar26 = local_58;
        if (iVar13 < 0) goto LAB_10140690;
        local_64 = local_58;
        if (iVar13 == 0) {
          local_48 = (CD3DXVariable *)0x2;
          iVar13 = _D3DXFindShaderComment_16
                             ((uint *)local_58,0x49535250,(int *)&local_44,(int *)&local_84);
          if ((iVar13 < 0) ||
             (local_3c = GetShaderConstantTable
                                   (local_5c,(ulong *)pCVar26,&local_84,(ulong *)0x0,local_98,
                                    local_78,(ushort *)&local_10), (int)local_3c < 0))
          goto LAB_10140690;
          uVar21 = 0;
          local_70 = local_44;
          do {
            *(short *)((int)&local_10 + uVar21 * 2) =
                 *(short *)((int)GhidraSub(&(local_44), 0x0, 8) + (uVar21 + 3) * 4) +
                 *(short *)((int)GhidraSub(&(local_44), 0x0, 8) + uVar21 * 4);
            uVar21 = uVar21 + 1;
          } while (uVar21 < 3);
          local_10 = local_10 & 0xffffffffffff;
          uVar21 = local_28;
        }
        else {
          local_10 = 0;
          local_3c = 0;
        }
        uVar25 = 0;
        do {
          while( true ) {
            uVar7 = local_20[uVar25 + 4];
            if ((uVar7 == 0) && (local_20[uVar25 - 4] == local_20[uVar25])) {
              local_65 = '\x01';
            }
            else {
              local_65 = '\0';
            }
            GhidraSub(&(param_1), 0x28, 8)[uVar25 + 0xc] = local_65;
            uVar24 = local_20[uVar25];
            if (uVar25 != 0) break;
            if (uVar24 != 0) {
              local_74 = (SAssignment *)0x0;
              if ((uVar21 & 0xffff) != (uint)uVar24 + (uint)uVar7) {
                local_54 = 0;
              }
            }
            uVar25 = 1;
          }
          if ((uVar24 != 0) && (local_65 == '\0')) {
            local_54 = 0;
          }
          uVar25 = uVar25 + 1;
        } while (uVar25 < 4);
      }
      uVar21 = local_54 * 2;
      local_54 = *(int *)((int)&GhidraSub(&(local_40), 0x8, 8) + 4);
      uVar21 = (*(uint *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4) ^ uVar21) & 0xfffffff5 ^ uVar21 & 0xfffffff7
      ;
      *(uint *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4) = uVar21;
      *(undefined2 *)((int)&param_1[1].field_0x8 + 6) = 1;
      *(undefined2 *)((int)&param_1[1].field_0x10 + 6) = 1;
      *(undefined2 *)((int)&param_1[1].field_0x18 + 4) = 1;
      *(undefined2 *)((int)&param_1[1].field_0x20 + 2) = 1;
      *(undefined2 *)((int)&param_1[1].field_0x8 + 4) = 1;
      *(undefined2 *)((int)&param_1[1].field_0x10 + 4) = 1;
      *(undefined2 *)((int)&param_1[1].field_0x18 + 2) = 1;
      *(undefined2 *)&param_1[1].field_0x20 = 1;
      sVar6 = *(short *)((int)&GhidraSub(&(param_1), 0x20, 8) + 4);
      local_60 = local_18;
      if (sVar6 == 0) {
        sVar6 = 0;
        *(undefined2 *)&param_1[1].field_0x10 = 0;
      }
      else {
        sVar6 = sVar6 - (short)local_18;
        *(short *)&param_1[1].field_0x10 = (short)local_18;
      }
      *(short *)((int)&param_1[1].field_0x10 + 2) = sVar6;
      *(undefined2 *)&param_1[1].field_0x18 = *(undefined2 *)GhidraSub(&(param_1), 0x28, 8);
      *(undefined2 *)((int)&param_1[1].field_0x18 + 6) =
           *(undefined2 *)((int)&GhidraSub(&(param_1), 0x20, 8) + 6);
      pSVar28 = local_40;
      if (*(int *)((int)&GhidraSub(&(local_40), 0x8, 8) + 4) != 0) {
        uVar7 = *(ushort *)&GhidraSub(&(param_1), 0x40, 8);
        *(uint *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4) = uVar21 | 0x10;
        pvVar11 = (void *)(*(int *)(local_54 + 0xc) + (int)local_48);
        if ((void *)(uint)uVar7 < pvVar11) {
          puVar14 = operator_new((uint)unaff_EDI,unaff_ESI);
          if (puVar14 != (undefined4 *)0x0) {
            pSVar30 = (SAssignment *)(puVar14 + 1);
            *puVar14 = pvVar11;
            local_88 = pSVar30;
            _vector_constructor_iterator_
                      (pvVar11,0x10139d10,(uint)unaff_EDI,(_func_void_ptr_void_ptr *)unaff_ESI);
            local_44 = pSVar30;
            if (pSVar30 != (SAssignment *)0x0) {
              lVar10 = ValidateHandleArray_SAssignment(unaff_EDI,(ulong)unaff_ESI);
              param_1 = local_6c;
              if (lVar10 < 0) {
                local_88 = local_44;
                goto LAB_10140638;
              }
              uVar7 = *(ushort *)(*(int *)(local_6c->pad_0x0 + 4) + 0x4e);
              *(ushort *)(GhidraSub(&(local_44), 0x48, 8) + 6) = uVar7;
              *(undefined4 *)(GhidraSub(&(local_44), 0x48, 8) + 0xc) = ((GhidraExtAny *)&DAT_10007f00)[(uint)uVar7 * 8];
              *(undefined2 *)(GhidraSub(&(local_44), 0x48, 8) + 8) = 0xffff;
              *(undefined2 *)(GhidraSub(&(local_44), 0x48, 8) + 10) = 1;
              puVar14 = *(undefined4 **)(local_6c->pad_0x0 + 4);
              pSVar30 = local_44;
              for (iVar13 = 0xb; iVar13 != 0; iVar13 = iVar13 + -1) {
                *(undefined4 *)pSVar30->pad_0x0 = *puVar14;
                puVar14 = puVar14 + 1;
                pSVar30 = (SAssignment *)((int)pSVar30->pad_0x0 + 4);
              }
              uVar21 = (*(uint *)((int)&GhidraSub(&(local_44), 0x28, 8) + 4) ^
                       *(uint *)(*(int *)(local_6c->pad_0x0 + 4) + 0x2c)) & 0xfffffffe ^
                       *(uint *)(*(int *)(local_6c->pad_0x0 + 4) + 0x2c);
              *(uint *)((int)&GhidraSub(&(local_44), 0x28, 8) + 4) = uVar21;
              *(uint *)((int)&GhidraSub(&(local_44), 0x28, 8) + 4) =
                   (uVar21 ^ *(uint *)(*(int *)(local_6c->pad_0x0 + 4) + 0x2c)) & 0xfffffffd ^
                   *(uint *)(*(int *)(local_6c->pad_0x0 + 4) + 0x2c);
              *(undefined4 *)&GhidraSub(&(local_44), 0x38, 8) =
                   *(undefined4 *)(*(int *)(local_6c->pad_0x0 + 4) + 0x38);
              *(undefined4 *)&GhidraSub(&(local_44), 0x30, 8) =
                   *(undefined4 *)(*(int *)(local_6c->pad_0x0 + 4) + 0x30);
              *(undefined2 *)(GhidraSub(&(local_44), 0x48, 8) + 2) =
                   *(undefined2 *)(*(int *)(local_6c->pad_0x0 + 4) + 0x4a);
              *(undefined2 *)(GhidraSub(&(local_44), 0x48, 8) + 4) =
                   *(undefined2 *)(*(int *)(local_6c->pad_0x0 + 4) + 0x4c);
              *(undefined4 *)((int)&GhidraSub(&(local_44), 0x30, 8) + 4) =
                   *(undefined4 *)(*(int *)(local_6c->pad_0x0 + 4) + 0x34);
              *(undefined4 *)(*(int *)(local_6c->pad_0x0 + 4) + 0x30) = 0;
              *(undefined2 *)(*(int *)(local_6c->pad_0x0 + 4) + 0x4a) = 0;
              *(undefined2 *)(*(int *)(local_6c->pad_0x0 + 4) + 0x4c) = 0;
              *(undefined4 *)(*(int *)(local_6c->pad_0x0 + 4) + 0x34) = 0;
              *(int *)(*(int *)(local_6c->pad_0x0 + 4) + 100) =
                   *(int *)(*(int *)(local_6c->pad_0x0 + 4) + 0x44) + *(int *)local_6c->pad_0x0;
              pSVar30 = *(SAssignment **)(local_6c->pad_0x0 + 4);
              if (pSVar30 != (SAssignment *)0x0) {
                SAssignment___vector_deleting_destructor_(pSVar30,(uint)pSVar30);
              }
              local_88 = (SAssignment *)0x0;
              *(SAssignment **)(GhidraSub(&(param_1), 0x0, 8) + 4) = local_44;
              *(short *)&GhidraSub(&(param_1), 0x40, 8) =
                   *(short *)(*(int *)((int)&GhidraSub(&(local_40), 0x8, 8) + 4) + 0xc) + 1;
              goto LAB_1013fafd;
            }
          }
          param_1 = local_6c;
        }
        else {
LAB_1013fafd:
          *(uint *)param_1[1].pad_0x0 = (uint)*(ushort *)&param_1[1].field_0x10 << 4;
          uVar7 = *(ushort *)((int)&GhidraSub(&(param_1), 0x20, 8) + 4);
          if (uVar7 <= (ushort)local_10) {
            uVar7 = (ushort)local_10;
          }
          local_14 = (SAssignment *)((uint)uVar7 * 0x10);
          *(SAssignment **)&param_1[1].field_0x8 = local_14;
          uVar7 = *(ushort *)((int)&GhidraSub(&(param_1), 0x20, 8) + 6);
          if (uVar7 <= GhidraSub(&(local_10), 2, 2)) {
            uVar7 = GhidraSub(&(local_10), 2, 2);
          }
          puVar1 = GhidraSub(&(local_14), 0x0, 8) + (uint)uVar7 * 4;
          *(undefined1 **)(param_1[1].pad_0x0 + 4) = puVar1;
          uVar7 = *(ushort *)GhidraSub(&(param_1), 0x28, 8);
          if (*(ushort *)GhidraSub(&(param_1), 0x28, 8) <= GhidraSub(&(local_10), 4, 2)) {
            uVar7 = GhidraSub(&(local_10), 4, 2);
          }
          local_24 = puVar1 + (uint)uVar7 * 0x10;
          *(ushort *)(GhidraSub(&(param_1), 0x28, 8) + 0x14) = *(ushort *)(GhidraSub(&(param_1), 0x28, 8) + 2);
          *(undefined1 **)((int)&GhidraSub(&(param_1), 0x10, 8) + 4) =
               local_24 + (uint)*(ushort *)(GhidraSub(&(param_1), 0x28, 8) + 2) * 4;
          if (local_64 == (CD3DXVariable *)0x0) {
LAB_1013ffe2:
            local_3c = SBlock__ResizeScratch(param_1);
            if ((-1 < (int)local_3c) &&
               (uVar21 = *(uint *)((int)&GhidraSub(&(param_1), 0x10, 8) + 4),
               uVar21 <= *(uint *)&GhidraSub(&(param_1), 0x18, 8))) {
              memset(*(void **)GhidraSub(&(param_1), 0x0, 8),0,uVar21);
              iVar13 = local_54;
              *(undefined2 *)(GhidraSub(&(param_1), 0x28, 8) + 0x14) = 0;
              local_80 = operator_new((uint)unaff_EDI,unaff_ESI);
              if (local_80 != (void *)0x0) {
                uVar21 = 0;
                iVar22 = *(int *)(iVar13 + 0x10) + iVar13;
                if (*(int *)(iVar13 + 0xc) != 0) {
                  do {
                    *(int *)((int)local_80 + uVar21 * 4) = iVar22;
                    uVar21 = uVar21 + 1;
                    iVar22 = iVar22 + 0x14;
                  } while (uVar21 < *(uint *)(iVar13 + 0xc));
                  param_1 = local_6c;
                }
                qsort();
                iVar22 = *(int *)(iVar13 + 0xc);
                local_4c = (CD3DXVariable *)0x0;
                local_48 = (CD3DXVariable *)0x0;
                local_64 = (CD3DXVariable *)0x0;
                if (iVar22 != 0) {
                  local_4c = (CD3DXVariable *)0x0;
                  psVar23 = (short *)(*(int *)(iVar13 + 0x10) + 4 + iVar13);
                  local_48 = local_4c;
                  local_64 = local_4c;
                  do {
                    sVar6 = *psVar23;
                    if (sVar6 == 0) {
                      local_64 = (CD3DXVariable *)(local_64->pad_0x0 + 1);
                    }
                    else if (sVar6 == 1) {
                      local_48 = (CD3DXVariable *)(GhidraSub(&(local_48), 0x0, 8) + 1);
                    }
                    else if (sVar6 == 2) {
                      local_4c = (CD3DXVariable *)(GhidraSub(&(local_4c), 0x0, 8) + 1);
                    }
                    psVar23 = psVar23 + 10;
                    iVar22 = iVar22 + -1;
                  } while (iVar22 != 0);
                  param_1 = local_6c;
                }
                uVar7 = *(ushort *)(GhidraSub(&(param_1), 0x28, 8) + 0x16);
                local_70 = (SAssignment *)(uint)uVar7;
                puVar16 = (undefined1 *)((int)local_70->pad_0x0 + (int)GhidraSub(&(local_4c), 0x0, 8));
                local_50 = (SAssignment *)0x0;
                local_44 = (SAssignment *)((uint)puVar16 & 0xffff);
                puVar17 = (undefined1 *)((int)GhidraSub(&(local_44), 0x0, 8) + (int)GhidraSub(&(local_48), 0x0, 8));
                local_48 = (CD3DXVariable *)((uint)puVar17 & 0xffff);
                local_4c = (CD3DXVariable *)((uint)(local_64->pad_0x0 + (int)local_48) & 0xffff);
                sVar6 = *(short *)(local_54 + 0xc);
                *(ushort *)((int)&param_1[1].field_0x8 + 4) = uVar7;
                *(ushort *)(GhidraSub(&(param_1), 0x28, 8) + 0x16) = sVar6 + uVar7;
                *(short *)&param_1[1].field_0x20 = (short)(local_64->pad_0x0 + (int)local_48);
                uVar8 = SUB42(puVar16,0);
                *(undefined2 *)((int)&param_1[1].field_0x10 + 4) = uVar8;
                uVar20 = SUB42(puVar17,0);
                *(undefined2 *)((int)&param_1[1].field_0x18 + 2) = uVar20;
                if (*(int *)(local_54 + 0xc) != 0) {
                  local_94 = local_30;
                  local_74 = local_34;
                  local_1c = local_38;
                  do {
                    p_Var27 = *(_D3DXSHADER_CONSTANTINFO **)((int)local_80 + (int)local_50 * 4);
                    local_10 = CONCAT44(p_Var27,(undefined4)local_10);
                    local_60 = (SAssignment *)0x0;
                    sVar6 = *(short *)(p_Var27 + 4);
                    if (sVar6 == 0) {
                      local_60 = (SAssignment *)((uint)local_48 & 0xffff);
                      local_48 = (CD3DXVariable *)((int)local_48 + 1);
                    }
                    else if (sVar6 == 1) {
                      local_60 = (SAssignment *)((uint)local_44 & 0xffff);
                      local_44 = (SAssignment *)((int)GhidraSub(&(local_44), 0x0, 8) + 1);
                    }
                    else if (sVar6 == 2) {
                      local_60 = (SAssignment *)((uint)local_70 & 0xffff);
                      local_70 = (SAssignment *)((int)local_70->pad_0x0 + 1);
                    }
                    else if (sVar6 == 3) {
                      local_60 = (SAssignment *)((uint)local_4c & 0xffff);
                      local_4c = (CD3DXVariable *)(GhidraSub(&(local_4c), 0x0, 8) + 1);
                    }
                    pSVar30 = (SAssignment *)((int)local_60 * 0x6c + *(int *)(GhidraSub(&(param_1), 0x0, 8) + 4))
                    ;
                    *(undefined2 *)(pSVar30->pad_0x48 + 8) = *(undefined2 *)(p_Var27 + 6);
                    uVar8 = *(undefined2 *)(p_Var27 + 8);
                    puVar12 = (uint *)((int)&pSVar30->field_0x28 + 4);
                    *puVar12 = *puVar12 | 9;
                    local_58 = *(CD3DXVariable **)((int)&pSVar30->field_0x28 + 4);
                    *(undefined2 *)(pSVar30->pad_0x48 + 10) = uVar8;
                    local_8c = pSVar30;
                    local_64 = FindParameter(local_5c,(char *)(*(int *)p_Var27 + local_54),
                                             (ulong)local_58);
                    if (local_64 == (CD3DXVariable *)0x0) {
LAB_1014027f:
                      *(int *)&pSVar30->field_0x38 = local_54;
                      sVar6 = *(short *)(p_Var27 + 4);
                      if (sVar6 == 0) {
                        *(undefined2 *)(pSVar30->pad_0x48 + 6) = 0x95;
                        *(undefined4 *)(pSVar30->pad_0x48 + 0xc) = 0xc010000;
                        puVar16 = GhidraSub(&(local_14), 0x0, 8) + (uint)*(ushort *)(p_Var27 + 6) * 4;
                        *(undefined1 **)((int)&pSVar30->field_0x40 + 4) = puVar16;
                        if (*(int *)(p_Var27 + 0x10) == 0) {
                          memset(puVar16 + *(int *)GhidraSub(&(param_1), 0x0, 8),0,
                                 (uint)*(ushort *)(p_Var27 + 8) << 2);
                        }
                        else {
                          memcpy(puVar16 + *(int *)GhidraSub(&(param_1), 0x0, 8),
                                 (void *)(local_54 + *(int *)(p_Var27 + 0x10)),
                                 (uint)*(ushort *)(p_Var27 + 8) << 2);
                        }
                        if (GhidraSub(&(param_1), 0x28, 8)[0xd] != '\0') {
                          if (local_74 != (SAssignment *)0x0) {
                            puVar12 = (uint *)((int)&local_74->field_0x28 + 4);
                            *puVar12 = *puVar12 & 0xfffffffe;
                          }
                          local_74 = pSVar30;
                        }
                      }
                      else if (sVar6 == 1) {
                        local_7c = (SArgument *)0x0;
                        *(undefined2 *)(pSVar30->pad_0x48 + 6) = 0x96;
                        *(undefined4 *)(pSVar30->pad_0x48 + 0xc) = 0xc020000;
                        *(undefined1 **)((int)&pSVar30->field_0x40 + 4) =
                             puVar1 + (uint)*(ushort *)(p_Var27 + 6) * 0x10;
                        uVar7 = 0;
                        if (*(short *)(p_Var27 + 8) != 0) {
                          iVar13 = 0;
                          do {
                            *(undefined4 *)
                             (*(int *)GhidraSub(&(param_1), 0x0, 8) + iVar13 +
                             *(int *)((int)&pSVar30->field_0x40 + 4)) = 0;
                            *(undefined4 *)
                             (*(int *)GhidraSub(&(param_1), 0x0, 8) + iVar13 + 4 +
                             *(int *)((int)&pSVar30->field_0x40 + 4)) = 0;
                            *(undefined4 *)
                             (*(int *)GhidraSub(&(param_1), 0x0, 8) + iVar13 + 8 +
                             *(int *)((int)&pSVar30->field_0x40 + 4)) = 1;
                            iVar22 = *(int *)GhidraSub(&(param_1), 0x0, 8) + iVar13;
                            iVar13 = iVar13 + 0x10;
                            *(undefined4 *)(iVar22 + 0xc + *(int *)((int)&pSVar30->field_0x40 + 4))
                                 = 0;
                            local_7c = (SArgument *)(local_7c->pad_0x0 + 1);
                          } while (local_7c < (SArgument *)(uint)*(ushort *)(p_Var27 + 8));
                          uVar7 = *(ushort *)(p_Var27 + 8);
                        }
                        if (*(int *)(p_Var27 + 0x10) != 0) {
                          memcpy((void *)(*(int *)((int)&pSVar30->field_0x40 + 4) +
                                         *(int *)GhidraSub(&(param_1), 0x0, 8)),
                                 (void *)(local_54 + *(int *)(p_Var27 + 0x10)),(uint)uVar7 << 4);
                        }
                        if (GhidraSub(&(param_1), 0x28, 8)[0xe] != '\0') {
                          if (local_94 != (SAssignment *)0x0) {
                            puVar12 = (uint *)((int)&local_94->field_0x28 + 4);
                            *puVar12 = *puVar12 & 0xfffffffe;
                          }
                          local_94 = pSVar30;
                        }
                      }
                      else if (sVar6 == 2) {
                        if (local_64 != (CD3DXVariable *)0x0) {
                          local_7c = (SArgument *)**(undefined4 **)(local_64->pad_0x0 + 4);
                          local_60 = (SAssignment *)(*(undefined4 **)(local_64->pad_0x0 + 4))[4];
                          if (local_60 == (SAssignment *)0x0) {
                            local_60 = (SAssignment *)0x1;
                          }
                          local_8c = *(SAssignment **)(*(int *)(local_64->pad_0x0 + 4) + 0x18);
                          iVar13 = *(int *)(*(int *)(local_64->pad_0x0 + 4) + 4);
                          local_84 = (_D3DXSHADER_CONSTANTTABLE *)
                                     (*(int *)(p_Var27 + 0xc) + local_54);
                          param_1 = local_6c;
                          if ((iVar13 == 0) || (iVar13 == 1)) {
                            if (local_7c == (SArgument *)0x3) {
                              *(uint *)((int)&pSVar30->field_0x28 + 4) = (uint)local_58 | 0x10;
                              *(undefined4 *)&pSVar30->field_0x58 = *(undefined4 *)local_64->pad_0x0
                              ;
                              pSVar15 = (SAssignment *)(uint)*(ushort *)(p_Var27 + 8);
                              if (local_60 < (SAssignment *)(uint)*(ushort *)(p_Var27 + 8)) {
                                pSVar15 = local_60;
                              }
LAB_10140464:
                              *(int *)((int)&pSVar30->field_0x58 + 4) = (int)pSVar15 << 4;
                            }
                          }
                          else if (iVar13 == 2) {
                            if ((local_7c == (SArgument *)0x3) && (*(short *)local_84 == 3)) {
                              if (local_60 == (SAssignment *)0x1) {
                                *(uint *)((int)&pSVar30->field_0x28 + 4) = (uint)local_58 | 0x10;
                                *(undefined4 *)&pSVar30->field_0x58 =
                                     *(undefined4 *)local_64->pad_0x0;
                                pSVar15 = (SAssignment *)(uint)*(ushort *)(p_Var27 + 8);
                                if (local_8c < (SAssignment *)(uint)*(ushort *)(p_Var27 + 8)) {
                                  pSVar15 = local_8c;
                                }
                                goto LAB_10140464;
                              }
                              if (local_8c == (SAssignment *)&DAT_00000004) {
                                *(uint *)((int)&pSVar30->field_0x28 + 4) = (uint)local_58 | 0x10;
                                *(undefined4 *)&pSVar30->field_0x58 =
                                     *(undefined4 *)local_64->pad_0x0;
                                uVar21 = (int)local_60 << 2;
                                if ((uint)*(ushort *)(p_Var27 + 8) <= (uint)((int)local_60 << 2)) {
                                  uVar21 = (uint)*(ushort *)(p_Var27 + 8);
                                }
                                goto LAB_1014043e;
                              }
                            }
                          }
                          else if (iVar13 == 5) {
                            local_10 = CONCAT44(*(undefined4 *)(local_64->pad_0x0 + 4),
                                                (undefined4)local_10);
                            uVar19 = _BIsFloat((SType **)unaff_EDI);
                            if (uVar19 != 0) {
                              local_10 = CONCAT44(extraout_EDX,(undefined4)local_10);
                              uVar19 = _GetTypeRegisterCount((SType **)unaff_EDI,(ulong)unaff_ESI);
                              *(uint *)((int)&pSVar30->field_0x28 + 4) = (uint)local_58 | 0x10;
                              *(undefined4 *)&pSVar30->field_0x58 = *(undefined4 *)local_64->pad_0x0
                              ;
                              uVar21 = (uint)*(ushort *)(p_Var27 + 8);
                              if (uVar19 < *(ushort *)(p_Var27 + 8)) {
                                uVar21 = uVar19;
                              }
LAB_1014043e:
                              *(uint *)((int)&pSVar30->field_0x58 + 4) = uVar21 << 4;
                            }
                          }
                        }
                        *(undefined4 *)(pSVar30->pad_0x48 + 0xc) = 0xc000000;
                        *(undefined2 *)(pSVar30->pad_0x48 + 6) = 0x94;
                        uVar7 = *(ushort *)(p_Var27 + 6);
                        *(uint *)((int)&pSVar30->field_0x40 + 4) = (uint)uVar7 * 0x10;
                        pvVar11 = (void *)(*(int *)GhidraSub(&(param_1), 0x0, 8) + (uint)uVar7 * 0x10);
                        if (*(int *)(p_Var27 + 0x10) == 0) {
                          memset(pvVar11,0,(uint)*(ushort *)(p_Var27 + 8) << 4);
                        }
                        else {
                          memcpy(pvVar11,(void *)(local_54 + *(int *)(p_Var27 + 0x10)),
                                 (uint)*(ushort *)(p_Var27 + 8) << 4);
                        }
                        if (GhidraSub(&(param_1), 0x28, 8)[0xc] != '\0') {
                          if (local_1c != (SAssignment *)0x0) {
                            puVar12 = (uint *)((int)&GhidraSub(&(local_1c), 0x28, 8) + 4);
                            *puVar12 = *puVar12 & 0xfffffffe;
                          }
                          local_1c = pSVar30;
                        }
                      }
                      else if (sVar6 == 3) {
                        *(undefined4 *)(pSVar30->pad_0x48 + 0xc) = 0xf000000;
                        *(undefined2 *)(pSVar30->pad_0x48 + 6) = 0xb2;
                        uVar7 = *(ushort *)(p_Var27 + 6);
                        *(uint *)((int)&pSVar30->field_0x28 + 4) = (uint)local_58 & 0xfffffffd;
                        puVar16 = local_24 + (uint)uVar7 * 4;
                        *(short *)(pSVar30->pad_0x48 + 8) =
                             *(short *)(pSVar30->pad_0x48 + 8) + 0x101;
                        *(undefined1 **)((int)&pSVar30->field_0x40 + 4) = puVar16;
                        if (local_64 == (CD3DXVariable *)0x0) {
                          *(undefined2 *)(puVar16 + *(int *)GhidraSub(&(param_1), 0x0, 8)) = 0;
                          *(undefined2 *)
                           (*(int *)GhidraSub(&(param_1), 0x0, 8) + 2 + *(int *)((int)&pSVar30->field_0x40 + 4))
                               = 0;
                        }
                        else {
                          *(short *)(puVar16 + *(int *)GhidraSub(&(param_1), 0x0, 8)) =
                               *(short *)((int)&local_64->field_0x48 + 4) + 1;
                          *(undefined2 *)
                           (*(int *)GhidraSub(&(param_1), 0x0, 8) + 2 + *(int *)((int)&pSVar30->field_0x40 + 4))
                               = 0;
                          uVar7 = *(ushort *)((int)&local_64->field_0x48 + 6);
                          uVar24 = *(ushort *)(pSVar30->pad_0x48 + 10);
                          if (uVar7 <= *(ushort *)(pSVar30->pad_0x48 + 10)) {
                            uVar24 = uVar7;
                          }
                          *(ushort *)(pSVar30->pad_0x48 + 10) = uVar24;
                        }
                        *(short *)(*(int *)((int)&GhidraSub(&(param_1), 0x18, 8) + 4) +
                                   (uint)*(ushort *)(GhidraSub(&(param_1), 0x28, 8) + 0x14) * 2 +
                                  *(int *)GhidraSub(&(param_1), 0x0, 8)) = (short)local_60;
                        *(short *)(GhidraSub(&(param_1), 0x28, 8) + 0x14) =
                             *(short *)(GhidraSub(&(param_1), 0x28, 8) + 0x14) + 1;
                      }
                      *(int *)((int)&pSVar30->field_0x60 + 4) =
                           *(int *)((int)&pSVar30->field_0x40 + 4) + *(int *)GhidraSub(&(param_1), 0x0, 8);
                    }
                    else {
                      if ((*(byte *)&local_64->field_0x30 & 8) == 0) {
                        if (*(short *)(pSVar30->pad_0x48 + 4) == 0) {
                          puVar14 = operator_new((uint)unaff_EDI,unaff_ESI);
                          if (puVar14 == (undefined4 *)0x0) {
                            pSVar18 = (SArgument *)0x0;
                          }
                          else {
                            *puVar14 = 1;
                            local_7c = (SArgument *)(puVar14 + 1);
                            SArgument__SArgument(local_7c);
                            pSVar18 = local_7c;
                          }
                          *(SArgument **)&pSVar30->field_0x30 = pSVar18;
                          if (pSVar18 == (SArgument *)0x0) goto LAB_10140638;
                          *(undefined2 *)(pSVar30->pad_0x48 + 4) = 1;
                        }
                        local_3c = InsertArgument(local_5c,param_1,pSVar30,0,(SHandle *)local_64,
                                                  p_Var27);
                        if (-1 < (int)local_3c) {
                          *(undefined2 *)(pSVar30->pad_0x48 + 2) = 1;
                          pCVar26 = local_64;
                          for (iVar13 = 0xb; iVar13 != 0; iVar13 = iVar13 + -1) {
                            *(undefined4 *)pSVar30->pad_0x0 = *(undefined4 *)pCVar26->pad_0x0;
                            pCVar26 = (CD3DXVariable *)(pCVar26->pad_0x0 + 4);
                            pSVar30 = (SAssignment *)(pSVar30->pad_0x0 + 4);
                          }
                          uVar21 = *(uint *)((int)&local_8c->field_0x28 + 4);
                          *(undefined4 *)(local_8c->pad_0x20 + 4) = 0;
                          *(undefined4 *)&local_8c->field_0x28 = 0;
                          local_58 = (CD3DXVariable *)(uVar21 & 0xfffffffd);
                          *(CD3DXVariable **)((int)&local_8c->field_0x28 + 4) = local_58;
                          p_Var27 = GhidraSub(&(local_10), 4, 4);
                          pSVar30 = local_8c;
                          goto LAB_1014027f;
                        }
                        goto LAB_10140638;
                      }
                      if (((byte)(intptr_t)p_Var27[10] & 2) == 0) goto LAB_10140638;
                      *(undefined4 *)((int)&pSVar30->field_0x40 + 4) = 0;
                      *(undefined2 *)(pSVar30->pad_0x48 + 6) = 0;
                    }
                    local_50 = (SAssignment *)(local_50->pad_0x0 + 1);
                  } while (local_50 < *(SAssignment **)(local_54 + 0xc));
                  uVar8 = SUB42(local_44,0);
                  uVar20 = SUB42(local_48,0);
                }
                *(undefined2 *)((int)&param_1[1].field_0x10 + 6) = uVar8;
                *(short *)((int)&param_1[1].field_0x8 + 6) = (short)local_70;
                *(undefined2 *)((int)&param_1[1].field_0x18 + 4) = uVar20;
                *(short *)((int)&param_1[1].field_0x20 + 2) = (short)local_4c;
              }
            }
          }
          else {
            uVar7 = *(ushort *)(GhidraSub(&(param_1), 0x28, 8) + 0x16);
            *(ushort *)(GhidraSub(&(param_1), 0x28, 8) + 0x16) = uVar7 + 1;
            local_48 = (CD3DXVariable *)((uint)uVar7 * 0x6c + *(int *)(GhidraSub(&(param_1), 0x0, 8) + 4));
            puVar14 = (undefined4 *)((int)local_48 + 0x34);
            *(undefined4 *)((int)local_48 + 8) = 0;
            *(uint *)((int)local_48 + 0x2c) = *(uint *)((int)local_48 + 0x2c) & 0xfffffff5 | 1;
            puVar12 = (uint *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4);
            *puVar12 = *puVar12 | 8;
            lVar10 = D3DXCore_CBuffer_Create((ulong)unaff_EDI,(CBuffer **)unaff_ESI);
            if (-1 < lVar10) {
              piVar36 = (int *)*puVar14;
              pCVar3 = *(CNodeVariable **)(*piVar36 + 0xc);
              D3DXShader_CNodeVariable_Print(pCVar3);
              local_44 = (SAssignment *)((code)pCVar3)(piVar36);
              uVar21 = *(int *)((int)local_70->pad_0x0 + 0x14) +
                       *(int *)((int)local_70->pad_0x0 + 8);
              uVar25 = *(int *)((int)local_70->pad_0x0 + 0xc) + *(int *)local_70->pad_0x0;
              uVar29 = *(int *)((int)local_70->pad_0x0 + 0x10) +
                       *(int *)((int)local_70->pad_0x0 + 4);
              uVar25 = uVar25 * 4 | (uVar25 & 0x3fffffff) << 1;
              *(undefined4 *)&GhidraSub(&(local_44), 0x18, 8) = 0;
              uVar25 = uVar25 | uVar25 >> 2;
              uVar25 = uVar25 | uVar25 >> 4;
              uVar25 = uVar25 | uVar25 >> 8;
              uVar25 = uVar25 | uVar25 >> 0x10;
              uVar29 = uVar29 * 4 | (uVar29 & 0x3fffffff) << 1;
              *(uint *)GhidraSub(&(local_44), 0x0, 8) = uVar25;
              uVar29 = uVar29 | uVar29 >> 2;
              uVar29 = uVar29 | uVar29 >> 4;
              uVar29 = uVar29 | uVar29 >> 8;
              local_94 = (SAssignment *)(uVar29 | uVar29 >> 0x10);
              local_3c = uVar21 * 4 | (uVar21 & 0x3fffffff) << 1;
              local_3c = local_3c | local_3c >> 2;
              local_3c = local_3c | local_3c >> 4;
              local_3c = local_3c | local_3c >> 8;
              local_3c = local_3c | local_3c >> 0x10;
              *(SAssignment **)(GhidraSub(&(local_44), 0x0, 8) + 4) = local_94;
              *(uint *)(GhidraSub(&(local_44), 0x0, 8) + 8) = local_3c;
              local_50 = (SAssignment *)
                         ((*(int *)((int)local_70->pad_0x0 + 0xc) + *(int *)local_70->pad_0x0) * 4);
              *(SAssignment **)(GhidraSub(&(local_44), 0x0, 8) + 0xc) = local_50;
              if (local_50 != (SAssignment *)0x0) {
                local_50 = (SAssignment *)((int)&local_50[-1].field_0x60 + 7);
                *(SAssignment **)(GhidraSub(&(local_44), 0x0, 8) + 0xc) = local_50;
              }
              uVar21 = (*(int *)((int)local_70->pad_0x0 + 0x10) +
                       *(int *)((int)local_70->pad_0x0 + 4)) * 4;
              *(uint *)(GhidraSub(&(local_44), 0x0, 8) + 0x10) = uVar21;
              if (uVar21 != 0) {
                uVar21 = uVar21 - 1;
                *(uint *)(GhidraSub(&(local_44), 0x0, 8) + 0x10) = uVar21;
              }
              local_58 = (CD3DXVariable *)
                         ((*(int *)((int)local_70->pad_0x0 + 0x14) +
                          *(int *)((int)local_70->pad_0x0 + 8)) * 4);
              if (local_58 != (CD3DXVariable *)0x0) {
                local_58 = (CD3DXVariable *)((int)&local_58[-1].field_0x48 + 7);
              }
              uVar29 = (uint)local_50 >> 1 | (uint)local_50;
              uVar29 = uVar29 | uVar29 >> 2;
              uVar29 = uVar29 | uVar29 >> 4;
              uVar29 = uVar29 | uVar29 >> 8;
              *(uint *)(GhidraSub(&(local_44), 0x0, 8) + 0xc) = uVar29 >> 0x10 | uVar29;
              uVar21 = uVar21 >> 1 | uVar21;
              uVar21 = uVar21 | uVar21 >> 2;
              uVar21 = uVar21 | uVar21 >> 4;
              uVar21 = uVar21 | uVar21 >> 8;
              *(uint *)(GhidraSub(&(local_44), 0x0, 8) + 0x10) = uVar21 >> 0x10 | uVar21;
              uVar21 = (uint)local_58 >> 1 | (uint)local_58;
              uVar21 = uVar21 | uVar21 >> 2;
              uVar21 = uVar21 | uVar21 >> 4;
              uVar21 = uVar21 | uVar21 >> 8;
              *(uint *)(GhidraSub(&(local_44), 0x0, 8) + 0x14) = uVar21 >> 0x10 | uVar21;
              uVar4 = *(undefined4 *)((int)&local_6c->field_0x10 + 4);
              *(undefined4 *)((int)&local_6c->field_0x10 + 4) = uVar4;
              *(undefined4 *)((int)&GhidraSub(&(local_44), 0x18, 8) + 4) = uVar4;
              iVar13 = *(int *)((int)&local_6c->field_0x10 + 4) + uVar25 * 8;
              *(int *)((int)&local_6c->field_0x10 + 4) = iVar13;
              *(int *)GhidraSub(&(local_44), 0x20, 8) = iVar13;
              iVar13 = *(int *)((int)&local_6c->field_0x10 + 4) + (int)local_94 * 8;
              *(int *)((int)&local_6c->field_0x10 + 4) = iVar13;
              *(int *)(GhidraSub(&(local_44), 0x20, 8) + 4) = iVar13;
              local_74 = (SAssignment *)(*(int *)((int)&local_6c->field_0x10 + 4) + local_3c * 8);
              *(SAssignment **)((int)&local_6c->field_0x10 + 4) = local_74;
              if (local_94->pad_0x0 + uVar25 + local_3c == (undefined1 *)0x0) {
                *(undefined1 **)((int)&local_6c->field_0x10 + 4) = local_74->pad_0x0 + 8;
              }
              puVar14 = (undefined4 *)&GhidraSub(&(local_44), 0x40, 8);
              *(undefined4 *)&GhidraSub(&(local_44), 0x28, 8) = 0;
              *(SAssignment **)((int)&GhidraSub(&(local_44), 0x28, 8) + 4) = local_14;
              *(undefined1 **)&GhidraSub(&(local_44), 0x30, 8) = puVar1;
              *(undefined4 *)((int)local_48 + 0x50) = 0;
              uVar21 = 0;
              do {
                puVar14[3] = *(undefined4 *)((int)local_70->pad_0x0 + (uVar21 + 3) * 4);
                puVar2 = (undefined4 *)((int)local_70->pad_0x0 + uVar21 * 4);
                uVar21 = uVar21 + 1;
                *puVar14 = *puVar2;
                puVar14 = puVar14 + 1;
              } while (uVar21 < 3);
              iVar13 = (int)local_70 + (0x80 - (int)local_64);
              *(int *)((int)&GhidraSub(&(local_44), 0x58, 8) + 4) = iVar13;
              iVar13 = iVar13 + *(int *)&local_70->field_0x18 * 8;
              iVar22 = iVar13 + 4;
              *(int *)&GhidraSub(&(local_44), 0x60, 8) = iVar22;
              *(int *)((int)&GhidraSub(&(local_44), 0x60, 8) + 4) =
                   *(int *)(iVar13 + -100 + (int)local_64) * 8 + 4 + iVar22;
              memcpy(local_44 + 1,local_64,(size_t)local_4c);
              lVar10 = D3DXShader_FXLJitValidate
                                 ((void *)((int)local_48 + 0x3c),(int)local_48 + 0x40,
                                  (ulong **)unaff_EDI,(ulong **)unaff_ESI);
              pSVar30 = local_44;
              param_1 = local_6c;
              if (-1 < lVar10) {
                lVar10 = BuildPreShaderArguments
                                   (local_5c,local_6c,
                                    (SAssignment *)
                                    (*(int *)(local_6c->pad_0x0 + 4) + -0x6c +
                                    (uint)*(ushort *)(local_6c->pad_0x28 + 0x16) * 0x6c),
                                    (uchar *)local_44);
                if (-1 < lVar10) {
                  *(undefined2 *)((int)local_48 + 0x4e) = 0xb4;
                  *(undefined4 *)((int)local_48 + 0x54) = 0x10000000;
                  puVar12 = (uint *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4);
                  *puVar12 = *puVar12 | 2;
                  local_48 = (CD3DXVariable *)0x0;
                  do {
                    uVar7 = *(ushort *)((int)&local_10 + (int)local_48 * 2);
                    local_94 = (SAssignment *)(uint)uVar7;
                    if (uVar7 != 0) {
                      puVar12 = (uint *)((int)pSVar30->pad_0x0 +
                                        *(int *)(pSVar30->pad_0x48 + (int)local_48 * 4 + 0x14));
                      local_3c = 0;
                      local_4c = (CD3DXVariable *)*puVar12;
                      pSVar15 = (SAssignment *)&DAT_0000ffff;
                      local_74 = (SAssignment *)&DAT_0000ffff;
                      if (local_4c != (CD3DXVariable *)0x0) {
                        pSVar15 = (SAssignment *)&DAT_0000ffff;
                        local_3c = 0;
                        puVar12 = puVar12 + 1;
                        do {
                          uVar24 = (ushort)*puVar12;
                          if ((ushort)pSVar15 < (ushort)*puVar12) {
                            uVar24 = (ushort)pSVar15;
                          }
                          local_3c = local_3c + puVar12[1];
                          local_4c = (CD3DXVariable *)((int)&local_4c[-1].field_0x48 + 7);
                          pSVar15 = (SAssignment *)(uint)uVar24;
                          puVar12 = puVar12 + 2;
                        } while (local_4c != (CD3DXVariable *)0x0);
                        local_4c = (CD3DXVariable *)0x0;
                        param_1 = local_6c;
                        pSVar30 = local_44;
                      }
                      if (local_48 == (CD3DXVariable *)0x0) {
                        local_58 = (CD3DXVariable *)(uint)local_20[0];
                        if (local_20[0] == 0) {
                          if (local_3c != 0) goto LAB_1013fefd;
                          local_74 = (SAssignment *)0x0;
                        }
                        else {
                          if (local_3c == 0) {
                            pSVar15 = local_60;
                          }
                          else {
                            local_74 = (SAssignment *)((uint)local_60 & 0xffff);
                            if ((ushort)local_60 < (ushort)pSVar15) goto LAB_1013ff00;
                          }
LAB_1013fefd:
                          local_74 = (SAssignment *)((uint)pSVar15 & 0xffff);
                        }
LAB_1013ff00:
                        uVar24 = *(ushort *)((int)&GhidraSub(&(param_1), 0x20, 8) + 4);
                        if (uVar7 < uVar24) {
                          local_50 = (SAssignment *)(uint)uVar24;
                        }
                        else {
                          local_50 = local_94;
                        }
                        if ((SAssignment *)(local_74->pad_0x0 + local_3c + local_20[0]) != local_50)
                        goto LAB_1013ff98;
                        *(short *)&param_1[1].field_0x10 = (short)local_74;
                        *(int *)param_1[1].pad_0x0 = (int)local_74 << 4;
                      }
                      else {
                        uVar7 = *(ushort *)((int)&local_10 + (int)local_48 * 2);
                        if (uVar7 < *(ushort *)(GhidraSub(&(param_1), 0x28, 8) + (int)local_48 * 2 + -4)) {
                          uVar7 = *(ushort *)(GhidraSub(&(param_1), 0x28, 8) + (int)local_48 * 2 + -4);
                        }
                        local_50 = (SAssignment *)(uint)uVar7;
                        local_58 = (CD3DXVariable *)(uint)local_20[(int)local_48];
                        if ((SAssignment *)(GhidraSub(&(local_58), 0x0, 8) + local_3c) != local_50) {
LAB_1013ff98:
                          puVar12 = (uint *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4);
                          *puVar12 = *puVar12 & 0xfffffffd;
                          break;
                        }
                      }
                      if ((local_3c != 0) && ((short)local_58 == 0)) {
                        puVar12 = (uint *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4);
                        *puVar12 = *puVar12 | 0x20;
                      }
                    }
                    local_48 = (CD3DXVariable *)((int)local_48 + 1);
                  } while (local_48 < 3);
                  if ((*(byte *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4) & 2) != 0) {
                    uVar7 = *(ushort *)((int)&GhidraSub(&(param_1), 0x20, 8) + 4);
                    if (uVar7 <= (ushort)local_10) {
                      uVar7 = (ushort)local_10;
                    }
                    *(ushort *)((int)&param_1[1].field_0x10 + 2) =
                         uVar7 - *(short *)&param_1[1].field_0x10;
                    uVar7 = *(ushort *)GhidraSub(&(param_1), 0x28, 8);
                    if (*(ushort *)GhidraSub(&(param_1), 0x28, 8) <= GhidraSub(&(local_10), 4, 2)) {
                      uVar7 = GhidraSub(&(local_10), 4, 2);
                    }
                    *(ushort *)&param_1[1].field_0x18 = uVar7;
                    uVar7 = *(ushort *)((int)&GhidraSub(&(param_1), 0x20, 8) + 6);
                    if (uVar7 <= GhidraSub(&(local_10), 2, 2)) {
                      uVar7 = GhidraSub(&(local_10), 2, 2);
                    }
                    *(ushort *)((int)&param_1[1].field_0x18 + 6) = uVar7;
                  }
                  goto LAB_1013ffe2;
                }
              }
            }
          }
        }
        goto LAB_10140638;
      }
    }
  }
  else {
    local_3c = UpdateVSRef(self,local_40);
    if (-1 < (int)local_3c) goto LAB_1013f5d4;
LAB_10140638:
    pSVar28 = local_40;
  }
LAB_1014063b:
  pCVar5 = local_5c;
  OptimizeBlock(local_5c,param_1);
  uVar21 = extraout_ECX;
  if ((*(uint *)((int)&pCVar5->field_0x20 + 4) & 0x800) != 0) {
    piVar36 = *(int **)&pSVar28->field_0x8;
    uVar21 = 0;
    if (piVar36 != (int *)0x0) {
      pCVar3 = *(CNodeVariable **)(*piVar36 + 8);
      D3DXShader_CNodeVariable_Print(pCVar3);
      ((code)pCVar3)(piVar36);
      uVar21 = extraout_ECX_00;
      pSVar28 = local_40;
    }
    *(CD3DXVariable **)&pSVar28->field_0x8 = local_90;
  }
  if (local_88 != (SAssignment *)0x0) {
    SAssignment___vector_deleting_destructor_(local_88,uVar21);
  }
  BasePrivate__Delete(local_80);
LAB_10140690:
  lVar10 = __security_check_cookie(local_8 ^ (uint)(local_20 + 0xe));
  return lVar10;
}

// ==========================================================================
// RebuildShaderBlock<1>
// Address: 101406a7   Size: 4445 bytes
// Mangled: ??$RebuildShaderBlock@$00@CEffect@D3DXEffects@@AAEJPAUSBlock@1@@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_RebuildShaderBlock_1(struct SBlock
   *) */

long __thiscall D3DXEffects_CEffect_RebuildShaderBlock_1(CEffect *self,SBlock *param_1)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  CNodeVariable *pCVar3;
  undefined4 uVar4;
  CEffect *pCVar5;
  short sVar6;
  ushort uVar7;
  undefined2 uVar8;
  ulong *puVar9;
  long lVar10;
  void *pvVar11;
  uint *puVar12;
  int iVar13;
  undefined4 *puVar14;
  SAssignment *pSVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  SArgument *pSVar18;
  ulong uVar19;
  undefined2 uVar20;
  uint uVar21;
  int iVar22;
  short *psVar23;
  uint extraout_ECX;
  uint extraout_ECX_00;
  ushort uVar24;
  uint uVar25;
  undefined4 extraout_EDX;
  CD3DXNEW *unaff_ESI;
  CD3DXVariable *pCVar26;
  _D3DXSHADER_CONSTANTINFO *p_Var27;
  SReference *pSVar28;
  SAssignment **unaff_EDI;
  uint uVar29;
  SAssignment *pSVar30;
  _D3DXSHADER_CONSTANTTABLE **pp_Var31;
  SAssignment **ppSVar32;
  ushort *puVar33;
  SAssignment **ppSVar34;
  CD3DXVariable **ppCVar35;
  int *piVar36;
  CD3DXVariable **ppCVar37;
  ushort local_98 [2];
  SAssignment *local_94;
  CD3DXVariable *local_90;
  SArgument *local_8c;
  SAssignment *local_88;
  SAssignment *local_84;
  void *local_80;
  _D3DXSHADER_CONSTANTTABLE *local_7c;
  ushort local_78 [2];
  SAssignment *local_74;
  SAssignment *local_70;
  SBlock *local_6c;
  char local_65;
  CD3DXVariable *local_64;
  SAssignment *local_60;
  CEffect *local_5c;
  CD3DXVariable *local_58;
  int local_54;
  SAssignment *local_50;
  CD3DXVariable *local_4c;
  CD3DXVariable *local_48;
  SAssignment *local_44;
  SReference *local_40;
  uint local_3c;
  SAssignment *local_38;
  SAssignment *local_34;
  SAssignment *local_30;
  undefined4 uStack_2c;
  uint local_28;
  undefined1 *local_24;
  ushort local_20 [2];
  SAssignment *local_1c;
  SAssignment *local_18;
  SAssignment *local_14;
  undefined8 local_10;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_20 + 0xe);
  local_80 = (void *)0x0;
  local_3c = 0;
  iVar13 = *(int *)(GhidraSub(&(param_1), 0x0, 8) + 4);
  local_84 = (SAssignment *)0x0;
  local_90 = (CD3DXVariable *)0x0;
  local_4c = (CD3DXVariable *)0x0;
  local_6c = param_1;
  iVar22 = *(int *)(*(int *)&self->field_0xd0 + *(int *)(iVar13 + 0x18) * 4);
  if (*(int *)(iVar22 + 0x48) == 0) {
    iVar13 = *(int *)(*(int *)(iVar13 + 0x20) + *(int *)(iVar22 + 0x38) + *(int *)&self->field_0x20)
    ;
  }
  else {
    iVar13 = *(int *)(*(int *)(*(int *)(iVar22 + 0x48) + 8) +
                     *(int *)(*(int *)(iVar13 + 0x20) + *(int *)(iVar22 + 0x38) +
                             *(int *)(*(int *)((int)&self->field_0x50 + 4) + 0x10)) * 4);
  }
  local_40 = (SReference *)(iVar13 * 0x18 + *(int *)&self->field_0x18);
  puVar12 = (uint *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4);
  *puVar12 = *puVar12 & 0xfffffffe;
  local_5c = self;
  if (*(int *)(GhidraSub(&(local_40), 0x0, 8) + 4) == 0) {
    *(undefined4 *)((int)&GhidraSub(&(local_40), 0x8, 8) + 4) = 0;
LAB_1014074c:
    *(undefined4 *)&GhidraSub(&(param_1), 0x10, 8) = 0;
    local_58 = (CD3DXVariable *)0x1;
    if (1 < *(ushort *)(GhidraSub(&(param_1), 0x28, 8) + 0x16)) {
      local_44 = (SAssignment *)0x6c;
      do {
        pSVar30 = (SAssignment *)((int)GhidraSub(&(local_44), 0x0, 8) + *(int *)(GhidraSub(&(param_1), 0x0, 8) + 4));
        local_14 = pSVar30;
        if ((*(short *)(pSVar30->pad_0x48 + 6) == 0xb4) ||
           (*(short *)(pSVar30->pad_0x48 + 6) == 0xb5)) {
          piVar36 = *(int **)((int)&pSVar30->field_0x30 + 4);
          if (piVar36 != (int *)0x0) {
            pCVar3 = *(CNodeVariable **)(*piVar36 + 8);
            D3DXShader_CNodeVariable_Print(pCVar3);
            ((code)pCVar3)(piVar36);
            *(undefined4 *)((int)&pSVar30->field_0x30 + 4) = 0;
          }
          param_1 = local_6c;
          pSVar15 = (SAssignment *)(pSVar30->pad_0x48 + 2);
          local_50 = (SAssignment *)0x0;
          local_74 = pSVar15;
          if (*(short *)pSVar15->pad_0x0 != 0) {
            do {
              local_3c = RemoveArgument(local_5c,(SBlock *)local_50,pSVar30,(uint)local_50);
              if ((int)local_3c < 0) goto LAB_1014179e;
              local_50 = (SAssignment *)(local_50->pad_0x0 + 1);
              pSVar15 = local_74;
              pSVar30 = local_14;
            } while (local_50 < (SAssignment *)(uint)*(ushort *)local_74->pad_0x0);
            goto LAB_1014080d;
          }
        }
        else {
          pSVar15 = (SAssignment *)(pSVar30->pad_0x48 + 2);
          if (*(short *)pSVar15->pad_0x0 != 0) {
            local_3c = RemoveArgument(local_5c,(SBlock *)local_5c,pSVar30,0);
            if ((int)local_3c < 0) goto LAB_1014179e;
LAB_1014080d:
          }
        }
        *(undefined2 *)pSVar15->pad_0x0 = 0;
        local_44 = (SAssignment *)((int)local_44[1].pad_0x0 + 4);
        local_58 = (CD3DXVariable *)(GhidraSub(&(local_58), 0x0, 8) + 1);
      } while (local_58 < (CD3DXVariable *)(uint)*(ushort *)(GhidraSub(&(param_1), 0x28, 8) + 0x16));
    }
    *(undefined2 *)(GhidraSub(&(param_1), 0x28, 8) + 0x16) = 1;
    *(undefined2 *)(GhidraSub(&(param_1), 0x28, 8) + 0x14) = 0;
    *(undefined2 *)((int)&GhidraSub(&(param_1), 0x20, 8) + 2) = 0;
    *(undefined4 *)(GhidraSub(&(param_1), 0x28, 8) + 4) = 0;
    *(undefined4 *)(GhidraSub(&(param_1), 0x28, 8) + 8) = 0;
    local_38 = (SAssignment *)0x0;
    local_34 = (SAssignment *)0x0;
    local_30 = (SAssignment *)0x0;
    uStack_2c = 0;
    pSVar28 = local_40;
    if ((local_40[1].pad_0x0[4] & 1) != 0) {
      local_48 = (CD3DXVariable *)0x1;
      local_64 = (CD3DXVariable *)0x0;
      local_58 = (CD3DXVariable *)0x0;
      local_54 = 1;
      local_70 = (SAssignment *)0x0;
      local_44 = (SAssignment *)0x0;
      pp_Var31 = (_D3DXSHADER_CONSTANTTABLE **)((int)&GhidraSub(&(local_40), 0x8, 8) + 4);
      pSVar30 = *(SAssignment **)&GhidraSub(&(local_40), 0x8, 8);
      local_74 = pSVar30;
      if (*(int *)(GhidraSub(&(local_40), 0x0, 8) + 4) == 0) {
        *pp_Var31 = (_D3DXSHADER_CONSTANTTABLE *)0x0;
        iVar13 = 0;
        uVar21 = 0;
        do {
          GhidraSub(&(param_1), 0x28, 8)[iVar13 + 0x10] = 0;
          *(undefined2 *)(GhidraSub(&(param_1), 0x28, 8) + uVar21 + 4) = 0;
          iVar13 = iVar13 + 1;
          *(undefined2 *)((int)&local_10 + uVar21) = 0;
          uVar21 = uVar21 + 2;
        } while (uVar21 < 8);
        local_54 = 0;
      }
      else {
        puVar12 = &local_28;
        ppSVar34 = &local_18;
        puVar33 = local_20;
        ppSVar32 = &local_50;
        pCVar3 = *(CNodeVariable **)(*(int *)pSVar30->pad_0x0 + 0xc);
        D3DXShader_CNodeVariable_Print(pCVar3);
        puVar9 = (ulong *)((code)pCVar3)(pSVar30);
        pCVar5 = local_5c;
        lVar10 = GetShaderConstantTable
                           (local_5c,puVar9,pp_Var31,(ulong *)ppSVar32,puVar33,(ushort *)ppSVar34,
                            (ushort *)puVar12);
        pSVar28 = local_40;
        if (lVar10 < 0) goto LAB_1014179e;
        if (((*(uint *)((int)&pCVar5->field_0x20 + 4) & 0x800) != 0) &&
           (*(int *)((int)&GhidraSub(&(local_40), 0x8, 8) + 4) != 0)) {
          lVar10 = D3DXCore_CBuffer_Create((ulong)unaff_EDI,(CBuffer **)unaff_ESI);
          if (lVar10 < 0) {
            local_90 = local_4c;
            goto LAB_101417a1;
          }
          local_90 = local_4c;
          pCVar3 = *(CNodeVariable **)(*(int *)GhidraSub(&(local_4c), 0x0, 8) + 0xc);
          pCVar26 = local_4c;
          D3DXShader_CNodeVariable_Print(pCVar3);
          pvVar11 = (void *)((code)pCVar3)(pCVar26);
          pSVar28 = local_40;
          memcpy(pvVar11,*(void **)((int)&GhidraSub(&(local_40), 0x8, 8) + 4),(size_t)local_50);
          *(void **)((int)&pSVar28->field_0x8 + 4) = pvVar11;
        }
        uVar21 = local_28;
        *(undefined1 **)(GhidraSub(&(param_1), 0x28, 8) + 8) = local_24;
        ppCVar37 = &local_4c;
        ppCVar35 = &local_58;
        *(uint *)(GhidraSub(&(param_1), 0x28, 8) + 4) = local_28;
        pCVar3 = *(CNodeVariable **)(*(int *)local_74->pad_0x0 + 0xc);
        pSVar30 = local_74;
        D3DXShader_CNodeVariable_Print(pCVar3);
        puVar12 = (uint *)((code)pCVar3)(pSVar30);
        iVar13 = _D3DXFindShaderComment_16(puVar12,0x53455250,(int *)ppCVar35,(int *)ppCVar37);
        pCVar26 = local_58;
        if (iVar13 < 0) goto LAB_101417f3;
        local_64 = local_58;
        if (iVar13 == 0) {
          local_48 = (CD3DXVariable *)0x2;
          iVar13 = _D3DXFindShaderComment_16
                             ((uint *)local_58,0x49535250,(int *)&local_44,(int *)&local_7c);
          if ((iVar13 < 0) ||
             (local_3c = GetShaderConstantTable
                                   (local_5c,(ulong *)pCVar26,&local_7c,(ulong *)0x0,local_98,
                                    local_78,(ushort *)&local_10), (int)local_3c < 0))
          goto LAB_101417f3;
          uVar21 = 0;
          local_70 = local_44;
          do {
            *(short *)((int)&local_10 + uVar21 * 2) =
                 *(short *)((int)GhidraSub(&(local_44), 0x0, 8) + (uVar21 + 3) * 4) +
                 *(short *)((int)GhidraSub(&(local_44), 0x0, 8) + uVar21 * 4);
            uVar21 = uVar21 + 1;
          } while (uVar21 < 3);
          local_10 = local_10 & 0xffffffffffff;
          uVar21 = local_28;
        }
        else {
          local_10 = 0;
          local_3c = 0;
        }
        uVar25 = 0;
        do {
          while( true ) {
            uVar7 = local_20[uVar25 + 4];
            if ((uVar7 == 0) && (local_20[uVar25 - 4] == local_20[uVar25])) {
              local_65 = '\x01';
            }
            else {
              local_65 = '\0';
            }
            GhidraSub(&(param_1), 0x28, 8)[uVar25 + 0x10] = local_65;
            uVar24 = local_20[uVar25];
            if (uVar25 != 0) break;
            if (uVar24 != 0) {
              local_74 = (SAssignment *)0x0;
              if ((uVar21 & 0xffff) != (uint)uVar24 + (uint)uVar7) {
                local_54 = 0;
              }
            }
            uVar25 = 1;
          }
          if ((uVar24 != 0) && (local_65 == '\0')) {
            local_54 = 0;
          }
          uVar25 = uVar25 + 1;
        } while (uVar25 < 4);
      }
      uVar21 = local_54 * 2;
      local_54 = *(int *)((int)&GhidraSub(&(local_40), 0x8, 8) + 4);
      uVar21 = (*(uint *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4) ^ uVar21) & 0xfffffff5 ^ uVar21 & 0xfffffff7
      ;
      *(uint *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4) = uVar21;
      *(undefined2 *)((int)&param_1[1].field_0x8 + 6) = 1;
      *(undefined2 *)((int)&param_1[1].field_0x10 + 6) = 1;
      *(undefined2 *)((int)&param_1[1].field_0x18 + 4) = 1;
      *(undefined2 *)((int)&param_1[1].field_0x20 + 2) = 1;
      *(undefined2 *)((int)&param_1[1].field_0x8 + 4) = 1;
      *(undefined2 *)((int)&param_1[1].field_0x10 + 4) = 1;
      *(undefined2 *)((int)&param_1[1].field_0x18 + 2) = 1;
      *(undefined2 *)&param_1[1].field_0x20 = 1;
      local_60 = local_18;
      if (*(short *)(GhidraSub(&(param_1), 0x28, 8) + 4) == 0) {
        sVar6 = 0;
        *(undefined2 *)&param_1[1].field_0x10 = 0;
      }
      else {
        sVar6 = *(short *)(GhidraSub(&(param_1), 0x28, 8) + 4) - (short)local_18;
        *(short *)&param_1[1].field_0x10 = (short)local_18;
      }
      *(short *)((int)&param_1[1].field_0x10 + 2) = sVar6;
      *(undefined2 *)&param_1[1].field_0x18 = *(undefined2 *)(GhidraSub(&(param_1), 0x28, 8) + 8);
      *(undefined2 *)((int)&param_1[1].field_0x18 + 6) = *(undefined2 *)(GhidraSub(&(param_1), 0x28, 8) + 6);
      pSVar28 = local_40;
      if (*(int *)((int)&GhidraSub(&(local_40), 0x8, 8) + 4) != 0) {
        uVar7 = *(ushort *)&GhidraSub(&(param_1), 0x40, 8);
        *(uint *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4) = uVar21 | 0x10;
        pvVar11 = (void *)(*(int *)(local_54 + 0xc) + (int)local_48);
        if ((void *)(uint)uVar7 < pvVar11) {
          puVar14 = operator_new((uint)unaff_EDI,unaff_ESI);
          if (puVar14 != (undefined4 *)0x0) {
            pSVar30 = (SAssignment *)(puVar14 + 1);
            *puVar14 = pvVar11;
            local_84 = pSVar30;
            _vector_constructor_iterator_
                      (pvVar11,0x10139d10,(uint)unaff_EDI,(_func_void_ptr_void_ptr *)unaff_ESI);
            local_44 = pSVar30;
            if (pSVar30 != (SAssignment *)0x0) {
              lVar10 = ValidateHandleArray_SAssignment(unaff_EDI,(ulong)unaff_ESI);
              param_1 = local_6c;
              if (lVar10 < 0) {
                local_84 = local_44;
                goto LAB_1014179e;
              }
              uVar7 = *(ushort *)(*(int *)(local_6c->pad_0x0 + 4) + 0x4e);
              *(ushort *)(GhidraSub(&(local_44), 0x48, 8) + 6) = uVar7;
              *(undefined4 *)(GhidraSub(&(local_44), 0x48, 8) + 0xc) = ((GhidraExtAny *)&DAT_10007f00)[(uint)uVar7 * 8];
              *(undefined2 *)(GhidraSub(&(local_44), 0x48, 8) + 8) = 0xffff;
              *(undefined2 *)(GhidraSub(&(local_44), 0x48, 8) + 10) = 1;
              puVar14 = *(undefined4 **)(local_6c->pad_0x0 + 4);
              pSVar30 = local_44;
              for (iVar13 = 0xb; iVar13 != 0; iVar13 = iVar13 + -1) {
                *(undefined4 *)pSVar30->pad_0x0 = *puVar14;
                puVar14 = puVar14 + 1;
                pSVar30 = (SAssignment *)((int)pSVar30->pad_0x0 + 4);
              }
              uVar21 = (*(uint *)((int)&GhidraSub(&(local_44), 0x28, 8) + 4) ^
                       *(uint *)(*(int *)(local_6c->pad_0x0 + 4) + 0x2c)) & 0xfffffffe ^
                       *(uint *)(*(int *)(local_6c->pad_0x0 + 4) + 0x2c);
              *(uint *)((int)&GhidraSub(&(local_44), 0x28, 8) + 4) = uVar21;
              *(uint *)((int)&GhidraSub(&(local_44), 0x28, 8) + 4) =
                   (uVar21 ^ *(uint *)(*(int *)(local_6c->pad_0x0 + 4) + 0x2c)) & 0xfffffffd ^
                   *(uint *)(*(int *)(local_6c->pad_0x0 + 4) + 0x2c);
              *(undefined4 *)&GhidraSub(&(local_44), 0x38, 8) =
                   *(undefined4 *)(*(int *)(local_6c->pad_0x0 + 4) + 0x38);
              *(undefined4 *)&GhidraSub(&(local_44), 0x30, 8) =
                   *(undefined4 *)(*(int *)(local_6c->pad_0x0 + 4) + 0x30);
              *(undefined2 *)(GhidraSub(&(local_44), 0x48, 8) + 2) =
                   *(undefined2 *)(*(int *)(local_6c->pad_0x0 + 4) + 0x4a);
              *(undefined2 *)(GhidraSub(&(local_44), 0x48, 8) + 4) =
                   *(undefined2 *)(*(int *)(local_6c->pad_0x0 + 4) + 0x4c);
              *(undefined4 *)((int)&GhidraSub(&(local_44), 0x30, 8) + 4) =
                   *(undefined4 *)(*(int *)(local_6c->pad_0x0 + 4) + 0x34);
              *(undefined4 *)(*(int *)(local_6c->pad_0x0 + 4) + 0x30) = 0;
              *(undefined2 *)(*(int *)(local_6c->pad_0x0 + 4) + 0x4a) = 0;
              *(undefined2 *)(*(int *)(local_6c->pad_0x0 + 4) + 0x4c) = 0;
              *(undefined4 *)(*(int *)(local_6c->pad_0x0 + 4) + 0x34) = 0;
              *(int *)(*(int *)(local_6c->pad_0x0 + 4) + 100) =
                   *(int *)(*(int *)(local_6c->pad_0x0 + 4) + 0x44) + *(int *)local_6c->pad_0x0;
              pSVar30 = *(SAssignment **)(local_6c->pad_0x0 + 4);
              if (pSVar30 != (SAssignment *)0x0) {
                SAssignment___vector_deleting_destructor_(pSVar30,(uint)pSVar30);
              }
              local_84 = (SAssignment *)0x0;
              *(SAssignment **)(GhidraSub(&(param_1), 0x0, 8) + 4) = local_44;
              *(short *)&GhidraSub(&(param_1), 0x40, 8) =
                   *(short *)(*(int *)((int)&GhidraSub(&(local_40), 0x8, 8) + 4) + 0xc) + 1;
              goto LAB_10140c5f;
            }
          }
          param_1 = local_6c;
        }
        else {
LAB_10140c5f:
          *(uint *)param_1[1].pad_0x0 = (uint)*(ushort *)&param_1[1].field_0x10 << 4;
          uVar7 = *(ushort *)(GhidraSub(&(param_1), 0x28, 8) + 4);
          if (*(ushort *)(GhidraSub(&(param_1), 0x28, 8) + 4) <= (ushort)local_10) {
            uVar7 = (ushort)local_10;
          }
          local_14 = (SAssignment *)((uint)uVar7 * 0x10);
          *(SAssignment **)&param_1[1].field_0x8 = local_14;
          uVar7 = *(ushort *)(GhidraSub(&(param_1), 0x28, 8) + 6);
          if (*(ushort *)(GhidraSub(&(param_1), 0x28, 8) + 6) <= GhidraSub(&(local_10), 2, 2)) {
            uVar7 = GhidraSub(&(local_10), 2, 2);
          }
          puVar1 = GhidraSub(&(local_14), 0x0, 8) + (uint)uVar7 * 4;
          *(undefined1 **)(param_1[1].pad_0x0 + 4) = puVar1;
          uVar7 = *(ushort *)(GhidraSub(&(param_1), 0x28, 8) + 8);
          if (*(ushort *)(GhidraSub(&(param_1), 0x28, 8) + 8) <= GhidraSub(&(local_10), 4, 2)) {
            uVar7 = GhidraSub(&(local_10), 4, 2);
          }
          local_24 = puVar1 + (uint)uVar7 * 0x10;
          *(ushort *)(GhidraSub(&(param_1), 0x28, 8) + 0x14) = *(ushort *)(GhidraSub(&(param_1), 0x28, 8) + 10);
          *(undefined1 **)((int)&GhidraSub(&(param_1), 0x10, 8) + 4) =
               local_24 + (uint)*(ushort *)(GhidraSub(&(param_1), 0x28, 8) + 10) * 4;
          if (local_64 == (CD3DXVariable *)0x0) {
LAB_10141144:
            local_3c = SBlock__ResizeScratch(param_1);
            if ((-1 < (int)local_3c) &&
               (uVar21 = *(uint *)((int)&GhidraSub(&(param_1), 0x10, 8) + 4),
               uVar21 <= *(uint *)&GhidraSub(&(param_1), 0x18, 8))) {
              memset(*(void **)GhidraSub(&(param_1), 0x0, 8),0,uVar21);
              iVar13 = local_54;
              *(undefined2 *)(GhidraSub(&(param_1), 0x28, 8) + 0x14) = 0;
              local_80 = operator_new((uint)unaff_EDI,unaff_ESI);
              if (local_80 != (void *)0x0) {
                uVar21 = 0;
                iVar22 = *(int *)(iVar13 + 0x10) + iVar13;
                if (*(int *)(iVar13 + 0xc) != 0) {
                  do {
                    *(int *)((int)local_80 + uVar21 * 4) = iVar22;
                    uVar21 = uVar21 + 1;
                    iVar22 = iVar22 + 0x14;
                  } while (uVar21 < *(uint *)(iVar13 + 0xc));
                  param_1 = local_6c;
                }
                qsort();
                iVar22 = *(int *)(iVar13 + 0xc);
                local_4c = (CD3DXVariable *)0x0;
                local_48 = (CD3DXVariable *)0x0;
                local_64 = (CD3DXVariable *)0x0;
                if (iVar22 != 0) {
                  local_4c = (CD3DXVariable *)0x0;
                  psVar23 = (short *)(*(int *)(iVar13 + 0x10) + 4 + iVar13);
                  local_48 = local_4c;
                  local_64 = local_4c;
                  do {
                    sVar6 = *psVar23;
                    if (sVar6 == 0) {
                      local_64 = (CD3DXVariable *)(local_64->pad_0x0 + 1);
                    }
                    else if (sVar6 == 1) {
                      local_48 = (CD3DXVariable *)(GhidraSub(&(local_48), 0x0, 8) + 1);
                    }
                    else if (sVar6 == 2) {
                      local_4c = (CD3DXVariable *)(GhidraSub(&(local_4c), 0x0, 8) + 1);
                    }
                    psVar23 = psVar23 + 10;
                    iVar22 = iVar22 + -1;
                  } while (iVar22 != 0);
                  param_1 = local_6c;
                }
                uVar7 = *(ushort *)(GhidraSub(&(param_1), 0x28, 8) + 0x16);
                local_70 = (SAssignment *)(uint)uVar7;
                puVar16 = (undefined1 *)((int)local_70->pad_0x0 + (int)GhidraSub(&(local_4c), 0x0, 8));
                local_50 = (SAssignment *)0x0;
                local_44 = (SAssignment *)((uint)puVar16 & 0xffff);
                puVar17 = (undefined1 *)((int)GhidraSub(&(local_44), 0x0, 8) + (int)GhidraSub(&(local_48), 0x0, 8));
                local_48 = (CD3DXVariable *)((uint)puVar17 & 0xffff);
                local_4c = (CD3DXVariable *)((uint)(local_64->pad_0x0 + (int)local_48) & 0xffff);
                sVar6 = *(short *)(local_54 + 0xc);
                *(ushort *)((int)&param_1[1].field_0x8 + 4) = uVar7;
                *(ushort *)(GhidraSub(&(param_1), 0x28, 8) + 0x16) = sVar6 + uVar7;
                *(short *)&param_1[1].field_0x20 = (short)(local_64->pad_0x0 + (int)local_48);
                uVar8 = SUB42(puVar16,0);
                *(undefined2 *)((int)&param_1[1].field_0x10 + 4) = uVar8;
                uVar20 = SUB42(puVar17,0);
                *(undefined2 *)((int)&param_1[1].field_0x18 + 2) = uVar20;
                if (*(int *)(local_54 + 0xc) != 0) {
                  local_94 = local_30;
                  local_74 = local_34;
                  local_1c = local_38;
                  do {
                    p_Var27 = *(_D3DXSHADER_CONSTANTINFO **)((int)local_80 + (int)local_50 * 4);
                    local_10 = CONCAT44(p_Var27,(undefined4)local_10);
                    local_60 = (SAssignment *)0x0;
                    sVar6 = *(short *)(p_Var27 + 4);
                    if (sVar6 == 0) {
                      local_60 = (SAssignment *)((uint)local_48 & 0xffff);
                      local_48 = (CD3DXVariable *)((int)local_48 + 1);
                    }
                    else if (sVar6 == 1) {
                      local_60 = (SAssignment *)((uint)local_44 & 0xffff);
                      local_44 = (SAssignment *)((int)GhidraSub(&(local_44), 0x0, 8) + 1);
                    }
                    else if (sVar6 == 2) {
                      local_60 = (SAssignment *)((uint)local_70 & 0xffff);
                      local_70 = (SAssignment *)((int)local_70->pad_0x0 + 1);
                    }
                    else if (sVar6 == 3) {
                      local_60 = (SAssignment *)((uint)local_4c & 0xffff);
                      local_4c = (CD3DXVariable *)(GhidraSub(&(local_4c), 0x0, 8) + 1);
                    }
                    pSVar30 = (SAssignment *)((int)local_60 * 0x6c + *(int *)(GhidraSub(&(param_1), 0x0, 8) + 4))
                    ;
                    *(undefined2 *)(pSVar30->pad_0x48 + 8) = *(undefined2 *)(p_Var27 + 6);
                    uVar8 = *(undefined2 *)(p_Var27 + 8);
                    puVar12 = (uint *)((int)&pSVar30->field_0x28 + 4);
                    *puVar12 = *puVar12 | 9;
                    local_58 = *(CD3DXVariable **)((int)&pSVar30->field_0x28 + 4);
                    *(undefined2 *)(pSVar30->pad_0x48 + 10) = uVar8;
                    local_88 = pSVar30;
                    local_64 = FindParameter(local_5c,(char *)(*(int *)p_Var27 + local_54),
                                             (ulong)local_58);
                    if (local_64 == (CD3DXVariable *)0x0) {
LAB_101413e7:
                      *(int *)&pSVar30->field_0x38 = local_54;
                      sVar6 = *(short *)(p_Var27 + 4);
                      if (sVar6 == 0) {
                        *(undefined2 *)(pSVar30->pad_0x48 + 6) = 0x9d;
                        *(undefined4 *)(pSVar30->pad_0x48 + 0xc) = 0xd010000;
                        puVar16 = GhidraSub(&(local_14), 0x0, 8) + (uint)*(ushort *)(p_Var27 + 6) * 4;
                        *(undefined1 **)((int)&pSVar30->field_0x40 + 4) = puVar16;
                        if (*(int *)(p_Var27 + 0x10) == 0) {
                          memset(puVar16 + *(int *)GhidraSub(&(param_1), 0x0, 8),0,
                                 (uint)*(ushort *)(p_Var27 + 8) << 2);
                        }
                        else {
                          memcpy(puVar16 + *(int *)GhidraSub(&(param_1), 0x0, 8),
                                 (void *)(local_54 + *(int *)(p_Var27 + 0x10)),
                                 (uint)*(ushort *)(p_Var27 + 8) << 2);
                        }
                        if (GhidraSub(&(param_1), 0x28, 8)[0x11] != '\0') {
                          if (local_74 != (SAssignment *)0x0) {
                            puVar12 = (uint *)((int)&local_74->field_0x28 + 4);
                            *puVar12 = *puVar12 & 0xfffffffe;
                          }
                          local_74 = pSVar30;
                        }
                      }
                      else if (sVar6 == 1) {
                        *(undefined4 *)(pSVar30->pad_0x48 + 0xc) = 0xd020000;
                        *(undefined2 *)(pSVar30->pad_0x48 + 6) = 0x9e;
                        uVar21 = 0;
                        *(undefined1 **)((int)&pSVar30->field_0x40 + 4) =
                             puVar1 + (uint)*(ushort *)(p_Var27 + 6) * 0x10;
                        local_7c = (_D3DXSHADER_CONSTANTTABLE *)(uint)*(ushort *)(p_Var27 + 8);
                        iVar13 = 0;
                        if (*(ushort *)(p_Var27 + 8) == 0) {
                          uVar21 = 0;
                        }
                        else {
                          do {
                            *(undefined4 *)
                             (*(int *)GhidraSub(&(param_1), 0x0, 8) + *(int *)((int)&pSVar30->field_0x40 + 4) +
                             iVar13) = 0;
                            iVar13 = iVar13 + 0x10;
                            *(undefined4 *)
                             (*(int *)GhidraSub(&(param_1), 0x0, 8) + *(int *)((int)&pSVar30->field_0x40 + 4) +
                              -0xc + iVar13) = 0;
                            *(undefined4 *)
                             (*(int *)GhidraSub(&(param_1), 0x0, 8) + *(int *)((int)&pSVar30->field_0x40 + 4) +
                              -8 + iVar13) = 1;
                            *(undefined4 *)
                             (*(int *)GhidraSub(&(param_1), 0x0, 8) + *(int *)((int)&pSVar30->field_0x40 + 4) +
                              -4 + iVar13) = 0;
                            uVar21 = uVar21 + 1;
                          } while (uVar21 < *(ushort *)(p_Var27 + 8));
                          uVar21 = (uint)*(ushort *)(p_Var27 + 8);
                        }
                        if (*(int *)(p_Var27 + 0x10) != 0) {
                          memcpy((void *)(*(int *)((int)&pSVar30->field_0x40 + 4) +
                                         *(int *)GhidraSub(&(param_1), 0x0, 8)),
                                 (void *)(local_54 + *(int *)(p_Var27 + 0x10)),uVar21 << 4);
                        }
                        if (GhidraSub(&(param_1), 0x28, 8)[0x12] != '\0') {
                          if (local_94 != (SAssignment *)0x0) {
                            puVar12 = (uint *)((int)&local_94->field_0x28 + 4);
                            *puVar12 = *puVar12 & 0xfffffffe;
                          }
                          local_94 = pSVar30;
                        }
                      }
                      else if (sVar6 == 2) {
                        if (local_64 != (CD3DXVariable *)0x0) {
                          local_8c = (SArgument *)**(undefined4 **)(local_64->pad_0x0 + 4);
                          local_60 = (SAssignment *)(*(undefined4 **)(local_64->pad_0x0 + 4))[4];
                          if (local_60 == (SAssignment *)0x0) {
                            local_60 = (SAssignment *)0x1;
                          }
                          local_88 = *(SAssignment **)(*(int *)(local_64->pad_0x0 + 4) + 0x18);
                          iVar13 = *(int *)(*(int *)(local_64->pad_0x0 + 4) + 4);
                          local_7c = (_D3DXSHADER_CONSTANTTABLE *)
                                     (*(int *)(p_Var27 + 0xc) + local_54);
                          param_1 = local_6c;
                          if ((iVar13 == 0) || (iVar13 == 1)) {
                            if (local_8c == (SArgument *)0x3) {
                              *(uint *)((int)&pSVar30->field_0x28 + 4) = (uint)local_58 | 0x10;
                              *(undefined4 *)&pSVar30->field_0x58 = *(undefined4 *)local_64->pad_0x0
                              ;
                              pSVar15 = (SAssignment *)(uint)*(ushort *)(p_Var27 + 8);
                              if (local_60 < (SAssignment *)(uint)*(ushort *)(p_Var27 + 8)) {
                                pSVar15 = local_60;
                              }
LAB_101415d4:
                              *(int *)((int)&pSVar30->field_0x58 + 4) = (int)pSVar15 << 4;
                            }
                          }
                          else if (iVar13 == 2) {
                            if ((local_8c == (SArgument *)0x3) && (*(short *)local_7c == 3)) {
                              if (local_60 == (SAssignment *)0x1) {
                                *(uint *)((int)&pSVar30->field_0x28 + 4) = (uint)local_58 | 0x10;
                                *(undefined4 *)&pSVar30->field_0x58 =
                                     *(undefined4 *)local_64->pad_0x0;
                                pSVar15 = (SAssignment *)(uint)*(ushort *)(p_Var27 + 8);
                                if (local_88 < (SAssignment *)(uint)*(ushort *)(p_Var27 + 8)) {
                                  pSVar15 = local_88;
                                }
                                goto LAB_101415d4;
                              }
                              if (local_88 == (SAssignment *)&DAT_00000004) {
                                *(uint *)((int)&pSVar30->field_0x28 + 4) = (uint)local_58 | 0x10;
                                *(undefined4 *)&pSVar30->field_0x58 =
                                     *(undefined4 *)local_64->pad_0x0;
                                uVar21 = (int)local_60 << 2;
                                if ((uint)*(ushort *)(p_Var27 + 8) <= (uint)((int)local_60 << 2)) {
                                  uVar21 = (uint)*(ushort *)(p_Var27 + 8);
                                }
                                goto LAB_101415ab;
                              }
                            }
                          }
                          else if (iVar13 == 5) {
                            local_10 = CONCAT44(*(undefined4 *)(local_64->pad_0x0 + 4),
                                                (undefined4)local_10);
                            uVar19 = _BIsFloat((SType **)unaff_EDI);
                            if (uVar19 != 0) {
                              local_10 = CONCAT44(extraout_EDX,(undefined4)local_10);
                              uVar19 = _GetTypeRegisterCount((SType **)unaff_EDI,(ulong)unaff_ESI);
                              *(uint *)((int)&pSVar30->field_0x28 + 4) = (uint)local_58 | 0x10;
                              *(undefined4 *)&pSVar30->field_0x58 = *(undefined4 *)local_64->pad_0x0
                              ;
                              uVar21 = (uint)*(ushort *)(p_Var27 + 8);
                              if (uVar19 < *(ushort *)(p_Var27 + 8)) {
                                uVar21 = uVar19;
                              }
LAB_101415ab:
                              *(uint *)((int)&pSVar30->field_0x58 + 4) = uVar21 << 4;
                            }
                          }
                        }
                        *(undefined4 *)(pSVar30->pad_0x48 + 0xc) = 0xd000000;
                        *(undefined2 *)(pSVar30->pad_0x48 + 6) = 0x9c;
                        uVar7 = *(ushort *)(p_Var27 + 6);
                        *(uint *)((int)&pSVar30->field_0x40 + 4) = (uint)uVar7 * 0x10;
                        pvVar11 = (void *)(*(int *)GhidraSub(&(param_1), 0x0, 8) + (uint)uVar7 * 0x10);
                        if (*(int *)(p_Var27 + 0x10) == 0) {
                          memset(pvVar11,0,(uint)*(ushort *)(p_Var27 + 8) << 4);
                        }
                        else {
                          memcpy(pvVar11,(void *)(local_54 + *(int *)(p_Var27 + 0x10)),
                                 (uint)*(ushort *)(p_Var27 + 8) << 4);
                        }
                        if (GhidraSub(&(param_1), 0x28, 8)[0x10] != '\0') {
                          if (local_1c != (SAssignment *)0x0) {
                            puVar12 = (uint *)((int)&GhidraSub(&(local_1c), 0x28, 8) + 4);
                            *puVar12 = *puVar12 & 0xfffffffe;
                          }
                          local_1c = pSVar30;
                        }
                      }
                      else if (sVar6 == 3) {
                        *(undefined4 *)(pSVar30->pad_0x48 + 0xc) = 0xf000000;
                        *(undefined2 *)(pSVar30->pad_0x48 + 6) = 0xb2;
                        uVar7 = *(ushort *)(p_Var27 + 6);
                        *(uint *)((int)&pSVar30->field_0x28 + 4) = (uint)local_58 & 0xfffffffd;
                        puVar16 = local_24 + (uint)uVar7 * 4;
                        uVar8 = *(undefined2 *)(pSVar30->pad_0x48 + 8);
                        *(undefined1 **)((int)&pSVar30->field_0x40 + 4) = puVar16;
                        *(undefined2 *)(pSVar30->pad_0x48 + 8) = uVar8;
                        if (local_64 == (CD3DXVariable *)0x0) {
                          *(undefined2 *)(puVar16 + *(int *)GhidraSub(&(param_1), 0x0, 8)) = 0;
                          *(undefined2 *)
                           (*(int *)GhidraSub(&(param_1), 0x0, 8) + 2 + *(int *)((int)&pSVar30->field_0x40 + 4))
                               = 0;
                        }
                        else {
                          *(short *)(puVar16 + *(int *)GhidraSub(&(param_1), 0x0, 8)) =
                               *(short *)((int)&local_64->field_0x48 + 4) + 1;
                          *(undefined2 *)
                           (*(int *)GhidraSub(&(param_1), 0x0, 8) + 2 + *(int *)((int)&pSVar30->field_0x40 + 4))
                               = 0;
                          uVar7 = *(ushort *)((int)&local_64->field_0x48 + 6);
                          uVar24 = *(ushort *)(pSVar30->pad_0x48 + 10);
                          if (uVar7 <= *(ushort *)(pSVar30->pad_0x48 + 10)) {
                            uVar24 = uVar7;
                          }
                          *(ushort *)(pSVar30->pad_0x48 + 10) = uVar24;
                        }
                        *(short *)(*(int *)((int)&GhidraSub(&(param_1), 0x18, 8) + 4) +
                                   (uint)*(ushort *)(GhidraSub(&(param_1), 0x28, 8) + 0x14) * 2 +
                                  *(int *)GhidraSub(&(param_1), 0x0, 8)) = (short)local_60;
                        *(short *)(GhidraSub(&(param_1), 0x28, 8) + 0x14) =
                             *(short *)(GhidraSub(&(param_1), 0x28, 8) + 0x14) + 1;
                      }
                      *(int *)((int)&pSVar30->field_0x60 + 4) =
                           *(int *)((int)&pSVar30->field_0x40 + 4) + *(int *)GhidraSub(&(param_1), 0x0, 8);
                    }
                    else {
                      if ((*(byte *)&local_64->field_0x30 & 8) == 0) {
                        if (*(short *)(pSVar30->pad_0x48 + 4) == 0) {
                          puVar14 = operator_new((uint)unaff_EDI,unaff_ESI);
                          if (puVar14 == (undefined4 *)0x0) {
                            pSVar18 = (SArgument *)0x0;
                          }
                          else {
                            *puVar14 = 1;
                            local_8c = (SArgument *)(puVar14 + 1);
                            SArgument__SArgument(local_8c);
                            pSVar18 = local_8c;
                          }
                          *(SArgument **)&pSVar30->field_0x30 = pSVar18;
                          if (pSVar18 == (SArgument *)0x0) goto LAB_1014179e;
                          *(undefined2 *)(pSVar30->pad_0x48 + 4) = 1;
                        }
                        local_3c = InsertArgument(local_5c,param_1,pSVar30,0,(SHandle *)local_64,
                                                  p_Var27);
                        if (-1 < (int)local_3c) {
                          *(undefined2 *)(pSVar30->pad_0x48 + 2) = 1;
                          pCVar26 = local_64;
                          for (iVar13 = 0xb; iVar13 != 0; iVar13 = iVar13 + -1) {
                            *(undefined4 *)pSVar30->pad_0x0 = *(undefined4 *)pCVar26->pad_0x0;
                            pCVar26 = (CD3DXVariable *)(pCVar26->pad_0x0 + 4);
                            pSVar30 = (SAssignment *)(pSVar30->pad_0x0 + 4);
                          }
                          uVar21 = *(uint *)((int)&local_88->field_0x28 + 4);
                          *(undefined4 *)(local_88->pad_0x20 + 4) = 0;
                          *(undefined4 *)&local_88->field_0x28 = 0;
                          local_58 = (CD3DXVariable *)(uVar21 & 0xfffffffd);
                          *(CD3DXVariable **)((int)&local_88->field_0x28 + 4) = local_58;
                          p_Var27 = GhidraSub(&(local_10), 4, 4);
                          pSVar30 = local_88;
                          goto LAB_101413e7;
                        }
                        goto LAB_1014179e;
                      }
                      if (((byte)(intptr_t)p_Var27[10] & 2) == 0) goto LAB_1014179e;
                      *(undefined4 *)((int)&pSVar30->field_0x40 + 4) = 0;
                      *(undefined2 *)(pSVar30->pad_0x48 + 6) = 0;
                    }
                    local_50 = (SAssignment *)(local_50->pad_0x0 + 1);
                  } while (local_50 < *(SAssignment **)(local_54 + 0xc));
                  uVar8 = SUB42(local_44,0);
                  uVar20 = SUB42(local_48,0);
                }
                *(undefined2 *)((int)&param_1[1].field_0x10 + 6) = uVar8;
                *(short *)((int)&param_1[1].field_0x8 + 6) = (short)local_70;
                *(undefined2 *)((int)&param_1[1].field_0x18 + 4) = uVar20;
                *(short *)((int)&param_1[1].field_0x20 + 2) = (short)local_4c;
              }
            }
          }
          else {
            uVar7 = *(ushort *)(GhidraSub(&(param_1), 0x28, 8) + 0x16);
            *(ushort *)(GhidraSub(&(param_1), 0x28, 8) + 0x16) = uVar7 + 1;
            local_48 = (CD3DXVariable *)((uint)uVar7 * 0x6c + *(int *)(GhidraSub(&(param_1), 0x0, 8) + 4));
            puVar14 = (undefined4 *)((int)local_48 + 0x34);
            *(undefined4 *)((int)local_48 + 8) = 0;
            *(uint *)((int)local_48 + 0x2c) = *(uint *)((int)local_48 + 0x2c) & 0xfffffff5 | 1;
            puVar12 = (uint *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4);
            *puVar12 = *puVar12 | 8;
            lVar10 = D3DXCore_CBuffer_Create((ulong)unaff_EDI,(CBuffer **)unaff_ESI);
            if (-1 < lVar10) {
              piVar36 = (int *)*puVar14;
              pCVar3 = *(CNodeVariable **)(*piVar36 + 0xc);
              D3DXShader_CNodeVariable_Print(pCVar3);
              local_44 = (SAssignment *)((code)pCVar3)(piVar36);
              uVar21 = *(int *)((int)local_70->pad_0x0 + 0x14) +
                       *(int *)((int)local_70->pad_0x0 + 8);
              uVar25 = *(int *)((int)local_70->pad_0x0 + 0xc) + *(int *)local_70->pad_0x0;
              uVar29 = *(int *)((int)local_70->pad_0x0 + 4) +
                       *(int *)((int)local_70->pad_0x0 + 0x10);
              uVar25 = uVar25 * 4 | (uVar25 & 0x3fffffff) << 1;
              *(undefined4 *)&GhidraSub(&(local_44), 0x18, 8) = 0;
              uVar25 = uVar25 | uVar25 >> 2;
              uVar25 = uVar25 | uVar25 >> 4;
              uVar25 = uVar25 | uVar25 >> 8;
              uVar25 = uVar25 | uVar25 >> 0x10;
              uVar29 = uVar29 * 4 | (uVar29 & 0x3fffffff) << 1;
              *(uint *)GhidraSub(&(local_44), 0x0, 8) = uVar25;
              uVar29 = uVar29 | uVar29 >> 2;
              uVar29 = uVar29 | uVar29 >> 4;
              uVar29 = uVar29 | uVar29 >> 8;
              local_94 = (SAssignment *)(uVar29 | uVar29 >> 0x10);
              local_3c = uVar21 * 4 | (uVar21 & 0x3fffffff) << 1;
              local_3c = local_3c | local_3c >> 2;
              local_3c = local_3c | local_3c >> 4;
              local_3c = local_3c | local_3c >> 8;
              local_3c = local_3c | local_3c >> 0x10;
              *(SAssignment **)(GhidraSub(&(local_44), 0x0, 8) + 4) = local_94;
              *(uint *)(GhidraSub(&(local_44), 0x0, 8) + 8) = local_3c;
              local_50 = (SAssignment *)
                         ((*(int *)((int)local_70->pad_0x0 + 0xc) + *(int *)local_70->pad_0x0) * 4);
              *(SAssignment **)(GhidraSub(&(local_44), 0x0, 8) + 0xc) = local_50;
              if (local_50 != (SAssignment *)0x0) {
                local_50 = (SAssignment *)((int)&local_50[-1].field_0x60 + 7);
                *(SAssignment **)(GhidraSub(&(local_44), 0x0, 8) + 0xc) = local_50;
              }
              uVar21 = (*(int *)((int)local_70->pad_0x0 + 0x10) +
                       *(int *)((int)local_70->pad_0x0 + 4)) * 4;
              *(uint *)(GhidraSub(&(local_44), 0x0, 8) + 0x10) = uVar21;
              if (uVar21 != 0) {
                uVar21 = uVar21 - 1;
                *(uint *)(GhidraSub(&(local_44), 0x0, 8) + 0x10) = uVar21;
              }
              local_58 = (CD3DXVariable *)
                         ((*(int *)((int)local_70->pad_0x0 + 0x14) +
                          *(int *)((int)local_70->pad_0x0 + 8)) * 4);
              if (local_58 != (CD3DXVariable *)0x0) {
                local_58 = (CD3DXVariable *)((int)&local_58[-1].field_0x48 + 7);
              }
              uVar29 = (uint)local_50 >> 1 | (uint)local_50;
              uVar29 = uVar29 | uVar29 >> 2;
              uVar29 = uVar29 | uVar29 >> 4;
              uVar29 = uVar29 | uVar29 >> 8;
              *(uint *)(GhidraSub(&(local_44), 0x0, 8) + 0xc) = uVar29 >> 0x10 | uVar29;
              uVar21 = uVar21 >> 1 | uVar21;
              uVar21 = uVar21 | uVar21 >> 2;
              uVar21 = uVar21 | uVar21 >> 4;
              uVar21 = uVar21 | uVar21 >> 8;
              *(uint *)(GhidraSub(&(local_44), 0x0, 8) + 0x10) = uVar21 >> 0x10 | uVar21;
              uVar21 = (uint)local_58 >> 1 | (uint)local_58;
              uVar21 = uVar21 | uVar21 >> 2;
              uVar21 = uVar21 | uVar21 >> 4;
              uVar21 = uVar21 | uVar21 >> 8;
              *(uint *)(GhidraSub(&(local_44), 0x0, 8) + 0x14) = uVar21 >> 0x10 | uVar21;
              uVar4 = *(undefined4 *)((int)&local_6c->field_0x10 + 4);
              *(undefined4 *)((int)&local_6c->field_0x10 + 4) = uVar4;
              *(undefined4 *)((int)&GhidraSub(&(local_44), 0x18, 8) + 4) = uVar4;
              iVar13 = *(int *)((int)&local_6c->field_0x10 + 4) + uVar25 * 8;
              *(int *)((int)&local_6c->field_0x10 + 4) = iVar13;
              *(int *)GhidraSub(&(local_44), 0x20, 8) = iVar13;
              iVar13 = *(int *)((int)&local_6c->field_0x10 + 4) + (int)local_94 * 8;
              *(int *)((int)&local_6c->field_0x10 + 4) = iVar13;
              *(int *)(GhidraSub(&(local_44), 0x20, 8) + 4) = iVar13;
              local_74 = (SAssignment *)(*(int *)((int)&local_6c->field_0x10 + 4) + local_3c * 8);
              *(SAssignment **)((int)&local_6c->field_0x10 + 4) = local_74;
              if (local_94->pad_0x0 + uVar25 + local_3c == (undefined1 *)0x0) {
                *(undefined1 **)((int)&local_6c->field_0x10 + 4) = local_74->pad_0x0 + 8;
              }
              puVar14 = (undefined4 *)&GhidraSub(&(local_44), 0x40, 8);
              *(undefined4 *)&GhidraSub(&(local_44), 0x28, 8) = 0;
              *(SAssignment **)((int)&GhidraSub(&(local_44), 0x28, 8) + 4) = local_14;
              *(undefined1 **)&GhidraSub(&(local_44), 0x30, 8) = puVar1;
              *(undefined4 *)((int)local_48 + 0x50) = 0;
              uVar21 = 0;
              do {
                puVar14[3] = *(undefined4 *)((int)local_70->pad_0x0 + (uVar21 + 3) * 4);
                puVar2 = (undefined4 *)((int)local_70->pad_0x0 + uVar21 * 4);
                uVar21 = uVar21 + 1;
                *puVar14 = *puVar2;
                puVar14 = puVar14 + 1;
              } while (uVar21 < 3);
              iVar13 = (int)local_70 + (0x80 - (int)local_64);
              *(int *)((int)&GhidraSub(&(local_44), 0x58, 8) + 4) = iVar13;
              iVar13 = iVar13 + *(int *)&local_70->field_0x18 * 8;
              iVar22 = iVar13 + 4;
              *(int *)&GhidraSub(&(local_44), 0x60, 8) = iVar22;
              *(int *)((int)&GhidraSub(&(local_44), 0x60, 8) + 4) =
                   *(int *)(iVar13 + -100 + (int)local_64) * 8 + 4 + iVar22;
              memcpy(local_44 + 1,local_64,(size_t)local_4c);
              lVar10 = D3DXShader_FXLJitValidate
                                 ((void *)((int)local_48 + 0x3c),(int)local_48 + 0x40,
                                  (ulong **)unaff_EDI,(ulong **)unaff_ESI);
              pSVar30 = local_44;
              param_1 = local_6c;
              if (-1 < lVar10) {
                lVar10 = BuildPreShaderArguments
                                   (local_5c,local_6c,
                                    (SAssignment *)
                                    (*(int *)(local_6c->pad_0x0 + 4) + -0x6c +
                                    (uint)*(ushort *)(local_6c->pad_0x28 + 0x16) * 0x6c),
                                    (uchar *)local_44);
                if (-1 < lVar10) {
                  *(undefined2 *)((int)local_48 + 0x4e) = 0xb5;
                  *(undefined4 *)((int)local_48 + 0x54) = 0x11000000;
                  puVar12 = (uint *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4);
                  *puVar12 = *puVar12 | 2;
                  local_48 = (CD3DXVariable *)0x0;
                  do {
                    uVar7 = *(ushort *)((int)&local_10 + (int)local_48 * 2);
                    local_94 = (SAssignment *)(uint)uVar7;
                    if (uVar7 != 0) {
                      puVar12 = (uint *)((int)pSVar30->pad_0x0 +
                                        *(int *)(pSVar30->pad_0x48 + (int)local_48 * 4 + 0x14));
                      local_3c = 0;
                      local_4c = (CD3DXVariable *)*puVar12;
                      pSVar15 = (SAssignment *)&DAT_0000ffff;
                      local_74 = (SAssignment *)&DAT_0000ffff;
                      if (local_4c != (CD3DXVariable *)0x0) {
                        pSVar15 = (SAssignment *)&DAT_0000ffff;
                        local_3c = 0;
                        puVar12 = puVar12 + 1;
                        do {
                          uVar24 = (ushort)*puVar12;
                          if ((ushort)pSVar15 < (ushort)*puVar12) {
                            uVar24 = (ushort)pSVar15;
                          }
                          local_3c = local_3c + puVar12[1];
                          local_4c = (CD3DXVariable *)((int)&local_4c[-1].field_0x48 + 7);
                          pSVar15 = (SAssignment *)(uint)uVar24;
                          puVar12 = puVar12 + 2;
                        } while (local_4c != (CD3DXVariable *)0x0);
                        local_4c = (CD3DXVariable *)0x0;
                        param_1 = local_6c;
                        pSVar30 = local_44;
                      }
                      if (local_48 == (CD3DXVariable *)0x0) {
                        local_58 = (CD3DXVariable *)(uint)local_20[0];
                        if (local_20[0] == 0) {
                          if (local_3c != 0) goto LAB_1014105f;
                          local_74 = (SAssignment *)0x0;
                        }
                        else {
                          if (local_3c == 0) {
                            pSVar15 = local_60;
                          }
                          else {
                            local_74 = (SAssignment *)((uint)local_60 & 0xffff);
                            if ((ushort)local_60 < (ushort)pSVar15) goto LAB_10141062;
                          }
LAB_1014105f:
                          local_74 = (SAssignment *)((uint)pSVar15 & 0xffff);
                        }
LAB_10141062:
                        if (uVar7 < *(ushort *)(GhidraSub(&(param_1), 0x28, 8) + 4)) {
                          local_50 = (SAssignment *)(uint)*(ushort *)(GhidraSub(&(param_1), 0x28, 8) + 4);
                        }
                        else {
                          local_50 = local_94;
                        }
                        if ((SAssignment *)(local_74->pad_0x0 + local_3c + local_20[0]) != local_50)
                        goto LAB_101410fa;
                        *(short *)&param_1[1].field_0x10 = (short)local_74;
                        *(int *)param_1[1].pad_0x0 = (int)local_74 << 4;
                      }
                      else {
                        uVar7 = *(ushort *)((int)&local_10 + (int)local_48 * 2);
                        if (uVar7 < *(ushort *)(GhidraSub(&(param_1), 0x28, 8) + (int)local_48 * 2 + 4)) {
                          uVar7 = *(ushort *)(GhidraSub(&(param_1), 0x28, 8) + (int)local_48 * 2 + 4);
                        }
                        local_50 = (SAssignment *)(uint)uVar7;
                        local_58 = (CD3DXVariable *)(uint)local_20[(int)local_48];
                        if ((SAssignment *)(GhidraSub(&(local_58), 0x0, 8) + local_3c) != local_50) {
LAB_101410fa:
                          puVar12 = (uint *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4);
                          *puVar12 = *puVar12 & 0xfffffffd;
                          break;
                        }
                      }
                      if ((local_3c != 0) && ((short)local_58 == 0)) {
                        puVar12 = (uint *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4);
                        *puVar12 = *puVar12 | 0x20;
                      }
                    }
                    local_48 = (CD3DXVariable *)((int)local_48 + 1);
                  } while (local_48 < 3);
                  if ((*(byte *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4) & 2) != 0) {
                    uVar7 = *(ushort *)(GhidraSub(&(param_1), 0x28, 8) + 4);
                    if (*(ushort *)(GhidraSub(&(param_1), 0x28, 8) + 4) <= (ushort)local_10) {
                      uVar7 = (ushort)local_10;
                    }
                    *(ushort *)((int)&param_1[1].field_0x10 + 2) =
                         uVar7 - *(short *)&param_1[1].field_0x10;
                    uVar7 = *(ushort *)(GhidraSub(&(param_1), 0x28, 8) + 8);
                    if (*(ushort *)(GhidraSub(&(param_1), 0x28, 8) + 8) <= GhidraSub(&(local_10), 4, 2)) {
                      uVar7 = GhidraSub(&(local_10), 4, 2);
                    }
                    *(ushort *)&param_1[1].field_0x18 = uVar7;
                    uVar7 = *(ushort *)(GhidraSub(&(param_1), 0x28, 8) + 6);
                    if (*(ushort *)(GhidraSub(&(param_1), 0x28, 8) + 6) <= GhidraSub(&(local_10), 2, 2)) {
                      uVar7 = GhidraSub(&(local_10), 2, 2);
                    }
                    *(ushort *)((int)&param_1[1].field_0x18 + 6) = uVar7;
                  }
                  goto LAB_10141144;
                }
              }
            }
          }
        }
        goto LAB_1014179e;
      }
    }
  }
  else {
    local_3c = UpdatePSRef(self,local_40);
    if (-1 < (int)local_3c) goto LAB_1014074c;
LAB_1014179e:
    pSVar28 = local_40;
  }
LAB_101417a1:
  pCVar5 = local_5c;
  OptimizeBlock(local_5c,param_1);
  uVar21 = extraout_ECX;
  if ((*(uint *)((int)&pCVar5->field_0x20 + 4) & 0x800) != 0) {
    piVar36 = *(int **)&pSVar28->field_0x8;
    uVar21 = 0;
    if (piVar36 != (int *)0x0) {
      pCVar3 = *(CNodeVariable **)(*piVar36 + 8);
      D3DXShader_CNodeVariable_Print(pCVar3);
      ((code)pCVar3)(piVar36);
      uVar21 = extraout_ECX_00;
      pSVar28 = local_40;
    }
    *(CD3DXVariable **)&pSVar28->field_0x8 = local_90;
  }
  if (local_84 != (SAssignment *)0x0) {
    SAssignment___vector_deleting_destructor_(local_84,uVar21);
  }
  BasePrivate__Delete(local_80);
LAB_101417f3:
  lVar10 = __security_check_cookie(local_8 ^ (uint)(local_20 + 0xe));
  return lVar10;
}

// ==========================================================================
// SetStateManager
// Address: 10160fb0   Size: 84 bytes
// Mangled: ?SetStateManager@CEffect@D3DXEffects@@UAGJPAUID3DXEffectStateManager@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_SetStateManager(struct
   ID3DXEffectStateManager *) */

long D3DXEffects_CEffect_SetStateManager(CEffect *self,ID3DXEffectStateManager *param_2)

{
  CNodeVariable *pCVar1;
  undefined1 *puVar2;
  ID3DXEffectStateManager *pIVar3;
  int *piVar4;
  
  puVar2 = (undefined1*)&self->field_0x4;
  if (param_2 != (ID3DXEffectStateManager *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)param_2 + 4);
    pIVar3 = param_2;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pIVar3);
  }
  piVar4 = *(int **)&self->field_0x10;
  if (piVar4 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar4 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar4);
  }
  *(ID3DXEffectStateManager **)&self->field_0x10 = param_2;
  if (param_2 == (ID3DXEffectStateManager *)0x0) {
    puVar2 = *(undefined1 **)((int)&self->field_0x8 + 4);
  }
  *(undefined1 **)&self->field_0x8 = puVar2;
  return 0;
}

// ==========================================================================
// GetStateManager
// Address: 10161010   Size: 62 bytes
// Mangled: ?GetStateManager@CEffect@D3DXEffects@@UAGJPAPAUID3DXEffectStateManager@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_GetStateManager(struct
   ID3DXEffectStateManager * *) */

long D3DXEffects_CEffect_GetStateManager(CEffect *self,ID3DXEffectStateManager **param_2)

{
  CNodeVariable *this_00;
  long lVar1;
  int *piVar2;
  
  if (param_2 == (ID3DXEffectStateManager **)0x0) {
    lVar1 = -0x7789f794;
  }
  else {
    piVar2 = *(int **)&self->field_0x10;
    if (piVar2 != (int *)0x0) {
      this_00 = *(CNodeVariable **)(*piVar2 + 4);
      D3DXShader_CNodeVariable_Print(this_00);
      ((code)this_00)(piVar2);
    }
    *param_2 = *(ID3DXEffectStateManager **)&self->field_0x10;
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// BeginParameterBlock
// Address: 10161410   Size: 89 bytes
// Mangled: ?BeginParameterBlock@CEffect@D3DXEffects@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_BeginParameterBlock(void) */

long D3DXEffects_CEffect_BeginParameterBlock(CEffect *self)

{
  CD3DXSetCall *this_00;
  
  if ((*(int *)&self->field_0x58 == 4) || (*(int *)&self->field_0x58 == 3)) {
    return -0x7789f794;
  }
  this_00 = *(CD3DXSetCall **)(self->pad_0x100 + 0x14);
  *(undefined4 *)&self->field_0x58 = 3;
  if (this_00 != (CD3DXSetCall *)0x0) {
    CD3DXSetCall__dtor_CD3DXSetCall(this_00);
    BasePrivate__Delete(this_00);
  }
  *(undefined4 *)(self->pad_0x100 + 0x14) = 0;
  *(undefined1 **)&self->field_0x118 = (undefined1 *)((int)&self->field_0xf8 + 4);
  return 0;
}

// ==========================================================================
// EndParameterBlock
// Address: 10161470   Size: 333 bytes
// Mangled: ?EndParameterBlock@CEffect@D3DXEffects@@UAGPBDXZ
// ==========================================================================
/* public: virtual char const * __stdcall D3DXEffects_CEffect_EndParameterBlock(void) */

char * D3DXEffects_CEffect_EndParameterBlock(CEffect *self)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  void *pvVar4;
  int *piVar5;
  long lVar6;
  CD3DXNEW *unaff_ESI;
  SHandle *pSVar7;
  SHandle **unaff_EDI;
  char *local_10;
  
  local_10 = (char *)0x0;
  pSVar7 = (SHandle *)0x0;
  if ((*(int *)&self->field_0x58 != 4) && (*(int *)&self->field_0x58 == 3)) {
    iVar1 = *(int *)((int)&self->field_0xe8 + 4);
    if (iVar1 == *(int *)&self->field_0xf0) {
      iVar1 = iVar1 * 2 + 1;
      pvVar4 = operator_new((uint)unaff_EDI,unaff_ESI);
      if (pvVar4 == (void *)0x0) goto LAB_10161593;
      memset(pvVar4,0,iVar1 * 4);
      memcpy(pvVar4,*(void **)((int)&self->field_0xf0 + 4),*(int *)((int)&self->field_0xe8 + 4) << 2
            );
      BasePrivate__Delete(*(void **)((int)&self->field_0xf0 + 4));
      *(int *)&self->field_0xf0 = iVar1;
      *(void **)((int)&self->field_0xf0 + 4) = pvVar4;
    }
    piVar5 = (int *)((int)&self->field_0xe8 + 4);
    iVar1 = *piVar5;
    iVar2 = *(int *)((int)&self->field_0xf0 + 4);
    uVar3 = *(undefined4 *)(self->pad_0x100 + 0x14);
    *(undefined4 *)&self->field_0x58 = 0;
    *(undefined4 *)(iVar2 + iVar1 * 4) = uVar3;
    *(undefined4 *)(self->pad_0x100 + 0x14) = 0;
    pSVar7 = operator_new((uint)unaff_EDI,unaff_ESI);
    if (pSVar7 != (SHandle *)0x0) {
      pSVar7 = (SHandle *)SHandle__SHandle(pSVar7);
      if ((pSVar7 == (SHandle *)0x0) ||
         (lVar6 = ValidateHandle_SHandle(unaff_EDI), lVar6 < 0)) goto LAB_10161593;
      pSVar7->pad_0x10[4] = 4;
      *(int *)(pSVar7->pad_0x10 + 8) = *piVar5;
      *(undefined4 *)&pSVar7->field_0x28 = *(undefined4 *)&self->field_0xf8;
      *piVar5 = *piVar5 + 1;
      *(SHandle **)&self->field_0xf8 = pSVar7;
      local_10 = (char *)~(uint)pSVar7;
    }
    pSVar7 = (SHandle *)0x0;
  }
LAB_10161593:
  BasePrivate__Delete((void *)0x0);
  if (pSVar7 != (SHandle *)0x0) {
    SHandle__dtor_SHandle(pSVar7);
    BasePrivate__Delete(pSVar7);
  }
  return local_10;
}

// ==========================================================================
// ApplyParameterBlock
// Address: 101615d0   Size: 348 bytes
// Mangled: ?ApplyParameterBlock@CEffect@D3DXEffects@@UAGJPBD@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_ApplyParameterBlock(char const *) */

long D3DXEffects_CEffect_ApplyParameterBlock(CEffect *self,char *param_2)

{
  uint uVar1;
  CNodeVariable *this_00;
  undefined4 uVar2;
  int iVar3;
  CNodeVariable *pCVar4;
  undefined4 *puVar5;
  CEffect *pCVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  
  if ((((((uint)param_2 & 0x80000003) != 0x80000003) ||
       ((char *)((uint)param_2 & 0xffff) == param_2)) ||
      (*(char *)(~(uint)param_2 + 0x14) != '\x04')) ||
     ((uVar1 = *(uint *)(~(uint)param_2 + 0x18), *(uint *)((int)&self->field_0xe8 + 4) <= uVar1 ||
      (puVar5 = *(undefined4 **)(*(int *)((int)&self->field_0xf0 + 4) + uVar1 * 4),
      puVar5 == (undefined4 *)0x0)))) {
    return -0x7789f794;
  }
  do {
    switch(*puVar5) {
    case 0:
      pCVar4 = self->vftable->SetValue;
      break;
    case 1:
      pCVar4 = self->vftable->SetBool;
      goto LAB_1016165c;
    case 2:
      pCVar4 = self->vftable->SetBoolArray;
      break;
    case 3:
      pCVar4 = self->vftable->SetInt;
      goto LAB_1016165c;
    case 4:
      pCVar4 = self->vftable->SetIntArray;
      break;
    case 5:
      uVar2 = puVar5[3];
      pCVar4 = self->vftable->SetFloat;
      goto LAB_101616fa;
    case 6:
      pCVar4 = self->vftable->SetFloatArray;
      break;
    case 7:
      pCVar4 = self->vftable->SetVector;
      goto LAB_1016165c;
    case 8:
      pCVar4 = self->vftable->SetVectorArray;
      break;
    case 9:
      pCVar4 = self->vftable->SetMatrix;
LAB_1016165c:
      uVar2 = puVar5[3];
LAB_101616fa:
      uVar8 = puVar5[1];
      pCVar6 = self;
      D3DXShader_CNodeVariable_Print(pCVar4);
      iVar3 = ((code)pCVar4)(pCVar6,uVar8,uVar2);
      goto LAB_10161708;
    case 10:
      pCVar4 = self->vftable->SetMatrixArray;
      break;
    case 0xb:
      pCVar4 = self->vftable->SetString;
      piVar9 = *(int **)(puVar5[5] + 4);
      if (piVar9 == (int *)0x0) {
        uVar2 = 0;
      }
      else {
        this_00 = *(CNodeVariable **)(*piVar9 + 0xc);
        D3DXShader_CNodeVariable_Print(this_00);
        uVar2 = ((code)this_00)(piVar9);
      }
      goto LAB_101616fa;
    case 0xc:
      pCVar4 = self->vftable->SetTexture;
      uVar2 = *(undefined4 *)(puVar5[5] + 4);
      goto LAB_101616fa;
    default:
      return -0x7fffbffb;
    }
    uVar2 = puVar5[2];
    uVar8 = puVar5[3];
    uVar7 = puVar5[1];
    pCVar6 = self;
    D3DXShader_CNodeVariable_Print(pCVar4);
    iVar3 = ((code)pCVar4)(pCVar6,uVar7,uVar8,uVar2);
LAB_10161708:
    if (iVar3 < 0) {
      return iVar3;
    }
    puVar5 = (undefined4 *)puVar5[6];
    if (puVar5 == (undefined4 *)0x0) {
      return iVar3;
    }
  } while( true );
}

// ==========================================================================
// RecordSetBool
// Address: 10161832   Size: 84 bytes
// Mangled: ?RecordSetBool@CEffect@D3DXEffects@@AAEJPBDH@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_RecordSetBool(char const *,int) */

long __thiscall D3DXEffects_CEffect_RecordSetBool(CEffect *self,char *param_1,int param_2)

{
  CD3DXSetCall *this_00;
  undefined4 *puVar1;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  
  this_00 = operator_new(unaff_EDI,unaff_ESI);
  if ((this_00 == (CD3DXSetCall *)0x0) ||
     (puVar1 = (undefined4 *)CD3DXSetCall__CD3DXSetCall(this_00), puVar1 == (undefined4 *)0x0)) {
    return -0x7ff8fff2;
  }
  puVar1[1] = param_1;
  *puVar1 = 1;
  puVar1[3] = param_2;
  *(undefined4 **)(*(int *)&self->field_0x118 + 0x18) = puVar1;
  *(undefined4 **)&self->field_0x118 = puVar1;
  return 0;
}

// ==========================================================================
// RecordSetFloat
// Address: 1016188c   Size: 94 bytes
// Mangled: ?RecordSetFloat@CEffect@D3DXEffects@@AAEJPBDM@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_RecordSetFloat(char const *,float) */

long __thiscall D3DXEffects_CEffect_RecordSetFloat(CEffect *self,char *param_1,float param_2)

{
  CD3DXSetCall *this_00;
  undefined4 *puVar1;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  undefined4 in_XMM2_Da;
  
  this_00 = operator_new(unaff_EDI,unaff_ESI);
  if ((this_00 == (CD3DXSetCall *)0x0) ||
     (puVar1 = (undefined4 *)CD3DXSetCall__CD3DXSetCall(this_00), puVar1 == (undefined4 *)0x0)) {
    return -0x7ff8fff2;
  }
  *puVar1 = 5;
  puVar1[1] = param_1;
  puVar1[3] = in_XMM2_Da;
  *(undefined4 **)(*(int *)&self->field_0x118 + 0x18) = puVar1;
  *(undefined4 **)&self->field_0x118 = puVar1;
  return 0;
}

// ==========================================================================
// RecordSetInt
// Address: 101618f0   Size: 84 bytes
// Mangled: ?RecordSetInt@CEffect@D3DXEffects@@AAEJPBDH@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_RecordSetInt(char const *,int) */

long __thiscall D3DXEffects_CEffect_RecordSetInt(CEffect *self,char *param_1,int param_2)

{
  CD3DXSetCall *this_00;
  undefined4 *puVar1;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  
  this_00 = operator_new(unaff_EDI,unaff_ESI);
  if ((this_00 == (CD3DXSetCall *)0x0) ||
     (puVar1 = (undefined4 *)CD3DXSetCall__CD3DXSetCall(this_00), puVar1 == (undefined4 *)0x0)) {
    return -0x7ff8fff2;
  }
  puVar1[1] = param_1;
  *puVar1 = 3;
  puVar1[3] = param_2;
  *(undefined4 **)(*(int *)&self->field_0x118 + 0x18) = puVar1;
  *(undefined4 **)&self->field_0x118 = puVar1;
  return 0;
}

// ==========================================================================
// RecordSetBoolArray
// Address: 1016194a   Size: 171 bytes
// Mangled: ?RecordSetBoolArray@CEffect@D3DXEffects@@AAEJPBDPBHI@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_RecordSetBoolArray(char const *,int const
   *,unsigned int) */

long D3DXEffects_CEffect_RecordSetBoolArray(CEffect *self,char *param_1,int *param_2,uint param_3)

{
  CD3DXSetCall *pCVar1;
  void *pvVar2;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  long lVar3;
  
  lVar3 = 0;
  pvVar2 = (void *)0x0;
  pCVar1 = operator_new(unaff_EDI,unaff_ESI);
  if (pCVar1 == (CD3DXSetCall *)0x0) {
    pCVar1 = (CD3DXSetCall *)0x0;
  }
  else {
    pCVar1 = (CD3DXSetCall *)CD3DXSetCall__CD3DXSetCall(pCVar1);
    if ((pCVar1 != (CD3DXSetCall *)0x0) &&
       ((param_3 == 0 || (pvVar2 = operator_new(unaff_EDI,unaff_ESI), pvVar2 != (void *)0x0)))) {
      memcpy(pvVar2,param_2,param_3 << 2);
      *(char **)(pCVar1->pad_0x0 + 4) = param_1;
      *(undefined4 *)pCVar1->pad_0x0 = 2;
      *(uint *)(pCVar1->pad_0x0 + 8) = param_3;
      *(void **)(pCVar1->pad_0x0 + 0xc) = pvVar2;
      *(CD3DXSetCall **)(*(int *)&self->field_0x118 + 0x18) = pCVar1;
      *(CD3DXSetCall **)&self->field_0x118 = pCVar1;
      pCVar1 = (CD3DXSetCall *)0x0;
      goto LAB_101619d0;
    }
  }
  lVar3 = -0x7ff8fff2;
LAB_101619d0:
  BasePrivate__Delete((void *)0x0);
  if (pCVar1 != (CD3DXSetCall *)0x0) {
    CD3DXSetCall__dtor_CD3DXSetCall(pCVar1);
    BasePrivate__Delete(pCVar1);
  }
  return lVar3;
}

// ==========================================================================
// RecordSetIntArray
// Address: 101619fb   Size: 171 bytes
// Mangled: ?RecordSetIntArray@CEffect@D3DXEffects@@AAEJPBDPBHI@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_RecordSetIntArray(char const *,int const
   *,unsigned int) */

long D3DXEffects_CEffect_RecordSetIntArray(CEffect *self,char *param_1,int *param_2,uint param_3)

{
  CD3DXSetCall *pCVar1;
  void *pvVar2;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  long lVar3;
  
  lVar3 = 0;
  pvVar2 = (void *)0x0;
  pCVar1 = operator_new(unaff_EDI,unaff_ESI);
  if (pCVar1 == (CD3DXSetCall *)0x0) {
    pCVar1 = (CD3DXSetCall *)0x0;
  }
  else {
    pCVar1 = (CD3DXSetCall *)CD3DXSetCall__CD3DXSetCall(pCVar1);
    if ((pCVar1 != (CD3DXSetCall *)0x0) &&
       ((param_3 == 0 || (pvVar2 = operator_new(unaff_EDI,unaff_ESI), pvVar2 != (void *)0x0)))) {
      memcpy(pvVar2,param_2,param_3 << 2);
      *(char **)(pCVar1->pad_0x0 + 4) = param_1;
      *(undefined4 *)pCVar1->pad_0x0 = 4;
      *(uint *)(pCVar1->pad_0x0 + 8) = param_3;
      *(void **)(pCVar1->pad_0x0 + 0xc) = pvVar2;
      *(CD3DXSetCall **)(*(int *)&self->field_0x118 + 0x18) = pCVar1;
      *(CD3DXSetCall **)&self->field_0x118 = pCVar1;
      pCVar1 = (CD3DXSetCall *)0x0;
      goto LAB_10161a81;
    }
  }
  lVar3 = -0x7ff8fff2;
LAB_10161a81:
  BasePrivate__Delete((void *)0x0);
  if (pCVar1 != (CD3DXSetCall *)0x0) {
    CD3DXSetCall__dtor_CD3DXSetCall(pCVar1);
    BasePrivate__Delete(pCVar1);
  }
  return lVar3;
}

// ==========================================================================
// RecordSetFloatArray
// Address: 10161aac   Size: 171 bytes
// Mangled: ?RecordSetFloatArray@CEffect@D3DXEffects@@AAEJPBDPBMI@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_RecordSetFloatArray(char const *,float const
   *,unsigned int) */

long D3DXEffects_CEffect_RecordSetFloatArray(CEffect *self,char *param_1,float *param_2,uint param_3)

{
  CD3DXSetCall *pCVar1;
  void *pvVar2;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  long lVar3;
  
  lVar3 = 0;
  pvVar2 = (void *)0x0;
  pCVar1 = operator_new(unaff_EDI,unaff_ESI);
  if (pCVar1 == (CD3DXSetCall *)0x0) {
    pCVar1 = (CD3DXSetCall *)0x0;
  }
  else {
    pCVar1 = (CD3DXSetCall *)CD3DXSetCall__CD3DXSetCall(pCVar1);
    if ((pCVar1 != (CD3DXSetCall *)0x0) &&
       ((param_3 == 0 || (pvVar2 = operator_new(unaff_EDI,unaff_ESI), pvVar2 != (void *)0x0)))) {
      memcpy(pvVar2,param_2,param_3 << 2);
      *(char **)(pCVar1->pad_0x0 + 4) = param_1;
      *(undefined4 *)pCVar1->pad_0x0 = 6;
      *(uint *)(pCVar1->pad_0x0 + 8) = param_3;
      *(void **)(pCVar1->pad_0x0 + 0xc) = pvVar2;
      *(CD3DXSetCall **)(*(int *)&self->field_0x118 + 0x18) = pCVar1;
      *(CD3DXSetCall **)&self->field_0x118 = pCVar1;
      pCVar1 = (CD3DXSetCall *)0x0;
      goto LAB_10161b32;
    }
  }
  lVar3 = -0x7ff8fff2;
LAB_10161b32:
  BasePrivate__Delete((void *)0x0);
  if (pCVar1 != (CD3DXSetCall *)0x0) {
    CD3DXSetCall__dtor_CD3DXSetCall(pCVar1);
    BasePrivate__Delete(pCVar1);
  }
  return lVar3;
}

// ==========================================================================
// RecordSetVector
// Address: 10161b5d   Size: 149 bytes
// Mangled: ?RecordSetVector@CEffect@D3DXEffects@@AAEJPBDPBUD3DXVECTOR4@@@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_RecordSetVector(char const *,struct D3DXVECTOR4
   const *) */

long D3DXEffects_CEffect_RecordSetVector(CEffect *self,char *param_1,D3DXVECTOR4 *param_2)

{
  CD3DXSetCall *pCVar1;
  undefined4 *puVar2;
  CD3DXNEW *unaff_EBX;
  uint unaff_ESI;
  long local_c;
  
  local_c = 0;
  pCVar1 = operator_new(unaff_ESI,unaff_EBX);
  if (pCVar1 == (CD3DXSetCall *)0x0) {
    pCVar1 = (CD3DXSetCall *)0x0;
  }
  else {
    pCVar1 = (CD3DXSetCall *)CD3DXSetCall__CD3DXSetCall(pCVar1);
    if (pCVar1 != (CD3DXSetCall *)0x0) {
      puVar2 = operator_new(unaff_ESI,unaff_EBX);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = *(undefined4 *)param_2;
        puVar2[1] = *(undefined4 *)(param_2 + 4);
        puVar2[2] = *(undefined4 *)(param_2 + 8);
        puVar2[3] = *(undefined4 *)(param_2 + 0xc);
        *(undefined4 **)(pCVar1->pad_0x0 + 0xc) = puVar2;
        *(undefined4 *)pCVar1->pad_0x0 = 7;
        *(char **)(pCVar1->pad_0x0 + 4) = param_1;
        *(CD3DXSetCall **)(*(int *)&self->field_0x118 + 0x18) = pCVar1;
        *(CD3DXSetCall **)&self->field_0x118 = pCVar1;
        pCVar1 = (CD3DXSetCall *)0x0;
        goto LAB_10161bce;
      }
    }
  }
  local_c = -0x7ff8fff2;
LAB_10161bce:
  BasePrivate__Delete((void *)0x0);
  if (pCVar1 != (CD3DXSetCall *)0x0) {
    CD3DXSetCall__dtor_CD3DXSetCall(pCVar1);
    BasePrivate__Delete(pCVar1);
  }
  return local_c;
}

// ==========================================================================
// RecordSetVectorArray
// Address: 10161bf8   Size: 178 bytes
// Mangled: ?RecordSetVectorArray@CEffect@D3DXEffects@@AAEJPBDPBUD3DXVECTOR4@@I@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_RecordSetVectorArray(char const *,struct
   D3DXVECTOR4 const *,unsigned int) */

long __thiscall
D3DXEffects_CEffect_RecordSetVectorArray
          (CEffect *self,char *param_1,D3DXVECTOR4 *param_2,uint param_3)

{
  CD3DXSetCall *pCVar1;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  long lVar2;
  void *local_8;
  
  lVar2 = 0;
  local_8 = (void *)0x0;
  pCVar1 = operator_new(unaff_EDI,unaff_ESI);
  if (pCVar1 == (CD3DXSetCall *)0x0) {
    pCVar1 = (CD3DXSetCall *)0x0;
  }
  else {
    pCVar1 = (CD3DXSetCall *)CD3DXSetCall__CD3DXSetCall(pCVar1);
    if ((pCVar1 != (CD3DXSetCall *)0x0) &&
       ((param_3 == 0 || (local_8 = operator_new(unaff_EDI,unaff_ESI), local_8 != (void *)0x0)))) {
      memcpy(local_8,param_2,param_3 << 4);
      *(char **)(pCVar1->pad_0x0 + 4) = param_1;
      *(uint *)(pCVar1->pad_0x0 + 8) = param_3;
      *(undefined4 *)pCVar1->pad_0x0 = 8;
      *(void **)(pCVar1->pad_0x0 + 0xc) = local_8;
      *(CD3DXSetCall **)(*(int *)&self->field_0x118 + 0x18) = pCVar1;
      *(CD3DXSetCall **)&self->field_0x118 = pCVar1;
      pCVar1 = (CD3DXSetCall *)0x0;
      goto LAB_10161c85;
    }
  }
  lVar2 = -0x7ff8fff2;
LAB_10161c85:
  BasePrivate__Delete((void *)0x0);
  if (pCVar1 != (CD3DXSetCall *)0x0) {
    CD3DXSetCall__dtor_CD3DXSetCall(pCVar1);
    BasePrivate__Delete(pCVar1);
  }
  return lVar2;
}

// ==========================================================================
// RecordSetMatrix
// Address: 10161cb0   Size: 150 bytes
// Mangled: ?RecordSetMatrix@CEffect@D3DXEffects@@AAEJPBDPBUD3DXMATRIX@@@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_RecordSetMatrix(char const *,struct D3DXMATRIX
   const *) */

long D3DXEffects_CEffect_RecordSetMatrix(CEffect *self,char *param_1,D3DXMATRIX *param_2)

{
  CD3DXSetCall *pCVar1;
  undefined4 *puVar2;
  int iVar3;
  CD3DXNEW *unaff_EBX;
  uint unaff_ESI;
  undefined4 *puVar4;
  long local_c;
  
  local_c = 0;
  pCVar1 = operator_new(unaff_ESI,unaff_EBX);
  if (pCVar1 == (CD3DXSetCall *)0x0) {
    pCVar1 = (CD3DXSetCall *)0x0;
  }
  else {
    pCVar1 = (CD3DXSetCall *)CD3DXSetCall__CD3DXSetCall(pCVar1);
    if (pCVar1 != (CD3DXSetCall *)0x0) {
      puVar2 = operator_new(unaff_ESI,unaff_EBX);
      if (puVar2 != (undefined4 *)0x0) {
        puVar4 = puVar2;
        for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar4 = *(undefined4 *)param_2;
          param_2 = param_2 + 4;
          puVar4 = puVar4 + 1;
        }
        *(undefined4 *)pCVar1->pad_0x0 = 9;
        *(char **)(pCVar1->pad_0x0 + 4) = param_1;
        *(undefined4 **)(pCVar1->pad_0x0 + 0xc) = puVar2;
        *(CD3DXSetCall **)(*(int *)&self->field_0x118 + 0x18) = pCVar1;
        *(CD3DXSetCall **)&self->field_0x118 = pCVar1;
        pCVar1 = (CD3DXSetCall *)0x0;
        goto LAB_10161d22;
      }
    }
  }
  local_c = -0x7ff8fff2;
LAB_10161d22:
  BasePrivate__Delete((void *)0x0);
  if (pCVar1 != (CD3DXSetCall *)0x0) {
    CD3DXSetCall__dtor_CD3DXSetCall(pCVar1);
    BasePrivate__Delete(pCVar1);
  }
  return local_c;
}

// ==========================================================================
// RecordSetMatrixArray
// Address: 10161d4c   Size: 178 bytes
// Mangled: ?RecordSetMatrixArray@CEffect@D3DXEffects@@AAEJPBDPBUD3DXMATRIX@@I@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_RecordSetMatrixArray(char const *,struct
   D3DXMATRIX const *,unsigned int) */

long __thiscall
D3DXEffects_CEffect_RecordSetMatrixArray
          (CEffect *self,char *param_1,D3DXMATRIX *param_2,uint param_3)

{
  CD3DXSetCall *pCVar1;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  long lVar2;
  void *local_8;
  
  lVar2 = 0;
  local_8 = (void *)0x0;
  pCVar1 = operator_new(unaff_EDI,unaff_ESI);
  if (pCVar1 == (CD3DXSetCall *)0x0) {
    pCVar1 = (CD3DXSetCall *)0x0;
  }
  else {
    pCVar1 = (CD3DXSetCall *)CD3DXSetCall__CD3DXSetCall(pCVar1);
    if ((pCVar1 != (CD3DXSetCall *)0x0) &&
       ((param_3 == 0 || (local_8 = operator_new(unaff_EDI,unaff_ESI), local_8 != (void *)0x0)))) {
      memcpy(local_8,param_2,param_3 << 6);
      *(char **)(pCVar1->pad_0x0 + 4) = param_1;
      *(uint *)(pCVar1->pad_0x0 + 8) = param_3;
      *(undefined4 *)pCVar1->pad_0x0 = 10;
      *(void **)(pCVar1->pad_0x0 + 0xc) = local_8;
      *(CD3DXSetCall **)(*(int *)&self->field_0x118 + 0x18) = pCVar1;
      *(CD3DXSetCall **)&self->field_0x118 = pCVar1;
      pCVar1 = (CD3DXSetCall *)0x0;
      goto LAB_10161dd9;
    }
  }
  lVar2 = -0x7ff8fff2;
LAB_10161dd9:
  BasePrivate__Delete((void *)0x0);
  if (pCVar1 != (CD3DXSetCall *)0x0) {
    CD3DXSetCall__dtor_CD3DXSetCall(pCVar1);
    BasePrivate__Delete(pCVar1);
  }
  return lVar2;
}

// ==========================================================================
// RecordSetMatrixPointerArray
// Address: 10161e04   Size: 207 bytes
// Mangled: ?RecordSetMatrixPointerArray@CEffect@D3DXEffects@@AAEJPBDPAPBUD3DXMATRIX@@I@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_RecordSetMatrixPointerArray(char const *,struct
   D3DXMATRIX const * *,unsigned int) */

long __thiscall
D3DXEffects_CEffect_RecordSetMatrixPointerArray
          (CEffect *self,char *param_1,D3DXMATRIX **param_2,uint param_3)

{
  D3DXMATRIX **ppDVar1;
  CD3DXSetCall *pCVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  CD3DXNEW *unaff_ESI;
  D3DXMATRIX *pDVar6;
  uint unaff_EDI;
  undefined4 *puVar7;
  long local_18;
  undefined4 *local_8;
  
  local_18 = 0;
  local_8 = (undefined4 *)0x0;
  pCVar2 = operator_new(unaff_EDI,unaff_ESI);
  if (pCVar2 == (CD3DXSetCall *)0x0) {
    pCVar2 = (CD3DXSetCall *)0x0;
  }
  else {
    pCVar2 = (CD3DXSetCall *)CD3DXSetCall__CD3DXSetCall(pCVar2);
    if ((pCVar2 != (CD3DXSetCall *)0x0) &&
       ((param_3 == 0 || (local_8 = operator_new(unaff_EDI,unaff_ESI), local_8 != (undefined4 *)0x0)
        ))) {
      uVar3 = 0;
      if (param_3 != 0) {
        puVar5 = local_8;
        do {
          ppDVar1 = param_2 + uVar3;
          uVar3 = uVar3 + 1;
          pDVar6 = *ppDVar1;
          puVar7 = puVar5;
          for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar7 = *(undefined4 *)pDVar6;
            pDVar6 = pDVar6 + 4;
            puVar7 = puVar7 + 1;
          }
          puVar5 = puVar5 + 0x10;
        } while (uVar3 < param_3);
      }
      *(char **)(pCVar2->pad_0x0 + 4) = param_1;
      *(undefined4 *)pCVar2->pad_0x0 = 10;
      *(uint *)(pCVar2->pad_0x0 + 8) = param_3;
      *(undefined4 **)(pCVar2->pad_0x0 + 0xc) = local_8;
      *(CD3DXSetCall **)(*(int *)&self->field_0x118 + 0x18) = pCVar2;
      *(CD3DXSetCall **)&self->field_0x118 = pCVar2;
      pCVar2 = (CD3DXSetCall *)0x0;
      goto LAB_10161eae;
    }
  }
  local_18 = -0x7ff8fff2;
LAB_10161eae:
  BasePrivate__Delete((void *)0x0);
  if (pCVar2 != (CD3DXSetCall *)0x0) {
    CD3DXSetCall__dtor_CD3DXSetCall(pCVar2);
    BasePrivate__Delete(pCVar2);
  }
  return local_18;
}

// ==========================================================================
// RecordSetMatrixTranspose
// Address: 10161ed9   Size: 143 bytes
// Mangled: ?RecordSetMatrixTranspose@CEffect@D3DXEffects@@AAEJPBDPBUD3DXMATRIX@@@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_RecordSetMatrixTranspose(char const *,struct
   D3DXMATRIX const *) */

long D3DXEffects_CEffect_RecordSetMatrixTranspose(CEffect *self,char *param_1,D3DXMATRIX *param_2)

{
  CD3DXSetCall *pCVar1;
  D3DXMATRIX *pDVar2;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  long lVar3;
  
  lVar3 = 0;
  pCVar1 = operator_new(unaff_EDI,unaff_ESI);
  if (pCVar1 == (CD3DXSetCall *)0x0) {
    pCVar1 = (CD3DXSetCall *)0x0;
  }
  else {
    pCVar1 = (CD3DXSetCall *)CD3DXSetCall__CD3DXSetCall(pCVar1);
    if (pCVar1 != (CD3DXSetCall *)0x0) {
      pDVar2 = operator_new(unaff_EDI,unaff_ESI);
      if (pDVar2 != (D3DXMATRIX *)0x0) {
        _D3DXMatrixTranspose_8(pDVar2,param_2);
        *(undefined4 *)pCVar1->pad_0x0 = 9;
        *(char **)(pCVar1->pad_0x0 + 4) = param_1;
        *(D3DXMATRIX **)(pCVar1->pad_0x0 + 0xc) = pDVar2;
        *(CD3DXSetCall **)(*(int *)&self->field_0x118 + 0x18) = pCVar1;
        *(CD3DXSetCall **)&self->field_0x118 = pCVar1;
        pCVar1 = (CD3DXSetCall *)0x0;
        goto LAB_10161f43;
      }
    }
  }
  lVar3 = -0x7ff8fff2;
LAB_10161f43:
  BasePrivate__Delete((void *)0x0);
  if (pCVar1 != (CD3DXSetCall *)0x0) {
    CD3DXSetCall__dtor_CD3DXSetCall(pCVar1);
    BasePrivate__Delete(pCVar1);
  }
  return lVar3;
}

// ==========================================================================
// RecordSetMatrixTransposeArray
// Address: 10161f6e   Size: 202 bytes
// Mangled: ?RecordSetMatrixTransposeArray@CEffect@D3DXEffects@@AAEJPBDPBUD3DXMATRIX@@I@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_RecordSetMatrixTransposeArray(char const *,struct
   D3DXMATRIX const *,unsigned int) */

long __thiscall
D3DXEffects_CEffect_RecordSetMatrixTransposeArray
          (CEffect *self,char *param_1,D3DXMATRIX *param_2,uint param_3)

{
  CD3DXSetCall *pCVar1;
  long lVar2;
  CD3DXNEW *unaff_ESI;
  uint uVar3;
  uint unaff_EDI;
  D3DXMATRIX *pDVar4;
  D3DXMATRIX *local_8;
  
  pCVar1 = operator_new(unaff_EDI,unaff_ESI);
  if (pCVar1 == (CD3DXSetCall *)0x0) {
    pCVar1 = (CD3DXSetCall *)0x0;
  }
  else {
    pCVar1 = (CD3DXSetCall *)CD3DXSetCall__CD3DXSetCall(pCVar1);
    if (pCVar1 != (CD3DXSetCall *)0x0) {
      if (param_3 == 0) {
        local_8 = (D3DXMATRIX *)0x0;
      }
      else {
        local_8 = operator_new(unaff_EDI,unaff_ESI);
        if (local_8 == (D3DXMATRIX *)0x0) goto LAB_1016200e;
        uVar3 = param_3;
        pDVar4 = local_8;
        do {
          _D3DXMatrixTranspose_8(pDVar4,pDVar4 + ((int)param_2 - (int)local_8));
          pDVar4 = pDVar4 + 0x40;
          uVar3 = uVar3 - 1;
        } while (uVar3 != 0);
      }
      lVar2 = 0;
      *(char **)(pCVar1->pad_0x0 + 4) = param_1;
      *(uint *)(pCVar1->pad_0x0 + 8) = param_3;
      *(undefined4 *)pCVar1->pad_0x0 = 10;
      *(D3DXMATRIX **)(pCVar1->pad_0x0 + 0xc) = local_8;
      *(CD3DXSetCall **)(*(int *)&self->field_0x118 + 0x18) = pCVar1;
      *(CD3DXSetCall **)&self->field_0x118 = pCVar1;
      pCVar1 = (CD3DXSetCall *)0x0;
      goto LAB_10162013;
    }
  }
LAB_1016200e:
  lVar2 = -0x7ff8fff2;
LAB_10162013:
  BasePrivate__Delete((void *)0x0);
  if (pCVar1 != (CD3DXSetCall *)0x0) {
    CD3DXSetCall__dtor_CD3DXSetCall(pCVar1);
    BasePrivate__Delete(pCVar1);
  }
  return lVar2;
}

// ==========================================================================
// RecordSetMatrixTransposePointerArray
// Address: 1016203e   Size: 212 bytes
// Mangled: ?RecordSetMatrixTransposePointerArray@CEffect@D3DXEffects@@AAEJPBDPAPBUD3DXMATRIX@@I@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_RecordSetMatrixTransposePointerArray(char const
   *,struct D3DXMATRIX const * *,unsigned int) */

long __thiscall
D3DXEffects_CEffect_RecordSetMatrixTransposePointerArray
          (CEffect *self,char *param_1,D3DXMATRIX **param_2,uint param_3)

{
  CD3DXSetCall *pCVar1;
  uint uVar2;
  long lVar3;
  CD3DXNEW *unaff_ESI;
  D3DXMATRIX *pDVar4;
  uint unaff_EDI;
  D3DXMATRIX *local_8;
  
  local_8 = (D3DXMATRIX *)0x0;
  pCVar1 = operator_new(unaff_EDI,unaff_ESI);
  if (pCVar1 == (CD3DXSetCall *)0x0) {
    pCVar1 = (CD3DXSetCall *)0x0;
  }
  else {
    pCVar1 = (CD3DXSetCall *)CD3DXSetCall__CD3DXSetCall(pCVar1);
    if ((pCVar1 != (CD3DXSetCall *)0x0) &&
       ((param_3 == 0 || (local_8 = operator_new(unaff_EDI,unaff_ESI), local_8 != (D3DXMATRIX *)0x0)
        ))) {
      if (param_3 != 0) {
        uVar2 = 0;
        pDVar4 = local_8;
        do {
          _D3DXMatrixTranspose_8(pDVar4,param_2[uVar2]);
          uVar2 = uVar2 + 1;
          pDVar4 = pDVar4 + 0x40;
        } while (uVar2 < param_3);
      }
      lVar3 = 0;
      *(char **)(pCVar1->pad_0x0 + 4) = param_1;
      *(undefined4 *)pCVar1->pad_0x0 = 10;
      *(uint *)(pCVar1->pad_0x0 + 8) = param_3;
      *(D3DXMATRIX **)(pCVar1->pad_0x0 + 0xc) = local_8;
      *(CD3DXSetCall **)(*(int *)&self->field_0x118 + 0x18) = pCVar1;
      *(CD3DXSetCall **)&self->field_0x118 = pCVar1;
      pCVar1 = (CD3DXSetCall *)0x0;
      goto LAB_101620ed;
    }
  }
  lVar3 = -0x7ff8fff2;
LAB_101620ed:
  BasePrivate__Delete((void *)0x0);
  if (pCVar1 != (CD3DXSetCall *)0x0) {
    CD3DXSetCall__dtor_CD3DXSetCall(pCVar1);
    BasePrivate__Delete(pCVar1);
  }
  return lVar3;
}

// ==========================================================================
// RecordSetString
// Address: 10162118   Size: 296 bytes
// Mangled: ?RecordSetString@CEffect@D3DXEffects@@AAEJPBD0@Z
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x1016220a) */
/* private: long __thiscall D3DXEffects_CEffect_RecordSetString(char const *,char const *) */

long __thiscall D3DXEffects_CEffect_RecordSetString(CEffect *self,char *param_1,char *param_2)

{
  char cVar1;
  CNodeVariable *this_00;
  CD3DXSetCall *pCVar2;
  void *pvVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 *puVar6;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  undefined4 local_c;
  long local_8;
  
  local_8 = 0;
  local_c = 0;
  pCVar2 = operator_new(unaff_EDI,unaff_ESI);
  if ((pCVar2 == (CD3DXSetCall *)0x0) ||
     (pCVar2 = (CD3DXSetCall *)CD3DXSetCall__CD3DXSetCall(pCVar2), pCVar2 == (CD3DXSetCall *)0x0)) {
    return -0x7ff8fff2;
  }
  if (param_2 != (char *)0x0) {
    pcVar5 = param_2;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    pcVar5 = pcVar5 + (1 - (int)(param_2 + 1));
    local_8 = D3DXCore_CBuffer_Create(unaff_EDI,(CBuffer **)unaff_ESI);
    if (local_8 < 0) goto LAB_10162221;
    this_00 = *(CNodeVariable **)(iRam00000000 + 0xc);
    D3DXShader_CNodeVariable_Print(this_00);
    pvVar3 = (void *)((code)this_00)(local_c);
    memcpy(pvVar3,param_2,(size_t)pcVar5);
  }
  puVar4 = operator_new(unaff_EDI,unaff_ESI);
  if (puVar4 == (undefined4 *)0x0) {
LAB_101621fe:
    local_8 = -0x7ff8fff2;
  }
  else {
    *puVar4 = 1;
    CD3DXRefObject__CD3DXRefObject((CD3DXRefObject *)(puVar4 + 1));
    puVar6 = puVar4 + 1;
    if (puVar6 == (undefined4 *)0x0) goto LAB_101621fe;
    puVar4[2] = 0;
    *puVar6 = 4;
    *(undefined4 **)((int)&pCVar2->field_0x10 + 4) = puVar6;
    *(undefined4 *)pCVar2->pad_0x0 = 0xb;
    *(char **)(pCVar2->pad_0x0 + 4) = param_1;
    *(undefined4 *)&pCVar2->field_0x10 = 1;
    *(CD3DXSetCall **)(*(int *)&self->field_0x118 + 0x18) = pCVar2;
    *(CD3DXSetCall **)&self->field_0x118 = pCVar2;
    pCVar2 = (CD3DXSetCall *)0x0;
  }
  if (pCVar2 == (CD3DXSetCall *)0x0) {
    return local_8;
  }
LAB_10162221:
  CD3DXSetCall__dtor_CD3DXSetCall(pCVar2);
  BasePrivate__Delete(pCVar2);
  return local_8;
}

// ==========================================================================
// RecordSetTexture
// Address: 10162246   Size: 199 bytes
// Mangled: ?RecordSetTexture@CEffect@D3DXEffects@@AAEJPBDPAUIDirect3DBaseTexture9@@@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_RecordSetTexture(char const *,struct
   IDirect3DBaseTexture9 *) */

long D3DXEffects_CEffect_RecordSetTexture(CEffect *self,char *param_1,IDirect3DBaseTexture9 *param_2)

{
  CD3DXRefObject *this_00;
  CNodeVariable *this_01;
  CD3DXSetCall *pCVar1;
  undefined4 *puVar2;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  IDirect3DBaseTexture9 *pIVar3;
  
  pCVar1 = operator_new(unaff_EDI,unaff_ESI);
  if ((pCVar1 == (CD3DXSetCall *)0x0) ||
     (pCVar1 = (CD3DXSetCall *)CD3DXSetCall__CD3DXSetCall(pCVar1), pCVar1 == (CD3DXSetCall *)0x0)) {
    return -0x7ff8fff2;
  }
  puVar2 = operator_new(unaff_EDI,unaff_ESI);
  if (puVar2 != (undefined4 *)0x0) {
    this_00 = (CD3DXRefObject *)(puVar2 + 1);
    *puVar2 = 1;
    CD3DXRefObject__CD3DXRefObject(this_00);
    if (this_00 != (CD3DXRefObject *)0x0) {
      if (param_2 != (IDirect3DBaseTexture9 *)0x0) {
        this_01 = *(CNodeVariable **)(*(int *)param_2 + 4);
        pIVar3 = param_2;
        D3DXShader_CNodeVariable_Print(this_01);
        ((code)this_01)(pIVar3);
      }
      puVar2[2] = param_2;
      *(undefined4 *)this_00 = 5;
      *(undefined4 *)pCVar1->pad_0x0 = 0xc;
      *(char **)(pCVar1->pad_0x0 + 4) = param_1;
      *(undefined4 *)&pCVar1->field_0x10 = 1;
      *(CD3DXRefObject **)((int)&pCVar1->field_0x10 + 4) = this_00;
      *(CD3DXSetCall **)(*(int *)&self->field_0x118 + 0x18) = pCVar1;
      *(CD3DXSetCall **)&self->field_0x118 = pCVar1;
      return 0;
    }
  }
  CD3DXSetCall__dtor_CD3DXSetCall(pCVar1);
  BasePrivate__Delete(pCVar1);
  return -0x7ff8fff2;
}

// ==========================================================================
// RecordSetValue
// Address: 10162678   Size: 475 bytes
// Mangled: ?RecordSetValue@CEffect@D3DXEffects@@AAEJPBDPBXI@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_RecordSetValue(char const *,void const *,unsigned
   int) */

long D3DXEffects_CEffect_RecordSetValue(CEffect *self,char *param_1,void *param_2,uint param_3)

{
  CD3DXRefObject *pCVar1;
  CD3DXRefObject *pCVar2;
  uchar *puVar3;
  CD3DXSetCall *pCVar4;
  undefined4 *puVar5;
  void *pvVar6;
  CD3DXNEW *unaff_ESI;
  void *pvVar7;
  uint *unaff_EDI;
  CD3DXRefObject *local_20;
  void *local_1c;
  SType *local_18;
  uchar *local_14;
  void *local_10;
  CD3DXRefObject *local_c;
  void *local_8;
  
  pvVar6 = (void *)0x0;
  local_c = (CD3DXRefObject *)0x0;
  local_8 = (void *)0x0;
  pCVar4 = operator_new((uint)unaff_EDI,unaff_ESI);
  if (pCVar4 == (CD3DXSetCall *)0x0) {
    pCVar4 = (CD3DXSetCall *)0x0;
  }
  else {
    pCVar4 = (CD3DXSetCall *)CD3DXSetCall__CD3DXSetCall(pCVar4);
    if (pCVar4 != (CD3DXSetCall *)0x0) {
      if (param_3 == 0) {
        local_10 = local_8;
LAB_101626ed:
        local_14 = (uchar *)0x0;
        local_20 = (CD3DXRefObject *)~(uint)param_1;
        local_1c = *(void **)(local_20 + 4);
        local_18 = (SType *)0x0;
        local_10 = (void *)_AddRefObjects(&local_18,&local_14,
                                          (CD3DXRefObject **)(uint)(*(int *)(local_20 + 0xc) != -1),
                                          unaff_EDI,(int)unaff_ESI);
        puVar3 = local_14;
        if ((int)local_10 < 0) {
          pvVar6 = local_8;
LAB_1016281d:
          pvVar7 = local_10;
          goto LAB_10162820;
        }
        puVar5 = operator_new((uint)unaff_EDI,unaff_ESI);
        if (puVar5 == (undefined4 *)0x0) {
          local_c = (CD3DXRefObject *)0x0;
        }
        else {
          pCVar1 = (CD3DXRefObject *)(puVar5 + 1);
          *puVar5 = puVar3;
          local_18 = (SType *)pCVar1;
          _vector_constructor_iterator_
                    (puVar3,0x10162860,(uint)unaff_EDI,(_func_void_ptr_void_ptr *)unaff_ESI);
          pvVar6 = local_8;
          local_c = pCVar1;
          if (pCVar1 != (CD3DXRefObject *)0x0) {
            if (param_3 != 0) {
              local_1c = local_8;
              pCVar2 = local_20 + 0xc;
              local_20 = pCVar1;
              local_10 = (void *)_AddRefObjects((SType **)&local_20,(uchar **)0x0,
                                                (CD3DXRefObject **)(uint)(*(int *)pCVar2 != -1),
                                                unaff_EDI,(int)unaff_ESI);
              local_c = (CD3DXRefObject *)local_18;
              if ((int)local_10 < 0) goto LAB_1016281d;
            }
            *(undefined4 *)pCVar4->pad_0x0 = 0;
            *(char **)(pCVar4->pad_0x0 + 4) = param_1;
            *(uint *)(pCVar4->pad_0x0 + 8) = param_3;
            *(void **)(pCVar4->pad_0x0 + 0xc) = pvVar6;
            *(uchar **)&pCVar4->field_0x10 = local_14;
            *(SType **)((int)&pCVar4->field_0x10 + 4) = local_18;
            local_c = (CD3DXRefObject *)0x0;
            *(CD3DXSetCall **)(*(int *)&self->field_0x118 + 0x18) = pCVar4;
            *(CD3DXSetCall **)&self->field_0x118 = pCVar4;
            pvVar6 = (void *)0x0;
            pCVar4 = (CD3DXSetCall *)0x0;
            goto LAB_1016281d;
          }
        }
      }
      else {
        pvVar6 = operator_new((uint)unaff_EDI,unaff_ESI);
        local_8 = pvVar6;
        if (pvVar6 != (void *)0x0) {
          memcpy(pvVar6,param_2,param_3);
          local_10 = pvVar6;
          goto LAB_101626ed;
        }
      }
      pvVar6 = local_8;
      pvVar7 = (void *)-0x7ff8fff2;
      goto LAB_10162820;
    }
  }
  pvVar7 = (void *)0x8007000e;
LAB_10162820:
  BasePrivate__Delete(pvVar6);
  if (local_c != (CD3DXRefObject *)0x0) {
    CD3DXRefObject___vector_deleting_destructor_(local_c,(uint)pvVar6);
  }
  if (pCVar4 != (CD3DXSetCall *)0x0) {
    CD3DXSetCall__dtor_CD3DXSetCall(pCVar4);
    BasePrivate__Delete(pCVar4);
  }
  return (long)pvVar7;
}

// ==========================================================================
// GetShaderConstantTable
// Address: 10162a34   Size: 663 bytes
// Mangled: ?GetShaderConstantTable@CEffect@D3DXEffects@@AAEJPBKPAPAU_D3DXSHADER_CONSTANTTABLE@@PAKPAG33@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_GetShaderConstantTable(unsigned long const
   *,struct _D3DXSHADER_CONSTANTTABLE * *,unsigned long *,unsigned short *,unsigned short *,unsigned
   short *) */

long __thiscall
D3DXEffects_CEffect_GetShaderConstantTable
          (CEffect *self,ulong *param_1,_D3DXSHADER_CONSTANTTABLE **param_2,ulong *param_3,
          ushort *param_4,ushort *param_5,ushort *param_6)

{
  short sVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  _D3DXSHADER_CONSTANTTABLE *p_Var5;
  CD3DXVariable *pCVar6;
  long lVar7;
  _D3DXSHADER_CONSTANTTABLE *p_Var8;
  ushort uVar9;
  _D3DXSHADER_CONSTANTTABLE *p_Var10;
  uint uVar11;
  long local_20;
  uint local_18;
  uint local_14;
  _D3DXSHADER_CONSTANTTABLE *local_10;
  int local_c;
  _D3DXSHADER_CONSTANTTABLE *local_8;
  
  param_4[0] = 0;
  param_4[1] = 0;
  param_4[2] = 0;
  param_4[3] = 0;
  lVar7 = 0;
  param_5[0] = 0xffff;
  param_5[1] = 0xffff;
  param_5[2] = 0xffff;
  param_5[3] = 0xffff;
  param_6[0] = 0;
  param_6[1] = 0;
  param_6[2] = 0;
  param_6[3] = 0;
  *param_2 = (_D3DXSHADER_CONSTANTTABLE *)0x0;
  if (param_3 != (ulong *)0x0) {
    *param_3 = 0;
  }
  if (param_1 != (ulong *)0x0) {
    local_10 = (_D3DXSHADER_CONSTANTTABLE *)0x0;
    iVar4 = _D3DXFindShaderComment_16(param_1,0x42415443,(int *)&local_10,(int *)&local_14);
    if (-1 < iVar4) {
      local_20 = 0;
      if (local_10 != (_D3DXSHADER_CONSTANTTABLE *)0x0) {
        if ((local_14 < 0x1c) || (local_14 < *(int *)(local_10 + 0xc) * 4 + 0x1cU)) {
LAB_10162ab4:
          lVar7 = -0x7fffbffb;
        }
        else {
          if (param_3 != (ulong *)0x0) {
            *param_3 = local_14;
          }
          local_8 = local_10 + *(int *)(local_10 + 0x10);
          local_18 = 0;
          p_Var10 = local_10;
          if (*(int *)(local_10 + 0xc) != 0) {
            do {
              p_Var8 = local_8;
              uVar3 = *(uint *)local_8;
              local_c = 0;
              if (uVar3 < local_14) {
                p_Var5 = p_Var10 + uVar3;
                uVar11 = uVar3;
                do {
                  if (*p_Var5 == (_D3DXSHADER_CONSTANTTABLE)0x0) break;
                  local_c = local_c + 1;
                  p_Var5 = p_Var5 + 1;
                  uVar11 = uVar11 + 1;
                } while (uVar11 < local_14);
              }
              if (local_14 <= local_c + uVar3) goto LAB_10162ab4;
              pCVar6 = FindParameter(self,(char *)(p_Var10 + uVar3),local_14);
              if (pCVar6 == (CD3DXVariable *)0x0) {
LAB_10162b2d:
                sVar1 = *(short *)(p_Var8 + 4);
                if (sVar1 == 0) {
                  uVar9 = *(ushort *)(p_Var8 + 8);
                  uVar2 = *(ushort *)(p_Var8 + 6);
                  local_c = 4;
                  param_4[1] = param_4[1] + uVar9;
                  uVar3 = (uint)uVar2 + (uint)uVar9;
                  uVar9 = param_6[1];
                  if (param_6[1] <= uVar3) {
                    uVar9 = (ushort)uVar3;
                  }
                  param_6[1] = uVar9;
                  uVar9 = param_5[1];
                  if (uVar2 <= param_5[1]) {
                    uVar9 = uVar2;
                  }
                  param_5[1] = uVar9;
                }
                else if (sVar1 == 1) {
                  uVar9 = *(ushort *)(p_Var8 + 8);
                  uVar2 = *(ushort *)(p_Var8 + 6);
                  local_c = 0x10;
                  param_4[2] = param_4[2] + uVar9;
                  uVar3 = (uint)uVar2 + (uint)uVar9;
                  uVar9 = param_6[2];
                  if (param_6[2] <= uVar3) {
                    uVar9 = (ushort)uVar3;
                  }
                  param_6[2] = uVar9;
                  uVar9 = param_5[2];
                  if (uVar2 <= param_5[2]) {
                    uVar9 = uVar2;
                  }
                  param_5[2] = uVar9;
                }
                else if (sVar1 == 2) {
                  uVar9 = *(ushort *)(p_Var8 + 8);
                  uVar2 = *(ushort *)(p_Var8 + 6);
                  local_c = 0x10;
                  *param_4 = *param_4 + uVar9;
                  uVar3 = (uint)uVar2 + (uint)uVar9;
                  uVar9 = *param_6;
                  if (*param_6 <= uVar3) {
                    uVar9 = (ushort)uVar3;
                  }
                  *param_6 = uVar9;
                  uVar9 = *param_5;
                  if (uVar2 <= *param_5) {
                    uVar9 = uVar2;
                  }
                  *param_5 = uVar9;
                }
                else {
                  if (sVar1 != 3) goto LAB_10162ab4;
                  local_c = 0;
                  uVar9 = *(ushort *)(p_Var8 + 8);
                  uVar2 = *(ushort *)(p_Var8 + 6);
                  param_4[3] = param_4[3] + uVar9;
                  uVar3 = (uint)uVar2 + (uint)uVar9;
                  uVar9 = param_6[3];
                  if (param_6[3] <= uVar3) {
                    uVar9 = (ushort)uVar3;
                  }
                  param_6[3] = uVar9;
                  uVar9 = param_5[3];
                  if (uVar2 <= param_5[3]) {
                    uVar9 = uVar2;
                  }
                  param_5[3] = uVar9;
                }
                p_Var8 = local_8;
                p_Var10 = local_10;
                if (((uint)*(ushort *)(local_8 + 8) * local_c != 0) &&
                   (local_14 <= *(uint *)(local_8 + 0x10) + (uint)*(ushort *)(local_8 + 8) * local_c
                   )) goto LAB_10162ab4;
              }
              else if ((*(byte *)&pCVar6->field_0x30 & 8) == 0) goto LAB_10162b2d;
              local_18 = local_18 + 1;
              local_8 = p_Var8 + 0x14;
            } while (local_18 < *(uint *)(p_Var10 + 0xc));
          }
          *param_2 = p_Var10;
          lVar7 = local_20;
        }
      }
    }
  }
  return lVar7;
}

// ==========================================================================
// BuildFXLArguments
// Address: 10162cd1   Size: 448 bytes
// Mangled: ?BuildFXLArguments@CEffect@D3DXEffects@@AAEJPAUSBlock@2@PAUSAssignment@2@PAE@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_BuildFXLArguments(struct SBlock
   *,struct SAssignment *,unsigned char *) */

long __thiscall
D3DXEffects_CEffect_BuildFXLArguments
          (CEffect *self,SBlock *param_1,SAssignment *param_2,uchar *param_3)

{
  uint *puVar1;
  ushort uVar2;
  undefined4 *puVar3;
  CD3DXVariable *pCVar4;
  ulong uVar5;
  _D3DXSHADER_CONSTANTINFO *p_Var6;
  CD3DXNEW *unaff_ESI;
  uint uVar7;
  uint uVar8;
  uint unaff_EDI;
  int iVar9;
  ushort local_20;
  ushort local_1e;
  ushort local_1c;
  ushort local_18 [2];
  void *local_14;
  ushort local_10 [2];
  long local_c;
  CEffect *local_8;
  
  if ((*(short *)(GhidraSub(&(param_2), 0x48, 8) + 4) == 0) && (*(int *)&GhidraSub(&(param_2), 0x30, 8) == 0)) {
    puVar1 = (uint *)((int)&GhidraSub(&(param_2), 0x28, 8) + 4);
    *puVar1 = *puVar1 & 0xfffffffd;
    *(undefined4 *)(GhidraSub(&(param_2), 0x48, 8) + 2) = 0;
    *(undefined8 **)(GhidraSub(&(param_2), 0x0, 8) + 8) = &self->field_0x150;
    local_8 = self;
    local_c = GetShaderConstantTable
                        (self,(ulong *)(param_3 + 0x20),
                         (_D3DXSHADER_CONSTANTTABLE **)&GhidraSub(&(param_2), 0x38, 8),(ulong *)0x0,local_10,
                         local_18,&local_20);
    if ((-1 < local_c) && (iVar9 = *(int *)&GhidraSub(&(param_2), 0x38, 8), iVar9 != 0)) {
      local_14 = *(void **)(iVar9 + 0xc);
      puVar3 = operator_new(unaff_EDI,unaff_ESI);
      if (puVar3 == (undefined4 *)0x0) {
        *(undefined4 *)&GhidraSub(&(param_2), 0x30, 8) = 0;
      }
      else {
        *puVar3 = local_14;
        _vector_constructor_iterator_
                  (local_14,0x1013a030,unaff_EDI,(_func_void_ptr_void_ptr *)unaff_ESI);
        *(undefined4 **)&GhidraSub(&(param_2), 0x30, 8) = puVar3 + 1;
        if (puVar3 + 1 != (undefined4 *)0x0) {
          uVar5 = *(ulong *)&GhidraSub(&(param_2), 0x38, 8);
          uVar7 = 0;
          *(undefined2 *)(GhidraSub(&(param_2), 0x48, 8) + 4) = *(undefined2 *)(uVar5 + 0xc);
          p_Var6 = (_D3DXSHADER_CONSTANTINFO *)(*(int *)(uVar5 + 0x10) + uVar5);
          if (*(int *)(uVar5 + 0xc) != 0) {
            do {
              pCVar4 = FindParameter(local_8,(char *)(*(int *)p_Var6 + uVar5),uVar5);
              if (pCVar4 == (CD3DXVariable *)0x0) goto LAB_10162e85;
              uVar2 = *(ushort *)(GhidraSub(&(param_2), 0x48, 8) + 2);
              *(ushort *)(GhidraSub(&(param_2), 0x48, 8) + 2) = uVar2 + 1;
              local_c = InsertArgument(local_8,param_1,param_2,(uint)uVar2,(SHandle *)pCVar4,p_Var6)
              ;
              if (local_c < 0) {
                return local_c;
              }
              uVar5 = *(ulong *)&GhidraSub(&(param_2), 0x38, 8);
              uVar7 = uVar7 + 1;
              p_Var6 = p_Var6 + 0x14;
            } while (uVar7 < *(uint *)(uVar5 + 0xc));
          }
          uVar7 = (uint)local_1e + ((uint)local_1c + (uint)local_20) * 4;
          if (uVar7 != 0) {
            uVar7 = uVar7 - 1;
          }
          uVar7 = uVar7 >> 1 | uVar7;
          uVar7 = uVar7 >> 2 | uVar7;
          uVar7 = uVar7 >> 4 | uVar7;
          uVar7 = uVar7 >> 8 | uVar7;
          uVar7 = uVar7 >> 0x10 | uVar7;
          *(uint *)(param_3 + 8) = uVar7;
          uVar8 = *(uint *)((int)&GhidraSub(&(param_1), 0x10, 8) + 4);
          *(uint *)((int)&GhidraSub(&(param_1), 0x10, 8) + 4) = uVar8;
          uVar7 = (uVar8 & 7) + 8 + ((uVar8 >> 3) + uVar7) * 8;
          *(uint *)(param_3 + 0x10) = uVar8;
          iVar9 = (uint)local_20 * 0x20 + *(int *)((int)&GhidraSub(&(param_1), 0x10, 8) + 4);
          *(int *)((int)&GhidraSub(&(param_1), 0x10, 8) + 4) = iVar9;
          *(int *)(param_3 + 0x14) = iVar9;
          iVar9 = *(int *)((int)&GhidraSub(&(param_1), 0x10, 8) + 4) + (uint)local_1e * 8;
          *(int *)((int)&GhidraSub(&(param_1), 0x10, 8) + 4) = iVar9;
          *(int *)(param_3 + 0x18) = iVar9;
          uVar8 = (uint)local_1c * 0x20 + *(int *)((int)&GhidraSub(&(param_1), 0x10, 8) + 4);
          if (uVar8 <= uVar7) {
            uVar8 = uVar7;
          }
          *(uint *)((int)&GhidraSub(&(param_1), 0x10, 8) + 4) = uVar8;
          return local_c;
        }
      }
      local_c = -0x7ff8fff2;
    }
  }
  else {
LAB_10162e85:
    local_c = -0x7fffbffb;
  }
  return local_c;
}

// ==========================================================================
// BuildPreShaderArguments
// Address: 10162e97   Size: 519 bytes
// Mangled: ?BuildPreShaderArguments@CEffect@D3DXEffects@@AAEJPAUSBlock@2@PAUSAssignment@2@PAE@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_BuildPreShaderArguments(struct SBlock
   *,struct SAssignment *,unsigned char *) */

long __thiscall
D3DXEffects_CEffect_BuildPreShaderArguments
          (CEffect *self,SBlock *param_1,SAssignment *param_2,uchar *param_3)

{
  uint *puVar1;
  ushort uVar2;
  undefined4 *puVar3;
  CD3DXVariable *pCVar4;
  int iVar5;
  ulong uVar6;
  uint uVar7;
  _D3DXSHADER_CONSTANTINFO *p_Var8;
  uint uVar9;
  CD3DXNEW *unaff_ESI;
  undefined8 *puVar10;
  uint unaff_EDI;
  ushort local_20;
  ushort local_1e;
  ushort local_1c;
  ushort local_18 [2];
  long local_14;
  ushort local_10 [2];
  void *local_c;
  CEffect *local_8;
  
  if ((*(short *)(GhidraSub(&(param_2), 0x48, 8) + 4) == 0) && (*(int *)&GhidraSub(&(param_2), 0x30, 8) == 0)) {
    puVar1 = (uint *)((int)&GhidraSub(&(param_2), 0x28, 8) + 4);
    *puVar1 = *puVar1 & 0xfffffffd;
    *(undefined4 *)(GhidraSub(&(param_2), 0x48, 8) + 2) = 0;
    *(undefined8 **)(GhidraSub(&(param_2), 0x0, 8) + 8) = &self->field_0x150;
    local_8 = self;
    local_14 = GetShaderConstantTable
                         (self,(ulong *)(param_3 + 0x68),
                          (_D3DXSHADER_CONSTANTTABLE **)&GhidraSub(&(param_2), 0x38, 8),(ulong *)0x0,local_10,
                          local_18,&local_20);
    if ((-1 < local_14) && (iVar5 = *(int *)&GhidraSub(&(param_2), 0x38, 8), iVar5 != 0)) {
      local_c = *(void **)(iVar5 + 0xc);
      puVar3 = operator_new(unaff_EDI,unaff_ESI);
      if (puVar3 == (undefined4 *)0x0) {
        *(undefined4 *)&GhidraSub(&(param_2), 0x30, 8) = 0;
      }
      else {
        *puVar3 = local_c;
        _vector_constructor_iterator_
                  (local_c,0x1013a030,unaff_EDI,(_func_void_ptr_void_ptr *)unaff_ESI);
        *(undefined4 **)&GhidraSub(&(param_2), 0x30, 8) = puVar3 + 1;
        if (puVar3 + 1 != (undefined4 *)0x0) {
          uVar6 = *(ulong *)&GhidraSub(&(param_2), 0x38, 8);
          puVar10 = (undefined8 *)0x0;
          local_c = (void *)0x0;
          *(short *)(GhidraSub(&(param_2), 0x48, 8) + 4) = *(short *)(uVar6 + 0xc) * 2;
          p_Var8 = (_D3DXSHADER_CONSTANTINFO *)(*(int *)(uVar6 + 0x10) + uVar6);
          if (*(int *)(uVar6 + 0xc) != 0) {
            do {
              pCVar4 = FindParameter(local_8,(char *)(*(int *)p_Var8 + uVar6),uVar6);
              if (pCVar4 != (CD3DXVariable *)0x0) {
                if ((*(byte *)&pCVar4->field_0x30 & 8) != 0) {
                  return -0x7789f794;
                }
                uVar2 = *(ushort *)(GhidraSub(&(param_2), 0x48, 8) + 2);
                *(ushort *)(GhidraSub(&(param_2), 0x48, 8) + 2) = uVar2 + 1;
                local_14 = InsertArgument(local_8,param_1,param_2,(uint)uVar2,(SHandle *)pCVar4,
                                          p_Var8);
                if (local_14 < 0) {
                  return local_14;
                }
              }
              p_Var8 = p_Var8 + 0x14;
              uVar6 = *(ulong *)&GhidraSub(&(param_2), 0x38, 8);
              local_c = (void *)((int)local_c + 1);
            } while (local_c < *(uint *)(uVar6 + 0xc));
          }
          uVar7 = (uint)local_1e + ((uint)local_20 + (uint)local_1c) * 4;
          if (uVar7 != 0) {
            uVar7 = uVar7 - 1;
          }
          uVar7 = uVar7 >> 1 | uVar7;
          uVar7 = uVar7 >> 2 | uVar7;
          uVar7 = uVar7 >> 4 | uVar7;
          uVar7 = uVar7 >> 8 | uVar7;
          uVar7 = uVar7 >> 0x10 | uVar7;
          *(uint *)(param_3 + 0x18) = uVar7;
          uVar9 = *(uint *)((int)&GhidraSub(&(param_1), 0x10, 8) + 4);
          uVar7 = (uVar9 & 7) + 8 + ((uVar9 >> 3) + uVar7) * 8;
          *(uint *)((int)&GhidraSub(&(param_1), 0x10, 8) + 4) = uVar9;
          *(uint *)(param_3 + 0x34) = uVar9;
          iVar5 = (uint)local_20 * 0x20 + *(int *)((int)&GhidraSub(&(param_1), 0x10, 8) + 4);
          *(int *)((int)&GhidraSub(&(param_1), 0x10, 8) + 4) = iVar5;
          *(int *)(param_3 + 0x38) = iVar5;
          iVar5 = *(int *)((int)&GhidraSub(&(param_1), 0x10, 8) + 4) + (uint)local_1e * 8;
          *(int *)((int)&GhidraSub(&(param_1), 0x10, 8) + 4) = iVar5;
          *(int *)(param_3 + 0x3c) = iVar5;
          uVar9 = (uint)local_1c * 0x20 + *(int *)((int)&GhidraSub(&(param_1), 0x10, 8) + 4);
          if (uVar9 <= uVar7) {
            uVar9 = uVar7;
          }
          *(uint *)((int)&GhidraSub(&(param_1), 0x10, 8) + 4) = uVar9;
          if (*(short *)(GhidraSub(&(param_2), 0x48, 8) + 2) == 1) {
            puVar10 = *(undefined8 **)(*(int *)(*(int *)&GhidraSub(&(param_2), 0x30, 8) + 4) + 8);
          }
          else if (*(short *)(GhidraSub(&(param_2), 0x48, 8) + 2) == 0) {
            puVar10 = (undefined8*)&GhidraSub(&(local_8), 0x150, 8);
          }
          *(undefined8 **)(GhidraSub(&(param_2), 0x0, 8) + 8) = puVar10;
          return local_14;
        }
      }
      local_14 = -0x7ff8fff2;
    }
  }
  else {
    local_14 = -0x7fffbffb;
  }
  return local_14;
}

// ==========================================================================
// RemoveArgument
// Address: 101630a4   Size: 109 bytes
// Mangled: ?RemoveArgument@CEffect@D3DXEffects@@AAEJPAUSBlock@2@PAUSAssignment@2@I@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_RemoveArgument(struct SBlock *,struct
   SAssignment *,unsigned int) */

long __thiscall
D3DXEffects_CEffect_RemoveArgument
          (CEffect *self,SBlock *param_1,SAssignment *param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = param_3 * 0x18 + *(int *)&GhidraSub(&(param_2), 0x30, 8);
  *(undefined4 *)(*(int *)(iVar3 + 0x10) + 0x14) = *(undefined4 *)(iVar3 + 0x14);
  *(undefined4 *)(*(int *)(iVar3 + 0x14) + 0x10) = *(undefined4 *)(iVar3 + 0x10);
  iVar1 = *(int *)(*(int *)&self->field_0xd0 + *(int *)(*(int *)(iVar3 + 4) + 0x18) * 4);
  if (iVar3 == *(int *)(iVar1 + 0x3c)) {
    uVar2 = 0;
    if (*(int *)(iVar3 + 0x14) != iVar3) {
      uVar2 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar1 + 0x3c) = uVar2;
  }
  *(int *)(iVar3 + 0x10) = iVar3;
  *(int *)(iVar3 + 0x14) = iVar3;
  if (((*(uint *)((int)&self->field_0x130 + 4) & 0x200) == 0) &&
     (*(int *)((int)&self->field_0xd0 + 4) != 0)) {
    DeleteDependencyCache(self);
  }
  return 0;
}

// ==========================================================================
// FindValue
// Address: 1016315b   Size: 460 bytes
// Mangled: ?FindValue@CEffect@D3DXEffects@@AAEPAUSHandle@2@PBDKH@Z
// ==========================================================================
/* private: struct SHandle * __thiscall D3DXEffects_CEffect_FindValue(char const
   *,unsigned long,int) */

SHandle * __thiscall
D3DXEffects_CEffect_FindValue(CEffect *self,char *param_1,ulong param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  byte *pbVar9;
  SHandle *pSVar10;
  byte *pbVar11;
  int *local_c;
  uint local_8;
  
  if ((char *)((uint)param_1 & 0xffff) == param_1) {
    return (SHandle *)0x0;
  }
  if (((uint)param_1 & 0x80000003) == 0x80000003) {
    pSVar10 = (SHandle *)~(uint)param_1;
    if (pSVar10->pad_0x10[4] != '\x03') {
      return (SHandle *)0x0;
    }
    if (*(uint *)(pSVar10->pad_0x10 + 8) < *(uint *)&self->field_0xc8) {
      return pSVar10;
    }
    return (SHandle *)0x0;
  }
  local_8 = 0;
  if (*(int *)&self->field_0xb8 == 0) {
    return (SHandle *)0x0;
  }
  local_c = (int *)(*(int *)((int)&self->field_0xb8 + 4) + 0x18);
  do {
    iVar2 = local_c[-5];
    pSVar10 = (SHandle *)(local_c + -6);
    iVar6 = *(int *)(*(int *)(*(int *)&self->field_0xd0 + *local_c * 4) + 0x48);
    if (iVar6 == 0) {
      iVar5 = *(int *)&self->field_0x20;
    }
    else {
      iVar5 = *(int *)(*(int *)((int)&self->field_0x50 + 4) + 0x10);
    }
    iVar3 = *(int *)(iVar2 + 8);
    if (*(int *)(iVar3 + iVar5) != 0) {
      if (iVar6 == 0) {
        iVar6 = *(int *)&self->field_0x20;
      }
      else {
        iVar6 = *(int *)(*(int *)((int)&self->field_0x50 + 4) + 0x10);
      }
      pbVar9 = (byte *)(iVar3 + 4 + iVar6);
      if (pbVar9 != (byte *)0x0) {
        bVar4 = *param_1;
        uVar7 = (uint)bVar4;
        pbVar11 = (byte *)param_1;
        if (bVar4 == *pbVar9) {
          uVar7 = (uint)bVar4 << 8;
          do {
            bVar4 = (byte)(uVar7 >> 8);
            uVar7 = (uint)bVar4;
            if (bVar4 == 0) break;
            pbVar11 = pbVar11 + 1;
            pbVar9 = pbVar9 + 1;
            bVar4 = *pbVar11;
            uVar7 = (uint)CONCAT11(bVar4,bVar4);
          } while (bVar4 == *pbVar9);
        }
        bVar4 = (byte)uVar7;
        if (bVar4 == *pbVar9) {
          return pSVar10;
        }
        if (*pbVar9 == 0) {
          if (bVar4 == 0x2e) {
            pbVar11 = pbVar11 + 1;
            pcVar8 = (char *)~(uint)pSVar10;
            goto LAB_10163317;
          }
          if (bVar4 == 0x40) {
            *(uint *)((int)&self->field_0x130 + 4) =
                 (*(uint *)((int)&self->field_0x130 + 4) ^ param_3 * 2) & 0xfffffffd ^ param_3 * 2;
            pcVar8 = GetAnnotationByNameEx
                               (self,(char *)~(uint)pSVar10,(char *)(pbVar11 + 1),param_2);
            puVar1 = (uint *)((int)&self->field_0x130 + 4);
            *puVar1 = *puVar1 & 0xfffffffd;
            goto LAB_101632fe;
          }
          if (bVar4 == 0x5b) {
            pbVar11 = pbVar11 + 1;
            if (9 < (byte)(*pbVar11 - 0x30)) {
              return (SHandle *)0x0;
            }
            uVar7 = atoi();
            if (*(uint *)(iVar2 + 0x10) <= uVar7) {
              return (SHandle *)0x0;
            }
            bVar4 = *pbVar11;
            if ('/' < (char)bVar4) break;
            goto LAB_1016329a;
          }
        }
      }
    }
    local_8 = local_8 + 1;
    local_c = local_c + 0x15;
    if (*(uint *)&self->field_0xb8 <= local_8) {
      return (SHandle *)0x0;
    }
  } while( true );
  while( true ) {
    pbVar11 = pbVar11 + 1;
    bVar4 = *pbVar11;
    if ((char)bVar4 < '0') break;
    if (0x39 < bVar4) break;
  }
LAB_1016329a:
  if ((bVar4 == 0x5d) &&
     (pcVar8 = GetParameterElementEx(self,(char *)~(uint)pSVar10,uVar7,param_2),
     pcVar8 != (char *)0x0)) {
    if (pbVar11[1] == 0) {
      return (SHandle *)~(uint)pcVar8;
    }
    if (pbVar11[1] == 0x2e) {
      pbVar11 = pbVar11 + 2;
LAB_10163317:
      pcVar8 = GetParameterByNameEx(self,pcVar8,(char *)pbVar11,param_2);
LAB_101632fe:
      if (pcVar8 != (char *)0x0) {
        return (SHandle *)~(uint)pcVar8;
      }
    }
  }
  return (SHandle *)0x0;
}

// ==========================================================================
// FindParameter
// Address: 1016332d   Size: 273 bytes
// Mangled: ?FindParameter@CEffect@D3DXEffects@@AAEPAVCD3DXVariable@2@PBDK@Z
// ==========================================================================
/* private: class CD3DXVariable * __thiscall D3DXEffects_CEffect_FindParameter(char
   const *,unsigned long) */

CD3DXVariable * __thiscall
D3DXEffects_CEffect_FindParameter(CEffect *self,char *param_1,ulong param_2)

{
  byte bVar1;
  int iVar2;
  CD3DXVariable *pCVar3;
  byte *pbVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  bool bVar10;
  int *local_c;
  
  if ((char *)((uint)param_1 & 0xffff) != param_1) {
    if (((uint)param_1 & 0x80000003) == 0x80000003) {
      uVar6 = ~(uint)param_1;
      if (((((*(char *)(uVar6 + 0x14) == '\x03') &&
            (*(uint *)(uVar6 + 0x18) < *(uint *)&self->field_0xc8)) && (*(int *)(uVar6 + 0x1c) == 0)
           ) && ((*(int *)(uVar6 + 0x20) == 0 && (*(int *)(uVar6 + 0xc) == -1)))) &&
         (pCVar3 = *(CD3DXVariable **)(*(int *)&self->field_0xd0 + *(uint *)(uVar6 + 0x18) * 4),
         (*(uint *)&pCVar3->field_0x30 >> 2 & 1) == 0)) {
        return pCVar3;
      }
    }
    else {
      uVar6 = *(uint *)&self->field_0xb8;
      uVar7 = 0;
      if (uVar6 != 0) {
        local_c = (int *)(*(int *)((int)&self->field_0xb8 + 4) + 0x34);
        do {
          if (local_c[5] == 0) {
            iVar8 = *(int *)&self->field_0x20;
          }
          else {
            iVar8 = *(int *)(*(int *)((int)&self->field_0x50 + 4) + 0x10);
          }
          iVar2 = *(int *)(*local_c + 8 + iVar8);
          pcVar5 = param_1;
          if ((*(int *)(iVar2 + iVar8) == 0) ||
             (pbVar4 = (byte *)(iVar2 + 4 + iVar8), pbVar4 == (byte *)0x0)) {
LAB_101633dd:
            if (pcVar5 == (char *)0x0) break;
          }
          else if (param_1 != (char *)0x0) {
            pbVar9 = (byte *)param_1;
            do {
              bVar1 = *pbVar4;
              bVar10 = bVar1 < *pbVar9;
              uVar6 = *(uint *)&self->field_0xb8;
              if (bVar1 != *pbVar9) {
LAB_101633d2:
                pcVar5 = (char *)(-(uint)bVar10 | 1);
                goto LAB_101633dd;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar4[1];
              bVar10 = bVar1 < pbVar9[1];
              if (bVar1 != pbVar9[1]) goto LAB_101633d2;
              pbVar4 = pbVar4 + 2;
              pbVar9 = pbVar9 + 2;
            } while (bVar1 != 0);
            pcVar5 = (char *)0x0;
            goto LAB_101633dd;
          }
          uVar7 = uVar7 + 1;
          local_c = local_c + 0x15;
        } while (uVar7 < uVar6);
      }
      if (uVar7 != uVar6) {
        return (CD3DXVariable *)(uVar7 * 0x54 + *(int *)((int)&self->field_0xb8 + 4));
      }
    }
  }
  return (CD3DXVariable *)0x0;
}

// ==========================================================================
// GetTypeSize
// Address: 1016355f   Size: 292 bytes
// Mangled: ?GetTypeSize@CEffect@D3DXEffects@@AAEKPAEPAK1@Z
// ==========================================================================
/* private: unsigned long __thiscall D3DXEffects_CEffect_GetTypeSize(unsigned char *,unsigned long
   *,unsigned long *) */

ulong __thiscall
D3DXEffects_CEffect_GetTypeSize(CEffect *self,uchar *param_1,ulong *param_2,ulong *param_3)

{
  int iVar1;
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  uVar4 = *param_2;
  iVar7 = *(int *)(param_1 + uVar4 + 0x10);
  iVar1 = *(int *)(param_1 + uVar4 + 4);
  if (iVar7 == 0) {
    iVar7 = 1;
  }
  iVar6 = 0;
  if ((((iVar1 == 0) || (iVar1 == 1)) || (iVar1 == 2)) || (iVar1 == 3)) {
    iVar1 = *(int *)(param_1 + uVar4 + 0x14);
    iVar3 = *(int *)(param_1 + uVar4 + 0x18);
    iVar5 = *(int *)(param_1 + uVar4);
    if (((iVar5 == 1) || (iVar5 == 2)) || (iVar5 == 3)) {
      iVar6 = 4;
    }
    *param_2 = uVar4 + 0x1c;
    iVar5 = iVar3 * iVar1 * iVar6;
    iVar6 = iVar3 * iVar1 * iVar6;
    *param_3 = *param_3 + iVar5 * iVar7;
  }
  else if (iVar1 == 4) {
    iVar1 = *(int *)(param_1 + uVar4);
    if (((iVar1 != 10) && (iVar1 != 0xb)) && ((iVar1 != 0xc && ((iVar1 != 0xd && (iVar1 != 0xe))))))
    {
      iVar6 = 4;
    }
    *param_2 = uVar4 + 0x14;
    *param_3 = *param_3 + iVar7 * 4;
  }
  else {
    if (iVar1 != 5) {
      return 0;
    }
    *param_2 = uVar4 + 0x18;
    uVar2 = *param_3;
    for (iVar1 = *(int *)(param_1 + uVar4 + 0x14); iVar1 != 0; iVar1 = iVar1 + -1) {
      uVar4 = GetTypeSize(self,param_1,param_2,param_3);
      iVar6 = iVar6 + uVar4;
    }
    *param_3 = *param_3 + (*param_3 - uVar2) * (iVar7 + -1);
  }
  return iVar6 * iVar7;
}

// ==========================================================================
// GetParameter
// Address: 10163690   Size: 130 bytes
// Mangled: ?GetParameter@CEffect@D3DXEffects@@UAGPBDPBDI@Z
// ==========================================================================
/* public: virtual char const * __stdcall D3DXEffects_CEffect_GetParameter(char const *,unsigned
   int) */

char * D3DXEffects_CEffect_GetParameter(CEffect *self,char *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  SHandle *pSVar3;
  long lVar4;
  
  if (param_2 == (char *)0x0) {
    if (*(uint *)&self->field_0xb8 <= param_3) {
      return (char *)0x0;
    }
    uVar2 = *(int *)((int)&self->field_0xb8 + 4) + param_3 * 0x54;
  }
  else {
    pSVar3 = FindValue(self,param_2,1,0);
    if (pSVar3 == (SHandle *)0x0) {
      return (char *)0x0;
    }
    iVar1 = *(int *)(pSVar3->pad_0x0 + 4);
    if (*(int *)(iVar1 + 4) != 5) {
      return (char *)0x0;
    }
    if ((*(int *)((int)&pSVar3->field_0x8 + 4) == -1) && (*(int *)(iVar1 + 0x10) != 0)) {
      return (char *)0x0;
    }
    if (*(uint *)(iVar1 + 0x14) <= param_3) {
      return (char *)0x0;
    }
    if ((*(int *)(pSVar3->pad_0x10 + 0x14) == 0) &&
       (lVar4 = CreateMemberHandles(self,pSVar3,*(ulong *)(iVar1 + 0x14)), lVar4 < 0)) {
      return (char *)0x0;
    }
    uVar2 = param_3 * 0x2c + *(int *)(pSVar3->pad_0x10 + 0x14);
  }
  return (char *)~uVar2;
}

// ==========================================================================
// GetParameterElement
// Address: 10163720   Size: 25 bytes
// Mangled: ?GetParameterElement@CEffect@D3DXEffects@@UAGPBDPBDI@Z
// ==========================================================================
/* public: virtual char const * __stdcall D3DXEffects_CEffect_GetParameterElement(char const
   *,unsigned int) */

char * D3DXEffects_CEffect_GetParameterElement(CEffect *self,char *param_2,uint param_3)

{
  char *pcVar1;
  
  pcVar1 = GetParameterElementEx(self,param_2,param_3,0);
  return pcVar1;
}

// ==========================================================================
// GetParameterElementEx
// Address: 1016373f   Size: 510 bytes
// Mangled: ?GetParameterElementEx@CEffect@D3DXEffects@@AAEPBDPBDIK@Z
// ==========================================================================
/* private: char const * __thiscall D3DXEffects_CEffect_GetParameterElementEx(char const
   *,unsigned int,unsigned long) */

char * __thiscall
D3DXEffects_CEffect_GetParameterElementEx(CEffect *self,char *param_1,uint param_2,ulong param_3)

{
  int iVar1;
  SHandle *this_00;
  long lVar2;
  uchar *puVar3;
  CEffect *this_01;
  CD3DXNEW *unaff_ESI;
  CEffect *pCVar4;
  SHandle **unaff_EDI;
  ulong local_1c;
  CEffect *local_18;
  CEffect *local_14;
  uint local_10;
  CEffect *local_c;
  CEffect *local_8;
  
  if (param_1 != (char *)0x0) {
    local_18 = self;
    if (((uint)param_1 & 0x80000003) == 0x80000003) {
      param_1 = (char *)~(uint)param_1;
    }
    else {
      param_1 = (char *)FindValue(self,param_1,param_3,0);
      if ((SHandle *)param_1 == (SHandle *)0x0) {
        return (char *)0x0;
      }
    }
    if (((*(int *)(param_1 + 0xc) == -1) &&
        (local_10 = *(uint *)(*(int *)(param_1 + 4) + 0x10), local_10 != 0)) && (param_2 < local_10)
       ) {
      pCVar4 = *(CEffect **)(param_1 + 0x28);
      local_14 = (CEffect *)0x0;
      if (pCVar4 != (CEffect *)0x0) {
        local_8 = pCVar4;
        do {
          local_c = local_8;
          if (param_2 <= *(uint *)((int)&GhidraSub(&(local_8), 0x8, 8) + 4)) break;
          local_14 = local_8;
          local_8 = *(CEffect **)&GhidraSub(&(local_8), 0x28, 8);
        } while (local_8 != (CEffect *)0x0);
        self = local_18;
        pCVar4 = local_8;
      }
      if ((pCVar4 == (CEffect *)0x0) || (param_2 < *(uint *)((int)&pCVar4->field_0x8 + 4))) {
        this_00 = operator_new((uint)unaff_EDI,unaff_ESI);
        if (this_00 == (SHandle *)0x0) {
          return (char *)0x0;
        }
        local_8 = (CEffect *)SHandle__SHandle(this_00);
        if (local_8 == (CEffect *)0x0) {
          return (char *)0x0;
        }
        lVar2 = ValidateHandle_SHandle(unaff_EDI);
        if (lVar2 < 0) {
          return (char *)0x0;
        }
        iVar1 = *(int *)(*(int *)&self->field_0xd0 + *(int *)(param_1 + 0x18) * 4);
        local_1c = *(int *)(iVar1 + 0x34) + *(int *)(param_1 + 0x1c);
        local_18 = (CEffect *)(*(int *)(iVar1 + 0x38) + *(int *)(param_1 + 0x20));
        if (*(int *)(iVar1 + 0x48) == 0) {
          puVar3 = *(uchar **)&self->field_0x20;
        }
        else {
          puVar3 = *(uchar **)(*(int *)((int)&self->field_0x50 + 4) + 0x10);
        }
        local_c = local_18;
        local_1c = GetTypeSize(self,puVar3,&local_1c,(ulong *)&local_18);
        GetCorrectedTypeSize((uchar *)&local_c,(ulong *)unaff_EDI,(ulong *)unaff_ESI);
        pCVar4 = local_8;
        *(undefined1 *)((int)&GhidraSub(&(local_8), 0x10, 8) + 4) = 3;
        *(undefined4 *)&GhidraSub(&(local_8), 0x18, 8) = *(undefined4 *)(param_1 + 0x18);
        *(undefined4 *)((int)&GhidraSub(&(local_8), 0x18, 8) + 4) = *(undefined4 *)(param_1 + 0x1c);
        *(uint *)&GhidraSub(&(local_8), 0x20, 8) =
             ((uint)((int)local_c +
                    (-*(int *)(param_1 + 0x20) -
                    *(int *)(*(int *)(*(int *)&self->field_0xd0 + *(int *)(param_1 + 0x18) * 4) +
                            0x38))) / local_10) * param_2 + *(int *)(param_1 + 0x20);
        *(uint *)&GhidraSub(&(local_8), 0x10, 8) = local_1c / local_10;
        *(uint *)((int)&GhidraSub(&(local_8), 0x8, 8) + 4) = param_2;
        *(undefined4 *)&GhidraSub(&(local_8), 0x4, 8) = *(undefined4 *)(param_1 + 4);
        iVar1 = *(int *)(*(int *)&self->field_0xd0 + *(int *)&GhidraSub(&(local_8), 0x18, 8) * 4);
        if (*(int *)(iVar1 + 0x48) == 0) {
          this_01 = *(CEffect **)&self->field_0x20;
        }
        else {
          this_01 = *(CEffect **)(*(int *)((int)&self->field_0x50 + 4) + 0x10);
        }
        local_8->vftable =
             (CEffect_vtbl *)
             (this_01->pad_0x68 + *(int *)(iVar1 + 0x38) + *(int *)&GhidraSub(&(local_8), 0x20, 8) + -0x68);
        *(undefined4 *)&GhidraSub(&(local_8), 0x8, 8) = *(undefined4 *)(param_1 + 8);
        CheckForVariableSetFastPath(this_01,(SHandle *)local_8);
        if (local_14 == (CEffect *)0x0) {
          *(undefined4 *)&pCVar4->field_0x28 = *(undefined4 *)(param_1 + 0x28);
          *(CEffect **)(param_1 + 0x28) = pCVar4;
        }
        else {
          *(undefined4 *)&pCVar4->field_0x28 = *(undefined4 *)&GhidraSub(&(local_14), 0x28, 8);
          *(CEffect **)&GhidraSub(&(local_14), 0x28, 8) = pCVar4;
        }
      }
      return (char *)~(uint)pCVar4;
    }
  }
  return (char *)0x0;
}

// ==========================================================================
// GetParameterByName
// Address: 10163950   Size: 25 bytes
// Mangled: ?GetParameterByName@CEffect@D3DXEffects@@UAGPBDPBD0@Z
// ==========================================================================
/* public: virtual char const * __stdcall D3DXEffects_CEffect_GetParameterByName(char const *,char
   const *) */

char * D3DXEffects_CEffect_GetParameterByName(CEffect *self,char *param_2,char *param_3)

{
  char *pcVar1;
  
  pcVar1 = GetParameterByNameEx(self,param_2,param_3,0);
  return pcVar1;
}

// ==========================================================================
// GetParameterByNameEx
// Address: 1016396f   Size: 529 bytes
// Mangled: ?GetParameterByNameEx@CEffect@D3DXEffects@@AAEPBDPBD0K@Z
// ==========================================================================
/* private: char const * __thiscall D3DXEffects_CEffect_GetParameterByNameEx(char const *,char
   const *,unsigned long) */

char * __thiscall
D3DXEffects_CEffect_GetParameterByNameEx(CEffect *self,char *param_1,char *param_2,ulong param_3)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  SHandle *pSVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  int iVar11;
  byte *pbVar12;
  uint uVar13;
  byte *pbVar14;
  
  if (param_1 == (char *)0x0) {
LAB_10163b34:
    if (((byte *)param_2 == (byte *)0x0) ||
       (pSVar5 = FindValue(self,param_2,param_3 + 1,0), pSVar5 == (SHandle *)0x0)) {
LAB_10163b77:
      pcVar10 = (char *)0x0;
    }
    else {
LAB_10163b4b:
      pcVar10 = (char *)~(uint)pSVar5;
    }
    return pcVar10;
  }
LAB_10163994:
  pSVar5 = FindValue(self,param_1,param_3 + 1,0);
  if (pSVar5 != (SHandle *)0x0) {
    if ((byte *)param_2 == (byte *)0x0) {
      return (char *)~(uint)pSVar5;
    }
    iVar11 = *(int *)(pSVar5->pad_0x0 + 4);
    if (((*(int *)(iVar11 + 4) == 5) &&
        ((*(int *)((int)&pSVar5->field_0x8 + 4) != -1 || (*(int *)(iVar11 + 0x10) == 0)))) &&
       ((uVar1 = *(ulong *)(iVar11 + 0x14), *(int *)(pSVar5->pad_0x10 + 0x14) != 0 ||
        (lVar6 = CreateMemberHandles(self,pSVar5,uVar1), -1 < lVar6)))) {
      uVar13 = 0;
      iVar11 = 0;
      do {
        if (uVar1 <= uVar13) break;
        iVar2 = *(int *)(iVar11 + 4 + *(int *)(pSVar5->pad_0x10 + 0x14));
        iVar8 = *(int *)(*(int *)(*(int *)&self->field_0xd0 + *(int *)(pSVar5->pad_0x10 + 8) * 4) +
                        0x48);
        if (iVar8 == 0) {
          iVar7 = *(int *)&self->field_0x20;
        }
        else {
          iVar7 = *(int *)(*(int *)((int)&self->field_0x50 + 4) + 0x10);
        }
        iVar3 = *(int *)(iVar2 + 8);
        if (*(int *)(iVar3 + iVar7) == 0) break;
        if (iVar8 == 0) {
          iVar8 = *(int *)&self->field_0x20;
        }
        else {
          iVar8 = *(int *)(*(int *)((int)&self->field_0x50 + 4) + 0x10);
        }
        pbVar12 = (byte *)(iVar3 + 4 + iVar8);
        if (pbVar12 == (byte *)0x0) break;
        bVar4 = *param_2;
        uVar9 = (uint)bVar4;
        pbVar14 = (byte *)param_2;
        if (bVar4 == *pbVar12) {
          uVar9 = (uint)bVar4 << 8;
          do {
            bVar4 = (byte)(uVar9 >> 8);
            uVar9 = (uint)bVar4;
            if (bVar4 == 0) break;
            pbVar14 = pbVar14 + 1;
            pbVar12 = pbVar12 + 1;
            bVar4 = *pbVar14;
            uVar9 = (uint)CONCAT11(bVar4,bVar4);
          } while (bVar4 == *pbVar12);
        }
        bVar4 = (byte)uVar9;
        if (bVar4 == *pbVar12) {
          pSVar5 = (SHandle *)(uVar13 * 0x2c + *(int *)(pSVar5->pad_0x10 + 0x14));
          goto LAB_10163b4b;
        }
        if (*pbVar12 == 0) {
          if (bVar4 == 0x2e) {
            param_2 = (char *)(pbVar14 + 1);
            param_1 = (char *)~(uVar13 * 0x2c + *(int *)(pSVar5->pad_0x10 + 0x14));
            if (param_1 == (char *)0x0) goto LAB_10163b34;
            goto LAB_10163994;
          }
          if (bVar4 == 0x40) {
            pcVar10 = GetAnnotationByNameEx
                                (self,(char *)~(uVar13 * 0x2c + *(int *)(pSVar5->pad_0x10 + 0x14)),
                                 (char *)(pbVar14 + 1),param_3);
            return pcVar10;
          }
          if (bVar4 == 0x5b) goto LAB_10163aa5;
        }
        uVar13 = uVar13 + 1;
        iVar11 = iVar11 + 0x2c;
      } while( true );
    }
  }
  goto LAB_10163b77;
LAB_10163aa5:
  pbVar14 = pbVar14 + 1;
  if ((((char)*pbVar14 < '0') || ('9' < (char)*pbVar14)) ||
     (uVar9 = atoi(), *(uint *)(iVar2 + 0x10) <= uVar9)) goto LAB_10163b77;
  bVar4 = *pbVar14;
  if ('/' < (char)bVar4) {
    do {
      if (0x39 < bVar4) break;
      pbVar14 = pbVar14 + 1;
      bVar4 = *pbVar14;
    } while ('/' < (char)bVar4);
  }
  if ((bVar4 != 0x5d) ||
     (param_1 = GetParameterElementEx
                          (self,(char *)~(uVar13 * 0x2c + *(int *)(pSVar5->pad_0x10 + 0x14)),uVar9,
                           param_3), param_1 == (char *)0x0)) goto LAB_10163b77;
  if (pbVar14[1] == 0) {
    return param_1;
  }
  if (pbVar14[1] != 0x2e) goto LAB_10163b77;
  param_2 = (char *)(pbVar14 + 2);
  goto LAB_10163994;
}

// ==========================================================================
// GetParameterBySemantic
// Address: 10163b90   Size: 447 bytes
// Mangled: ?GetParameterBySemantic@CEffect@D3DXEffects@@UAGPBDPBD0@Z
// ==========================================================================
/* public: virtual char const * __stdcall D3DXEffects_CEffect_GetParameterBySemantic(char const
   *,char const *) */

char * D3DXEffects_CEffect_GetParameterBySemantic(CEffect *self,char *param_2,char *param_3)

{
  ulong uVar1;
  int iVar2;
  char *pcVar3;
  SHandle *pSVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  uint uVar9;
  int local_10;
  int local_c;
  ulong local_8;
  
  if (param_2 == (char *)0x0) {
    uVar9 = 0;
    if (*(int *)&self->field_0xb8 != 0) {
      local_c = 0;
      do {
        iVar2 = *(int *)((int)&self->field_0xb8 + 4);
        iVar7 = *(int *)(*(int *)(*(int *)&self->field_0xd0 + *(int *)(local_c + 0x18 + iVar2) * 4)
                        + 0x48);
        if (iVar7 == 0) {
          iVar6 = *(int *)&self->field_0x20;
        }
        else {
          iVar6 = *(int *)(*(int *)((int)&self->field_0x50 + 4) + 0x10);
        }
        iVar2 = *(int *)(*(int *)(local_c + 4 + iVar2) + 0xc);
        if (*(int *)(iVar2 + iVar6) == 0) {
LAB_10163c13:
          pcVar3 = param_3;
LAB_10163c16:
          if (pcVar3 == (char *)0x0) break;
        }
        else {
          if (iVar7 == 0) {
            iVar7 = *(int *)&self->field_0x20;
          }
          else {
            iVar7 = *(int *)(*(int *)((int)&self->field_0x50 + 4) + 0x10);
          }
          iVar2 = iVar7 + 4 + iVar2;
          if (iVar2 == 0) goto LAB_10163c13;
          if (param_3 != (char *)0x0) {
            pcVar3 = (char *)__stricmp(iVar2,param_3);
            goto LAB_10163c16;
          }
        }
        uVar9 = uVar9 + 1;
        local_c = local_c + 0x54;
      } while (uVar9 < *(uint *)&self->field_0xb8);
    }
    if (uVar9 != *(uint *)&self->field_0xb8) {
      uVar9 = *(int *)((int)&self->field_0xb8 + 4) + uVar9 * 0x54;
LAB_10163c41:
      return (char *)~uVar9;
    }
  }
  else {
    pSVar4 = FindValue(self,param_2,2,0);
    if ((((pSVar4 != (SHandle *)0x0) &&
         (iVar2 = *(int *)(pSVar4->pad_0x0 + 4), *(int *)(iVar2 + 4) == 5)) &&
        ((*(int *)((int)&pSVar4->field_0x8 + 4) != -1 || (*(int *)(iVar2 + 0x10) == 0)))) &&
       ((uVar1 = *(ulong *)(iVar2 + 0x14), *(int *)(pSVar4->pad_0x10 + 0x14) != 0 ||
        (lVar5 = CreateMemberHandles(self,pSVar4,uVar1), -1 < lVar5)))) {
      local_8 = 0;
      uVar8 = 0;
      if (uVar1 != 0) {
        local_10 = 0;
        do {
          iVar2 = *(int *)(local_10 + 4 + *(int *)(pSVar4->pad_0x10 + 0x14));
          iVar7 = *(int *)(*(int *)(*(int *)&self->field_0xd0 + *(int *)(pSVar4->pad_0x10 + 8) * 4)
                          + 0x48);
          if (iVar7 == 0) {
            iVar6 = *(int *)&self->field_0x20;
          }
          else {
            iVar6 = *(int *)(*(int *)((int)&self->field_0x50 + 4) + 0x10);
          }
          if (*(int *)(*(int *)(iVar2 + 0xc) + iVar6) == 0) {
LAB_10163d15:
            pcVar3 = param_3;
LAB_10163d18:
            uVar8 = local_8;
            if (pcVar3 == (char *)0x0) break;
          }
          else {
            if (iVar7 == 0) {
              iVar7 = *(int *)&self->field_0x20;
            }
            else {
              iVar7 = *(int *)(*(int *)((int)&self->field_0x50 + 4) + 0x10);
            }
            iVar7 = iVar7 + *(int *)(iVar2 + 0xc) + 4;
            if (iVar7 == 0) goto LAB_10163d15;
            if (param_3 != (char *)0x0) {
              pcVar3 = (char *)__stricmp(iVar7,param_3);
              goto LAB_10163d18;
            }
          }
          uVar8 = local_8 + 1;
          local_10 = local_10 + 0x2c;
          local_8 = uVar8;
        } while (uVar8 < uVar1);
      }
      if (uVar8 != uVar1) {
        uVar9 = uVar8 * 0x2c + *(int *)(pSVar4->pad_0x10 + 0x14);
        goto LAB_10163c41;
      }
    }
  }
  return (char *)0x0;
}

// ==========================================================================
// CreateMemberHandles
// Address: 10163d55   Size: 595 bytes
// Mangled: ?CreateMemberHandles@CEffect@D3DXEffects@@AAEJPAUSHandle@2@K@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_CreateMemberHandles(struct SHandle
   *,unsigned long) */

long D3DXEffects_CEffect_CreateMemberHandles(CEffect *self,SHandle *param_1,ulong param_2)

{
  SHandle *this_00;
  int iVar1;
  CEffect *this_01;
  CEffect *this_02;
  int *piVar2;
  ulong *puVar3;
  long lVar4;
  uchar *puVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  CD3DXNEW *unaff_ESI;
  int iVar9;
  SHandle **unaff_EDI;
  ulong local_20;
  CEffect *local_1c;
  ulong local_18;
  int *local_14;
  ulong local_10;
  int *local_c;
  int *local_8;
  
  this_00 = *(SHandle **)(GhidraSub(&(param_1), 0x10, 8) + 0x14);
  local_1c = self;
  if (this_00 != (SHandle *)0x0) {
    SHandle___vector_deleting_destructor_(this_00,(uint)this_00);
  }
  *(undefined4 *)(GhidraSub(&(param_1), 0x10, 8) + 0x14) = 0;
  puVar3 = operator_new((uint)unaff_EDI,unaff_ESI);
  if (puVar3 == (ulong *)0x0) {
    *(undefined4 *)(GhidraSub(&(param_1), 0x10, 8) + 0x14) = 0;
  }
  else {
    *puVar3 = param_2;
    _vector_constructor_iterator_
              ((void *)param_2,0x1013a0e0,(uint)unaff_EDI,(_func_void_ptr_void_ptr *)unaff_ESI);
    *(ulong **)(GhidraSub(&(param_1), 0x10, 8) + 0x14) = puVar3 + 1;
    if (puVar3 + 1 != (ulong *)0x0) {
      lVar4 = ValidateHandleArray_SHandle(unaff_EDI,(ulong)unaff_ESI);
      this_02 = local_1c;
      if (-1 < lVar4) {
        iVar9 = *(int *)(*(int *)&GhidraSub(&(local_1c), 0xd0, 8) + *(int *)(GhidraSub(&(param_1), 0x10, 8) + 8) * 4);
        local_10 = *(int *)(GhidraSub(&(param_1), 0x10, 8) + 0xc) + 0x18 + *(int *)(iVar9 + 0x34);
        local_20 = *(int *)(iVar9 + 0x38) + *(int *)(GhidraSub(&(param_1), 0x10, 8) + 0x10);
        if (param_2 != 0) {
          iVar9 = 0;
          local_c = (int *)&GhidraSub(&(local_1c), 0x20, 8);
          local_8 = (int *)((int)&GhidraSub(&(local_1c), 0x50, 8) + 4);
          local_18 = local_20;
          do {
            *(undefined1 *)(iVar9 + 0x14 + *(int *)(GhidraSub(&(param_1), 0x10, 8) + 0x14)) = 3;
            *(undefined4 *)(iVar9 + 0x18 + *(int *)(GhidraSub(&(param_1), 0x10, 8) + 0x14)) =
                 *(undefined4 *)(GhidraSub(&(param_1), 0x10, 8) + 8);
            *(ulong *)(iVar9 + 0x1c + *(int *)(GhidraSub(&(param_1), 0x10, 8) + 0x14)) =
                 local_10 -
                 *(int *)(*(int *)(*(int *)&this_02->field_0xd0 +
                                  *(int *)(GhidraSub(&(param_1), 0x10, 8) + 8) * 4) + 0x34);
            *(ulong *)(iVar9 + 0x20 + *(int *)(GhidraSub(&(param_1), 0x10, 8) + 0x14)) =
                 local_18 -
                 *(int *)(*(int *)(*(int *)&this_02->field_0xd0 +
                                  *(int *)(GhidraSub(&(param_1), 0x10, 8) + 8) * 4) + 0x38);
            if (*(int *)(*(int *)(*(int *)&this_02->field_0xd0 + *(int *)(GhidraSub(&(param_1), 0x10, 8) + 8) * 4
                                 ) + 0x48) == 0) {
              local_c = (int *)&this_02->field_0x20;
              puVar5 = (uchar *)*local_c;
            }
            else {
              local_8 = (int *)((int)&this_02->field_0x50 + 4);
              puVar5 = *(uchar **)(*local_8 + 0x10);
            }
            piVar2 = local_8;
            local_1c = (CEffect *)local_18;
            local_14 = local_c;
            uVar6 = GetTypeSize(this_02,puVar5,&local_10,&local_20);
            *(ulong *)(iVar9 + 0x10 + *(int *)(GhidraSub(&(param_1), 0x10, 8) + 0x14)) = uVar6;
            GetCorrectedTypeSize((uchar *)&local_18,(ulong *)unaff_EDI,(ulong *)unaff_ESI);
            iVar1 = *(int *)(GhidraSub(&(param_1), 0x10, 8) + 0x14);
            iVar8 = *(int *)(*(int *)&this_02->field_0xd0 + *(int *)(iVar9 + 0x18 + iVar1) * 4);
            if (*(int *)(iVar8 + 0x48) == 0) {
              iVar7 = *local_c;
              local_8 = (int *)((int)&this_02->field_0x50 + 4);
            }
            else {
              iVar7 = *(int *)(*local_8 + 0x10);
              local_c = (int *)&this_02->field_0x20;
            }
            *(int *)(iVar9 + 4 + iVar1) =
                 *(int *)(iVar8 + 0x34) + *(int *)(iVar9 + 0x1c + iVar1) + iVar7;
            iVar1 = *(int *)(GhidraSub(&(param_1), 0x10, 8) + 0x14);
            local_1c = *(CEffect **)
                        (*(int *)&this_02->field_0xd0 + *(int *)(iVar9 + 0x18 + iVar1) * 4);
            if (*(int *)((int)local_1c + 0x48) == 0) {
              iVar8 = *local_14;
            }
            else {
              iVar8 = *(int *)(*piVar2 + 0x10);
            }
            *(int *)(iVar9 + iVar1) =
                 *(int *)((int)local_1c + 0x38) + *(int *)(iVar9 + 0x20 + iVar1) + iVar8;
            this_01 = *(CEffect **)(GhidraSub(&(param_1), 0x10, 8) + 0x14);
            *(undefined4 *)(this_01->pad_0x68 + iVar9 + -0x60) = *(undefined4 *)&GhidraSub(&(param_1), 0x8, 8);
            CheckForVariableSetFastPath
                      (this_01,(SHandle *)(*(int *)(GhidraSub(&(param_1), 0x10, 8) + 0x14) + iVar9));
            iVar9 = iVar9 + 0x2c;
            param_2 = param_2 - 1;
          } while (param_2 != 0);
        }
        return 0;
      }
    }
  }
  return -0x7ff8fff2;
}

// ==========================================================================
// GetAnnotation
// Address: 10163fb0   Size: 99 bytes
// Mangled: ?GetAnnotation@CEffect@D3DXEffects@@UAGPBDPBDI@Z
// ==========================================================================
/* public: virtual char const * __stdcall D3DXEffects_CEffect_GetAnnotation(char const *,unsigned
   int) */

char * D3DXEffects_CEffect_GetAnnotation(CEffect *self,char *param_2,uint param_3)

{
  CD3DXVariable *pCVar1;
  STechnique *pSVar2;
  uint uVar3;
  ulong in_ECX;
  ulong extraout_ECX;
  ulong extraout_ECX_00;
  uint uVar4;
  
  if (param_2 == (char *)0x0) {
    return (char *)0x0;
  }
  pCVar1 = FindParameter(self,param_2,in_ECX);
  if (pCVar1 == (CD3DXVariable *)0x0) {
    pSVar2 = FindTechnique(self,param_2,extraout_ECX);
    if (pSVar2 != (STechnique *)0x0) {
      uVar4 = *(uint *)(pSVar2->pad_0x0 + 0x30);
      uVar3 = *(uint *)(pSVar2->pad_0x0 + 0x34);
      goto LAB_10163ff5;
    }
    pCVar1 = (CD3DXVariable *)FindPass(self,param_2,extraout_ECX_00);
    if (pCVar1 == (CD3DXVariable *)0x0) {
      return (char *)0x0;
    }
  }
  uVar4 = *(uint *)(pCVar1->pad_0x38 + 8);
  uVar3 = *(uint *)(pCVar1->pad_0x38 + 0xc);
LAB_10163ff5:
  if (uVar4 <= param_3) {
    return (char *)0x0;
  }
  for (; param_3 != 0; param_3 = param_3 - 1) {
    uVar3 = *(uint *)(uVar3 + 0x44);
  }
  return (char *)~uVar3;
}

// ==========================================================================
// GetAnnotationByName
// Address: 10164020   Size: 35 bytes
// Mangled: ?GetAnnotationByName@CEffect@D3DXEffects@@UAGPBDPBD0@Z
// ==========================================================================
/* public: virtual char const * __stdcall D3DXEffects_CEffect_GetAnnotationByName(char const
   *,char const *) */

char * D3DXEffects_CEffect_GetAnnotationByName(CEffect *self,char *param_2,char *param_3)

{
  char *pcVar1;
  
  if (param_2 == (char *)0x0) {
    pcVar1 = (char *)0x0;
  }
  else {
    pcVar1 = GetAnnotationByNameEx(self,param_2,param_3,0);
  }
  return pcVar1;
}

// ==========================================================================
// GetAnnotationByNameEx
// Address: 10164049   Size: 1745 bytes
// Mangled: ?GetAnnotationByNameEx@CEffect@D3DXEffects@@AAEPBDPBD0K@Z
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x101646e9) */
/* private: char const * __thiscall D3DXEffects_CEffect_GetAnnotationByNameEx(char const *,char
   const *,unsigned long) */

char * __thiscall
D3DXEffects_CEffect_GetAnnotationByNameEx(CEffect *self,char *param_1,char *param_2,ulong param_3)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  SReference *this_00;
  int iVar7;
  byte bVar8;
  CD3DXVariable *pCVar9;
  STechnique *pSVar10;
  uint *puVar11;
  void *pvVar12;
  long lVar13;
  void *pvVar14;
  undefined4 *puVar15;
  int iVar16;
  int iVar17;
  uint *puVar18;
  ulong extraout_ECX;
  ulong extraout_ECX_00;
  int *piVar19;
  char *pcVar20;
  int iVar21;
  byte *pbVar22;
  byte bVar23;
  byte *pbVar24;
  CD3DXNEW *unaff_ESI;
  uint *puVar25;
  CD3DXVariable **unaff_EDI;
  undefined4 *puVar26;
  uint uVar27;
  undefined4 *puVar28;
  char *local_38;
  CD3DXVariable *local_34;
  int local_30;
  uint local_2c;
  void *local_20;
  uint *local_1c;
  int local_18;
  void *local_14;
  CD3DXVariable *local_10;
  int local_c;
  
  if (param_2 == (char *)0x0) {
    return (char *)0x0;
  }
  bVar23 = *param_2;
  if (bVar23 == 0) {
    return (char *)0x0;
  }
  pCVar9 = FindParameter(self,param_1,(ulong)self);
  if (pCVar9 == (CD3DXVariable *)0x0) {
    pSVar10 = FindTechnique(self,param_1,extraout_ECX);
    if (pSVar10 == (STechnique *)0x0) {
      pCVar9 = (CD3DXVariable *)FindPass(self,param_1,extraout_ECX_00);
      if (pCVar9 == (CD3DXVariable *)0x0) {
        return (char *)0x0;
      }
      goto LAB_101640a5;
    }
    piVar19 = (int *)(pSVar10->pad_0x0 + 0x30);
    puVar11 = (uint *)(pSVar10->pad_0x0 + 0x34);
  }
  else {
LAB_101640a5:
    piVar19 = (int *)(pCVar9->pad_0x38 + 8);
    puVar11 = (uint *)(pCVar9->pad_0x38 + 0xc);
  }
  local_10 = (CD3DXVariable *)*puVar11;
  local_34 = (CD3DXVariable *)0x0;
  if (local_10 != (CD3DXVariable *)0x0) {
    do {
      local_34 = local_10;
      iVar3 = *(int *)(local_34->pad_0x0 + 4);
      uVar27 = *(uint *)(local_34->pad_0x10 + 8);
      uVar4 = *(uint *)((int)&self->field_0xc8 + 4);
      if (uVar27 < uVar4) {
        if (*(int *)(*(int *)(*(int *)&self->field_0xd0 + uVar27 * 4) + 0x48) == 0) {
          iVar21 = *(int *)&self->field_0x20;
        }
        else {
          iVar21 = *(int *)(*(int *)((int)&self->field_0x50 + 4) + 0x10);
        }
      }
      else {
        iVar21 = *(int *)(*(int *)&self->field_0x138 + (uVar27 - uVar4) * 4);
      }
      iVar16 = *(int *)(iVar3 + 8);
      if ((*(int *)(iVar16 + iVar21) != 0) &&
         (pbVar22 = (byte *)(iVar16 + 4 + iVar21), pbVar22 != (byte *)0x0)) {
        uVar27 = (uint)bVar23;
        pbVar24 = (byte *)param_2;
        if (bVar23 == *pbVar22) {
          uVar27 = (uint)bVar23 << 8;
          do {
            bVar8 = (byte)(uVar27 >> 8);
            uVar27 = (uint)bVar8;
            if (bVar8 == 0) break;
            pbVar24 = pbVar24 + 1;
            pbVar22 = pbVar22 + 1;
            bVar8 = *pbVar24;
            uVar27 = (uint)CONCAT11(bVar8,bVar8);
          } while (bVar8 == *pbVar22);
        }
        bVar8 = (byte)uVar27;
        if (bVar8 == *pbVar22) {
          return (char *)~(uint)local_34;
        }
        if (*pbVar22 == 0) {
          if (bVar8 == 0x2e) {
            pbVar24 = pbVar24 + 1;
            pcVar20 = (char *)~(uint)local_34;
            goto LAB_10164518;
          }
          if (bVar8 == 0x5b) {
            pbVar24 = pbVar24 + 1;
            if (9 < (byte)(*pbVar24 - 0x30)) {
              return (char *)0x0;
            }
            uVar27 = atoi();
            if (*(uint *)(iVar3 + 0x10) <= uVar27) {
              return (char *)0x0;
            }
            bVar23 = *pbVar24;
            if ('/' < (char)bVar23) goto LAB_101644bc;
            goto LAB_101644cd;
          }
        }
      }
      local_10 = *(CD3DXVariable **)(local_34->pad_0x38 + 0xc);
    } while (*(CD3DXVariable **)(local_34->pad_0x38 + 0xc) != (CD3DXVariable *)0x0);
    local_10 = (CD3DXVariable *)0x0;
  }
  if ((*(byte *)((int)&self->field_0x130 + 4) & 2) == 0) {
    return (char *)0x0;
  }
  local_38 = (char *)0x0;
  local_14 = (void *)0x0;
  local_20 = (void *)0x0;
  puVar25 = (uint *)0x0;
  iVar3 = *(int *)((int)&self->field_0x138 + 4);
  pbVar22 = (byte *)param_2;
  do {
    if ((((bVar23 == 0x2e) || (bVar23 == 0x40)) || (bVar23 == 0x5b)) || (bVar23 == 0x5d))
    goto LAB_101646be;
    pbVar22 = pbVar22 + 1;
    bVar23 = *pbVar22;
  } while (bVar23 != 0);
  pcVar20 = param_2;
  do {
    cVar1 = *pcVar20;
    pcVar20 = pcVar20 + 1;
  } while (cVar1 != '\0');
  pcVar20 = pcVar20 + (1 - (int)(param_2 + 1));
  iVar21 = (-(uint)(((uint)pcVar20 & 3) != 0) & 4) + ((uint)pcVar20 & 0xfffffffc);
  pvVar12 = operator_new((uint)unaff_EDI,unaff_ESI);
  local_14 = pvVar12;
  if ((pvVar12 != (void *)0x0) &&
     (local_20 = operator_new((uint)unaff_EDI,unaff_ESI), local_20 != (void *)0x0)) {
    pCVar9 = operator_new((uint)unaff_EDI,unaff_ESI);
    if (pCVar9 == (CD3DXVariable *)0x0) {
      local_10 = (CD3DXVariable *)0x0;
    }
    else {
      local_10 = (CD3DXVariable *)CD3DXVariable__CD3DXVariable(pCVar9);
      if ((local_10 != (CD3DXVariable *)0x0) &&
         (lVar13 = ValidateHandle_CD3DXVariable(unaff_EDI), -1 < lVar13)) {
        memcpy(local_20,*(void **)&self->field_0x138,*(int *)((int)&self->field_0x138 + 4) << 2);
        *(undefined4 *)((int)local_20 + *(int *)((int)&self->field_0x138 + 4) * 4) = 0;
        BasePrivate__Delete(*(void **)&self->field_0x138);
        uVar2 = *(ushort *)&self->field_0xc8;
        piVar5 = (int *)((int)&self->field_0x138 + 4);
        *piVar5 = *piVar5 + 1;
        *(void **)&self->field_0x138 = local_20;
        local_20 = (void *)0x0;
        *(uint *)(local_10->pad_0x10 + 8) = (uint)uVar2;
        *(int *)((int)&local_10->field_0x30 + 4) = iVar21 + 4;
        *(undefined4 *)&local_10->field_0x30 = 4;
        *(undefined4 *)((int)&local_10->field_0x8 + 4) = 0xffffffff;
        *(undefined4 *)(local_10->pad_0x10 + 0xc) = 0;
        *(undefined4 *)(local_10->pad_0x10 + 0x10) = 0;
        piVar5 = *(int **)&self->field_0xe0;
        iVar16 = piVar5[4];
        iVar17 = *piVar5;
        iVar6 = piVar5[1];
        if ((iVar6 == 0) || (((iVar6 == 1 || (iVar6 == 2)) || (iVar6 == 3)))) {
          iVar6 = piVar5[5];
          iVar7 = piVar5[6];
          if (((iVar17 != 1) && (iVar17 != 2)) && (iVar17 != 3)) goto LAB_101646be;
          *(undefined4 *)local_10->pad_0x10 = 4;
          iVar17 = iVar6 * iVar7 * 4;
          *(int *)local_10->pad_0x10 = iVar17;
          if (iVar16 != 0) {
            iVar17 = iVar17 * iVar16;
            *(int *)local_10->pad_0x10 = iVar17;
          }
          puVar18 = operator_new((uint)unaff_EDI,unaff_ESI);
          puVar25 = (uint *)0x0;
          if (puVar18 == (uint *)0x0) goto LAB_101646be;
          memset(puVar18,0,iVar21 + 0x20 + iVar17);
          puVar15 = *(undefined4 **)&self->field_0xe0;
          puVar28 = (undefined4 *)(iVar21 + 4 + (int)puVar18);
          for (iVar16 = 7; iVar16 != 0; iVar16 = iVar16 + -1) {
            *puVar28 = *puVar15;
            puVar15 = puVar15 + 1;
            puVar28 = puVar28 + 1;
          }
          *(int *)local_10->pad_0x38 = *(int *)((int)&local_10->field_0x30 + 4) + 0x1c;
        }
        else {
          if (((iVar6 != 4) || (iVar16 != 0)) || (iVar17 != 4)) goto LAB_101646be;
          puVar25 = operator_new((uint)unaff_EDI,unaff_ESI);
          if (puVar25 == (uint *)0x0) goto LAB_101646be;
          pvVar14 = (void *)(*(int *)((int)&self->field_0x10 + 4) + 1);
          puVar15 = operator_new((uint)unaff_EDI,unaff_ESI);
          if (puVar15 == (undefined4 *)0x0) goto LAB_101646be;
          puVar28 = puVar15 + 1;
          *puVar15 = pvVar14;
          _vector_constructor_iterator_
                    (pvVar14,0x10139fa0,(uint)unaff_EDI,(_func_void_ptr_void_ptr *)unaff_ESI);
          if (puVar28 == (undefined4 *)0x0) goto LAB_101646be;
          memset(puVar25,0,iVar21 + 0x1c);
          puVar15 = puVar28 + *(int *)((int)&self->field_0x10 + 4) * 6;
          for (iVar21 = 6; iVar21 != 0; iVar21 = iVar21 + -1) {
            *puVar15 = 0;
            puVar15 = puVar15 + 1;
          }
          puVar28[*(int *)((int)&self->field_0x10 + 4) * 6] = 4;
          memcpy(puVar28,*(void **)&self->field_0x18,*(int *)((int)&self->field_0x10 + 4) * 0x18);
          *(int *)local_10->pad_0x38 = *(int *)((int)&local_10->field_0x30 + 4) + 0x14;
          *(undefined4 *)local_10->pad_0x10 = 4;
          puVar15 = *(undefined4 **)&self->field_0xe0;
          puVar26 = (undefined4 *)(*(int *)((int)&local_10->field_0x30 + 4) + (int)puVar25);
          for (iVar21 = 5; iVar21 != 0; iVar21 = iVar21 + -1) {
            *puVar26 = *puVar15;
            puVar15 = puVar15 + 1;
            puVar26 = puVar26 + 1;
          }
          *(undefined4 *)((int)puVar25 + *(int *)local_10->pad_0x38) =
               *(undefined4 *)((int)&self->field_0x10 + 4);
          memset(*(void **)&self->field_0x18,0,*(int *)((int)&self->field_0x10 + 4) * 0x18);
          this_00 = *(SReference **)&self->field_0x18;
          if (this_00 != (SReference *)0x0) {
            SReference___vector_deleting_destructor_(this_00,(uint)this_00);
          }
          piVar5 = (int *)((int)&self->field_0x10 + 4);
          *piVar5 = *piVar5 + 1;
          *(undefined4 **)&self->field_0x18 = puVar28;
          local_2c = 0;
          puVar18 = puVar25;
          if (*(short *)((int)&self->field_0x48 + 4) != 0) {
            local_30 = 0;
            do {
              iVar21 = *(int *)&self->field_0x48 + local_30;
              if (*(short *)(iVar21 + 0x3e) != 0) {
                uVar27 = 0;
                local_18 = 0;
                local_c = 0;
                do {
                  iVar16 = *(int *)(iVar21 + 8) + local_c;
                  if ((*(uint *)(iVar16 + 0x10) & 0x7800000) == 0x2800000) {
                    puVar15 = (undefined4 *)(*(int *)(iVar21 + 4) + local_18);
                    piVar5 = (int *)*puVar15;
                    iVar17 = *(int *)(*(int *)(*(int *)&self->field_0xd0 + puVar15[6] * 4) + 0x48);
                    if (iVar17 == 0) {
                      iVar17 = *piVar5;
                    }
                    else {
                      iVar17 = *(int *)(*(int *)(iVar17 + 8) + *piVar5 * 4);
                    }
                    *(int *)(iVar16 + 0x1a) = iVar17 * 0x18 + *(int *)&self->field_0x18;
                  }
                  uVar27 = uVar27 + 1;
                  local_c = local_c + 0x20;
                  local_18 = local_18 + 0x6c;
                } while (uVar27 < *(ushort *)(iVar21 + 0x3e));
              }
              local_2c = local_2c + 1;
              local_30 = local_30 + 0x6c;
            } while (local_2c < *(ushort *)((int)&self->field_0x48 + 4));
          }
        }
        *puVar18 = (uint)pcVar20;
        memcpy(puVar18 + 1,param_2,(size_t)pcVar20);
        *(undefined4 *)(*(int *)((int)&local_10->field_0x30 + 4) + 8 + (int)puVar18) = 0;
        *(undefined4 *)(*(int *)((int)&local_10->field_0x30 + 4) + 0xc + (int)puVar18) = 0;
        memcpy(pvVar12,*(void **)&self->field_0xd0,*(int *)&self->field_0xc8 << 2);
        *(CD3DXVariable **)((int)pvVar12 + *(int *)&self->field_0xc8 * 4) = local_10;
        BasePrivate__Delete(*(void **)&self->field_0xd0);
        local_14 = (void *)0x0;
        *(int *)&self->field_0xc8 = *(int *)&self->field_0xc8 + 1;
        *(void **)&self->field_0xd0 = pvVar12;
        if (local_34 == (CD3DXVariable *)0x0) {
          *puVar11 = (uint)local_10;
        }
        else {
          *(CD3DXVariable **)(local_34->pad_0x38 + 0xc) = local_10;
        }
        local_38 = (char *)~(uint)local_10;
        *piVar19 = *piVar19 + 1;
        *(int *)(local_10->pad_0x0 + 4) = *(int *)((int)&local_10->field_0x30 + 4) + (int)puVar18;
        *(int *)local_10->pad_0x0 = *(int *)local_10->pad_0x38 + (int)puVar18;
        local_10 = (CD3DXVariable *)0x0;
        puVar25 = (uint *)0x0;
        *(uint **)(*(int *)&self->field_0x138 + iVar3 * 4) = puVar18;
      }
    }
  }
LAB_101646be:
  if (local_10 != (CD3DXVariable *)0x0) {
    CD3DXVariable__dtor_CD3DXVariable(local_10);
    BasePrivate__Delete(local_10);
  }
  BasePrivate__Delete(local_14);
  BasePrivate__Delete(local_20);
  BasePrivate__Delete(puVar25);
  return local_38;
  while( true ) {
    pbVar24 = pbVar24 + 1;
    bVar23 = *pbVar24;
    if ((char)bVar23 < '0') break;
LAB_101644bc:
    if (0x39 < bVar23) break;
  }
LAB_101644cd:
  if (bVar23 != 0x5d) {
    return (char *)0x0;
  }
  pcVar20 = GetParameterElementEx(self,(char *)~(uint)local_34,uVar27,param_3);
  if (pcVar20 == (char *)0x0) {
    return (char *)0x0;
  }
  if (pbVar24[1] == 0) {
    return pcVar20;
  }
  if (pbVar24[1] != 0x2e) {
    return (char *)0x0;
  }
  pbVar24 = pbVar24 + 2;
LAB_10164518:
  pcVar20 = GetParameterByNameEx(self,pcVar20,(char *)pbVar24,param_3);
  return pcVar20;
}

// ==========================================================================
// TouchBlock
// Address: 10164720   Size: 192 bytes
// Mangled: ?TouchBlock@CEffect@D3DXEffects@@AAEJIF@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_TouchBlock(unsigned int,short) */

long __thiscall D3DXEffects_CEffect_TouchBlock(CEffect *self,uint param_1,short param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  bool bVar9;
  uint local_8;
  
  if (param_2 != 0) {
    piVar8 = (int *)(param_1 * 0x6c + *(int *)&self->field_0x48);
    if (-1 < (int)((uint)*(ushort *)((int)piVar8 + 0x42) + (int)param_2)) {
      *(ushort *)((int)piVar8 + 0x42) = *(ushort *)((int)piVar8 + 0x42) + param_2;
    }
    iVar1 = piVar8[7];
    iVar2 = *piVar8;
    uVar7 = 0;
    bVar9 = (short)piVar8[0xf] != 0;
    while (bVar9) {
      iVar3 = (uint)*(ushort *)(iVar1 + iVar2 + uVar7 * 2) * 0x6c + piVar8[1];
      puVar4 = (ushort *)(*(int *)(iVar3 + 0x44) + *piVar8);
      if (*puVar4 != 0) {
        iVar3 = *(int *)(iVar3 + 4);
        uVar5 = 1;
        if (*(int *)(iVar3 + 0x10) != 0) {
          uVar5 = *(uint *)(iVar3 + 0x10);
        }
        local_8 = 0;
        if (uVar5 != 0) {
          uVar6 = 0;
          do {
            TouchBlock(self,(*puVar4 - 1) + uVar6,param_2);
            local_8 = local_8 + 1;
            uVar6 = local_8 & 0xffff;
          } while (uVar6 < uVar5);
        }
      }
      uVar7 = uVar7 + 1;
      bVar9 = uVar7 < *(ushort *)(piVar8 + 0xf);
    }
  }
  return 0;
}

// ==========================================================================
// IsParameterUsed
// Address: 101647f0   Size: 374 bytes
// Mangled: ?IsParameterUsed@CEffect@D3DXEffects@@UAGHPBD0@Z
// ==========================================================================
/* public: virtual int __stdcall D3DXEffects_CEffect_IsParameterUsed(char const *,char const *) */

int D3DXEffects_CEffect_IsParameterUsed(CEffect *self,char *param_2,char *param_3)

{
  uint *puVar1;
  ushort uVar2;
  ushort uVar3;
  STechnique *pSVar4;
  CD3DXVariable *pCVar5;
  ulong in_ECX;
  ulong extraout_ECX;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint local_8;
  
  uVar2 = *(ushort *)((int)&self->field_0x58 + 6);
  if (param_3 != (char *)0x0) {
    pSVar4 = FindTechnique(self,param_3,in_ECX);
    if (pSVar4 == (STechnique *)0x0) {
      return 0;
    }
    uVar2 = *(ushort *)(pSVar4->pad_0x0 + 0x18);
    in_ECX = extraout_ECX;
  }
  local_8 = (uint)uVar2;
  pCVar5 = FindParameter(self,param_2,in_ECX);
  if (pCVar5 != (CD3DXVariable *)0x0) {
    uVar3 = *(ushort *)((int)&self->field_0x58 + 4);
    uVar6 = (uint)uVar3;
    if (uVar2 != uVar3) {
      iVar7 = 0;
      if ((uVar3 != 0xffff) &&
         (iVar9 = *(int *)((int)&self->field_0xc0 + 4), *(int *)(uVar6 * 0xc4 + 0x38 + iVar9) != 0))
      {
        uVar8 = 0;
        do {
          TouchBlock(self,(uint)*(ushort *)(*(int *)(uVar6 * 0xc4 + 0x3c + iVar9) + 4 + iVar7),-1);
          uVar6 = (uint)*(ushort *)((int)&self->field_0x58 + 4);
          iVar7 = iVar7 + 0x48;
          iVar9 = *(int *)((int)&self->field_0xc0 + 4);
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(uint *)(uVar6 * 0xc4 + 0x38 + iVar9));
      }
      uVar6 = 0;
      iVar7 = *(int *)((int)&self->field_0xc0 + 4);
      *(ushort *)((int)&self->field_0x58 + 4) = uVar2;
      if (*(int *)(local_8 * 0xc4 + 0x38 + iVar7) != 0) {
        iVar9 = 0;
        do {
          TouchBlock(self,(uint)*(ushort *)(*(int *)(local_8 * 0xc4 + 0x3c + iVar7) + 4 + iVar9),1);
          local_8 = (uint)*(ushort *)((int)&self->field_0x58 + 4);
          iVar9 = iVar9 + 0x48;
          iVar7 = *(int *)((int)&self->field_0xc0 + 4);
          uVar6 = uVar6 + 1;
        } while (uVar6 < *(uint *)(local_8 * 0xc4 + 0x38 + iVar7));
      }
    }
    if ((*(byte *)((int)&self->field_0x130 + 4) & 1) != 0) {
      __clearfp();
      _controlfp(*(uint *)&self->field_0x130,0x30000);
      puVar1 = (uint *)((int)&self->field_0x130 + 4);
      *puVar1 = *puVar1 & 0xfffffffe;
    }
    iVar7 = *(int *)(pCVar5->pad_0x38 + 4);
    if (iVar7 != 0) {
      iVar9 = *(int *)(iVar7 + 0x10);
      do {
        iVar9 = *(int *)(iVar9 + 0x14);
        if (*(short *)((uint)*(ushort *)(iVar9 + 0xc) * 0x6c + 0x42 + *(int *)&self->field_0x48) !=
            0) {
          return 1;
        }
      } while (*(int *)(iVar9 + 0x14) != iVar7);
    }
  }
  return 0;
}

// ==========================================================================
// CloneEffect
// Address: 10164970   Size: 2579 bytes
// Mangled: ?CloneEffect@CEffect@D3DXEffects@@UAGJPAUIDirect3DDevice9@@PAPAUID3DXEffect@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_CloneEffect(struct IDirect3DDevice9 *,struct
   ID3DXEffect * *) */

long D3DXEffects_CEffect_CloneEffect
               (CEffect *self,IDirect3DDevice9 *param_2,ID3DXEffect **param_3)

{
  uint *puVar1;
  CNodeVariable *pCVar2;
  CEffect *pCVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  long unaff_EBX;
  CD3DXNEW *unaff_ESI;
  SHandle *pSVar7;
  CD3DXVariable *pCVar8;
  uint unaff_EDI;
  int *piVar9;
  SType *local_3c;
  SHandle *local_38;
  CEffect *local_34;
  CD3DXVariable *local_30;
  CD3DXVariable *pCStack_2c;
  SHandle *local_28;
  ulong local_24;
  CD3DXVariable *local_20;
  uchar *puStack_1c;
  CD3DXVariableShare *pCStack_18;
  SType *pSStack_14;
  uchar *local_10;
  uchar *apuStack_c [2];
  
  if (param_3 == (ID3DXEffect **)0x0) {
    return -0x7789f794;
  }
  if ((*(uint *)((int)&self->field_0x20 + 4) & 0x800) != 0) {
    return -0x7fffbffb;
  }
  pCVar3 = operator_new(unaff_EDI,unaff_ESI);
  if ((pCVar3 == (CEffect *)0x0) || (pCVar3 = (CEffect *)(pCVar3), pCVar3 == (CEffect *)0x0))
  {
    return -0x7ff8fff2;
  }
  local_24 = 0;
  if (param_2 == *(IDirect3DDevice9 **)((int)&self->field_0x8 + 4)) {
    puVar1 = (uint *)((int)&pCVar3->field_0x130 + 4);
    *puVar1 = *puVar1 | 0x80;
    local_3c = (SType *)LoadEffect(pCVar3,param_2,*(CEffectPool **)((int)&self->field_0x50 + 4),
                                   *(ulong *)((int)&self->field_0x20 + 4),
                                   *(ID3DXBuffer **)&self->field_0x30,&local_24,(char *)0x0);
    if (-1 < (int)local_3c) {
      puVar1 = (uint *)((int)&pCVar3->field_0x130 + 4);
      *puVar1 = *puVar1 & 0xffffff7f;
      local_28 = (SHandle *)0x0;
      local_3c = (SType *)0x0;
      *param_3 = (ID3DXEffect *)0x0;
      local_34 = pCVar3;
      if (*(int *)&self->field_0xc0 != 0) {
        local_38 = (SHandle *)0x0;
        do {
          if (*(int *)(local_38[3].pad_0x0 + *(int *)((int)&self->field_0xc0 + 4) + 8) != 0) {
            *(int *)(local_38[3].pad_0x0 + *(int *)((int)&pCVar3->field_0xc0 + 4) + 8) =
                 *(int *)(local_38[3].pad_0x0 + *(int *)((int)&self->field_0xc0 + 4) + 8);
            piVar9 = *(int **)(local_38[3].pad_0x0 + *(int *)((int)&self->field_0xc0 + 4) + 8);
            pCVar2 = *(CNodeVariable **)(*piVar9 + 4);
            D3DXShader_CNodeVariable_Print(pCVar2);
            ((code)pCVar2)(piVar9);
          }
          pCStack_2c = (CD3DXVariable *)&local_38[3].field_0x8;
          local_30 = (CD3DXVariable *)0x2;
          do {
            pCStack_2c = (CD3DXVariable *)((int)pCStack_2c->pad_0x0 + 4);
            iVar6 = *(int *)((int)pCStack_2c->pad_0x0 + *(int *)((int)&self->field_0xc0 + 4));
            if (iVar6 != 0) {
              *(int *)((int)pCStack_2c->pad_0x0 + *(int *)((int)&pCVar3->field_0xc0 + 4)) = iVar6;
              piVar9 = *(int **)((int)pCStack_2c->pad_0x0 + *(int *)((int)&self->field_0xc0 + 4));
              pCVar2 = *(CNodeVariable **)(*piVar9 + 4);
              D3DXShader_CNodeVariable_Print(pCVar2);
              ((code)pCVar2)(piVar9);
            }
            local_30 = (CD3DXVariable *)((int)local_30 + -1);
          } while (local_30 != (CD3DXVariable *)0x0);
          pCStack_2c = (CD3DXVariable *)(local_38[3].pad_0x10 + 4);
          local_30 = (CD3DXVariable *)0x2;
          do {
            if (*(int *)(pCStack_2c->pad_0x0 + *(int *)((int)&self->field_0xc0 + 4)) != 0) {
              *(int *)(pCStack_2c->pad_0x0 + *(int *)((int)&pCVar3->field_0xc0 + 4)) =
                   *(int *)(pCStack_2c->pad_0x0 + *(int *)((int)&self->field_0xc0 + 4));
              piVar9 = *(int **)(pCStack_2c->pad_0x0 + *(int *)((int)&self->field_0xc0 + 4));
              pCVar2 = *(CNodeVariable **)(*piVar9 + 4);
              D3DXShader_CNodeVariable_Print(pCVar2);
              ((code)pCVar2)(piVar9);
            }
            pCStack_2c = (CD3DXVariable *)(pCStack_2c->pad_0x0 + 4);
            local_30 = (CD3DXVariable *)((int)local_30 + -1);
          } while (local_30 != (CD3DXVariable *)0x0);
          local_28 = (SHandle *)((int)local_28 + 1);
          local_38 = (SHandle *)(local_38[4].pad_0x0 + 4);
          local_30 = (CD3DXVariable *)0x0;
        } while (local_28 < *(uint *)&self->field_0xc0);
      }
      local_30 = (CD3DXVariable *)0x0;
      if (*(int *)((int)&self->field_0x10 + 4) != 0) {
        local_38 = (SHandle *)0x0;
        do {
          if (*(int *)(local_38->pad_0x0 + *(int *)&self->field_0x18) == 0xf) {
            piVar9 = *(int **)(local_38->pad_0x0 + *(int *)&self->field_0x18 + 4);
            if (piVar9 != (int *)0x0) {
              pCVar2 = *(CNodeVariable **)(*piVar9 + 4);
              D3DXShader_CNodeVariable_Print(pCVar2);
              ((code)pCVar2)(piVar9);
            }
            piVar9 = *(int **)(local_38->pad_0x0 + *(int *)&pCVar3->field_0x18 + 4);
            if (piVar9 != (int *)0x0) {
              pCVar2 = *(CNodeVariable **)(*piVar9 + 8);
              D3DXShader_CNodeVariable_Print(pCVar2);
              ((code)pCVar2)(piVar9);
              *(undefined4 *)(local_38->pad_0x0 + *(int *)&pCVar3->field_0x18 + 4) = 0;
            }
            *(undefined4 *)(local_38->pad_0x0 + *(int *)&pCVar3->field_0x18 + 4) =
                 *(undefined4 *)(local_38->pad_0x0 + *(int *)&self->field_0x18 + 4);
            *(uint *)(local_38->pad_0x10 + *(int *)&pCVar3->field_0x18 + 4) =
                 (*(uint *)(local_38->pad_0x10 + *(int *)&pCVar3->field_0x18 + 4) ^
                 *(uint *)(local_38->pad_0x10 + *(int *)&self->field_0x18 + 4)) & 0xfffffffe ^
                 *(uint *)(local_38->pad_0x10 + *(int *)&self->field_0x18 + 4);
          }
          if (*(int *)(local_38->pad_0x0 + *(int *)&self->field_0x18) == 0x10) {
            piVar9 = *(int **)(local_38->pad_0x0 + *(int *)&self->field_0x18 + 4);
            if (piVar9 != (int *)0x0) {
              pCVar2 = *(CNodeVariable **)(*piVar9 + 4);
              D3DXShader_CNodeVariable_Print(pCVar2);
              ((code)pCVar2)(piVar9);
            }
            piVar9 = *(int **)(local_38->pad_0x0 + *(int *)&pCVar3->field_0x18 + 4);
            if (piVar9 != (int *)0x0) {
              pCVar2 = *(CNodeVariable **)(*piVar9 + 8);
              D3DXShader_CNodeVariable_Print(pCVar2);
              ((code)pCVar2)(piVar9);
              *(undefined4 *)(local_38->pad_0x0 + *(int *)&pCVar3->field_0x18 + 4) = 0;
            }
            *(undefined4 *)(local_38->pad_0x0 + *(int *)&pCVar3->field_0x18 + 4) =
                 *(undefined4 *)(local_38->pad_0x0 + *(int *)&self->field_0x18 + 4);
            *(uint *)(local_38->pad_0x10 + *(int *)&pCVar3->field_0x18 + 4) =
                 (*(uint *)(local_38->pad_0x10 + *(int *)&pCVar3->field_0x18 + 4) ^
                 *(uint *)(local_38->pad_0x10 + *(int *)&self->field_0x18 + 4)) & 0xfffffffe ^
                 *(uint *)(local_38->pad_0x10 + *(int *)&self->field_0x18 + 4);
          }
          local_30 = (CD3DXVariable *)((int)local_30 + 1);
          local_38 = (SHandle *)(local_38->pad_0x10 + 8);
        } while (local_30 < *(uint *)((int)&self->field_0x10 + 4));
      }
      *(undefined4 *)&pCVar3->field_0x120 = *(undefined4 *)&self->field_0x120;
      piVar9 = *(int **)&self->field_0x120;
      if (piVar9 != (int *)0x0) {
        pCVar2 = *(CNodeVariable **)(*piVar9 + 4);
        D3DXShader_CNodeVariable_Print(pCVar2);
        ((code)pCVar2)(piVar9);
      }
      uVar4 = 0;
      if (*(int *)&self->field_0xc8 != 0) {
        do {
          if ((*(byte *)(*(int *)(*(int *)&self->field_0xd0 + uVar4 * 4) + 0x30) & 8) != 0) {
            puVar1 = (uint *)(*(int *)(*(int *)&pCVar3->field_0xd0 + uVar4 * 4) + 0x30);
            *puVar1 = *puVar1 | 8;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(uint *)&self->field_0xc8);
      }
      BuildDependencyInfo(pCVar3);
      uVar4 = 0;
      if (*(int *)((int)&self->field_0x10 + 4) != 0) {
        iVar6 = 0;
        do {
          if (*(int *)(*(int *)&self->field_0x18 + iVar6) == 0xf) {
            *(uint *)(*(int *)&pCVar3->field_0x18 + 0x14 + iVar6) =
                 (*(uint *)(*(int *)&pCVar3->field_0x18 + 0x14 + iVar6) ^
                 *(uint *)(*(int *)&self->field_0x18 + 0x14 + iVar6)) & 0xfffffffe ^
                 *(uint *)(*(int *)&self->field_0x18 + 0x14 + iVar6);
          }
          if (*(int *)(*(int *)&self->field_0x18 + iVar6) == 0x10) {
            *(uint *)(*(int *)&pCVar3->field_0x18 + 0x14 + iVar6) =
                 (*(uint *)(*(int *)&pCVar3->field_0x18 + 0x14 + iVar6) ^
                 *(uint *)(*(int *)&self->field_0x18 + 0x14 + iVar6)) & 0xfffffffe ^
                 *(uint *)(*(int *)&self->field_0x18 + 0x14 + iVar6);
          }
          uVar4 = uVar4 + 1;
          iVar6 = iVar6 + 0x18;
        } while (uVar4 < *(uint *)((int)&self->field_0x10 + 4));
      }
      goto LAB_10164d8f;
    }
  }
  else {
    local_3c = (SType *)LoadEffect(pCVar3,param_2,*(CEffectPool **)((int)&self->field_0x50 + 4),
                                   *(ulong *)((int)&self->field_0x20 + 4),
                                   *(ID3DXBuffer **)&self->field_0x30,&local_24,(char *)0x0);
    if (-1 < (int)local_3c) {
      uVar4 = 0;
      local_3c = (SType *)0x0;
      if (*(int *)&self->field_0xc8 != 0) {
        do {
          if ((*(byte *)(*(int *)(*(int *)&self->field_0xd0 + uVar4 * 4) + 0x30) & 8) != 0) {
            puVar1 = (uint *)(*(int *)(*(int *)&pCVar3->field_0xd0 + uVar4 * 4) + 0x30);
            *puVar1 = *puVar1 | 8;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(uint *)&self->field_0xc8);
      }
      local_34 = pCVar3;
      BuildDependencyInfo(pCVar3);
LAB_10164d8f:
      local_30 = (CD3DXVariable *)0x0;
      if (*(int *)&self->field_0xb8 != 0) {
        local_20 = (CD3DXVariable *)0x0;
        do {
          local_28 = (SHandle *)(local_20->pad_0x0 + *(int *)((int)&self->field_0xb8 + 4));
          pSVar7 = (SHandle *)(local_20->pad_0x0 + *(int *)((int)&pCVar3->field_0xb8 + 4));
          local_10 = *(uchar **)(*(int *)&self->field_0xd0 + *(int *)(GhidraSub(&(local_28), 0x10, 8) + 8) * 4);
          if (*(int *)(local_10 + 0x48) == 0) {
            iVar6 = *(int *)&self->field_0x20;
          }
          else {
            iVar6 = *(int *)(*(int *)((int)&self->field_0x50 + 4) + 0x10);
          }
          pSStack_14 = *(SType **)(GhidraSub(&(local_28), 0x0, 8) + 4);
          if (*(int *)(iVar6 + *(int *)(pSStack_14 + 8)) == 0) {
            pCStack_2c = (CD3DXVariable *)0x0;
          }
          else {
            if (*(int *)(local_10 + 0x48) == 0) {
              iVar6 = *(int *)&self->field_0x20;
            }
            else {
              iVar6 = *(int *)(*(int *)((int)&self->field_0x50 + 4) + 0x10);
            }
            pCStack_2c = (CD3DXVariable *)
                         (iVar6 + 4 + *(int *)(*(int *)(GhidraSub(&(local_28), 0x0, 8) + 4) + 8));
          }
          local_38 = pSVar7;
          if ((*(uint *)(local_10 + 0x30) >> 1 & 1) == 0) {
            pCStack_18 = *(CD3DXVariableShare **)(local_28[1].pad_0x10 + 8);
            local_10 = *(uchar **)GhidraSub(&(local_28), 0x0, 8);
            iVar6 = *(int *)(*(int *)&pCVar3->field_0xd0 + *(int *)(pSVar7->pad_0x10 + 8) * 4);
            if (*(int *)(iVar6 + 0x48) == 0) {
              iVar5 = *(int *)&pCVar3->field_0x20;
            }
            else {
              iVar5 = *(int *)(*(int *)((int)&pCVar3->field_0x50 + 4) + 0x10);
            }
            puStack_1c = (uchar *)(*(int *)(iVar6 + 0x38) + *(int *)(pSVar7->pad_0x10 + 0x10) +
                                  iVar5);
            local_3c = (SType *)_Copy(pCVar3,&pSStack_14,&puStack_1c,&local_10,
                                      *(CD3DXVariableShare **)(pSVar7[1].pad_0x10 + 8),pCStack_18,
                                      self);
            if ((int)local_3c < 0) goto LAB_1016535f;
            **(undefined4 **)&pSVar7->field_0x8 = **(undefined4 **)&pCVar3->field_0x38;
            if (**(int **)&pCVar3->field_0x40 != 0) {
              DirtyDependenciesEx(pCVar3,pSVar7);
            }
          }
          pCVar8 = *(CD3DXVariable **)(local_28[1].pad_0x10 + 4);
          local_28 = *(SHandle **)(local_38[1].pad_0x10 + 4);
          if (local_28 != (SHandle *)0x0) {
            do {
              iVar6 = *(int *)(*(int *)&pCVar3->field_0xd0 + *(int *)(GhidraSub(&(local_28), 0x10, 8) + 8) * 4);
              if (*(int *)(iVar6 + 0x48) == 0) {
                iVar5 = *(int *)&pCVar3->field_0x20;
              }
              else {
                iVar5 = *(int *)(*(int *)((int)&pCVar3->field_0x50 + 4) + 0x10);
              }
              pSStack_14 = (SType *)(*(int *)(iVar6 + 0x38) + *(int *)(GhidraSub(&(local_28), 0x10, 8) + 0x10) +
                                    iVar5);
              pCStack_18 = *(CD3DXVariableShare **)(pCVar8->pad_0x0 + 4);
              local_10 = *(uchar **)pCVar8->pad_0x0;
              local_3c = (SType *)_Copy(pCVar3,(SType **)&pCStack_18,(uchar **)&pSStack_14,&local_10
                                        ,*(CD3DXVariableShare **)(local_28[1].pad_0x10 + 8),
                                        *(CD3DXVariableShare **)&pCVar8->field_0x48,self);
              if ((int)local_3c < 0) goto LAB_1016535f;
              pCVar8 = *(CD3DXVariable **)(pCVar8->pad_0x38 + 0xc);
              local_38 = local_28;
              local_28 = *(SHandle **)(local_28[1].pad_0x10 + 4);
            } while (local_28 != (SHandle *)0x0);
          }
          for (; pCVar8 != (CD3DXVariable *)0x0;
              pCVar8 = *(CD3DXVariable **)(pCVar8->pad_0x38 + 0xc)) {
            local_3c = (SType *)CloneNewAnnotation(self,(char *)pCStack_2c,pCVar8,pCVar3);
            if ((int)local_3c < 0) goto LAB_1016535f;
            local_38 = *(SHandle **)(local_38[1].pad_0x10 + 4);
            iVar6 = *(int *)(*(int *)&pCVar3->field_0xd0 + *(int *)(local_38->pad_0x10 + 8) * 4);
            if (*(int *)(iVar6 + 0x48) == 0) {
              iVar5 = *(int *)&pCVar3->field_0x20;
            }
            else {
              iVar5 = *(int *)(*(int *)((int)&pCVar3->field_0x50 + 4) + 0x10);
            }
            pSStack_14 = (SType *)(*(int *)(iVar6 + 0x38) + *(int *)(local_38->pad_0x10 + 0x10) +
                                  iVar5);
            pCStack_18 = *(CD3DXVariableShare **)(pCVar8->pad_0x0 + 4);
            local_10 = *(uchar **)pCVar8->pad_0x0;
            local_3c = (SType *)_Copy(pCVar3,(SType **)&pCStack_18,(uchar **)&pSStack_14,&local_10,
                                      *(CD3DXVariableShare **)(local_38[1].pad_0x10 + 8),
                                      *(CD3DXVariableShare **)&pCVar8->field_0x48,self);
            if ((int)local_3c < 0) goto LAB_1016535f;
          }
          local_30 = (CD3DXVariable *)(local_30->pad_0x0 + 1);
          local_20 = (CD3DXVariable *)(local_20[1].pad_0x0 + 4);
        } while (local_30 < *(CD3DXVariable **)&self->field_0xb8);
      }
      pSStack_14 = (SType *)0x0;
      if (*(int *)&self->field_0xc0 != 0) {
        local_10 = (uchar *)0x0;
        do {
          local_38 = (SHandle *)(local_10 + *(int *)((int)&pCVar3->field_0xc0 + 4));
          local_28 = (SHandle *)(local_10 + *(int *)((int)&self->field_0xc0 + 4));
          iVar6 = *(int *)((int)&GhidraSub(&(local_28), 0x28, 8) + 4);
          apuStack_c[0] = (uchar *)0x0;
          if (*(int *)(iVar6 + *(int *)&self->field_0x20) != 0) {
            apuStack_c[0] = (uchar *)(*(int *)&self->field_0x20 + 4 + iVar6);
          }
          pCVar8 = *(CD3DXVariable **)(local_28[1].pad_0x0 + 4);
          local_20 = *(CD3DXVariable **)(local_38[1].pad_0x0 + 4);
          local_30 = pCVar8;
          while (local_20 != (CD3DXVariable *)0x0) {
            iVar6 = *(int *)(*(int *)&pCVar3->field_0xd0 + *(int *)(local_20->pad_0x10 + 8) * 4);
            if (*(int *)(iVar6 + 0x48) == 0) {
              iVar5 = *(int *)&pCVar3->field_0x20;
            }
            else {
              iVar5 = *(int *)(*(int *)((int)&pCVar3->field_0x50 + 4) + 0x10);
            }
            puStack_1c = (uchar *)(*(int *)(iVar6 + 0x38) + *(int *)(local_20->pad_0x10 + 0x10) +
                                  iVar5);
            pCStack_2c = *(CD3DXVariable **)(pCVar8->pad_0x0 + 4);
            pCStack_18 = *(CD3DXVariableShare **)pCVar8->pad_0x0;
            local_3c = (SType *)_Copy(pCVar3,(SType **)&pCStack_2c,&puStack_1c,(uchar **)&pCStack_18
                                      ,*(CD3DXVariableShare **)&local_20->field_0x48,
                                      *(CD3DXVariableShare **)&pCVar8->field_0x48,self);
            if ((int)local_3c < 0) goto LAB_1016535f;
            pCVar8 = *(CD3DXVariable **)(pCVar8->pad_0x38 + 0xc);
            local_20 = *(CD3DXVariable **)(local_20->pad_0x38 + 0xc);
            local_30 = local_20;
          }
          for (; pCVar8 != (CD3DXVariable *)0x0;
              pCVar8 = *(CD3DXVariable **)(pCVar8->pad_0x38 + 0xc)) {
            local_3c = (SType *)CloneNewAnnotation(self,(char *)apuStack_c[0],pCVar8,pCVar3);
            if ((int)local_3c < 0) goto LAB_1016535f;
            local_30 = *(CD3DXVariable **)(local_30->pad_0x38 + 0xc);
            iVar6 = *(int *)(*(int *)&pCVar3->field_0xd0 + *(int *)(local_30->pad_0x10 + 8) * 4);
            if (*(int *)(iVar6 + 0x48) == 0) {
              iVar5 = *(int *)&pCVar3->field_0x20;
            }
            else {
              iVar5 = *(int *)(*(int *)((int)&pCVar3->field_0x50 + 4) + 0x10);
            }
            puStack_1c = (uchar *)(*(int *)(iVar6 + 0x38) + *(int *)(local_30->pad_0x10 + 0x10) +
                                  iVar5);
            local_20 = *(CD3DXVariable **)(pCVar8->pad_0x0 + 4);
            pCStack_18 = *(CD3DXVariableShare **)pCVar8->pad_0x0;
            local_3c = (SType *)_Copy(pCVar3,(SType **)&local_20,&puStack_1c,(uchar **)&pCStack_18,
                                      *(CD3DXVariableShare **)&local_30->field_0x48,
                                      *(CD3DXVariableShare **)&pCVar8->field_0x48,self);
            if ((int)local_3c < 0) goto LAB_1016535f;
          }
          puStack_1c = (uchar *)0x0;
          if (*(int *)&local_38[1].field_0x8 != 0) {
            pCStack_18 = (CD3DXVariableShare *)0x0;
            do {
              pCVar3 = local_34;
              iVar6 = *(int *)((int)&local_28[1].field_0x8 + 4);
              pCVar8 = *(CD3DXVariable **)(pCStack_18[2].pad_0x0 + iVar6 + 0x14);
              local_20 = *(CD3DXVariable **)
                          (pCStack_18[2].pad_0x0 + *(int *)((int)&local_38[1].field_0x8 + 4) + 0x14)
              ;
              local_30 = (CD3DXVariable *)0x0;
              if (*(int *)(*(int *)(pCStack_18[2].pad_0x0 + iVar6 + 0xc) + *(int *)&self->field_0x20
                          ) != 0) {
                local_30 = (CD3DXVariable *)
                           (*(int *)&self->field_0x20 + 4 +
                           *(int *)(pCStack_18[2].pad_0x0 + iVar6 + 0xc));
              }
              if (local_20 == (CD3DXVariable *)0x0) {
                pCStack_2c = pCVar8;
              }
              else {
                do {
                  iVar6 = *(int *)(*(int *)&pCVar3->field_0xd0 +
                                  *(int *)(local_20->pad_0x10 + 8) * 4);
                  if (*(int *)(iVar6 + 0x48) == 0) {
                    iVar5 = *(int *)&pCVar3->field_0x20;
                  }
                  else {
                    iVar5 = *(int *)(*(int *)((int)&pCVar3->field_0x50 + 4) + 0x10);
                  }
                  pCStack_2c = (CD3DXVariable *)
                               (*(int *)(iVar6 + 0x38) + *(int *)(local_20->pad_0x10 + 0x10) + iVar5
                               );
                  local_3c = *(SType **)(pCVar8->pad_0x0 + 4);
                  apuStack_c[0] = *(uchar **)pCVar8->pad_0x0;
                  local_3c = (SType *)_Copy(pCVar3,&local_3c,(uchar **)&pCStack_2c,apuStack_c,
                                            *(CD3DXVariableShare **)&local_20->field_0x48,
                                            *(CD3DXVariableShare **)&pCVar8->field_0x48,self);
                  if ((int)local_3c < 0) goto LAB_1016535f;
                  pCVar8 = *(CD3DXVariable **)(pCVar8->pad_0x38 + 0xc);
                  local_20 = *(CD3DXVariable **)(local_20->pad_0x38 + 0xc);
                } while (local_20 != (CD3DXVariable *)0x0);
                pCStack_2c = (CD3DXVariable *)0x0;
              }
              for (; pCVar8 != (CD3DXVariable *)0x0;
                  pCVar8 = *(CD3DXVariable **)(pCVar8->pad_0x38 + 0xc)) {
                local_3c = (SType *)CloneNewAnnotation(self,(char *)local_30,pCVar8,pCVar3);
                if ((int)local_3c < 0) goto LAB_1016535f;
                pCStack_2c = *(CD3DXVariable **)(pCStack_2c->pad_0x38 + 0xc);
                iVar6 = *(int *)(*(int *)&pCVar3->field_0xd0 +
                                *(int *)((int)pCStack_2c->pad_0x10 + 8) * 4);
                if (*(int *)(iVar6 + 0x48) == 0) {
                  iVar5 = *(int *)&pCVar3->field_0x20;
                }
                else {
                  iVar5 = *(int *)(*(int *)((int)&pCVar3->field_0x50 + 4) + 0x10);
                }
                local_20 = (CD3DXVariable *)
                           (*(int *)(iVar6 + 0x38) + *(int *)((int)pCStack_2c->pad_0x10 + 0x10) +
                           iVar5);
                local_3c = *(SType **)(pCVar8->pad_0x0 + 4);
                apuStack_c[0] = *(uchar **)pCVar8->pad_0x0;
                local_3c = (SType *)_Copy(pCVar3,&local_3c,(uchar **)&local_20,apuStack_c,
                                          *(CD3DXVariableShare **)&pCStack_2c->field_0x48,
                                          *(CD3DXVariableShare **)&pCVar8->field_0x48,self);
                if ((int)local_3c < 0) goto LAB_1016535f;
              }
              puStack_1c = puStack_1c + 1;
              pCStack_18 = pCStack_18 + 3;
            } while (puStack_1c < *(uchar **)&local_38[1].field_0x8);
          }
          pSStack_14 = pSStack_14 + 1;
          local_10 = local_10 + 0xc4;
        } while (pSStack_14 < *(SType **)&self->field_0xc0);
      }
      *param_3 = (ID3DXEffect *)pCVar3;
      return (long)local_3c;
    }
  }
LAB_1016535f:
  pCVar2 = pCVar3->vftable->Release;
  D3DXShader_CNodeVariable_Print(pCVar2);
  ((code)pCVar2)(pCVar3);
  return unaff_EBX;
}

// ==========================================================================
// CloneNewAnnotation
// Address: 10165389   Size: 635 bytes
// Mangled: ?CloneNewAnnotation@CEffect@D3DXEffects@@AAEJPBDPAVCD3DXVariable@2@PAV12@@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_CloneNewAnnotation(char const *,class
   CD3DXVariable *,class CEffect *) */

long __thiscall
D3DXEffects_CEffect_CloneNewAnnotation
          (CEffect *self,char *param_1,CD3DXVariable *param_2,CEffect *param_3)

{
  char *pcVar1;
  char cVar2;
  int *piVar3;
  long lVar4;
  char *pcVar5;
  undefined1 *puVar6;
  CD3DXNEW *unaff_ESI;
  CNodeVariable *pCVar7;
  uint unaff_EDI;
  undefined1 *puVar8;
  void *pvVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int local_68;
  CEffect_vtbl *local_64;
  char *local_60;
  char *local_5c;
  void *local_58;
  CEffect_vtbl *local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  uint local_c;
  undefined1 auStack_8 [4];
  
  local_c = ___security_cookie ^ (uint)(auStack_8 + 4);
  local_54 = (CEffect_vtbl *)param_1;
  puVar6 = (undefined1 *)0x0;
  piVar3 = *(int **)(GhidraSub(&(param_2), 0x0, 8) + 4);
  local_58 = (void *)0x0;
  iVar12 = *(int *)(*(int *)&self->field_0x138 +
                   (*(int *)(GhidraSub(&(param_2), 0x10, 8) + 8) - *(int *)((int)&self->field_0xc8 + 4)) * 4);
  local_5c = (char *)0x0;
  if (*(int *)(iVar12 + piVar3[2]) != 0) {
    local_5c = (char *)(piVar3[2] + 4 + iVar12);
  }
  local_68 = *piVar3;
  local_64 = (CEffect_vtbl *)piVar3[1];
  iVar12 = piVar3[4];
  if ((param_1 == (char *)0x0) || (local_5c == (char *)0x0)) goto LAB_101655df;
  pcVar1 = param_1 + 1;
  do {
    cVar2 = *param_1;
    param_1 = param_1 + 1;
  } while (cVar2 != '\0');
  pcVar5 = local_5c;
  do {
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  local_60 = param_1 + (int)(pcVar5 + ((2 - (int)(local_5c + 1)) - (int)pcVar1));
  puVar6 = operator_new(unaff_EDI,unaff_ESI);
  if (puVar6 == (undefined1 *)0x0) goto LAB_101655df;
  *puVar6 = 0;
  StringCbCatA((char *)local_54,unaff_EDI,(char *)unaff_ESI);
  StringCbCatA("@",unaff_EDI,(char *)unaff_ESI);
  StringCbCatA(local_5c,unaff_EDI,(char *)unaff_ESI);
  if (iVar12 != 0) {
    local_54 = (CEffect_vtbl *)(iVar12 << 6);
    local_58 = operator_new(unaff_EDI,unaff_ESI);
    if (local_58 == (void *)0x0) goto LAB_101655df;
    memset(local_58,0,(size_t)local_54);
  }
  if (local_68 == 1) {
    local_54 = param_3->vftable;
    if (iVar12 == 0) {
      puVar8 = puVar6;
      D3DXShader_CNodeVariable_Print(local_54->SetBool);
      GhidraAnyCall(param_3,puVar8,iVar12);
    }
    else {
      puVar8 = puVar6;
      pvVar9 = local_58;
      D3DXShader_CNodeVariable_Print(local_54->SetBoolArray);
      GhidraAnyCall(param_3,puVar8,pvVar9,iVar12);
    }
    goto LAB_101655df;
  }
  if (local_68 == 2) {
    local_54 = param_3->vftable;
    if (iVar12 == 0) {
      puVar8 = puVar6;
      D3DXShader_CNodeVariable_Print(local_54->SetInt);
      GhidraAnyCall(param_3,puVar8,iVar12);
    }
    else {
      puVar8 = puVar6;
      pvVar9 = local_58;
      D3DXShader_CNodeVariable_Print(local_54->SetIntArray);
      GhidraAnyCall(param_3,puVar8,pvVar9,iVar12);
    }
    goto LAB_101655df;
  }
  if (local_68 == 3) {
    if (local_64 == (CEffect_vtbl *)0x0) {
      local_64 = param_3->vftable;
      if (iVar12 == 0) {
        uVar11 = 0;
        puVar8 = puVar6;
        D3DXShader_CNodeVariable_Print(local_64->SetFloat);
        GhidraAnyCall(param_3,puVar8,uVar11);
        goto LAB_101655df;
      }
      pCVar7 = local_64->SetFloatArray;
LAB_1016555f:
      puVar8 = puVar6;
      pvVar9 = local_58;
      D3DXShader_CNodeVariable_Print(pCVar7);
      ((code)pCVar7)(param_3,puVar8,pvVar9,iVar12);
      goto LAB_101655df;
    }
    if (local_64 == (CEffect_vtbl *)0x1) {
      if (iVar12 != 0) {
        pCVar7 = param_3->vftable->SetVectorArray;
        goto LAB_1016555f;
      }
      pCVar7 = param_3->vftable->SetVector;
      puVar10 = &local_78;
      local_78 = 0;
      uStack_74 = 0;
      uStack_70 = 0;
      uStack_6c = 0;
    }
    else {
      if (local_64 != (CEffect_vtbl *)0x2) goto LAB_101655df;
      if (iVar12 != 0) {
        pCVar7 = param_3->vftable->SetMatrixArray;
        goto LAB_1016555f;
      }
      pCVar7 = param_3->vftable->SetMatrix;
      puVar10 = &local_50;
      local_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0;
      uStack_44 = 0;
      local_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      local_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      local_20 = 0;
      uStack_1c = 0;
      uStack_18 = 0;
      uStack_14 = 0;
    }
  }
  else {
    if ((local_68 != 4) || (iVar12 != 0)) goto LAB_101655df;
    puVar10 = (undefined4 *)0x0;
    pCVar7 = param_3->vftable->SetString;
  }
  puVar8 = puVar6;
  D3DXShader_CNodeVariable_Print(pCVar7);
  ((code)pCVar7)(param_3,puVar8,puVar10);
LAB_101655df:
  BasePrivate__Delete(local_58);
  BasePrivate__Delete(puVar6);
  lVar4 = __security_check_cookie(local_c ^ (uint)(auStack_8 + 4));
  return lVar4;
}

// ==========================================================================
// FindPass
// Address: 1016560a   Size: 65 bytes
// Mangled: ?FindPass@CEffect@D3DXEffects@@AAEPAUSPass@2@PBDK@Z
// ==========================================================================
/* private: struct SPass * __thiscall D3DXEffects_CEffect_FindPass(char const
   *,unsigned long) */

SPass * __thiscall D3DXEffects_CEffect_FindPass(CEffect *self,char *param_1,ulong param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = ~(uint)param_1;
  if ((*(char *)(uVar2 + 0x14) == '\x01') &&
     ((uint)*(ushort *)(uVar2 + 0x18) < *(uint *)&self->field_0xc0)) {
    iVar1 = *(int *)((int)&self->field_0xc0 + 4);
    iVar3 = (uint)*(ushort *)(uVar2 + 0x18) * 0xc4;
    if ((uint)*(ushort *)(uVar2 + 0x1c) < *(uint *)(iVar3 + 0x38 + iVar1)) {
      return (SPass *)((uint)*(ushort *)(uVar2 + 0x1c) * 0x48 + *(int *)(iVar3 + 0x3c + iVar1));
    }
  }
  return (SPass *)0x0;
}

// ==========================================================================
// FindTechnique
// Address: 10165651   Size: 228 bytes
// Mangled: ?FindTechnique@CEffect@D3DXEffects@@AAEPAUSTechnique@2@PBDK@Z
// ==========================================================================
/* private: struct STechnique * __thiscall D3DXEffects_CEffect_FindTechnique(char
   const *,unsigned long) */

STechnique * __thiscall
D3DXEffects_CEffect_FindTechnique(CEffect *self,char *param_1,ulong param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  char *pcVar4;
  STechnique *pSVar5;
  int *piVar6;
  byte *pbVar7;
  uint uVar8;
  bool bVar9;
  
  if ((char *)((uint)param_1 & 0xffff) == param_1) {
LAB_1016572e:
    pSVar5 = (STechnique *)0x0;
  }
  else {
    if (((uint)param_1 & 0x80000003) == 0x80000003) {
      if ((*(char *)(~(uint)param_1 + 0x14) != '\0') ||
         (uVar8 = (uint)*(ushort *)(~(uint)param_1 + 0x18), *(uint *)&self->field_0xc0 <= uVar8))
      goto LAB_1016572e;
    }
    else {
      uVar2 = *(uint *)&self->field_0xc0;
      uVar8 = 0;
      if (uVar2 != 0) {
        piVar6 = (int *)(*(int *)((int)&self->field_0xc0 + 4) + 0x2c);
        do {
          pcVar4 = param_1;
          if ((*(int *)(*(int *)&self->field_0x20 + *piVar6) == 0) ||
             (pbVar3 = (byte *)(*piVar6 + 4 + *(int *)&self->field_0x20), pbVar3 == (byte *)0x0)) {
joined_r0x101656ee:
            if (pcVar4 == (char *)0x0) break;
          }
          else if (param_1 != (char *)0x0) {
            pbVar7 = (byte *)param_1;
            do {
              bVar1 = *pbVar3;
              bVar9 = bVar1 < *pbVar7;
              if (bVar1 != *pbVar7) {
LAB_101656de:
                pcVar4 = (char *)(-(uint)bVar9 | 1);
                goto joined_r0x101656ee;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar3[1];
              bVar9 = bVar1 < pbVar7[1];
              if (bVar1 != pbVar7[1]) goto LAB_101656de;
              pbVar3 = pbVar3 + 2;
              pbVar7 = pbVar7 + 2;
            } while (bVar1 != 0);
            pcVar4 = (char *)0x0;
            goto joined_r0x101656ee;
          }
          uVar8 = uVar8 + 1;
          piVar6 = piVar6 + 0x31;
        } while (uVar8 < uVar2);
      }
      if (uVar2 == uVar8) goto LAB_1016572e;
    }
    pSVar5 = (STechnique *)(uVar8 * 0xc4 + *(int *)((int)&self->field_0xc0 + 4));
  }
  return pSVar5;
}

// ==========================================================================
// GetTechnique
// Address: 10165740   Size: 41 bytes
// Mangled: ?GetTechnique@CEffect@D3DXEffects@@UAGPBDI@Z
// ==========================================================================
/* public: virtual char const * __stdcall D3DXEffects_CEffect_GetTechnique(unsigned int) */

char * D3DXEffects_CEffect_GetTechnique(CEffect *self,uint param_2)

{
  char *pcVar1;
  
  if (param_2 < *(uint *)&self->field_0xc0) {
    pcVar1 = (char *)~(param_2 * 0xc4 + *(int *)((int)&self->field_0xc0 + 4));
  }
  else {
    pcVar1 = (char *)0x0;
  }
  return pcVar1;
}

// ==========================================================================
// GetTechniqueByName
// Address: 10165770   Size: 158 bytes
// Mangled: ?GetTechniqueByName@CEffect@D3DXEffects@@UAGPBDPBD@Z
// ==========================================================================
/* public: virtual char const * __stdcall D3DXEffects_CEffect_GetTechniqueByName(char const *) */

char * D3DXEffects_CEffect_GetTechniqueByName(CEffect *self,char *param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  char *pcVar4;
  uint uVar5;
  int *piVar6;
  byte *pbVar7;
  bool bVar8;
  
  uVar5 = 0;
  uVar2 = *(uint *)&self->field_0xc0;
  if (uVar2 != 0) {
    piVar6 = (int *)(*(int *)((int)&self->field_0xc0 + 4) + 0x2c);
    do {
      pcVar4 = param_2;
      if ((*(int *)(*piVar6 + *(int *)&self->field_0x20) == 0) ||
         (pbVar3 = (byte *)(*piVar6 + 4 + *(int *)&self->field_0x20), pbVar3 == (byte *)0x0)) {
joined_r0x101657e1:
        if (pcVar4 == (char *)0x0) break;
      }
      else if (param_2 != (char *)0x0) {
        pbVar7 = (byte *)param_2;
        do {
          bVar1 = *pbVar3;
          bVar8 = bVar1 < *pbVar7;
          if (bVar1 != *pbVar7) {
LAB_101657cf:
            pcVar4 = (char *)(-(uint)bVar8 | 1);
            goto joined_r0x101657e1;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar3[1];
          bVar8 = bVar1 < pbVar7[1];
          if (bVar1 != pbVar7[1]) goto LAB_101657cf;
          pbVar3 = pbVar3 + 2;
          pbVar7 = pbVar7 + 2;
        } while (bVar1 != 0);
        pcVar4 = (char *)0x0;
        goto joined_r0x101657e1;
      }
      uVar5 = uVar5 + 1;
      piVar6 = piVar6 + 0x31;
    } while (uVar5 < uVar2);
  }
  if (uVar2 == uVar5) {
    pcVar4 = (char *)0x0;
  }
  else {
    pcVar4 = (char *)~(uVar5 * 0xc4 + *(int *)((int)&self->field_0xc0 + 4));
  }
  return pcVar4;
}

// ==========================================================================
// GetPass
// Address: 10165820   Size: 50 bytes
// Mangled: ?GetPass@CEffect@D3DXEffects@@UAGPBDPBDI@Z
// ==========================================================================
/* public: virtual char const * __stdcall D3DXEffects_CEffect_GetPass(char const *,unsigned int)
    */

char * D3DXEffects_CEffect_GetPass(CEffect *self,char *param_2,uint param_3)

{
  STechnique *pSVar1;
  char *pcVar2;
  ulong in_ECX;
  
  pSVar1 = FindTechnique(self,param_2,in_ECX);
  if ((pSVar1 == (STechnique *)0x0) || (*(uint *)(pSVar1->pad_0x0 + 0x38) <= param_3)) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = (char *)~(*(int *)(pSVar1->pad_0x0 + 0x3c) + param_3 * 0x48 + 0x10);
  }
  return pcVar2;
}

// ==========================================================================
// GetPassByName
// Address: 10165860   Size: 173 bytes
// Mangled: ?GetPassByName@CEffect@D3DXEffects@@UAGPBDPBD0@Z
// ==========================================================================
/* public: virtual char const * __stdcall D3DXEffects_CEffect_GetPassByName(char const *,char
   const *) */

char * D3DXEffects_CEffect_GetPassByName(CEffect *self,char *param_2,char *param_3)

{
  byte bVar1;
  uint uVar2;
  STechnique *pSVar3;
  byte *pbVar4;
  char *pcVar5;
  ulong in_ECX;
  uint uVar6;
  int *piVar7;
  byte *pbVar8;
  bool bVar9;
  
  pSVar3 = FindTechnique(self,param_2,in_ECX);
  if (pSVar3 != (STechnique *)0x0) {
    uVar2 = *(uint *)(pSVar3->pad_0x0 + 0x38);
    uVar6 = 0;
    if (uVar2 != 0) {
      piVar7 = (int *)(*(int *)(pSVar3->pad_0x0 + 0x3c) + 0x3c);
      do {
        pcVar5 = param_3;
        if ((*(int *)(*piVar7 + *(int *)&self->field_0x20) == 0) ||
           (pbVar4 = (byte *)(*piVar7 + 4 + *(int *)&self->field_0x20), pbVar4 == (byte *)0x0)) {
joined_r0x101658e4:
          if (pcVar5 == (char *)0x0) break;
        }
        else if (param_3 != (char *)0x0) {
          pbVar8 = (byte *)param_3;
          do {
            bVar1 = *pbVar4;
            bVar9 = bVar1 < *pbVar8;
            if (bVar1 != *pbVar8) {
LAB_101658d2:
              pcVar5 = (char *)(-(uint)bVar9 | 1);
              goto joined_r0x101658e4;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar4[1];
            bVar9 = bVar1 < pbVar8[1];
            if (bVar1 != pbVar8[1]) goto LAB_101658d2;
            pbVar4 = pbVar4 + 2;
            pbVar8 = pbVar8 + 2;
          } while (bVar1 != 0);
          pcVar5 = (char *)0x0;
          goto joined_r0x101658e4;
        }
        uVar6 = uVar6 + 1;
        piVar7 = piVar7 + 0x12;
      } while (uVar6 < uVar2);
    }
    if (uVar2 != uVar6) {
      return (char *)~(*(int *)(pSVar3->pad_0x0 + 0x3c) + 0x10 + uVar6 * 0x48);
    }
  }
  return (char *)0x0;
}

// ==========================================================================
// OnLostDevice
// Address: 10165920   Size: 769 bytes
// Mangled: ?OnLostDevice@CEffect@D3DXEffects@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_OnLostDevice(void) */

long D3DXEffects_CEffect_OnLostDevice(CEffect *self)

{
  CNodeVariable *pCVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined1 auStack_3c [4];
  uint uStack_38;
  uint local_34;
  uint local_30;
  undefined1 auStack_2c [12];
  int iStack_20;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)auStack_3c;
  piVar6 = *(int **)&self->field_0x120;
  if (piVar6 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar6 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar6);
    *(undefined4 *)&self->field_0x120 = 0;
  }
  local_30 = 0;
  if (*(int *)&self->field_0xc0 != 0) {
    local_34 = 0;
    uVar5 = uStack_38;
    do {
      uStack_38 = uVar5;
      uVar5 = local_34;
      piVar6 = *(int **)(local_34 + 0x98 + *(int *)((int)&self->field_0xc0 + 4));
      if (piVar6 != (int *)0x0) {
        pCVar1 = *(CNodeVariable **)(*piVar6 + 8);
        D3DXShader_CNodeVariable_Print(pCVar1);
        ((code)pCVar1)(piVar6);
        *(undefined4 *)(uVar5 + 0x98 + *(int *)((int)&self->field_0xc0 + 4)) = 0;
      }
      iVar4 = uVar5 + 0x9c;
      uStack_38 = 2;
      do {
        piVar6 = *(int **)(iVar4 + 8 + *(int *)((int)&self->field_0xc0 + 4));
        if (piVar6 != (int *)0x0) {
          pCVar1 = *(CNodeVariable **)(*piVar6 + 8);
          D3DXShader_CNodeVariable_Print(pCVar1);
          ((code)pCVar1)(piVar6);
          *(undefined4 *)(iVar4 + 8 + *(int *)((int)&self->field_0xc0 + 4)) = 0;
        }
        piVar6 = *(int **)(iVar4 + *(int *)((int)&self->field_0xc0 + 4));
        if (piVar6 != (int *)0x0) {
          pCVar1 = *(CNodeVariable **)(*piVar6 + 8);
          D3DXShader_CNodeVariable_Print(pCVar1);
          ((code)pCVar1)(piVar6);
          *(undefined4 *)(iVar4 + *(int *)((int)&self->field_0xc0 + 4)) = 0;
        }
        iVar4 = iVar4 + 4;
        uStack_38 = uStack_38 + -1;
      } while (uStack_38 != 0);
      local_30 = local_30 + 1;
      local_34 = local_34 + 0xc4;
      uStack_38 = 0;
      uVar5 = 0;
    } while (local_30 < *(uint *)&self->field_0xc0);
  }
  local_34 = 0;
  if (*(int *)((int)&self->field_0x10 + 4) != 0) {
    iVar4 = 0;
    do {
      iVar2 = *(int *)(iVar4 + *(int *)&self->field_0x18);
      if (((((iVar2 == 5) || (iVar2 == 6)) || (iVar2 == 7)) || ((iVar2 == 8 || (iVar2 == 9)))) &&
         (piVar6 = *(int **)(iVar4 + 4 + *(int *)&self->field_0x18), piVar6 != (int *)0x0)) {
        iVar2 = *piVar6;
        puVar8 = auStack_2c;
        uVar7 = 0;
        D3DXShader_CNodeVariable_Print(*(CNodeVariable **)(iVar2 + 0x44));
        (**(code **)(iVar2 + 0x44))(piVar6,uVar7,puVar8);
        if ((iStack_20 == 0) &&
           (piVar6 = *(int **)(iVar4 + 4 + *(int *)&self->field_0x18), piVar6 != (int *)0x0)) {
          pCVar1 = *(CNodeVariable **)(*piVar6 + 8);
          D3DXShader_CNodeVariable_Print(pCVar1);
          ((code)pCVar1)(piVar6);
          *(undefined4 *)(iVar4 + 4 + *(int *)&self->field_0x18) = 0;
        }
      }
      iVar4 = iVar4 + 0x18;
      local_34 = local_34 + 1;
    } while (local_34 < *(uint *)((int)&self->field_0x10 + 4));
  }
  local_34 = 0;
  if (*(int *)((int)&self->field_0xe8 + 4) != 0) {
    do {
      iVar4 = *(int *)(*(int *)((int)&self->field_0xf0 + 4) + local_34 * 4);
      if (iVar4 != 0) {
        do {
          uStack_38 = 0;
          if (*(int *)(iVar4 + 0x10) != 0) {
            do {
              iVar2 = *(int *)(*(int *)(iVar4 + 0x14) + uStack_38 * 8);
              if (((((iVar2 == 5) || (iVar2 == 6)) || (iVar2 == 7)) ||
                  ((iVar2 == 8 || (iVar2 == 9)))) &&
                 (piVar6 = *(int **)(*(int *)(iVar4 + 0x14) + 4 + uStack_38 * 8),
                 piVar6 != (int *)0x0)) {
                iVar2 = *piVar6;
                puVar8 = auStack_2c;
                uVar7 = 0;
                D3DXShader_CNodeVariable_Print(*(CNodeVariable **)(iVar2 + 0x44));
                (**(code **)(iVar2 + 0x44))(piVar6,uVar7,puVar8);
                if ((iStack_20 == 0) &&
                   (piVar6 = *(int **)(*(int *)(iVar4 + 0x14) + 4 + uStack_38 * 8),
                   piVar6 != (int *)0x0)) {
                  pCVar1 = *(CNodeVariable **)(*piVar6 + 8);
                  D3DXShader_CNodeVariable_Print(pCVar1);
                  ((code)pCVar1)(piVar6);
                  *(undefined4 *)(*(int *)(iVar4 + 0x14) + 4 + uStack_38 * 8) = 0;
                }
              }
              uStack_38 = uStack_38 + 1;
            } while (uStack_38 < *(uint *)(iVar4 + 0x10));
          }
          iVar4 = *(int *)(iVar4 + 0x18);
        } while (iVar4 != 0);
      }
      local_34 = local_34 + 1;
    } while (local_34 < *(uint *)((int)&self->field_0xe8 + 4));
  }
  for (iVar4 = *(int *)(self->pad_0x100 + 0x14); iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x18)) {
    uVar5 = 0;
    if (*(int *)(iVar4 + 0x10) != 0) {
      do {
        iVar2 = *(int *)(*(int *)(iVar4 + 0x14) + uVar5 * 8);
        if (((((iVar2 == 5) || (iVar2 == 6)) || (iVar2 == 7)) || ((iVar2 == 8 || (iVar2 == 9)))) &&
           (piVar6 = *(int **)(*(int *)(iVar4 + 0x14) + 4 + uVar5 * 8), piVar6 != (int *)0x0)) {
          iVar2 = *piVar6;
          puVar8 = auStack_2c;
          uVar7 = 0;
          D3DXShader_CNodeVariable_Print(*(CNodeVariable **)(iVar2 + 0x44));
          (**(code **)(iVar2 + 0x44))(piVar6,uVar7,puVar8);
          if ((iStack_20 == 0) &&
             (piVar6 = *(int **)(*(int *)(iVar4 + 0x14) + 4 + uVar5 * 8), piVar6 != (int *)0x0)) {
            pCVar1 = *(CNodeVariable **)(*piVar6 + 8);
            D3DXShader_CNodeVariable_Print(pCVar1);
            ((code)pCVar1)(piVar6);
            *(undefined4 *)(*(int *)(iVar4 + 0x14) + 4 + uVar5 * 8) = 0;
          }
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(uint *)(iVar4 + 0x10));
    }
  }
  lVar3 = __security_check_cookie(local_c ^ (uint)auStack_3c);
  return lVar3;
}

// ==========================================================================
// GetPool
// Address: 10165c30   Size: 59 bytes
// Mangled: ?GetPool@CEffect@D3DXEffects@@UAGJPAPAUID3DXEffectPool@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_GetPool(struct ID3DXEffectPool * *) */

long D3DXEffects_CEffect_GetPool(CEffect *self,ID3DXEffectPool **param_2)

{
  CNodeVariable *this_00;
  long lVar1;
  ID3DXEffectPool *pIVar2;
  
  lVar1 = 0;
  if (param_2 == (ID3DXEffectPool **)0x0) {
    lVar1 = -0x7789f794;
  }
  else {
    pIVar2 = *(ID3DXEffectPool **)((int)&self->field_0x50 + 4);
    *param_2 = pIVar2;
    if (pIVar2 != (ID3DXEffectPool *)0x0) {
      this_00 = *(CNodeVariable **)(*(int *)pIVar2 + 4);
      D3DXShader_CNodeVariable_Print(this_00);
      ((code)this_00)(pIVar2);
    }
  }
  return lVar1;
}

// ==========================================================================
// GetDevice
// Address: 10165c80   Size: 59 bytes
// Mangled: ?GetDevice@CEffect@D3DXEffects@@UAGJPAPAUIDirect3DDevice9@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_GetDevice(struct IDirect3DDevice9 * *) */

long D3DXEffects_CEffect_GetDevice(CEffect *self,IDirect3DDevice9 **param_2)

{
  CNodeVariable *this_00;
  long lVar1;
  IDirect3DDevice9 *pIVar2;
  
  lVar1 = 0;
  if (param_2 == (IDirect3DDevice9 **)0x0) {
    lVar1 = -0x7789f794;
  }
  else {
    pIVar2 = *(IDirect3DDevice9 **)((int)&self->field_0x8 + 4);
    *param_2 = pIVar2;
    if (pIVar2 != (IDirect3DDevice9 *)0x0) {
      this_00 = *(CNodeVariable **)(*(int *)pIVar2 + 4);
      D3DXShader_CNodeVariable_Print(this_00);
      ((code)this_00)(pIVar2);
    }
  }
  return lVar1;
}

// ==========================================================================
// GetDesc
// Address: 10165cd0   Size: 68 bytes
// Mangled: ?GetDesc@CEffect@D3DXEffects@@UAGJPAU_D3DXEFFECT_DESC@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_GetDesc(struct _D3DXEFFECT_DESC *) */

long D3DXEffects_CEffect_GetDesc(CEffect *self,_D3DXEFFECT_DESC *param_2)

{
  long lVar1;
  
  lVar1 = 0;
  if (param_2 == (_D3DXEFFECT_DESC *)0x0) {
    lVar1 = -0x7789f794;
  }
  else {
    *(undefined4 *)param_2 = 0;
    *(undefined4 *)(param_2 + 4) = 0;
    *(undefined4 *)(param_2 + 8) = 0;
    *(undefined4 *)(param_2 + 0xc) = 0;
    *(char **)param_2 = "D3DX Effect Compiler";
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)&self->field_0xb8;
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)&self->field_0xc0;
  }
  return lVar1;
}

// ==========================================================================
// GetParameterDesc
// Address: 10165d20   Size: 411 bytes
// Mangled: ?GetParameterDesc@CEffect@D3DXEffects@@UAGJPBDPAU_D3DXPARAMETER_DESC@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_GetParameterDesc(char const *,struct
   _D3DXPARAMETER_DESC *) */

long D3DXEffects_CEffect_GetParameterDesc
               (CEffect *self,char *param_2,_D3DXPARAMETER_DESC *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int local_8;
  
  if (param_3 == (_D3DXPARAMETER_DESC *)0x0) {
    return -0x7789f794;
  }
  if (((uint)param_2 & 0x80000003) == 0x80000003) {
    param_2 = (char *)~(uint)param_2;
  }
  else {
    param_2 = (char *)FindValue(self,param_2,1,0);
    if ((SHandle *)param_2 == (SHandle *)0x0) {
      return -0x7789f794;
    }
  }
  iVar1 = *(int *)(*(int *)&self->field_0xd0 + *(int *)(param_2 + 0x18) * 4);
  puVar2 = *(undefined4 **)(param_2 + 4);
  memset(param_3,0,0x2c);
  uVar3 = *(uint *)(param_2 + 0x18);
  iVar4 = *(int *)(*(int *)&self->field_0xd0 + uVar3 * 4);
  if (((*(byte *)(iVar4 + 0x30) & 1) == 0) &&
     (uVar5 = *(uint *)((int)&self->field_0xc8 + 4), uVar5 <= uVar3)) {
    local_8 = *(int *)(*(int *)&self->field_0x138 + (uVar3 - uVar5) * 4);
  }
  else if (*(int *)(iVar4 + 0x48) == 0) {
    local_8 = *(int *)&self->field_0x20;
  }
  else {
    local_8 = *(int *)(*(int *)((int)&self->field_0x50 + 4) + 0x10);
  }
  iVar4 = puVar2[1];
  *(int *)(param_3 + 8) = iVar4;
  *(undefined4 *)(param_3 + 0xc) = *puVar2;
  if (*(int *)(param_2 + 0xc) == -1) {
    uVar6 = puVar2[4];
  }
  else {
    uVar6 = 0;
  }
  *(undefined4 *)(param_3 + 0x18) = uVar6;
  iVar7 = 0;
  if (*(int *)(puVar2[2] + local_8) != 0) {
    iVar7 = local_8 + 4 + puVar2[2];
  }
  *(int *)param_3 = iVar7;
  iVar7 = 0;
  if (*(int *)(puVar2[3] + local_8) != 0) {
    iVar7 = local_8 + 4 + puVar2[3];
  }
  *(int *)(param_3 + 4) = iVar7;
  *(undefined4 *)(param_3 + 0x28) = *(undefined4 *)(param_2 + 0x10);
  *(uint *)(param_3 + 0x24) = *(uint *)(iVar1 + 0x30) & 7;
  if (((*(int *)(param_2 + 0x1c) == 0) && (*(int *)(param_2 + 0x20) == 0)) &&
     (*(int *)(param_2 + 0xc) == -1)) {
    uVar6 = *(undefined4 *)(iVar1 + 0x40);
  }
  else {
    uVar6 = 0;
  }
  *(undefined4 *)(param_3 + 0x1c) = uVar6;
  if (iVar4 == 1) {
    *(undefined4 *)(param_3 + 0x20) = 0;
    *(undefined4 *)(param_3 + 0x10) = puVar2[6];
    *(undefined4 *)(param_3 + 0x14) = puVar2[5];
    return 0;
  }
  if (iVar4 == 3) {
LAB_10165e8c:
    *(undefined4 *)(param_3 + 0x20) = 0;
    *(undefined4 *)(param_3 + 0x10) = puVar2[5];
    *(undefined4 *)(param_3 + 0x14) = puVar2[6];
  }
  else {
    if (iVar4 == 4) {
      *(undefined4 *)(param_3 + 0x20) = 0;
    }
    else {
      if (iVar4 != 5) goto LAB_10165e8c;
      *(undefined4 *)(param_3 + 0x20) = puVar2[5];
    }
    *(undefined4 *)(param_3 + 0x10) = 0;
    *(undefined4 *)(param_3 + 0x14) = 0;
  }
  return 0;
}

// ==========================================================================
// GetTechniqueDesc
// Address: 10165ed0   Size: 121 bytes
// Mangled: ?GetTechniqueDesc@CEffect@D3DXEffects@@UAGJPBDPAU_D3DXTECHNIQUE_DESC@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_GetTechniqueDesc(char const *,struct
   _D3DXTECHNIQUE_DESC *) */

long D3DXEffects_CEffect_GetTechniqueDesc
               (CEffect *self,char *param_2,_D3DXTECHNIQUE_DESC *param_3)

{
  long lVar1;
  ulong in_ECX;
  int iVar2;
  STechnique *pSVar3;
  
  if (param_3 == (_D3DXTECHNIQUE_DESC *)0x0) {
    lVar1 = -0x7789f794;
  }
  else {
    if (param_2 == (char *)0x0) {
      pSVar3 = (STechnique *)
               ((uint)*(ushort *)((int)&self->field_0x58 + 6) * 0xc4 +
               *(int *)((int)&self->field_0xc0 + 4));
    }
    else {
      pSVar3 = FindTechnique(self,param_2,in_ECX);
      if (pSVar3 == (STechnique *)0x0) {
        return -0x7789f794;
      }
    }
    *(undefined4 *)param_3 = 0;
    *(undefined4 *)(param_3 + 4) = 0;
    *(undefined4 *)(param_3 + 8) = 0;
    lVar1 = 0;
    iVar2 = 0;
    if (*(int *)(*(int *)(pSVar3->pad_0x0 + 0x2c) + *(int *)&self->field_0x20) != 0) {
      iVar2 = *(int *)&self->field_0x20 + 4 + *(int *)(pSVar3->pad_0x0 + 0x2c);
    }
    *(int *)param_3 = iVar2;
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(pSVar3->pad_0x0 + 0x38);
    *(undefined4 *)(param_3 + 8) = *(undefined4 *)(pSVar3->pad_0x0 + 0x30);
  }
  return lVar1;
}

// ==========================================================================
// GetPassDesc
// Address: 10165f50   Size: 218 bytes
// Mangled: ?GetPassDesc@CEffect@D3DXEffects@@UAGJPBDPAU_D3DXPASS_DESC@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_GetPassDesc(char const *,struct
   _D3DXPASS_DESC *) */

long D3DXEffects_CEffect_GetPassDesc(CEffect *self,char *param_2,_D3DXPASS_DESC *param_3)

{
  uint *puVar1;
  int iVar2;
  SPass *pSVar3;
  ulong in_ECX;
  int iVar4;
  uint uVar5;
  long lVar6;
  
  if (param_3 != (_D3DXPASS_DESC *)0x0) {
    pSVar3 = FindPass(self,param_2,in_ECX);
    if (pSVar3 != (SPass *)0x0) {
      *(undefined4 *)param_3 = 0;
      *(undefined4 *)(param_3 + 4) = 0;
      *(undefined4 *)(param_3 + 8) = 0;
      *(undefined4 *)(param_3 + 0xc) = 0;
      iVar2 = *(int *)((int)&pSVar3[2].field_0x8 + 4);
      iVar4 = 0;
      if (*(int *)(iVar2 + *(int *)&self->field_0x20) != 0) {
        iVar4 = *(int *)&self->field_0x20 + 4 + iVar2;
      }
      *(int *)param_3 = iVar4;
      *(undefined4 *)(param_3 + 4) = *(undefined4 *)&pSVar3[2].field_0x10;
      if ((*(uint *)((int)&self->field_0x20 + 4) & 0x800) == 0) {
        uVar5 = (uint)(*(short *)&pSVar3[1].field_0x10 == *(short *)((int)&self->field_0x58 + 4));
        lVar6 = FindShaderFunction_0(self,(uint)*(ushort *)(pSVar3->pad_0x0 + 4),*(uint *)pSVar3->pad_0x0,
                           uVar5,(ulong **)(param_3 + 8));
        if (-1 < lVar6) {
          lVar6 = FindShaderFunction_1(self,(uint)*(ushort *)(pSVar3->pad_0x0 + 4),*(uint *)pSVar3->pad_0x0,
                             uVar5,(ulong **)(param_3 + 0xc));
        }
      }
      else {
        lVar6 = 0;
      }
      goto LAB_10165ff9;
    }
  }
  lVar6 = -0x7789f794;
LAB_10165ff9:
  if ((*(byte *)((int)&self->field_0x130 + 4) & 1) != 0) {
    __clearfp();
    _controlfp(*(uint *)&self->field_0x130,0x30000);
    puVar1 = (uint *)((int)&self->field_0x130 + 4);
    *puVar1 = *puVar1 & 0xfffffffe;
  }
  return lVar6;
}

// ==========================================================================
// SetTex
// Address: 10166030   Size: 220 bytes
// Mangled: ?SetTex@CEffect@D3DXEffects@@AAEJPAUIDirect3DBaseTexture9@@KPAVCD3DXVariableShare@2@@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_SetTex(struct IDirect3DBaseTexture9 *,unsigned
   long,class CD3DXVariableShare *) */

long __thiscall
D3DXEffects_CEffect_SetTex
          (CEffect *self,IDirect3DBaseTexture9 *param_1,ulong param_2,CD3DXVariableShare *param_3)

{
  CNodeVariable *pCVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  CD3DXVariableShare *pCVar5;
  IDirect3DBaseTexture9 *pIVar6;
  int *piVar7;
  
  if (param_3 == (CD3DXVariableShare *)0x0) {
    uVar2 = param_2;
  }
  else {
    uVar2 = *(ulong *)(*(int *)&param_3->field_0x8 + param_2 * 4);
  }
  iVar4 = uVar2 * 0x18 + *(int *)&self->field_0x18;
  if (param_1 != *(IDirect3DBaseTexture9 **)(iVar4 + 4)) {
    if (param_1 != (IDirect3DBaseTexture9 *)0x0) {
      pCVar1 = *(CNodeVariable **)(*(int *)param_1 + 4);
      pIVar6 = param_1;
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(pIVar6);
    }
    piVar7 = *(int **)(iVar4 + 4);
    if (piVar7 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*piVar7 + 8);
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(piVar7);
    }
    *(IDirect3DBaseTexture9 **)(iVar4 + 4) = param_1;
    if (param_3 != (CD3DXVariableShare *)0x0) {
      for (pCVar5 = *(CD3DXVariableShare **)&param_3->field_0x10; pCVar5 != param_3;
          pCVar5 = *(CD3DXVariableShare **)&pCVar5->field_0x10) {
        if (*(int *)pCVar5->pad_0x0 != 0) {
          iVar3 = *(int *)(*(int *)&pCVar5->field_0x8 + param_2 * 4) * 0x18 +
                  *(int *)(*(int *)pCVar5->pad_0x0 + 0x18);
          piVar7 = *(int **)(iVar4 + 4);
          if (piVar7 != (int *)0x0) {
            pCVar1 = *(CNodeVariable **)(*piVar7 + 4);
            D3DXShader_CNodeVariable_Print(pCVar1);
            ((code)pCVar1)(piVar7);
          }
          piVar7 = *(int **)(iVar3 + 4);
          if (piVar7 != (int *)0x0) {
            pCVar1 = *(CNodeVariable **)(*piVar7 + 8);
            D3DXShader_CNodeVariable_Print(pCVar1);
            ((code)pCVar1)(piVar7);
            *(undefined4 *)(iVar3 + 4) = 0;
          }
          *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(iVar4 + 4);
        }
      }
    }
  }
  return 0;
}

// ==========================================================================
// SetStr
// Address: 10166112   Size: 389 bytes
// Mangled: ?SetStr@CEffect@D3DXEffects@@AAEJPBDKPAVCD3DXVariableShare@2@@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_SetStr(char const *,unsigned long,class
   CD3DXVariableShare *) */

long D3DXEffects_CEffect_SetStr(CEffect *self,char *param_1,ulong param_2,CD3DXVariableShare *param_3)

{
  char cVar1;
  CNodeVariable *pCVar2;
  ulong uVar3;
  char *pcVar4;
  void *pvVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  CBuffer **unaff_ESI;
  ulong unaff_EDI;
  CD3DXVariableShare *pCVar9;
  int *piVar10;
  long local_10;
  int *local_c;
  int *local_8;
  
  local_10 = 0;
  local_c = (int *)0x0;
  local_8 = (int *)0x0;
  if (param_3 == (CD3DXVariableShare *)0x0) {
    uVar3 = param_2;
  }
  else {
    uVar3 = *(ulong *)(*(int *)&param_3->field_0x8 + param_2 * 4);
  }
  iVar8 = uVar3 * 0x18 + *(int *)&self->field_0x18;
  if (param_1 != (char *)0x0) {
    pcVar7 = param_1;
    do {
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    pcVar7 = pcVar7 + (1 - (int)(param_1 + 1));
    piVar10 = *(int **)(iVar8 + 4);
    if (piVar10 == (int *)0x0) {
LAB_1016619b:
      local_10 = D3DXCore_CBuffer_Create(unaff_EDI,unaff_ESI);
      local_c = local_8;
      if (local_10 < 0) goto LAB_10166279;
      local_c = (int *)0x0;
    }
    else {
      pCVar2 = *(CNodeVariable **)(*piVar10 + 0x10);
      D3DXShader_CNodeVariable_Print(pCVar2);
      pcVar4 = (char *)((code)pCVar2)(piVar10);
      if (pcVar4 < pcVar7) goto LAB_1016619b;
      local_c = *(int **)(iVar8 + 4);
      if (local_c != (int *)0x0) {
        pCVar2 = *(CNodeVariable **)(*local_c + 4);
        piVar10 = local_c;
        D3DXShader_CNodeVariable_Print(pCVar2);
        ((code)pCVar2)(piVar10);
      }
    }
    pCVar2 = *(CNodeVariable **)(*local_c + 0xc);
    piVar10 = local_c;
    D3DXShader_CNodeVariable_Print(pCVar2);
    pvVar5 = (void *)((code)pCVar2)(piVar10,param_1,pcVar7);
    memcpy(pvVar5,piVar10,(size_t)param_1);
    pCVar2 = *(CNodeVariable **)(*local_c + 4);
    piVar10 = local_c;
    D3DXShader_CNodeVariable_Print(pCVar2);
    ((code)pCVar2)(piVar10);
  }
  piVar10 = *(int **)(iVar8 + 4);
  if (piVar10 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*piVar10 + 8);
    D3DXShader_CNodeVariable_Print(pCVar2);
    ((code)pCVar2)(piVar10);
    *(undefined4 *)(iVar8 + 4) = 0;
  }
  *(int **)(iVar8 + 4) = local_c;
  if ((param_3 != (CD3DXVariableShare *)0x0) &&
     (pCVar9 = *(CD3DXVariableShare **)&param_3->field_0x10, pCVar9 != param_3)) {
    do {
      if (*(int *)pCVar9->pad_0x0 != 0) {
        piVar10 = *(int **)(iVar8 + 4);
        iVar6 = *(int *)(*(int *)&pCVar9->field_0x8 + param_2 * 4) * 0x18 +
                *(int *)(*(int *)pCVar9->pad_0x0 + 0x18);
        if (piVar10 != (int *)0x0) {
          pCVar2 = *(CNodeVariable **)(*piVar10 + 4);
          D3DXShader_CNodeVariable_Print(pCVar2);
          ((code)pCVar2)(piVar10);
        }
        piVar10 = *(int **)(iVar6 + 4);
        if (piVar10 != (int *)0x0) {
          pCVar2 = *(CNodeVariable **)(*piVar10 + 8);
          D3DXShader_CNodeVariable_Print(pCVar2);
          ((code)pCVar2)(piVar10);
          *(undefined4 *)(iVar6 + 4) = 0;
        }
        *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar8 + 4);
      }
      pCVar9 = *(CD3DXVariableShare **)&pCVar9->field_0x10;
    } while (pCVar9 != param_3);
  }
LAB_10166279:
  if (local_c != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*local_c + 8);
    D3DXShader_CNodeVariable_Print(pCVar2);
    ((code)pCVar2)(local_c);
  }
  return local_10;
}

// ==========================================================================
// FixupShaderBlockAssignments
// Address: 1016629d   Size: 170 bytes
// Mangled: ?FixupShaderBlockAssignments@CEffect@D3DXEffects@@AAEXPAV12@K@Z
// ==========================================================================
/* private: void __thiscall D3DXEffects_CEffect_FixupShaderBlockAssignments(class
   CEffect *,unsigned long) */

void D3DXEffects_CEffect_FixupShaderBlockAssignments(CEffect *self,CEffect *param_1,ulong param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int local_c;
  uint local_8;
  
  iVar1 = *(int *)&self->field_0x48;
  iVar4 = *(int *)&GhidraSub(&(param_1), 0x48, 8) + param_2 * 0x6c;
  if (((*(short *)(iVar4 + 0x20) != -1) || (*(short *)(iVar4 + 0x22) != -1)) &&
     (local_8 = 0, *(short *)(iVar4 + 0x3e) != 0)) {
    local_c = 0;
    do {
      iVar2 = *(int *)(iVar1 + param_2 * 0x6c + 4) + local_c;
      iVar3 = *(int *)(iVar4 + 4) + local_c;
      *(undefined4 *)(iVar2 + 0x38) = *(undefined4 *)(iVar3 + 0x38);
      if (*(short *)(iVar3 + 0x4a) != 0) {
        uVar6 = 0;
        iVar5 = 0;
        do {
          uVar6 = uVar6 + 1;
          *(undefined4 *)(*(int *)(iVar2 + 0x30) + -0x10 + iVar5 + 0x18) =
               *(undefined4 *)(iVar5 + 8 + *(int *)(iVar3 + 0x30));
          iVar5 = iVar5 + 0x18;
        } while (uVar6 < *(ushort *)(iVar3 + 0x4a));
      }
      local_8 = local_8 + 1;
      local_c = local_c + 0x6c;
    } while (local_8 < *(ushort *)(iVar4 + 0x3e));
  }
  return;
}

// ==========================================================================
// _Copy
// Address: 1016634d   Size: 1316 bytes
// Mangled: ?_Copy@CEffect@D3DXEffects@@AAEJPAPAUSType@2@PAPAE1PAVCD3DXVariableShare@2@2PAV12@@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_Copy(struct SType * *,unsigned char
   * *,unsigned char * *,class CD3DXVariableShare *,class
   CD3DXVariableShare *,class CEffect *) */

long __thiscall
D3DXEffects_CEffect_Copy
          (CEffect *self,SType **param_1,uchar **param_2,uchar **param_3,CD3DXVariableShare *param_4
          ,CD3DXVariableShare *param_5,CEffect *param_6)

{
  SType *pSVar1;
  uint uVar2;
  CNodeVariable *pCVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  SReference *pSVar7;
  size_t sVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  
  pSVar1 = *param_1;
  iVar10 = *(int *)(pSVar1 + 0x10);
  iVar5 = *(int *)pSVar1;
  if (iVar10 == 0) {
    iVar10 = 1;
  }
  iVar6 = *(int *)(pSVar1 + 4);
  if ((((iVar6 == 0) || (iVar6 == 1)) || (iVar6 == 2)) || (iVar6 == 3)) {
    if (((iVar5 != 1) && (iVar5 != 2)) && (iVar5 != 3)) {
      return -0x7fffbffb;
    }
    sVar8 = *(int *)(pSVar1 + 0x18) * *(int *)(pSVar1 + 0x14) * iVar10 * 4;
    memcpy(*param_2,*param_3,sVar8);
    *param_2 = *param_2 + sVar8;
    *param_3 = *param_3 + sVar8;
    *param_1 = *param_1 + 0x1c;
  }
  else {
    if (iVar6 != 4) {
      if (iVar6 == 5) {
        uVar2 = *(uint *)(pSVar1 + 0x14);
        lVar4 = 0;
        *param_1 = pSVar1 + 0x18;
        do {
          if (iVar10 == 0) {
            return lVar4;
          }
          uVar9 = 0;
          *param_1 = pSVar1 + 0x18;
          if (uVar2 != 0) {
            do {
              lVar4 = _Copy(self,param_1,param_2,param_3,param_4,param_5,param_6);
              if (lVar4 < 0) {
                return lVar4;
              }
              uVar9 = uVar9 + 1;
            } while (uVar9 < uVar2);
          }
          iVar10 = iVar10 + -1;
        } while( true );
      }
LAB_10166868:
      return -0x7fffbffb;
    }
    switch(iVar5) {
    case 4:
      for (; iVar10 != 0; iVar10 = iVar10 + -1) {
        if (param_5 == (CD3DXVariableShare *)0x0) {
          iVar5 = *(int *)*param_3;
        }
        else {
          iVar5 = *(int *)(*(int *)&param_5->field_0x8 + *(int *)*param_3 * 4);
        }
        iVar5 = iVar5 * 0x18 + *(int *)&param_6->field_0x18;
        if (param_4 == (CD3DXVariableShare *)0x0) {
          iVar6 = *(int *)*param_2;
        }
        else {
          iVar6 = *(int *)(*(int *)&param_4->field_0x8 + *(int *)*param_2 * 4);
        }
        piVar11 = *(int **)(iVar5 + 4);
        iVar6 = iVar6 * 0x18 + *(int *)&self->field_0x18;
        if (piVar11 != (int *)0x0) {
          pCVar3 = *(CNodeVariable **)(*piVar11 + 4);
          D3DXShader_CNodeVariable_Print(pCVar3);
          ((code)pCVar3)(piVar11);
        }
        piVar11 = *(int **)(iVar6 + 4);
        if (piVar11 != (int *)0x0) {
          pCVar3 = *(CNodeVariable **)(*piVar11 + 8);
          D3DXShader_CNodeVariable_Print(pCVar3);
          ((code)pCVar3)(piVar11);
          *(undefined4 *)(iVar6 + 4) = 0;
        }
        *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar5 + 4);
        *param_2 = *param_2 + 4;
        *param_3 = *param_3 + 4;
      }
      break;
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
      for (; iVar10 != 0; iVar10 = iVar10 + -1) {
        if (param_5 == (CD3DXVariableShare *)0x0) {
          iVar5 = *(int *)*param_3;
        }
        else {
          iVar5 = *(int *)(*(int *)&param_5->field_0x8 + *(int *)*param_3 * 4);
        }
        iVar5 = iVar5 * 0x18 + *(int *)&param_6->field_0x18;
        if (param_4 == (CD3DXVariableShare *)0x0) {
          iVar6 = *(int *)*param_2;
        }
        else {
          iVar6 = *(int *)(*(int *)&param_4->field_0x8 + *(int *)*param_2 * 4);
        }
        iVar6 = iVar6 * 0x18 + *(int *)&self->field_0x18;
        if (*(int *)((int)&self->field_0x8 + 4) == *(int *)((int)&param_6->field_0x8 + 4)) {
          piVar11 = *(int **)(iVar5 + 4);
          if (piVar11 != (int *)0x0) {
            pCVar3 = *(CNodeVariable **)(*piVar11 + 4);
            D3DXShader_CNodeVariable_Print(pCVar3);
            ((code)pCVar3)(piVar11);
          }
          piVar11 = *(int **)(iVar6 + 4);
          if (piVar11 != (int *)0x0) {
            pCVar3 = *(CNodeVariable **)(*piVar11 + 8);
            D3DXShader_CNodeVariable_Print(pCVar3);
            ((code)pCVar3)(piVar11);
            *(undefined4 *)(iVar6 + 4) = 0;
          }
          *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar5 + 4);
        }
        else {
          piVar11 = *(int **)(iVar6 + 4);
          if (piVar11 != (int *)0x0) {
            pCVar3 = *(CNodeVariable **)(*piVar11 + 8);
            D3DXShader_CNodeVariable_Print(pCVar3);
            ((code)pCVar3)(piVar11);
            *(undefined4 *)(iVar6 + 4) = 0;
          }
          if (param_4 != (CD3DXVariableShare *)0x0) {
            return -0x7fffbffb;
          }
        }
        *param_2 = *param_2 + 4;
        *param_3 = *param_3 + 4;
      }
      break;
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0x11:
    case 0x12:
      break;
    case 0xf:
      for (; iVar10 != 0; iVar10 = iVar10 + -1) {
        if (param_5 == (CD3DXVariableShare *)0x0) {
          iVar5 = *(int *)*param_3;
        }
        else {
          iVar5 = *(int *)(*(int *)&param_5->field_0x8 + *(int *)*param_3 * 4);
        }
        iVar5 = iVar5 * 0x18 + *(int *)&param_6->field_0x18;
        if (param_4 == (CD3DXVariableShare *)0x0) {
          iVar6 = *(int *)*param_2;
        }
        else {
          iVar6 = *(int *)(*(int *)&param_4->field_0x8 + *(int *)*param_2 * 4);
        }
        piVar11 = *(int **)(iVar5 + 8);
        pSVar7 = (SReference *)(iVar6 * 0x18 + *(int *)&self->field_0x18);
        if (piVar11 != (int *)0x0) {
          pCVar3 = *(CNodeVariable **)(*piVar11 + 4);
          D3DXShader_CNodeVariable_Print(pCVar3);
          ((code)pCVar3)(piVar11);
        }
        piVar11 = *(int **)&pSVar7->field_0x8;
        if (piVar11 != (int *)0x0) {
          pCVar3 = *(CNodeVariable **)(*piVar11 + 8);
          D3DXShader_CNodeVariable_Print(pCVar3);
          ((code)pCVar3)(piVar11);
          *(undefined4 *)&pSVar7->field_0x8 = 0;
        }
        *(undefined4 *)&pSVar7->field_0x8 = *(undefined4 *)(iVar5 + 8);
        *(undefined4 *)((int)&pSVar7->field_0x8 + 4) = *(undefined4 *)(iVar5 + 0xc);
        FixupShaderBlockAssignments(self,param_6,(uint)*(ushort *)(iVar5 + 0x10));
        if ((*(int *)((int)&self->field_0x8 + 4) == *(int *)((int)&param_6->field_0x8 + 4)) ||
           (*(int *)(iVar5 + 8) == 0)) {
          piVar11 = *(int **)(iVar5 + 4);
          if (piVar11 != (int *)0x0) {
            pCVar3 = *(CNodeVariable **)(*piVar11 + 4);
            D3DXShader_CNodeVariable_Print(pCVar3);
            ((code)pCVar3)(piVar11);
          }
          piVar11 = *(int **)(pSVar7->pad_0x0 + 4);
          if (piVar11 != (int *)0x0) {
            pCVar3 = *(CNodeVariable **)(*piVar11 + 8);
            D3DXShader_CNodeVariable_Print(pCVar3);
            ((code)pCVar3)(piVar11);
            *(undefined4 *)(pSVar7->pad_0x0 + 4) = 0;
          }
          *(undefined4 *)(pSVar7->pad_0x0 + 4) = *(undefined4 *)(iVar5 + 4);
          *(uint *)(pSVar7[1].pad_0x0 + 4) =
               (*(uint *)(pSVar7[1].pad_0x0 + 4) ^ *(uint *)(iVar5 + 0x14)) & 0xfffffffe ^
               *(uint *)(iVar5 + 0x14);
        }
        else {
          piVar11 = *(int **)(pSVar7->pad_0x0 + 4);
          if (piVar11 != (int *)0x0) {
            pCVar3 = *(CNodeVariable **)(*piVar11 + 8);
            D3DXShader_CNodeVariable_Print(pCVar3);
            ((code)pCVar3)(piVar11);
            *(undefined4 *)(pSVar7->pad_0x0 + 4) = 0;
          }
          if (param_4 != (CD3DXVariableShare *)0x0) {
            return -0x7fffbffb;
          }
          CreatePSRef(self,pSVar7);
        }
        *param_2 = *param_2 + 4;
        *param_3 = *param_3 + 4;
      }
      break;
    case 0x10:
      for (; iVar10 != 0; iVar10 = iVar10 + -1) {
        if (param_5 == (CD3DXVariableShare *)0x0) {
          iVar5 = *(int *)*param_3;
        }
        else {
          iVar5 = *(int *)(*(int *)&param_5->field_0x8 + *(int *)*param_3 * 4);
        }
        iVar5 = iVar5 * 0x18 + *(int *)&param_6->field_0x18;
        if (param_4 == (CD3DXVariableShare *)0x0) {
          iVar6 = *(int *)*param_2;
        }
        else {
          iVar6 = *(int *)(*(int *)&param_4->field_0x8 + *(int *)*param_2 * 4);
        }
        piVar11 = *(int **)(iVar5 + 8);
        pSVar7 = (SReference *)(iVar6 * 0x18 + *(int *)&self->field_0x18);
        if (piVar11 != (int *)0x0) {
          pCVar3 = *(CNodeVariable **)(*piVar11 + 4);
          D3DXShader_CNodeVariable_Print(pCVar3);
          ((code)pCVar3)(piVar11);
        }
        piVar11 = *(int **)&pSVar7->field_0x8;
        if (piVar11 != (int *)0x0) {
          pCVar3 = *(CNodeVariable **)(*piVar11 + 8);
          D3DXShader_CNodeVariable_Print(pCVar3);
          ((code)pCVar3)(piVar11);
          *(undefined4 *)&pSVar7->field_0x8 = 0;
        }
        *(undefined4 *)&pSVar7->field_0x8 = *(undefined4 *)(iVar5 + 8);
        *(undefined4 *)((int)&pSVar7->field_0x8 + 4) = *(undefined4 *)(iVar5 + 0xc);
        FixupShaderBlockAssignments(self,param_6,(uint)*(ushort *)(iVar5 + 0x10));
        if ((*(int *)((int)&self->field_0x8 + 4) == *(int *)((int)&param_6->field_0x8 + 4)) ||
           (*(int *)(iVar5 + 8) == 0)) {
          piVar11 = *(int **)(iVar5 + 4);
          if (piVar11 != (int *)0x0) {
            pCVar3 = *(CNodeVariable **)(*piVar11 + 4);
            D3DXShader_CNodeVariable_Print(pCVar3);
            ((code)pCVar3)(piVar11);
          }
          piVar11 = *(int **)(pSVar7->pad_0x0 + 4);
          if (piVar11 != (int *)0x0) {
            pCVar3 = *(CNodeVariable **)(*piVar11 + 8);
            D3DXShader_CNodeVariable_Print(pCVar3);
            ((code)pCVar3)(piVar11);
            *(undefined4 *)(pSVar7->pad_0x0 + 4) = 0;
          }
          *(undefined4 *)(pSVar7->pad_0x0 + 4) = *(undefined4 *)(iVar5 + 4);
          *(uint *)(pSVar7[1].pad_0x0 + 4) =
               (*(uint *)(pSVar7[1].pad_0x0 + 4) ^ *(uint *)(iVar5 + 0x14)) & 0xfffffffe ^
               *(uint *)(iVar5 + 0x14);
        }
        else {
          piVar11 = *(int **)(pSVar7->pad_0x0 + 4);
          if (piVar11 != (int *)0x0) {
            pCVar3 = *(CNodeVariable **)(*piVar11 + 8);
            D3DXShader_CNodeVariable_Print(pCVar3);
            ((code)pCVar3)(piVar11);
            *(undefined4 *)(pSVar7->pad_0x0 + 4) = 0;
          }
          if (param_4 != (CD3DXVariableShare *)0x0) {
            return -0x7fffbffb;
          }
          CreateVSRef(self,pSVar7);
        }
        *param_2 = *param_2 + 4;
        *param_3 = *param_3 + 4;
      }
      break;
    default:
      goto LAB_10166868;
    }
    *param_1 = *param_1 + 0x14;
  }
  return 0;
}

// ==========================================================================
// OptimizeBlock
// Address: 1016689a   Size: 537 bytes
// Mangled: ?OptimizeBlock@CEffect@D3DXEffects@@AAEJPAUSBlock@2@@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_OptimizeBlock(struct SBlock *) */

long __thiscall D3DXEffects_CEffect_OptimizeBlock(CEffect *self,SBlock *param_1)

{
  char cVar1;
  ushort uVar2;
  undefined2 uVar3;
  void *pvVar4;
  SAssignment *pSVar5;
  int iVar6;
  uint unaff_ESI;
  SCommonAssignment *this_00;
  uint uVar7;
  CD3DXNEW *unaff_EDI;
  long lVar8;
  uint uVar9;
  int local_14;
  int local_10;
  uint local_c;
  
  lVar8 = 0;
  if (param_1 == (SBlock *)0x0) {
    lVar8 = -0x7ff8ffa9;
  }
  else {
    BasePrivate__Delete(*(void **)&GhidraSub(&(param_1), 0x8, 8));
    uVar2 = *(ushort *)(GhidraSub(&(param_1), 0x28, 8) + 0x16);
    *(undefined4 *)&GhidraSub(&(param_1), 0x8, 8) = 0;
    pvVar4 = operator_new(unaff_ESI,unaff_EDI);
    if (pvVar4 == (void *)0x0) {
      *(undefined4 *)&GhidraSub(&(param_1), 0x8, 8) = 0;
      lVar8 = -0x7ff8fff2;
    }
    else {
      _vector_constructor_iterator_
                ((void *)(uint)uVar2,0x10166ac0,unaff_ESI,(_func_void_ptr_void_ptr *)unaff_EDI);
      *(void **)&GhidraSub(&(param_1), 0x8, 8) = pvVar4;
      local_c = 0;
      if (*(short *)(GhidraSub(&(param_1), 0x28, 8) + 0x16) != 0) {
        local_10 = 0;
        local_14 = 0;
        do {
          uVar7 = 0;
          pSVar5 = (SAssignment *)(*(int *)(GhidraSub(&(param_1), 0x0, 8) + 4) + local_10);
          this_00 = (SCommonAssignment *)(*(int *)&GhidraSub(&(param_1), 0x8, 8) + local_14);
          SCommonAssignment__CopyFrom(this_00,pSVar5);
          cVar1 = pSVar5->pad_0x48[0xf];
          if (((cVar1 == '\t') || (cVar1 == '\n')) || (cVar1 == '\v')) {
            *(uint *)&this_00->field_0x10 = *(uint *)&this_00->field_0x10 & 0xfaffffff | 0x2800000;
            iVar6 = *(int *)(*(int *)(*(int *)&self->field_0xd0 + *(int *)&pSVar5->field_0x18 * 4) +
                            0x48);
            if (iVar6 == 0) {
              iVar6 = **(int **)pSVar5->pad_0x0;
            }
            else {
              iVar6 = *(int *)(*(int *)(iVar6 + 8) + **(int **)pSVar5->pad_0x0 * 4);
            }
            *(int *)(this_00[1].pad_0x0 + 2) = iVar6 * 0x18 + *(int *)&self->field_0x18;
LAB_10166a2e:
            *(undefined2 *)((int)&this_00->field_0x10 + 4) = *(undefined2 *)(pSVar5->pad_0x48 + 8);
          }
          else {
            if ((cVar1 == '\f') || (cVar1 == '\r')) {
              if ((*(byte *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4) & 2) == 0) {
                *(uint *)&this_00->field_0x10 =
                     *(uint *)&this_00->field_0x10 & 0xf8ffffff | 0x800000;
                *(undefined4 *)(this_00[1].pad_0x0 + 2) = *(undefined4 *)&pSVar5->field_0x38;
                uVar3 = *(undefined2 *)(pSVar5->pad_0x48 + 2);
              }
              else {
                *(uint *)&this_00->field_0x10 =
                     *(uint *)&this_00->field_0x10 & 0xf97fffff | 0x1000000;
                *(undefined4 *)(this_00[1].pad_0x0 + 2) = *(undefined4 *)&pSVar5->field_0x58;
                uVar3 = *(undefined2 *)((int)&pSVar5->field_0x58 + 4);
              }
              *(undefined2 *)(this_00[1].pad_0x0 + 6) = uVar3;
              goto LAB_10166a2e;
            }
            if (cVar1 == '\x0e') {
              *(uint *)&this_00->field_0x10 = *(uint *)&this_00->field_0x10 & 0xfb7fffff | 0x3000000
              ;
              *(undefined4 *)(this_00[1].pad_0x0 + 2) = *(undefined4 *)&pSVar5->field_0x60;
            }
            else {
              if (cVar1 == '\x0f') {
                *(uint *)&this_00->field_0x10 =
                     *(uint *)&this_00->field_0x10 & 0xfa7fffff | 0x2000000;
                *(undefined2 *)&this_00->field_0x10 = *(undefined2 *)(pSVar5->pad_0x48 + 10);
                goto LAB_10166a2e;
              }
              *(uint *)&this_00->field_0x10 = *(uint *)&this_00->field_0x10 & 0xf9ffffff | 0x1800000
              ;
            }
          }
          *(uint *)&this_00->field_0x10 = *(uint *)&this_00->field_0x10 & 0xc7ffffff;
          *(undefined4 *)((int)&this_00->field_0x10 + 6) =
               *(undefined4 *)((int)&pSVar5->field_0x30 + 4);
          if (*(short *)(pSVar5->pad_0x48 + 2) != 0) {
            uVar9 = uVar7;
            do {
              uVar9 = uVar9 + 1;
              *(uint *)(uVar7 + *(int *)&pSVar5->field_0x30) =
                   (uint)*(ushort *)(uVar7 + 0xe + *(int *)&pSVar5->field_0x30) * 0x20 +
                   *(int *)&GhidraSub(&(param_1), 0x8, 8);
              uVar7 = uVar7 + 0x18;
            } while (uVar9 < *(ushort *)(pSVar5->pad_0x48 + 2));
          }
          lVar8 = 0;
          local_c = local_c + 1;
          local_10 = local_10 + 0x6c;
          local_14 = local_14 + 0x20;
        } while (local_c < *(ushort *)(GhidraSub(&(param_1), 0x28, 8) + 0x16));
      }
    }
  }
  return lVar8;
}

// ==========================================================================
// FindShaderFunction<0>
// Address: 10166ad4   Size: 567 bytes
// Mangled: ??$FindShaderFunction@$0A@@CEffect@D3DXEffects@@AAEJIIHPAPBK@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_FindShaderFunction_0(unsigned int,unsigned
   int,int,unsigned long const * *) */

long __thiscall
D3DXEffects_CEffect_FindShaderFunction_0
          (CEffect *self,uint param_1,uint param_2,int param_3,ulong **param_4)

{
  CNodeVariable *pCVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  ulong *puVar7;
  SBlock *pSVar8;
  ushort *puVar9;
  long unaff_EBX;
  ushort uVar10;
  uint unaff_ESI;
  SAssignment *unaff_EDI;
  SAssignment *pSVar11;
  int *piVar12;
  long local_1c;
  
  *param_4 = (ulong *)0x0;
  pSVar8 = (SBlock *)(param_1 * 0x6c + *(int *)&self->field_0x48);
  local_1c = 0;
  lVar6 = 0;
  if (*(ushort *)&pSVar8->field_0x20 != 0xffff) {
    pSVar11 = (SAssignment *)
              ((uint)*(ushort *)&pSVar8->field_0x20 * 0x6c + *(int *)(pSVar8->pad_0x0 + 4));
    if ((*(int *)(pSVar11->pad_0x48 + 0xc) == 0xa000000) ||
       (*(int *)(pSVar11->pad_0x48 + 0xc) == 0xb000000)) {
      iVar4 = *(int *)(*(int *)&self->field_0xd0 + *(int *)&pSVar11->field_0x18 * 4);
      if (*(int *)(iVar4 + 0x48) == 0) {
        iVar4 = *(int *)(*(int *)(iVar4 + 0x38) + *(int *)pSVar11->pad_0x20 +
                        *(int *)&self->field_0x20);
      }
      else {
        iVar4 = *(int *)(*(int *)(*(int *)(iVar4 + 0x48) + 8) +
                        *(int *)(*(int *)(iVar4 + 0x38) + *(int *)pSVar11->pad_0x20 +
                                *(int *)(*(int *)((int)&self->field_0x50 + 4) + 0x10)) * 4);
      }
      iVar4 = iVar4 * 0x18 + *(int *)&self->field_0x18;
      if ((*(int *)(iVar4 + 4) == 0) && ((*(byte *)(iVar4 + 0x14) & 1) != 0)) {
        lVar6 = 0;
      }
      else {
        piVar12 = *(int **)(iVar4 + 8);
        pCVar1 = *(CNodeVariable **)(*piVar12 + 0xc);
        D3DXShader_CNodeVariable_Print(pCVar1);
        puVar7 = (ulong *)((code)pCVar1)(piVar12);
        *param_4 = puVar7;
        lVar6 = unaff_EBX;
      }
    }
    else if (*(int *)(pSVar11->pad_0x48 + 0xc) == 0xe000000) {
      iVar4 = CheckArgumentTimers(unaff_EDI,unaff_ESI);
      if (iVar4 == 0) {
        local_1c = 0;
      }
      else {
        EvaluateAssignment(self,pSVar8,pSVar11,0);
        piVar12 = *(int **)((int)&pSVar11->field_0x30 + 4);
        pCVar1 = *(CNodeVariable **)(*piVar12 + 0xc);
        D3DXShader_CNodeVariable_Print(pCVar1);
        iVar4 = ((code)pCVar1)(piVar12);
        puVar9 = (ushort *)(*(int *)((int)&pSVar11->field_0x40 + 4) + *(int *)pSVar8->pad_0x0);
        uVar5 = (uint)(*(double *)(*(int *)pSVar8->pad_0x0 + *(int *)(iVar4 + 0xc)) + 0.001);
        uVar2 = (ushort)uVar5;
        if (puVar9[1] != uVar2) {
          if (*(uint *)(*(int *)(pSVar11->pad_0x0 + 4) + 0x10) <= (uVar5 & 0xffff)) {
            return -0x7fffbffb;
          }
          uVar10 = 0;
          uVar3 = 0;
          if (*(short *)(pSVar11->pad_0x48 + 10) == 0) {
            local_1c = 0;
          }
          else {
            do {
              local_1c = TouchBlock(self,(uint)puVar9[1] + (*puVar9 - 1),-(ushort)(param_3 != 0));
              if (local_1c < 0) {
                return local_1c;
              }
              uVar3 = uVar3 + 1;
            } while (uVar3 < *(ushort *)(pSVar11->pad_0x48 + 10));
          }
          puVar9[1] = uVar2;
          if (*(short *)(pSVar11->pad_0x48 + 10) != 0) {
            do {
              local_1c = TouchBlock(self,(uint)puVar9[1] + (*puVar9 - 1),(ushort)(param_3 != 0));
              if (local_1c < 0) {
                return local_1c;
              }
              uVar10 = uVar10 + 1;
            } while (uVar10 < *(ushort *)(pSVar11->pad_0x48 + 10));
          }
        }
      }
      puVar9 = (ushort *)(*(int *)((int)&pSVar11->field_0x40 + 4) + *(int *)pSVar8->pad_0x0);
      uVar2 = *puVar9;
      lVar6 = local_1c;
      if (uVar2 != 0) {
        lVar6 = FindShaderFunction_0(self,(uint)uVar2 + (puVar9[1] - 1),param_2,param_3,param_4);
      }
    }
  }
  return lVar6;
}

// ==========================================================================
// FindShaderFunction<1>
// Address: 10166d11   Size: 567 bytes
// Mangled: ??$FindShaderFunction@$00@CEffect@D3DXEffects@@AAEJIIHPAPBK@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_FindShaderFunction_1(unsigned int,unsigned
   int,int,unsigned long const * *) */

long __thiscall
D3DXEffects_CEffect_FindShaderFunction_1
          (CEffect *self,uint param_1,uint param_2,int param_3,ulong **param_4)

{
  CNodeVariable *pCVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  ulong *puVar7;
  SBlock *pSVar8;
  ushort *puVar9;
  long unaff_EBX;
  ushort uVar10;
  uint unaff_ESI;
  SAssignment *unaff_EDI;
  SAssignment *pSVar11;
  int *piVar12;
  long local_1c;
  
  *param_4 = (ulong *)0x0;
  pSVar8 = (SBlock *)(param_1 * 0x6c + *(int *)&self->field_0x48);
  local_1c = 0;
  uVar2 = *(ushort *)((int)&pSVar8->field_0x20 + 2);
  lVar6 = 0;
  if (uVar2 != 0xffff) {
    pSVar11 = (SAssignment *)((uint)uVar2 * 0x6c + *(int *)(pSVar8->pad_0x0 + 4));
    if ((*(int *)(pSVar11->pad_0x48 + 0xc) == 0xa000000) ||
       (*(int *)(pSVar11->pad_0x48 + 0xc) == 0xb000000)) {
      iVar4 = *(int *)(*(int *)&self->field_0xd0 + *(int *)&pSVar11->field_0x18 * 4);
      if (*(int *)(iVar4 + 0x48) == 0) {
        iVar4 = *(int *)(*(int *)(iVar4 + 0x38) + *(int *)pSVar11->pad_0x20 +
                        *(int *)&self->field_0x20);
      }
      else {
        iVar4 = *(int *)(*(int *)(*(int *)(iVar4 + 0x48) + 8) +
                        *(int *)(*(int *)(iVar4 + 0x38) + *(int *)pSVar11->pad_0x20 +
                                *(int *)(*(int *)((int)&self->field_0x50 + 4) + 0x10)) * 4);
      }
      iVar4 = iVar4 * 0x18 + *(int *)&self->field_0x18;
      if ((*(int *)(iVar4 + 4) == 0) && ((*(byte *)(iVar4 + 0x14) & 1) != 0)) {
        lVar6 = 0;
      }
      else {
        piVar12 = *(int **)(iVar4 + 8);
        pCVar1 = *(CNodeVariable **)(*piVar12 + 0xc);
        D3DXShader_CNodeVariable_Print(pCVar1);
        puVar7 = (ulong *)((code)pCVar1)(piVar12);
        *param_4 = puVar7;
        lVar6 = unaff_EBX;
      }
    }
    else if (*(int *)(pSVar11->pad_0x48 + 0xc) == 0xe000000) {
      iVar4 = CheckArgumentTimers(unaff_EDI,unaff_ESI);
      if (iVar4 == 0) {
        local_1c = 0;
      }
      else {
        EvaluateAssignment(self,pSVar8,pSVar11,0);
        piVar12 = *(int **)((int)&pSVar11->field_0x30 + 4);
        pCVar1 = *(CNodeVariable **)(*piVar12 + 0xc);
        D3DXShader_CNodeVariable_Print(pCVar1);
        iVar4 = ((code)pCVar1)(piVar12);
        puVar9 = (ushort *)(*(int *)((int)&pSVar11->field_0x40 + 4) + *(int *)pSVar8->pad_0x0);
        uVar5 = (uint)(*(double *)(*(int *)pSVar8->pad_0x0 + *(int *)(iVar4 + 0xc)) + 0.001);
        uVar2 = (ushort)uVar5;
        if (puVar9[1] != uVar2) {
          if (*(uint *)(*(int *)(pSVar11->pad_0x0 + 4) + 0x10) <= (uVar5 & 0xffff)) {
            return -0x7fffbffb;
          }
          uVar10 = 0;
          uVar3 = 0;
          if (*(short *)(pSVar11->pad_0x48 + 10) == 0) {
            local_1c = 0;
          }
          else {
            do {
              local_1c = TouchBlock(self,(uint)puVar9[1] + (*puVar9 - 1),-(ushort)(param_3 != 0));
              if (local_1c < 0) {
                return local_1c;
              }
              uVar3 = uVar3 + 1;
            } while (uVar3 < *(ushort *)(pSVar11->pad_0x48 + 10));
          }
          puVar9[1] = uVar2;
          if (*(short *)(pSVar11->pad_0x48 + 10) != 0) {
            do {
              local_1c = TouchBlock(self,(uint)puVar9[1] + (*puVar9 - 1),(ushort)(param_3 != 0));
              if (local_1c < 0) {
                return local_1c;
              }
              uVar10 = uVar10 + 1;
            } while (uVar10 < *(ushort *)(pSVar11->pad_0x48 + 10));
          }
        }
      }
      puVar9 = (ushort *)(*(int *)((int)&pSVar11->field_0x40 + 4) + *(int *)pSVar8->pad_0x0);
      uVar2 = *puVar9;
      lVar6 = local_1c;
      if (uVar2 != 0) {
        lVar6 = FindShaderFunction_1(self,(uint)uVar2 + (puVar9[1] - 1),param_2,param_3,param_4);
      }
    }
  }
  return lVar6;
}

// ==========================================================================
// DirtyDependenciesEx
// Address: 10166fea   Size: 148 bytes
// Mangled: ?DirtyDependenciesEx@CEffect@D3DXEffects@@AAEXPAUSHandle@2@@Z
// ==========================================================================
/* private: void __thiscall D3DXEffects_CEffect_DirtyDependenciesEx(struct SHandle *)
    */

void __thiscall D3DXEffects_CEffect_DirtyDependenciesEx(CEffect *self,SHandle *param_1)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  CEffect *pCVar4;
  int *piVar5;
  
  piVar2 = *(int **)(*(int *)(*(int *)&self->field_0xd0 + *(int *)(GhidraSub(&(param_1), 0x10, 8) + 8) * 4) +
                    0x48);
  if (piVar2 == (int *)0x0) {
    bVar1 = *(byte *)((int)&self->field_0x130 + 4);
  }
  else {
    iVar3 = *(int *)((int)&self->field_0x50 + 4);
    if (*(uint *)(iVar3 + 8) < 2) {
      pCVar4 = *(CEffect **)(iVar3 + 0xc);
      if (pCVar4 == self) goto LAB_10167072;
      if (pCVar4 != (CEffect *)0x0) {
        for (piVar5 = (int *)piVar2[4]; piVar5 != piVar2; piVar5 = (int *)piVar5[4]) {
          if (pCVar4 == (CEffect *)*piVar5) {
            param_1 = (SHandle *)piVar5[1];
            self = (CEffect *)*piVar5;
            goto LAB_10167072;
          }
        }
      }
    }
    for (piVar5 = (int *)piVar2[4]; piVar5 != piVar2; piVar5 = (int *)piVar5[4]) {
      pCVar4 = (CEffect *)*piVar5;
      if ((pCVar4 != (CEffect *)0x0) && ((*(byte *)((int)&pCVar4->field_0x130 + 4) & 0x40) != 0)) {
        DirtyLocalDependencies(pCVar4,(SHandle *)piVar5[1]);
      }
    }
    bVar1 = *(byte *)((int)&self->field_0x130 + 4);
  }
  if ((bVar1 & 0x40) == 0) {
    return;
  }
LAB_10167072:
  DirtyLocalDependencies(self,param_1);
  return;
}

// ==========================================================================
// DirtyLocalDependencies
// Address: 10167084   Size: 77 bytes
// Mangled: ?DirtyLocalDependencies@CEffect@D3DXEffects@@AAEXPAUSHandle@2@@Z
// ==========================================================================
/* private: void __thiscall D3DXEffects_CEffect_DirtyLocalDependencies(struct SHandle
   *) */

void __thiscall D3DXEffects_CEffect_DirtyLocalDependencies(CEffect *self,SHandle *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = *(uint *)(GhidraSub(&(param_1), 0x10, 8) + 8);
  if ((uVar2 < *(uint *)((int)&self->field_0xc8 + 4)) &&
     (iVar3 = *(int *)((int)&self->field_0x120 + 4), *(char *)(iVar3 + uVar2) == '\0')) {
    *(undefined1 *)(iVar3 + uVar2) = 1;
    uVar2 = *(uint *)((int)&self->field_0x128 + 4);
    if (uVar2 < *(uint *)((int)&self->field_0xc8 + 4)) {
      *(undefined4 *)(*(int *)&self->field_0x128 + uVar2 * 4) =
           *(undefined4 *)(GhidraSub(&(param_1), 0x10, 8) + 8);
      piVar1 = (int *)((int)&self->field_0x128 + 4);
      *piVar1 = *piVar1 + 1;
    }
  }
  return;
}

// ==========================================================================
// Begin
// Address: 101670e0   Size: 694 bytes
// Mangled: ?Begin@CEffect@D3DXEffects@@UAGJPAIK@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_Begin(unsigned int *,unsigned long) */

long D3DXEffects_CEffect_Begin(CEffect *self,uint *param_2,ulong param_3)

{
  ushort uVar1;
  CNodeVariable *pCVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  CEffect *pCVar8;
  int *piVar9;
  int iVar10;
  undefined **local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  lVar6 = 0;
  local_c = *(undefined4 *)&self->field_0x8;
  *(undefined4 *)&self->field_0x8 = *(undefined4 *)((int)&self->field_0x8 + 4);
  uVar5 = ~(param_3 << 3) & 8 ^ *(uint *)((int)&self->field_0x130 + 4) & 0xffffffc7;
  uVar3 = 0;
  if ((param_3 & 3) == 0) {
    uVar3 = 0x10;
  }
  uVar4 = 0;
  if ((param_3 & 5) == 0) {
    uVar4 = 0x20;
  }
  uVar1 = *(ushort *)((int)&self->field_0x58 + 6);
  *(uint *)((int)&self->field_0x130 + 4) = uVar5 | uVar3 | uVar4;
  iVar7 = (uint)uVar1 * 0xc4 + *(int *)((int)&self->field_0xc0 + 4);
  if ((uVar5 & 8) != 0) {
    lVar6 = ResizeShaderStateBlocks_0(self,*(int *)(iVar7 + 0xac),(ushort *)(iVar7 + 0xb4));
    if ((lVar6 < 0) ||
       (lVar6 = ResizeShaderStateBlocks_1(self,*(int *)(iVar7 + 0xb0),(ushort *)(iVar7 + 0xbc)),
       lVar6 < 0)) goto LAB_10167324;
    if ((*(byte *)((int)&self->field_0x130 + 4) & 0x10) != 0) {
      piVar9 = *(int **)(iVar7 + 0xa4);
      pCVar2 = *(CNodeVariable **)(*piVar9 + 0x10);
      D3DXShader_CNodeVariable_Print(pCVar2);
      lVar6 = ((code)pCVar2)(piVar9);
      if (lVar6 < 0) goto LAB_10167324;
      piVar9 = *(int **)(iVar7 + 0xa8);
      pCVar2 = *(CNodeVariable **)(*piVar9 + 0x10);
      D3DXShader_CNodeVariable_Print(pCVar2);
      lVar6 = ((code)pCVar2)(piVar9);
      if (lVar6 < 0) goto LAB_10167324;
    }
    if ((*(byte *)((int)&self->field_0x130 + 4) & 0x20) != 0) {
      piVar9 = *(int **)(iVar7 + 0x9c);
      pCVar2 = *(CNodeVariable **)(*piVar9 + 0x10);
      D3DXShader_CNodeVariable_Print(pCVar2);
      lVar6 = ((code)pCVar2)(piVar9);
      if (lVar6 < 0) goto LAB_10167324;
      piVar9 = *(int **)(iVar7 + 0xa0);
      pCVar2 = *(CNodeVariable **)(*piVar9 + 0x10);
      D3DXShader_CNodeVariable_Print(pCVar2);
      lVar6 = ((code)pCVar2)(piVar9);
      if (lVar6 < 0) goto LAB_10167324;
    }
    if (*(int *)(iVar7 + 0x98) == 0) {
      local_10 = *(undefined4 *)((int)&self->field_0x8 + 4);
      *(undefined ****)&self->field_0x8 = &local_14;
      local_14 = &CStateCaptureDevice___vftable_;
      memset((void *)(iVar7 + 0x4c),0,0x44);
      memset(*(void **)(iVar7 + 0x48),0,(uint)*(ushort *)(iVar7 + 0x44) * 0x68);
      piVar9 = *(int **)((int)&self->field_0x8 + 4);
      pCVar2 = *(CNodeVariable **)(*piVar9 + 0xf0);
      D3DXShader_CNodeVariable_Print(pCVar2);
      lVar6 = ((code)pCVar2)();
      if (lVar6 < 0) goto LAB_10167324;
      *(undefined4 *)&self->field_0x58 = 1;
      D3DXDebugMuteInt((int)piVar9);
      local_8 = 0;
      if (*(int *)(iVar7 + 0x38) != 0) {
        do {
          pCVar2 = self->vftable->BeginPass;
          pCVar8 = self;
          uVar3 = local_8;
          D3DXShader_CNodeVariable_Print(pCVar2);
          ((code)pCVar2)(pCVar8,uVar3);
          pCVar2 = self->vftable->EndPass;
          pCVar8 = self;
          D3DXShader_CNodeVariable_Print(pCVar2);
          ((code)pCVar2)(pCVar8);
          local_8 = local_8 + 1;
        } while (local_8 < *(uint *)(iVar7 + 0x38));
      }
      D3DXDebugMuteInt((int)piVar9);
      piVar9 = *(int **)((int)&self->field_0x8 + 4);
      pCVar2 = *(CNodeVariable **)(*piVar9 + 0xf4);
      iVar10 = iVar7 + 0x98;
      D3DXShader_CNodeVariable_Print(pCVar2);
      lVar6 = ((code)pCVar2)(piVar9,iVar10);
      if (lVar6 < 0) {
        piVar9 = *(int **)(iVar7 + 0x98);
        if (piVar9 != (int *)0x0) {
          pCVar2 = *(CNodeVariable **)(*piVar9 + 8);
          D3DXShader_CNodeVariable_Print(pCVar2);
          ((code)pCVar2)(piVar9);
          *(undefined4 *)(iVar7 + 0x98) = 0;
        }
        goto LAB_10167324;
      }
      *(undefined4 *)&self->field_0x58 = 0;
    }
    piVar9 = *(int **)(iVar7 + 0x98);
    pCVar2 = *(CNodeVariable **)(*piVar9 + 0x10);
    D3DXShader_CNodeVariable_Print(pCVar2);
    lVar6 = ((code)pCVar2)(piVar9);
    if (lVar6 < 0) goto LAB_10167324;
  }
  if (*(int *)(iVar7 + 0x40) != 0) {
    memset((void *)(iVar7 + 0x4c),0,0x44);
    memset(*(void **)(iVar7 + 0x48),0,(uint)*(ushort *)(iVar7 + 0x44) * 0x68);
  }
  if (param_2 != (uint *)0x0) {
    *param_2 = *(uint *)(iVar7 + 0x38);
  }
  *(undefined4 *)&self->field_0x58 = 4;
LAB_10167324:
  *(undefined4 *)&self->field_0x8 = local_c;
  return lVar6;
}

// ==========================================================================
// End
// Address: 101673a0   Size: 245 bytes
// Mangled: ?End@CEffect@D3DXEffects@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_End(void) */

long D3DXEffects_CEffect_End(CEffect *self)

{
  ushort uVar1;
  CNodeVariable *pCVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  iVar3 = 0;
  uVar1 = *(ushort *)((int)&self->field_0x58 + 6);
  *(undefined4 *)&self->field_0x58 = 0;
  iVar4 = (uint)uVar1 * 0xc4 + *(int *)((int)&self->field_0xc0 + 4);
  if ((*(byte *)((int)&self->field_0x130 + 4) & 8) != 0) {
    piVar5 = *(int **)(iVar4 + 0x98);
    if (piVar5 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      pCVar2 = *(CNodeVariable **)(*piVar5 + 0x14);
      D3DXShader_CNodeVariable_Print(pCVar2);
      iVar3 = ((code)pCVar2)(piVar5);
      if (iVar3 < 0) {
        return iVar3;
      }
    }
    if ((*(byte *)((int)&self->field_0x130 + 4) & 0x20) != 0) {
      piVar5 = *(int **)(iVar4 + 0xa0);
      if (piVar5 != (int *)0x0) {
        pCVar2 = *(CNodeVariable **)(*piVar5 + 0x14);
        D3DXShader_CNodeVariable_Print(pCVar2);
        iVar3 = ((code)pCVar2)(piVar5);
        if (iVar3 < 0) {
          return iVar3;
        }
      }
      piVar5 = *(int **)(iVar4 + 0x9c);
      if (piVar5 == (int *)0x0) {
        iVar3 = 0;
      }
      else {
        pCVar2 = *(CNodeVariable **)(*piVar5 + 0x14);
        D3DXShader_CNodeVariable_Print(pCVar2);
        iVar3 = ((code)pCVar2)(piVar5);
        if (iVar3 < 0) {
          return iVar3;
        }
      }
    }
    if ((*(byte *)((int)&self->field_0x130 + 4) & 0x10) != 0) {
      piVar5 = *(int **)(iVar4 + 0xa8);
      if (piVar5 != (int *)0x0) {
        pCVar2 = *(CNodeVariable **)(*piVar5 + 0x14);
        D3DXShader_CNodeVariable_Print(pCVar2);
        iVar3 = ((code)pCVar2)(piVar5);
        if (iVar3 < 0) {
          return iVar3;
        }
      }
      piVar5 = *(int **)(iVar4 + 0xa4);
      if (piVar5 == (int *)0x0) {
        iVar3 = 0;
      }
      else {
        pCVar2 = *(CNodeVariable **)(*piVar5 + 0x14);
        D3DXShader_CNodeVariable_Print(pCVar2);
        iVar3 = ((code)pCVar2)(piVar5);
      }
    }
  }
  return iVar3;
}

// ==========================================================================
// RolloverVariableTimers
// Address: 1016749b   Size: 157 bytes
// Mangled: ?RolloverVariableTimers@CEffect@D3DXEffects@@AAEXXZ
// ==========================================================================
/* private: void __thiscall D3DXEffects_CEffect_RolloverVariableTimers(void) */

void __thiscall D3DXEffects_CEffect_RolloverVariableTimers(CEffect *self)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  uVar2 = 0;
  if (*(int *)&self->field_0xb8 != 0) {
    iVar5 = 0;
    do {
      piVar1 = *(int **)(iVar5 + 8 + *(int *)((int)&self->field_0xb8 + 4));
      if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
        *piVar1 = 1;
      }
      uVar2 = uVar2 + 1;
      iVar5 = iVar5 + 0x54;
    } while (uVar2 < *(uint *)&self->field_0xb8);
  }
  uVar2 = 0;
  if (*(int *)&self->field_0xc0 != 0) {
    iVar5 = *(int *)((int)&self->field_0xc0 + 4);
    iVar3 = 0;
    do {
      uVar4 = 0;
      uVar6 = uVar4;
      if (*(int *)(iVar3 + 0x38 + iVar5) != 0) {
        do {
          *(undefined4 *)(uVar4 + *(int *)(iVar3 + 0x3c + iVar5)) = 0;
          uVar6 = uVar6 + 1;
          iVar5 = *(int *)((int)&self->field_0xc0 + 4);
          uVar4 = uVar4 + 0x48;
        } while (uVar6 < *(uint *)(iVar3 + 0x38 + iVar5));
      }
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0xc4;
    } while (uVar2 < *(uint *)&self->field_0xc0);
  }
  uVar2 = 0;
  if (*(short *)((int)&self->field_0x48 + 4) != 0) {
    iVar5 = 0;
    do {
      uVar2 = uVar2 + 1;
      *(undefined4 *)(iVar5 + 0x10 + *(int *)&self->field_0x48) = 0;
      iVar5 = iVar5 + 0x6c;
    } while (uVar2 < *(ushort *)((int)&self->field_0x48 + 4));
  }
  return;
}

// ==========================================================================
// CommitChanges
// Address: 10167540   Size: 398 bytes
// Mangled: ?CommitChanges@CEffect@D3DXEffects@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_CommitChanges(void) */

long D3DXEffects_CEffect_CommitChanges(CEffect *self)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  SBlock *pSVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  SBlock *pSVar8;
  uint local_10;
  
  if (*(int *)((int)&self->field_0x128 + 4) != 0) {
    puVar6 = *(undefined4 **)&self->field_0x60;
    puVar1 = (uint *)((int)&self->field_0x130 + 4);
    *puVar1 = *puVar1 | 4;
    local_10 = 0;
    *(undefined4 *)((int)&self->field_0x30 + 4) = *puVar6;
    *puVar6 = **(undefined4 **)&self->field_0x38;
    uVar2 = **(undefined4 **)&self->field_0x60;
    **(int **)&self->field_0x38 = **(int **)&self->field_0x38 + 1;
    if (*(int *)((int)&self->field_0x128 + 4) != 0) {
      do {
        uVar5 = *(uint *)(*(int *)&self->field_0x128 + local_10 * 4);
        if (uVar5 < *(uint *)((int)&self->field_0xc8 + 4)) {
          *(undefined1 *)(uVar5 + *(int *)((int)&self->field_0x120 + 4)) = 0;
          puVar6 = *(undefined4 **)
                    (*(int *)&self->field_0xd8 +
                    *(int *)(*(int *)&self->field_0x128 + local_10 * 4) * 4);
          if (puVar6 != (undefined4 *)0x0) {
            puVar3 = (undefined4 *)*puVar6;
            while (puVar3 != (undefined4 *)0x0) {
              pSVar4 = (SBlock *)*puVar3;
              uVar5 = *(uint *)&pSVar4->field_0x10;
              pSVar8 = (SBlock *)((uint)*(ushort *)(puVar3 + 3) * 0x6c + *(int *)&self->field_0x48);
              if ((((uVar5 & 0x20000) == 0) && ((*(byte *)((int)&pSVar8->field_0x8 + 4) & 1) != 0))
                 && ((*(uint **)(pSVar4->pad_0x0 + 4) == (uint *)0x0 ||
                     (*(uint *)((int)&self->field_0x30 + 4) < **(uint **)(pSVar4->pad_0x0 + 4))))) {
                *(uint *)&pSVar4->field_0x10 = uVar5 | 0x20000;
                if ((uVar5 & 0x200000) == 0) {
                  ApplyAssignment(self,pSVar8,(STinyAssignment *)pSVar4,0xffff);
                }
                else {
                  ApplyShaderAssignment(self,pSVar4,(STinyAssignment *)pSVar4);
                }
                *(undefined4 *)&pSVar8->field_0x10 = uVar2;
              }
              puVar6 = puVar6 + 1;
              puVar3 = (undefined4 *)*puVar6;
            }
          }
        }
        uVar5 = *(uint *)((int)&self->field_0x128 + 4);
        local_10 = local_10 + 1;
      } while (local_10 < uVar5);
      uVar7 = 0;
      if (uVar5 != 0) {
        do {
          puVar6 = *(undefined4 **)
                    (*(int *)&self->field_0xd8 +
                    *(int *)(*(int *)&self->field_0x128 + uVar7 * 4) * 4);
          if (puVar6 != (undefined4 *)0x0) {
            for (; (int *)*puVar6 != (int *)0x0; puVar6 = puVar6 + 1) {
              puVar1 = (uint *)(*(int *)*puVar6 + 0x10);
              *puVar1 = *puVar1 & 0xfffdffff;
            }
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < *(uint *)((int)&self->field_0x128 + 4));
      }
    }
    *(undefined4 *)((int)&self->field_0x128 + 4) = 0;
    uVar5 = *(uint *)((int)&self->field_0x130 + 4);
    if ((uVar5 & 1) != 0) {
      __clearfp();
      _controlfp(*(uint *)&self->field_0x130,0x30000);
      puVar1 = (uint *)((int)&self->field_0x130 + 4);
      *puVar1 = *puVar1 & 0xfffffffe;
      uVar5 = *(uint *)((int)&self->field_0x130 + 4);
    }
    *(uint *)((int)&self->field_0x130 + 4) = uVar5 & 0xfffffffb;
  }
  return 0;
}

// ==========================================================================
// EndPass
// Address: 101676e0   Size: 102 bytes
// Mangled: ?EndPass@CEffect@D3DXEffects@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_EndPass(void) */

long D3DXEffects_CEffect_EndPass(CEffect *self)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  
  lVar4 = 0;
  uVar2 = *(uint *)((int)&self->field_0x130 + 4);
  if ((uVar2 & 0x40) == 0) {
    lVar4 = -0x7789f794;
  }
  else {
    *(uint *)((int)&self->field_0x130 + 4) = uVar2 & 0xffffffbf;
    **(int **)&self->field_0x40 = **(int **)&self->field_0x40 + -1;
    iVar3 = *(int *)((int)&self->field_0x50 + 4);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0xc) = 0;
    }
    if (*(int *)((int)&self->field_0x128 + 4) != 0) {
      *(undefined4 *)((int)&self->field_0x128 + 4) = 0;
    }
    iVar3 = *(int *)(*(int *)&self->field_0x60 + 8);
    if (iVar3 != 0) {
      puVar1 = (uint *)(iVar3 + 0xc);
      *puVar1 = *puVar1 & 0xfffffffe;
    }
    iVar3 = *(int *)(*(int *)&self->field_0x60 + 0xc);
    if (iVar3 != 0) {
      puVar1 = (uint *)(iVar3 + 0xc);
      *puVar1 = *puVar1 & 0xfffffffe;
    }
    *(undefined4 *)&self->field_0x60 = 0;
  }
  return lVar4;
}

// ==========================================================================
// BeginPass
// Address: 10167750   Size: 361 bytes
// Mangled: ?BeginPass@CEffect@D3DXEffects@@UAGJI@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_BeginPass(unsigned int) */

long D3DXEffects_CEffect_BeginPass(CEffect *self,uint param_2)

{
  uint *puVar1;
  ushort uVar2;
  undefined4 *puVar3;
  size_t sVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  
  *(undefined4 *)&self->field_0x28 = 0;
  if (*(int *)&self->field_0x58 == 0) {
    iVar6 = -0x7789f794;
  }
  else {
    iVar6 = (uint)*(ushort *)((int)&self->field_0x58 + 6) * 0xc4 +
            *(int *)((int)&self->field_0xc0 + 4);
    if ((param_2 < *(uint *)(iVar6 + 0x38)) &&
       ((*(byte *)((int)&self->field_0x130 + 4) & 0x40) == 0)) {
      if (0x80000000 < **(uint **)&self->field_0x38) {
        **(uint **)&self->field_0x38 = 1;
        iVar7 = *(int *)((int)&self->field_0x50 + 4);
        if (iVar7 == 0) {
          RolloverVariableTimers(self);
        }
        else {
          for (puVar3 = *(undefined4 **)(iVar7 + 0x24); puVar3 != (undefined4 *)0x0;
              puVar3 = (undefined4 *)puVar3[1]) {
            RolloverVariableTimers((CEffect *)*puVar3);
          }
        }
      }
      iVar7 = param_2 * 0x48;
      *(undefined4 *)((int)&self->field_0x30 + 4) = *(undefined4 *)(iVar7 + *(int *)(iVar6 + 0x3c));
      *(undefined4 *)(iVar7 + *(int *)(iVar6 + 0x3c)) = **(undefined4 **)&self->field_0x38;
      **(int **)&self->field_0x38 = **(int **)&self->field_0x38 + 1;
      sVar4 = *(size_t *)((int)&self->field_0xc8 + 4);
      pvVar5 = *(void **)((int)&self->field_0x120 + 4);
      *(size_t *)&self->field_0xd8 =
           *(int *)((uint)*(ushort *)((int)&self->field_0x58 + 6) * 0xc4 + 0x90 +
                   *(int *)((int)&self->field_0xc0 + 4)) + sVar4 * param_2 * 4;
      memset(pvVar5,0,sVar4);
      iVar7 = *(int *)(iVar6 + 0x3c) + iVar7;
      *(int *)&self->field_0x60 = iVar7;
      uVar2 = *(ushort *)(iVar7 + 4);
      iVar6 = *(int *)&self->field_0x48;
      if (*(int *)(iVar7 + 8) != 0) {
        puVar1 = (uint *)(*(int *)(iVar7 + 8) + 0xc);
        *puVar1 = *puVar1 | 1;
      }
      iVar7 = *(int *)(*(int *)&self->field_0x60 + 0xc);
      if (iVar7 != 0) {
        puVar1 = (uint *)(iVar7 + 0xc);
        *puVar1 = *puVar1 | 1;
      }
      ApplyBlock(self,(SBlock *)((uint)uVar2 * 0x6c + iVar6),0xffff);
      iVar6 = *(int *)&self->field_0x28;
      if (-1 < iVar6) {
        **(int **)&self->field_0x40 = **(int **)&self->field_0x40 + 1;
        iVar7 = *(int *)((int)&self->field_0x50 + 4);
        if (iVar7 != 0) {
          *(CEffect **)(iVar7 + 0xc) = self;
        }
        puVar1 = (uint *)((int)&self->field_0x130 + 4);
        *puVar1 = *puVar1 | 0x40;
      }
    }
    else {
      iVar6 = -0x7789f794;
    }
  }
  if ((*(byte *)((int)&self->field_0x130 + 4) & 1) != 0) {
    __clearfp();
    _controlfp(*(uint *)&self->field_0x130,0x30000);
    puVar1 = (uint *)((int)&self->field_0x130 + 4);
    *puVar1 = *puVar1 & 0xfffffffe;
  }
  return iVar6;
}

// ==========================================================================
// ApplySamplerAssignments
// Address: 101678ee   Size: 313 bytes
// Mangled: ?ApplySamplerAssignments@CEffect@D3DXEffects@@AAEXPAUSBlock@2@PAUSTinyAssignment@2@1@Z
// ==========================================================================
/* private: void __thiscall D3DXEffects_CEffect_ApplySamplerAssignments(struct SBlock
   *,struct STinyAssignment *,struct STinyAssignment *) */

void __thiscall
D3DXEffects_CEffect_ApplySamplerAssignments
          (CEffect *self,SBlock *param_1,STinyAssignment *param_2,STinyAssignment *param_3)

{
  CNodeVariable *pCVar1;
  SBlock *pSVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  SBlock *pSVar7;
  uint unaff_ESI;
  SAssignment *unaff_EDI;
  undefined4 *puVar8;
  int *piVar9;
  uint local_8;
  
  for (; param_2 < param_3; param_2 = (STinyAssignment *)(param_2[1].pad_0x0 + 8)) {
    local_8 = (uint)*(ushort *)((int)&GhidraSub(&(param_2), 0x10, 8) + 4);
    pSVar7 = (SBlock *)
             (((uint)(*(ushort **)GhidraSub(&(param_2), 0x0, 8))[1] + (uint)**(ushort **)GhidraSub(&(param_2), 0x0, 8)) * 0x6c
             + *(int *)&self->field_0x48 + -0x6c);
    pSVar2 = (SBlock *)((uint)*(ushort *)&GhidraSub(&(param_2), 0x10, 8) * 0x6c + (int)pSVar7);
    if (pSVar7 < pSVar2) {
      do {
        puVar8 = *(undefined4 **)&pSVar7->field_0x8;
        puVar3 = puVar8 + (uint)*(ushort *)(pSVar7->pad_0x28 + 0x16) * 8;
        for (; puVar8 < puVar3; puVar8 = puVar8 + 8) {
          if (*(char *)((int)puVar8 + 0xb) == '\x03') {
            if ((puVar8[4] & 0x40000) == 0) {
              if ((uint *)puVar8[1] == (uint *)0x0) {
                uVar4 = CheckArgumentTimers(unaff_EDI,unaff_ESI);
              }
              else {
                uVar4 = (uint)(*(uint *)((int)&self->field_0x30 + 4) < *(uint *)puVar8[1]);
              }
              if (uVar4 != 0) {
                CastAssignment(self,pSVar7,(SAssignment *)puVar8[3],0);
              }
            }
            piVar9 = *(int **)&self->field_0x8;
            pCVar1 = *(CNodeVariable **)(*piVar9 + 0x114);
            uVar6 = *(undefined4 *)*puVar8;
            uVar5 = puVar8[2] & 0xffffff;
            uVar4 = local_8;
            D3DXShader_CNodeVariable_Print(pCVar1);
            uVar6 = ((code)pCVar1)(piVar9,uVar4,uVar5,uVar6);
          }
          else if (*(char *)((int)puVar8 + 0xb) == '\t') {
            piVar9 = *(int **)&self->field_0x8;
            pCVar1 = *(CNodeVariable **)(*piVar9 + 0x104);
            uVar6 = *(undefined4 *)(*(int *)((int)puVar8 + 0x1a) + 4);
            uVar4 = local_8;
            D3DXShader_CNodeVariable_Print(pCVar1);
            uVar6 = ((code)pCVar1)(piVar9,uVar4,uVar6);
          }
          else {
            uVar6 = 0x80004005;
          }
          if (-1 < *(int *)&self->field_0x28) {
            *(undefined4 *)&self->field_0x28 = uVar6;
          }
        }
        local_8 = local_8 + 1;
        pSVar7 = (SBlock *)((int)&pSVar7[1].field_0x20 + 4);
      } while (pSVar7 < pSVar2);
    }
  }
  return;
}

// ==========================================================================
// ApplyShaderBlock
// Address: 10167a2d   Size: 943 bytes
// Mangled: ?ApplyShaderBlock@CEffect@D3DXEffects@@AAEXPAUSBlock@2@@Z
// ==========================================================================
/* private: void __thiscall D3DXEffects_CEffect_ApplyShaderBlock(struct SBlock *) */

void __thiscall D3DXEffects_CEffect_ApplyShaderBlock(CEffect *self,SBlock *param_1)

{
  ushort uVar1;
  STinyAssignment *pSVar2;
  SHandle *pSVar3;
  SBlock *pSVar4;
  uint uVar5;
  SBlock *pSVar6;
  SBlock *pSVar7;
  uint uVar8;
  int iVar9;
  SBlock *extraout_ECX;
  SBlock *extraout_ECX_00;
  SBlock *extraout_ECX_01;
  SBlock *extraout_ECX_02;
  SBlock *extraout_ECX_03;
  SBlock *extraout_ECX_04;
  SBlock *extraout_ECX_05;
  SBlock *extraout_ECX_06;
  CNodeVariable *pCVar10;
  int *piVar11;
  undefined4 uVar12;
  SBlock *local_14;
  int local_10;
  CEffect *local_c;
  SBlock *local_8;
  
  local_8 = (SBlock *)0x0;
  pSVar2 = *(STinyAssignment **)&GhidraSub(&(param_1), 0x8, 8);
  iVar9 = *(int *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4) << 0x1d;
  local_10 = iVar9 >> 0x1f;
  local_c = self;
  if (*(uint *)((int)&self->field_0x30 + 4) < **(uint **)(pSVar2->pad_0x0 + 4)) {
    ApplyAssignment(self,param_1,pSVar2,0xffff);
    pSVar4 = extraout_ECX_00;
  }
  else {
    piVar11 = *(int **)&self->field_0x8;
    if (iVar9 < 0) {
      pCVar10 = *(CNodeVariable **)(*piVar11 + 0x170);
    }
    else {
      pCVar10 = *(CNodeVariable **)(*piVar11 + 0x1ac);
    }
    uVar12 = *(undefined4 *)(*(int *)(pSVar2[1].pad_0x0 + 2) + 4);
    D3DXShader_CNodeVariable_Print(pCVar10);
    local_8 = (SBlock *)((code)pCVar10)(piVar11,uVar12);
    pSVar4 = extraout_ECX;
    self = local_c;
    if (-1 < *(int *)&local_c->field_0x28) {
      *(SBlock **)&local_c->field_0x28 = local_8;
    }
  }
  pSVar6 = (SBlock *)(pSVar2[1].pad_0x0 + 8);
  if ((*(byte *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4) & 8) != 0) {
    EvaluatePreShader(self,param_1,(SAssignment *)(*(int *)(GhidraSub(&(param_1), 0x0, 8) + 4) + 0x6c));
    pSVar4 = extraout_ECX_01;
    if ((*(byte *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4) & 0x20) != 0) {
      uVar1 = *(ushort *)((int)&param_1[1].field_0x10 + 2);
      pSVar4 = (SBlock *)(uint)uVar1;
      if ((uVar1 != 0) &&
         (*(short *)((int)&param_1[1].field_0x8 + 4) == *(short *)((int)&param_1[1].field_0x8 + 6)))
      {
        piVar11 = *(int **)&self->field_0x8;
        iVar9 = *(int *)param_1[1].pad_0x0 + *(int *)GhidraSub(&(param_1), 0x0, 8);
        if (local_10 == 0) {
          pCVar10 = *(CNodeVariable **)(*piVar11 + 0x1b4);
        }
        else {
          pCVar10 = *(CNodeVariable **)(*piVar11 + 0x178);
        }
        uVar5 = (uint)*(ushort *)&param_1[1].field_0x10;
        local_14 = pSVar4;
        local_8 = pSVar4;
        D3DXShader_CNodeVariable_Print(pCVar10);
        local_8 = (SBlock *)((code)pCVar10)(piVar11,uVar5,iVar9,pSVar4);
        self = local_c;
      }
      pSVar4 = (SBlock *)(uint)*(ushort *)&param_1[1].field_0x18;
      if ((*(ushort *)&param_1[1].field_0x18 != 0) &&
         (*(short *)((int)&param_1[1].field_0x10 + 4) == *(short *)((int)&param_1[1].field_0x10 + 6)
         )) {
        piVar11 = *(int **)&self->field_0x8;
        iVar9 = *(int *)(param_1[1].pad_0x0 + 4) + *(int *)GhidraSub(&(param_1), 0x0, 8);
        if (local_10 == 0) {
          pCVar10 = *(CNodeVariable **)(*piVar11 + 0x1bc);
        }
        else {
          pCVar10 = *(CNodeVariable **)(*piVar11 + 0x180);
        }
        uVar12 = 0;
        local_14 = pSVar4;
        D3DXShader_CNodeVariable_Print(pCVar10);
        local_8 = (SBlock *)((code)pCVar10)(piVar11,uVar12,iVar9,pSVar4);
        pSVar4 = extraout_ECX_02;
      }
      uVar1 = *(ushort *)((int)&param_1[1].field_0x18 + 6);
      pSVar6 = (SBlock *)(uint)uVar1;
      if ((uVar1 == 0) ||
         (*(short *)((int)&param_1[1].field_0x18 + 2) != *(short *)((int)&param_1[1].field_0x18 + 4)
         )) {
        pSVar6 = local_8;
      }
      else {
        iVar9 = *(int *)&param_1[1].field_0x8 + *(int *)GhidraSub(&(param_1), 0x0, 8);
        piVar11 = *(int **)&local_c->field_0x8;
        if (local_10 == 0) {
          pCVar10 = *(CNodeVariable **)(*piVar11 + 0x1c4);
        }
        else {
          pCVar10 = *(CNodeVariable **)(*piVar11 + 0x188);
        }
        uVar12 = 0;
        local_14 = pSVar6;
        D3DXShader_CNodeVariable_Print(pCVar10);
        pSVar6 = (SBlock *)((code)pCVar10)(piVar11,uVar12,iVar9,pSVar6);
        pSVar4 = extraout_ECX_03;
      }
      self = local_c;
      if (-1 < *(int *)&local_c->field_0x28) {
        *(SBlock **)&local_c->field_0x28 = pSVar6;
      }
    }
    pSVar6 = (SBlock *)&pSVar2[2].field_0x10;
  }
  pSVar7 = (SBlock *)
           ((uint)*(ushort *)((int)&param_1[1].field_0x8 + 6) * 0x20 + *(int *)&GhidraSub(&(param_1), 0x8, 8));
  local_14 = pSVar7;
  if (pSVar6 < pSVar7) {
    do {
      if (*(uint *)((int)&self->field_0x30 + 4) < **(uint **)(pSVar6->pad_0x0 + 4)) {
        if ((*(uint *)&pSVar6->field_0x10 & 0x400000) == 0) {
          pSVar3 = *(SHandle **)(pSVar6->pad_0x0 + 0xc);
          Unpack(*(CEffect **)(pSVar3->pad_0x10 + 8),pSVar3,*(float **)pSVar6->pad_0x0,
                          *(uint *)&pSVar6->field_0x10 & 0xffff,
                          *(_D3DXSHADER_CONSTANTTABLE **)&pSVar3[1].field_0x8,
                          *(_D3DXSHADER_CONSTANTINFO **)(*(int *)pSVar3[1].pad_0x0 + 8),
                          (ulong *)&local_14,
                          *(ulong *)(*(int *)(*(int *)&self->field_0xd0 +
                                             (int)*(CEffect **)(pSVar3->pad_0x10 + 8) * 4) + 0x50));
        }
        else {
          memcpy(*(void **)pSVar6->pad_0x0,*(void **)((int)&pSVar6->field_0x18 + 2),
                 (uint)*(ushort *)((int)&pSVar6->field_0x18 + 6));
        }
      }
      pSVar6 = (SBlock *)&pSVar6->field_0x20;
    } while (pSVar6 < pSVar7);
    piVar11 = *(int **)&self->field_0x8;
    iVar9 = *(int *)param_1[1].pad_0x0 + *(int *)GhidraSub(&(param_1), 0x0, 8);
    if (local_10 == 0) {
      pCVar10 = *(CNodeVariable **)(*piVar11 + 0x1b4);
    }
    else {
      pCVar10 = *(CNodeVariable **)(*piVar11 + 0x178);
    }
    uVar5 = (uint)*(ushort *)((int)&param_1[1].field_0x10 + 2);
    uVar8 = (uint)*(ushort *)&param_1[1].field_0x10;
    D3DXShader_CNodeVariable_Print(pCVar10);
    uVar12 = ((code)pCVar10)(piVar11,uVar8,iVar9,uVar5);
    pSVar4 = extraout_ECX_04;
    self = local_c;
    if (-1 < *(int *)&local_c->field_0x28) {
      *(undefined4 *)&local_c->field_0x28 = uVar12;
    }
  }
  if (*(short *)((int)&param_1[1].field_0x8 + 6) != *(short *)(GhidraSub(&(param_1), 0x28, 8) + 0x16)) {
    pSVar7 = (SBlock *)
             ((uint)*(ushort *)((int)&param_1[1].field_0x10 + 6) * 0x20 +
             *(int *)&GhidraSub(&(param_1), 0x8, 8));
    local_14 = pSVar7;
    if (pSVar6 < pSVar7) {
      do {
        if (*(uint *)((int)&self->field_0x30 + 4) < **(uint **)(pSVar6->pad_0x0 + 4)) {
          pSVar3 = *(SHandle **)(pSVar6->pad_0x0 + 0xc);
          Unpack(*(CEffect **)(pSVar3->pad_0x10 + 8),pSVar3,*(int **)pSVar6->pad_0x0,
                        (uint)*(ushort *)&pSVar6->field_0x10,
                        *(_D3DXSHADER_CONSTANTTABLE **)&pSVar3[1].field_0x8,
                        *(_D3DXSHADER_CONSTANTINFO **)(*(int *)pSVar3[1].pad_0x0 + 8),
                        (ulong *)&local_14,
                        *(ulong *)(*(int *)(*(int *)&self->field_0xd0 +
                                           (int)*(CEffect **)(pSVar3->pad_0x10 + 8) * 4) + 0x50));
        }
        pSVar6 = (SBlock *)&pSVar6->field_0x20;
      } while (pSVar6 < pSVar7);
      piVar11 = *(int **)&self->field_0x8;
      iVar9 = *(int *)(param_1[1].pad_0x0 + 4) + *(int *)GhidraSub(&(param_1), 0x0, 8);
      if (local_10 == 0) {
        pCVar10 = *(CNodeVariable **)(*piVar11 + 0x1bc);
      }
      else {
        pCVar10 = *(CNodeVariable **)(*piVar11 + 0x180);
      }
      uVar5 = (uint)*(ushort *)&param_1[1].field_0x18;
      uVar12 = 0;
      D3DXShader_CNodeVariable_Print(pCVar10);
      uVar12 = ((code)pCVar10)(piVar11,uVar12,iVar9,uVar5);
      pSVar4 = extraout_ECX_05;
      self = local_c;
      if (-1 < *(int *)&local_c->field_0x28) {
        *(undefined4 *)&local_c->field_0x28 = uVar12;
      }
    }
    pSVar7 = (SBlock *)
             ((uint)*(ushort *)((int)&param_1[1].field_0x18 + 4) * 0x20 +
             *(int *)&GhidraSub(&(param_1), 0x8, 8));
    local_14 = pSVar7;
    if (pSVar6 < pSVar7) {
      do {
        if (*(uint *)((int)&self->field_0x30 + 4) < **(uint **)(pSVar6->pad_0x0 + 4)) {
          pSVar3 = *(SHandle **)(pSVar6->pad_0x0 + 0xc);
          Unpack(*(CEffect **)(pSVar3->pad_0x10 + 8),pSVar3,*(int **)pSVar6->pad_0x0,
                        (uint)*(ushort *)&pSVar6->field_0x10,
                        *(_D3DXSHADER_CONSTANTTABLE **)&pSVar3[1].field_0x8,
                        *(_D3DXSHADER_CONSTANTINFO **)(*(int *)pSVar3[1].pad_0x0 + 8),
                        (ulong *)&local_14,
                        *(ulong *)(*(int *)(*(int *)&self->field_0xd0 +
                                           (int)*(CEffect **)(pSVar3->pad_0x10 + 8) * 4) + 0x50));
        }
        pSVar6 = (SBlock *)&pSVar6->field_0x20;
      } while (pSVar6 < pSVar7);
      piVar11 = *(int **)&self->field_0x8;
      iVar9 = *(int *)&param_1[1].field_0x8 + *(int *)GhidraSub(&(param_1), 0x0, 8);
      if (local_10 == 0) {
        pCVar10 = *(CNodeVariable **)(*piVar11 + 0x1c4);
      }
      else {
        pCVar10 = *(CNodeVariable **)(*piVar11 + 0x188);
      }
      uVar5 = (uint)*(ushort *)((int)&param_1[1].field_0x18 + 6);
      uVar12 = 0;
      D3DXShader_CNodeVariable_Print(pCVar10);
      uVar12 = ((code)pCVar10)(piVar11,uVar12,iVar9,uVar5);
      pSVar4 = extraout_ECX_06;
      self = local_c;
      if (-1 < *(int *)&local_c->field_0x28) {
        *(undefined4 *)&local_c->field_0x28 = uVar12;
      }
    }
    pSVar7 = (SBlock *)
             ((uint)*(ushort *)((int)&param_1[1].field_0x20 + 2) * 0x20 +
             *(int *)&GhidraSub(&(param_1), 0x8, 8));
    if (pSVar6 < pSVar7) {
      ApplySamplerAssignments(self,pSVar4,(STinyAssignment *)pSVar6,(STinyAssignment *)pSVar7);
    }
  }
  return;
}

// ==========================================================================
// ApplyBlock
// Address: 10167de2   Size: 266 bytes
// Mangled: ?ApplyBlock@CEffect@D3DXEffects@@AAEXPAUSBlock@2@G@Z
// ==========================================================================
/* private: void __thiscall D3DXEffects_CEffect_ApplyBlock(struct SBlock *,unsigned
   short) */

void __thiscall D3DXEffects_CEffect_ApplyBlock(CEffect *self,SBlock *param_1,ushort param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  STinyAssignment *pSVar3;
  ushort uVar4;
  STinyAssignment *pSVar5;
  
  if ((*(byte *)((int)&self->field_0x130 + 4) & 8) != 0) {
    ResizeShaderStateBlocks_0(self,(uint)(*(short *)&GhidraSub(&(param_1), 0x20, 8) != -1),
               (ushort *)((int)&GhidraSub(&(param_1), 0x20, 8) + 4));
    ResizeShaderStateBlocks_1(self,(uint)(*(short *)((int)&GhidraSub(&(param_1), 0x20, 8) + 2) != -1),
               (ushort *)(GhidraSub(&(param_1), 0x28, 8) + 4));
  }
  if ((*(byte *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4) & 0x10) != 0) {
    if (*(short *)&GhidraSub(&(param_1), 0x20, 8) == -1) {
      CopyDeferredDependencyInfo_1(self,param_1);
    }
    else {
      CopyDeferredDependencyInfo_1(self,param_1);
    }
    puVar1 = (uint *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4);
    *puVar1 = *puVar1 | 1;
  }
  uVar2 = *(undefined4 *)((int)&self->field_0x30 + 4);
  *(undefined4 *)((int)&self->field_0x30 + 4) = *(undefined4 *)&GhidraSub(&(param_1), 0x10, 8);
  *(undefined4 *)&GhidraSub(&(param_1), 0x10, 8) = **(undefined4 **)&self->field_0x60;
  if (*(int *)&self->field_0x58 == 4) {
    if ((*(byte *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4) & 2) == 0) {
      pSVar3 = *(STinyAssignment **)&GhidraSub(&(param_1), 0x8, 8);
      pSVar5 = (STinyAssignment *)((uint)*(ushort *)(GhidraSub(&(param_1), 0x28, 8) + 0x16) * 0x20 + (int)pSVar3)
      ;
      for (; pSVar3 != pSVar5; pSVar3 = (STinyAssignment *)(pSVar3[1].pad_0x0 + 8)) {
        ApplyAssignment(self,param_1,pSVar3,param_2);
      }
    }
    else {
      ApplyShaderBlock(self,param_1);
    }
  }
  else {
    uVar4 = 0;
    if (*(short *)(GhidraSub(&(param_1), 0x28, 8) + 0x16) != 0) {
      do {
        ApplyAssignment(self,param_1,
                        (STinyAssignment *)((uint)uVar4 * 0x20 + *(int *)&GhidraSub(&(param_1), 0x8, 8)),
                        param_2);
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(ushort *)(GhidraSub(&(param_1), 0x28, 8) + 0x16));
    }
    if (*(int *)&self->field_0x58 == 1) {
      *(undefined4 *)&self->field_0x28 = 0;
    }
  }
  *(undefined4 *)((int)&self->field_0x30 + 4) = uVar2;
  return;
}

// ==========================================================================
// ApplyAssignment
// Address: 10167ef2   Size: 4400 bytes
// Mangled: ?ApplyAssignment@CEffect@D3DXEffects@@AAEXPAUSBlock@2@PAUSTinyAssignment@2@G@Z
// ==========================================================================
/* private: void __thiscall D3DXEffects_CEffect_ApplyAssignment(struct SBlock
   *,struct STinyAssignment *,unsigned short) */

void __thiscall
D3DXEffects_CEffect_ApplyAssignment
          (CEffect *self,SBlock *param_1,STinyAssignment *param_2,ushort param_3)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ushort uVar4;
  float *pfVar5;
  int iVar6;
  uint uVar7;
  SAssignment *pSVar8;
  ushort *puVar9;
  ulong uVar10;
  STinyAssignment *pSVar11;
  SBlock *pSVar12;
  int iVar13;
  int *piVar14;
  CEffect *this_00;
  CEffect *extraout_ECX;
  CEffect *this_01;
  undefined4 *puVar15;
  ulong *puVar16;
  short sVar17;
  int *piVar18;
  uint uVar19;
  int *piVar20;
  CD3DXNEW *unaff_ESI;
  int iVar21;
  CNodeVariable *pCVar22;
  SAssignment *unaff_EDI;
  D3DXMATRIX *pDVar23;
  int iVar24;
  ulong uVar25;
  undefined4 uVar26;
  ulong *puVar27;
  float fVar28;
  undefined1 *puVar29;
  uint *puVar30;
  _D3DXSHADER_CONSTANTTABLE *local_1a0;
  int local_19c;
  uint local_194;
  SBlock *local_190;
  ulong local_18c;
  _D3DXSHADER_CONSTANTINFO *local_188;
  STinyAssignment *local_184;
  undefined1 local_180 [60];
  uint local_144;
  STinyAssignment local_50 [2];
  uint local_c;
  undefined1 auStack_8 [4];
  
  local_c = ___security_cookie ^ (uint)(auStack_8 + 4);
  local_190 = param_1;
  local_184 = param_2;
  if (param_3 == 0xffff) {
    param_3 = *(ushort *)((int)&GhidraSub(&(param_2), 0x10, 8) + 4);
  }
  uVar19 = *(uint *)&GhidraSub(&(param_2), 0x10, 8);
  if ((uVar19 & 0x80000) == 0) {
    pfVar5 = *(float **)GhidraSub(&(param_2), 0x0, 8);
    local_194 = *(uint *)(GhidraSub(&(param_2), 0x0, 8) + 8);
    if (*(uint **)(GhidraSub(&(param_2), 0x0, 8) + 4) == (uint *)0x0) {
      uVar7 = CheckArgumentTimers(unaff_EDI,(uint)unaff_ESI);
      uVar19 = *(uint *)&GhidraSub(&(param_2), 0x10, 8);
    }
    else {
      uVar7 = (uint)(*(uint *)((int)&self->field_0x30 + 4) < **(uint **)(GhidraSub(&(param_2), 0x0, 8) + 4));
    }
    pSVar12 = local_190;
    if (uVar7 != 0) {
      uVar7 = local_194 >> 0x18;
      if (uVar7 < 0xe) {
        if (uVar7 == 0xd) {
LAB_10167fb5:
          local_18c = 0xffffffff;
          local_1a0 = (_D3DXSHADER_CONSTANTTABLE *)0x0;
          local_188 = (_D3DXSHADER_CONSTANTINFO *)0x0;
          if (*(int *)((int)&GhidraSub(&(param_2), 0x10, 8) + 6) == 0) {
            this_01 = *(CEffect **)(GhidraSub(&(param_2), 0x0, 8) + 0xc);
            if (*(int *)&this_01->field_0x38 == 0) {
              local_1a0 = (_D3DXSHADER_CONSTANTTABLE *)0x0;
              uVar10 = 0xffffffff;
            }
            else {
              puVar1 = &this_01->field_0x30;
              local_1a0 = *(_D3DXSHADER_CONSTANTTABLE **)&this_01->field_0x38;
              this_01 = *(CEffect **)&this_01->field_0x18;
              local_188 = *(_D3DXSHADER_CONSTANTINFO **)(*(int *)puVar1 + 8);
              uVar10 = *(ulong *)(*(int *)(*(int *)&self->field_0xd0 + (int)this_01 * 4) + 0x50);
            }
            if (local_194 == 0xc000000) {
LAB_10168370:
              Unpack(this_01,*(SHandle **)(GhidraSub(&(param_2), 0x0, 8) + 0xc),pfVar5,
                              (uint)*(ushort *)&GhidraSub(&(param_2), 0x10, 8),local_1a0,local_188,&local_18c,
                              uVar10);
            }
            else {
LAB_101682f6:
              if (local_194 == 0xc010000) {
LAB_10168349:
                Unpack(this_01,*(SHandle **)(GhidraSub(&(param_2), 0x0, 8) + 0xc),(int *)pfVar5,
                              (uint)*(ushort *)&GhidraSub(&(param_2), 0x10, 8),local_1a0,local_188,&local_18c,
                              uVar10);
              }
              else {
                if (local_194 != 0xc020000) {
                  if (local_194 == 0xd000000) goto LAB_10168370;
                  if (local_194 == 0xd010000) goto LAB_10168349;
                  if (local_194 != 0xd020000) goto LAB_10168462;
                }
                Unpack(this_01,*(SHandle **)(GhidraSub(&(param_2), 0x0, 8) + 0xc),(int *)pfVar5,
                              (uint)*(ushort *)&GhidraSub(&(param_2), 0x10, 8),local_1a0,local_188,&local_18c,
                              uVar10);
              }
            }
          }
          else {
            pSVar8 = *(SAssignment **)(GhidraSub(&(param_2), 0x0, 8) + 0xc);
            if ((uVar19 & 0x40000) != 0) goto LAB_10167fe2;
            piVar14 = *(int **)((int)&pSVar8->field_0x30 + 4);
            pCVar22 = *(CNodeVariable **)(*piVar14 + 0xc);
            D3DXShader_CNodeVariable_Print(pCVar22);
            ((code)pCVar22)(piVar14);
            pSVar12 = local_190;
            EvaluateAssignment(self,local_190,*(SAssignment **)(GhidraSub(&(param_2), 0x0, 8) + 0xc),0);
            if ((local_194 != 0xc000000) && (local_194 != 0xd000000)) {
              PackD(this_00,pSVar12,*(SAssignment **)(GhidraSub(&(param_2), 0x0, 8) + 0xc));
              uVar10 = local_18c;
              this_01 = extraout_ECX;
              goto LAB_101682f6;
            }
            ConvertFXLOutput(this_00,pSVar12,(uchar *)pfVar5,
                             *(SAssignment **)(GhidraSub(&(param_2), 0x0, 8) + 0xc));
          }
        }
        else if (uVar7 == 3) {
          CastAssignment(self,local_190,*(SAssignment **)(GhidraSub(&(param_2), 0x0, 8) + 0xc),
                         (int)(uVar19 << 0xb) >> 0x1f);
          if ((*(int *)&self->field_0x58 == 4) && (param_3 == 0xffff)) {
            piVar14 = *(int **)(*(int *)&self->field_0xd8 +
                               (uint)*(ushort *)((int)&pSVar12->field_0x40 + 4) * 4);
            piVar18 = (int *)*piVar14;
            if (piVar18 != (int *)0x0) {
              local_18c = 0x6c;
              do {
                piVar20 = (int *)((uint)*(ushort *)(piVar18 + 3) * 0x6c + *(int *)&self->field_0x48)
                ;
                iVar21 = *(int *)(*piVar18 + 0xc);
                if ((*(byte *)(piVar20 + 3) & 1) != 0) {
                  puVar9 = (ushort *)(*(int *)(iVar21 + 0x44) + *piVar20);
                  uVar19 = (uint)puVar9[1];
                  local_188 = (_D3DXSHADER_CONSTANTINFO *)(uint)*puVar9;
                  local_184 = (STinyAssignment *)
                              (((int)pSVar12 - *(int *)&self->field_0x48) / (int)local_18c & 0xffff)
                  ;
                  if (((int)((int)local_188 + (uVar19 - 1)) <= (int)local_184) &&
                     ((int)local_184 <
                      (int)((int)local_188 + uVar19 + (*(ushort *)(iVar21 + 0x52) - 1)))) {
                    piVar18 = *(int **)&self->field_0x8;
                    pCVar22 = *(CNodeVariable **)(*piVar18 + 0x114);
                    fVar28 = *pfVar5;
                    uVar7 = local_194 & 0xffffff;
                    iVar21 = (int)local_184 +
                             (((uint)*(ushort *)(iVar21 + 0x50) - (int)local_188) - uVar19) + 1;
                    D3DXShader_CNodeVariable_Print(pCVar22);
                    iVar21 = ((code)pCVar22)(piVar18,iVar21,uVar7,fVar28);
                    if (iVar21 < 0) goto LAB_10168241;
                    pSVar12 = local_190;
                  }
                }
                piVar14 = piVar14 + 1;
                piVar18 = (int *)*piVar14;
              } while (piVar18 != (int *)0x0);
            }
            goto LAB_10169011;
          }
        }
        else if (uVar7 == 9) {
          if ((*(int *)&self->field_0x58 == 4) && (param_3 == 0xffff)) {
            local_1a0 = *(_D3DXSHADER_CONSTANTTABLE **)
                         (*(int *)&self->field_0xd8 +
                         (uint)*(ushort *)((int)&local_190->field_0x40 + 4) * 4);
            piVar14 = *(int **)local_1a0;
            while (piVar14 != (int *)0x0) {
              piVar18 = (int *)((uint)*(ushort *)(piVar14 + 3) * 0x6c + *(int *)&self->field_0x48);
              local_18c = *(ulong *)(*piVar14 + 0xc);
              if ((*(byte *)(piVar18 + 3) & 1) != 0) {
                puVar9 = (ushort *)(*(int *)(local_18c + 0x44) + *piVar18);
                uVar19 = (uint)puVar9[1];
                local_188 = (_D3DXSHADER_CONSTANTINFO *)(uint)*puVar9;
                local_194 = ((int)pSVar12 - *(int *)&self->field_0x48) / 0x6c & 0xffff;
                if (((int)((int)local_188 + (uVar19 - 1)) <= (int)local_194) &&
                   ((int)local_194 <
                    (int)((int)local_188 + uVar19 + (*(ushort *)(local_18c + 0x52) - 1)))) {
                  piVar14 = *(int **)&self->field_0x8;
                  pCVar22 = *(CNodeVariable **)(*piVar14 + 0x104);
                  uVar26 = *(undefined4 *)(*(int *)(local_184[1].pad_0x0 + 2) + 4);
                  iVar21 = (((uint)*(ushort *)(local_18c + 0x50) - (int)local_188) - uVar19) +
                           local_194 + 1;
                  D3DXShader_CNodeVariable_Print(pCVar22);
                  iVar21 = ((code)pCVar22)(piVar14,iVar21,uVar26);
                  if (iVar21 < 0) goto LAB_10168241;
                  pSVar12 = local_190;
                }
              }
              local_1a0 = (_D3DXSHADER_CONSTANTTABLE *)((int)local_1a0 + 4);
              piVar14 = *(int **)local_1a0;
            }
            goto LAB_10169011;
          }
        }
        else {
          if ((uVar7 != 10) && (uVar7 != 0xb)) {
            if (uVar7 != 0xc) goto LAB_101683ab;
            goto LAB_10167fb5;
          }
          puVar30 = (uint *)((int)&local_190->field_0x8 + 4);
          *puVar30 = *puVar30 | 1;
        }
      }
      else if ((uVar7 == 0xe) || (uVar7 == 0xf)) {
        pSVar8 = *(SAssignment **)(GhidraSub(&(param_2), 0x0, 8) + 0xc);
        if (*(int *)((int)&GhidraSub(&(param_2), 0x10, 8) + 6) == 0) {
LAB_10167fe2:
          puVar30 = (uint *)((int)&pSVar8->field_0x28 + 4);
          *puVar30 = *puVar30 | 0x200;
          *(uint *)&GhidraSub(&(param_2), 0x10, 8) = *(uint *)&GhidraSub(&(param_2), 0x10, 8) | 0x80000;
        }
        else {
          EvaluateAssignment(self,local_190,pSVar8,0);
          piVar14 = *(int **)(*(int *)(GhidraSub(&(param_2), 0x0, 8) + 0xc) + 0x34);
          pCVar22 = *(CNodeVariable **)(*piVar14 + 0xc);
          D3DXShader_CNodeVariable_Print(pCVar22);
          iVar21 = ((code)pCVar22)(piVar14);
          uVar19 = (uint)(*(double *)(*(int *)(iVar21 + 0xc) + *(int *)local_190->pad_0x0) + 0.001);
          sVar17 = (short)uVar19;
          if (*(short *)((int)pfVar5 + 2) == sVar17) {
            if ((*(byte *)((int)&self->field_0x130 + 4) & 4) != 0) goto LAB_10169011;
          }
          else {
            if (*(uint *)(*(int *)(*(int *)(GhidraSub(&(param_2), 0x0, 8) + 0xc) + 4) + 0x10) <=
                (uVar19 & 0xffff)) {
              if (-1 < *(int *)&self->field_0x28) {
                *(undefined4 *)&self->field_0x28 = 0x80004005;
              }
              goto LAB_10169011;
            }
            *(short *)((int)pfVar5 + 2) = sVar17;
          }
        }
      }
      else if ((uVar7 == 0x10) || (uVar7 == 0x11)) {
        EvaluatePreShader(self,local_190,*(SAssignment **)(GhidraSub(&(param_2), 0x0, 8) + 0xc));
      }
      else {
LAB_101683ab:
        CastAssignment(self,local_190,*(SAssignment **)(GhidraSub(&(param_2), 0x0, 8) + 0xc),
                       (int)(uVar19 << 0xb) >> 0x1f);
      }
    }
  }
LAB_10168462:
  pSVar11 = local_184;
  local_188 = *(_D3DXSHADER_CONSTANTINFO **)(GhidraSub(&(param_2), 0x0, 8) + 8);
  iVar21 = 0;
  pDVar23 = *(D3DXMATRIX **)GhidraSub(&(param_2), 0x0, 8);
  local_19c = 0;
  switch((uint)local_188 >> 0x18) {
  case 1:
    piVar14 = *(int **)&self->field_0x8;
    uVar19 = (uint)local_188 & 0xffffff;
    pSVar11 = *(STinyAssignment **)pDVar23;
    pCVar22 = *(CNodeVariable **)(*piVar14 + 0xe4);
    goto LAB_1016849f;
  case 2:
    piVar14 = *(int **)&self->field_0x8;
    pCVar22 = *(CNodeVariable **)(*piVar14 + 0x10c);
    goto LAB_101684bc;
  case 3:
    piVar14 = *(int **)&self->field_0x8;
    pCVar22 = *(CNodeVariable **)(*piVar14 + 0x114);
LAB_101684bc:
    uVar19 = *(uint *)pDVar23;
    pDVar23 = (D3DXMATRIX *)((uint)local_188 & 0xffffff);
LAB_101684c5:
    uVar7 = (uint)param_3;
LAB_101684cc:
    D3DXShader_CNodeVariable_Print(pCVar22);
    iVar21 = ((code)pCVar22)(piVar14,uVar7,pDVar23,uVar19);
    goto LAB_101684aa;
  case 4:
    piVar14 = *(int **)&self->field_0x8;
    puVar15 = *(undefined4 **)pDVar23;
    pCVar22 = *(CNodeVariable **)(*piVar14 + 0x13c);
    goto LAB_101684fb;
  case 5:
    piVar14 = *(int **)&self->field_0x8;
    puVar15 = *(undefined4 **)pDVar23;
    pCVar22 = *(CNodeVariable **)(*piVar14 + 0x164);
    goto LAB_101684fb;
  case 6:
    _D3DXMatrixTranspose_8((D3DXMATRIX *)local_50,pDVar23);
    if (local_188 == (_D3DXSHADER_CONSTANTINFO *)0x6000000) {
      piVar14 = *(int **)&self->field_0x8;
      pCVar22 = *(CNodeVariable **)(*piVar14 + 0xb0);
      pSVar11 = local_50;
      uVar19 = 3;
    }
    else if (local_188 == (_D3DXSHADER_CONSTANTINFO *)0x6000001) {
      piVar14 = *(int **)&self->field_0x8;
      pCVar22 = *(CNodeVariable **)(*piVar14 + 0xb0);
      pSVar11 = local_50;
      uVar19 = 2;
    }
    else if (local_188 == (_D3DXSHADER_CONSTANTINFO *)0x6000002) {
      piVar14 = *(int **)&self->field_0x8;
      pCVar22 = *(CNodeVariable **)(*piVar14 + 0xb0);
      pSVar11 = local_50;
      uVar19 = param_3 + 0x100;
    }
    else {
      if (local_188 != (_D3DXSHADER_CONSTANTINFO *)0x6000003) break;
      piVar14 = *(int **)&self->field_0x8;
      pCVar22 = *(CNodeVariable **)(*piVar14 + 0xb0);
      pSVar11 = local_50;
      uVar19 = param_3 + 0x10;
    }
    goto LAB_1016849f;
  case 7:
    puVar15 = (undefined4 *)
              ((uint)*(ushort *)((int)&self->field_0x58 + 6) * 0xc4 +
              *(int *)((int)&self->field_0xc0 + 4) + 0x4c);
    if (local_188 == (_D3DXSHADER_CONSTANTINFO *)0x7000000) {
      uVar26 = *(undefined4 *)(pDVar23 + 4);
      uVar2 = *(undefined4 *)(pDVar23 + 8);
      uVar3 = *(undefined4 *)(pDVar23 + 0xc);
      *puVar15 = *(undefined4 *)pDVar23;
      puVar15[1] = uVar26;
      puVar15[2] = uVar2;
      puVar15[3] = uVar3;
    }
    else if (local_188 == (_D3DXSHADER_CONSTANTINFO *)0x7000001) {
      uVar26 = *(undefined4 *)(pDVar23 + 4);
      uVar2 = *(undefined4 *)(pDVar23 + 8);
      uVar3 = *(undefined4 *)(pDVar23 + 0xc);
      puVar15[4] = *(undefined4 *)pDVar23;
      puVar15[5] = uVar26;
      puVar15[6] = uVar2;
      puVar15[7] = uVar3;
    }
    else if (local_188 == (_D3DXSHADER_CONSTANTINFO *)0x7000002) {
      uVar26 = *(undefined4 *)(pDVar23 + 4);
      uVar2 = *(undefined4 *)(pDVar23 + 8);
      uVar3 = *(undefined4 *)(pDVar23 + 0xc);
      puVar15[8] = *(undefined4 *)pDVar23;
      puVar15[9] = uVar26;
      puVar15[10] = uVar2;
      puVar15[0xb] = uVar3;
    }
    else if (local_188 == (_D3DXSHADER_CONSTANTINFO *)0x7000003) {
      uVar26 = *(undefined4 *)(pDVar23 + 4);
      uVar2 = *(undefined4 *)(pDVar23 + 8);
      uVar3 = *(undefined4 *)(pDVar23 + 0xc);
      puVar15[0xc] = *(undefined4 *)pDVar23;
      puVar15[0xd] = uVar26;
      puVar15[0xe] = uVar2;
      puVar15[0xf] = uVar3;
    }
    else if (local_188 == (_D3DXSHADER_CONSTANTINFO *)0x7000004) {
      puVar15[0x10] = *(undefined4 *)pDVar23;
    }
    if (((*(uint *)&local_184->field_0x10 & 0x10000) != 0) ||
       ((*(byte *)((int)&self->field_0x130 + 4) & 4) != 0)) {
      piVar14 = *(int **)&self->field_0x8;
      pCVar22 = *(CNodeVariable **)(*piVar14 + 0xc4);
      goto LAB_101684fb;
    }
    break;
  case 8:
    if (local_188 == (_D3DXSHADER_CONSTANTINFO *)0x800000d) {
      piVar14 = *(int **)&self->field_0x8;
      pSVar11 = *(STinyAssignment **)pDVar23;
      pCVar22 = *(CNodeVariable **)(*piVar14 + 0xd4);
    }
    else {
      pSVar11 = (STinyAssignment *)
                ((uint)*(ushort *)(*(int *)(local_184->pad_0x0 + 0xc) + 0x48) * 0x68 +
                *(int *)((uint)*(ushort *)((int)&self->field_0x58 + 6) * 0xc4 + 0x48 +
                        *(int *)((int)&self->field_0xc0 + 4)));
      switch ((intptr_t)(local_188)) {
      case 0x8000000:
        *(undefined4 *)pSVar11->pad_0x0 = *(undefined4 *)pDVar23;
        break;
      case 0x8000001:
        uVar26 = *(undefined4 *)(pDVar23 + 4);
        uVar2 = *(undefined4 *)(pDVar23 + 8);
        uVar3 = *(undefined4 *)(pDVar23 + 0xc);
        *(undefined4 *)(pSVar11->pad_0x0 + 4) = *(undefined4 *)pDVar23;
        *(undefined4 *)(pSVar11->pad_0x0 + 8) = uVar26;
        *(undefined4 *)(pSVar11->pad_0x0 + 0xc) = uVar2;
        *(undefined4 *)&pSVar11->field_0x10 = uVar3;
        break;
      case 0x8000002:
        uVar26 = *(undefined4 *)(pDVar23 + 4);
        uVar2 = *(undefined4 *)(pDVar23 + 8);
        uVar3 = *(undefined4 *)(pDVar23 + 0xc);
        *(undefined4 *)((int)&pSVar11->field_0x10 + 4) = *(undefined4 *)pDVar23;
        *(undefined4 *)pSVar11[1].pad_0x0 = uVar26;
        *(undefined4 *)(pSVar11[1].pad_0x0 + 4) = uVar2;
        *(undefined4 *)(pSVar11[1].pad_0x0 + 8) = uVar3;
        break;
      case 0x8000003:
        uVar26 = *(undefined4 *)(pDVar23 + 4);
        uVar2 = *(undefined4 *)(pDVar23 + 8);
        uVar3 = *(undefined4 *)(pDVar23 + 0xc);
        *(undefined4 *)(pSVar11[1].pad_0x0 + 0xc) = *(undefined4 *)pDVar23;
        *(undefined4 *)&pSVar11[1].field_0x10 = uVar26;
        *(undefined4 *)((int)&pSVar11[1].field_0x10 + 4) = uVar2;
        *(undefined4 *)pSVar11[2].pad_0x0 = uVar3;
        break;
      case 0x8000004:
        uVar26 = *(undefined4 *)(pDVar23 + 4);
        uVar2 = *(undefined4 *)(pDVar23 + 8);
        *(undefined4 *)(pSVar11[2].pad_0x0 + 4) = *(undefined4 *)pDVar23;
        *(undefined4 *)(pSVar11[2].pad_0x0 + 8) = uVar26;
        *(undefined4 *)(pSVar11[2].pad_0x0 + 0xc) = uVar2;
        break;
      case 0x8000005:
        uVar26 = *(undefined4 *)(pDVar23 + 4);
        uVar2 = *(undefined4 *)(pDVar23 + 8);
        *(undefined4 *)&pSVar11[2].field_0x10 = *(undefined4 *)pDVar23;
        *(undefined4 *)((int)&pSVar11[2].field_0x10 + 4) = uVar26;
        *(undefined4 *)pSVar11[3].pad_0x0 = uVar2;
        break;
      case 0x8000006:
        *(undefined4 *)(pSVar11[3].pad_0x0 + 4) = *(undefined4 *)pDVar23;
        break;
      case 0x8000007:
        *(undefined4 *)(pSVar11[3].pad_0x0 + 8) = *(undefined4 *)pDVar23;
        break;
      case 0x8000008:
        *(undefined4 *)(pSVar11[3].pad_0x0 + 0xc) = *(undefined4 *)pDVar23;
        break;
      case 0x8000009:
        *(undefined4 *)&pSVar11[3].field_0x10 = *(undefined4 *)pDVar23;
        break;
      case 0x800000a:
        *(undefined4 *)((int)&pSVar11[3].field_0x10 + 4) = *(undefined4 *)pDVar23;
        break;
      case 0x800000b:
        *(undefined4 *)pSVar11[4].pad_0x0 = *(undefined4 *)pDVar23;
        break;
      case 0x800000c:
        *(undefined4 *)(pSVar11[4].pad_0x0 + 4) = *(undefined4 *)pDVar23;
      }
      if (((*(uint *)&local_184->field_0x10 & 0x10000) == 0) &&
         ((*(byte *)((int)&self->field_0x130 + 4) & 4) == 0)) {
        iVar21 = local_19c;
        local_184 = pSVar11;
        break;
      }
      piVar14 = *(int **)&self->field_0x8;
      pCVar22 = *(CNodeVariable **)(*piVar14 + 0xcc);
      local_184 = pSVar11;
    }
    goto LAB_10168876;
  case 9:
    if (*(int *)&self->field_0x58 == 2) {
      piVar14 = *(int **)((int)&self->field_0x8 + 4);
      pCVar22 = *(CNodeVariable **)(*piVar14 + 0x1c);
      puVar29 = local_180;
      D3DXShader_CNodeVariable_Print(pCVar22);
      iVar21 = ((code)pCVar22)(piVar14,puVar29);
      if (iVar21 < 0) break;
      iVar21 = **(int **)(*(int *)(local_184->pad_0x0 + 0xc) + 4);
      if (iVar21 == 8) {
        local_144 = local_144 & 0x2000;
      }
      else {
        if (iVar21 != 9) goto LAB_101688ec;
        local_144 = local_144 & 0x800;
      }
      if (local_144 == 0) goto LAB_101688d0;
    }
LAB_101688ec:
    piVar14 = *(int **)&self->field_0x8;
    pCVar22 = *(CNodeVariable **)(*piVar14 + 0x104);
    pSVar11 = *(STinyAssignment **)(*(int *)(local_184[1].pad_0x0 + 2) + 4);
LAB_10168876:
    uVar19 = (uint)param_3;
LAB_1016849f:
    D3DXShader_CNodeVariable_Print(pCVar22);
    iVar21 = ((code)pCVar22)(piVar14,uVar19,pSVar11);
LAB_101684aa:
    break;
  case 10:
    if (*(int *)&self->field_0x58 == 2) {
      iVar21 = *(int *)(local_184[1].pad_0x0 + 2);
      local_188 = (_D3DXSHADER_CONSTANTINFO *)0x0;
      if ((*(byte *)(iVar21 + 0x14) & 1) == 0) goto LAB_101688d0;
      piVar14 = *(int **)(iVar21 + 4);
      if (piVar14 != (int *)0x0) {
        if ((*(uint *)((int)&self->field_0x20 + 4) & 0x800) != 0) {
          local_194 = 0;
          pCVar22 = *(CNodeVariable **)(*piVar14 + 0x10);
          puVar30 = &local_194;
          uVar26 = 0;
          piVar18 = piVar14;
          D3DXShader_CNodeVariable_Print(pCVar22);
          iVar21 = ((code)pCVar22)(piVar18,uVar26,puVar30);
          if (-1 < iVar21) {
            puVar16 = operator_new((uint)unaff_EDI,unaff_ESI);
            local_188 = (_D3DXSHADER_CONSTANTINFO *)puVar16;
            if (puVar16 != (ulong *)0x0) {
              puVar30 = &local_194;
              iVar21 = *piVar14;
              D3DXShader_CNodeVariable_Print(*(CNodeVariable **)(iVar21 + 0x10));
              (**(code **)(iVar21 + 0x10))(piVar14,puVar16,puVar30);
              goto LAB_101689c8;
            }
            iVar21 = -0x7ff8fff2;
          }
          break;
        }
        piVar14 = *(int **)(iVar21 + 8);
        pCVar22 = *(CNodeVariable **)(*piVar14 + 0xc);
        D3DXShader_CNodeVariable_Print(pCVar22);
        local_188 = (_D3DXSHADER_CONSTANTINFO *)((code)pCVar22)(piVar14);
      }
LAB_101689c8:
      iVar21 = ApplyCompatibleDecl(self,(ulong *)local_188);
      if ((*(uint *)((int)&self->field_0x20 + 4) & 0x800) != 0) {
        operator_delete__(local_188);
      }
      if (iVar21 < 0) break;
    }
    piVar14 = *(int **)&self->field_0x8;
    pCVar22 = *(CNodeVariable **)(*piVar14 + 0x170);
LAB_101689fa:
    puVar15 = *(undefined4 **)(*(int *)(pSVar11[1].pad_0x0 + 2) + 4);
LAB_101684fb:
    D3DXShader_CNodeVariable_Print(pCVar22);
    iVar21 = ((code)pCVar22)(piVar14,puVar15);
    goto LAB_101684aa;
  case 0xb:
    if ((*(int *)&self->field_0x58 != 2) ||
       ((*(byte *)(*(int *)(local_184[1].pad_0x0 + 2) + 0x14) & 1) != 0)) {
      piVar14 = *(int **)&self->field_0x8;
      pCVar22 = *(CNodeVariable **)(*piVar14 + 0x1ac);
      goto LAB_101689fa;
    }
LAB_101688d0:
    iVar21 = -0x7fffbffb;
    break;
  case 0xc:
    iVar13 = *(int *)((int)&self->field_0x130 + 4) << 0x1d;
    local_194 = iVar13 >> 0x1f;
    if (-1 < iVar13) {
      if ((*(uint *)&local_184->field_0x10 & 0x10000) == 0) break;
    }
    if (local_188 == (_D3DXSHADER_CONSTANTINFO *)0xc000000) {
      if (((local_190->pad_0x28[0xc] != '\0') && (-1 < iVar13)) &&
         ((*(uint *)&local_184->field_0x10 & 0x10000) != 0)) {
        piVar14 = *(int **)&self->field_0x8;
        pCVar22 = *(CNodeVariable **)(*piVar14 + 0x178);
        uVar19 = (uint)*(ushort *)((int)&local_190->field_0x20 + 4);
        goto LAB_10168b2e;
      }
      piVar14 = *(int **)&self->field_0x8;
      pCVar22 = *(CNodeVariable **)(*piVar14 + 0x178);
    }
    else if (local_188 == (_D3DXSHADER_CONSTANTINFO *)0xc010000) {
      if (((local_190->pad_0x28[0xd] != '\0') && (-1 < iVar13)) &&
         ((*(uint *)&local_184->field_0x10 & 0x10000) != 0)) {
        piVar14 = *(int **)&self->field_0x8;
        pCVar22 = *(CNodeVariable **)(*piVar14 + 0x188);
        uVar4 = *(ushort *)((int)&local_190->field_0x20 + 6);
LAB_10168ae9:
        uVar19 = (uint)uVar4;
        iVar21 = (uint)*(ushort *)((int)&local_184->field_0x10 + 4) << 2;
        goto LAB_10168b36;
      }
      piVar14 = *(int **)&self->field_0x8;
      pCVar22 = *(CNodeVariable **)(*piVar14 + 0x188);
    }
    else {
      if (local_188 != (_D3DXSHADER_CONSTANTINFO *)0xc020000) break;
      if (((local_190->pad_0x28[0xe] != '\0') && (-1 < iVar13)) &&
         ((*(uint *)&local_184->field_0x10 & 0x10000) != 0)) {
        piVar14 = *(int **)&self->field_0x8;
        pCVar22 = *(CNodeVariable **)(*piVar14 + 0x180);
        uVar19 = (uint)*(ushort *)local_190->pad_0x28;
        goto LAB_10168b2e;
      }
      piVar14 = *(int **)&self->field_0x8;
      pCVar22 = *(CNodeVariable **)(*piVar14 + 0x180);
    }
LAB_10168b4b:
    uVar19 = (uint)*(ushort *)&local_184->field_0x10;
    goto LAB_101684c5;
  case 0xd:
    iVar13 = *(int *)((int)&self->field_0x130 + 4) << 0x1d;
    local_194 = iVar13 >> 0x1f;
    if (-1 < iVar13) {
      if ((*(uint *)&local_184->field_0x10 & 0x10000) == 0) break;
    }
    if (local_188 != (_D3DXSHADER_CONSTANTINFO *)0xd000000) {
      if (local_188 == (_D3DXSHADER_CONSTANTINFO *)0xd010000) {
        if (((local_190->pad_0x28[0x11] != '\0') && (-1 < iVar13)) &&
           ((*(uint *)&local_184->field_0x10 & 0x10000) != 0)) {
          piVar14 = *(int **)&self->field_0x8;
          pCVar22 = *(CNodeVariable **)(*piVar14 + 0x1c4);
          uVar4 = *(ushort *)(local_190->pad_0x28 + 6);
          goto LAB_10168ae9;
        }
        piVar14 = *(int **)&self->field_0x8;
        pCVar22 = *(CNodeVariable **)(*piVar14 + 0x1c4);
      }
      else {
        if (local_188 != (_D3DXSHADER_CONSTANTINFO *)0xd020000) break;
        if (((local_190->pad_0x28[0x12] != '\0') && (-1 < iVar13)) &&
           ((*(uint *)&local_184->field_0x10 & 0x10000) != 0)) {
          piVar14 = *(int **)&self->field_0x8;
          pCVar22 = *(CNodeVariable **)(*piVar14 + 0x1bc);
          uVar19 = (uint)*(ushort *)(local_190->pad_0x28 + 8);
          goto LAB_10168b2e;
        }
        piVar14 = *(int **)&self->field_0x8;
        pCVar22 = *(CNodeVariable **)(*piVar14 + 0x1bc);
      }
      goto LAB_10168b4b;
    }
    if (((local_190->pad_0x28[0x10] == '\0') || (iVar13 < 0)) ||
       ((*(uint *)&local_184->field_0x10 & 0x10000) == 0)) {
      piVar14 = *(int **)&self->field_0x8;
      pCVar22 = *(CNodeVariable **)(*piVar14 + 0x1b4);
      goto LAB_10168b4b;
    }
    piVar14 = *(int **)&self->field_0x8;
    pCVar22 = *(CNodeVariable **)(*piVar14 + 0x1b4);
    uVar19 = (uint)*(ushort *)(local_190->pad_0x28 + 4);
LAB_10168b2e:
    iVar21 = (uint)*(ushort *)((int)&local_184->field_0x10 + 4) << 4;
LAB_10168b36:
    pDVar23 = pDVar23 + -iVar21;
    uVar7 = 0;
    goto LAB_101684cc;
  case 0xe:
    if (*(ushort *)pDVar23 != 0) {
      iVar24 = (uint)*(ushort *)(pDVar23 + 2) + (*(ushort *)pDVar23 - 1);
      pSVar12 = (SBlock *)(*(int *)&self->field_0x48 + iVar24 * 0x6c);
      iVar13 = *(int *)(local_184[1].pad_0x0 + 2);
      if (iVar24 != iVar13) {
        if (iVar13 != -1) {
          puVar30 = (uint *)(iVar13 * 0x6c + *(int *)&self->field_0x48 + 0xc);
          *puVar30 = *puVar30 & 0xfffffffe;
        }
        *(int *)(local_184[1].pad_0x0 + 2) = iVar24;
        puVar30 = (uint *)((int)&pSVar12->field_0x8 + 4);
        *puVar30 = *puVar30 | 1;
        if ((*(byte *)(*(int *)&self->field_0x48 + 0xc + iVar24 * 0x6c) & 4) == 0) {
          *(SBlock **)(*(int *)&self->field_0x60 + 0xc) = pSVar12;
        }
        else {
          *(SBlock **)(*(int *)&self->field_0x60 + 8) = pSVar12;
        }
      }
      param_3 = 0xffff;
LAB_10168cd4:
      ApplyBlock(self,pSVar12,param_3);
    }
    break;
  case 0xf:
    if (*(short *)pDVar23 != 0) {
      if (*(int *)&self->field_0x58 != 4) {
        pSVar12 = (SBlock *)
                  ((uint)(ushort)(*(short *)(pDVar23 + 2) + *(short *)pDVar23 + -1) * 0x6c +
                  *(int *)&self->field_0x48);
        goto LAB_10168cd4;
      }
      ApplySamplerAssignments
                (self,local_190,local_184,(STinyAssignment *)(local_184[1].pad_0x0 + 8));
    }
    break;
  case 0x10:
    piVar14 = *(int **)((int)&local_184->field_0x10 + 6);
    pCVar22 = *(CNodeVariable **)(*piVar14 + 0xc);
    D3DXShader_CNodeVariable_Print(pCVar22);
    iVar13 = ((code)pCVar22)(piVar14);
    if (*(int *)(iVar13 + 0x4c) != 0) {
      puVar16 = (ulong *)(*(int *)(iVar13 + 0x5c) + iVar13);
      local_188 = (_D3DXSHADER_CONSTANTINFO *)(*(int *)(iVar13 + 0x28) + *(int *)local_190->pad_0x0)
      ;
      local_18c = *puVar16;
      puVar16 = puVar16 + 1;
      if (local_18c != 0) {
        do {
          piVar14 = *(int **)&self->field_0x8;
          uVar10 = puVar16[1];
          pCVar22 = *(CNodeVariable **)(*piVar14 + 0x178);
          puVar27 = (ulong *)((int)local_188 + *puVar16 * 4 * 4);
          uVar25 = *puVar16;
          D3DXShader_CNodeVariable_Print(pCVar22);
          local_19c = ((code)pCVar22)(piVar14,uVar25,puVar27,uVar10);
          local_18c = local_18c - 1;
          puVar16 = puVar16 + 2;
        } while (local_18c != 0);
        local_18c = 0;
      }
    }
    if (*(int *)(iVar13 + 0x50) != 0) {
      local_188 = (_D3DXSHADER_CONSTANTINFO *)(*(int *)(iVar13 + 0x2c) + *(int *)local_190->pad_0x0)
      ;
      puVar16 = (ulong *)(*(int *)(iVar13 + 0x60) + iVar13);
      local_18c = *puVar16;
      puVar16 = puVar16 + 1;
      if (local_18c != 0) {
        do {
          piVar14 = *(int **)&self->field_0x8;
          uVar10 = *puVar16;
          uVar25 = puVar16[1];
          pCVar22 = *(CNodeVariable **)(*piVar14 + 0x188);
          puVar27 = (ulong *)((int)local_188 + uVar10 * 4);
          D3DXShader_CNodeVariable_Print(pCVar22);
          local_19c = ((code)pCVar22)(piVar14,uVar10,puVar27,uVar25);
          local_18c = local_18c - 1;
          puVar16 = puVar16 + 2;
        } while (local_18c != 0);
        local_18c = 0;
      }
    }
    iVar21 = local_19c;
    if (*(int *)(iVar13 + 0x54) != 0) {
      iVar24 = *(int *)(iVar13 + 0x30);
      iVar6 = *(int *)local_190->pad_0x0;
      puVar16 = (ulong *)(*(int *)(iVar13 + 100) + iVar13);
      local_18c = *puVar16;
      puVar16 = puVar16 + 1;
      if (local_18c != 0) {
        do {
          piVar14 = *(int **)&self->field_0x8;
          uVar10 = puVar16[1];
          pCVar22 = *(CNodeVariable **)(*piVar14 + 0x1bc);
          iVar21 = *puVar16 * 0x10 + iVar24 + iVar6;
          uVar25 = *puVar16;
          D3DXShader_CNodeVariable_Print(pCVar22);
          iVar21 = ((code)pCVar22)(piVar14,uVar25,iVar21,uVar10);
          local_18c = local_18c - 1;
          puVar16 = puVar16 + 2;
        } while (local_18c != 0);
        local_18c = 0;
      }
    }
    break;
  case 0x11:
    piVar14 = *(int **)((int)&local_184->field_0x10 + 6);
    pCVar22 = *(CNodeVariable **)(*piVar14 + 0xc);
    D3DXShader_CNodeVariable_Print(pCVar22);
    iVar13 = ((code)pCVar22)(piVar14);
    if (*(int *)(iVar13 + 0x4c) != 0) {
      puVar16 = (ulong *)(*(int *)(iVar13 + 0x5c) + iVar13);
      local_188 = (_D3DXSHADER_CONSTANTINFO *)(*(int *)(iVar13 + 0x28) + *(int *)local_190->pad_0x0)
      ;
      local_18c = *puVar16;
      puVar16 = puVar16 + 1;
      if (local_18c != 0) {
        do {
          piVar14 = *(int **)&self->field_0x8;
          uVar10 = puVar16[1];
          pCVar22 = *(CNodeVariable **)(*piVar14 + 0x1b4);
          puVar27 = (ulong *)((int)local_188 + *puVar16 * 4 * 4);
          uVar25 = *puVar16;
          D3DXShader_CNodeVariable_Print(pCVar22);
          local_19c = ((code)pCVar22)(piVar14,uVar25,puVar27,uVar10);
          local_18c = local_18c - 1;
          puVar16 = puVar16 + 2;
        } while (local_18c != 0);
        local_18c = 0;
      }
    }
    if (*(int *)(iVar13 + 0x50) != 0) {
      local_188 = (_D3DXSHADER_CONSTANTINFO *)(*(int *)(iVar13 + 0x2c) + *(int *)local_190->pad_0x0)
      ;
      puVar16 = (ulong *)(*(int *)(iVar13 + 0x60) + iVar13);
      local_18c = *puVar16;
      puVar16 = puVar16 + 1;
      if (local_18c != 0) {
        do {
          piVar14 = *(int **)&self->field_0x8;
          uVar10 = *puVar16;
          uVar25 = puVar16[1];
          pCVar22 = *(CNodeVariable **)(*piVar14 + 0x1c4);
          puVar27 = (ulong *)((int)local_188 + uVar10 * 4);
          D3DXShader_CNodeVariable_Print(pCVar22);
          local_19c = ((code)pCVar22)(piVar14,uVar10,puVar27,uVar25);
          local_18c = local_18c - 1;
          puVar16 = puVar16 + 2;
        } while (local_18c != 0);
        local_18c = 0;
      }
    }
    iVar21 = local_19c;
    if (*(int *)(iVar13 + 0x54) != 0) {
      iVar24 = *(int *)(iVar13 + 0x30);
      iVar6 = *(int *)local_190->pad_0x0;
      puVar16 = (ulong *)(*(int *)(iVar13 + 100) + iVar13);
      local_18c = *puVar16;
      puVar16 = puVar16 + 1;
      if (local_18c != 0) {
        do {
          piVar14 = *(int **)&self->field_0x8;
          uVar10 = puVar16[1];
          pCVar22 = *(CNodeVariable **)(*piVar14 + 0x1bc);
          iVar21 = *puVar16 * 0x10 + iVar24 + iVar6;
          uVar25 = *puVar16;
          D3DXShader_CNodeVariable_Print(pCVar22);
          iVar21 = ((code)pCVar22)(piVar14,uVar25,iVar21,uVar10);
          local_18c = local_18c - 1;
          puVar16 = puVar16 + 2;
        } while (local_18c != 0);
        local_18c = 0;
      }
    }
  }
  if (-1 < *(int *)&self->field_0x28) {
    *(int *)&self->field_0x28 = iVar21;
  }
LAB_10169011:
  __security_check_cookie(local_c ^ (uint)(auStack_8 + 4));
  return;
LAB_10168241:
  if (-1 < *(int *)&self->field_0x28) {
    *(int *)&self->field_0x28 = iVar21;
  }
  goto LAB_10169011;
}

// ==========================================================================
// ApplyShaderAssignment
// Address: 101690a0   Size: 467 bytes
// Mangled: ?ApplyShaderAssignment@CEffect@D3DXEffects@@AAEXPAUSBlock@2@PAUSTinyAssignment@2@@Z
// ==========================================================================
/* private: void __thiscall D3DXEffects_CEffect_ApplyShaderAssignment(struct SBlock
   *,struct STinyAssignment *) */

void D3DXEffects_CEffect_ApplyShaderAssignment(CEffect *self,SBlock *param_1,STinyAssignment *param_2)

{
  int iVar1;
  CEffect *this_00;
  uint uVar2;
  undefined4 uVar3;
  CEffect_vtbl *pCVar4;
  uint uVar5;
  CNodeVariable *this_01;
  int *piVar6;
  float *pfVar7;
  CEffect_vtbl *local_18;
  _D3DXSHADER_CONSTANTTABLE *local_14;
  _D3DXSHADER_CONSTANTINFO *local_10;
  int local_c;
  float *local_8;
  
  local_c = 0;
  uVar5 = *(uint *)(GhidraSub(&(param_2), 0x0, 8) + 8);
  local_8 = *(float **)GhidraSub(&(param_2), 0x0, 8);
  uVar2 = uVar5 >> 0x18;
  if (uVar2 == 0xc) {
    local_c = 1;
  }
  else if (uVar2 != 0xd) {
    if (uVar2 == 0xf) {
      ApplySamplerAssignments
                (self,(SBlock *)self,param_2,(STinyAssignment *)(param_2[1].pad_0x0 + 8));
      return;
    }
    if (*(int *)&self->field_0x28 < 0) {
      return;
    }
    *(undefined4 *)&self->field_0x28 = 0x80004005;
    return;
  }
  iVar1 = *(int *)(GhidraSub(&(param_2), 0x0, 8) + 0xc);
  local_14 = *(_D3DXSHADER_CONSTANTTABLE **)(iVar1 + 0x38);
  local_10 = *(_D3DXSHADER_CONSTANTINFO **)(*(int *)(iVar1 + 0x30) + 8);
  this_00 = *(CEffect **)(*(int *)(*(int *)&self->field_0xd0 + *(int *)(iVar1 + 0x18) * 4) + 0x50);
  if (uVar5 == 0xc000000) {
LAB_101691f1:
    if ((*(uint *)&GhidraSub(&(param_2), 0x10, 8) & 0x400000) == 0) {
      Unpack((CEffect *)&local_18,*(SHandle **)(GhidraSub(&(param_2), 0x0, 8) + 0xc),local_8,
                      *(uint *)&GhidraSub(&(param_2), 0x10, 8) & 0xffff,local_14,local_10,(ulong *)&local_18,
                      (ulong)this_00);
    }
    else {
      memcpy(local_8,*(void **)(*(int *)(GhidraSub(&(param_2), 0x0, 8) + 0xc) + 0x58),
             *(size_t *)(*(int *)(GhidraSub(&(param_2), 0x0, 8) + 0xc) + 0x5c));
      local_18 = (CEffect_vtbl *)(uint)*(ushort *)(*(int *)(GhidraSub(&(param_2), 0x0, 8) + 0xc) + 0x52);
    }
    piVar6 = *(int **)&self->field_0x8;
    if (local_c == 0) {
      this_01 = *(CNodeVariable **)(*piVar6 + 0x1b4);
      local_18 = (CEffect_vtbl *)(uint)*(ushort *)&GhidraSub(&(param_2), 0x10, 8);
    }
    else {
      this_01 = *(CNodeVariable **)(*piVar6 + 0x178);
    }
    uVar5 = (uint)*(ushort *)((int)&GhidraSub(&(param_2), 0x10, 8) + 4);
    pCVar4 = local_18;
  }
  else if (uVar5 == 0xc010000) {
LAB_101691ac:
    Unpack(this_00,*(SHandle **)(GhidraSub(&(param_2), 0x0, 8) + 0xc),(int *)local_8,
                  (uint)*(ushort *)&GhidraSub(&(param_2), 0x10, 8),local_14,local_10,(ulong *)&local_18,
                  (ulong)this_00);
    piVar6 = *(int **)&self->field_0x8;
    uVar5 = (uint)*(ushort *)((int)&GhidraSub(&(param_2), 0x10, 8) + 4);
    pCVar4 = (CEffect_vtbl *)(*(uint *)&GhidraSub(&(param_2), 0x10, 8) & 0xffff);
    if (local_c == 0) {
      this_01 = *(CNodeVariable **)(*piVar6 + 0x1c4);
    }
    else {
      this_01 = *(CNodeVariable **)(*piVar6 + 0x188);
    }
  }
  else {
    if (uVar5 != 0xc020000) {
      if (uVar5 == 0xd000000) goto LAB_101691f1;
      if (uVar5 == 0xd010000) goto LAB_101691ac;
      if (uVar5 != 0xd020000) {
        uVar3 = 0x80004005;
        goto LAB_10169263;
      }
    }
    Unpack(this_00,*(SHandle **)(GhidraSub(&(param_2), 0x0, 8) + 0xc),(int *)local_8,
                  (uint)*(ushort *)&GhidraSub(&(param_2), 0x10, 8),local_14,local_10,(ulong *)&local_18,
                  (ulong)this_00);
    piVar6 = *(int **)&self->field_0x8;
    uVar5 = (uint)*(ushort *)((int)&GhidraSub(&(param_2), 0x10, 8) + 4);
    pCVar4 = (CEffect_vtbl *)(*(uint *)&GhidraSub(&(param_2), 0x10, 8) & 0xffff);
    if (local_c == 0) {
      this_01 = *(CNodeVariable **)(*piVar6 + 0x1bc);
    }
    else {
      this_01 = *(CNodeVariable **)(*piVar6 + 0x180);
    }
  }
  pfVar7 = local_8;
  D3DXShader_CNodeVariable_Print(this_01);
  uVar3 = ((code)this_01)(piVar6,uVar5,pfVar7,pCVar4);
LAB_10169263:
  if (-1 < *(int *)&self->field_0x28) {
    *(undefined4 *)&self->field_0x28 = uVar3;
  }
  return;
}

// ==========================================================================
// CastAssignment
// Address: 10169279   Size: 1440 bytes
// Mangled: ?CastAssignment@CEffect@D3DXEffects@@AAEXPAUSBlock@2@PAUSAssignment@2@H@Z
// ==========================================================================
/* private: void __thiscall D3DXEffects_CEffect_CastAssignment(struct SBlock *,struct
   SAssignment *,int) */

void D3DXEffects_CEffect_CastAssignment(CEffect *self,SBlock *param_1,SAssignment *param_2,int param_3)

{
  int *piVar1;
  float *pfVar2;
  CEffect *this_00;
  uint uVar3;
  uint uVar4;
  float *pfVar5;
  float *pfVar6;
  uint uVar7;
  int iVar8;
  float fVar9;
  float *pfVar10;
  int iVar11;
  longlong lVar12;
  float *local_28;
  uint local_24;
  uint local_20;
  float local_1c [4];
  uint local_c;
  undefined1 auStack_8 [4];
  
  local_c = ___security_cookie ^ (uint)(auStack_8 + 4);
  if ((*(uint *)((int)&GhidraSub(&(param_2), 0x28, 8) + 4) & 0x100) != 0) goto LAB_10169808;
  piVar1 = *(int **)(GhidraSub(&(param_2), 0x0, 8) + 4);
  if ((*(byte *)((int)&GhidraSub(&(param_2), 0x28, 8) + 4) & 4) == 0) {
    if (*(int *)((int)&GhidraSub(&(param_2), 0x30, 8) + 4) != 0) {
      EvaluateAssignment(self,param_1,param_2,param_3);
      PackD(this_00,param_1,param_2);
    }
  }
  else {
    memcpy(*(void **)GhidraSub(&(param_2), 0x0, 8),*(void **)&GhidraSub(&(param_2), 0x58, 8),
           *(size_t *)((int)&GhidraSub(&(param_2), 0x58, 8) + 4));
  }
  local_28 = *(float **)((int)&GhidraSub(&(param_2), 0x60, 8) + 4);
  pfVar10 = *(float **)GhidraSub(&(param_2), 0x0, 8);
  iVar8 = *piVar1;
  iVar11 = (uint)*(ushort *)(GhidraSub(&(param_2), 0x48, 8) + 6) * 0x20;
  if (*(int *)(&DAT_10007eec + iVar11) == 3) {
    if (iVar8 == 1) {
      uVar3 = piVar1[6];
      uVar4 = piVar1[5];
      if (uVar3 == 1) {
        if (0x10 < uVar4) {
          uVar4 = 0x10;
        }
        if (uVar4 != 0) {
          iVar8 = (int)pfVar10 - (int)local_28;
          do {
            *local_28 = (float)*(int *)(iVar8 + (int)local_28);
            local_28 = local_28 + 1;
            uVar4 = uVar4 - 1;
          } while (uVar4 != 0);
        }
      }
      else {
        uVar7 = uVar4;
        if (4 < uVar4) {
          uVar7 = 4;
        }
        pfVar5 = local_28;
        if (4 < uVar3) {
          uVar3 = 4;
        }
        for (; uVar3 != 0; uVar3 = uVar3 - 1) {
          if (uVar7 != 0) {
            pfVar2 = pfVar5;
            pfVar6 = pfVar10;
            local_28 = (float *)uVar7;
            do {
              fVar9 = *pfVar6;
              pfVar6 = pfVar6 + 1;
              *pfVar2 = (float)(int)fVar9;
              pfVar2 = pfVar2 + 1;
              local_28 = (float *)((int)local_28 - 1);
            } while (local_28 != (float *)0x0);
          }
          pfVar10 = pfVar10 + uVar4;
          pfVar5 = pfVar5 + 4;
        }
      }
      goto LAB_10169808;
    }
    if (iVar8 == 2) {
      uVar3 = piVar1[6];
      uVar4 = piVar1[5];
      if (uVar3 == 1) {
        if (((uVar4 == 1) && (*(int *)(&DAT_10007ef4 + iVar11) == 1)) &&
           (*(int *)(&DAT_10007ef8 + iVar11) == 4)) {
          fVar9 = *pfVar10;
          *local_28 = (float)((uint)fVar9 >> 0x10 & 0xff) * 0.003921569;
          local_28[1] = (float)((uint)fVar9 >> 8 & 0xff) * 0.003921569;
          local_28[2] = (float)((uint)fVar9 & 0xff) * 0.003921569;
          local_28[3] = (float)((uint)fVar9 >> 0x18) * 0.003921569;
        }
        else {
          if (0x10 < uVar4) {
            uVar4 = 0x10;
          }
          if (uVar4 != 0) {
            iVar8 = (int)pfVar10 - (int)local_28;
            do {
              *local_28 = (float)*(int *)(iVar8 + (int)local_28);
              local_28 = local_28 + 1;
              uVar4 = uVar4 - 1;
            } while (uVar4 != 0);
          }
        }
      }
      else {
        uVar7 = uVar4;
        if (4 < uVar4) {
          uVar7 = 4;
        }
        pfVar5 = local_28;
        if (4 < uVar3) {
          uVar3 = 4;
        }
        for (; uVar3 != 0; uVar3 = uVar3 - 1) {
          if (uVar7 != 0) {
            pfVar2 = pfVar5;
            pfVar6 = pfVar10;
            local_28 = (float *)uVar7;
            do {
              fVar9 = *pfVar6;
              pfVar6 = pfVar6 + 1;
              *pfVar2 = (float)(int)fVar9;
              pfVar2 = pfVar2 + 1;
              local_28 = (float *)((int)local_28 - 1);
            } while (local_28 != (float *)0x0);
          }
          pfVar10 = pfVar10 + uVar4;
          pfVar5 = pfVar5 + 4;
        }
      }
      goto LAB_10169808;
    }
    if (iVar8 == 3) {
      local_24 = piVar1[6];
      uVar3 = piVar1[5];
      if (local_24 == 1) {
        if (0x10 < uVar3) {
          uVar3 = 0x10;
        }
        if (uVar3 != 0) {
          iVar8 = (int)pfVar10 - (int)local_28;
          do {
            *local_28 = *(float *)(iVar8 + (int)local_28);
            local_28 = local_28 + 1;
            uVar3 = uVar3 - 1;
          } while (uVar3 != 0);
        }
      }
      else {
        uVar4 = uVar3;
        if (4 < uVar3) {
          uVar4 = 4;
        }
        if (4 < local_24) {
          local_24 = 4;
        }
        if (local_24 != 0) {
          do {
            if (uVar4 != 0) {
              pfVar5 = pfVar10;
              uVar7 = uVar4;
              pfVar2 = local_28;
              do {
                fVar9 = *pfVar5;
                pfVar5 = pfVar5 + 1;
                *pfVar2 = fVar9;
                pfVar2 = pfVar2 + 1;
                uVar7 = uVar7 - 1;
              } while (uVar7 != 0);
            }
            pfVar10 = pfVar10 + uVar3;
            local_28 = local_28 + 4;
            local_24 = local_24 - 1;
          } while (local_24 != 0);
        }
      }
      goto LAB_10169808;
    }
  }
  else if (*(int *)(&DAT_10007eec + iVar11) == 0xf20000) {
    local_1c[0] = 0.0;
    local_1c[1] = 0.0;
    local_1c[2] = 0.0;
    local_1c[3] = 0.0;
    if (iVar8 == 1) {
      uVar3 = piVar1[5];
      if (uVar3 != 1) {
        if (4 < uVar3) {
          uVar3 = 4;
        }
        uVar4 = 0;
        if (uVar3 != 0) {
          do {
            local_1c[uVar4] = (float)(int)pfVar10[uVar4];
            uVar4 = uVar4 + 1;
          } while (uVar4 < uVar3);
        }
        goto LAB_101694aa;
      }
LAB_10169482:
      fVar9 = *pfVar10;
    }
    else {
      if (iVar8 == 2) {
        uVar3 = piVar1[5];
        if (uVar3 == 1) goto LAB_10169482;
        if (4 < uVar3) {
          uVar3 = 4;
        }
        uVar4 = 0;
        if (uVar3 != 0) {
          do {
            local_1c[uVar4] = (float)(int)pfVar10[uVar4];
            uVar4 = uVar4 + 1;
          } while (uVar4 < uVar3);
        }
LAB_101694aa:
        iVar8 = 0xff;
        if (local_1c[0] < 1.0) {
          if (0.0 < local_1c[0]) {
            lVar12 = __ftol3();
            local_20 = (uint)lVar12;
          }
          else {
            local_20 = 0;
          }
        }
        else {
          local_20 = 0xff;
        }
        if (local_1c[1] < 1.0) {
          if (0.0 < local_1c[1]) {
            lVar12 = __ftol3();
            local_24 = (uint)lVar12;
          }
          else {
            local_24 = 0;
          }
        }
        else {
          local_24 = 0xff;
        }
        if (local_1c[2] < 1.0) {
          if (0.0 < local_1c[2]) {
            lVar12 = __ftol3();
            uVar3 = (uint)lVar12;
          }
          else {
            uVar3 = 0;
          }
        }
        else {
          uVar3 = 0xff;
        }
        if (local_1c[3] < 1.0) {
          if (0.0 < local_1c[3]) {
            lVar12 = __ftol3();
            iVar8 = (int)lVar12;
          }
          else {
            iVar8 = 0;
          }
        }
        local_20 = (iVar8 << 8 | local_20) << 8 | local_24;
      }
      else {
        if (iVar8 != 3) goto LAB_101695b6;
        uVar3 = piVar1[5];
        if (uVar3 == 1) {
          lVar12 = __ftol3();
          fVar9 = (float)lVar12;
          goto LAB_10169598;
        }
        if (4 < uVar3) {
          uVar3 = 4;
        }
        if (uVar3 != 0) {
          pfVar5 = local_1c;
          for (; uVar3 != 0; uVar3 = uVar3 - 1) {
            *pfVar5 = *pfVar10;
            pfVar10 = pfVar10 + 1;
            pfVar5 = pfVar5 + 1;
          }
        }
        iVar8 = 0xff;
        if (local_1c[0] < 1.0) {
          if (0.0 < local_1c[0]) {
            lVar12 = __ftol3();
            local_24 = (uint)lVar12;
          }
          else {
            local_24 = 0;
          }
        }
        else {
          local_24 = 0xff;
        }
        if (local_1c[1] < 1.0) {
          if (0.0 < local_1c[1]) {
            lVar12 = __ftol3();
            local_20 = (uint)lVar12;
          }
          else {
            local_20 = 0;
          }
        }
        else {
          local_20 = 0xff;
        }
        if (local_1c[2] < 1.0) {
          if (0.0 < local_1c[2]) {
            lVar12 = __ftol3();
            uVar3 = (uint)lVar12;
          }
          else {
            uVar3 = 0;
          }
        }
        else {
          uVar3 = 0xff;
        }
        if (local_1c[3] < 1.0) {
          if (0.0 < local_1c[3]) {
            lVar12 = __ftol3();
            iVar8 = (int)lVar12;
          }
          else {
            iVar8 = 0;
          }
        }
        local_20 = (iVar8 << 8 | local_24) << 8 | local_20;
      }
      fVar9 = (float)(local_20 << 8 | uVar3);
    }
LAB_10169598:
    *local_28 = fVar9;
    goto LAB_10169808;
  }
LAB_101695b6:
  if (-1 < *(int *)&self->field_0x28) {
    *(undefined4 *)&self->field_0x28 = 0x80004005;
  }
LAB_10169808:
  __security_check_cookie(local_c ^ (uint)(auStack_8 + 4));
  return;
}

// ==========================================================================
// EvaluateAssignment
// Address: 1016981f   Size: 396 bytes
// Mangled: ?EvaluateAssignment@CEffect@D3DXEffects@@AAEXPAUSBlock@2@PAUSAssignment@2@H@Z
// ==========================================================================
/* private: void __thiscall D3DXEffects_CEffect_EvaluateAssignment(struct SBlock
   *,struct SAssignment *,int) */

void __thiscall
D3DXEffects_CEffect_EvaluateAssignment
          (CEffect *self,SBlock *param_1,SAssignment *param_2,int param_3)

{
  uint *puVar1;
  short sVar2;
  ushort uVar3;
  CNodeVariable *this_00;
  uint uVar4;
  double *pdVar5;
  CEffect *pCVar6;
  int iVar7;
  double *pdVar8;
  ushort uVar9;
  ulong *puVar10;
  ulong unaff_EDI;
  _D3DXSHADER_CONSTANTTABLE *p_Var11;
  int *piVar12;
  ulong local_30 [2];
  double *local_28;
  CEffect *local_24;
  int local_20;
  int local_1c;
  double *local_18;
  double *local_14;
  ulong local_10;
  CEffect *local_c;
  
  piVar12 = *(int **)((int)&GhidraSub(&(param_2), 0x30, 8) + 4);
  this_00 = *(CNodeVariable **)(*piVar12 + 0xc);
  local_c = self;
  D3DXShader_CNodeVariable_Print(this_00);
  local_1c = ((code)this_00)();
  puVar10 = local_30;
  local_28 = *(double **)(local_1c + 4);
  pdVar8 = (double *)(*(int *)(local_1c + 0xc) + *(int *)GhidraSub(&(param_1), 0x0, 8));
  local_14 = (double *)0x0;
  local_18 = pdVar8;
  if (((*(byte *)((int)&local_c->field_0x130 + 4) & 1) == 0) && (param_3 != 0)) {
    uVar4 = _controlfp(0,0);
    *(uint *)&local_c->field_0x130 = uVar4;
    _controlfp(0,0x30000);
    puVar1 = (uint *)((int)&local_c->field_0x130 + 4);
    *puVar1 = *puVar1 | 1;
  }
  pdVar5 = local_14;
  if (*(int *)&GhidraSub(&(param_2), 0x38, 8) != 0) {
    pdVar8 = (double *)(*(int *)(local_1c + 0x10) + *(int *)GhidraSub(&(param_1), 0x0, 8));
    local_24 = (CEffect *)(*(int *)(local_1c + 0x14) + *(int *)GhidraSub(&(param_1), 0x0, 8));
    local_20 = *(int *)(local_1c + 0x18) + *(int *)GhidraSub(&(param_1), 0x0, 8);
    uVar9 = 0;
    pCVar6 = local_c;
    local_14 = pdVar8;
    if (*(short *)(GhidraSub(&(param_2), 0x48, 8) + 2) != 0) {
      do {
        iVar7 = (uint)uVar9 * 0x18 + *(int *)&GhidraSub(&(param_2), 0x30, 8);
        if (*(uint *)((int)&pCVar6->field_0x30 + 4) < **(uint **)(*(int *)(iVar7 + 4) + 8)) {
          pCVar6 = *(CEffect **)(iVar7 + 8);
          sVar2 = *(short *)&pCVar6->field_0x4;
          if (sVar2 == 0) {
            Unpack(local_24,*(SHandle **)(iVar7 + 4),
                             (double *)
                             (local_24->pad_0x68 + (uint)*(ushort *)&pCVar6->field_0x6 * 8 + -0x68),
                             (uint)*(ushort *)&pCVar6->field_0x8,
                             *(_D3DXSHADER_CONSTANTTABLE **)&GhidraSub(&(param_2), 0x38, 8),
                             (_D3DXSHADER_CONSTANTINFO *)pCVar6,&local_10,(ulong)pCVar6);
          }
          else {
            if (sVar2 == 1) {
              uVar3 = *(ushort *)&pCVar6->field_0x8;
              p_Var11 = *(_D3DXSHADER_CONSTANTTABLE **)&GhidraSub(&(param_2), 0x38, 8);
              pdVar5 = (double *)((uint)*(ushort *)&pCVar6->field_0x6 * 0x20 + local_20);
            }
            else {
              if (sVar2 != 2) goto LAB_10169967;
              uVar3 = *(ushort *)&pCVar6->field_0x8;
              p_Var11 = *(_D3DXSHADER_CONSTANTTABLE **)&GhidraSub(&(param_2), 0x38, 8);
              pdVar5 = pdVar8 + (uint)*(ushort *)&pCVar6->field_0x6 * 4;
            }
            Unpack(pCVar6,*(SHandle **)(iVar7 + 4),pdVar5,(uint)uVar3,p_Var11,
                             (_D3DXSHADER_CONSTANTINFO *)pCVar6,&local_10,(ulong)pCVar6);
          }
LAB_10169967:
          pCVar6 = local_c;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < *(ushort *)(GhidraSub(&(param_2), 0x48, 8) + 2));
    }
    puVar10 = (ulong *)(*(int *)GhidraSub(&(param_1), 0x0, 8) + *(int *)(local_1c + 0x10));
    pdVar5 = *(double **)(local_1c + 8);
    pdVar8 = local_18;
  }
  D3DXShader_FXLExecutePreSortVM
            (local_30,puVar10,local_28,pdVar8,(void **)pdVar8,pdVar8,(double *)0x0,pdVar5,
             (ulong)local_28,(ulong)local_28,(ulong)local_28,(ulong)local_28,(ulong)piVar12,
             unaff_EDI);
  return;
}

// ==========================================================================
// EvaluatePreShader
// Address: 101699b1   Size: 659 bytes
// Mangled: ?EvaluatePreShader@CEffect@D3DXEffects@@AAEJPAUSBlock@2@PAUSAssignment@2@@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_EvaluatePreShader(struct SBlock
   *,struct SAssignment *) */

long D3DXEffects_CEffect_EvaluatePreShader(CEffect *self,SBlock *param_1,SAssignment *param_2)

{
  double dVar1;
  short sVar2;
  ushort uVar3;
  CNodeVariable *this_00;
  SHandle *pSVar4;
  CEffect *this_01;
  int iVar5;
  ulong *puVar6;
  float *pfVar7;
  double *pdVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  void **ppvVar12;
  ushort uVar13;
  int iVar14;
  ulong unaff_EDI;
  float *pfVar15;
  int *piVar16;
  int iVar17;
  _D3DXSHADER_CONSTANTTABLE *p_Var18;
  ulong local_3c [2];
  ulong local_34;
  ulong local_30;
  ulong local_2c;
  CEffect *local_28;
  int local_24;
  int local_20;
  CEffect *local_1c;
  double *local_18;
  void **local_14;
  ulong local_10;
  int local_c;
  double *local_8;
  
  piVar11 = *(int **)((int)&GhidraSub(&(param_2), 0x30, 8) + 4);
  this_00 = *(CNodeVariable **)(*piVar11 + 0xc);
  local_1c = self;
  D3DXShader_CNodeVariable_Print(this_00);
  local_c = ((code)this_00)();
  puVar6 = local_3c;
  local_18 = (double *)(*(int *)(local_c + 0x20) + *(int *)GhidraSub(&(param_1), 0x0, 8));
  local_8 = (double *)(*(int *)(local_c + 0x1c) + *(int *)GhidraSub(&(param_1), 0x0, 8));
  local_14 = (void **)(*(int *)(local_c + 0x24) + *(int *)GhidraSub(&(param_1), 0x0, 8));
  local_34 = *(ulong *)(local_c + 0xc);
  local_2c = *(ulong *)(local_c + 0x10);
  pdVar8 = (double *)0x0;
  local_30 = *(ulong *)(local_c + 0x14);
  if (*(int *)&GhidraSub(&(param_2), 0x38, 8) != 0) {
    local_20 = *(int *)(local_c + 0x34) + *(int *)GhidraSub(&(param_1), 0x0, 8);
    local_28 = (CEffect *)(*(int *)(local_c + 0x38) + *(int *)GhidraSub(&(param_1), 0x0, 8));
    local_24 = *(int *)(local_c + 0x3c) + *(int *)GhidraSub(&(param_1), 0x0, 8);
    uVar13 = 0;
    if (*(short *)(GhidraSub(&(param_2), 0x48, 8) + 2) != 0) {
      do {
        iVar9 = (uint)uVar13 * 0x18 + *(int *)&GhidraSub(&(param_2), 0x30, 8);
        pSVar4 = *(SHandle **)(iVar9 + 4);
        if (*(uint *)((int)&GhidraSub(&(local_1c), 0x30, 8) + 4) < **(uint **)&pSVar4->field_0x8) {
          this_01 = *(CEffect **)(iVar9 + 8);
          sVar2 = *(short *)&this_01->field_0x4;
          if (sVar2 == 0) {
            Unpack(local_28,pSVar4,
                             (double *)
                             (GhidraSub(&(local_28), 0x68, 8) + (uint)*(ushort *)&this_01->field_0x6 * 8 + -0x68)
                             ,(uint)*(ushort *)&this_01->field_0x8,
                             *(_D3DXSHADER_CONSTANTTABLE **)&GhidraSub(&(param_2), 0x38, 8),
                             (_D3DXSHADER_CONSTANTINFO *)this_01,&local_10,(ulong)this_01);
          }
          else {
            if (sVar2 == 1) {
              uVar3 = *(ushort *)&this_01->field_0x8;
              p_Var18 = *(_D3DXSHADER_CONSTANTTABLE **)&GhidraSub(&(param_2), 0x38, 8);
              pdVar8 = (double *)((uint)*(ushort *)&this_01->field_0x6 * 0x20 + local_24);
            }
            else {
              if (sVar2 != 2) goto LAB_10169ac9;
              uVar3 = *(ushort *)&this_01->field_0x8;
              p_Var18 = *(_D3DXSHADER_CONSTANTTABLE **)&GhidraSub(&(param_2), 0x38, 8);
              pdVar8 = (double *)((uint)*(ushort *)&this_01->field_0x6 * 0x20 + local_20);
            }
            Unpack(this_01,pSVar4,pdVar8,(uint)uVar3,p_Var18,
                             (_D3DXSHADER_CONSTANTINFO *)this_01,&local_10,(ulong)this_01);
          }
        }
LAB_10169ac9:
        uVar13 = uVar13 + 1;
      } while (uVar13 < *(ushort *)(GhidraSub(&(param_2), 0x48, 8) + 2));
    }
    pdVar8 = *(double **)(local_c + 0x18);
    puVar6 = (ulong *)(*(int *)(local_c + 0x34) + *(int *)GhidraSub(&(param_1), 0x0, 8));
  }
  iVar9 = local_c;
  D3DXShader_FXLExecutePreSortVM
            (local_3c,puVar6,pdVar8,local_8,local_14,local_18,(double *)0x0,pdVar8,(ulong)pdVar8,
             local_34,local_30,local_2c,(ulong)piVar11,unaff_EDI);
  if (*(int *)(iVar9 + 0x4c) != 0) {
    iVar5 = *(int *)(iVar9 + 0x28);
    piVar11 = (int *)(*(int *)(iVar9 + 0x5c) + iVar9);
    iVar17 = *(int *)GhidraSub(&(param_1), 0x0, 8);
    iVar14 = *piVar11;
    piVar11 = piVar11 + 1;
    if (iVar14 != 0) {
      do {
        pfVar7 = (float *)(*piVar11 * 0x10 + iVar5 + iVar17);
        pfVar15 = pfVar7 + piVar11[1] * 4;
        pdVar8 = local_8 + *piVar11 * 4;
        for (; pfVar7 < pfVar15; pfVar7 = pfVar7 + 4) {
          *pfVar7 = (float)*pdVar8;
          pfVar7[1] = (float)pdVar8[1];
          pfVar7[2] = (float)pdVar8[2];
          pfVar7[3] = (float)pdVar8[3];
          pdVar8 = pdVar8 + 4;
        }
        piVar11 = piVar11 + 2;
        iVar14 = iVar14 + -1;
      } while (iVar14 != 0);
      iVar9 = local_c;
    }
  }
  if (*(int *)(iVar9 + 0x54) != 0) {
    iVar5 = *(int *)(iVar9 + 0x30);
    piVar11 = (int *)(*(int *)(iVar9 + 100) + iVar9);
    iVar17 = *(int *)GhidraSub(&(param_1), 0x0, 8);
    iVar14 = *piVar11;
    piVar11 = piVar11 + 1;
    if (iVar14 != 0) {
      do {
        piVar16 = (int *)(*piVar11 * 0x10 + iVar5 + iVar17);
        ppvVar12 = local_14 + *piVar11 * 8;
        piVar10 = piVar16 + piVar11[1] * 4;
        for (; piVar16 < piVar10; piVar16 = piVar16 + 1) {
          dVar1 = *(double *)ppvVar12;
          ppvVar12 = ppvVar12 + 2;
          *piVar16 = (int)dVar1;
        }
        piVar11 = piVar11 + 2;
        iVar14 = iVar14 + -1;
      } while (iVar14 != 0);
      iVar9 = local_c;
    }
  }
  if (*(int *)(iVar9 + 0x50) != 0) {
    iVar5 = *(int *)(iVar9 + 0x2c);
    piVar10 = (int *)(*(int *)(iVar9 + 0x60) + iVar9);
    iVar9 = *(int *)GhidraSub(&(param_1), 0x0, 8);
    piVar11 = piVar10 + 1;
    for (iVar17 = *piVar10; iVar17 != 0; iVar17 = iVar17 + -1) {
      piVar10 = (int *)(iVar5 + iVar9 + *piVar11 * 4);
      pdVar8 = local_18 + *piVar11 * 4;
      piVar16 = piVar10 + piVar11[1];
      for (; piVar10 < piVar16; piVar10 = piVar10 + 1) {
        dVar1 = *pdVar8;
        pdVar8 = pdVar8 + 4;
        *piVar10 = (int)dVar1;
      }
      piVar11 = piVar11 + 2;
    }
  }
  return 0;
}

// ==========================================================================
// PackD
// Address: 10169fe0   Size: 876 bytes
// Mangled: ?PackD@CEffect@D3DXEffects@@AAEJPAUSBlock@2@PAUSAssignment@2@@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_PackD(struct SBlock *,struct
   SAssignment *) */

long __thiscall D3DXEffects_CEffect_PackD(CEffect *self,SBlock *param_1,SAssignment *param_2)

{
  double dVar1;
  CNodeVariable *this_00;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  float *pfVar5;
  float *pfVar6;
  uchar *puVar7;
  SType *pSVar8;
  SType *pSVar9;
  SType *pSVar10;
  uchar *puVar11;
  uint uVar12;
  ulong *unaff_EDI;
  uint uVar13;
  uint uVar14;
  longlong lVar15;
  double **ppdVar16;
  SType *local_3c;
  SType *local_38;
  SType *local_34;
  SType *local_30;
  uchar *local_2c;
  uint local_28;
  SType *local_24;
  uint local_20;
  SType *local_1c;
  uchar *local_18;
  float *local_14;
  uint local_10;
  long local_c;
  uchar *local_8;
  
  ppdVar16 = *(double ***)((int)&GhidraSub(&(param_2), 0x30, 8) + 4);
  this_00 = *(CNodeVariable **)((int)*ppdVar16 + 0xc);
  D3DXShader_CNodeVariable_Print(this_00);
  puVar4 = (uint *)((code)this_00)();
  local_c = 0;
  local_1c = (SType *)(puVar4[3] + *(int *)GhidraSub(&(param_1), 0x0, 8));
  puVar11 = (uchar *)*puVar4;
  piVar2 = *(int **)(GhidraSub(&(param_2), 0x0, 8) + 4);
  local_14 = *(float **)GhidraSub(&(param_2), 0x0, 8);
  pSVar8 = (SType *)piVar2[4];
  iVar3 = piVar2[1];
  if (pSVar8 == (SType *)0x0) {
    pSVar8 = (SType *)0x1;
  }
  local_24 = pSVar8;
  local_18 = puVar11;
  if ((((iVar3 == 0) || (iVar3 == 1)) || (iVar3 == 2)) || (iVar3 == 3)) {
    local_20 = piVar2[5];
    uVar14 = piVar2[6];
    local_2c = (uchar *)((uint)((local_20 & 3) != 0) + (local_20 >> 2));
    iVar3 = *piVar2;
    local_10 = local_20;
    local_8 = local_2c;
    if (iVar3 == 1) {
      local_38 = (SType *)0x0;
      if (pSVar8 != (SType *)0x0) {
        do {
          if (puVar11 == (uchar *)0x0) {
            return 0;
          }
          uVar13 = 0;
          if (uVar14 != 0) {
            pfVar5 = local_14;
            pSVar9 = local_1c;
            puVar7 = local_8;
            do {
              if (puVar11 == (uchar *)0x0) break;
              if (puVar11 < local_2c) {
                local_10 = (int)puVar11 << 2;
                puVar7 = puVar11;
                local_8 = puVar11;
              }
              if (local_10 != 0) {
                pSVar10 = pSVar9;
                uVar12 = local_10;
                pfVar6 = pfVar5;
                do {
                  dVar1 = *(double *)pSVar10;
                  pSVar10 = pSVar10 + 8;
                  *pfVar6 = (float)(int)dVar1;
                  pfVar6 = pfVar6 + 1;
                  uVar12 = uVar12 - 1;
                } while (uVar12 != 0);
                puVar7 = local_8;
                puVar11 = local_18;
              }
              pfVar5 = pfVar5 + local_20;
              puVar11 = puVar11 + -(int)puVar7;
              uVar13 = uVar13 + 1;
              pSVar9 = pSVar9 + 0x20;
              local_18 = puVar11;
            } while (uVar13 < uVar14);
          }
          local_1c = local_1c + uVar13 * (int)local_8 * 8;
          local_14 = local_14 + uVar14 * local_20;
          local_38 = local_38 + 1;
        } while (local_38 < pSVar8);
      }
    }
    else if (iVar3 == 2) {
      local_3c = (SType *)0x0;
      if (pSVar8 != (SType *)0x0) {
        local_28 = uVar14;
        do {
          uVar13 = local_20;
          if (puVar11 == (uchar *)0x0) {
            return local_c;
          }
          local_34 = (SType *)0x0;
          uVar12 = 0;
          if (uVar14 != 0) {
            local_38 = (SType *)local_14;
            puVar7 = local_8;
            local_30 = local_1c;
            do {
              if (puVar11 == (uchar *)0x0) break;
              if (puVar11 < local_2c) {
                local_10 = (int)puVar11 << 2;
                puVar7 = puVar11;
                local_8 = puVar11;
              }
              if (local_10 != 0) {
                pfVar5 = (float *)local_38;
                uVar14 = local_10;
                do {
                  lVar15 = __dtol3();
                  *pfVar5 = (float)lVar15;
                  pfVar5 = pfVar5 + 1;
                  uVar14 = uVar14 - 1;
                } while (uVar14 != 0);
                uVar14 = local_28;
                puVar7 = local_8;
                puVar11 = local_18;
              }
              local_38 = (SType *)((int)local_38 + uVar13 * 4);
              puVar11 = puVar11 + -(int)puVar7;
              local_34 = (SType *)((int)local_34 + 1);
              local_30 = local_30 + 0x20;
              local_18 = puVar11;
            } while (local_34 < uVar14);
            uVar12 = (uint)local_34;
          }
          local_1c = local_1c + uVar12 * (int)local_8 * 8;
          local_14 = local_14 + uVar14 * local_20;
          local_3c = local_3c + 1;
        } while (local_3c < local_24);
      }
    }
    else {
      if (iVar3 != 3) {
        return -0x7fffbffb;
      }
      local_34 = (SType *)0x0;
      if (pSVar8 != (SType *)0x0) {
        do {
          if (local_18 == (uchar *)0x0) {
            return 0;
          }
          uVar13 = 0;
          if (uVar14 != 0) {
            pSVar9 = local_1c;
            puVar11 = local_8;
            pfVar5 = local_14;
            do {
              if (local_18 == (uchar *)0x0) break;
              if (local_18 < local_2c) {
                local_10 = (int)local_18 << 2;
                puVar11 = local_18;
                local_8 = local_18;
              }
              if (local_10 != 0) {
                local_30 = (SType *)local_10;
                pfVar6 = pfVar5;
                pSVar10 = pSVar9;
                do {
                  local_30 = (SType *)((int)local_30 - 1);
                  dVar1 = *(double *)pSVar10;
                  pSVar10 = pSVar10 + 8;
                  *pfVar6 = (float)dVar1;
                  pfVar6 = pfVar6 + 1;
                } while (local_30 != (SType *)0x0);
                puVar11 = local_8;
              }
              pfVar5 = pfVar5 + local_20;
              local_18 = local_18 + -(int)puVar11;
              uVar13 = uVar13 + 1;
              pSVar9 = pSVar9 + 0x20;
            } while (uVar13 < uVar14);
          }
          local_1c = local_1c + uVar13 * (int)local_8 * 8;
          local_14 = local_14 + uVar14 * local_20;
          local_34 = local_34 + 1;
        } while (local_34 < pSVar8);
      }
    }
  }
  else {
    if (iVar3 != 5) {
      return -0x7fffbffb;
    }
    uVar14 = piVar2[5];
    pSVar9 = (SType *)0x0;
    local_34 = (SType *)(piVar2 + 6);
    local_3c = local_1c;
    local_38 = (SType *)local_14;
    local_30 = local_34;
    local_2c = puVar11;
    local_28 = uVar14;
    if (pSVar8 != (SType *)0x0) {
      do {
        if (puVar11 == (uchar *)0x0) {
          return local_c;
        }
        uVar13 = 0;
        if (uVar14 != 0) {
          do {
            if (puVar11 == (uchar *)0x0) break;
            local_c = _PackD(&local_3c,&local_2c,ppdVar16,unaff_EDI);
            if (local_c < 0) {
              return local_c;
            }
            uVar13 = uVar13 + 1;
            uVar14 = local_28;
            puVar11 = local_2c;
          } while (uVar13 < local_28);
          local_34 = local_30;
          pSVar8 = local_24;
        }
        pSVar9 = pSVar9 + 1;
      } while (pSVar9 < pSVar8);
    }
  }
  return local_c;
}

// ==========================================================================
// ConvertFXLOutput
// Address: 1016a6e8   Size: 849 bytes
// Mangled: ?ConvertFXLOutput@CEffect@D3DXEffects@@AAEJPAUSBlock@2@PAEPAUSAssignment@2@@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_ConvertFXLOutput(struct SBlock
   *,unsigned char *,struct SAssignment *) */

long __thiscall
D3DXEffects_CEffect_ConvertFXLOutput
          (CEffect *self,SBlock *param_1,uchar *param_2,SAssignment *param_3)

{
  double dVar1;
  CNodeVariable *this_00;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  float *pfVar5;
  SType *pSVar6;
  SType *pSVar7;
  SType *pSVar8;
  ulong *unaff_EDI;
  SType *pSVar9;
  uint uVar10;
  float *pfVar11;
  uint uVar12;
  longlong lVar13;
  double **ppdVar14;
  SType *local_34;
  uchar *local_30;
  SType *local_2c;
  SType *local_28;
  SType *local_24;
  SType *local_20;
  uint local_1c;
  SType *local_18;
  SType *local_14;
  SType *local_10;
  SType *local_c;
  long local_8;
  
  ppdVar14 = *(double ***)((int)&param_3->field_0x30 + 4);
  this_00 = *(CNodeVariable **)((int)*ppdVar14 + 0xc);
  D3DXShader_CNodeVariable_Print(this_00);
  puVar4 = (uint *)((code)this_00)();
  local_8 = 0;
  local_18 = (SType *)(puVar4[3] + *(int *)GhidraSub(&(param_1), 0x0, 8));
  piVar2 = *(int **)(param_3->pad_0x0 + 4);
  pSVar8 = (SType *)*puVar4;
  local_30 = param_2;
  pSVar9 = (SType *)piVar2[4];
  iVar3 = piVar2[1];
  if (pSVar9 == (SType *)0x0) {
    pSVar9 = (SType *)0x1;
  }
  local_14 = pSVar9;
  if ((((iVar3 == 0) || (iVar3 == 1)) || (iVar3 == 2)) || (iVar3 == 3)) {
    pSVar7 = (SType *)piVar2[5];
    local_1c = piVar2[6];
    local_10 = (SType *)((uint)(((uint)pSVar7 & 3) != 0) + ((uint)pSVar7 >> 2));
    iVar3 = *piVar2;
    local_20 = pSVar7;
    local_c = local_10;
    if (iVar3 == 1) {
      local_34 = (SType *)0x0;
      if (pSVar9 != (SType *)0x0) {
        do {
          if (pSVar8 == (SType *)0x0) {
            return 0;
          }
          uVar10 = 0;
          if (local_1c != 0) {
            pfVar5 = (float *)param_2;
            local_24 = local_18;
            do {
              if (pSVar8 == (SType *)0x0) break;
              if (pSVar8 < local_10) {
                pSVar7 = (SType *)((int)pSVar8 << 2);
                local_20 = pSVar7;
                local_c = pSVar8;
              }
              if (pSVar7 != (SType *)0x0) {
                pSVar6 = local_24;
                pfVar11 = pfVar5;
                do {
                  dVar1 = *(double *)pSVar6;
                  pSVar6 = pSVar6 + 8;
                  *pfVar11 = (float)(int)dVar1;
                  pfVar11 = pfVar11 + 1;
                  pSVar7 = (SType *)((int)pSVar7 - 1);
                } while (pSVar7 != (SType *)0x0);
                pSVar7 = local_20;
              }
              pSVar8 = pSVar8 + -(int)local_c;
              pfVar5 = pfVar5 + 4;
              uVar10 = uVar10 + 1;
              local_24 = local_24 + 0x20;
            } while (uVar10 < local_1c);
          }
          param_2 = param_2 + local_1c * 0x10;
          local_34 = local_34 + 1;
          local_18 = local_18 + uVar10 * (int)local_c * 8;
        } while (local_34 < pSVar9);
      }
    }
    else if (iVar3 == 2) {
      local_34 = (SType *)0x0;
      if (pSVar9 != (SType *)0x0) {
        local_2c = pSVar8;
        do {
          if (pSVar8 == (SType *)0x0) {
            return local_8;
          }
          local_30 = (uchar *)0x0;
          uVar10 = local_1c;
          uVar12 = 0;
          if (local_1c != 0) {
            local_24 = (SType *)param_2;
            pSVar9 = local_c;
            local_28 = local_18;
            do {
              if (pSVar8 == (SType *)0x0) break;
              if (pSVar8 < local_10) {
                pSVar7 = (SType *)((int)pSVar8 << 2);
                pSVar9 = pSVar8;
                local_20 = pSVar7;
                local_c = pSVar8;
              }
              if (pSVar7 != (SType *)0x0) {
                pSVar8 = local_24;
                do {
                  lVar13 = __dtol3();
                  *(float *)pSVar8 =
                       (float)((double)(int)lVar13 +
                              (double)(&__xmm_41f00000000000000000000000000000)
                                      [-((int)lVar13 >> 0x1f)]);
                  pSVar8 = pSVar8 + 4;
                  pSVar7 = (SType *)((int)pSVar7 - 1);
                } while (pSVar7 != (SType *)0x0);
                uVar10 = local_1c;
                pSVar9 = local_c;
                pSVar7 = local_20;
                pSVar8 = local_2c;
              }
              local_24 = local_24 + 0x10;
              pSVar8 = pSVar8 + -(int)pSVar9;
              local_30 = (uchar *)((int)local_30 + 1);
              local_28 = local_28 + 0x20;
              local_2c = pSVar8;
            } while (local_30 < uVar10);
            uVar12 = (uint)local_30;
          }
          param_2 = param_2 + uVar10 * 0x10;
          local_34 = local_34 + 1;
          local_18 = local_18 + uVar12 * (int)local_c * 8;
        } while (local_34 < local_14);
      }
    }
    else {
      if (iVar3 != 3) {
        return -0x7fffbffb;
      }
      local_2c = (SType *)0x0;
      if (pSVar9 != (SType *)0x0) {
        do {
          if (pSVar8 == (SType *)0x0) {
            return 0;
          }
          uVar10 = 0;
          if (local_1c != 0) {
            pfVar5 = (float *)param_2;
            local_20 = local_18;
            do {
              if (pSVar8 == (SType *)0x0) break;
              if (pSVar8 < local_10) {
                pSVar7 = (SType *)((int)pSVar8 << 2);
                local_c = pSVar8;
              }
              if (pSVar7 != (SType *)0x0) {
                pSVar6 = local_20;
                pfVar11 = pfVar5;
                local_28 = pSVar7;
                do {
                  local_28 = (SType *)((int)local_28 - 1);
                  dVar1 = *(double *)pSVar6;
                  pSVar6 = pSVar6 + 8;
                  *pfVar11 = (float)dVar1;
                  pfVar11 = pfVar11 + 1;
                } while (local_28 != (SType *)0x0);
              }
              pSVar8 = pSVar8 + -(int)local_c;
              pfVar5 = pfVar5 + 4;
              local_20 = local_20 + 0x20;
              uVar10 = uVar10 + 1;
            } while (uVar10 < local_1c);
          }
          local_18 = local_18 + uVar10 * (int)local_c * 8;
          param_2 = param_2 + local_1c * 0x10;
          local_2c = local_2c + 1;
        } while (local_2c < pSVar9);
      }
    }
  }
  else {
    if (iVar3 != 5) {
      return -0x7fffbffb;
    }
    pSVar7 = (SType *)piVar2[5];
    local_2c = (SType *)(piVar2 + 6);
    pSVar6 = (SType *)0x0;
    if (pSVar9 != (SType *)0x0) {
      local_34 = local_18;
      local_28 = local_2c;
      local_24 = pSVar8;
      local_20 = pSVar7;
      do {
        if (pSVar8 == (SType *)0x0) {
          return local_8;
        }
        uVar10 = 0;
        if (pSVar7 != (SType *)0x0) {
          do {
            if (pSVar8 == (SType *)0x0) break;
            local_8 = _ConvertFXLOutput(&local_34,(uchar **)&local_24,ppdVar14,unaff_EDI);
            if (local_8 < 0) {
              return local_8;
            }
            uVar10 = uVar10 + 1;
            pSVar7 = local_20;
            pSVar8 = local_24;
          } while (uVar10 < local_20);
          pSVar9 = local_14;
          local_2c = local_28;
        }
        pSVar6 = pSVar6 + 1;
      } while (pSVar6 < pSVar9);
    }
  }
  return local_8;
}

// ==========================================================================
// UpdateVSRef
// Address: 1016aa3f   Size: 381 bytes
// Mangled: ?UpdateVSRef@CEffect@D3DXEffects@@AAEJPAUSReference@2@@Z
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x1016ab88) */
/* private: long __thiscall D3DXEffects_CEffect_UpdateVSRef(struct SReference *) */

long __thiscall D3DXEffects_CEffect_UpdateVSRef(CEffect *self,SReference *param_1)

{
  CNodeVariable *pCVar1;
  CNodeVariable *this_00;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  uint *puVar9;
  int **ppiVar10;
  CBuffer **ppCVar11;
  uint local_10;
  int *local_c;
  long local_8;
  
  local_c = (int *)0x0;
  piVar7 = *(int **)(GhidraSub(&(param_1), 0x0, 8) + 4);
  pCVar1 = *(CNodeVariable **)(*piVar7 + 0x10);
  puVar9 = &local_10;
  ppCVar11 = (CBuffer **)0x0;
  D3DXShader_CNodeVariable_Print(pCVar1);
  iVar2 = ((code)pCVar1)(piVar7,ppCVar11,puVar9);
  if (iVar2 < 0) goto LAB_1016ab9f;
  piVar8 = *(int **)(GhidraSub(&(param_1), 0x0, 8) + 4);
  pCVar1 = *(CNodeVariable **)(*piVar8 + 0xc);
  ppiVar10 = &local_c;
  D3DXShader_CNodeVariable_Print(pCVar1);
  iVar2 = ((code)pCVar1)(piVar8,ppiVar10);
  if (iVar2 < 0) goto LAB_1016ab9f;
  puVar5 = (undefined8*)&GhidraSub(&(param_1), 0x8, 8);
  piVar8 = *(int **)puVar5;
  if (piVar8 == (int *)0x0) {
LAB_1016aad3:
    iVar2 = D3DXCore_CBuffer_Create((ulong)piVar7,ppCVar11);
    local_8 = iVar2;
    if (iVar2 < 0) goto LAB_1016ab9f;
    piVar7 = *(int **)puVar5;
    if (piVar7 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*piVar7 + 8);
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(piVar7);
    }
    *(undefined4 *)puVar5 = 0;
  }
  else {
    pCVar1 = *(CNodeVariable **)(*piVar8 + 0x10);
    D3DXShader_CNodeVariable_Print(pCVar1);
    uVar3 = ((code)pCVar1)(piVar8);
    if (uVar3 < local_10) goto LAB_1016aad3;
  }
  piVar6 = (int *)(GhidraSub(&(param_1), 0x0, 8) + 4);
  piVar7 = (int *)*piVar6;
  pCVar1 = *(CNodeVariable **)(*piVar7 + 0x10);
  piVar8 = *(int **)&GhidraSub(&(param_1), 0x8, 8);
  this_00 = *(CNodeVariable **)(*piVar8 + 0xc);
  D3DXShader_CNodeVariable_Print(this_00);
  uVar4 = ((code)this_00)(piVar8);
  puVar9 = &local_10;
  D3DXShader_CNodeVariable_Print(pCVar1);
  iVar2 = ((code)pCVar1)(piVar7,uVar4,puVar9);
  if ((-1 < iVar2) && (local_c != *(int **)((int)&self->field_0x8 + 4))) {
    piVar7 = (int *)*piVar6;
    if (piVar7 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*piVar7 + 8);
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(piVar7);
      *piVar6 = 0;
    }
    CreateVSRef(self,param_1);
  }
LAB_1016ab9f:
  if (local_c != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*local_c + 8);
    piVar7 = local_c;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar7);
  }
  return iVar2;
}

// ==========================================================================
// UpdatePSRef
// Address: 1016abc2   Size: 381 bytes
// Mangled: ?UpdatePSRef@CEffect@D3DXEffects@@AAEJPAUSReference@2@@Z
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x1016ad0b) */
/* private: long __thiscall D3DXEffects_CEffect_UpdatePSRef(struct SReference *) */

long __thiscall D3DXEffects_CEffect_UpdatePSRef(CEffect *self,SReference *param_1)

{
  CNodeVariable *pCVar1;
  CNodeVariable *this_00;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  uint *puVar9;
  int **ppiVar10;
  CBuffer **ppCVar11;
  uint local_10;
  int *local_c;
  long local_8;
  
  local_c = (int *)0x0;
  piVar7 = *(int **)(GhidraSub(&(param_1), 0x0, 8) + 4);
  pCVar1 = *(CNodeVariable **)(*piVar7 + 0x10);
  puVar9 = &local_10;
  ppCVar11 = (CBuffer **)0x0;
  D3DXShader_CNodeVariable_Print(pCVar1);
  iVar2 = ((code)pCVar1)(piVar7,ppCVar11,puVar9);
  if (iVar2 < 0) goto LAB_1016ad22;
  piVar8 = *(int **)(GhidraSub(&(param_1), 0x0, 8) + 4);
  pCVar1 = *(CNodeVariable **)(*piVar8 + 0xc);
  ppiVar10 = &local_c;
  D3DXShader_CNodeVariable_Print(pCVar1);
  iVar2 = ((code)pCVar1)(piVar8,ppiVar10);
  if (iVar2 < 0) goto LAB_1016ad22;
  puVar5 = (undefined8*)&GhidraSub(&(param_1), 0x8, 8);
  piVar8 = *(int **)puVar5;
  if (piVar8 == (int *)0x0) {
LAB_1016ac56:
    iVar2 = D3DXCore_CBuffer_Create((ulong)piVar7,ppCVar11);
    local_8 = iVar2;
    if (iVar2 < 0) goto LAB_1016ad22;
    piVar7 = *(int **)puVar5;
    if (piVar7 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*piVar7 + 8);
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(piVar7);
    }
    *(undefined4 *)puVar5 = 0;
  }
  else {
    pCVar1 = *(CNodeVariable **)(*piVar8 + 0x10);
    D3DXShader_CNodeVariable_Print(pCVar1);
    uVar3 = ((code)pCVar1)(piVar8);
    if (uVar3 < local_10) goto LAB_1016ac56;
  }
  piVar6 = (int *)(GhidraSub(&(param_1), 0x0, 8) + 4);
  piVar7 = (int *)*piVar6;
  pCVar1 = *(CNodeVariable **)(*piVar7 + 0x10);
  piVar8 = *(int **)&GhidraSub(&(param_1), 0x8, 8);
  this_00 = *(CNodeVariable **)(*piVar8 + 0xc);
  D3DXShader_CNodeVariable_Print(this_00);
  uVar4 = ((code)this_00)(piVar8);
  puVar9 = &local_10;
  D3DXShader_CNodeVariable_Print(pCVar1);
  iVar2 = ((code)pCVar1)(piVar7,uVar4,puVar9);
  if ((-1 < iVar2) && (local_c != *(int **)((int)&self->field_0x8 + 4))) {
    piVar7 = (int *)*piVar6;
    if (piVar7 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*piVar7 + 8);
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(piVar7);
      *piVar6 = 0;
    }
    CreatePSRef(self,param_1);
  }
LAB_1016ad22:
  if (local_c != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*local_c + 8);
    piVar7 = local_c;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar7);
  }
  return iVar2;
}

// ==========================================================================
// SetValue
// Address: 1016ad50   Size: 168 bytes
// Mangled: ?SetValue@CEffect@D3DXEffects@@UAGJPBDPBXI@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_SetValue(char const *,void const *,unsigned
   int) */

long D3DXEffects_CEffect_SetValue(CEffect *self,char *param_2,void *param_3,uint param_4)

{
  long lVar1;
  SHandle *pSVar2;
  
  if (((uint)param_2 & 0x80000003) == 0x80000003) {
    pSVar2 = (SHandle *)~(uint)param_2;
  }
  else {
    pSVar2 = FindValue(self,param_2,1,0);
    if (pSVar2 == (SHandle *)0x0) {
      return -0x7789f794;
    }
  }
  if ((param_4 != 0xffffffff) && (param_4 < *(uint *)pSVar2->pad_0x10)) {
    return -0x7789f794;
  }
  if (*(int *)&self->field_0x58 == 3) {
    lVar1 = RecordSetValue(self,(char *)~(uint)pSVar2,param_3,param_4);
    return lVar1;
  }
  if (pSVar2->pad_0x10[5] == '\0') {
    lVar1 = Set(self,pSVar2,param_3);
    if (lVar1 < 0) {
      return lVar1;
    }
  }
  else {
    memcpy(*(void **)pSVar2->pad_0x0,param_3,*(size_t *)pSVar2->pad_0x10);
  }
  *(undefined4 *)&self->field_0x28 = 0;
  **(undefined4 **)&pSVar2->field_0x8 = **(undefined4 **)&self->field_0x38;
  if (**(int **)&self->field_0x40 != 0) {
    DirtyDependenciesEx(self,pSVar2);
  }
  return *(long *)&self->field_0x28;
}

// ==========================================================================
// GetValue
// Address: 1016ae00   Size: 123 bytes
// Mangled: ?GetValue@CEffect@D3DXEffects@@UAGJPBDPAXI@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_GetValue(char const *,void *,unsigned int)
    */

long D3DXEffects_CEffect_GetValue(CEffect *self,char *param_2,void *param_3,uint param_4)

{
  SHandle *pSVar1;
  long lVar2;
  SType *local_10;
  uchar *local_c;
  uchar *local_8;
  
  pSVar1 = FindValue(self,param_2,1,0);
  if ((pSVar1 == (SHandle *)0x0) ||
     ((param_4 != 0xffffffff && (param_4 < *(uint *)pSVar1->pad_0x10)))) {
    lVar2 = -0x7789f794;
  }
  else {
    local_8 = param_3;
    local_c = *(uchar **)pSVar1->pad_0x0;
    local_10 = *(SType **)(pSVar1->pad_0x0 + 4);
    lVar2 = _Get(self,&local_10,&local_c,&local_8,
                 *(CD3DXVariableShare **)
                  (*(int *)(*(int *)&self->field_0xd0 + *(int *)(pSVar1->pad_0x10 + 8) * 4) + 0x48),
                 (uint)(*(int *)((int)&pSVar1->field_0x8 + 4) != -1));
  }
  return lVar2;
}

// ==========================================================================
// SetArrayRange
// Address: 1016ae90   Size: 92 bytes
// Mangled: ?SetArrayRange@CEffect@D3DXEffects@@UAGJPBDII@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_SetArrayRange(char const *,unsigned
   int,unsigned int) */

long D3DXEffects_CEffect_SetArrayRange(CEffect *self,char *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  SHandle *pSVar2;
  
  if (((uint)param_2 & 0x80000003) == 0x80000003) {
    pSVar2 = (SHandle *)~(uint)param_2;
  }
  else {
    pSVar2 = FindValue(self,param_2,1,1);
    if (pSVar2 == (SHandle *)0x0) {
      return -0x7789f794;
    }
  }
  uVar1 = *(uint *)(*(int *)(pSVar2->pad_0x0 + 4) + 0x10);
  if ((uVar1 < param_4) || (uVar1 < param_3)) {
    return -0x7789f794;
  }
  *(uint *)(*(int *)(*(int *)&self->field_0xd0 + *(int *)(pSVar2->pad_0x10 + 8) * 4) + 0x50) =
       param_4;
  return 0;
}

// ==========================================================================
// SetVectorArray
// Address: 1016af00   Size: 459 bytes
// Mangled: ?SetVectorArray@CEffect@D3DXEffects@@UAGJPBDPBUD3DXVECTOR4@@I@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_SetVectorArray(char const *,struct
   D3DXVECTOR4 const *,unsigned int) */

long D3DXEffects_CEffect_SetVectorArray
               (CEffect *self,char *param_2,D3DXVECTOR4 *param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint local_c;
  
  local_c = 4;
  if (((uint)param_2 & 0x80000003) == 0x80000003) {
    param_2 = (char *)~(uint)param_2;
  }
  else {
    *(undefined4 *)(*(int *)&self->field_0xe0 + 4) = 1;
    **(undefined4 **)&self->field_0xe0 = 3;
    *(uint *)(*(int *)&self->field_0xe0 + 0x10) = param_4;
    *(undefined4 *)(*(int *)&self->field_0xe0 + 0x14) = 4;
    *(undefined4 *)(*(int *)&self->field_0xe0 + 0x18) = 1;
    param_2 = (char *)FindValue(self,param_2,1,1);
    if ((SHandle *)param_2 == (SHandle *)0x0) {
      return -0x7789f794;
    }
  }
  piVar1 = *(int **)(param_2 + 4);
  if (((piVar1[4] != 0) && (*(int *)(param_2 + 0xc) == -1)) && (param_4 <= (uint)piVar1[4])) {
    if (*(int *)&self->field_0x58 == 3) {
      lVar3 = RecordSetVectorArray(self,(char *)~(uint)param_2,param_3,param_4);
      return lVar3;
    }
    if (piVar1[1] == 1) {
      puVar5 = *(uint **)param_2;
      uVar4 = piVar1[5];
      if (4 < (uint)piVar1[5]) {
        uVar4 = local_c;
      }
      iVar2 = *piVar1;
      if (iVar2 == 1) {
        if (param_4 != 0) {
          do {
            if (uVar4 != 0) {
              puVar6 = puVar5;
              uVar7 = uVar4;
              do {
                *puVar6 = (uint)(*(float *)((int)puVar6 + ((int)param_3 - (int)puVar5)) != 0.0);
                puVar6 = puVar6 + 1;
                uVar7 = uVar7 - 1;
              } while (uVar7 != 0);
            }
            param_3 = param_3 + 0x10;
            puVar5 = puVar5 + 4;
            param_4 = param_4 - 1;
          } while (param_4 != 0);
        }
      }
      else if (iVar2 == 2) {
        if (param_4 != 0) {
          do {
            if (uVar4 != 0) {
              puVar6 = puVar5;
              uVar7 = uVar4;
              do {
                *puVar6 = (int)*(float *)(((int)param_3 - (int)puVar5) + (int)puVar6);
                puVar6 = puVar6 + 1;
                uVar7 = uVar7 - 1;
              } while (uVar7 != 0);
            }
            param_3 = param_3 + 0x10;
            puVar5 = puVar5 + 4;
            param_4 = param_4 - 1;
          } while (param_4 != 0);
        }
      }
      else {
        if (iVar2 != 3) {
          return -0x7789f794;
        }
        memcpy(puVar5,param_3,param_4 << 4);
      }
      *(undefined4 *)&self->field_0x28 = 0;
      **(undefined4 **)(param_2 + 8) = **(undefined4 **)&self->field_0x38;
      if (**(int **)&self->field_0x40 != 0) {
        DirtyDependenciesEx(self,(SHandle *)param_2);
      }
      return *(long *)&self->field_0x28;
    }
  }
  return -0x7789f794;
}

// ==========================================================================
// GetVectorArray
// Address: 1016b0e0   Size: 436 bytes
// Mangled: ?GetVectorArray@CEffect@D3DXEffects@@UAGJPBDPAUD3DXVECTOR4@@I@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_GetVectorArray(char const *,struct
   D3DXVECTOR4 *,unsigned int) */

long D3DXEffects_CEffect_GetVectorArray
               (CEffect *self,char *param_2,D3DXVECTOR4 *param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  SHandle *pSVar3;
  uint uVar4;
  uint uVar5;
  size_t sVar6;
  D3DXVECTOR4 *pDVar7;
  D3DXVECTOR4 *pDVar8;
  long lVar9;
  uint local_8;
  
  lVar9 = 0;
  if (param_4 != 0) {
    if (param_3 == (D3DXVECTOR4 *)0x0) {
      lVar9 = -0x7789f794;
    }
    else {
      pSVar3 = FindValue(self,param_2,1,0);
      if ((((pSVar3 != (SHandle *)0x0) && (piVar1 = *(int **)(pSVar3->pad_0x0 + 4), piVar1[4] != 0))
          && (*(int *)((int)&pSVar3->field_0x8 + 4) == -1)) &&
         ((param_4 <= (uint)piVar1[4] && (piVar1[1] == 1)))) {
        iVar2 = *piVar1;
        pDVar8 = *(D3DXVECTOR4 **)pSVar3->pad_0x0;
        uVar4 = piVar1[5];
        if (4 < (uint)piVar1[5]) {
          uVar4 = 4;
        }
        memset(param_3,0,param_4 << 4);
        if (iVar2 == 1) {
          do {
            if (uVar4 != 0) {
              pDVar7 = param_3;
              uVar5 = uVar4;
              do {
                *(float *)pDVar7 = (float)(*(int *)(pDVar7 + ((int)pDVar8 - (int)param_3)) != 0);
                pDVar7 = pDVar7 + 4;
                uVar5 = uVar5 - 1;
              } while (uVar5 != 0);
            }
            param_3 = param_3 + 0x10;
            pDVar8 = pDVar8 + 0x10;
            param_4 = param_4 - 1;
          } while (param_4 != 0);
          return 0;
        }
        if (iVar2 == 2) {
          do {
            if (uVar4 != 0) {
              pDVar7 = param_3;
              local_8 = uVar4;
              do {
                local_8 = local_8 - 1;
                *(float *)pDVar7 = (float)*(int *)(pDVar7 + ((int)pDVar8 - (int)param_3));
                pDVar7 = pDVar7 + 4;
              } while (local_8 != 0);
            }
            pDVar8 = pDVar8 + 0x10;
            param_3 = param_3 + 0x10;
            param_4 = param_4 - 1;
          } while (param_4 != 0);
          return 0;
        }
        if (iVar2 == 3) {
          do {
            if (uVar4 != 0) {
              if ((uVar4 < 4) ||
                 ((sVar6 = uVar4 * 4, param_3 <= pDVar8 + (sVar6 - 4) &&
                  (pDVar8 <= param_3 + (sVar6 - 4))))) {
                uVar5 = uVar4;
                pDVar7 = param_3;
                do {
                  *(undefined4 *)pDVar7 = *(undefined4 *)(pDVar7 + ((int)pDVar8 - (int)param_3));
                  pDVar7 = pDVar7 + 4;
                  uVar5 = uVar5 - 1;
                } while (uVar5 != 0);
              }
              else {
                memcpy(param_3,pDVar8,sVar6);
              }
            }
            pDVar8 = pDVar8 + 0x10;
            param_3 = param_3 + 0x10;
            param_4 = param_4 - 1;
          } while (param_4 != 0);
          return 0;
        }
      }
      lVar9 = -0x7789f794;
    }
  }
  return lVar9;
}

// ==========================================================================
// SetMatrixArray
// Address: 1016b2a0   Size: 208 bytes
// Mangled: ?SetMatrixArray@CEffect@D3DXEffects@@UAGJPBDPBUD3DXMATRIX@@I@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_SetMatrixArray(char const *,struct
   D3DXMATRIX const *,unsigned int) */

long D3DXEffects_CEffect_SetMatrixArray
               (CEffect *self,char *param_2,D3DXMATRIX *param_3,uint param_4)

{
  SType *pSVar1;
  long lVar2;
  CEffect *this_00;
  CEffect *extraout_ECX;
  SHandle *pSVar3;
  
  this_00 = (CEffect *)0x80000003;
  if (((uint)param_2 & 0x80000003) == 0x80000003) {
    pSVar3 = (SHandle *)~(uint)param_2;
  }
  else {
    *(undefined4 *)(*(int *)&self->field_0xe0 + 4) = 2;
    **(undefined4 **)&self->field_0xe0 = 3;
    *(uint *)(*(int *)&self->field_0xe0 + 0x10) = param_4;
    *(undefined4 *)(*(int *)&self->field_0xe0 + 0x14) = 4;
    *(undefined4 *)(*(int *)&self->field_0xe0 + 0x18) = 4;
    pSVar3 = FindValue(self,param_2,1,1);
    this_00 = extraout_ECX;
    if (pSVar3 == (SHandle *)0x0) {
      return -0x7789f794;
    }
  }
  pSVar1 = *(SType **)(pSVar3->pad_0x0 + 4);
  if (((*(int *)(pSVar1 + 4) != 2) || (*(uint *)(pSVar1 + 0x10) < param_4)) ||
     (*(int *)((int)&pSVar3->field_0x8 + 4) != -1)) {
    return -0x7789f794;
  }
  if (*(int *)&self->field_0x58 == 3) {
    lVar2 = RecordSetMatrixArray(self,(char *)~(uint)pSVar3,param_3,param_4);
    return lVar2;
  }
  lVar2 = SetMatT(this_00,pSVar1,*(uchar **)pSVar3->pad_0x0,param_3,param_4);
  if (lVar2 < 0) {
    return lVar2;
  }
  *(undefined4 *)&self->field_0x28 = 0;
  **(undefined4 **)&pSVar3->field_0x8 = **(undefined4 **)&self->field_0x38;
  if (**(int **)&self->field_0x40 != 0) {
    DirtyDependenciesEx(self,pSVar3);
  }
  return *(long *)&self->field_0x28;
}

// ==========================================================================
// GetMatrixArray
// Address: 1016b380   Size: 92 bytes
// Mangled: ?GetMatrixArray@CEffect@D3DXEffects@@UAGJPBDPAUD3DXMATRIX@@I@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_GetMatrixArray(char const *,struct
   D3DXMATRIX *,unsigned int) */

long D3DXEffects_CEffect_GetMatrixArray
               (CEffect *self,char *param_2,D3DXMATRIX *param_3,uint param_4)

{
  CEffect *this_00;
  long lVar1;
  SHandle *pSVar2;
  
  if (param_4 == 0) {
    lVar1 = 0;
  }
  else {
    if ((((param_3 != (D3DXMATRIX *)0x0) &&
         (pSVar2 = FindValue(self,param_2,1,0), pSVar2 != (SHandle *)0x0)) &&
        (this_00 = *(CEffect **)(pSVar2->pad_0x0 + 4), *(int *)&this_00->field_0x10 != 0)) &&
       (((*(int *)((int)&pSVar2->field_0x8 + 4) == -1 && (param_4 <= *(uint *)&this_00->field_0x10))
        && (*(int *)&this_00->field_0x4 == 2)))) {
      lVar1 = GetMatT(this_00,(SType *)this_00,*(uchar **)pSVar2->pad_0x0,param_3,param_4);
      return lVar1;
    }
    lVar1 = -0x7789f794;
  }
  return lVar1;
}

// ==========================================================================
// SetMatrixPointerArray
// Address: 1016b3f0   Size: 208 bytes
// Mangled: ?SetMatrixPointerArray@CEffect@D3DXEffects@@UAGJPBDPAPBUD3DXMATRIX@@I@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_SetMatrixPointerArray(char const *,struct
   D3DXMATRIX const * *,unsigned int) */

long D3DXEffects_CEffect_SetMatrixPointerArray
               (CEffect *self,char *param_2,D3DXMATRIX **param_3,uint param_4)

{
  SType *pSVar1;
  long lVar2;
  CEffect *this_00;
  CEffect *extraout_ECX;
  SHandle *pSVar3;
  
  this_00 = (CEffect *)0x80000003;
  if (((uint)param_2 & 0x80000003) == 0x80000003) {
    pSVar3 = (SHandle *)~(uint)param_2;
  }
  else {
    *(undefined4 *)(*(int *)&self->field_0xe0 + 4) = 2;
    **(undefined4 **)&self->field_0xe0 = 3;
    *(uint *)(*(int *)&self->field_0xe0 + 0x10) = param_4;
    *(undefined4 *)(*(int *)&self->field_0xe0 + 0x14) = 4;
    *(undefined4 *)(*(int *)&self->field_0xe0 + 0x18) = 4;
    pSVar3 = FindValue(self,param_2,1,1);
    this_00 = extraout_ECX;
    if (pSVar3 == (SHandle *)0x0) {
      return -0x7789f794;
    }
  }
  pSVar1 = *(SType **)(pSVar3->pad_0x0 + 4);
  if (((*(int *)(pSVar1 + 4) != 2) || (*(uint *)(pSVar1 + 0x10) < param_4)) ||
     (*(int *)((int)&pSVar3->field_0x8 + 4) != -1)) {
    return -0x7789f794;
  }
  if (*(int *)&self->field_0x58 == 3) {
    lVar2 = RecordSetMatrixPointerArray(self,(char *)~(uint)pSVar3,param_3,param_4);
    return lVar2;
  }
  lVar2 = SetMatTPtr(this_00,pSVar1,*(uchar **)pSVar3->pad_0x0,param_3,param_4);
  if (lVar2 < 0) {
    return lVar2;
  }
  *(undefined4 *)&self->field_0x28 = 0;
  **(undefined4 **)&pSVar3->field_0x8 = **(undefined4 **)&self->field_0x38;
  if (**(int **)&self->field_0x40 != 0) {
    DirtyDependenciesEx(self,pSVar3);
  }
  return *(long *)&self->field_0x28;
}

// ==========================================================================
// GetMatrixPointerArray
// Address: 1016b4d0   Size: 92 bytes
// Mangled: ?GetMatrixPointerArray@CEffect@D3DXEffects@@UAGJPBDPAPAUD3DXMATRIX@@I@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_GetMatrixPointerArray(char const *,struct
   D3DXMATRIX * *,unsigned int) */

long D3DXEffects_CEffect_GetMatrixPointerArray
               (CEffect *self,char *param_2,D3DXMATRIX **param_3,uint param_4)

{
  CEffect *this_00;
  long lVar1;
  SHandle *pSVar2;
  
  if (param_4 == 0) {
    lVar1 = 0;
  }
  else {
    if ((((param_3 != (D3DXMATRIX **)0x0) &&
         (pSVar2 = FindValue(self,param_2,1,0), pSVar2 != (SHandle *)0x0)) &&
        (this_00 = *(CEffect **)(pSVar2->pad_0x0 + 4), *(int *)&this_00->field_0x10 != 0)) &&
       (((*(int *)((int)&pSVar2->field_0x8 + 4) == -1 && (param_4 <= *(uint *)&this_00->field_0x10))
        && (*(int *)&this_00->field_0x4 == 2)))) {
      lVar1 = GetMatTPtr(this_00,(SType *)this_00,*(uchar **)pSVar2->pad_0x0,param_3,param_4);
      return lVar1;
    }
    lVar1 = -0x7789f794;
  }
  return lVar1;
}

// ==========================================================================
// SetMatrixTransposeArray
// Address: 1016b540   Size: 208 bytes
// Mangled: ?SetMatrixTransposeArray@CEffect@D3DXEffects@@UAGJPBDPBUD3DXMATRIX@@I@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_SetMatrixTransposeArray(char const *,struct
   D3DXMATRIX const *,unsigned int) */

long D3DXEffects_CEffect_SetMatrixTransposeArray
               (CEffect *self,char *param_2,D3DXMATRIX *param_3,uint param_4)

{
  SType *pSVar1;
  long lVar2;
  CEffect *this_00;
  CEffect *extraout_ECX;
  SHandle *pSVar3;
  
  this_00 = (CEffect *)0x80000003;
  if (((uint)param_2 & 0x80000003) == 0x80000003) {
    pSVar3 = (SHandle *)~(uint)param_2;
  }
  else {
    *(undefined4 *)(*(int *)&self->field_0xe0 + 4) = 2;
    **(undefined4 **)&self->field_0xe0 = 3;
    *(uint *)(*(int *)&self->field_0xe0 + 0x10) = param_4;
    *(undefined4 *)(*(int *)&self->field_0xe0 + 0x14) = 4;
    *(undefined4 *)(*(int *)&self->field_0xe0 + 0x18) = 4;
    pSVar3 = FindValue(self,param_2,1,1);
    this_00 = extraout_ECX;
    if (pSVar3 == (SHandle *)0x0) {
      return -0x7789f794;
    }
  }
  pSVar1 = *(SType **)(pSVar3->pad_0x0 + 4);
  if (((*(int *)(pSVar1 + 4) != 2) || (*(uint *)(pSVar1 + 0x10) < param_4)) ||
     (*(int *)((int)&pSVar3->field_0x8 + 4) != -1)) {
    return -0x7789f794;
  }
  if (*(int *)&self->field_0x58 == 3) {
    lVar2 = RecordSetMatrixTransposeArray(self,(char *)~(uint)pSVar3,param_3,param_4);
    return lVar2;
  }
  lVar2 = SetMat(this_00,pSVar1,*(uchar **)pSVar3->pad_0x0,param_3,param_4);
  if (lVar2 < 0) {
    return lVar2;
  }
  *(undefined4 *)&self->field_0x28 = 0;
  **(undefined4 **)&pSVar3->field_0x8 = **(undefined4 **)&self->field_0x38;
  if (**(int **)&self->field_0x40 != 0) {
    DirtyDependenciesEx(self,pSVar3);
  }
  return *(long *)&self->field_0x28;
}

// ==========================================================================
// GetMatrixTransposeArray
// Address: 1016b620   Size: 92 bytes
// Mangled: ?GetMatrixTransposeArray@CEffect@D3DXEffects@@UAGJPBDPAUD3DXMATRIX@@I@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_GetMatrixTransposeArray(char const *,struct
   D3DXMATRIX *,unsigned int) */

long D3DXEffects_CEffect_GetMatrixTransposeArray
               (CEffect *self,char *param_2,D3DXMATRIX *param_3,uint param_4)

{
  CEffect *this_00;
  long lVar1;
  SHandle *pSVar2;
  
  if (param_4 == 0) {
    lVar1 = 0;
  }
  else {
    if ((((param_3 != (D3DXMATRIX *)0x0) &&
         (pSVar2 = FindValue(self,param_2,1,0), pSVar2 != (SHandle *)0x0)) &&
        (this_00 = *(CEffect **)(pSVar2->pad_0x0 + 4), *(int *)&this_00->field_0x10 != 0)) &&
       (((*(int *)((int)&pSVar2->field_0x8 + 4) == -1 && (param_4 <= *(uint *)&this_00->field_0x10))
        && (*(int *)&this_00->field_0x4 == 2)))) {
      lVar1 = GetMat(this_00,(SType *)this_00,*(uchar **)pSVar2->pad_0x0,param_3,param_4);
      return lVar1;
    }
    lVar1 = -0x7789f794;
  }
  return lVar1;
}

// ==========================================================================
// SetMatrixTransposePointerArray
// Address: 1016b690   Size: 208 bytes
// Mangled: ?SetMatrixTransposePointerArray@CEffect@D3DXEffects@@UAGJPBDPAPBUD3DXMATRIX@@I@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_SetMatrixTransposePointerArray(char const
   *,struct D3DXMATRIX const * *,unsigned int) */

long D3DXEffects_CEffect_SetMatrixTransposePointerArray
               (CEffect *self,char *param_2,D3DXMATRIX **param_3,uint param_4)

{
  SType *pSVar1;
  long lVar2;
  CEffect *this_00;
  CEffect *extraout_ECX;
  SHandle *pSVar3;
  
  this_00 = (CEffect *)0x80000003;
  if (((uint)param_2 & 0x80000003) == 0x80000003) {
    pSVar3 = (SHandle *)~(uint)param_2;
  }
  else {
    *(undefined4 *)(*(int *)&self->field_0xe0 + 4) = 2;
    **(undefined4 **)&self->field_0xe0 = 3;
    *(uint *)(*(int *)&self->field_0xe0 + 0x10) = param_4;
    *(undefined4 *)(*(int *)&self->field_0xe0 + 0x14) = 4;
    *(undefined4 *)(*(int *)&self->field_0xe0 + 0x18) = 4;
    pSVar3 = FindValue(self,param_2,1,1);
    this_00 = extraout_ECX;
    if (pSVar3 == (SHandle *)0x0) {
      return -0x7789f794;
    }
  }
  pSVar1 = *(SType **)(pSVar3->pad_0x0 + 4);
  if (((*(int *)(pSVar1 + 4) != 2) || (*(uint *)(pSVar1 + 0x10) < param_4)) ||
     (*(int *)((int)&pSVar3->field_0x8 + 4) != -1)) {
    return -0x7789f794;
  }
  if (*(int *)&self->field_0x58 == 3) {
    lVar2 = RecordSetMatrixTransposePointerArray(self,(char *)~(uint)pSVar3,param_3,param_4);
    return lVar2;
  }
  lVar2 = SetMatPtr(this_00,pSVar1,*(uchar **)pSVar3->pad_0x0,param_3,param_4);
  if (lVar2 < 0) {
    return lVar2;
  }
  *(undefined4 *)&self->field_0x28 = 0;
  **(undefined4 **)&pSVar3->field_0x8 = **(undefined4 **)&self->field_0x38;
  if (**(int **)&self->field_0x40 != 0) {
    DirtyDependenciesEx(self,pSVar3);
  }
  return *(long *)&self->field_0x28;
}

// ==========================================================================
// GetMatrixTransposePointerArray
// Address: 1016b770   Size: 92 bytes
// Mangled: ?GetMatrixTransposePointerArray@CEffect@D3DXEffects@@UAGJPBDPAPAUD3DXMATRIX@@I@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_GetMatrixTransposePointerArray(char const
   *,struct D3DXMATRIX * *,unsigned int) */

long D3DXEffects_CEffect_GetMatrixTransposePointerArray
               (CEffect *self,char *param_2,D3DXMATRIX **param_3,uint param_4)

{
  CEffect *this_00;
  long lVar1;
  SHandle *pSVar2;
  
  if (param_4 == 0) {
    lVar1 = 0;
  }
  else {
    if ((((param_3 != (D3DXMATRIX **)0x0) &&
         (pSVar2 = FindValue(self,param_2,1,0), pSVar2 != (SHandle *)0x0)) &&
        (this_00 = *(CEffect **)(pSVar2->pad_0x0 + 4), *(int *)&this_00->field_0x10 != 0)) &&
       (((*(int *)((int)&pSVar2->field_0x8 + 4) == -1 && (param_4 <= *(uint *)&this_00->field_0x10))
        && (*(int *)&this_00->field_0x4 == 2)))) {
      lVar1 = GetMatPtr(this_00,(SType *)this_00,*(uchar **)pSVar2->pad_0x0,param_3,param_4);
      return lVar1;
    }
    lVar1 = -0x7789f794;
  }
  return lVar1;
}

// ==========================================================================
// SetMatrix
// Address: 1016b7e0   Size: 200 bytes
// Mangled: ?SetMatrix@CEffect@D3DXEffects@@UAGJPBDPBUD3DXMATRIX@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_SetMatrix(char const *,struct D3DXMATRIX
   const *) */

long D3DXEffects_CEffect_SetMatrix(CEffect *self,char *param_2,D3DXMATRIX *param_3)

{
  SType *pSVar1;
  long lVar2;
  CEffect *this_00;
  CEffect *extraout_ECX;
  SHandle *pSVar3;
  
  this_00 = (CEffect *)0x80000003;
  if (((uint)param_2 & 0x80000003) == 0x80000003) {
    pSVar3 = (SHandle *)~(uint)param_2;
  }
  else {
    *(undefined4 *)(*(int *)&self->field_0xe0 + 4) = 2;
    **(undefined4 **)&self->field_0xe0 = 3;
    *(undefined4 *)(*(int *)&self->field_0xe0 + 0x10) = 0;
    *(undefined4 *)(*(int *)&self->field_0xe0 + 0x14) = 4;
    *(undefined4 *)(*(int *)&self->field_0xe0 + 0x18) = 4;
    pSVar3 = FindValue(self,param_2,1,1);
    this_00 = extraout_ECX;
    if (pSVar3 == (SHandle *)0x0) {
      return -0x7789f794;
    }
  }
  pSVar1 = *(SType **)(pSVar3->pad_0x0 + 4);
  if ((*(int *)(pSVar1 + 4) != 2) ||
     ((*(int *)(pSVar1 + 0x10) != 0 && (*(int *)((int)&pSVar3->field_0x8 + 4) == -1)))) {
    return -0x7789f794;
  }
  if (*(int *)&self->field_0x58 == 3) {
    lVar2 = RecordSetMatrix(self,(char *)~(uint)pSVar3,param_3);
    return lVar2;
  }
  SetMatTSingle(this_00,pSVar1,*(uchar **)pSVar3->pad_0x0,param_3);
  *(undefined4 *)&self->field_0x28 = 0;
  **(undefined4 **)&pSVar3->field_0x8 = **(undefined4 **)&self->field_0x38;
  if (**(int **)&self->field_0x40 != 0) {
    DirtyDependenciesEx(self,pSVar3);
  }
  return *(long *)&self->field_0x28;
}

// ==========================================================================
// GetMatrix
// Address: 1016b8b0   Size: 69 bytes
// Mangled: ?GetMatrix@CEffect@D3DXEffects@@UAGJPBDPAUD3DXMATRIX@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_GetMatrix(char const *,struct D3DXMATRIX *)
    */

long D3DXEffects_CEffect_GetMatrix(CEffect *self,char *param_2,D3DXMATRIX *param_3)

{
  CEffect *this_00;
  SHandle *pSVar1;
  long lVar2;
  
  pSVar1 = FindValue(self,param_2,1,0);
  if ((pSVar1 == (SHandle *)0x0) ||
     (((this_00 = *(CEffect **)(pSVar1->pad_0x0 + 4), *(int *)&this_00->field_0x10 != 0 &&
       (*(int *)((int)&pSVar1->field_0x8 + 4) == -1)) || (*(int *)&this_00->field_0x4 != 2)))) {
    lVar2 = -0x7789f794;
  }
  else {
    lVar2 = GetMatT(this_00,(SType *)this_00,*(uchar **)pSVar1->pad_0x0,param_3,1);
  }
  return lVar2;
}

// ==========================================================================
// SetMatrixTranspose
// Address: 1016b900   Size: 209 bytes
// Mangled: ?SetMatrixTranspose@CEffect@D3DXEffects@@UAGJPBDPBUD3DXMATRIX@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_SetMatrixTranspose(char const *,struct
   D3DXMATRIX const *) */

long D3DXEffects_CEffect_SetMatrixTranspose(CEffect *self,char *param_2,D3DXMATRIX *param_3)

{
  SType *pSVar1;
  long lVar2;
  CEffect *this_00;
  CEffect *extraout_ECX;
  SHandle *pSVar3;
  
  this_00 = (CEffect *)0x80000003;
  if (((uint)param_2 & 0x80000003) == 0x80000003) {
    pSVar3 = (SHandle *)~(uint)param_2;
  }
  else {
    *(undefined4 *)(*(int *)&self->field_0xe0 + 4) = 2;
    **(undefined4 **)&self->field_0xe0 = 3;
    *(undefined4 *)(*(int *)&self->field_0xe0 + 0x10) = 0;
    *(undefined4 *)(*(int *)&self->field_0xe0 + 0x14) = 4;
    *(undefined4 *)(*(int *)&self->field_0xe0 + 0x18) = 4;
    pSVar3 = FindValue(self,param_2,1,1);
    this_00 = extraout_ECX;
    if (pSVar3 == (SHandle *)0x0) {
      return -0x7789f794;
    }
  }
  pSVar1 = *(SType **)(pSVar3->pad_0x0 + 4);
  if ((*(int *)(pSVar1 + 4) != 2) ||
     ((*(int *)(pSVar1 + 0x10) != 0 && (*(int *)((int)&pSVar3->field_0x8 + 4) == -1)))) {
    return -0x7789f794;
  }
  if (*(int *)&self->field_0x58 == 3) {
    lVar2 = RecordSetMatrixTranspose(self,(char *)~(uint)pSVar3,param_3);
    return lVar2;
  }
  lVar2 = SetMat(this_00,pSVar1,*(uchar **)pSVar3->pad_0x0,param_3,1);
  if (lVar2 < 0) {
    return lVar2;
  }
  *(undefined4 *)&self->field_0x28 = 0;
  **(undefined4 **)&pSVar3->field_0x8 = **(undefined4 **)&self->field_0x38;
  if (**(int **)&self->field_0x40 != 0) {
    DirtyDependenciesEx(self,pSVar3);
  }
  return *(long *)&self->field_0x28;
}

// ==========================================================================
// GetMatrixTranspose
// Address: 1016b9e0   Size: 69 bytes
// Mangled: ?GetMatrixTranspose@CEffect@D3DXEffects@@UAGJPBDPAUD3DXMATRIX@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_GetMatrixTranspose(char const *,struct
   D3DXMATRIX *) */

long D3DXEffects_CEffect_GetMatrixTranspose(CEffect *self,char *param_2,D3DXMATRIX *param_3)

{
  CEffect *this_00;
  SHandle *pSVar1;
  long lVar2;
  
  if (((param_3 == (D3DXMATRIX *)0x0) ||
      (pSVar1 = FindValue(self,param_2,1,0), pSVar1 == (SHandle *)0x0)) ||
     ((this_00 = *(CEffect **)(pSVar1->pad_0x0 + 4), *(int *)&this_00->field_0x10 != 0 &&
      (*(int *)((int)&pSVar1->field_0x8 + 4) == -1)))) {
    return -0x7789f794;
  }
  lVar2 = GetMat(this_00,(SType *)this_00,*(uchar **)pSVar1->pad_0x0,param_3,1);
  return lVar2;
}

// ==========================================================================
// SetVector
// Address: 1016ba30   Size: 643 bytes
// Mangled: ?SetVector@CEffect@D3DXEffects@@UAGJPBDPBUD3DXVECTOR4@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_SetVector(char const *,struct D3DXVECTOR4
   const *) */

long D3DXEffects_CEffect_SetVector(CEffect *self,char *param_2,D3DXVECTOR4 *param_3)

{
  float fVar1;
  int *piVar2;
  uint uVar3;
  long lVar4;
  SHandle *pSVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  uint local_10;
  uint local_c;
  uint local_8;
  
  if (((uint)param_2 & 0x80000003) == 0x80000003) {
    pSVar5 = (SHandle *)~(uint)param_2;
  }
  else {
    *(undefined4 *)(*(int *)&self->field_0xe0 + 4) = 1;
    **(undefined4 **)&self->field_0xe0 = 3;
    *(undefined4 *)(*(int *)&self->field_0xe0 + 0x10) = 0;
    *(undefined4 *)(*(int *)&self->field_0xe0 + 0x14) = 4;
    *(undefined4 *)(*(int *)&self->field_0xe0 + 0x18) = 1;
    pSVar5 = FindValue(self,param_2,1,1);
    if (pSVar5 == (SHandle *)0x0) {
      return -0x7789f794;
    }
  }
  piVar2 = *(int **)(pSVar5->pad_0x0 + 4);
  if (((piVar2[4] != 0) && (*(int *)((int)&pSVar5->field_0x8 + 4) == -1)) ||
     ((piVar2[1] != 1 && (piVar2[1] != 0)))) {
    return -0x7789f794;
  }
  if (*(int *)&self->field_0x58 == 3) {
    lVar4 = RecordSetVector(self,(char *)~(uint)pSVar5,param_3);
    return lVar4;
  }
  uVar3 = piVar2[5];
  iVar6 = *piVar2;
  if (iVar6 == 3) {
    memcpy(*(void **)pSVar5->pad_0x0,param_3,uVar3 << 2);
  }
  else if (iVar6 == 2) {
    if (uVar3 == 1) {
      iVar6 = 0xff;
      fVar1 = *(float *)(param_3 + 4);
      if (*(float *)param_3 < 1.0) {
        if (0.0 < *(float *)param_3) {
          lVar8 = __ftol3();
          local_8 = (uint)lVar8;
        }
        else {
          local_8 = 0;
        }
      }
      else {
        local_8 = 0xff;
      }
      if (fVar1 < 1.0) {
        if (0.0 < fVar1) {
          lVar8 = __ftol3();
          local_c = (uint)lVar8;
        }
        else {
          local_c = 0;
        }
      }
      else {
        local_c = 0xff;
      }
      if (*(float *)(param_3 + 8) < 1.0) {
        if (0.0 < *(float *)(param_3 + 8)) {
          lVar8 = __ftol3();
          local_10 = (uint)lVar8;
        }
        else {
          local_10 = 0;
        }
      }
      else {
        local_10 = 0xff;
      }
      if (*(float *)(param_3 + 0xc) < 1.0) {
        if (0.0 < *(float *)(param_3 + 0xc)) {
          lVar8 = __ftol3();
          iVar6 = (int)lVar8;
        }
        else {
          iVar6 = 0;
        }
      }
      **(uint **)pSVar5->pad_0x0 = ((iVar6 << 8 | local_8) << 8 | local_c) << 8 | local_10;
    }
    else {
      uVar7 = 0;
      if (uVar3 != 0) {
        do {
          *(int *)(*(int *)pSVar5->pad_0x0 + uVar7 * 4) =
               (int)ROUND(*(float *)(param_3 + uVar7 * 4));
          uVar7 = uVar7 + 1;
        } while (uVar7 < uVar3);
      }
    }
  }
  else {
    if (iVar6 != 1) {
      return -0x7789f794;
    }
    uVar7 = 0;
    if (uVar3 != 0) {
      do {
        *(uint *)(*(int *)pSVar5->pad_0x0 + uVar7 * 4) =
             (uint)(*(float *)(param_3 + uVar7 * 4) != 0.0);
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar3);
    }
  }
  *(undefined4 *)&self->field_0x28 = 0;
  **(undefined4 **)&pSVar5->field_0x8 = **(undefined4 **)&self->field_0x38;
  if (**(int **)&self->field_0x40 != 0) {
    DirtyDependenciesEx(self,pSVar5);
  }
  return *(long *)&self->field_0x28;
}

// ==========================================================================
// GetVector
// Address: 1016bcc0   Size: 352 bytes
// Mangled: ?GetVector@CEffect@D3DXEffects@@UAGJPBDPAUD3DXVECTOR4@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_GetVector(char const *,struct D3DXVECTOR4 *)
    */

long D3DXEffects_CEffect_GetVector(CEffect *self,char *param_2,D3DXVECTOR4 *param_3)

{
  int *piVar1;
  int iVar2;
  SHandle *pSVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_3 == (D3DXVECTOR4 *)0x0) {
    return -0x7789f794;
  }
  pSVar3 = FindValue(self,param_2,1,0);
  if ((((pSVar3 != (SHandle *)0x0) &&
       ((piVar1 = *(int **)(pSVar3->pad_0x0 + 4), piVar1[4] == 0 ||
        (*(int *)((int)&pSVar3->field_0x8 + 4) != -1)))) && ((piVar1[1] == 0 || (piVar1[1] == 1))))
     && (iVar2 = *piVar1, piVar1[6] == 1)) {
    uVar5 = piVar1[5];
    if (4 < (uint)piVar1[5]) {
      uVar5 = 4;
    }
    *(undefined4 *)param_3 = 0;
    *(undefined4 *)(param_3 + 4) = 0;
    *(undefined4 *)(param_3 + 8) = 0;
    *(undefined4 *)(param_3 + 0xc) = 0;
    if (iVar2 == 1) {
      uVar4 = 0;
      if (uVar5 == 0) {
        return 0;
      }
      do {
        *(float *)(param_3 + uVar4 * 4) =
             (float)(*(int *)(*(int *)pSVar3->pad_0x0 + uVar4 * 4) != 0);
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar5);
      return 0;
    }
    if (iVar2 == 2) {
      if (uVar5 == 1) {
        uVar5 = **(uint **)pSVar3->pad_0x0;
        *(float *)param_3 = (float)(uVar5 >> 0x10 & 0xff) * 0.003921569;
        *(float *)(param_3 + 4) = (float)(uVar5 >> 8 & 0xff) * 0.003921569;
        *(float *)(param_3 + 8) = (float)(uVar5 & 0xff) * 0.003921569;
        *(float *)(param_3 + 0xc) = (float)(uVar5 >> 0x18) * 0.003921569;
        return 0;
      }
      uVar4 = 0;
      if (uVar5 == 0) {
        return 0;
      }
      do {
        *(float *)(param_3 + uVar4 * 4) = (float)*(int *)(*(int *)pSVar3->pad_0x0 + uVar4 * 4);
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar5);
      return 0;
    }
    if (iVar2 == 3) {
      uVar4 = 0;
      if (uVar5 == 0) {
        return 0;
      }
      do {
        *(undefined4 *)(param_3 + uVar4 * 4) = *(undefined4 *)(*(int *)pSVar3->pad_0x0 + uVar4 * 4);
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar5);
      return 0;
    }
  }
  return -0x7789f794;
}

// ==========================================================================
// SetString
// Address: 1016be30   Size: 187 bytes
// Mangled: ?SetString@CEffect@D3DXEffects@@UAGJPBD0@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_SetString(char const *,char const *) */

long D3DXEffects_CEffect_SetString(CEffect *self,char *param_2,char *param_3)

{
  int *piVar1;
  SHandle *pSVar2;
  long lVar3;
  
  *(undefined4 *)(*(int *)&self->field_0xe0 + 4) = 4;
  **(undefined4 **)&self->field_0xe0 = 4;
  *(undefined4 *)(*(int *)&self->field_0xe0 + 0x10) = 0;
  pSVar2 = FindValue(self,param_2,1,1);
  if (((pSVar2 == (SHandle *)0x0) ||
      (((piVar1 = *(int **)(pSVar2->pad_0x0 + 4), piVar1[4] != 0 &&
        (*(int *)((int)&pSVar2->field_0x8 + 4) == -1)) || (piVar1[1] != 4)))) || (*piVar1 != 4)) {
    lVar3 = -0x7789f794;
  }
  else if (*(int *)&self->field_0x58 == 3) {
    lVar3 = RecordSetString(self,(char *)~(uint)pSVar2,param_3);
  }
  else {
    lVar3 = SetStr(self,param_3,**(ulong **)pSVar2->pad_0x0,
                   *(CD3DXVariableShare **)
                    (*(int *)(*(int *)&self->field_0xd0 + *(int *)(pSVar2->pad_0x10 + 8) * 4) + 0x48
                    ));
    if (-1 < lVar3) {
      *(undefined4 *)&self->field_0x28 = 0;
      **(undefined4 **)&pSVar2->field_0x8 = **(undefined4 **)&self->field_0x38;
      if (**(int **)&self->field_0x40 != 0) {
        DirtyDependenciesEx(self,pSVar2);
      }
      lVar3 = *(long *)&self->field_0x28;
    }
  }
  return lVar3;
}

// ==========================================================================
// GetString
// Address: 1016bf00   Size: 156 bytes
// Mangled: ?GetString@CEffect@D3DXEffects@@UAGJPBDPAPBD@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_GetString(char const *,char const * *) */

long D3DXEffects_CEffect_GetString(CEffect *self,char *param_2,char **param_3)

{
  CNodeVariable *this_00;
  SHandle *pSVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  int *piVar5;
  
  lVar4 = 0;
  if (param_3 == (char **)0x0) {
    lVar4 = -0x7789f794;
  }
  else {
    pSVar1 = FindValue(self,param_2,1,0);
    if (((pSVar1 == (SHandle *)0x0) ||
        (((piVar5 = *(int **)(pSVar1->pad_0x0 + 4), piVar5[4] != 0 &&
          (*(int *)((int)&pSVar1->field_0x8 + 4) == -1)) || (piVar5[1] != 4)))) || (*piVar5 != 4)) {
      lVar4 = -0x7789f794;
    }
    else {
      iVar2 = *(int *)(*(int *)(*(int *)&self->field_0xd0 + *(int *)(pSVar1->pad_0x10 + 8) * 4) +
                      0x48);
      if (iVar2 == 0) {
        iVar2 = **(int **)pSVar1->pad_0x0;
      }
      else {
        iVar2 = *(int *)(*(int *)(iVar2 + 8) + **(int **)pSVar1->pad_0x0 * 4);
      }
      piVar5 = *(int **)(iVar2 * 0x18 + 4 + *(int *)&self->field_0x18);
      if (piVar5 == (int *)0x0) {
        pcVar3 = (char *)0x0;
      }
      else {
        this_00 = *(CNodeVariable **)(*piVar5 + 0xc);
        D3DXShader_CNodeVariable_Print(this_00);
        pcVar3 = (char *)((code)this_00)(piVar5);
      }
      *param_3 = pcVar3;
    }
  }
  return lVar4;
}

// ==========================================================================
// SetTexture
// Address: 1016bfb0   Size: 260 bytes
// Mangled: ?SetTexture@CEffect@D3DXEffects@@UAGJPBDPAUIDirect3DBaseTexture9@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_SetTexture(char const *,struct
   IDirect3DBaseTexture9 *) */

long D3DXEffects_CEffect_SetTexture(CEffect *self,char *param_2,IDirect3DBaseTexture9 *param_3)

{
  CD3DXVariableShare *pCVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  SHandle *pSVar5;
  
  if (((uint)param_2 & 0x80000003) == 0x80000003) {
    pSVar5 = (SHandle *)~(uint)param_2;
  }
  else {
    *(undefined4 *)(*(int *)&self->field_0xe0 + 4) = 4;
    **(undefined4 **)&self->field_0xe0 = 5;
    *(undefined4 *)(*(int *)&self->field_0xe0 + 0x10) = 0;
    pSVar5 = FindValue(self,param_2,1,1);
    if (pSVar5 == (SHandle *)0x0) {
      return -0x7789f794;
    }
  }
  if ((((*(int **)(pSVar5->pad_0x0 + 4))[4] != 0) && (*(int *)((int)&pSVar5->field_0x8 + 4) == -1))
     || (4 < **(int **)(pSVar5->pad_0x0 + 4) - 5U)) {
    return -0x7789f794;
  }
  if (*(int *)&self->field_0x58 == 3) {
    lVar2 = RecordSetTexture(self,(char *)~(uint)pSVar5,param_3);
    return lVar2;
  }
  pCVar1 = *(CD3DXVariableShare **)
            (*(int *)(*(int *)&self->field_0xd0 + *(int *)(pSVar5->pad_0x10 + 8) * 4) + 0x48);
  if (pCVar1 == (CD3DXVariableShare *)0x0) {
    uVar3 = **(ulong **)pSVar5->pad_0x0;
    uVar4 = uVar3;
  }
  else {
    uVar4 = **(ulong **)pSVar5->pad_0x0;
    uVar3 = *(ulong *)(*(int *)&pCVar1->field_0x8 + uVar4 * 4);
  }
  if (param_3 == *(IDirect3DBaseTexture9 **)(uVar3 * 0x18 + 4 + *(int *)&self->field_0x18)) {
    return 0;
  }
  lVar2 = SetTex(self,param_3,uVar4,pCVar1);
  if (lVar2 < 0) {
    return lVar2;
  }
  *(undefined4 *)&self->field_0x28 = 0;
  **(undefined4 **)&pSVar5->field_0x8 = **(undefined4 **)&self->field_0x38;
  if (**(int **)&self->field_0x40 != 0) {
    DirtyDependenciesEx(self,pSVar5);
  }
  return *(long *)&self->field_0x28;
}

// ==========================================================================
// GetTexture
// Address: 1016c0c0   Size: 175 bytes
// Mangled: ?GetTexture@CEffect@D3DXEffects@@UAGJPBDPAPAUIDirect3DBaseTexture9@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_GetTexture(char const *,struct
   IDirect3DBaseTexture9 * *) */

long D3DXEffects_CEffect_GetTexture(CEffect *self,char *param_2,IDirect3DBaseTexture9 **param_3)

{
  int *piVar1;
  CNodeVariable *this_00;
  SHandle *pSVar2;
  int iVar3;
  long lVar4;
  IDirect3DBaseTexture9 *pIVar5;
  
  lVar4 = 0;
  if (param_3 == (IDirect3DBaseTexture9 **)0x0) {
    lVar4 = -0x7789f794;
  }
  else {
    pSVar2 = FindValue(self,param_2,1,0);
    if (((pSVar2 == (SHandle *)0x0) ||
        (((piVar1 = *(int **)(pSVar2->pad_0x0 + 4), piVar1[4] != 0 &&
          (*(int *)((int)&pSVar2->field_0x8 + 4) == -1)) || (piVar1[1] != 4)))) ||
       ((((*piVar1 != 5 && (*piVar1 != 6)) && (*piVar1 != 7)) && ((*piVar1 != 8 && (*piVar1 != 9))))
       )) {
      lVar4 = -0x7789f794;
    }
    else {
      iVar3 = *(int *)(*(int *)(*(int *)&self->field_0xd0 + *(int *)(pSVar2->pad_0x10 + 8) * 4) +
                      0x48);
      if (iVar3 == 0) {
        iVar3 = **(int **)pSVar2->pad_0x0;
      }
      else {
        iVar3 = *(int *)(*(int *)(iVar3 + 8) + **(int **)pSVar2->pad_0x0 * 4);
      }
      pIVar5 = *(IDirect3DBaseTexture9 **)(iVar3 * 0x18 + 4 + *(int *)&self->field_0x18);
      *param_3 = pIVar5;
      if (pIVar5 != (IDirect3DBaseTexture9 *)0x0) {
        this_00 = *(CNodeVariable **)(*(int *)pIVar5 + 4);
        D3DXShader_CNodeVariable_Print(this_00);
        ((code)this_00)(pIVar5);
      }
    }
  }
  return lVar4;
}

// ==========================================================================
// GetPixelShader
// Address: 1016c180   Size: 184 bytes
// Mangled: ?GetPixelShader@CEffect@D3DXEffects@@UAGJPBDPAPAUIDirect3DPixelShader9@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_GetPixelShader(char const *,struct
   IDirect3DPixelShader9 * *) */

long D3DXEffects_CEffect_GetPixelShader
               (CEffect *self,char *param_2,IDirect3DPixelShader9 **param_3)

{
  int *piVar1;
  CNodeVariable *this_00;
  SHandle *pSVar2;
  int iVar3;
  long lVar4;
  IDirect3DPixelShader9 *pIVar5;
  
  lVar4 = 0;
  if (param_3 == (IDirect3DPixelShader9 **)0x0) {
    lVar4 = -0x7789f794;
  }
  else {
    pSVar2 = FindValue(self,param_2,1,0);
    if (((pSVar2 == (SHandle *)0x0) ||
        (((piVar1 = *(int **)(pSVar2->pad_0x0 + 4), piVar1[4] != 0 &&
          (*(int *)((int)&pSVar2->field_0x8 + 4) == -1)) || (piVar1[1] != 4)))) || (*piVar1 != 0xf))
    {
      lVar4 = -0x7789f794;
    }
    else {
      iVar3 = *(int *)(*(int *)&self->field_0xd0 + *(int *)(pSVar2->pad_0x10 + 8) * 4);
      if (*(int *)(iVar3 + 0x48) == 0) {
        iVar3 = *(int *)(*(int *)(iVar3 + 0x38) + *(int *)(pSVar2->pad_0x10 + 0x10) +
                        *(int *)&self->field_0x20);
      }
      else {
        iVar3 = *(int *)(*(int *)(*(int *)(iVar3 + 0x48) + 8) +
                        *(int *)(*(int *)(iVar3 + 0x38) + *(int *)(pSVar2->pad_0x10 + 0x10) +
                                *(int *)(*(int *)((int)&self->field_0x50 + 4) + 0x10)) * 4);
      }
      pIVar5 = *(IDirect3DPixelShader9 **)(iVar3 * 0x18 + 4 + *(int *)&self->field_0x18);
      *param_3 = pIVar5;
      if (pIVar5 != (IDirect3DPixelShader9 *)0x0) {
        this_00 = *(CNodeVariable **)(*(int *)pIVar5 + 4);
        D3DXShader_CNodeVariable_Print(this_00);
        ((code)this_00)(pIVar5);
      }
    }
  }
  return lVar4;
}

// ==========================================================================
// GetVertexShader
// Address: 1016c240   Size: 184 bytes
// Mangled: ?GetVertexShader@CEffect@D3DXEffects@@UAGJPBDPAPAUIDirect3DVertexShader9@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_GetVertexShader(char const *,struct
   IDirect3DVertexShader9 * *) */

long D3DXEffects_CEffect_GetVertexShader
               (CEffect *self,char *param_2,IDirect3DVertexShader9 **param_3)

{
  int *piVar1;
  CNodeVariable *this_00;
  SHandle *pSVar2;
  int iVar3;
  long lVar4;
  IDirect3DVertexShader9 *pIVar5;
  
  lVar4 = 0;
  if (param_3 == (IDirect3DVertexShader9 **)0x0) {
    lVar4 = -0x7789f794;
  }
  else {
    pSVar2 = FindValue(self,param_2,1,0);
    if (((pSVar2 == (SHandle *)0x0) ||
        (((piVar1 = *(int **)(pSVar2->pad_0x0 + 4), piVar1[4] != 0 &&
          (*(int *)((int)&pSVar2->field_0x8 + 4) == -1)) || (piVar1[1] != 4)))) || (*piVar1 != 0x10)
       ) {
      lVar4 = -0x7789f794;
    }
    else {
      iVar3 = *(int *)(*(int *)&self->field_0xd0 + *(int *)(pSVar2->pad_0x10 + 8) * 4);
      if (*(int *)(iVar3 + 0x48) == 0) {
        iVar3 = *(int *)(*(int *)(iVar3 + 0x38) + *(int *)(pSVar2->pad_0x10 + 0x10) +
                        *(int *)&self->field_0x20);
      }
      else {
        iVar3 = *(int *)(*(int *)(*(int *)(iVar3 + 0x48) + 8) +
                        *(int *)(*(int *)(iVar3 + 0x38) + *(int *)(pSVar2->pad_0x10 + 0x10) +
                                *(int *)(*(int *)((int)&self->field_0x50 + 4) + 0x10)) * 4);
      }
      pIVar5 = *(IDirect3DVertexShader9 **)(iVar3 * 0x18 + 4 + *(int *)&self->field_0x18);
      *param_3 = pIVar5;
      if (pIVar5 != (IDirect3DVertexShader9 *)0x0) {
        this_00 = *(CNodeVariable **)(*(int *)pIVar5 + 4);
        D3DXShader_CNodeVariable_Print(this_00);
        ((code)this_00)(pIVar5);
      }
    }
  }
  return lVar4;
}

// ==========================================================================
// SetInt
// Address: 1016c300   Size: 488 bytes
// Mangled: ?SetInt@CEffect@D3DXEffects@@UAGJPBDH@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_SetInt(char const *,int) */

long D3DXEffects_CEffect_SetInt(CEffect *self,char *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  SHandle *pSVar4;
  uint uVar5;
  float local_1c [4];
  int local_c;
  uint local_8;
  
  if (((uint)param_2 & 0x80000003) == 0x80000003) {
    pSVar4 = (SHandle *)~(uint)param_2;
  }
  else {
    *(undefined4 *)(*(int *)&self->field_0xe0 + 4) = 0;
    **(undefined4 **)&self->field_0xe0 = 2;
    *(undefined4 *)(*(int *)&self->field_0xe0 + 0x10) = 0;
    *(undefined4 *)(*(int *)&self->field_0xe0 + 0x14) = 1;
    *(undefined4 *)(*(int *)&self->field_0xe0 + 0x18) = 1;
    pSVar4 = FindValue(self,param_2,1,1);
    if (pSVar4 == (SHandle *)0x0) {
      return -0x7789f794;
    }
  }
  piVar1 = *(int **)(pSVar4->pad_0x0 + 4);
  if ((piVar1[4] == 0) || (*(int *)((int)&pSVar4->field_0x8 + 4) != -1)) {
    if (*(int *)&self->field_0x58 == 3) {
      lVar3 = RecordSetInt(self,(char *)~(uint)pSVar4,param_3);
      return lVar3;
    }
    iVar2 = piVar1[1];
    if ((((iVar2 == 0) || (iVar2 == 1)) || (iVar2 == 2)) || (iVar2 == 3)) {
      local_c = piVar1[6];
      local_8 = piVar1[5];
      iVar2 = *piVar1;
      if (((iVar2 == 3) && (local_c == 1)) && ((local_8 == 3 || (local_8 == 4)))) {
        uVar5 = 0;
        local_1c[0] = (float)((uint)param_3 >> 0x10 & 0xff) * 0.003921569;
        local_1c[1] = (float)((uint)param_3 >> 8 & 0xff) * 0.003921569;
        local_1c[2] = (float)(param_3 & 0xff) * 0.003921569;
        local_1c[3] = (float)((uint)param_3 >> 0x18) * 0.003921569;
        if (local_8 != 0) {
          do {
            *(float *)(*(int *)pSVar4->pad_0x0 + uVar5 * 4) = local_1c[uVar5];
            uVar5 = uVar5 + 1;
          } while (uVar5 < local_8);
        }
      }
      else {
        if (local_8 != 1) {
          return -0x7789f794;
        }
        if (local_c != 1) {
          return -0x7789f794;
        }
        if (iVar2 == 1) {
          if ((**(uint **)pSVar4->pad_0x0 == 0) == (param_3 == 0)) {
            return 0;
          }
          **(uint **)pSVar4->pad_0x0 = (uint)(param_3 != 0);
        }
        else if (iVar2 == 2) {
          if (**(int **)pSVar4->pad_0x0 == param_3) {
            return 0;
          }
          **(int **)pSVar4->pad_0x0 = param_3;
        }
        else {
          if (iVar2 != 3) {
            return -0x7789f794;
          }
          if (**(float **)pSVar4->pad_0x0 == (float)param_3) {
            return 0;
          }
          **(float **)pSVar4->pad_0x0 = (float)param_3;
        }
      }
      *(undefined4 *)&self->field_0x28 = 0;
      **(undefined4 **)&pSVar4->field_0x8 = **(undefined4 **)&self->field_0x38;
      if (**(int **)&self->field_0x40 != 0) {
        DirtyDependenciesEx(self,pSVar4);
      }
      return *(long *)&self->field_0x28;
    }
  }
  return -0x7789f794;
}

// ==========================================================================
// GetInt
// Address: 1016c4f0   Size: 481 bytes
// Mangled: ?GetInt@CEffect@D3DXEffects@@UAGJPBDPAH@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_GetInt(char const *,int *) */

long D3DXEffects_CEffect_GetInt(CEffect *self,char *param_2,int *param_3)

{
  int *piVar1;
  SHandle *pSVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  uint uVar8;
  longlong lVar9;
  uint local_20;
  uint local_1c;
  float local_18 [4];
  float local_8;
  
  local_8 = (float)(___security_cookie ^ (uint)(local_18 + 5));
  if ((((param_3 != (int *)0x0) && (pSVar2 = FindValue(self,param_2,1,0), pSVar2 != (SHandle *)0x0))
      && ((piVar1 = *(int **)(pSVar2->pad_0x0 + 4), piVar1[4] == 0 ||
          (*(int *)((int)&pSVar2->field_0x8 + 4) != -1)))) &&
     ((((iVar5 = piVar1[1], iVar5 == 0 || (iVar5 == 1)) || (iVar5 == 2)) || (iVar5 == 3)))) {
    iVar5 = *piVar1;
    iVar4 = piVar1[5];
    if (((iVar5 == 3) && (piVar1[6] == 1)) && ((iVar4 == 3 || (iVar4 == 4)))) {
      local_18[0] = 0.0;
      local_18[1] = 0.0;
      local_18[2] = 0.0;
      local_18[3] = 0.0;
      if (iVar4 != 0) {
        pfVar6 = *(float **)pSVar2->pad_0x0;
        pfVar7 = local_18;
        for (; iVar4 != 0; iVar4 = iVar4 + -1) {
          *pfVar7 = *pfVar6;
          pfVar6 = pfVar6 + 1;
          pfVar7 = pfVar7 + 1;
        }
      }
      iVar5 = 0xff;
      if (local_18[0] < 1.0) {
        if (0.0 < local_18[0]) {
          lVar9 = __ftol3();
          local_1c = (uint)lVar9;
        }
        else {
          local_1c = 0;
        }
      }
      else {
        local_1c = 0xff;
      }
      if (local_18[1] < 1.0) {
        if (0.0 < local_18[1]) {
          lVar9 = __ftol3();
          local_20 = (uint)lVar9;
        }
        else {
          local_20 = 0;
        }
      }
      else {
        local_20 = 0xff;
      }
      if (local_18[2] < 1.0) {
        if (0.0 < local_18[2]) {
          lVar9 = __ftol3();
          uVar8 = (uint)lVar9;
        }
        else {
          uVar8 = 0;
        }
      }
      else {
        uVar8 = 0xff;
      }
      if (local_18[3] < 1.0) {
        if (0.0 < local_18[3]) {
          lVar9 = __ftol3();
          iVar5 = (int)lVar9;
        }
        else {
          iVar5 = 0;
        }
      }
      uVar8 = ((iVar5 << 8 | local_1c) << 8 | local_20) << 8 | uVar8;
    }
    else {
      if ((iVar4 != 1) || (piVar1[6] != 1)) goto LAB_1016c6c2;
      if (iVar5 == 1) {
        uVar8 = (uint)(**(int **)pSVar2->pad_0x0 != 0);
      }
      else if (iVar5 == 2) {
        uVar8 = **(uint **)pSVar2->pad_0x0;
      }
      else {
        if (iVar5 != 3) goto LAB_1016c6c2;
        uVar8 = (uint)**(float **)pSVar2->pad_0x0;
      }
    }
    *param_3 = uVar8;
  }
LAB_1016c6c2:
  lVar3 = __security_check_cookie((uint)local_8 ^ (uint)(local_18 + 5));
  return lVar3;
}

// ==========================================================================
// SetBool
// Address: 1016c6e0   Size: 312 bytes
// Mangled: ?SetBool@CEffect@D3DXEffects@@UAGJPBDH@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_SetBool(char const *,int) */

long D3DXEffects_CEffect_SetBool(CEffect *self,char *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  uint *puVar4;
  SHandle *pSVar5;
  uint uVar6;
  
  if (((uint)param_2 & 0x80000003) == 0x80000003) {
    pSVar5 = (SHandle *)~(uint)param_2;
  }
  else {
    *(undefined4 *)(*(int *)&self->field_0xe0 + 4) = 0;
    **(undefined4 **)&self->field_0xe0 = 1;
    *(undefined4 *)(*(int *)&self->field_0xe0 + 0x10) = 0;
    *(undefined4 *)(*(int *)&self->field_0xe0 + 0x14) = 1;
    *(undefined4 *)(*(int *)&self->field_0xe0 + 0x18) = 1;
    pSVar5 = FindValue(self,param_2,1,1);
    if (pSVar5 == (SHandle *)0x0) {
      return -0x7789f794;
    }
  }
  piVar1 = *(int **)(pSVar5->pad_0x0 + 4);
  if ((piVar1[4] != 0) && (*(int *)((int)&pSVar5->field_0x8 + 4) == -1)) {
    return -0x7789f794;
  }
  if (*(int *)&self->field_0x58 == 3) {
    lVar3 = RecordSetBool(self,(char *)~(uint)pSVar5,param_3);
    return lVar3;
  }
  iVar2 = piVar1[1];
  uVar6 = (uint)(param_3 != 0);
  if ((((iVar2 != 0) && (iVar2 != 1)) && (iVar2 != 2)) && (iVar2 != 3)) {
    return -0x7789f794;
  }
  if (piVar1[5] != 1) {
    return -0x7789f794;
  }
  if (piVar1[6] != 1) {
    return -0x7789f794;
  }
  iVar2 = *piVar1;
  if (iVar2 == 1) {
    if ((**(int **)pSVar5->pad_0x0 == 0) == (param_3 == 0)) {
      return 0;
    }
    puVar4 = *(uint **)pSVar5->pad_0x0;
  }
  else {
    if (iVar2 != 2) {
      if (iVar2 != 3) {
        return -0x7789f794;
      }
      if (**(float **)pSVar5->pad_0x0 == (float)uVar6) {
        return 0;
      }
      **(float **)pSVar5->pad_0x0 = (float)uVar6;
      goto LAB_1016c7e9;
    }
    puVar4 = *(uint **)pSVar5->pad_0x0;
    if (*puVar4 == uVar6) {
      return 0;
    }
  }
  *puVar4 = uVar6;
LAB_1016c7e9:
  *(undefined4 *)&self->field_0x28 = 0;
  **(undefined4 **)&pSVar5->field_0x8 = **(undefined4 **)&self->field_0x38;
  if (**(int **)&self->field_0x40 != 0) {
    DirtyDependenciesEx(self,pSVar5);
  }
  return *(long *)&self->field_0x28;
}

// ==========================================================================
// GetBool
// Address: 1016c820   Size: 154 bytes
// Mangled: ?GetBool@CEffect@D3DXEffects@@UAGJPBDPAH@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_GetBool(char const *,int *) */

long D3DXEffects_CEffect_GetBool(CEffect *self,char *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  SHandle *pSVar3;
  uint uVar4;
  long lVar5;
  
  lVar5 = 0;
  if (param_3 == (int *)0x0) {
    return -0x7789f794;
  }
  uVar4 = 1;
  pSVar3 = FindValue(self,param_2,1,0);
  if ((((pSVar3 == (SHandle *)0x0) ||
       ((piVar1 = *(int **)(pSVar3->pad_0x0 + 4), piVar1[4] != 0 &&
        (*(int *)((int)&pSVar3->field_0x8 + 4) == -1)))) ||
      ((iVar2 = piVar1[1], iVar2 != 0 && (((iVar2 != 1 && (iVar2 != 2)) && (iVar2 != 3)))))) ||
     ((piVar1[5] != 1 || (piVar1[6] != 1)))) {
LAB_1016c8ac:
    lVar5 = -0x7789f794;
  }
  else {
    iVar2 = *piVar1;
    if ((iVar2 == 1) || (iVar2 == 2)) {
      uVar4 = (uint)(**(int **)pSVar3->pad_0x0 != 0);
    }
    else {
      if (iVar2 != 3) goto LAB_1016c8ac;
      if (**(float **)pSVar3->pad_0x0 == 0.0) {
        uVar4 = 0;
      }
    }
    *param_3 = uVar4;
  }
  return lVar5;
}

// ==========================================================================
// SetBoolArray
// Address: 1016c8c0   Size: 1052 bytes
// Mangled: ?SetBoolArray@CEffect@D3DXEffects@@UAGJPBDPBHI@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_SetBoolArray(char const *,int const
   *,unsigned int) */

long D3DXEffects_CEffect_SetBoolArray(CEffect *self,char *param_2,int *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  float *pfVar5;
  long lVar6;
  uint uVar7;
  float *pfVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  int *local_20;
  float *local_18;
  uint local_14;
  int *local_10;
  int local_8;
  
  if (((uint)param_2 & 0x80000003) == 0x80000003) {
    param_2 = (char *)~(uint)param_2;
LAB_1016c8e9:
    if (*(int *)&self->field_0x58 == 3) {
      lVar6 = RecordSetBoolArray(self,(char *)~(uint)param_2,param_3,param_4);
      return lVar6;
    }
    piVar9 = *(int **)(param_2 + 4);
    iVar1 = piVar9[1];
    if ((iVar1 == 0) || (iVar1 == 1)) {
LAB_1016c96a:
      local_18 = (float *)piVar9[4];
      if ((local_18 == (float *)0x0) || (*(int *)(param_2 + 0xc) != -1)) {
        local_18 = (float *)0x1;
      }
      pfVar5 = local_18;
      uVar2 = piVar9[5];
      pfVar8 = *(float **)param_2;
      iVar1 = *piVar9;
      if (iVar1 == 1) {
        local_18 = (float *)0x0;
        if (pfVar5 != (float *)0x0) {
          do {
            if (param_4 == 0) break;
            local_20 = (int *)0x0;
            if (uVar2 != 0) {
              do {
                if (param_4 == 0) break;
                fVar4 = (float)*param_3;
                param_3 = param_3 + 1;
                *pfVar8 = fVar4;
                param_4 = param_4 - 1;
                pfVar8 = pfVar8 + 1;
                local_20 = (int *)((int)local_20 + 1);
              } while (local_20 < uVar2);
            }
            pfVar8 = pfVar8 + (4 - uVar2);
            local_18 = (float *)((int)local_18 + 1);
          } while (local_18 < pfVar5);
        }
      }
      else if (iVar1 == 2) {
        local_14 = 0;
        if (local_18 != (float *)0x0) {
          local_18 = (float *)param_3;
          do {
            if (param_4 == 0) break;
            local_20 = (int *)0x0;
            if (uVar2 != 0) {
              do {
                if (param_4 == 0) break;
                fVar4 = *local_18;
                local_18 = local_18 + 1;
                *pfVar8 = fVar4;
                param_4 = param_4 - 1;
                pfVar8 = pfVar8 + 1;
                local_20 = (int *)((int)local_20 + 1);
              } while (local_20 < uVar2);
            }
            pfVar8 = pfVar8 + (4 - uVar2);
            local_14 = local_14 + 1;
          } while (local_14 < pfVar5);
        }
      }
      else {
        if (iVar1 != 3) goto LAB_1016c942;
        local_14 = 0;
        if (local_18 != (float *)0x0) {
          local_20 = param_3;
          do {
            if (param_4 == 0) break;
            uVar7 = 0;
            if (uVar2 != 0) {
              do {
                if (param_4 == 0) break;
                iVar1 = *local_20;
                local_20 = local_20 + 1;
                param_4 = param_4 - 1;
                *pfVar8 = (float)iVar1;
                pfVar8 = pfVar8 + 1;
                uVar7 = uVar7 + 1;
              } while (uVar7 < uVar2);
            }
            pfVar8 = pfVar8 + (4 - uVar2);
            local_14 = local_14 + 1;
          } while (local_14 < local_18);
        }
      }
    }
    else {
      if (iVar1 != 2) {
        if (iVar1 != 3) goto LAB_1016c942;
        goto LAB_1016c96a;
      }
      local_14 = piVar9[4];
      uVar2 = piVar9[5];
      uVar7 = piVar9[6];
      if ((local_14 == 0) || (*(int *)(param_2 + 0xc) != -1)) {
        local_14 = 1;
      }
      local_8 = *(int *)param_2;
      iVar1 = *piVar9;
      if (iVar1 == 1) {
        local_20 = (int *)0x0;
        if (local_14 != 0) {
          local_10 = param_3;
          do {
            if (param_4 == 0) break;
            uVar10 = 0;
            if (uVar7 != 0) {
              do {
                if (uVar2 != 0) {
                  uVar11 = 0;
                  local_18 = (float *)(local_10 + uVar10);
                  do {
                    if (param_4 == 0) break;
                    iVar1 = uVar11 + uVar10 * 4;
                    param_4 = param_4 - 1;
                    uVar11 = uVar11 + 1;
                    *(float *)(local_8 + iVar1 * 4) = *local_18;
                    local_18 = local_18 + uVar7;
                  } while (uVar11 < uVar2);
                }
                uVar10 = uVar10 + 1;
              } while (uVar10 < uVar7);
            }
            local_8 = local_8 + 0x40;
            local_10 = local_10 + uVar7 * uVar2;
            local_20 = (int *)((int)local_20 + 1);
          } while (local_20 < local_14);
        }
      }
      else if (iVar1 == 2) {
        local_20 = (int *)0x0;
        if (local_14 != 0) {
          local_18 = (float *)param_3;
          do {
            if (param_4 == 0) break;
            uVar10 = 0;
            if (uVar7 != 0) {
              do {
                if (uVar2 != 0) {
                  uVar11 = 0;
                  local_10 = (int *)(local_18 + uVar10);
                  do {
                    if (param_4 == 0) break;
                    iVar1 = uVar11 + uVar10 * 4;
                    param_4 = param_4 - 1;
                    uVar11 = uVar11 + 1;
                    *(int *)(local_8 + iVar1 * 4) = *local_10;
                    local_10 = local_10 + uVar7;
                  } while (uVar11 < uVar2);
                }
                uVar10 = uVar10 + 1;
              } while (uVar10 < uVar7);
            }
            local_8 = local_8 + 0x40;
            local_18 = local_18 + uVar7 * uVar2;
            local_20 = (int *)((int)local_20 + 1);
          } while (local_20 < local_14);
        }
      }
      else {
        if (iVar1 != 3) {
          return -0x7fffbffb;
        }
        local_18 = (float *)0x0;
        if (local_14 != 0) {
          local_10 = param_3;
          do {
            if (param_4 == 0) break;
            uVar10 = 0;
            if (uVar7 != 0) {
              do {
                if (uVar2 != 0) {
                  piVar9 = local_10 + uVar10;
                  uVar11 = 0;
                  do {
                    if (param_4 == 0) break;
                    iVar3 = *piVar9;
                    iVar1 = uVar11 + uVar10 * 4;
                    piVar9 = piVar9 + uVar7;
                    param_4 = param_4 - 1;
                    uVar11 = uVar11 + 1;
                    *(float *)(local_8 + iVar1 * 4) = (float)iVar3;
                  } while (uVar11 < uVar2);
                }
                uVar10 = uVar10 + 1;
              } while (uVar10 < uVar7);
            }
            local_8 = local_8 + 0x40;
            local_10 = local_10 + uVar7 * uVar2;
            local_18 = (float *)((int)local_18 + 1);
          } while (local_18 < local_14);
        }
      }
    }
    *(undefined4 *)&self->field_0x28 = 0;
    **(undefined4 **)(param_2 + 8) = **(undefined4 **)&self->field_0x38;
    if (**(int **)&self->field_0x40 != 0) {
      DirtyDependenciesEx(self,(SHandle *)param_2);
    }
    lVar6 = *(long *)&self->field_0x28;
  }
  else {
    *(undefined4 *)(*(int *)&self->field_0xe0 + 4) = 0;
    **(undefined4 **)&self->field_0xe0 = 1;
    *(uint *)(*(int *)&self->field_0xe0 + 0x10) = param_4;
    *(undefined4 *)(*(int *)&self->field_0xe0 + 0x14) = 1;
    *(undefined4 *)(*(int *)&self->field_0xe0 + 0x18) = 1;
    param_2 = (char *)FindValue(self,param_2,1,1);
    if ((SHandle *)param_2 != (SHandle *)0x0) goto LAB_1016c8e9;
LAB_1016c942:
    lVar6 = -0x7789f794;
  }
  return lVar6;
}

// ==========================================================================
// GetBoolArray
// Address: 1016ccf0   Size: 881 bytes
// Mangled: ?GetBoolArray@CEffect@D3DXEffects@@UAGJPBDPAHI@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_GetBoolArray(char const *,int *,unsigned
   int) */

long D3DXEffects_CEffect_GetBoolArray(CEffect *self,char *param_2,int *param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  SHandle *pSVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  int local_20;
  float *local_18;
  float *local_14;
  int local_c;
  float *local_8;
  
  if (param_4 == 0) {
    return 0;
  }
  if ((param_3 == (int *)0x0) || (pSVar4 = FindValue(self,param_2,1,0), pSVar4 == (SHandle *)0x0)) {
    return -0x7789f794;
  }
  piVar1 = *(int **)(pSVar4->pad_0x0 + 4);
  iVar6 = piVar1[1];
  if ((iVar6 != 0) && (iVar6 != 1)) {
    if (iVar6 == 2) {
      local_c = piVar1[4];
      if ((local_c == 0) || (*(int *)((int)&pSVar4->field_0x8 + 4) != -1)) {
        local_c = 1;
      }
      local_8 = *(float **)pSVar4->pad_0x0;
      iVar6 = piVar1[5];
      iVar5 = *piVar1;
      iVar2 = piVar1[6];
      if (iVar5 == 1) {
        if (local_c == 0) {
          return 0;
        }
        do {
          if (iVar2 != 0) {
            local_20 = iVar2;
            local_18 = local_8;
            local_14 = (float *)param_3;
            do {
              if (iVar6 != 0) {
                iVar5 = iVar6;
                pfVar7 = local_18;
                pfVar8 = local_14;
                do {
                  fVar3 = *pfVar7;
                  pfVar7 = pfVar7 + 1;
                  *pfVar8 = (float)(uint)(fVar3 != 0.0);
                  pfVar8 = pfVar8 + iVar2;
                  iVar5 = iVar5 + -1;
                } while (iVar5 != 0);
              }
              local_18 = local_18 + 4;
              local_14 = local_14 + 1;
              local_20 = local_20 + -1;
            } while (local_20 != 0);
          }
          param_3 = param_3 + iVar2 * iVar6;
          local_8 = local_8 + 0x10;
          local_c = local_c + -1;
        } while (local_c != 0);
        return 0;
      }
      if (iVar5 == 2) {
        if (local_c == 0) {
          return 0;
        }
        do {
          if (iVar2 != 0) {
            local_20 = iVar2;
            local_18 = local_8;
            local_14 = (float *)param_3;
            do {
              if (iVar6 != 0) {
                iVar5 = iVar6;
                pfVar7 = local_18;
                pfVar8 = local_14;
                do {
                  fVar3 = *pfVar7;
                  pfVar7 = pfVar7 + 1;
                  *pfVar8 = (float)(uint)(fVar3 != 0.0);
                  pfVar8 = pfVar8 + iVar2;
                  iVar5 = iVar5 + -1;
                } while (iVar5 != 0);
              }
              local_18 = local_18 + 4;
              local_14 = local_14 + 1;
              local_20 = local_20 + -1;
            } while (local_20 != 0);
          }
          param_3 = param_3 + iVar2 * iVar6;
          local_8 = local_8 + 0x10;
          local_c = local_c + -1;
        } while (local_c != 0);
        return 0;
      }
      if (iVar5 != 3) {
        return -0x7fffbffb;
      }
      if (local_c == 0) {
        return 0;
      }
      do {
        if (iVar2 != 0) {
          local_20 = iVar2;
          local_18 = (float *)param_3;
          local_14 = local_8;
          do {
            if (iVar6 != 0) {
              iVar5 = iVar6;
              pfVar7 = local_14;
              pfVar8 = local_18;
              do {
                *pfVar8 = (float)(uint)(*pfVar7 != 0.0);
                pfVar7 = pfVar7 + 1;
                pfVar8 = pfVar8 + iVar2;
                iVar5 = iVar5 + -1;
              } while (iVar5 != 0);
            }
            local_14 = local_14 + 4;
            local_18 = local_18 + 1;
            local_20 = local_20 + -1;
          } while (local_20 != 0);
        }
        param_3 = param_3 + iVar2 * iVar6;
        local_8 = local_8 + 0x10;
        local_c = local_c + -1;
      } while (local_c != 0);
      return 0;
    }
    if (iVar6 != 3) {
      return -0x7789f794;
    }
  }
  iVar6 = piVar1[4];
  if ((iVar6 == 0) || (*(int *)((int)&pSVar4->field_0x8 + 4) != -1)) {
    iVar6 = 1;
  }
  iVar5 = piVar1[5];
  pfVar7 = *(float **)pSVar4->pad_0x0;
  iVar2 = *piVar1;
  if (iVar2 == 1) {
    if (iVar6 == 0) {
      return 0;
    }
    iVar2 = iVar5;
    do {
      for (; iVar2 != 0; iVar2 = iVar2 + -1) {
        fVar3 = *pfVar7;
        pfVar7 = pfVar7 + 1;
        *param_3 = (uint)(fVar3 != 0.0);
        param_3 = param_3 + 1;
      }
      pfVar7 = pfVar7 + (4 - iVar5);
      iVar6 = iVar6 + -1;
      iVar2 = iVar5;
    } while (iVar6 != 0);
    return 0;
  }
  if (iVar2 == 2) {
    if (iVar6 == 0) {
      return 0;
    }
    iVar2 = iVar5;
    do {
      for (; iVar2 != 0; iVar2 = iVar2 + -1) {
        fVar3 = *pfVar7;
        pfVar7 = pfVar7 + 1;
        *param_3 = (uint)(fVar3 != 0.0);
        param_3 = param_3 + 1;
      }
      pfVar7 = pfVar7 + (4 - iVar5);
      iVar6 = iVar6 + -1;
      iVar2 = iVar5;
    } while (iVar6 != 0);
    return 0;
  }
  if (iVar2 != 3) {
    return -0x7789f794;
  }
  if (iVar6 == 0) {
    return 0;
  }
  iVar2 = iVar5;
  do {
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_3 = (uint)(*pfVar7 != 0.0);
      pfVar7 = pfVar7 + 1;
      param_3 = param_3 + 1;
    }
    pfVar7 = pfVar7 + (4 - iVar5);
    iVar6 = iVar6 + -1;
    iVar2 = iVar5;
  } while (iVar6 != 0);
  return 0;
}

// ==========================================================================
// SetIntArray
// Address: 1016d070   Size: 1063 bytes
// Mangled: ?SetIntArray@CEffect@D3DXEffects@@UAGJPBDPBHI@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_SetIntArray(char const *,int const
   *,unsigned int) */

long D3DXEffects_CEffect_SetIntArray(CEffect *self,char *param_2,int *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  float *pfVar5;
  long lVar6;
  uint uVar7;
  float *pfVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  int *local_20;
  float *local_18;
  uint local_14;
  int *local_10;
  int local_8;
  
  if (((uint)param_2 & 0x80000003) == 0x80000003) {
    param_2 = (char *)~(uint)param_2;
LAB_1016d099:
    if (*(int *)&self->field_0x58 == 3) {
      lVar6 = RecordSetIntArray(self,(char *)~(uint)param_2,param_3,param_4);
      return lVar6;
    }
    piVar9 = *(int **)(param_2 + 4);
    iVar1 = piVar9[1];
    if ((iVar1 == 0) || (iVar1 == 1)) {
LAB_1016d11e:
      local_18 = (float *)piVar9[4];
      if ((local_18 == (float *)0x0) || (*(int *)(param_2 + 0xc) != -1)) {
        local_18 = (float *)0x1;
      }
      pfVar5 = local_18;
      uVar2 = piVar9[5];
      pfVar8 = *(float **)param_2;
      iVar1 = *piVar9;
      if (iVar1 == 1) {
        local_18 = (float *)0x0;
        if (pfVar5 != (float *)0x0) {
          do {
            if (param_4 == 0) break;
            local_20 = (int *)0x0;
            if (uVar2 != 0) {
              do {
                if (param_4 == 0) break;
                iVar1 = *param_3;
                param_3 = param_3 + 1;
                *pfVar8 = (float)(uint)(iVar1 != 0);
                param_4 = param_4 - 1;
                pfVar8 = pfVar8 + 1;
                local_20 = (int *)((int)local_20 + 1);
              } while (local_20 < uVar2);
            }
            pfVar8 = pfVar8 + (4 - uVar2);
            local_18 = (float *)((int)local_18 + 1);
          } while (local_18 < pfVar5);
        }
      }
      else if (iVar1 == 2) {
        local_14 = 0;
        if (local_18 != (float *)0x0) {
          local_18 = (float *)param_3;
          do {
            if (param_4 == 0) break;
            local_20 = (int *)0x0;
            if (uVar2 != 0) {
              do {
                if (param_4 == 0) break;
                fVar4 = *local_18;
                local_18 = local_18 + 1;
                *pfVar8 = fVar4;
                param_4 = param_4 - 1;
                pfVar8 = pfVar8 + 1;
                local_20 = (int *)((int)local_20 + 1);
              } while (local_20 < uVar2);
            }
            pfVar8 = pfVar8 + (4 - uVar2);
            local_14 = local_14 + 1;
          } while (local_14 < pfVar5);
        }
      }
      else {
        if (iVar1 != 3) goto LAB_1016d0f6;
        local_14 = 0;
        if (local_18 != (float *)0x0) {
          local_20 = param_3;
          do {
            if (param_4 == 0) break;
            uVar7 = 0;
            if (uVar2 != 0) {
              do {
                if (param_4 == 0) break;
                iVar1 = *local_20;
                local_20 = local_20 + 1;
                param_4 = param_4 - 1;
                *pfVar8 = (float)iVar1;
                pfVar8 = pfVar8 + 1;
                uVar7 = uVar7 + 1;
              } while (uVar7 < uVar2);
            }
            pfVar8 = pfVar8 + (4 - uVar2);
            local_14 = local_14 + 1;
          } while (local_14 < local_18);
        }
      }
    }
    else {
      if (iVar1 != 2) {
        if (iVar1 != 3) goto LAB_1016d0f6;
        goto LAB_1016d11e;
      }
      local_14 = piVar9[4];
      uVar2 = piVar9[5];
      uVar7 = piVar9[6];
      if ((local_14 == 0) || (*(int *)(param_2 + 0xc) != -1)) {
        local_14 = 1;
      }
      local_8 = *(int *)param_2;
      iVar1 = *piVar9;
      if (iVar1 == 1) {
        local_20 = (int *)0x0;
        if (local_14 != 0) {
          local_10 = param_3;
          do {
            if (param_4 == 0) break;
            uVar10 = 0;
            if (uVar7 != 0) {
              do {
                local_18 = (float *)0x0;
                if (uVar2 != 0) {
                  piVar9 = local_10 + uVar10;
                  do {
                    if (param_4 == 0) break;
                    iVar1 = *piVar9;
                    param_4 = param_4 - 1;
                    piVar9 = piVar9 + uVar7;
                    *(uint *)(local_8 + ((int)local_18 + uVar10 * 4) * 4) = (uint)(iVar1 != 0);
                    local_18 = (float *)((int)local_18 + 1);
                  } while (local_18 < uVar2);
                }
                uVar10 = uVar10 + 1;
              } while (uVar10 < uVar7);
            }
            local_8 = local_8 + 0x40;
            local_10 = local_10 + uVar7 * uVar2;
            local_20 = (int *)((int)local_20 + 1);
          } while (local_20 < local_14);
        }
      }
      else if (iVar1 == 2) {
        local_20 = (int *)0x0;
        if (local_14 != 0) {
          local_18 = (float *)param_3;
          do {
            if (param_4 == 0) break;
            uVar10 = 0;
            if (uVar7 != 0) {
              do {
                if (uVar2 != 0) {
                  uVar11 = 0;
                  local_10 = (int *)(local_18 + uVar10);
                  do {
                    if (param_4 == 0) break;
                    iVar1 = uVar11 + uVar10 * 4;
                    param_4 = param_4 - 1;
                    uVar11 = uVar11 + 1;
                    *(int *)(local_8 + iVar1 * 4) = *local_10;
                    local_10 = local_10 + uVar7;
                  } while (uVar11 < uVar2);
                }
                uVar10 = uVar10 + 1;
              } while (uVar10 < uVar7);
            }
            local_8 = local_8 + 0x40;
            local_18 = local_18 + uVar7 * uVar2;
            local_20 = (int *)((int)local_20 + 1);
          } while (local_20 < local_14);
        }
      }
      else {
        if (iVar1 != 3) {
          return -0x7fffbffb;
        }
        local_18 = (float *)0x0;
        if (local_14 != 0) {
          local_10 = param_3;
          do {
            if (param_4 == 0) break;
            uVar10 = 0;
            if (uVar7 != 0) {
              do {
                if (uVar2 != 0) {
                  piVar9 = local_10 + uVar10;
                  uVar11 = 0;
                  do {
                    if (param_4 == 0) break;
                    iVar3 = *piVar9;
                    iVar1 = uVar11 + uVar10 * 4;
                    piVar9 = piVar9 + uVar7;
                    param_4 = param_4 - 1;
                    uVar11 = uVar11 + 1;
                    *(float *)(local_8 + iVar1 * 4) = (float)iVar3;
                  } while (uVar11 < uVar2);
                }
                uVar10 = uVar10 + 1;
              } while (uVar10 < uVar7);
            }
            local_8 = local_8 + 0x40;
            local_10 = local_10 + uVar7 * uVar2;
            local_18 = (float *)((int)local_18 + 1);
          } while (local_18 < local_14);
        }
      }
    }
    *(undefined4 *)&self->field_0x28 = 0;
    **(undefined4 **)(param_2 + 8) = **(undefined4 **)&self->field_0x38;
    if (**(int **)&self->field_0x40 != 0) {
      DirtyDependenciesEx(self,(SHandle *)param_2);
    }
    lVar6 = *(long *)&self->field_0x28;
  }
  else {
    *(undefined4 *)(*(int *)&self->field_0xe0 + 4) = 0;
    **(undefined4 **)&self->field_0xe0 = 2;
    *(uint *)(*(int *)&self->field_0xe0 + 0x10) = param_4;
    *(undefined4 *)(*(int *)&self->field_0xe0 + 0x14) = 1;
    *(undefined4 *)(*(int *)&self->field_0xe0 + 0x18) = 1;
    param_2 = (char *)FindValue(self,param_2,1,1);
    if ((SHandle *)param_2 != (SHandle *)0x0) goto LAB_1016d099;
LAB_1016d0f6:
    lVar6 = -0x7789f794;
  }
  return lVar6;
}

// ==========================================================================
// GetIntArray
// Address: 1016d4a0   Size: 805 bytes
// Mangled: ?GetIntArray@CEffect@D3DXEffects@@UAGJPBDPAHI@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_GetIntArray(char const *,int *,unsigned int)
    */

long D3DXEffects_CEffect_GetIntArray(CEffect *self,char *param_2,int *param_3,uint param_4)

{
  float fVar1;
  int *piVar2;
  SHandle *pSVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  long lVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  int local_20;
  float *local_1c;
  uint *local_18;
  float *local_10;
  float *local_c;
  
  if (param_4 == 0) {
    return 0;
  }
  if (param_3 == (int *)0x0) {
    return -0x7789f794;
  }
  pSVar3 = FindValue(self,param_2,1,0);
  if (pSVar3 == (SHandle *)0x0) {
LAB_1016d530:
    lVar7 = -0x7789f794;
  }
  else {
    piVar2 = *(int **)(pSVar3->pad_0x0 + 4);
    iVar5 = piVar2[1];
    if ((iVar5 == 0) || (iVar5 == 1)) {
LAB_1016d4f8:
      iVar5 = piVar2[4];
      if ((iVar5 == 0) || (*(int *)((int)&pSVar3->field_0x8 + 4) != -1)) {
        iVar5 = 1;
      }
      iVar9 = *piVar2;
      iVar10 = piVar2[5];
      pfVar4 = *(float **)pSVar3->pad_0x0;
      if (iVar9 == 1) {
        if (iVar5 != 0) {
          iVar9 = iVar10;
          do {
            for (; iVar9 != 0; iVar9 = iVar9 + -1) {
              fVar1 = *pfVar4;
              pfVar4 = pfVar4 + 1;
              *param_3 = (uint)(fVar1 != 0.0);
              param_3 = param_3 + 1;
            }
            pfVar4 = pfVar4 + (4 - iVar10);
            iVar5 = iVar5 + -1;
            iVar9 = iVar10;
          } while (iVar5 != 0);
          return 0;
        }
      }
      else if (iVar9 == 2) {
        if (iVar5 != 0) {
          do {
            if (iVar10 != 0) {
              iVar9 = iVar10;
              do {
                fVar1 = *pfVar4;
                pfVar4 = pfVar4 + 1;
                *param_3 = (int)fVar1;
                param_3 = param_3 + 1;
                iVar9 = iVar9 + -1;
              } while (iVar9 != 0);
            }
            pfVar4 = pfVar4 + (4 - iVar10);
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
        }
      }
      else {
        if (iVar9 != 3) goto LAB_1016d530;
        if (iVar5 != 0) {
          do {
            if (iVar10 != 0) {
              iVar9 = iVar10;
              do {
                fVar1 = *pfVar4;
                pfVar4 = pfVar4 + 1;
                *param_3 = (int)fVar1;
                param_3 = param_3 + 1;
                iVar9 = iVar9 + -1;
              } while (iVar9 != 0);
            }
            pfVar4 = pfVar4 + (4 - iVar10);
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
        }
      }
    }
    else {
      if (iVar5 != 2) {
        if (iVar5 != 3) goto LAB_1016d530;
        goto LAB_1016d4f8;
      }
      local_1c = (float *)piVar2[4];
      if ((local_1c == (float *)0x0) || (*(int *)((int)&pSVar3->field_0x8 + 4) != -1)) {
        local_1c = (float *)0x1;
      }
      iVar5 = piVar2[5];
      iVar9 = piVar2[6];
      local_c = *(float **)pSVar3->pad_0x0;
      iVar10 = *piVar2;
      if (iVar10 == 1) {
        if (local_1c != (float *)0x0) {
          do {
            if (iVar9 != 0) {
              local_20 = iVar9;
              local_18 = (uint *)param_3;
              local_10 = local_c;
              do {
                if (iVar5 != 0) {
                  pfVar4 = local_10;
                  puVar11 = local_18;
                  iVar10 = iVar5;
                  do {
                    fVar1 = *pfVar4;
                    pfVar4 = pfVar4 + 1;
                    *puVar11 = (uint)(fVar1 != 0.0);
                    puVar11 = puVar11 + iVar9;
                    iVar10 = iVar10 + -1;
                  } while (iVar10 != 0);
                }
                local_10 = local_10 + 4;
                local_18 = local_18 + 1;
                local_20 = local_20 + -1;
              } while (local_20 != 0);
            }
            local_c = local_c + 0x10;
            param_3 = param_3 + iVar9 * iVar5;
            local_1c = (float *)((int)local_1c + -1);
          } while (local_1c != (float *)0x0);
          return 0;
        }
      }
      else if (iVar10 == 2) {
        if (local_1c != (float *)0x0) {
          pfVar4 = local_1c;
          do {
            if (iVar9 != 0) {
              local_1c = (float *)param_3;
              local_18 = (uint *)iVar9;
              local_10 = local_c;
              do {
                if (iVar5 != 0) {
                  iVar10 = iVar5;
                  pfVar6 = local_10;
                  pfVar8 = local_1c;
                  do {
                    fVar1 = *pfVar6;
                    pfVar6 = pfVar6 + 1;
                    *pfVar8 = fVar1;
                    pfVar8 = pfVar8 + iVar9;
                    iVar10 = iVar10 + -1;
                  } while (iVar10 != 0);
                }
                local_10 = local_10 + 4;
                local_1c = local_1c + 1;
                local_18 = (uint *)((int)local_18 + -1);
              } while (local_18 != (uint *)0x0);
            }
            local_c = local_c + 0x10;
            param_3 = param_3 + iVar9 * iVar5;
            pfVar4 = (float *)((int)pfVar4 + -1);
          } while (pfVar4 != (float *)0x0);
        }
      }
      else {
        if (iVar10 != 3) {
          return -0x7fffbffb;
        }
        if (local_1c != (float *)0x0) {
          pfVar4 = local_1c;
          do {
            if (iVar9 != 0) {
              local_1c = (float *)param_3;
              local_18 = (uint *)iVar9;
              local_10 = local_c;
              do {
                if (iVar5 != 0) {
                  pfVar6 = local_10;
                  pfVar8 = local_1c;
                  iVar10 = iVar5;
                  do {
                    fVar1 = *pfVar6;
                    pfVar6 = pfVar6 + 1;
                    *pfVar8 = (float)(int)fVar1;
                    pfVar8 = pfVar8 + iVar9;
                    iVar10 = iVar10 + -1;
                  } while (iVar10 != 0);
                }
                local_10 = local_10 + 4;
                local_1c = local_1c + 1;
                local_18 = (uint *)((int)local_18 + -1);
              } while (local_18 != (uint *)0x0);
            }
            local_c = local_c + 0x10;
            param_3 = param_3 + iVar9 * iVar5;
            pfVar4 = (float *)((int)pfVar4 + -1);
          } while (pfVar4 != (float *)0x0);
        }
      }
    }
    lVar7 = 0;
  }
  return lVar7;
}

// ==========================================================================
// SetFloatArray
// Address: 1016d7d0   Size: 1086 bytes
// Mangled: ?SetFloatArray@CEffect@D3DXEffects@@UAGJPBDPBMI@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_SetFloatArray(char const *,float const
   *,unsigned int) */

long D3DXEffects_CEffect_SetFloatArray(CEffect *self,char *param_2,float *param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  long lVar5;
  float *pfVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint local_24;
  float *local_20;
  float *local_18;
  uint local_14;
  float *local_10;
  int local_c;
  
  if (((uint)param_2 & 0x80000003) == 0x80000003) {
    param_2 = (char *)~(uint)param_2;
LAB_1016d7f9:
    if (*(int *)&self->field_0x58 == 3) {
      lVar5 = RecordSetFloatArray(self,(char *)~(uint)param_2,param_3,param_4);
      return lVar5;
    }
    piVar1 = *(int **)(param_2 + 4);
    iVar2 = piVar1[1];
    if ((iVar2 == 0) || (iVar2 == 1)) {
LAB_1016d87e:
      uVar8 = piVar1[4];
      if ((uVar8 == 0) || (*(int *)(param_2 + 0xc) != -1)) {
        uVar8 = 1;
      }
      uVar3 = piVar1[5];
      pfVar6 = *(float **)param_2;
      iVar2 = *piVar1;
      if (iVar2 == 1) {
        local_20 = (float *)0x0;
        if (uVar8 != 0) {
          do {
            if (param_4 == 0) break;
            local_24 = 0;
            if (uVar3 != 0) {
              do {
                if (param_4 == 0) break;
                *pfVar6 = (float)(uint)(*param_3 != 0.0);
                param_3 = param_3 + 1;
                param_4 = param_4 - 1;
                pfVar6 = pfVar6 + 1;
                local_24 = local_24 + 1;
              } while (local_24 < uVar3);
            }
            pfVar6 = pfVar6 + (4 - uVar3);
            local_20 = (float *)((int)local_20 + 1);
          } while (local_20 < uVar8);
        }
      }
      else if (iVar2 == 2) {
        local_18 = (float *)0x0;
        if (uVar8 != 0) {
          local_20 = param_3;
          do {
            if (param_4 == 0) break;
            local_24 = 0;
            if (uVar3 != 0) {
              do {
                if (param_4 == 0) break;
                fVar4 = *local_20;
                local_20 = local_20 + 1;
                param_4 = param_4 - 1;
                *pfVar6 = (float)(int)fVar4;
                pfVar6 = pfVar6 + 1;
                local_24 = local_24 + 1;
              } while (local_24 < uVar3);
            }
            pfVar6 = pfVar6 + (4 - uVar3);
            local_18 = (float *)((int)local_18 + 1);
          } while (local_18 < uVar8);
        }
      }
      else {
        if (iVar2 != 3) goto LAB_1016d856;
        local_18 = (float *)0x0;
        if (uVar8 != 0) {
          local_20 = param_3;
          do {
            if (param_4 == 0) break;
            local_24 = 0;
            if (uVar3 != 0) {
              do {
                if (param_4 == 0) break;
                fVar4 = *local_20;
                local_20 = local_20 + 1;
                *pfVar6 = fVar4;
                param_4 = param_4 - 1;
                pfVar6 = pfVar6 + 1;
                local_24 = local_24 + 1;
              } while (local_24 < uVar3);
            }
            pfVar6 = pfVar6 + (4 - uVar3);
            local_18 = (float *)((int)local_18 + 1);
          } while (local_18 < uVar8);
        }
      }
    }
    else {
      if (iVar2 != 2) {
        if (iVar2 != 3) goto LAB_1016d856;
        goto LAB_1016d87e;
      }
      local_14 = piVar1[4];
      uVar8 = piVar1[5];
      uVar3 = piVar1[6];
      if ((local_14 == 0) || (*(int *)(param_2 + 0xc) != -1)) {
        local_14 = 1;
      }
      local_c = *(int *)param_2;
      iVar2 = *piVar1;
      if (iVar2 == 1) {
        local_24 = 0;
        if (local_14 != 0) {
          local_18 = param_3;
          do {
            if (param_4 == 0) break;
            uVar7 = 0;
            if (uVar3 != 0) {
              do {
                if (uVar8 != 0) {
                  uVar9 = 0;
                  local_10 = local_18 + uVar7;
                  do {
                    if (param_4 == 0) break;
                    local_20 = (float *)(uint)(*local_10 != 0.0);
                    *(float **)(local_c + (uVar9 + uVar7 * 4) * 4) = local_20;
                    param_4 = param_4 - 1;
                    uVar9 = uVar9 + 1;
                    local_10 = local_10 + uVar3;
                  } while (uVar9 < uVar8);
                }
                uVar7 = uVar7 + 1;
              } while (uVar7 < uVar3);
            }
            local_c = local_c + 0x40;
            local_18 = local_18 + uVar3 * uVar8;
            local_24 = local_24 + 1;
          } while (local_24 < local_14);
        }
      }
      else if (iVar2 == 2) {
        local_20 = (float *)0x0;
        if (local_14 != 0) {
          do {
            if (param_4 == 0) break;
            uVar7 = 0;
            if (uVar3 != 0) {
              do {
                local_18 = (float *)0x0;
                if (uVar8 != 0) {
                  pfVar6 = param_3 + uVar7;
                  do {
                    if (param_4 == 0) break;
                    fVar4 = *pfVar6;
                    param_4 = param_4 - 1;
                    pfVar6 = pfVar6 + uVar3;
                    *(int *)(local_c + ((int)local_18 + uVar7 * 4) * 4) = (int)fVar4;
                    local_18 = (float *)((int)local_18 + 1);
                  } while (local_18 < uVar8);
                }
                uVar7 = uVar7 + 1;
              } while (uVar7 < uVar3);
            }
            local_c = local_c + 0x40;
            param_3 = param_3 + uVar3 * uVar8;
            local_20 = (float *)((int)local_20 + 1);
          } while (local_20 < local_14);
        }
      }
      else {
        if (iVar2 != 3) {
          return -0x7fffbffb;
        }
        local_20 = (float *)0x0;
        if (local_14 != 0) {
          do {
            if (param_4 == 0) break;
            uVar7 = 0;
            if (uVar3 != 0) {
              do {
                uVar9 = 0;
                if (uVar8 != 0) {
                  local_18 = param_3 + uVar7;
                  do {
                    if (param_4 == 0) break;
                    *(float *)(local_c + (uVar9 + uVar7 * 4) * 4) = *local_18;
                    param_4 = param_4 - 1;
                    uVar9 = uVar9 + 1;
                    local_18 = local_18 + uVar3;
                  } while (uVar9 < uVar8);
                }
                uVar7 = uVar7 + 1;
              } while (uVar7 < uVar3);
            }
            local_c = local_c + 0x40;
            param_3 = param_3 + uVar3 * uVar8;
            local_20 = (float *)((int)local_20 + 1);
          } while (local_20 < local_14);
        }
      }
    }
    *(undefined4 *)&self->field_0x28 = 0;
    **(undefined4 **)(param_2 + 8) = **(undefined4 **)&self->field_0x38;
    if (**(int **)&self->field_0x40 != 0) {
      DirtyDependenciesEx(self,(SHandle *)param_2);
    }
    lVar5 = *(long *)&self->field_0x28;
  }
  else {
    *(undefined4 *)(*(int *)&self->field_0xe0 + 4) = 0;
    **(undefined4 **)&self->field_0xe0 = 3;
    *(uint *)(*(int *)&self->field_0xe0 + 0x10) = param_4;
    *(undefined4 *)(*(int *)&self->field_0xe0 + 0x14) = 1;
    *(undefined4 *)(*(int *)&self->field_0xe0 + 0x18) = 1;
    param_2 = (char *)FindValue(self,param_2,1,1);
    if ((SHandle *)param_2 != (SHandle *)0x0) goto LAB_1016d7f9;
LAB_1016d856:
    lVar5 = -0x7789f794;
  }
  return lVar5;
}

// ==========================================================================
// GetFloatArray
// Address: 1016dc20   Size: 804 bytes
// Mangled: ?GetFloatArray@CEffect@D3DXEffects@@UAGJPBDPAMI@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_GetFloatArray(char const *,float *,unsigned
   int) */

long D3DXEffects_CEffect_GetFloatArray(CEffect *self,char *param_2,float *param_3,uint param_4)

{
  int *piVar1;
  float fVar2;
  SHandle *pSVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  int local_20;
  float *local_18;
  float *local_14;
  float *local_10;
  float *local_c;
  
  if (param_4 == 0) {
    return 0;
  }
  if (param_3 == (float *)0x0) {
    return -0x7789f794;
  }
  pSVar3 = FindValue(self,param_2,1,0);
  if (pSVar3 == (SHandle *)0x0) {
LAB_1016dcb0:
    lVar8 = -0x7789f794;
  }
  else {
    piVar1 = *(int **)(pSVar3->pad_0x0 + 4);
    iVar6 = piVar1[1];
    if ((iVar6 == 0) || (iVar6 == 1)) {
LAB_1016dc78:
      iVar6 = piVar1[4];
      if ((iVar6 == 0) || (*(int *)((int)&pSVar3->field_0x8 + 4) != -1)) {
        iVar6 = 1;
      }
      iVar10 = *piVar1;
      iVar7 = piVar1[5];
      pfVar5 = *(float **)pSVar3->pad_0x0;
      if (iVar10 == 1) {
        if (iVar6 != 0) {
          iVar10 = iVar7;
          do {
            for (; iVar10 != 0; iVar10 = iVar10 + -1) {
              fVar2 = *pfVar5;
              pfVar5 = pfVar5 + 1;
              *param_3 = (float)(fVar2 != 0.0);
              param_3 = param_3 + 1;
            }
            pfVar5 = pfVar5 + (4 - iVar7);
            iVar6 = iVar6 + -1;
            iVar10 = iVar7;
          } while (iVar6 != 0);
          return 0;
        }
      }
      else if (iVar10 == 2) {
        if (iVar6 != 0) {
          do {
            if (iVar7 != 0) {
              iVar10 = iVar7;
              do {
                fVar2 = *pfVar5;
                pfVar5 = pfVar5 + 1;
                *param_3 = (float)(int)fVar2;
                param_3 = param_3 + 1;
                iVar10 = iVar10 + -1;
              } while (iVar10 != 0);
            }
            pfVar5 = pfVar5 + (4 - iVar7);
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
      }
      else {
        if (iVar10 != 3) goto LAB_1016dcb0;
        if (iVar6 != 0) {
          do {
            if (iVar7 != 0) {
              iVar10 = iVar7;
              do {
                fVar2 = *pfVar5;
                pfVar5 = pfVar5 + 1;
                *param_3 = fVar2;
                param_3 = param_3 + 1;
                iVar10 = iVar10 + -1;
              } while (iVar10 != 0);
            }
            pfVar5 = pfVar5 + (4 - iVar7);
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
      }
    }
    else {
      if (iVar6 != 2) {
        if (iVar6 != 3) goto LAB_1016dcb0;
        goto LAB_1016dc78;
      }
      local_18 = (float *)piVar1[4];
      if ((local_18 == (float *)0x0) || (*(int *)((int)&pSVar3->field_0x8 + 4) != -1)) {
        local_18 = (float *)0x1;
      }
      iVar6 = piVar1[5];
      iVar10 = piVar1[6];
      local_c = *(float **)pSVar3->pad_0x0;
      iVar7 = *piVar1;
      if (iVar7 == 1) {
        if (local_18 != (float *)0x0) {
          do {
            if (iVar10 != 0) {
              local_20 = iVar10;
              local_14 = param_3;
              local_10 = local_c;
              do {
                if (iVar6 != 0) {
                  pfVar5 = local_10;
                  pfVar4 = local_14;
                  iVar7 = iVar6;
                  do {
                    fVar2 = *pfVar5;
                    pfVar5 = pfVar5 + 1;
                    *pfVar4 = (float)(fVar2 != 0.0);
                    pfVar4 = pfVar4 + iVar10;
                    iVar7 = iVar7 + -1;
                  } while (iVar7 != 0);
                }
                local_10 = local_10 + 4;
                local_14 = local_14 + 1;
                local_20 = local_20 + -1;
              } while (local_20 != 0);
            }
            local_c = local_c + 0x10;
            param_3 = param_3 + iVar10 * iVar6;
            local_18 = (float *)((int)local_18 + -1);
          } while (local_18 != (float *)0x0);
          return 0;
        }
      }
      else if (iVar7 == 2) {
        if (local_18 != (float *)0x0) {
          pfVar5 = local_18;
          do {
            if (iVar10 != 0) {
              pfVar4 = param_3;
              local_14 = (float *)iVar10;
              local_10 = local_c;
              do {
                if (iVar6 != 0) {
                  pfVar9 = local_10;
                  pfVar11 = pfVar4;
                  local_18 = (float *)iVar6;
                  do {
                    fVar2 = *pfVar9;
                    pfVar9 = pfVar9 + 1;
                    *pfVar11 = (float)(int)fVar2;
                    pfVar11 = pfVar11 + iVar10;
                    local_18 = (float *)((int)local_18 + -1);
                  } while (local_18 != (float *)0x0);
                }
                local_10 = local_10 + 4;
                pfVar4 = pfVar4 + 1;
                local_14 = (float *)((int)local_14 + -1);
              } while (local_14 != (float *)0x0);
            }
            param_3 = param_3 + iVar10 * iVar6;
            local_c = local_c + 0x10;
            pfVar5 = (float *)((int)pfVar5 + -1);
          } while (pfVar5 != (float *)0x0);
        }
      }
      else {
        if (iVar7 != 3) {
          return -0x7fffbffb;
        }
        if (local_18 != (float *)0x0) {
          pfVar5 = local_18;
          do {
            if (iVar10 != 0) {
              local_18 = param_3;
              local_14 = (float *)iVar10;
              local_10 = local_c;
              do {
                if (iVar6 != 0) {
                  iVar7 = iVar6;
                  pfVar4 = local_10;
                  pfVar9 = local_18;
                  do {
                    fVar2 = *pfVar4;
                    pfVar4 = pfVar4 + 1;
                    *pfVar9 = fVar2;
                    pfVar9 = pfVar9 + iVar10;
                    iVar7 = iVar7 + -1;
                  } while (iVar7 != 0);
                }
                local_10 = local_10 + 4;
                local_18 = local_18 + 1;
                local_14 = (float *)((int)local_14 + -1);
              } while (local_14 != (float *)0x0);
            }
            local_c = local_c + 0x10;
            param_3 = param_3 + iVar10 * iVar6;
            pfVar5 = (float *)((int)pfVar5 + -1);
          } while (pfVar5 != (float *)0x0);
        }
      }
    }
    lVar8 = 0;
  }
  return lVar8;
}

// ==========================================================================
// SetFloat
// Address: 1016df50   Size: 345 bytes
// Mangled: ?SetFloat@CEffect@D3DXEffects@@UAGJPBDM@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_SetFloat(char const *,float) */

long D3DXEffects_CEffect_SetFloat(CEffect *self,char *param_2,float param_3)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  float unaff_EDI;
  SHandle *pSVar4;
  longlong lVar5;
  
  if (((uint)param_2 & 0x80000003) == 0x80000003) {
    pSVar4 = (SHandle *)~(uint)param_2;
  }
  else {
    *(undefined4 *)(*(int *)&self->field_0xe0 + 4) = 0;
    **(undefined4 **)&self->field_0xe0 = 3;
    *(undefined4 *)(*(int *)&self->field_0xe0 + 0x10) = 0;
    *(undefined4 *)(*(int *)&self->field_0xe0 + 0x14) = 1;
    *(undefined4 *)(*(int *)&self->field_0xe0 + 0x18) = 1;
    pSVar4 = FindValue(self,param_2,1,1);
    if (pSVar4 == (SHandle *)0x0) {
      return -0x7789f794;
    }
  }
  piVar1 = *(int **)(pSVar4->pad_0x0 + 4);
  if ((piVar1[4] == 0) || (*(int *)((int)&pSVar4->field_0x8 + 4) != -1)) {
    if (*(int *)&self->field_0x58 == 3) {
      lVar3 = RecordSetFloat(self,(char *)~(uint)pSVar4,unaff_EDI);
      return lVar3;
    }
    iVar2 = piVar1[1];
    if (((((iVar2 == 0) || (iVar2 == 1)) || (iVar2 == 2)) || (iVar2 == 3)) &&
       ((piVar1[5] == 1 && (piVar1[6] == 1)))) {
      iVar2 = *piVar1;
      if (iVar2 == 1) {
        if (**(uint **)pSVar4->pad_0x0 == (uint)(param_3 != 0.0)) {
          return 0;
        }
        **(uint **)pSVar4->pad_0x0 = (uint)(param_3 != 0.0);
      }
      else if (iVar2 == 2) {
        lVar5 = __ftol3();
        if (**(int **)pSVar4->pad_0x0 == (int)lVar5) {
          return 0;
        }
        **(int **)pSVar4->pad_0x0 = (int)lVar5;
      }
      else {
        if (iVar2 != 3) {
          return -0x7789f794;
        }
        if (**(float **)pSVar4->pad_0x0 == param_3) {
          return 0;
        }
        **(float **)pSVar4->pad_0x0 = param_3;
      }
      *(undefined4 *)&self->field_0x28 = 0;
      **(undefined4 **)&pSVar4->field_0x8 = **(undefined4 **)&self->field_0x38;
      if (**(int **)&self->field_0x40 != 0) {
        DirtyDependenciesEx(self,pSVar4);
      }
      return *(long *)&self->field_0x28;
    }
  }
  return -0x7789f794;
}

// ==========================================================================
// GetFloat
// Address: 1016e0b0   Size: 152 bytes
// Mangled: ?GetFloat@CEffect@D3DXEffects@@UAGJPBDPAM@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_GetFloat(char const *,float *) */

long D3DXEffects_CEffect_GetFloat(CEffect *self,char *param_2,float *param_3)

{
  int *piVar1;
  int iVar2;
  SHandle *pSVar3;
  uint uVar4;
  float fVar5;
  
  if (((((param_3 == (float *)0x0) ||
        (pSVar3 = FindValue(self,param_2,1,0), pSVar3 == (SHandle *)0x0)) ||
       ((piVar1 = *(int **)(pSVar3->pad_0x0 + 4), piVar1[4] != 0 &&
        (*(int *)((int)&pSVar3->field_0x8 + 4) == -1)))) ||
      ((((iVar2 = piVar1[1], iVar2 != 0 && (iVar2 != 1)) && (iVar2 != 2)) && (iVar2 != 3)))) ||
     ((piVar1[5] != 1 || (piVar1[6] != 1)))) {
    return -0x7789f794;
  }
  iVar2 = *piVar1;
  if (iVar2 == 1) {
    uVar4 = (uint)(**(int **)pSVar3->pad_0x0 != 0);
  }
  else {
    if (iVar2 != 2) {
      if (iVar2 != 3) {
        return -0x7789f794;
      }
      fVar5 = **(float **)pSVar3->pad_0x0;
      goto LAB_1016e135;
    }
    uVar4 = **(uint **)pSVar3->pad_0x0;
  }
  fVar5 = (float)(int)uVar4;
LAB_1016e135:
  *param_3 = fVar5;
  return 0;
}

// ==========================================================================
// SetTechnique
// Address: 1016e150   Size: 66 bytes
// Mangled: ?SetTechnique@CEffect@D3DXEffects@@UAGJPBD@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_SetTechnique(char const *) */

long D3DXEffects_CEffect_SetTechnique(CEffect *self,char *param_2)

{
  uint *puVar1;
  undefined2 uVar2;
  STechnique *pSVar3;
  ulong in_ECX;
  
  if ((*(int *)&self->field_0x58 == 4) ||
     (pSVar3 = FindTechnique(self,param_2,in_ECX), pSVar3 == (STechnique *)0x0)) {
    return -0x7789f794;
  }
  uVar2 = *(undefined2 *)(pSVar3->pad_0x0 + 0x18);
  puVar1 = (uint *)((int)&self->field_0x130 + 4);
  *puVar1 = *puVar1 & 0xffffffbf;
  *(undefined2 *)((int)&self->field_0x58 + 6) = uVar2;
  *(undefined4 *)&self->field_0x60 = 0;
  return 0;
}

// ==========================================================================
// GetCurrentTechnique
// Address: 1016e1a0   Size: 30 bytes
// Mangled: ?GetCurrentTechnique@CEffect@D3DXEffects@@UAGPBDXZ
// ==========================================================================
/* public: virtual char const * __stdcall D3DXEffects_CEffect_GetCurrentTechnique(void) */

char * D3DXEffects_CEffect_GetCurrentTechnique(CEffect *self)

{
  return (char *)~((uint)*(ushort *)((int)&self->field_0x58 + 6) * 0xc4 +
                  *(int *)((int)&self->field_0xc0 + 4));
}

// ==========================================================================
// SetMat
// Address: 1016e1c4   Size: 146 bytes
// Mangled: ?SetMat@CEffect@D3DXEffects@@AAEJPAUSType@2@PAEPBUD3DXMATRIX@@I@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_SetMat(struct SType *,unsigned char
   *,struct D3DXMATRIX const *,unsigned int) */

long __thiscall
D3DXEffects_CEffect_SetMat
          (CEffect *self,SType *param_1,uchar *param_2,D3DXMATRIX *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)param_1;
  if (iVar1 == 1) {
    iVar1 = param_4 << 4;
    if (iVar1 != 0) {
      iVar2 = (int)param_2 - (int)param_3;
      do {
        *(uint *)(param_3 + iVar2) = (uint)(*(float *)param_3 != 0.0);
        param_3 = param_3 + 4;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  else if (iVar1 == 2) {
    iVar1 = param_4 << 4;
    if (iVar1 != 0) {
      iVar2 = (int)param_3 - (int)param_2;
      do {
        *(int *)param_2 = (int)*(float *)(iVar2 + (int)param_2);
        param_2 = (uchar *)((int)param_2 + 4);
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  else {
    if (iVar1 != 3) {
      return -0x7789f794;
    }
    memcpy(param_2,param_3,param_4 << 6);
  }
  return 0;
}

// ==========================================================================
// SetMatTSingle
// Address: 1016e25c   Size: 189 bytes
// Mangled: ?SetMatTSingle@CEffect@D3DXEffects@@AAEJPAUSType@2@PAEPBUD3DXMATRIX@@@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_SetMatTSingle(struct SType *,unsigned
   char *,struct D3DXMATRIX const *) */

long D3DXEffects_CEffect_SetMatTSingle(CEffect *self,SType *param_1,uchar *param_2,D3DXMATRIX *param_3)

{
  D3DXMATRIX *pDVar1;
  float fVar2;
  int *piVar3;
  D3DXMATRIX *pDVar4;
  int iVar5;
  uint *puVar6;
  int local_8;
  
  iVar5 = *(int *)param_1;
  if (iVar5 == 1) {
    local_8 = 4;
    do {
      iVar5 = 4;
      puVar6 = (uint *)param_2;
      do {
        *puVar6 = (uint)(*(float *)param_3 != 0.0);
        param_3 = param_3 + 4;
        puVar6 = puVar6 + 4;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      param_2 = (uchar *)((int)param_2 + 4);
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  else if (iVar5 == 2) {
    local_8 = 4;
    do {
      piVar3 = (int *)param_2;
      iVar5 = 4;
      do {
        fVar2 = *(float *)param_3;
        param_3 = param_3 + 4;
        *piVar3 = (int)fVar2;
        piVar3 = piVar3 + 4;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      param_2 = (uchar *)((int)param_2 + 4);
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  else {
    if (iVar5 != 3) {
      return -0x7fffbffb;
    }
    pDVar4 = param_3 + 0x20;
    iVar5 = 4;
    do {
      *(undefined4 *)param_2 = *(undefined4 *)(pDVar4 + -0x20);
      *(undefined4 *)(param_2 + 4) = *(undefined4 *)(pDVar4 + -0x10);
      *(undefined4 *)(param_2 + 8) = *(undefined4 *)pDVar4;
      pDVar1 = pDVar4 + 0x10;
      pDVar4 = pDVar4 + 4;
      *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)pDVar1;
      param_2 = param_2 + 0x10;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return 0;
}

// ==========================================================================
// SetMatT
// Address: 1016e31f   Size: 331 bytes
// Mangled: ?SetMatT@CEffect@D3DXEffects@@AAEJPAUSType@2@PAEPBUD3DXMATRIX@@I@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_SetMatT(struct SType *,unsigned char
   *,struct D3DXMATRIX const *,unsigned int) */

long __thiscall
D3DXEffects_CEffect_SetMatT
          (CEffect *self,SType *param_1,uchar *param_2,D3DXMATRIX *param_3,uint param_4)

{
  D3DXMATRIX *pDVar1;
  float fVar2;
  uchar *puVar3;
  int *piVar4;
  uint *puVar5;
  D3DXMATRIX *pDVar6;
  int *piVar7;
  uint *puVar8;
  int iVar9;
  D3DXMATRIX *pDVar10;
  uint local_14;
  uint local_c;
  uint local_8;
  
  iVar9 = *(int *)param_1;
  if (iVar9 == 1) {
    local_8 = param_4;
    if (param_4 != 0) {
      do {
        local_14 = 4;
        puVar8 = (uint *)param_2;
        pDVar6 = param_3;
        do {
          puVar5 = puVar8;
          iVar9 = 4;
          do {
            *puVar5 = (uint)(*(float *)pDVar6 != 0.0);
            pDVar6 = pDVar6 + 4;
            puVar5 = puVar5 + 4;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
          puVar8 = puVar8 + 1;
          local_14 = local_14 + -1;
        } while (local_14 != 0);
        param_3 = param_3 + 0x40;
        param_2 = (uchar *)((int)param_2 + 0x40);
        local_8 = local_8 - 1;
      } while (local_8 != 0);
    }
  }
  else if (iVar9 == 2) {
    local_14 = param_4;
    if (param_4 != 0) {
      do {
        local_c = 4;
        piVar7 = (int *)param_2;
        pDVar6 = param_3;
        do {
          piVar4 = piVar7;
          iVar9 = 4;
          do {
            fVar2 = *(float *)pDVar6;
            pDVar6 = pDVar6 + 4;
            *piVar4 = (int)fVar2;
            piVar4 = piVar4 + 4;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
          piVar7 = piVar7 + 1;
          local_c = local_c + -1;
        } while (local_c != 0);
        param_3 = param_3 + 0x40;
        param_2 = (uchar *)((int)param_2 + 0x40);
        local_14 = local_14 - 1;
      } while (local_14 != 0);
    }
  }
  else if ((iVar9 == 3) && (local_c = param_4, param_4 != 0)) {
    pDVar6 = param_3 + 0x20;
    do {
      puVar3 = param_2;
      iVar9 = 4;
      pDVar10 = pDVar6;
      do {
        *(undefined4 *)puVar3 = *(undefined4 *)(pDVar10 + -0x20);
        *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(pDVar10 + -0x10);
        *(undefined4 *)(puVar3 + 8) = *(undefined4 *)pDVar10;
        pDVar1 = pDVar10 + 0x10;
        pDVar10 = pDVar10 + 4;
        *(undefined4 *)(puVar3 + 0xc) = *(undefined4 *)pDVar1;
        puVar3 = puVar3 + 0x10;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
      pDVar6 = pDVar6 + 0x40;
      param_2 = param_2 + 0x40;
      local_c = local_c - 1;
    } while (local_c != 0);
  }
  return 0;
}

// ==========================================================================
// GetMat
// Address: 1016e470   Size: 472 bytes
// Mangled: ?GetMat@CEffect@D3DXEffects@@AAEJPAUSType@2@PAEPAUD3DXMATRIX@@I@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_GetMat(struct SType *,unsigned char
   *,struct D3DXMATRIX *,unsigned int) */

long __thiscall
D3DXEffects_CEffect_GetMat
          (CEffect *self,SType *param_1,uchar *param_2,D3DXMATRIX *param_3,uint param_4)

{
  int iVar1;
  D3DXMATRIX *pDVar2;
  D3DXMATRIX *pDVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint local_18;
  uint local_c;
  
  iVar1 = *(int *)param_1;
  uVar5 = *(uint *)(param_1 + 0x18);
  if (4 < *(uint *)(param_1 + 0x18)) {
    uVar5 = 4;
  }
  uVar4 = *(uint *)(param_1 + 0x14);
  if (4 < *(uint *)(param_1 + 0x14)) {
    uVar4 = 4;
  }
  if (iVar1 == 1) {
    memset(param_3,0,param_4 << 6);
    if (param_4 != 0) {
      do {
        if (uVar5 != 0) {
          pDVar2 = param_3;
          local_18 = uVar5;
          do {
            if (uVar4 != 0) {
              pDVar3 = pDVar2;
              uVar6 = uVar4;
              do {
                *(float *)pDVar3 = (float)(*(int *)(pDVar3 + ((int)param_2 - (int)param_3)) != 0);
                pDVar3 = pDVar3 + 4;
                uVar6 = uVar6 - 1;
              } while (uVar6 != 0);
            }
            pDVar2 = pDVar2 + 0x10;
            local_18 = local_18 - 1;
          } while (local_18 != 0);
        }
        param_2 = param_2 + 0x40;
        param_3 = param_3 + 0x40;
        param_4 = param_4 - 1;
      } while (param_4 != 0);
      return 0;
    }
  }
  else if (iVar1 == 2) {
    memset(param_3,0,param_4 << 6);
    if (param_4 != 0) {
      do {
        if (uVar5 != 0) {
          pDVar2 = param_3;
          local_c = uVar5;
          do {
            if (uVar4 != 0) {
              pDVar3 = pDVar2;
              uVar6 = uVar4;
              do {
                *(float *)pDVar3 = (float)*(int *)(pDVar3 + ((int)param_2 - (int)param_3));
                pDVar3 = pDVar3 + 4;
                uVar6 = uVar6 - 1;
              } while (uVar6 != 0);
            }
            pDVar2 = pDVar2 + 0x10;
            local_c = local_c - 1;
          } while (local_c != 0);
        }
        param_2 = param_2 + 0x40;
        param_3 = param_3 + 0x40;
        param_4 = param_4 - 1;
      } while (param_4 != 0);
    }
  }
  else {
    if (iVar1 != 3) {
      return -0x7789f794;
    }
    memset(param_3,0,param_4 << 6);
    if (param_4 != 0) {
      do {
        if (uVar5 != 0) {
          pDVar2 = param_3;
          local_c = uVar5;
          do {
            if (uVar4 != 0) {
              pDVar3 = pDVar2;
              uVar6 = uVar4;
              do {
                *(undefined4 *)pDVar3 = *(undefined4 *)(pDVar3 + ((int)param_2 - (int)param_3));
                pDVar3 = pDVar3 + 4;
                uVar6 = uVar6 - 1;
              } while (uVar6 != 0);
            }
            pDVar2 = pDVar2 + 0x10;
            local_c = local_c - 1;
          } while (local_c != 0);
        }
        param_2 = param_2 + 0x40;
        param_3 = param_3 + 0x40;
        param_4 = param_4 - 1;
      } while (param_4 != 0);
    }
  }
  return 0;
}

// ==========================================================================
// GetMatT
// Address: 1016e64e   Size: 490 bytes
// Mangled: ?GetMatT@CEffect@D3DXEffects@@AAEJPAUSType@2@PAEPAUD3DXMATRIX@@I@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_GetMatT(struct SType *,unsigned char
   *,struct D3DXMATRIX *,unsigned int) */

long __thiscall
D3DXEffects_CEffect_GetMatT
          (CEffect *self,SType *param_1,uchar *param_2,D3DXMATRIX *param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  D3DXMATRIX *pDVar3;
  uint uVar4;
  D3DXMATRIX *pDVar5;
  int *piVar6;
  uint uVar7;
  D3DXMATRIX *pDVar8;
  int *piVar9;
  uint uVar10;
  uint local_18;
  D3DXMATRIX *local_10;
  D3DXMATRIX *local_c;
  
  iVar2 = *(int *)param_1;
  uVar4 = *(uint *)(param_1 + 0x14);
  if (4 < *(uint *)(param_1 + 0x14)) {
    uVar4 = 4;
  }
  uVar7 = *(uint *)(param_1 + 0x18);
  if (4 < *(uint *)(param_1 + 0x18)) {
    uVar7 = 4;
  }
  if (iVar2 == 1) {
    memset(param_3,0,param_4 << 6);
    if (param_4 != 0) {
      do {
        if (uVar7 != 0) {
          local_18 = uVar7;
          local_10 = param_3;
          local_c = (D3DXMATRIX *)param_2;
          do {
            if (uVar4 != 0) {
              pDVar5 = local_c;
              pDVar3 = local_10;
              uVar10 = uVar4;
              do {
                iVar2 = *(int *)pDVar5;
                pDVar5 = (D3DXMATRIX *)((int)pDVar5 + 4);
                *(float *)pDVar3 = (float)(iVar2 != 0);
                pDVar3 = pDVar3 + 0x10;
                uVar10 = uVar10 - 1;
              } while (uVar10 != 0);
            }
            local_c = (D3DXMATRIX *)((int)local_c + 0x10);
            local_10 = local_10 + 4;
            local_18 = local_18 - 1;
          } while (local_18 != 0);
        }
        param_3 = param_3 + 0x40;
        param_2 = (uchar *)((int)param_2 + 0x40);
        param_4 = param_4 - 1;
      } while (param_4 != 0);
      return 0;
    }
  }
  else if (iVar2 == 2) {
    memset(param_3,0,param_4 << 6);
    if (param_4 != 0) {
      do {
        if (uVar7 != 0) {
          pDVar5 = param_3;
          piVar6 = (int *)param_2;
          local_10 = (D3DXMATRIX *)uVar7;
          do {
            if (uVar4 != 0) {
              pDVar3 = pDVar5;
              piVar9 = piVar6;
              local_18 = uVar4;
              do {
                local_18 = local_18 - 1;
                iVar2 = *piVar9;
                piVar9 = piVar9 + 1;
                *(float *)pDVar3 = (float)iVar2;
                pDVar3 = pDVar3 + 0x10;
              } while (local_18 != 0);
            }
            piVar6 = piVar6 + 4;
            pDVar5 = pDVar5 + 4;
            local_10 = (D3DXMATRIX *)((int)local_10 - 1);
          } while (local_10 != (D3DXMATRIX *)0x0);
        }
        param_2 = (uchar *)((int)param_2 + 0x40);
        param_3 = param_3 + 0x40;
        param_4 = param_4 - 1;
      } while (param_4 != 0);
    }
  }
  else {
    if (iVar2 != 3) {
      return -0x7789f794;
    }
    memset(param_3,0,param_4 << 6);
    if (param_4 != 0) {
      iVar2 = (int)param_2 - (int)param_3;
      do {
        if (uVar7 != 0) {
          local_c = param_3 + iVar2;
          pDVar5 = param_3;
          local_10 = (D3DXMATRIX *)uVar7;
          do {
            if (uVar4 != 0) {
              pDVar3 = local_c;
              pDVar8 = pDVar5;
              uVar10 = uVar4;
              do {
                uVar1 = *(undefined4 *)pDVar3;
                pDVar3 = pDVar3 + 4;
                *(undefined4 *)pDVar8 = uVar1;
                pDVar8 = pDVar8 + 0x10;
                uVar10 = uVar10 - 1;
              } while (uVar10 != 0);
            }
            local_c = local_c + 0x10;
            pDVar5 = pDVar5 + 4;
            local_10 = (D3DXMATRIX *)((int)local_10 - 1);
          } while (local_10 != (D3DXMATRIX *)0x0);
        }
        param_3 = param_3 + 0x40;
        param_4 = param_4 - 1;
      } while (param_4 != 0);
    }
  }
  return 0;
}

// ==========================================================================
// SetMatPtr
// Address: 1016e83e   Size: 421 bytes
// Mangled: ?SetMatPtr@CEffect@D3DXEffects@@AAEJPAUSType@2@PAEPAPBUD3DXMATRIX@@I@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_SetMatPtr(struct SType *,unsigned
   char *,struct D3DXMATRIX const * *,unsigned int) */

long __thiscall
D3DXEffects_CEffect_SetMatPtr
          (CEffect *self,SType *param_1,uchar *param_2,D3DXMATRIX **param_3,uint param_4)

{
  D3DXMATRIX *pDVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  lVar2 = 0;
  iVar3 = *(int *)param_1;
  if (iVar3 == 1) {
    if (param_4 != 0) {
      do {
        if (*param_3 != (D3DXMATRIX *)0x0) {
          iVar3 = 0;
          local_8 = 0;
          do {
            local_10 = 0;
            do {
              local_18 = (uint)(*(float *)(*param_3 + iVar3) != 0.0);
              *(uint *)(param_2 + (local_10 + local_8) * 4) = local_18;
              local_10 = local_10 + 1;
              iVar3 = iVar3 + 4;
            } while (local_10 < 4);
            local_8 = local_8 + 4;
          } while (local_8 < 0x10);
        }
        param_2 = param_2 + 0x40;
        param_3 = param_3 + 1;
        param_4 = param_4 - 1;
      } while (param_4 != 0);
    }
  }
  else if (iVar3 == 2) {
    if (param_4 != 0) {
      do {
        local_14 = 0;
        if (*param_3 != (D3DXMATRIX *)0x0) {
          local_8 = local_14;
          do {
            local_c = 0;
            do {
              pDVar1 = *param_3 + local_14;
              local_14 = local_14 + 4;
              *(int *)(param_2 + (local_c + local_8) * 4) = (int)*(float *)pDVar1;
              local_c = local_c + 1;
            } while (local_c < 4);
            local_8 = local_8 + 4;
          } while (local_8 < 0x10);
        }
        lVar2 = 0;
        param_2 = param_2 + 0x40;
        param_3 = param_3 + 1;
        param_4 = param_4 - 1;
      } while (param_4 != 0);
    }
  }
  else if (iVar3 == 3) {
    if (param_4 != 0) {
      do {
        uVar4 = 0;
        if (*param_3 != (D3DXMATRIX *)0x0) {
          local_c = uVar4;
          do {
            local_10 = 0;
            do {
              *(undefined4 *)(param_2 + (local_10 + uVar4) * 4) =
                   *(undefined4 *)(*param_3 + local_c);
              local_10 = local_10 + 1;
              local_c = local_c + 4;
            } while (local_10 < 4);
            uVar4 = uVar4 + 4;
          } while (uVar4 < 0x10);
        }
        lVar2 = 0;
        param_2 = param_2 + 0x40;
        param_3 = param_3 + 1;
        param_4 = param_4 - 1;
      } while (param_4 != 0);
    }
  }
  else {
    lVar2 = -0x7789f794;
  }
  return lVar2;
}

// ==========================================================================
// SetMatTPtr
// Address: 1016e9e9   Size: 357 bytes
// Mangled: ?SetMatTPtr@CEffect@D3DXEffects@@AAEJPAUSType@2@PAEPAPBUD3DXMATRIX@@I@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_SetMatTPtr(struct SType *,unsigned
   char *,struct D3DXMATRIX const * *,unsigned int) */

long __thiscall
D3DXEffects_CEffect_SetMatTPtr
          (CEffect *self,SType *param_1,uchar *param_2,D3DXMATRIX **param_3,uint param_4)

{
  D3DXMATRIX *pDVar1;
  long lVar2;
  uchar *puVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  int *local_10;
  uint *local_c;
  uchar *local_8;
  
  lVar2 = 0;
  iVar6 = *(int *)param_1;
  if (iVar6 == 1) {
    if (param_4 != 0) {
      do {
        if (*param_3 != (D3DXMATRIX *)0x0) {
          uVar5 = 0;
          local_c = (uint *)param_2;
          do {
            local_10 = (int *)0x4;
            puVar7 = local_c;
            do {
              *puVar7 = (uint)(*(float *)(*param_3 + uVar5) != 0.0);
              uVar5 = uVar5 + 4;
              puVar7 = puVar7 + 4;
              local_10 = (int *)((int)local_10 + -1);
            } while (local_10 != (int *)0x0);
            local_c = local_c + 1;
          } while (uVar5 < 0x40);
        }
        param_2 = (uchar *)((int)param_2 + 0x40);
        param_3 = param_3 + 1;
        param_4 = param_4 - 1;
      } while (param_4 != 0);
    }
  }
  else if (iVar6 == 2) {
    if (param_4 != 0) {
      do {
        uVar5 = 0;
        if (*param_3 != (D3DXMATRIX *)0x0) {
          local_10 = (int *)param_2;
          do {
            piVar4 = local_10;
            iVar6 = 4;
            do {
              pDVar1 = *param_3 + uVar5;
              uVar5 = uVar5 + 4;
              *piVar4 = (int)*(float *)pDVar1;
              piVar4 = piVar4 + 4;
              iVar6 = iVar6 + -1;
            } while (iVar6 != 0);
            local_10 = local_10 + 1;
          } while (uVar5 < 0x40);
        }
        lVar2 = 0;
        param_2 = (uchar *)((int)param_2 + 0x40);
        param_3 = param_3 + 1;
        param_4 = param_4 - 1;
      } while (param_4 != 0);
    }
  }
  else if (iVar6 == 3) {
    if (param_4 != 0) {
      do {
        uVar5 = 0;
        if (*param_3 != (D3DXMATRIX *)0x0) {
          local_8 = param_2;
          do {
            puVar3 = local_8;
            iVar6 = 4;
            do {
              pDVar1 = *param_3 + uVar5;
              uVar5 = uVar5 + 4;
              *(undefined4 *)puVar3 = *(undefined4 *)pDVar1;
              puVar3 = puVar3 + 0x10;
              iVar6 = iVar6 + -1;
            } while (iVar6 != 0);
            local_8 = local_8 + 4;
          } while (uVar5 < 0x40);
        }
        lVar2 = 0;
        param_2 = param_2 + 0x40;
        param_3 = param_3 + 1;
        param_4 = param_4 - 1;
      } while (param_4 != 0);
    }
  }
  else {
    lVar2 = -0x7789f794;
  }
  return lVar2;
}

// ==========================================================================
// GetMatPtr
// Address: 1016eb54   Size: 486 bytes
// Mangled: ?GetMatPtr@CEffect@D3DXEffects@@AAEJPAUSType@2@PAEPAPAUD3DXMATRIX@@I@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_GetMatPtr(struct SType *,unsigned
   char *,struct D3DXMATRIX * *,unsigned int) */

long __thiscall
D3DXEffects_CEffect_GetMatPtr
          (CEffect *self,SType *param_1,uchar *param_2,D3DXMATRIX **param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  uint local_18;
  
  lVar5 = 0;
  iVar3 = *(int *)param_1;
  uVar1 = *(uint *)(param_1 + 0x18);
  if (4 < *(uint *)(param_1 + 0x18)) {
    uVar1 = 4;
  }
  uVar2 = *(uint *)(param_1 + 0x14);
  if (4 < *(uint *)(param_1 + 0x14)) {
    uVar2 = 4;
  }
  if (iVar3 == 1) {
    if (param_4 != 0) {
      do {
        if (*param_3 != (D3DXMATRIX *)0x0) {
          memset(*param_3,0,0x40);
          local_18 = 0;
          if (uVar1 != 0) {
            do {
              if (uVar2 != 0) {
                iVar3 = local_18 << 4;
                uVar6 = uVar2;
                do {
                  *(float *)(*param_3 + iVar3) = (float)(*(int *)(param_2 + iVar3) != 0);
                  iVar3 = iVar3 + 4;
                  uVar6 = uVar6 - 1;
                } while (uVar6 != 0);
              }
              local_18 = local_18 + 1;
            } while (local_18 < uVar1);
          }
        }
        param_2 = param_2 + 0x40;
        param_3 = param_3 + 1;
        param_4 = param_4 - 1;
      } while (param_4 != 0);
    }
  }
  else if (iVar3 == 2) {
    if (param_4 != 0) {
      do {
        uVar6 = 0;
        if ((*param_3 != (D3DXMATRIX *)0x0) && (memset(*param_3,0,0x40), uVar1 != 0)) {
          do {
            if (uVar2 != 0) {
              iVar3 = uVar6 << 4;
              uVar4 = uVar2;
              do {
                *(float *)(*param_3 + iVar3) = (float)*(int *)(param_2 + iVar3);
                iVar3 = iVar3 + 4;
                uVar4 = uVar4 - 1;
              } while (uVar4 != 0);
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar1);
        }
        lVar5 = 0;
        param_2 = param_2 + 0x40;
        param_3 = param_3 + 1;
        param_4 = param_4 - 1;
      } while (param_4 != 0);
    }
  }
  else if (iVar3 == 3) {
    if (param_4 != 0) {
      do {
        if (*param_3 != (D3DXMATRIX *)0x0) {
          memset(*param_3,0,0x40);
          local_18 = 0;
          if (uVar1 != 0) {
            do {
              if (uVar2 != 0) {
                iVar3 = local_18 << 4;
                uVar6 = uVar2;
                do {
                  *(undefined4 *)(*param_3 + iVar3) = *(undefined4 *)(param_2 + iVar3);
                  iVar3 = iVar3 + 4;
                  uVar6 = uVar6 - 1;
                } while (uVar6 != 0);
              }
              local_18 = local_18 + 1;
            } while (local_18 < uVar1);
          }
        }
        lVar5 = 0;
        param_2 = param_2 + 0x40;
        param_3 = param_3 + 1;
        param_4 = param_4 - 1;
      } while (param_4 != 0);
    }
  }
  else {
    lVar5 = -0x7789f794;
  }
  return lVar5;
}

// ==========================================================================
// GetMatTPtr
// Address: 1016ed40   Size: 551 bytes
// Mangled: ?GetMatTPtr@CEffect@D3DXEffects@@AAEJPAUSType@2@PAEPAPAUD3DXMATRIX@@I@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_GetMatTPtr(struct SType *,unsigned
   char *,struct D3DXMATRIX * *,unsigned int) */

long __thiscall
D3DXEffects_CEffect_GetMatTPtr
          (CEffect *self,SType *param_1,uchar *param_2,D3DXMATRIX **param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  long lVar8;
  uint uVar9;
  int *local_1c;
  int *local_18;
  uint local_14;
  
  lVar8 = 0;
  iVar3 = *(int *)param_1;
  uVar4 = *(uint *)(param_1 + 0x14);
  if (4 < *(uint *)(param_1 + 0x14)) {
    uVar4 = 4;
  }
  uVar5 = *(uint *)(param_1 + 0x18);
  if (4 < *(uint *)(param_1 + 0x18)) {
    uVar5 = 4;
  }
  if (iVar3 == 1) {
    if (param_4 != 0) {
      do {
        if (*param_3 != (D3DXMATRIX *)0x0) {
          memset(*param_3,0,0x40);
          local_1c = (int *)0x0;
          if (uVar5 != 0) {
            local_18 = (int *)param_2;
            do {
              if (uVar4 != 0) {
                iVar3 = (int)local_1c << 2;
                uVar6 = uVar4;
                piVar7 = local_18;
                do {
                  iVar2 = *piVar7;
                  piVar7 = piVar7 + 1;
                  *(float *)(*param_3 + iVar3) = (float)(iVar2 != 0);
                  iVar3 = iVar3 + 0x10;
                  uVar6 = uVar6 - 1;
                } while (uVar6 != 0);
              }
              local_1c = (int *)((int)local_1c + 1);
              local_18 = local_18 + 4;
            } while (local_1c < uVar5);
          }
        }
        param_2 = (uchar *)((int)param_2 + 0x40);
        param_3 = param_3 + 1;
        param_4 = param_4 - 1;
      } while (param_4 != 0);
    }
  }
  else if (iVar3 == 2) {
    if (param_4 != 0) {
      do {
        uVar6 = 0;
        if ((*param_3 != (D3DXMATRIX *)0x0) && (memset(*param_3,0,0x40), uVar5 != 0)) {
          local_1c = (int *)param_2;
          do {
            if (uVar4 != 0) {
              iVar3 = uVar6 << 2;
              piVar7 = local_1c;
              uVar9 = uVar4;
              do {
                iVar2 = *piVar7;
                piVar7 = piVar7 + 1;
                *(float *)(*param_3 + iVar3) = (float)iVar2;
                iVar3 = iVar3 + 0x10;
                uVar9 = uVar9 - 1;
              } while (uVar9 != 0);
            }
            uVar6 = uVar6 + 1;
            local_1c = local_1c + 4;
          } while (uVar6 < uVar5);
        }
        lVar8 = 0;
        param_2 = (uchar *)((int)param_2 + 0x40);
        param_3 = param_3 + 1;
        param_4 = param_4 - 1;
      } while (param_4 != 0);
    }
  }
  else if (iVar3 == 3) {
    if (param_4 != 0) {
      do {
        if (*param_3 != (D3DXMATRIX *)0x0) {
          memset(*param_3,0,0x40);
          local_14 = 0;
          if (uVar5 != 0) {
            local_18 = (int *)param_2;
            do {
              if (uVar4 != 0) {
                iVar3 = local_14 << 2;
                uVar6 = uVar4;
                piVar7 = local_18;
                do {
                  uVar1 = *piVar7;
                  piVar7 = (int *)((int)piVar7 + 4);
                  *(undefined4 *)(*param_3 + iVar3) = uVar1;
                  iVar3 = iVar3 + 0x10;
                  uVar6 = uVar6 - 1;
                } while (uVar6 != 0);
              }
              local_14 = local_14 + 1;
              local_18 = (int *)((int)local_18 + 0x10);
            } while (local_14 < uVar5);
          }
        }
        lVar8 = 0;
        param_2 = param_2 + 0x40;
        param_3 = param_3 + 1;
        param_4 = param_4 - 1;
      } while (param_4 != 0);
    }
  }
  else {
    lVar8 = -0x7789f794;
  }
  return lVar8;
}

// ==========================================================================
// Set
// Address: 1016ef6d   Size: 911 bytes
// Mangled: ?Set@CEffect@D3DXEffects@@AAEJPAUSHandle@2@PAE@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_Set(struct SHandle *,unsigned char *)
    */

long __thiscall D3DXEffects_CEffect_Set(CEffect *self,SHandle *param_1,uchar *param_2)

{
  int *piVar1;
  ulong uVar2;
  uint uVar3;
  long lVar4;
  ulong *puVar5;
  int iVar6;
  int iVar7;
  ulong *puVar8;
  uint uVar9;
  int iVar10;
  ulong *local_1c;
  ulong *local_18;
  SType *local_14;
  CEffect *local_10;
  SType *local_c;
  int local_8;
  
  piVar1 = *(int **)(GhidraSub(&(param_1), 0x0, 8) + 4);
  puVar5 = *(ulong **)GhidraSub(&(param_1), 0x0, 8);
  if (*(int *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4) == -1) {
    local_8 = piVar1[4];
    if (local_8 == 0) {
      local_8 = 1;
    }
  }
  else {
    local_8 = 1;
  }
  iVar7 = piVar1[1];
  iVar10 = *piVar1;
  if ((iVar7 == 0) || (iVar7 == 1)) {
    iVar7 = piVar1[5];
    puVar8 = puVar5 + local_8 * 4;
    for (; puVar5 < puVar8; puVar5 = puVar5 + (4 - iVar7)) {
      if (iVar7 != 0) {
        iVar10 = iVar7;
        do {
          uVar2 = *(ulong *)param_2;
          param_2 = (uchar *)((int)param_2 + 4);
          *puVar5 = uVar2;
          puVar5 = puVar5 + 1;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
      }
    }
  }
  else {
    local_c = (SType *)puVar5;
    if ((iVar7 == 2) || (iVar7 == 3)) {
      iVar7 = piVar1[5];
      uVar9 = piVar1[6];
      if (iVar10 == 1) {
        if (local_8 != 0) {
          do {
            local_18 = (ulong *)0x0;
            if (uVar9 != 0) {
              local_1c = (ulong *)local_c;
              do {
                if (iVar7 != 0) {
                  iVar6 = (int)local_18 << 2;
                  puVar5 = local_1c;
                  iVar10 = iVar7;
                  do {
                    piVar1 = (int *)(param_2 + iVar6);
                    iVar6 = iVar6 + uVar9 * 4;
                    *puVar5 = (uint)(*piVar1 != 0);
                    puVar5 = puVar5 + 1;
                    iVar10 = iVar10 + -1;
                  } while (iVar10 != 0);
                }
                local_18 = (ulong *)((int)local_18 + 1);
                local_1c = local_1c + 4;
              } while (local_18 < uVar9);
            }
            local_c = (SType *)((int)local_c + 0x40);
            param_2 = param_2 + uVar9 * iVar7 * 4;
            local_8 = local_8 + -1;
          } while (local_8 != 0);
        }
      }
      else if (iVar10 == 2) {
        if (local_8 != 0) {
          do {
            uVar3 = 0;
            if (uVar9 != 0) {
              local_18 = (ulong *)local_c;
              do {
                if (iVar7 != 0) {
                  iVar6 = uVar3 << 2;
                  puVar5 = local_18;
                  iVar10 = iVar7;
                  do {
                    puVar8 = (ulong *)(param_2 + iVar6);
                    iVar6 = iVar6 + uVar9 * 4;
                    *puVar5 = *puVar8;
                    puVar5 = puVar5 + 1;
                    iVar10 = iVar10 + -1;
                  } while (iVar10 != 0);
                }
                uVar3 = uVar3 + 1;
                local_18 = local_18 + 4;
              } while (uVar3 < uVar9);
            }
            param_2 = param_2 + uVar9 * iVar7 * 4;
            local_c = (SType *)((int)local_c + 0x40);
            local_8 = local_8 + -1;
          } while (local_8 != 0);
        }
      }
      else if ((iVar10 == 3) && (local_8 != 0)) {
        do {
          uVar3 = 0;
          if (uVar9 != 0) {
            local_18 = (ulong *)local_c;
            do {
              if (iVar7 != 0) {
                iVar6 = uVar3 << 2;
                puVar5 = local_18;
                iVar10 = iVar7;
                do {
                  puVar8 = (ulong *)(param_2 + iVar6);
                  iVar6 = iVar6 + uVar9 * 4;
                  *puVar5 = *puVar8;
                  puVar5 = puVar5 + 1;
                  iVar10 = iVar10 + -1;
                } while (iVar10 != 0);
              }
              uVar3 = uVar3 + 1;
              local_18 = local_18 + 4;
            } while (uVar3 < uVar9);
          }
          param_2 = param_2 + uVar9 * iVar7 * 4;
          local_c = (SType *)((int)local_c + 0x40);
          local_8 = local_8 + -1;
        } while (local_8 != 0);
      }
    }
    else {
      local_1c = puVar5;
      local_10 = self;
      if (iVar7 == 4) {
        if (iVar10 < 9) {
          if (iVar10 != 8) {
            if (iVar10 == 4) {
              if (local_8 == 0) {
                return 0;
              }
              iVar7 = local_8;
              do {
                lVar4 = SetStr(self,*(char **)param_2,*puVar5,
                               *(CD3DXVariableShare **)
                                (*(int *)(*(int *)&self->field_0xd0 +
                                         *(int *)(GhidraSub(&(param_1), 0x10, 8) + 8) * 4) + 0x48));
                if (lVar4 < 0) {
                  return lVar4;
                }
                puVar5 = puVar5 + 1;
                param_2 = param_2 + 4;
                iVar7 = iVar7 + -1;
              } while (iVar7 != 0);
              return 0;
            }
            if (((iVar10 != 5) && (iVar10 != 6)) && (iVar10 != 7)) {
              return 0;
            }
          }
        }
        else if (iVar10 != 9) {
          if (iVar10 == 0xf) {
            return -0x7fffbffb;
          }
          if (iVar10 == 0x10) {
            return -0x7fffbffb;
          }
          return 0;
        }
        if (local_8 != 0) {
          iVar7 = local_8;
          do {
            lVar4 = SetTex(self,*(IDirect3DBaseTexture9 **)param_2,*puVar5,
                           *(CD3DXVariableShare **)
                            (*(int *)(*(int *)&self->field_0xd0 +
                                     *(int *)(GhidraSub(&(param_1), 0x10, 8) + 8) * 4) + 0x48));
            if (lVar4 < 0) {
              return lVar4;
            }
            puVar5 = puVar5 + 1;
            param_2 = param_2 + 4;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
      }
      else {
        if (iVar7 != 5) {
          return -0x7fffbffb;
        }
        puVar5 = (ulong *)piVar1[5];
        local_c = (SType *)(piVar1 + 6);
        iVar7 = local_8;
        local_18 = puVar5;
        if (local_8 != 0) {
          do {
            uVar9 = 0;
            local_14 = local_c;
            if (puVar5 != (ulong *)0x0) {
              do {
                uVar3 = *(uint *)(local_14 + 0x10);
                if (uVar3 == 0) {
                  uVar3 = 1;
                }
                lVar4 = _Set(local_10,&local_14,(uchar **)&local_1c,&param_2,uVar3,param_1);
                if (lVar4 < 0) {
                  return lVar4;
                }
                uVar9 = uVar9 + 1;
                puVar5 = local_18;
              } while (uVar9 < local_18);
            }
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
      }
    }
  }
  return 0;
}

// ==========================================================================
// _Set
// Address: 1016f302   Size: 1010 bytes
// Mangled: ?_Set@CEffect@D3DXEffects@@AAEJPAPAUSType@2@PAPAE1IPAUSHandle@2@@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_Set(struct SType * *,unsigned char *
   *,unsigned char * *,unsigned int,struct SHandle *) */

long __thiscall
D3DXEffects_CEffect_Set
          (CEffect *self,SType **param_1,uchar **param_2,uchar **param_3,uint param_4,
          SHandle *param_5)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  uchar *puVar8;
  uint *puVar9;
  uchar *puVar10;
  uchar *puVar11;
  SType *pSVar12;
  uint uVar13;
  int iVar14;
  uint local_20;
  uchar *local_1c;
  uchar *local_14;
  uint local_10;
  
  pSVar12 = *param_1;
  iVar2 = *(int *)(pSVar12 + 4);
  iVar7 = *(int *)pSVar12;
  if ((iVar2 == 0) || (iVar2 == 1)) {
    iVar2 = *(int *)(pSVar12 + 0x14);
    puVar8 = *param_2;
    puVar11 = *param_3;
    puVar10 = puVar8 + param_4 * 0x10;
    if (puVar8 < puVar10) {
      do {
        if (iVar2 != 0) {
          iVar7 = iVar2;
          do {
            uVar4 = *(undefined4 *)puVar11;
            puVar11 = puVar11 + 4;
            *(undefined4 *)puVar8 = uVar4;
            puVar8 = puVar8 + 4;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
        puVar8 = puVar8 + (4 - iVar2) * 4;
      } while (puVar8 < puVar10);
    }
    *param_2 = puVar8;
    *param_3 = puVar11;
    *param_1 = pSVar12 + 0x1c;
    return 0;
  }
  if ((iVar2 == 2) || (iVar2 == 3)) {
    iVar2 = *(int *)(pSVar12 + 0x14);
    uVar3 = *(uint *)(pSVar12 + 0x18);
    if (iVar7 == 1) {
      if (param_4 != 0) {
        local_1c = *param_2;
        do {
          local_20 = 0;
          if (uVar3 != 0) {
            local_10 = 0;
            do {
              if (iVar2 != 0) {
                puVar9 = (uint *)(local_1c + local_10);
                iVar14 = local_20 << 2;
                iVar7 = iVar2;
                do {
                  piVar1 = (int *)(*param_3 + iVar14);
                  iVar14 = iVar14 + uVar3 * 4;
                  *puVar9 = (uint)(*piVar1 != 0);
                  puVar9 = puVar9 + 1;
                  iVar7 = iVar7 + -1;
                } while (iVar7 != 0);
              }
              local_20 = local_20 + 1;
              local_10 = local_10 + 0x10;
            } while (local_20 < uVar3);
          }
          local_1c = local_1c + 0x40;
          *param_3 = *param_3 + uVar3 * iVar2 * 4;
          param_4 = param_4 - 1;
        } while (param_4 != 0);
        *param_2 = local_1c;
      }
    }
    else {
      if (iVar7 == 2) {
        if (param_4 == 0) goto LAB_1016f68d;
        local_14 = *param_2;
        do {
          local_20 = 0;
          if (uVar3 != 0) {
            local_1c = (uchar *)0x0;
            do {
              if (iVar2 != 0) {
                puVar8 = local_14 + (int)local_1c;
                iVar14 = local_20 << 2;
                iVar7 = iVar2;
                do {
                  puVar11 = *param_3 + iVar14;
                  iVar14 = iVar14 + uVar3 * 4;
                  *(undefined4 *)puVar8 = *(undefined4 *)puVar11;
                  puVar8 = puVar8 + 4;
                  iVar7 = iVar7 + -1;
                } while (iVar7 != 0);
              }
              local_20 = local_20 + 1;
              local_1c = (uchar *)((int)local_1c + 0x10);
            } while (local_20 < uVar3);
          }
          local_1c = local_14 + 0x40;
          *param_3 = *param_3 + uVar3 * iVar2 * 4;
          param_4 = param_4 - 1;
          local_14 = local_1c;
        } while (param_4 != 0);
      }
      else {
        if ((iVar7 != 3) || (param_4 == 0)) goto LAB_1016f68d;
        local_1c = *param_2;
        do {
          local_10 = 0;
          if (uVar3 != 0) {
            local_14 = (uchar *)0x0;
            do {
              if (iVar2 != 0) {
                puVar8 = local_1c + (int)local_14;
                iVar14 = local_10 << 2;
                iVar7 = iVar2;
                do {
                  puVar11 = *param_3 + iVar14;
                  iVar14 = iVar14 + uVar3 * 4;
                  *(undefined4 *)puVar8 = *(undefined4 *)puVar11;
                  puVar8 = puVar8 + 4;
                  iVar7 = iVar7 + -1;
                } while (iVar7 != 0);
              }
              local_10 = local_10 + 1;
              local_14 = (uchar *)((int)local_14 + 0x10);
            } while (local_10 < uVar3);
          }
          local_1c = local_1c + 0x40;
          *param_3 = *param_3 + uVar3 * iVar2 * 4;
          param_4 = param_4 - 1;
        } while (param_4 != 0);
      }
      *param_2 = local_1c;
      pSVar12 = *param_1;
    }
LAB_1016f68d:
    *param_1 = pSVar12 + 0x1c;
    return 0;
  }
  if (iVar2 != 4) {
    if (iVar2 != 5) {
      return -0x7fffbffb;
    }
    uVar3 = *(uint *)(pSVar12 + 0x14);
    *param_1 = pSVar12 + 0x18;
    do {
      if (param_4 == 0) {
        return 0;
      }
      uVar13 = 0;
      *param_1 = pSVar12 + 0x18;
      if (uVar3 != 0) {
        do {
          uVar5 = *(uint *)(*param_1 + 0x10);
          if (*(uint *)(*param_1 + 0x10) == 0) {
            uVar5 = 1;
          }
          lVar6 = _Set(self,param_1,param_2,param_3,uVar5,param_5);
          if (lVar6 < 0) {
            return lVar6;
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 < uVar3);
      }
      param_4 = param_4 - 1;
    } while( true );
  }
  if (iVar7 < 9) {
    if (iVar7 != 8) {
      if (iVar7 == 4) {
        for (; param_4 != 0; param_4 = param_4 - 1) {
          lVar6 = SetStr(self,*(char **)*param_3,*(ulong *)*param_2,
                         *(CD3DXVariableShare **)
                          (*(int *)(*(int *)&self->field_0xd0 + *(int *)(param_5->pad_0x10 + 8) * 4)
                          + 0x48));
          if (lVar6 < 0) {
            return lVar6;
          }
          *param_2 = *param_2 + 4;
          *param_3 = *param_3 + 4;
        }
        goto LAB_1016f414;
      }
      if (((iVar7 != 5) && (iVar7 != 6)) && (iVar7 != 7)) goto LAB_1016f414;
    }
  }
  else if (iVar7 != 9) {
    if (iVar7 == 0xf) {
      return -0x7fffbffb;
    }
    if (iVar7 == 0x10) {
      return -0x7fffbffb;
    }
    goto LAB_1016f414;
  }
  for (; param_4 != 0; param_4 = param_4 - 1) {
    lVar6 = SetTex(self,*(IDirect3DBaseTexture9 **)*param_3,*(ulong *)*param_2,
                   *(CD3DXVariableShare **)
                    (*(int *)(*(int *)&self->field_0xd0 + *(int *)(param_5->pad_0x10 + 8) * 4) +
                    0x48));
    if (lVar6 < 0) {
      return lVar6;
    }
    *param_2 = *param_2 + 4;
    *param_3 = *param_3 + 4;
  }
LAB_1016f414:
  *param_1 = *param_1 + 0x14;
  return 0;
}

// ==========================================================================
// _Get
// Address: 1016f6fa   Size: 1166 bytes
// Mangled: ?_Get@CEffect@D3DXEffects@@AAEJPAPAUSType@2@PAPAE1PAVCD3DXVariableShare@2@H@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_Get(struct SType * *,unsigned char *
   *,unsigned char * *,class CD3DXVariableShare *,int) */

long __thiscall
D3DXEffects_CEffect_Get
          (CEffect *self,SType **param_1,uchar **param_2,uchar **param_3,CD3DXVariableShare *param_4
          ,int param_5)

{
  SType *pSVar1;
  uint uVar2;
  CNodeVariable *pCVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uchar *puVar10;
  uint uVar11;
  int *piVar12;
  uint local_20;
  uint local_1c;
  int local_8;
  
  pSVar1 = *param_1;
  local_8 = *(int *)(pSVar1 + 0x10);
  iVar6 = *(int *)(pSVar1 + 4);
  iVar7 = *(int *)pSVar1;
  if (local_8 == 0) {
    local_8 = 1;
  }
  if (param_5 != 0) {
    local_8 = 1;
  }
  if ((((iVar6 == 0) || (iVar6 == 1)) || (iVar6 == 2)) || (iVar6 == 3)) {
    iVar4 = *(int *)(pSVar1 + 0x14);
    uVar2 = *(uint *)(pSVar1 + 0x18);
    iVar8 = 0x40;
    if (iVar6 != 2) {
      iVar8 = 0x10;
    }
    if (iVar7 == 1) {
      if (local_8 != 0) {
        do {
          local_1c = 0;
          if (uVar2 != 0) {
            do {
              if (iVar4 != 0) {
                iVar6 = local_1c << 4;
                iVar7 = local_1c << 2;
                local_20 = iVar4;
                do {
                  piVar12 = (int *)(*param_2 + iVar6);
                  iVar6 = iVar6 + 4;
                  *(uint *)(*param_3 + iVar7) = (uint)(*piVar12 != 0);
                  iVar7 = iVar7 + uVar2 * 4;
                  local_20 = local_20 + -1;
                } while (local_20 != 0);
              }
              local_1c = local_1c + 1;
            } while (local_1c < uVar2);
          }
          *param_2 = *param_2 + iVar8;
          *param_3 = *param_3 + uVar2 * iVar4 * 4;
          local_8 = local_8 + -1;
        } while (local_8 != 0);
      }
    }
    else if (iVar7 == 2) {
      if (local_8 != 0) {
        do {
          local_1c = 0;
          if (uVar2 != 0) {
            do {
              if (iVar4 != 0) {
                iVar6 = local_1c << 4;
                iVar7 = local_1c << 2;
                local_20 = iVar4;
                do {
                  puVar10 = *param_2 + iVar6;
                  iVar6 = iVar6 + 4;
                  *(undefined4 *)(*param_3 + iVar7) = *(undefined4 *)puVar10;
                  iVar7 = iVar7 + uVar2 * 4;
                  local_20 = local_20 + -1;
                } while (local_20 != 0);
              }
              local_1c = local_1c + 1;
            } while (local_1c < uVar2);
          }
          *param_2 = *param_2 + iVar8;
          *param_3 = *param_3 + uVar2 * iVar4 * 4;
          local_8 = local_8 + -1;
        } while (local_8 != 0);
      }
    }
    else {
      if (iVar7 != 3) {
        return -0x7fffbffb;
      }
      if (local_8 != 0) {
        do {
          local_20 = 0;
          if (uVar2 != 0) {
            do {
              if (iVar4 != 0) {
                iVar6 = local_20 << 4;
                iVar7 = local_20 << 2;
                local_1c = iVar4;
                do {
                  puVar10 = *param_2 + iVar6;
                  iVar6 = iVar6 + 4;
                  *(undefined4 *)(*param_3 + iVar7) = *(undefined4 *)puVar10;
                  iVar7 = iVar7 + uVar2 * 4;
                  local_1c = local_1c + -1;
                } while (local_1c != 0);
              }
              local_20 = local_20 + 1;
            } while (local_20 < uVar2);
          }
          *param_2 = *param_2 + iVar8;
          *param_3 = *param_3 + uVar2 * iVar4 * 4;
          local_8 = local_8 + -1;
        } while (local_8 != 0);
      }
    }
    *param_1 = *param_1 + 0x1c;
    return 0;
  }
  if (iVar6 != 4) {
    if (iVar6 != 5) {
      return -0x7fffbffb;
    }
    uVar2 = *(uint *)(pSVar1 + 0x14);
    lVar5 = 0;
    *param_1 = pSVar1 + 0x18;
    do {
      if (local_8 == 0) {
        return lVar5;
      }
      uVar11 = 0;
      *param_1 = pSVar1 + 0x18;
      if (uVar2 != 0) {
        do {
          lVar5 = _Get(self,param_1,param_2,param_3,param_4,0);
          if (lVar5 < 0) {
            return lVar5;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < uVar2);
      }
      local_8 = local_8 + -1;
    } while( true );
  }
  if (iVar7 < 9) {
    if (iVar7 != 8) {
      if (iVar7 == 4) {
        for (; local_8 != 0; local_8 = local_8 + -1) {
          if (param_4 == (CD3DXVariableShare *)0x0) {
            iVar6 = *(int *)*param_2;
          }
          else {
            iVar6 = *(int *)(*(int *)&param_4->field_0x8 + *(int *)*param_2 * 4);
          }
          piVar12 = *(int **)(iVar6 * 0x18 + 4 + *(int *)&self->field_0x18);
          if (piVar12 == (int *)0x0) {
            uVar9 = 0;
          }
          else {
            pCVar3 = *(CNodeVariable **)(*piVar12 + 0xc);
            D3DXShader_CNodeVariable_Print(pCVar3);
            uVar9 = ((code)pCVar3)(piVar12);
          }
          *(undefined4 *)*param_3 = uVar9;
          *param_2 = *param_2 + 4;
          *param_3 = *param_3 + 4;
        }
        goto LAB_1016f977;
      }
      if (((iVar7 != 5) && (iVar7 != 6)) && (iVar7 != 7)) {
        return -0x7fffbffb;
      }
    }
  }
  else if (iVar7 != 9) {
    if (iVar7 == 0xf) {
      if (local_8 != 0) {
        puVar10 = *param_3;
        do {
          if (param_4 == (CD3DXVariableShare *)0x0) {
            iVar6 = *(int *)*param_2;
          }
          else {
            iVar6 = *(int *)(*(int *)&param_4->field_0x8 + *(int *)*param_2 * 4);
          }
          *(undefined4 *)puVar10 = *(undefined4 *)(iVar6 * 0x18 + 4 + *(int *)&self->field_0x18);
          piVar12 = *(int **)*param_3;
          if (piVar12 != (int *)0x0) {
            pCVar3 = *(CNodeVariable **)(*piVar12 + 4);
            D3DXShader_CNodeVariable_Print(pCVar3);
            ((code)pCVar3)(piVar12);
          }
          *param_2 = *param_2 + 4;
          *param_3 = *param_3 + 4;
          puVar10 = *param_3;
          local_8 = local_8 + -1;
        } while (local_8 != 0);
      }
    }
    else {
      if (iVar7 != 0x10) {
        return -0x7fffbffb;
      }
      if (local_8 != 0) {
        puVar10 = *param_3;
        do {
          if (param_4 == (CD3DXVariableShare *)0x0) {
            iVar6 = *(int *)*param_2;
          }
          else {
            iVar6 = *(int *)(*(int *)&param_4->field_0x8 + *(int *)*param_2 * 4);
          }
          *(undefined4 *)puVar10 = *(undefined4 *)(iVar6 * 0x18 + 4 + *(int *)&self->field_0x18);
          piVar12 = *(int **)*param_3;
          if (piVar12 != (int *)0x0) {
            pCVar3 = *(CNodeVariable **)(*piVar12 + 4);
            D3DXShader_CNodeVariable_Print(pCVar3);
            ((code)pCVar3)(piVar12);
          }
          *param_2 = *param_2 + 4;
          *param_3 = *param_3 + 4;
          puVar10 = *param_3;
          local_8 = local_8 + -1;
        } while (local_8 != 0);
      }
    }
    goto LAB_1016f977;
  }
  if (local_8 != 0) {
    puVar10 = *param_3;
    do {
      if (param_4 == (CD3DXVariableShare *)0x0) {
        iVar6 = *(int *)*param_2;
      }
      else {
        iVar6 = *(int *)(*(int *)&param_4->field_0x8 + *(int *)*param_2 * 4);
      }
      *(undefined4 *)puVar10 = *(undefined4 *)(iVar6 * 0x18 + 4 + *(int *)&self->field_0x18);
      piVar12 = *(int **)*param_3;
      if (piVar12 != (int *)0x0) {
        pCVar3 = *(CNodeVariable **)(*piVar12 + 4);
        D3DXShader_CNodeVariable_Print(pCVar3);
        ((code)pCVar3)(piVar12);
      }
      *param_2 = *param_2 + 4;
      *param_3 = *param_3 + 4;
      puVar10 = *param_3;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
LAB_1016f977:
  *param_1 = *param_1 + 0x14;
  return 0;
}

// ==========================================================================
// ResizeShaderStateBlocks<0>
// Address: 1016fb8e   Size: 368 bytes
// Mangled: ??$ResizeShaderStateBlocks@$0A@@CEffect@D3DXEffects@@AAEJHQAG@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_ResizeShaderStateBlocks_0(int,unsigned short *
   const) */

long D3DXEffects_CEffect_ResizeShaderStateBlocks_0(CEffect *self,int param_1,ushort *param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  ushort local_14;
  ushort local_12;
  ushort local_10;
  ushort local_e;
  CEffect *local_c;
  int local_8;
  
  uVar2 = *(uint *)((int)&self->field_0x130 + 4);
  lVar4 = 0;
  iVar5 = (uint)*(ushort *)((int)&self->field_0x58 + 6) * 0xc4 +
          *(int *)((int)&self->field_0xc0 + 4);
  if ((uVar2 & 8) == 0) {
    return 0;
  }
  local_c = self;
  if ((uVar2 & 0x10) == 0) goto LAB_1016fca9;
  if (*(int *)(iVar5 + 0xa4) == 0) {
LAB_1016fc0a:
    if (*(int *)(iVar5 + 0xac) == 0) goto LAB_1016fc12;
LAB_1016fc19:
    local_8 = 1;
  }
  else {
    if ((param_1 == 0) || (*(int *)(iVar5 + 0xac) != 0)) {
      if ((*param_2 <= *(ushort *)(iVar5 + 0xb4)) &&
         ((param_2[1] <= *(ushort *)(iVar5 + 0xb6) && (param_2[2] <= *(ushort *)(iVar5 + 0xb8)))))
      goto LAB_1016fca9;
      goto LAB_1016fc0a;
    }
LAB_1016fc12:
    local_8 = 0;
    if (param_1 != 0) goto LAB_1016fc19;
  }
  iVar3 = local_8;
  local_14 = *(ushort *)(iVar5 + 0xb4);
  if (*(ushort *)(iVar5 + 0xb4) <= *param_2) {
    local_14 = *param_2;
  }
  local_12 = *(ushort *)(iVar5 + 0xb6);
  if (*(ushort *)(iVar5 + 0xb6) <= param_2[1]) {
    local_12 = param_2[1];
  }
  local_10 = *(ushort *)(iVar5 + 0xb8);
  if (*(ushort *)(iVar5 + 0xb8) <= param_2[2]) {
    local_10 = param_2[2];
  }
  lVar4 = ResizeStateBlock_0_0(self,local_8,&local_14);
  if (lVar4 < 0) {
    return lVar4;
  }
  *(ushort *)(iVar5 + 0xb4) = local_14;
  *(ushort *)(iVar5 + 0xb6) = local_12;
  *(int *)(iVar5 + 0xac) = iVar3;
  *(ushort *)(iVar5 + 0xb8) = local_10;
LAB_1016fca9:
  if ((*(int *)(iVar5 + 0x9c) == 0) || (*(ushort *)(iVar5 + 0xba) < param_2[3])) {
    uVar1 = param_2[3];
    local_e = *(ushort *)(iVar5 + 0xba);
    if (*(ushort *)(iVar5 + 0xba) <= uVar1) {
      local_e = uVar1;
    }
    lVar4 = ResizeStateBlock_0_1(local_c,(uint)uVar1,&local_14);
    if (-1 < lVar4) {
      *(ushort *)(iVar5 + 0xba) = local_e;
    }
  }
  return lVar4;
}

// ==========================================================================
// ResizeShaderStateBlocks<1>
// Address: 1016fd04   Size: 368 bytes
// Mangled: ??$ResizeShaderStateBlocks@$00@CEffect@D3DXEffects@@AAEJHQAG@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_ResizeShaderStateBlocks_1(int,unsigned short *
   const) */

long D3DXEffects_CEffect_ResizeShaderStateBlocks_1(CEffect *self,int param_1,ushort *param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  ushort local_14;
  ushort local_12;
  ushort local_10;
  ushort local_e;
  CEffect *local_c;
  int local_8;
  
  uVar2 = *(uint *)((int)&self->field_0x130 + 4);
  lVar4 = 0;
  iVar5 = (uint)*(ushort *)((int)&self->field_0x58 + 6) * 0xc4 +
          *(int *)((int)&self->field_0xc0 + 4);
  if ((uVar2 & 8) == 0) {
    return 0;
  }
  local_c = self;
  if ((uVar2 & 0x10) == 0) goto LAB_1016fe1f;
  if (*(int *)(iVar5 + 0xa8) == 0) {
LAB_1016fd80:
    if (*(int *)(iVar5 + 0xb0) == 0) goto LAB_1016fd88;
LAB_1016fd8f:
    local_8 = 1;
  }
  else {
    if ((param_1 == 0) || (*(int *)(iVar5 + 0xb0) != 0)) {
      if ((*param_2 <= *(ushort *)(iVar5 + 0xbc)) &&
         ((param_2[1] <= *(ushort *)(iVar5 + 0xbe) && (param_2[2] <= *(ushort *)(iVar5 + 0xc0)))))
      goto LAB_1016fe1f;
      goto LAB_1016fd80;
    }
LAB_1016fd88:
    local_8 = 0;
    if (param_1 != 0) goto LAB_1016fd8f;
  }
  iVar3 = local_8;
  local_14 = *(ushort *)(iVar5 + 0xbc);
  if (*(ushort *)(iVar5 + 0xbc) <= *param_2) {
    local_14 = *param_2;
  }
  local_12 = *(ushort *)(iVar5 + 0xbe);
  if (*(ushort *)(iVar5 + 0xbe) <= param_2[1]) {
    local_12 = param_2[1];
  }
  local_10 = *(ushort *)(iVar5 + 0xc0);
  if (*(ushort *)(iVar5 + 0xc0) <= param_2[2]) {
    local_10 = param_2[2];
  }
  lVar4 = ResizeStateBlock_1_0(self,local_8,&local_14);
  if (lVar4 < 0) {
    return lVar4;
  }
  *(ushort *)(iVar5 + 0xbc) = local_14;
  *(ushort *)(iVar5 + 0xbe) = local_12;
  *(int *)(iVar5 + 0xb0) = iVar3;
  *(ushort *)(iVar5 + 0xc0) = local_10;
LAB_1016fe1f:
  if ((*(int *)(iVar5 + 0xa0) == 0) || (*(ushort *)(iVar5 + 0xc2) < param_2[3])) {
    uVar1 = param_2[3];
    local_e = *(ushort *)(iVar5 + 0xc2);
    if (*(ushort *)(iVar5 + 0xc2) <= uVar1) {
      local_e = uVar1;
    }
    lVar4 = ResizeStateBlock_1_1(local_c,(uint)uVar1,&local_14);
    if (-1 < lVar4) {
      *(ushort *)(iVar5 + 0xc2) = local_e;
    }
  }
  return lVar4;
}

// ==========================================================================
// Unpack
// Address: 1016fe7a   Size: 1102 bytes
// Mangled: ??$Unpack@M$03@CEffect@D3DXEffects@@AAEXPAUSHandle@1@PAMKPAU_D3DXSHADER_CONSTANTTABLE@@PAU_D3DXSHADER_CONSTANTINFO@@PAKK@Z
// ==========================================================================
/* private: void __thiscall D3DXEffects_CEffect_Unpack_float_4(struct SHandle
   *,float *,unsigned long,struct _D3DXSHADER_CONSTANTTABLE *,struct _D3DXSHADER_CONSTANTINFO
   *,unsigned long *,unsigned long) */

void __thiscall
D3DXEffects_CEffect_Unpack_float_4
          (CEffect *self,SHandle *param_1,float *param_2,ulong param_3,
          _D3DXSHADER_CONSTANTTABLE *param_4,_D3DXSHADER_CONSTANTINFO *param_5,ulong *param_6,
          ulong param_7)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  _D3DXSHADER_CONSTANTTABLE *p_Var6;
  uint uVar7;
  float *pfVar8;
  uint uVar9;
  uint uVar10;
  float *pfVar11;
  float *pfVar12;
  ulong unaff_ESI;
  ulong *unaff_EDI;
  float *local_1c;
  _D3DXSHADER_CONSTANTTABLE *local_18;
  float **local_14;
  _D3DXSHADER_CONSTANTTABLE *local_10;
  _D3DXSHADER_CONSTANTTABLE *local_c;
  
  p_Var6 = param_4;
  pfVar5 = param_2;
  pfVar11 = *(float **)GhidraSub(&(param_1), 0x0, 8);
  piVar1 = *(int **)(GhidraSub(&(param_1), 0x0, 8) + 4);
  if (param_4 == (_D3DXSHADER_CONSTANTTABLE *)0x0) {
    local_10 = (_D3DXSHADER_CONSTANTTABLE *)0x0;
    uVar9 = piVar1[1];
  }
  else {
    local_10 = param_4 + *(int *)(param_5 + 0xc);
    uVar9 = (uint)*(ushort *)local_10;
  }
  if (param_7 == 0xffffffff) {
    param_7 = piVar1[4];
    if (piVar1[4] == 0) {
      param_7 = 1;
    }
  }
  if ((uVar9 != 0) && (uVar9 != 1)) {
    if (uVar9 == 2) {
      uVar9 = piVar1[6];
      uVar7 = piVar1[5];
      iVar3 = *piVar1;
      if (iVar3 == 1) {
        local_18 = (_D3DXSHADER_CONSTANTTABLE *)0x0;
        if (param_7 != 0) {
          do {
            if (param_3 == 0) break;
            local_1c = (float *)0x0;
            if (uVar7 != 0) {
              pfVar12 = pfVar11;
              do {
                if (param_3 == 0) break;
                uVar10 = 0;
                if (uVar9 != 0) {
                  pfVar8 = pfVar12;
                  do {
                    fVar2 = *pfVar8;
                    pfVar8 = pfVar8 + 4;
                    param_2[uVar10] = (float)(int)fVar2;
                    uVar10 = uVar10 + 1;
                  } while (uVar10 < uVar9);
                }
                param_2 = param_2 + 4;
                param_3 = param_3 - 1;
                pfVar12 = pfVar12 + 1;
                local_1c = (float *)((int)local_1c + 1);
              } while (local_1c < uVar7);
            }
            local_18 = (_D3DXSHADER_CONSTANTTABLE *)((int)local_18 + 1);
          } while (local_18 < param_7);
        }
      }
      else if (iVar3 == 2) {
        local_18 = (_D3DXSHADER_CONSTANTTABLE *)0x0;
        if (param_7 != 0) {
          do {
            if (param_3 == 0) break;
            local_1c = (float *)0x0;
            if (uVar7 != 0) {
              pfVar12 = pfVar11;
              do {
                if (param_3 == 0) break;
                uVar10 = 0;
                if (uVar9 != 0) {
                  pfVar8 = pfVar12;
                  do {
                    fVar2 = *pfVar8;
                    pfVar8 = pfVar8 + 4;
                    param_2[uVar10] = (float)(int)fVar2;
                    uVar10 = uVar10 + 1;
                  } while (uVar10 < uVar9);
                }
                param_2 = param_2 + 4;
                param_3 = param_3 - 1;
                pfVar12 = pfVar12 + 1;
                local_1c = (float *)((int)local_1c + 1);
              } while (local_1c < uVar7);
            }
            local_18 = (_D3DXSHADER_CONSTANTTABLE *)((int)local_18 + 1);
          } while (local_18 < param_7);
        }
      }
      else if (iVar3 == 3) {
        local_18 = (_D3DXSHADER_CONSTANTTABLE *)param_3;
        local_10 = (_D3DXSHADER_CONSTANTTABLE *)0x0;
        if (param_7 != 0) {
          local_1c = pfVar11;
          do {
            if (param_3 == 0) break;
            local_14 = (float **)0x0;
            if (uVar7 != 0) {
              pfVar11 = local_1c;
              do {
                if (param_3 == 0) break;
                uVar10 = 0;
                if (uVar9 != 0) {
                  pfVar12 = pfVar11;
                  do {
                    fVar2 = *pfVar12;
                    pfVar12 = pfVar12 + 4;
                    param_2[uVar10] = fVar2;
                    uVar10 = uVar10 + 1;
                  } while (uVar10 < uVar9);
                  param_3 = (ulong)local_18;
                }
                param_2 = param_2 + 4;
                param_3 = param_3 - 1;
                pfVar11 = pfVar11 + 1;
                local_14 = (float **)((int)local_14 + 1);
                local_18 = (_D3DXSHADER_CONSTANTTABLE *)param_3;
              } while (local_14 < uVar7);
            }
            local_1c = local_1c + 0x10;
            local_10 = (_D3DXSHADER_CONSTANTTABLE *)((int)local_10 + 1);
          } while (local_10 < param_7);
        }
      }
      goto LAB_101702b6;
    }
    if (uVar9 != 3) {
      if (uVar9 == 5) {
        local_14 = (float **)0x0;
        local_18 = (_D3DXSHADER_CONSTANTTABLE *)0x0;
        if (param_4 != (_D3DXSHADER_CONSTANTTABLE *)0x0) {
          local_18 = param_4 + *(int *)(local_10 + 0xc);
        }
        uVar9 = piVar1[5];
        uVar10 = 0;
        uVar7 = param_7;
        if (param_7 != 0) {
          do {
            if (param_3 == 0) break;
            local_10 = (_D3DXSHADER_CONSTANTTABLE *)0x0;
            if (uVar9 != 0) {
              local_c = local_18 + 4;
              do {
                if (param_3 == 0) break;
                if (p_Var6 != (_D3DXSHADER_CONSTANTTABLE *)0x0) {
                  local_14 = *(float ***)local_c;
                }
                _Unpack((SType **)&param_2,(uchar **)p_Var6,local_14,
                                 (_D3DXSHADER_CONSTANTTABLE *)&param_3,0xffffffff,unaff_EDI,
                                 unaff_ESI);
                local_10 = (_D3DXSHADER_CONSTANTTABLE *)((int)local_10 + 1);
                local_c = local_c + 8;
              } while (local_10 < uVar9);
              uVar7 = param_7;
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 < uVar7);
        }
      }
      goto LAB_101702b6;
    }
  }
  iVar3 = piVar1[5];
  iVar4 = *piVar1;
  local_c = (_D3DXSHADER_CONSTANTTABLE *)0x0;
  uVar7 = piVar1[6];
  if (uVar9 == 3) {
    local_c = (_D3DXSHADER_CONSTANTTABLE *)((4 - uVar7) * 4);
  }
  if (iVar4 == 1) {
    local_18 = (_D3DXSHADER_CONSTANTTABLE *)0x0;
    if (param_7 != 0) {
      do {
        if (param_3 == 0) break;
        uVar9 = 0;
        if (uVar7 != 0) {
          do {
            if (param_3 == 0) break;
            if (iVar3 != 0) {
              pfVar12 = param_2;
              local_1c = (float *)iVar3;
              do {
                local_1c = (float *)((int)local_1c + -1);
                *pfVar12 = (float)*(int *)(((int)pfVar11 - (int)param_2) + (int)pfVar12);
                pfVar12 = pfVar12 + 1;
              } while (local_1c != (float *)0x0);
            }
            param_2 = param_2 + 4;
            pfVar11 = pfVar11 + 4;
            param_3 = param_3 - 1;
            uVar9 = uVar9 + 1;
          } while (uVar9 < uVar7);
        }
        pfVar11 = pfVar11 + (int)local_c;
        local_18 = (_D3DXSHADER_CONSTANTTABLE *)((int)local_18 + 1);
      } while (local_18 < param_7);
    }
  }
  else if (iVar4 == 2) {
    local_18 = (_D3DXSHADER_CONSTANTTABLE *)0x0;
    if (param_7 != 0) {
      do {
        if (param_3 == 0) break;
        uVar9 = 0;
        if (uVar7 != 0) {
          do {
            if (param_3 == 0) break;
            if (iVar3 != 0) {
              pfVar12 = param_2;
              local_1c = (float *)iVar3;
              do {
                local_1c = (float *)((int)local_1c + -1);
                *pfVar12 = (float)*(int *)(((int)pfVar11 - (int)param_2) + (int)pfVar12);
                pfVar12 = pfVar12 + 1;
              } while (local_1c != (float *)0x0);
            }
            param_2 = param_2 + 4;
            pfVar11 = pfVar11 + 4;
            param_3 = param_3 - 1;
            uVar9 = uVar9 + 1;
          } while (uVar9 < uVar7);
        }
        pfVar11 = pfVar11 + (int)local_c;
        local_18 = (_D3DXSHADER_CONSTANTTABLE *)((int)local_18 + 1);
      } while (local_18 < param_7);
    }
  }
  else if ((iVar4 == 3) && (uVar9 = 0, param_7 != 0)) {
    do {
      if (param_3 == 0) break;
      uVar10 = 0;
      if (uVar7 != 0) {
        do {
          if (param_3 == 0) break;
          *param_2 = *pfVar11;
          param_2[1] = pfVar11[1];
          param_2[2] = pfVar11[2];
          pfVar12 = pfVar11 + 3;
          pfVar11 = pfVar11 + 4;
          param_2[3] = *pfVar12;
          param_2 = param_2 + 4;
          param_3 = param_3 - 1;
          uVar10 = uVar10 + 1;
        } while (uVar10 < uVar7);
      }
      uVar9 = uVar9 + 1;
      pfVar11 = pfVar11 + (int)local_c;
    } while (uVar9 < param_7);
  }
LAB_101702b6:
  *param_6 = (uint)((int)param_2 - (int)pfVar5) >> 4;
  return;
}

// ==========================================================================
// Unpack
// Address: 101702ce   Size: 1128 bytes
// Mangled: ??$Unpack@H$03@CEffect@D3DXEffects@@AAEXPAUSHandle@1@PAHKPAU_D3DXSHADER_CONSTANTTABLE@@PAU_D3DXSHADER_CONSTANTINFO@@PAKK@Z
// ==========================================================================
/* private: void __thiscall D3DXEffects_CEffect_Unpack_int_4(struct SHandle *,int
   *,unsigned long,struct _D3DXSHADER_CONSTANTTABLE *,struct _D3DXSHADER_CONSTANTINFO *,unsigned
   long *,unsigned long) */

void __thiscall
D3DXEffects_CEffect_Unpack_int_4
          (CEffect *self,SHandle *param_1,int *param_2,ulong param_3,
          _D3DXSHADER_CONSTANTTABLE *param_4,_D3DXSHADER_CONSTANTINFO *param_5,ulong *param_6,
          ulong param_7)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  _D3DXSHADER_CONSTANTTABLE *p_Var4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  float *pfVar8;
  int *piVar9;
  ulong unaff_ESI;
  float *pfVar10;
  ulong *unaff_EDI;
  int iVar11;
  uint local_1c;
  _D3DXSHADER_CONSTANTTABLE *local_18;
  int **local_14;
  float *local_10;
  _D3DXSHADER_CONSTANTTABLE *local_c;
  
  p_Var4 = param_4;
  piVar3 = param_2;
  local_10 = *(float **)GhidraSub(&(param_1), 0x0, 8);
  piVar9 = *(int **)(GhidraSub(&(param_1), 0x0, 8) + 4);
  if (param_4 == (_D3DXSHADER_CONSTANTTABLE *)0x0) {
    local_c = (_D3DXSHADER_CONSTANTTABLE *)0x0;
    uVar6 = piVar9[1];
  }
  else {
    local_c = param_4 + *(int *)(param_5 + 0xc);
    uVar6 = (uint)*(ushort *)local_c;
  }
  if (param_7 == 0xffffffff) {
    param_7 = piVar9[4];
    if (piVar9[4] == 0) {
      param_7 = 1;
    }
  }
  if ((uVar6 != 0) && (uVar6 != 1)) {
    if (uVar6 == 2) {
      uVar6 = piVar9[6];
      uVar5 = piVar9[5];
      iVar2 = *piVar9;
      if (iVar2 == 1) {
        local_1c = param_3;
        local_14 = (int **)0x0;
        if (param_7 != 0) {
          do {
            if (param_3 == 0) break;
            local_18 = (_D3DXSHADER_CONSTANTTABLE *)0x0;
            if (uVar5 != 0) {
              pfVar8 = local_10;
              do {
                if (param_3 == 0) break;
                uVar7 = 0;
                if (uVar6 != 0) {
                  pfVar10 = pfVar8;
                  do {
                    fVar1 = *pfVar10;
                    pfVar10 = pfVar10 + 4;
                    param_2[uVar7] = (int)fVar1;
                    uVar7 = uVar7 + 1;
                  } while (uVar7 < uVar6);
                  param_3 = local_1c;
                }
                param_2 = param_2 + 4;
                param_3 = param_3 - 1;
                pfVar8 = pfVar8 + 1;
                local_18 = (_D3DXSHADER_CONSTANTTABLE *)((int)local_18 + 1);
                local_1c = param_3;
              } while (local_18 < uVar5);
            }
            local_14 = (int **)((int)local_14 + 1);
          } while (local_14 < param_7);
        }
      }
      else if (iVar2 == 2) {
        local_1c = param_3;
        local_14 = (int **)0x0;
        if (param_7 != 0) {
          do {
            if (param_3 == 0) break;
            local_18 = (_D3DXSHADER_CONSTANTTABLE *)0x0;
            if (uVar5 != 0) {
              pfVar8 = local_10;
              do {
                if (param_3 == 0) break;
                uVar7 = 0;
                if (uVar6 != 0) {
                  pfVar10 = pfVar8;
                  do {
                    fVar1 = *pfVar10;
                    pfVar10 = pfVar10 + 4;
                    param_2[uVar7] = (int)fVar1;
                    uVar7 = uVar7 + 1;
                  } while (uVar7 < uVar6);
                  param_3 = local_1c;
                }
                param_2 = param_2 + 4;
                param_3 = param_3 - 1;
                pfVar8 = pfVar8 + 1;
                local_18 = (_D3DXSHADER_CONSTANTTABLE *)((int)local_18 + 1);
                local_1c = param_3;
              } while (local_18 < uVar5);
            }
            local_14 = (int **)((int)local_14 + 1);
          } while (local_14 < param_7);
        }
      }
      else if (iVar2 == 3) {
        local_18 = (_D3DXSHADER_CONSTANTTABLE *)param_3;
        local_1c = 0;
        if (param_7 != 0) {
          do {
            if (param_3 == 0) break;
            local_14 = (int **)0x0;
            if (uVar5 != 0) {
              pfVar8 = local_10;
              do {
                if (param_3 == 0) break;
                uVar7 = 0;
                if (uVar6 != 0) {
                  pfVar10 = pfVar8;
                  do {
                    fVar1 = *pfVar10;
                    pfVar10 = pfVar10 + 4;
                    param_2[uVar7] = (int)fVar1;
                    uVar7 = uVar7 + 1;
                  } while (uVar7 < uVar6);
                  param_3 = (ulong)local_18;
                }
                param_2 = param_2 + 4;
                param_3 = param_3 - 1;
                pfVar8 = pfVar8 + 1;
                local_14 = (int **)((int)local_14 + 1);
                local_18 = (_D3DXSHADER_CONSTANTTABLE *)param_3;
              } while (local_14 < uVar5);
            }
            local_10 = local_10 + 0x10;
            local_1c = local_1c + 1;
          } while (local_1c < param_7);
        }
      }
      goto LAB_10170724;
    }
    if (uVar6 != 3) {
      if (uVar6 == 5) {
        local_14 = (int **)0x0;
        local_18 = (_D3DXSHADER_CONSTANTTABLE *)0x0;
        if (param_4 != (_D3DXSHADER_CONSTANTTABLE *)0x0) {
          local_18 = param_4 + *(int *)(local_c + 0xc);
        }
        uVar6 = piVar9[5];
        uVar7 = 0;
        uVar5 = param_7;
        if (param_7 != 0) {
          do {
            if (param_3 == 0) break;
            local_10 = (float *)0x0;
            if (uVar6 != 0) {
              local_c = local_18 + 4;
              do {
                if (param_3 == 0) break;
                if (p_Var4 != (_D3DXSHADER_CONSTANTTABLE *)0x0) {
                  local_14 = *(int ***)local_c;
                }
                _Unpack((SType **)&param_2,(uchar **)p_Var4,local_14,
                               (_D3DXSHADER_CONSTANTTABLE *)&param_3,0xffffffff,unaff_EDI,unaff_ESI)
                ;
                local_10 = (float *)((int)local_10 + 1);
                local_c = local_c + 8;
              } while (local_10 < uVar6);
              uVar5 = param_7;
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar5);
        }
      }
      goto LAB_10170724;
    }
  }
  iVar2 = piVar9[5];
  iVar11 = *piVar9;
  local_c = (_D3DXSHADER_CONSTANTTABLE *)0x0;
  uVar5 = piVar9[6];
  if (uVar6 == 3) {
    local_c = (_D3DXSHADER_CONSTANTTABLE *)((4 - uVar5) * 4);
  }
  if (iVar11 == 1) {
    local_14 = (int **)0x0;
    local_1c = param_3;
    if (param_7 != 0) {
      do {
        if (param_3 == 0) break;
        local_18 = (_D3DXSHADER_CONSTANTTABLE *)0x0;
        if (uVar5 != 0) {
          do {
            if (param_3 == 0) break;
            if (iVar2 != 0) {
              piVar9 = param_2;
              iVar11 = iVar2;
              do {
                *piVar9 = *(int *)(((int)local_10 - (int)param_2) + (int)piVar9);
                piVar9 = piVar9 + 1;
                iVar11 = iVar11 + -1;
              } while (iVar11 != 0);
              param_3 = local_1c;
            }
            param_2 = param_2 + 4;
            local_10 = local_10 + 4;
            param_3 = param_3 - 1;
            local_18 = (_D3DXSHADER_CONSTANTTABLE *)((int)local_18 + 1);
            local_1c = param_3;
          } while (local_18 < uVar5);
        }
        local_10 = local_10 + (int)local_c;
        local_14 = (int **)((int)local_14 + 1);
      } while (local_14 < param_7);
    }
  }
  else if (iVar11 == 2) {
    local_14 = (int **)0x0;
    local_1c = param_3;
    if (param_7 != 0) {
      do {
        if (param_3 == 0) break;
        local_18 = (_D3DXSHADER_CONSTANTTABLE *)0x0;
        if (uVar5 != 0) {
          do {
            if (param_3 == 0) break;
            if (iVar2 != 0) {
              piVar9 = param_2;
              iVar11 = iVar2;
              do {
                *piVar9 = *(int *)(((int)local_10 - (int)param_2) + (int)piVar9);
                piVar9 = piVar9 + 1;
                iVar11 = iVar11 + -1;
              } while (iVar11 != 0);
              param_3 = local_1c;
            }
            param_2 = param_2 + 4;
            local_10 = local_10 + 4;
            param_3 = param_3 - 1;
            local_18 = (_D3DXSHADER_CONSTANTTABLE *)((int)local_18 + 1);
            local_1c = param_3;
          } while (local_18 < uVar5);
        }
        local_10 = local_10 + (int)local_c;
        local_14 = (int **)((int)local_14 + 1);
      } while (local_14 < param_7);
    }
  }
  else if ((iVar11 == 3) && (uVar6 = 0, param_7 != 0)) {
    do {
      if (param_3 == 0) break;
      uVar7 = 0;
      if (uVar5 != 0) {
        do {
          if (param_3 == 0) break;
          *param_2 = (int)*local_10;
          param_2[1] = (int)local_10[1];
          param_2[2] = (int)local_10[2];
          pfVar8 = local_10 + 3;
          local_10 = local_10 + 4;
          param_2[3] = (int)*pfVar8;
          param_2 = param_2 + 4;
          param_3 = param_3 - 1;
          uVar7 = uVar7 + 1;
        } while (uVar7 < uVar5);
      }
      uVar6 = uVar6 + 1;
      local_10 = local_10 + (int)local_c;
    } while (uVar6 < param_7);
  }
LAB_10170724:
  *param_6 = (uint)((int)param_2 - (int)piVar3) >> 4;
  return;
}

// ==========================================================================
// Unpack
// Address: 1017073c   Size: 853 bytes
// Mangled: ??$Unpack@H$00@CEffect@D3DXEffects@@AAEXPAUSHandle@1@PAHKPAU_D3DXSHADER_CONSTANTTABLE@@PAU_D3DXSHADER_CONSTANTINFO@@PAKK@Z
// ==========================================================================
/* private: void __thiscall D3DXEffects_CEffect_Unpack_int_1(struct SHandle *,int
   *,unsigned long,struct _D3DXSHADER_CONSTANTTABLE *,struct _D3DXSHADER_CONSTANTINFO *,unsigned
   long *,unsigned long) */

void __thiscall
D3DXEffects_CEffect_Unpack_int_1
          (CEffect *self,SHandle *param_1,int *param_2,ulong param_3,
          _D3DXSHADER_CONSTANTTABLE *param_4,_D3DXSHADER_CONSTANTINFO *param_5,ulong *param_6,
          ulong param_7)

{
  float *pfVar1;
  int *piVar2;
  int iVar3;
  float fVar4;
  int *piVar5;
  _D3DXSHADER_CONSTANTTABLE *p_Var6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  ulong unaff_ESI;
  _D3DXSHADER_CONSTANTTABLE *p_Var10;
  float *pfVar11;
  ulong *unaff_EDI;
  uint local_18;
  int **local_14;
  _D3DXSHADER_CONSTANTTABLE *local_c;
  _D3DXSHADER_CONSTANTTABLE *local_8;
  
  p_Var6 = param_4;
  piVar5 = param_2;
  piVar2 = *(int **)(GhidraSub(&(param_1), 0x0, 8) + 4);
  pfVar11 = *(float **)GhidraSub(&(param_1), 0x0, 8);
  if (param_4 == (_D3DXSHADER_CONSTANTTABLE *)0x0) {
    local_c = (_D3DXSHADER_CONSTANTTABLE *)0x0;
    uVar7 = piVar2[1];
  }
  else {
    local_c = param_4 + *(int *)(param_5 + 0xc);
    uVar7 = (uint)*(ushort *)local_c;
  }
  if (param_7 == 0xffffffff) {
    param_7 = piVar2[4];
    if (piVar2[4] == 0) {
      param_7 = 1;
    }
  }
  if ((uVar7 != 0) && (uVar7 != 1)) {
    if (uVar7 == 2) {
      iVar3 = *piVar2;
      uVar7 = piVar2[5];
      if (iVar3 == 1) {
        local_18 = 0;
        if (param_7 != 0) {
          do {
            if (param_3 == 0) break;
            uVar8 = 0;
            if (uVar7 != 0) {
              do {
                if (param_3 == 0) break;
                *param_2 = (int)pfVar11[uVar8];
                param_2 = param_2 + 1;
                param_3 = param_3 - 1;
                uVar8 = uVar8 + 1;
              } while (uVar8 < uVar7);
            }
            local_18 = local_18 + 1;
          } while (local_18 < param_7);
        }
      }
      else if (iVar3 == 2) {
        local_18 = 0;
        if (param_7 != 0) {
          do {
            if (param_3 == 0) break;
            uVar8 = 0;
            if (uVar7 != 0) {
              do {
                if (param_3 == 0) break;
                *param_2 = (int)pfVar11[uVar8];
                param_2 = param_2 + 1;
                param_3 = param_3 - 1;
                uVar8 = uVar8 + 1;
              } while (uVar8 < uVar7);
            }
            local_18 = local_18 + 1;
          } while (local_18 < param_7);
        }
      }
      else if (iVar3 == 3) {
        local_14 = (int **)0x0;
        local_18 = param_3;
        if (param_7 != 0) {
          do {
            if (param_3 == 0) break;
            uVar8 = 0;
            if (uVar7 != 0) {
              do {
                if (param_3 == 0) break;
                *param_2 = (int)pfVar11[uVar8];
                param_2 = param_2 + 1;
                param_3 = local_18 - 1;
                uVar8 = uVar8 + 1;
                local_18 = param_3;
              } while (uVar8 < uVar7);
            }
            pfVar11 = pfVar11 + 0x10;
            local_14 = (int **)((int)local_14 + 1);
          } while (local_14 < param_7);
        }
      }
      goto LAB_10170a7f;
    }
    if (uVar7 != 3) {
      if (uVar7 == 5) {
        p_Var10 = (_D3DXSHADER_CONSTANTTABLE *)0x0;
        local_14 = (int **)0x0;
        if (param_4 != (_D3DXSHADER_CONSTANTTABLE *)0x0) {
          p_Var10 = param_4 + *(int *)(local_c + 0xc);
        }
        uVar7 = piVar2[5];
        local_18 = 0;
        uVar8 = param_7;
        if (param_7 != 0) {
          do {
            if (param_3 == 0) break;
            local_c = (_D3DXSHADER_CONSTANTTABLE *)0x0;
            if (uVar7 != 0) {
              local_8 = p_Var10 + 4;
              do {
                if (param_3 == 0) break;
                if (p_Var6 != (_D3DXSHADER_CONSTANTTABLE *)0x0) {
                  local_14 = *(int ***)local_8;
                }
                _Unpack((SType **)&param_2,(uchar **)p_Var6,local_14,
                               (_D3DXSHADER_CONSTANTTABLE *)&param_3,0xffffffff,unaff_EDI,unaff_ESI)
                ;
                local_c = (_D3DXSHADER_CONSTANTTABLE *)((int)local_c + 1);
                local_8 = local_8 + 8;
              } while (local_c < uVar7);
              uVar8 = param_7;
            }
            local_18 = local_18 + 1;
          } while (local_18 < uVar8);
        }
      }
      goto LAB_10170a7f;
    }
  }
  iVar3 = *piVar2;
  iVar9 = 0;
  uVar8 = piVar2[6];
  if (uVar7 == 3) {
    iVar9 = (4 - uVar8) * 4;
  }
  if (iVar3 == 1) {
    local_14 = (int **)0x0;
    if (param_7 != 0) {
      do {
        if (param_3 == 0) break;
        local_18 = 0;
        if (uVar8 != 0) {
          do {
            if (param_3 == 0) break;
            fVar4 = *pfVar11;
            pfVar11 = pfVar11 + 4;
            *param_2 = (int)fVar4;
            param_2 = param_2 + 1;
            param_3 = param_3 - 1;
            local_18 = local_18 + 1;
          } while (local_18 < uVar8);
        }
        local_14 = (int **)((int)local_14 + 1);
        pfVar11 = pfVar11 + iVar9;
      } while (local_14 < param_7);
    }
  }
  else if (iVar3 == 2) {
    local_14 = (int **)0x0;
    if (param_7 != 0) {
      do {
        if (param_3 == 0) break;
        local_18 = 0;
        if (uVar8 != 0) {
          do {
            if (param_3 == 0) break;
            fVar4 = *pfVar11;
            pfVar11 = pfVar11 + 4;
            *param_2 = (int)fVar4;
            param_2 = param_2 + 1;
            param_3 = param_3 - 1;
            local_18 = local_18 + 1;
          } while (local_18 < uVar8);
        }
        local_14 = (int **)((int)local_14 + 1);
        pfVar11 = pfVar11 + iVar9;
      } while (local_14 < param_7);
    }
  }
  else if (iVar3 == 3) {
    local_c = (_D3DXSHADER_CONSTANTTABLE *)param_3;
    local_18 = 0;
    if (param_7 != 0) {
      do {
        if (local_c == (_D3DXSHADER_CONSTANTTABLE *)0x0) break;
        if (uVar8 != 0) {
          uVar7 = 0;
          do {
            if (local_c == (_D3DXSHADER_CONSTANTTABLE *)0x0) break;
            *param_2 = (int)*pfVar11;
            param_2[1] = (int)pfVar11[1];
            param_2[2] = (int)pfVar11[2];
            pfVar1 = pfVar11 + 3;
            pfVar11 = pfVar11 + 4;
            param_2[3] = (int)*pfVar1;
            param_2 = param_2 + 1;
            local_c = (_D3DXSHADER_CONSTANTTABLE *)((int)local_c - 1);
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar8);
        }
        local_18 = local_18 + 1;
        pfVar11 = pfVar11 + iVar9;
      } while (local_18 < param_7);
    }
  }
LAB_10170a7f:
  *param_6 = (uint)((int)param_2 - (int)piVar5) >> 2;
  return;
}

// ==========================================================================
// CopyDeferredDependencyInfo<1>
// Address: 10170a97   Size: 232 bytes
// Mangled: ??$CopyDeferredDependencyInfo@$00@CEffect@D3DXEffects@@AAEXPAUSBlock@1@@Z
// ==========================================================================
/* private: void __thiscall D3DXEffects_CEffect_CopyDeferredDependencyInfo_1(struct
   SBlock *) */

void __thiscall D3DXEffects_CEffect_CopyDeferredDependencyInfo_1(CEffect *self,SBlock *param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint local_8;
  
  puVar1 = (uint *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4);
  uVar8 = *puVar1;
  *puVar1 = uVar8 & 0xfffffffe;
  iVar2 = *(int *)&self->field_0x48;
  if (((uVar8 & 0x10) != 0) && (*(int *)((int)&self->field_0xd0 + 4) != 0)) {
    iVar5 = *(int *)&self->field_0xc0;
    iVar6 = 0;
    if (iVar5 != 0) {
      piVar3 = (int *)(*(int *)((int)&self->field_0xc0 + 4) + 0x38);
      do {
        iVar6 = iVar6 + *piVar3;
        piVar3 = piVar3 + 0x31;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    uVar8 = *(int *)((int)&self->field_0xc8 + 4) * iVar6;
    local_8 = 0;
    if (uVar8 != 0) {
      do {
        piVar3 = *(int **)(*(int *)((int)&self->field_0xd8 + 4) + local_8 * 4);
        if (piVar3 != (int *)0x0) {
          iVar5 = *piVar3;
          piVar7 = *(int **)(*(int *)((int)&self->field_0xd0 + 4) + local_8 * 4);
          piVar4 = (int *)0x0;
          if (iVar5 != 0) {
            do {
              if (*(short *)(iVar5 + 0xc) == (short)(((int)param_1 - iVar2) / 0x6c)) {
                if (piVar4 == (int *)0x0) {
                  while (piVar4 = piVar7, *piVar4 != 0) {
                    piVar7 = piVar4 + 1;
                  }
                  piVar7 = piVar4;
                }
                *piVar4 = iVar5;
                piVar4 = piVar4 + 1;
                *piVar4 = 0;
              }
              piVar3 = piVar3 + 1;
              iVar5 = *piVar3;
            } while (iVar5 != 0);
          }
        }
        local_8 = local_8 + 1;
      } while (local_8 < uVar8);
    }
    *puVar1 = *puVar1 & 0xffffffef;
  }
  return;
}

// ==========================================================================
// Unpack
// Address: 10170b85   Size: 1042 bytes
// Mangled: ??$Unpack@N$03@CEffect@D3DXEffects@@AAEXPAUSHandle@1@PANKPAU_D3DXSHADER_CONSTANTTABLE@@PAU_D3DXSHADER_CONSTANTINFO@@PAKK@Z
// ==========================================================================
/* private: void __thiscall D3DXEffects_CEffect_Unpack_double_4(struct SHandle
   *,double *,unsigned long,struct _D3DXSHADER_CONSTANTTABLE *,struct _D3DXSHADER_CONSTANTINFO
   *,unsigned long *,unsigned long) */

void __thiscall
D3DXEffects_CEffect_Unpack_double_4
          (CEffect *self,SHandle *param_1,double *param_2,ulong param_3,
          _D3DXSHADER_CONSTANTTABLE *param_4,_D3DXSHADER_CONSTANTINFO *param_5,ulong *param_6,
          ulong param_7)

{
  float fVar1;
  int *piVar2;
  double *pdVar3;
  int iVar4;
  double *pdVar5;
  _D3DXSHADER_CONSTANTTABLE *p_Var6;
  uint uVar7;
  double *pdVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  float *pfVar12;
  uint uVar13;
  ulong unaff_ESI;
  _D3DXSHADER_CONSTANTTABLE *p_Var14;
  float *pfVar15;
  ulong *unaff_EDI;
  float *pfVar16;
  uint local_1c;
  double **local_18;
  _D3DXSHADER_CONSTANTTABLE *local_c;
  _D3DXSHADER_CONSTANTTABLE *local_8;
  
  p_Var6 = param_4;
  pdVar5 = param_2;
  pfVar15 = *(float **)GhidraSub(&(param_1), 0x0, 8);
  piVar2 = *(int **)(GhidraSub(&(param_1), 0x0, 8) + 4);
  if (param_4 == (_D3DXSHADER_CONSTANTTABLE *)0x0) {
    local_c = (_D3DXSHADER_CONSTANTTABLE *)0x0;
    uVar7 = piVar2[1];
  }
  else {
    local_c = param_4 + *(int *)(param_5 + 0xc);
    uVar7 = (uint)*(ushort *)local_c;
  }
  uVar11 = piVar2[4];
  if (piVar2[4] == 0) {
    uVar11 = 1;
  }
  if ((uVar7 != 0) && (uVar7 != 1)) {
    if (uVar7 == 2) {
      uVar7 = piVar2[6];
      uVar13 = piVar2[5];
      iVar4 = *piVar2;
      if (iVar4 == 1) {
        local_18 = (double **)0x0;
        if (uVar11 != 0) {
          do {
            if (param_3 == 0) break;
            local_1c = 0;
            if (uVar13 != 0) {
              pfVar16 = pfVar15;
              do {
                if (param_3 == 0) break;
                uVar9 = 0;
                if (uVar7 != 0) {
                  pfVar12 = pfVar16;
                  do {
                    fVar1 = *pfVar12;
                    pfVar12 = pfVar12 + 4;
                    param_2[uVar9] = (double)(int)fVar1;
                    uVar9 = uVar9 + 1;
                  } while (uVar9 < uVar7);
                }
                param_2 = param_2 + 4;
                param_3 = param_3 - 1;
                pfVar16 = pfVar16 + 1;
                local_1c = local_1c + 1;
              } while (local_1c < uVar13);
            }
            local_18 = (double **)((int)local_18 + 1);
          } while (local_18 < uVar11);
        }
      }
      else if (iVar4 == 2) {
        local_18 = (double **)0x0;
        if (uVar11 != 0) {
          do {
            if (param_3 == 0) break;
            local_1c = 0;
            if (uVar13 != 0) {
              pfVar16 = pfVar15;
              do {
                if (param_3 == 0) break;
                uVar9 = 0;
                if (uVar7 != 0) {
                  pfVar12 = pfVar16;
                  do {
                    fVar1 = *pfVar12;
                    pfVar12 = pfVar12 + 4;
                    param_2[uVar9] = (double)(int)fVar1;
                    uVar9 = uVar9 + 1;
                  } while (uVar9 < uVar7);
                }
                param_2 = param_2 + 4;
                param_3 = param_3 - 1;
                pfVar16 = pfVar16 + 1;
                local_1c = local_1c + 1;
              } while (local_1c < uVar13);
            }
            local_18 = (double **)((int)local_18 + 1);
          } while (local_18 < uVar11);
        }
      }
      else if ((iVar4 == 3) && (local_18 = (double **)0x0, uVar11 != 0)) {
        do {
          if (param_3 == 0) break;
          local_1c = 0;
          if (uVar13 != 0) {
            pfVar16 = pfVar15;
            do {
              if (param_3 == 0) break;
              uVar9 = 0;
              if (uVar7 != 0) {
                pfVar12 = pfVar16;
                do {
                  fVar1 = *pfVar12;
                  pfVar12 = pfVar12 + 4;
                  param_2[uVar9] = (double)fVar1;
                  uVar9 = uVar9 + 1;
                } while (uVar9 < uVar7);
              }
              param_2 = param_2 + 4;
              param_3 = param_3 - 1;
              pfVar16 = pfVar16 + 1;
              local_1c = local_1c + 1;
            } while (local_1c < uVar13);
          }
          pfVar15 = pfVar15 + 0x10;
          local_18 = (double **)((int)local_18 + 1);
        } while (local_18 < uVar11);
      }
      goto LAB_10170f85;
    }
    if (uVar7 != 3) {
      if (uVar7 == 5) {
        p_Var14 = (_D3DXSHADER_CONSTANTTABLE *)0x0;
        local_18 = (double **)0x0;
        if (param_4 != (_D3DXSHADER_CONSTANTTABLE *)0x0) {
          p_Var14 = param_4 + *(int *)(local_c + 0xc);
        }
        pdVar3 = (double *)piVar2[5];
        local_1c = 0;
        pdVar8 = param_2;
        if (uVar11 != 0) {
          do {
            if (param_3 == 0) break;
            local_c = (_D3DXSHADER_CONSTANTTABLE *)0x0;
            if (pdVar3 != (double *)0x0) {
              local_8 = p_Var14 + 4;
              do {
                if (param_3 == 0) break;
                if (p_Var6 != (_D3DXSHADER_CONSTANTTABLE *)0x0) {
                  local_18 = *(double ***)local_8;
                }
                _Unpack((SType **)&param_2,(uchar **)p_Var6,local_18,
                                  (_D3DXSHADER_CONSTANTTABLE *)&param_3,(ulong)pdVar8,unaff_EDI,
                                  unaff_ESI);
                pdVar8 = (double *)((int)local_c + 1);
                local_8 = local_8 + 8;
                local_c = (_D3DXSHADER_CONSTANTTABLE *)pdVar8;
              } while (pdVar8 < pdVar3);
            }
            local_1c = local_1c + 1;
          } while (local_1c < uVar11);
        }
      }
      goto LAB_10170f85;
    }
  }
  uVar13 = piVar2[5];
  iVar4 = *piVar2;
  uVar9 = piVar2[6];
  iVar10 = 0;
  if (uVar7 == 3) {
    iVar10 = (4 - uVar9) * 4;
  }
  if (iVar4 == 1) {
    local_18 = (double **)0x0;
    if (uVar11 != 0) {
      do {
        if (param_3 == 0) break;
        local_1c = 0;
        if (uVar9 != 0) {
          do {
            if (param_3 == 0) break;
            uVar7 = 0;
            if (uVar13 != 0) {
              do {
                param_2[uVar7] = (double)(int)pfVar15[uVar7];
                uVar7 = uVar7 + 1;
              } while (uVar7 < uVar13);
            }
            param_2 = param_2 + 4;
            pfVar15 = pfVar15 + 4;
            param_3 = param_3 - 1;
            local_1c = local_1c + 1;
          } while (local_1c < uVar9);
        }
        local_18 = (double **)((int)local_18 + 1);
        pfVar15 = pfVar15 + iVar10;
      } while (local_18 < uVar11);
    }
  }
  else if (iVar4 == 2) {
    local_18 = (double **)0x0;
    if (uVar11 != 0) {
      do {
        if (param_3 == 0) break;
        local_1c = 0;
        if (uVar9 != 0) {
          do {
            if (param_3 == 0) break;
            uVar7 = 0;
            if (uVar13 != 0) {
              do {
                param_2[uVar7] = (double)(int)pfVar15[uVar7];
                uVar7 = uVar7 + 1;
              } while (uVar7 < uVar13);
            }
            param_2 = param_2 + 4;
            pfVar15 = pfVar15 + 4;
            param_3 = param_3 - 1;
            local_1c = local_1c + 1;
          } while (local_1c < uVar9);
        }
        local_18 = (double **)((int)local_18 + 1);
        pfVar15 = pfVar15 + iVar10;
      } while (local_18 < uVar11);
    }
  }
  else if ((iVar4 == 3) && (uVar7 = 0, uVar11 != 0)) {
    do {
      if (param_3 == 0) break;
      if (uVar9 != 0) {
        uVar13 = 0;
        do {
          if (param_3 == 0) break;
          *param_2 = (double)*pfVar15;
          param_2[1] = (double)pfVar15[1];
          param_2[2] = (double)pfVar15[2];
          pfVar16 = pfVar15 + 3;
          pfVar15 = pfVar15 + 4;
          param_2[3] = (double)*pfVar16;
          param_2 = param_2 + 4;
          param_3 = param_3 - 1;
          uVar13 = uVar13 + 1;
        } while (uVar13 < uVar9);
      }
      uVar7 = uVar7 + 1;
      pfVar15 = pfVar15 + iVar10;
    } while (uVar7 < uVar11);
  }
LAB_10170f85:
  *param_6 = (uint)((int)param_2 - (int)pdVar5) >> 5;
  return;
}

// ==========================================================================
// Unpack
// Address: 10170f9d   Size: 852 bytes
// Mangled: ??$Unpack@N$00@CEffect@D3DXEffects@@AAEXPAUSHandle@1@PANKPAU_D3DXSHADER_CONSTANTTABLE@@PAU_D3DXSHADER_CONSTANTINFO@@PAKK@Z
// ==========================================================================
/* private: void __thiscall D3DXEffects_CEffect_Unpack_double_1(struct SHandle
   *,double *,unsigned long,struct _D3DXSHADER_CONSTANTTABLE *,struct _D3DXSHADER_CONSTANTINFO
   *,unsigned long *,unsigned long) */

void __thiscall
D3DXEffects_CEffect_Unpack_double_1
          (CEffect *self,SHandle *param_1,double *param_2,ulong param_3,
          _D3DXSHADER_CONSTANTTABLE *param_4,_D3DXSHADER_CONSTANTINFO *param_5,ulong *param_6,
          ulong param_7)

{
  float *pfVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  float fVar5;
  double *pdVar6;
  _D3DXSHADER_CONSTANTTABLE *p_Var7;
  uint uVar8;
  int *piVar9;
  float *pfVar10;
  ulong unaff_ESI;
  uint uVar11;
  ulong *unaff_EDI;
  uint uVar12;
  int iVar13;
  _D3DXSHADER_CONSTANTTABLE *local_14;
  double **local_10;
  _D3DXSHADER_CONSTANTTABLE *local_c;
  _D3DXSHADER_CONSTANTTABLE *local_8;
  
  p_Var7 = param_4;
  pdVar6 = param_2;
  pfVar10 = *(float **)GhidraSub(&(param_1), 0x0, 8);
  piVar2 = *(int **)(GhidraSub(&(param_1), 0x0, 8) + 4);
  if (param_4 == (_D3DXSHADER_CONSTANTTABLE *)0x0) {
    local_c = (_D3DXSHADER_CONSTANTTABLE *)0x0;
    uVar8 = piVar2[1];
  }
  else {
    local_c = param_4 + *(int *)(param_5 + 0xc);
    uVar8 = (uint)*(ushort *)local_c;
  }
  uVar11 = piVar2[4];
  if (piVar2[4] == 0) {
    uVar11 = 1;
  }
  if ((uVar8 != 0) && (uVar8 != 1)) {
    if (uVar8 == 2) {
      iVar4 = *piVar2;
      uVar8 = piVar2[5];
      if (iVar4 == 1) {
        local_14 = (_D3DXSHADER_CONSTANTTABLE *)0x0;
        if (uVar11 != 0) {
          do {
            if (param_3 == 0) break;
            uVar12 = 0;
            if (uVar8 != 0) {
              do {
                if (param_3 == 0) break;
                *param_2 = (double)(int)pfVar10[uVar12];
                param_2 = param_2 + 1;
                param_3 = param_3 - 1;
                uVar12 = uVar12 + 1;
              } while (uVar12 < uVar8);
            }
            local_14 = (_D3DXSHADER_CONSTANTTABLE *)((int)local_14 + 1);
          } while (local_14 < uVar11);
        }
      }
      else if (iVar4 == 2) {
        local_14 = (_D3DXSHADER_CONSTANTTABLE *)0x0;
        if (uVar11 != 0) {
          do {
            if (param_3 == 0) break;
            uVar12 = 0;
            if (uVar8 != 0) {
              do {
                if (param_3 == 0) break;
                *param_2 = (double)(int)pfVar10[uVar12];
                param_2 = param_2 + 1;
                param_3 = param_3 - 1;
                uVar12 = uVar12 + 1;
              } while (uVar12 < uVar8);
            }
            local_14 = (_D3DXSHADER_CONSTANTTABLE *)((int)local_14 + 1);
          } while (local_14 < uVar11);
        }
      }
      else if ((iVar4 == 3) && (local_14 = (_D3DXSHADER_CONSTANTTABLE *)0x0, uVar11 != 0)) {
        do {
          if (param_3 == 0) break;
          uVar12 = 0;
          if (uVar8 != 0) {
            do {
              if (param_3 == 0) break;
              *param_2 = (double)pfVar10[uVar12];
              param_2 = param_2 + 1;
              param_3 = param_3 - 1;
              uVar12 = uVar12 + 1;
            } while (uVar12 < uVar8);
          }
          pfVar10 = pfVar10 + 0x10;
          local_14 = (_D3DXSHADER_CONSTANTTABLE *)((int)local_14 + 1);
        } while (local_14 < uVar11);
      }
      goto LAB_101712df;
    }
    if (uVar8 != 3) {
      if (uVar8 == 5) {
        local_10 = (double **)0x0;
        local_14 = (_D3DXSHADER_CONSTANTTABLE *)0x0;
        if (param_4 != (_D3DXSHADER_CONSTANTTABLE *)0x0) {
          local_14 = param_4 + *(int *)(local_c + 0xc);
        }
        piVar3 = (int *)piVar2[5];
        uVar8 = 0;
        if (uVar11 != 0) {
          do {
            if (param_3 == 0) break;
            local_c = (_D3DXSHADER_CONSTANTTABLE *)0x0;
            if (piVar3 != (int *)0x0) {
              local_8 = local_14 + 4;
              piVar9 = piVar2 + 6;
              do {
                if (param_3 == 0) break;
                if (p_Var7 != (_D3DXSHADER_CONSTANTTABLE *)0x0) {
                  local_10 = *(double ***)local_8;
                }
                _Unpack((SType **)&param_2,(uchar **)p_Var7,local_10,
                                  (_D3DXSHADER_CONSTANTTABLE *)&param_3,(ulong)piVar9,unaff_EDI,
                                  unaff_ESI);
                piVar9 = (int *)((int)local_c + 1);
                local_8 = local_8 + 8;
                local_c = (_D3DXSHADER_CONSTANTTABLE *)piVar9;
              } while (piVar9 < piVar3);
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < uVar11);
        }
      }
      goto LAB_101712df;
    }
  }
  iVar4 = *piVar2;
  uVar12 = piVar2[6];
  iVar13 = 0;
  if (uVar8 == 3) {
    iVar13 = (4 - uVar12) * 4;
  }
  if (iVar4 == 1) {
    local_8 = (_D3DXSHADER_CONSTANTTABLE *)0x0;
    if (uVar11 != 0) {
      do {
        if (param_3 == 0) break;
        local_c = (_D3DXSHADER_CONSTANTTABLE *)0x0;
        if (uVar12 != 0) {
          do {
            if (param_3 == 0) break;
            fVar5 = *pfVar10;
            pfVar10 = pfVar10 + 4;
            *param_2 = (double)(int)fVar5;
            param_2 = param_2 + 1;
            param_3 = param_3 - 1;
            local_c = (_D3DXSHADER_CONSTANTTABLE *)((int)local_c + 1);
          } while (local_c < uVar12);
        }
        local_8 = (_D3DXSHADER_CONSTANTTABLE *)((int)local_8 + 1);
        pfVar10 = pfVar10 + iVar13;
      } while (local_8 < uVar11);
    }
  }
  else if (iVar4 == 2) {
    local_8 = (_D3DXSHADER_CONSTANTTABLE *)0x0;
    if (uVar11 != 0) {
      do {
        if (param_3 == 0) break;
        local_c = (_D3DXSHADER_CONSTANTTABLE *)0x0;
        if (uVar12 != 0) {
          do {
            if (param_3 == 0) break;
            fVar5 = *pfVar10;
            pfVar10 = pfVar10 + 4;
            *param_2 = (double)(int)fVar5;
            param_2 = param_2 + 1;
            param_3 = param_3 - 1;
            local_c = (_D3DXSHADER_CONSTANTTABLE *)((int)local_c + 1);
          } while (local_c < uVar12);
        }
        local_8 = (_D3DXSHADER_CONSTANTTABLE *)((int)local_8 + 1);
        pfVar10 = pfVar10 + iVar13;
      } while (local_8 < uVar11);
    }
  }
  else if (iVar4 == 3) {
    local_8 = (_D3DXSHADER_CONSTANTTABLE *)param_3;
    local_14 = (_D3DXSHADER_CONSTANTTABLE *)0x0;
    if (uVar11 != 0) {
      do {
        if (local_8 == (_D3DXSHADER_CONSTANTTABLE *)0x0) break;
        local_c = (_D3DXSHADER_CONSTANTTABLE *)0x0;
        if (uVar12 != 0) {
          do {
            if (local_8 == (_D3DXSHADER_CONSTANTTABLE *)0x0) break;
            *param_2 = (double)*pfVar10;
            param_2[1] = (double)pfVar10[1];
            param_2[2] = (double)pfVar10[2];
            pfVar1 = pfVar10 + 3;
            pfVar10 = pfVar10 + 4;
            param_2[3] = (double)*pfVar1;
            param_2 = param_2 + 1;
            local_8 = (_D3DXSHADER_CONSTANTTABLE *)((int)local_8 - 1);
            local_c = (_D3DXSHADER_CONSTANTTABLE *)((int)local_c + 1);
          } while (local_c < uVar12);
        }
        local_14 = (_D3DXSHADER_CONSTANTTABLE *)((int)local_14 + 1);
        pfVar10 = pfVar10 + iVar13;
      } while (local_14 < uVar11);
    }
  }
LAB_101712df:
  *param_6 = (uint)((int)param_2 - (int)pdVar6) >> 3;
  return;
}

// ==========================================================================
// ResizeStateBlock<0,0>
// Address: 101712f7   Size: 453 bytes
// Mangled: ??$ResizeStateBlock@$0A@$0A@@CEffect@D3DXEffects@@AAEJHQAG@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_ResizeStateBlock_0_0(int,unsigned short * const)
    */

long D3DXEffects_CEffect_ResizeStateBlock_0_0(CEffect *self,int param_1,ushort *param_2)

{
  CNodeVariable *pCVar1;
  int iVar2;
  int iVar3;
  int unaff_EDI;
  int *piVar4;
  int **ppiVar5;
  int *local_1c;
  int *local_18;
  int local_14;
  uint local_10;
  int local_c;
  int **local_8;
  
  local_18 = (int *)0x0;
  local_14 = (uint)*(ushort *)((int)&self->field_0x58 + 6) * 0xc4;
  local_1c = (int *)0x0;
  local_c = *(int *)((int)&self->field_0xc0 + 4);
  if ((*(byte *)((int)&self->field_0x130 + 4) & 0x80) == 0) {
    local_10 = 0;
    local_8 = &local_1c;
    do {
      piVar4 = *(int **)((int)&self->field_0x8 + 4);
      pCVar1 = *(CNodeVariable **)(*piVar4 + 0xf0);
      D3DXShader_CNodeVariable_Print(pCVar1);
      iVar3 = ((code)pCVar1)(piVar4);
      if (iVar3 < 0) goto LAB_10171481;
      D3DXDebugMuteInt(unaff_EDI);
      iVar3 = ApplyDefaultState_0_0(self,param_1,param_2);
      D3DXDebugMuteInt(unaff_EDI);
      if (iVar3 < 0) {
        piVar4 = *(int **)((int)&self->field_0x8 + 4);
        pCVar1 = *(CNodeVariable **)(*piVar4 + 0xf4);
        ppiVar5 = local_8;
        D3DXShader_CNodeVariable_Print(pCVar1);
        ((code)pCVar1)(piVar4,ppiVar5);
        goto LAB_10171481;
      }
      piVar4 = *(int **)((int)&self->field_0x8 + 4);
      pCVar1 = *(CNodeVariable **)(*piVar4 + 0xf4);
      D3DXShader_CNodeVariable_Print(pCVar1);
      iVar3 = ((code)pCVar1)(piVar4);
      if (iVar3 < 0) goto LAB_10171481;
      local_8 = local_8 + 1;
      local_10 = local_10 + 1;
    } while (local_10 < 2);
  }
  pCVar1 = *(CNodeVariable **)(*local_1c + 0x10);
  piVar4 = local_1c;
  D3DXShader_CNodeVariable_Print(pCVar1);
  iVar3 = ((code)pCVar1)(piVar4);
  iVar2 = local_14;
  if (-1 < iVar3) {
    piVar4 = *(int **)(local_14 + 0xa4 + local_c);
    if (piVar4 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*piVar4 + 0x14);
      D3DXShader_CNodeVariable_Print(pCVar1);
      iVar3 = ((code)pCVar1)(piVar4);
      if (iVar3 < 0) goto LAB_10171481;
    }
    pCVar1 = *(CNodeVariable **)(*local_18 + 0x10);
    piVar4 = local_18;
    D3DXShader_CNodeVariable_Print(pCVar1);
    iVar3 = ((code)pCVar1)(piVar4);
    if (-1 < iVar3) {
      pCVar1 = *(CNodeVariable **)(*local_1c + 0x14);
      piVar4 = local_1c;
      D3DXShader_CNodeVariable_Print(pCVar1);
      iVar3 = ((code)pCVar1)(piVar4);
      if (-1 < iVar3) {
        piVar4 = *(int **)(iVar2 + 0xa4 + local_c);
        if (piVar4 != (int *)0x0) {
          pCVar1 = *(CNodeVariable **)(*piVar4 + 8);
          D3DXShader_CNodeVariable_Print(pCVar1);
          ((code)pCVar1)(piVar4);
          *(undefined4 *)(iVar2 + 0xa4 + local_c) = 0;
        }
        *(int **)(iVar2 + 0xa4 + local_c) = local_18;
        local_18 = (int *)0x0;
      }
    }
  }
LAB_10171481:
  if (local_1c != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*local_1c + 8);
    piVar4 = local_1c;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar4);
    local_1c = (int *)0x0;
  }
  if (local_18 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*local_18 + 8);
    piVar4 = local_18;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar4);
  }
  return iVar3;
}

// ==========================================================================
// ResizeStateBlock<0,1>
// Address: 101714c2   Size: 451 bytes
// Mangled: ??$ResizeStateBlock@$0A@$00@CEffect@D3DXEffects@@AAEJHQAG@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_ResizeStateBlock_0_1(int,unsigned short * const)
    */

long D3DXEffects_CEffect_ResizeStateBlock_0_1(CEffect *self,int param_1,ushort *param_2)

{
  CNodeVariable *pCVar1;
  int iVar2;
  int iVar3;
  int extraout_ECX;
  int unaff_EDI;
  int *piVar4;
  int **ppiVar5;
  int *local_1c;
  int *local_18;
  int local_14;
  uint local_10;
  int local_c;
  int **local_8;
  
  local_18 = (int *)0x0;
  local_14 = (uint)*(ushort *)((int)&self->field_0x58 + 6) * 0xc4;
  local_1c = (int *)0x0;
  local_c = *(int *)((int)&self->field_0xc0 + 4);
  if ((*(byte *)((int)&self->field_0x130 + 4) & 0x80) == 0) {
    local_10 = 0;
    local_8 = &local_1c;
    do {
      piVar4 = *(int **)((int)&self->field_0x8 + 4);
      pCVar1 = *(CNodeVariable **)(*piVar4 + 0xf0);
      D3DXShader_CNodeVariable_Print(pCVar1);
      iVar3 = ((code)pCVar1)(piVar4);
      if (iVar3 < 0) goto LAB_1017164a;
      D3DXDebugMuteInt(unaff_EDI);
      iVar3 = ApplyDefaultState_0_1(self,extraout_ECX,param_2);
      D3DXDebugMuteInt(unaff_EDI);
      if (iVar3 < 0) {
        piVar4 = *(int **)((int)&self->field_0x8 + 4);
        pCVar1 = *(CNodeVariable **)(*piVar4 + 0xf4);
        ppiVar5 = local_8;
        D3DXShader_CNodeVariable_Print(pCVar1);
        ((code)pCVar1)(piVar4,ppiVar5);
        goto LAB_1017164a;
      }
      piVar4 = *(int **)((int)&self->field_0x8 + 4);
      pCVar1 = *(CNodeVariable **)(*piVar4 + 0xf4);
      D3DXShader_CNodeVariable_Print(pCVar1);
      iVar3 = ((code)pCVar1)(piVar4);
      if (iVar3 < 0) goto LAB_1017164a;
      local_8 = local_8 + 1;
      local_10 = local_10 + 1;
    } while (local_10 < 2);
  }
  pCVar1 = *(CNodeVariable **)(*local_1c + 0x10);
  piVar4 = local_1c;
  D3DXShader_CNodeVariable_Print(pCVar1);
  iVar3 = ((code)pCVar1)(piVar4);
  iVar2 = local_14;
  if (-1 < iVar3) {
    piVar4 = *(int **)(local_14 + 0x9c + local_c);
    if (piVar4 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*piVar4 + 0x14);
      D3DXShader_CNodeVariable_Print(pCVar1);
      iVar3 = ((code)pCVar1)(piVar4);
      if (iVar3 < 0) goto LAB_1017164a;
    }
    pCVar1 = *(CNodeVariable **)(*local_18 + 0x10);
    piVar4 = local_18;
    D3DXShader_CNodeVariable_Print(pCVar1);
    iVar3 = ((code)pCVar1)(piVar4);
    if (-1 < iVar3) {
      pCVar1 = *(CNodeVariable **)(*local_1c + 0x14);
      piVar4 = local_1c;
      D3DXShader_CNodeVariable_Print(pCVar1);
      iVar3 = ((code)pCVar1)(piVar4);
      if (-1 < iVar3) {
        piVar4 = *(int **)(iVar2 + 0x9c + local_c);
        if (piVar4 != (int *)0x0) {
          pCVar1 = *(CNodeVariable **)(*piVar4 + 8);
          D3DXShader_CNodeVariable_Print(pCVar1);
          ((code)pCVar1)(piVar4);
          *(undefined4 *)(iVar2 + 0x9c + local_c) = 0;
        }
        *(int **)(iVar2 + 0x9c + local_c) = local_18;
        local_18 = (int *)0x0;
      }
    }
  }
LAB_1017164a:
  if (local_1c != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*local_1c + 8);
    piVar4 = local_1c;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar4);
    local_1c = (int *)0x0;
  }
  if (local_18 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*local_18 + 8);
    piVar4 = local_18;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar4);
  }
  return iVar3;
}

// ==========================================================================
// ResizeStateBlock<1,0>
// Address: 1017168b   Size: 453 bytes
// Mangled: ??$ResizeStateBlock@$00$0A@@CEffect@D3DXEffects@@AAEJHQAG@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_ResizeStateBlock_1_0(int,unsigned short * const)
    */

long D3DXEffects_CEffect_ResizeStateBlock_1_0(CEffect *self,int param_1,ushort *param_2)

{
  CNodeVariable *pCVar1;
  int iVar2;
  int iVar3;
  int unaff_EDI;
  int *piVar4;
  int **ppiVar5;
  int *local_1c;
  int *local_18;
  int local_14;
  uint local_10;
  int local_c;
  int **local_8;
  
  local_18 = (int *)0x0;
  local_14 = (uint)*(ushort *)((int)&self->field_0x58 + 6) * 0xc4;
  local_1c = (int *)0x0;
  local_c = *(int *)((int)&self->field_0xc0 + 4);
  if ((*(byte *)((int)&self->field_0x130 + 4) & 0x80) == 0) {
    local_10 = 0;
    local_8 = &local_1c;
    do {
      piVar4 = *(int **)((int)&self->field_0x8 + 4);
      pCVar1 = *(CNodeVariable **)(*piVar4 + 0xf0);
      D3DXShader_CNodeVariable_Print(pCVar1);
      iVar3 = ((code)pCVar1)(piVar4);
      if (iVar3 < 0) goto LAB_10171815;
      D3DXDebugMuteInt(unaff_EDI);
      iVar3 = ApplyDefaultState_1_0(self,param_1,param_2);
      D3DXDebugMuteInt(unaff_EDI);
      if (iVar3 < 0) {
        piVar4 = *(int **)((int)&self->field_0x8 + 4);
        pCVar1 = *(CNodeVariable **)(*piVar4 + 0xf4);
        ppiVar5 = local_8;
        D3DXShader_CNodeVariable_Print(pCVar1);
        ((code)pCVar1)(piVar4,ppiVar5);
        goto LAB_10171815;
      }
      piVar4 = *(int **)((int)&self->field_0x8 + 4);
      pCVar1 = *(CNodeVariable **)(*piVar4 + 0xf4);
      D3DXShader_CNodeVariable_Print(pCVar1);
      iVar3 = ((code)pCVar1)(piVar4);
      if (iVar3 < 0) goto LAB_10171815;
      local_8 = local_8 + 1;
      local_10 = local_10 + 1;
    } while (local_10 < 2);
  }
  pCVar1 = *(CNodeVariable **)(*local_1c + 0x10);
  piVar4 = local_1c;
  D3DXShader_CNodeVariable_Print(pCVar1);
  iVar3 = ((code)pCVar1)(piVar4);
  iVar2 = local_14;
  if (-1 < iVar3) {
    piVar4 = *(int **)(local_14 + 0xa8 + local_c);
    if (piVar4 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*piVar4 + 0x14);
      D3DXShader_CNodeVariable_Print(pCVar1);
      iVar3 = ((code)pCVar1)(piVar4);
      if (iVar3 < 0) goto LAB_10171815;
    }
    pCVar1 = *(CNodeVariable **)(*local_18 + 0x10);
    piVar4 = local_18;
    D3DXShader_CNodeVariable_Print(pCVar1);
    iVar3 = ((code)pCVar1)(piVar4);
    if (-1 < iVar3) {
      pCVar1 = *(CNodeVariable **)(*local_1c + 0x14);
      piVar4 = local_1c;
      D3DXShader_CNodeVariable_Print(pCVar1);
      iVar3 = ((code)pCVar1)(piVar4);
      if (-1 < iVar3) {
        piVar4 = *(int **)(iVar2 + 0xa8 + local_c);
        if (piVar4 != (int *)0x0) {
          pCVar1 = *(CNodeVariable **)(*piVar4 + 8);
          D3DXShader_CNodeVariable_Print(pCVar1);
          ((code)pCVar1)(piVar4);
          *(undefined4 *)(iVar2 + 0xa8 + local_c) = 0;
        }
        *(int **)(iVar2 + 0xa8 + local_c) = local_18;
        local_18 = (int *)0x0;
      }
    }
  }
LAB_10171815:
  if (local_1c != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*local_1c + 8);
    piVar4 = local_1c;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar4);
    local_1c = (int *)0x0;
  }
  if (local_18 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*local_18 + 8);
    piVar4 = local_18;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar4);
  }
  return iVar3;
}

// ==========================================================================
// ResizeStateBlock<1,1>
// Address: 10171856   Size: 451 bytes
// Mangled: ??$ResizeStateBlock@$00$00@CEffect@D3DXEffects@@AAEJHQAG@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_ResizeStateBlock_1_1(int,unsigned short * const)
    */

long D3DXEffects_CEffect_ResizeStateBlock_1_1(CEffect *self,int param_1,ushort *param_2)

{
  CNodeVariable *pCVar1;
  int iVar2;
  int iVar3;
  int extraout_ECX;
  int unaff_EDI;
  int *piVar4;
  int **ppiVar5;
  int *local_1c;
  int *local_18;
  int local_14;
  uint local_10;
  int local_c;
  int **local_8;
  
  local_18 = (int *)0x0;
  local_14 = (uint)*(ushort *)((int)&self->field_0x58 + 6) * 0xc4;
  local_1c = (int *)0x0;
  local_c = *(int *)((int)&self->field_0xc0 + 4);
  if ((*(byte *)((int)&self->field_0x130 + 4) & 0x80) == 0) {
    local_10 = 0;
    local_8 = &local_1c;
    do {
      piVar4 = *(int **)((int)&self->field_0x8 + 4);
      pCVar1 = *(CNodeVariable **)(*piVar4 + 0xf0);
      D3DXShader_CNodeVariable_Print(pCVar1);
      iVar3 = ((code)pCVar1)(piVar4);
      if (iVar3 < 0) goto LAB_101719de;
      D3DXDebugMuteInt(unaff_EDI);
      iVar3 = ApplyDefaultState_1_1(self,extraout_ECX,param_2);
      D3DXDebugMuteInt(unaff_EDI);
      if (iVar3 < 0) {
        piVar4 = *(int **)((int)&self->field_0x8 + 4);
        pCVar1 = *(CNodeVariable **)(*piVar4 + 0xf4);
        ppiVar5 = local_8;
        D3DXShader_CNodeVariable_Print(pCVar1);
        ((code)pCVar1)(piVar4,ppiVar5);
        goto LAB_101719de;
      }
      piVar4 = *(int **)((int)&self->field_0x8 + 4);
      pCVar1 = *(CNodeVariable **)(*piVar4 + 0xf4);
      D3DXShader_CNodeVariable_Print(pCVar1);
      iVar3 = ((code)pCVar1)(piVar4);
      if (iVar3 < 0) goto LAB_101719de;
      local_8 = local_8 + 1;
      local_10 = local_10 + 1;
    } while (local_10 < 2);
  }
  pCVar1 = *(CNodeVariable **)(*local_1c + 0x10);
  piVar4 = local_1c;
  D3DXShader_CNodeVariable_Print(pCVar1);
  iVar3 = ((code)pCVar1)(piVar4);
  iVar2 = local_14;
  if (-1 < iVar3) {
    piVar4 = *(int **)(local_14 + 0xa0 + local_c);
    if (piVar4 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*piVar4 + 0x14);
      D3DXShader_CNodeVariable_Print(pCVar1);
      iVar3 = ((code)pCVar1)(piVar4);
      if (iVar3 < 0) goto LAB_101719de;
    }
    pCVar1 = *(CNodeVariable **)(*local_18 + 0x10);
    piVar4 = local_18;
    D3DXShader_CNodeVariable_Print(pCVar1);
    iVar3 = ((code)pCVar1)(piVar4);
    if (-1 < iVar3) {
      pCVar1 = *(CNodeVariable **)(*local_1c + 0x14);
      piVar4 = local_1c;
      D3DXShader_CNodeVariable_Print(pCVar1);
      iVar3 = ((code)pCVar1)(piVar4);
      if (-1 < iVar3) {
        piVar4 = *(int **)(iVar2 + 0xa0 + local_c);
        if (piVar4 != (int *)0x0) {
          pCVar1 = *(CNodeVariable **)(*piVar4 + 8);
          D3DXShader_CNodeVariable_Print(pCVar1);
          ((code)pCVar1)(piVar4);
          *(undefined4 *)(iVar2 + 0xa0 + local_c) = 0;
        }
        *(int **)(iVar2 + 0xa0 + local_c) = local_18;
        local_18 = (int *)0x0;
      }
    }
  }
LAB_101719de:
  if (local_1c != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*local_1c + 8);
    piVar4 = local_1c;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar4);
    local_1c = (int *)0x0;
  }
  if (local_18 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*local_18 + 8);
    piVar4 = local_18;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar4);
  }
  return iVar3;
}

// ==========================================================================
// ApplyDefaultState<0,0>
// Address: 10172fca   Size: 349 bytes
// Mangled: ??$ApplyDefaultState@$0A@$0A@@CEffect@D3DXEffects@@AAEJHQAG@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_ApplyDefaultState_0_0(int,unsigned short * const)
    */

long D3DXEffects_CEffect_ApplyDefaultState_0_0(CEffect *self,int param_1,ushort *param_2)

{
  CNodeVariable *pCVar1;
  void *pvVar2;
  uint uVar3;
  undefined8 *puVar4;
  CD3DXNEW *unaff_ESI;
  int iVar5;
  uint unaff_EDI;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *local_c;
  undefined8 *local_8;
  
  iVar5 = 0;
  uVar3 = (uint)*param_2 * 0x10;
  if ((uint)*param_2 * 0x10 <= (uint)param_2[1] * 4) {
    uVar3 = (uint)param_2[1] * 4;
  }
  if (uVar3 <= (uint)param_2[2] * 0x10) {
    uVar3 = (uint)param_2[2] * 0x10;
  }
  if (*(uint *)((int)&self->field_0xe0 + 4) < uVar3) {
    pvVar2 = operator_new(unaff_EDI,unaff_ESI);
    if (pvVar2 == (void *)0x0) {
      iVar5 = -0x7ff8fff2;
      goto LAB_10173115;
    }
    memset(pvVar2,0,uVar3);
    BasePrivate__Delete(*(void **)&self->field_0xe8);
    *(void **)&self->field_0xe8 = pvVar2;
    *(uint *)((int)&self->field_0xe0 + 4) = uVar3;
  }
  puVar4 = &self->field_0xe8;
  if (param_1 != 0) {
    piVar6 = *(int **)((int)&self->field_0x8 + 4);
    uVar8 = 0;
    pCVar1 = *(CNodeVariable **)(*piVar6 + 0x170);
    D3DXShader_CNodeVariable_Print(pCVar1);
    iVar5 = ((code)pCVar1)(piVar6,uVar8);
    if (iVar5 < 0) goto LAB_10173115;
  }
  local_8 = &self->field_0xe8;
  uVar3 = (uint)*param_2;
  local_c = (undefined4 *)puVar4;
  if (*param_2 != 0) {
    piVar6 = *(int **)((int)&self->field_0x8 + 4);
    uVar8 = *(undefined4 *)puVar4;
    uVar7 = 0;
    pCVar1 = *(CNodeVariable **)(*piVar6 + 0x178);
    D3DXShader_CNodeVariable_Print(pCVar1);
    iVar5 = ((code)pCVar1)(piVar6,uVar7,uVar8,uVar3);
    local_c = (undefined4 *)local_8;
    if (iVar5 < 0) goto LAB_10173115;
  }
  uVar3 = (uint)param_2[1];
  if (param_2[1] != 0) {
    piVar6 = *(int **)((int)&self->field_0x8 + 4);
    uVar8 = *(undefined4 *)puVar4;
    uVar7 = 0;
    pCVar1 = *(CNodeVariable **)(*piVar6 + 0x188);
    D3DXShader_CNodeVariable_Print(pCVar1);
    iVar5 = ((code)pCVar1)(piVar6,uVar7,uVar8,uVar3);
    if (iVar5 < 0) goto LAB_10173115;
  }
  uVar3 = (uint)param_2[2];
  if (param_2[2] != 0) {
    piVar6 = *(int **)((int)&self->field_0x8 + 4);
    pCVar1 = *(CNodeVariable **)(*piVar6 + 0x180);
    uVar8 = *local_c;
    uVar7 = 0;
    D3DXShader_CNodeVariable_Print(pCVar1);
    iVar5 = ((code)pCVar1)(piVar6,uVar7,uVar8,uVar3);
  }
LAB_10173115:
  BasePrivate__Delete((void *)0x0);
  return iVar5;
}

// ==========================================================================
// ApplyDefaultState<0,1>
// Address: 1017312d   Size: 205 bytes
// Mangled: ??$ApplyDefaultState@$0A@$00@CEffect@D3DXEffects@@AAEJHQAG@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_ApplyDefaultState_0_1(int,unsigned short * const)
    */

long D3DXEffects_CEffect_ApplyDefaultState_0_1(CEffect *self,int param_1,ushort *param_2)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  uint local_c;
  undefined4 local_8;
  
  iVar4 = 0;
  local_c = 0;
  if (param_2[3] != 0) {
    iVar3 = 0x101;
    while( true ) {
      piVar6 = *(int **)((int)&self->field_0x8 + 4);
      uVar7 = 0;
      pCVar1 = *(CNodeVariable **)(*piVar6 + 0x104);
      iVar4 = iVar3;
      D3DXShader_CNodeVariable_Print(pCVar1);
      iVar4 = ((code)pCVar1)(piVar6,iVar4,uVar7);
      if (iVar4 < 0) break;
      uVar5 = 0x20;
      do {
        uVar2 = *(uint *)(&DAT_100095f0 + uVar5) & 0xffffff;
        if (*(int *)(&UNK_100095f4 + uVar5) == 0) {
          local_8 = 0;
        }
        else {
          local_8 = *(undefined4 *)(*(int *)(&UNK_100095f4 + uVar5) + 4);
        }
        piVar6 = *(int **)((int)&self->field_0x8 + 4);
        pCVar1 = *(CNodeVariable **)(*piVar6 + 0x114);
        iVar4 = iVar3;
        D3DXShader_CNodeVariable_Print(pCVar1);
        iVar4 = ((code)pCVar1)(piVar6,iVar4,uVar2,local_8);
        if (iVar4 < 0) goto LAB_101731ea;
        uVar5 = uVar5 + 0x20;
      } while (uVar5 < 0x1c0);
      local_c = local_c + 1;
      iVar3 = iVar3 + 1;
      if (param_2[3] <= local_c) break;
    }
  }
LAB_101731ea:
  BasePrivate__Delete((void *)0x0);
  return iVar4;
}

// ==========================================================================
// ApplyDefaultState<1,0>
// Address: 10173200   Size: 349 bytes
// Mangled: ??$ApplyDefaultState@$00$0A@@CEffect@D3DXEffects@@AAEJHQAG@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_ApplyDefaultState_1_0(int,unsigned short * const)
    */

long D3DXEffects_CEffect_ApplyDefaultState_1_0(CEffect *self,int param_1,ushort *param_2)

{
  CNodeVariable *pCVar1;
  void *pvVar2;
  uint uVar3;
  undefined8 *puVar4;
  CD3DXNEW *unaff_ESI;
  int iVar5;
  uint unaff_EDI;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *local_c;
  undefined8 *local_8;
  
  iVar5 = 0;
  uVar3 = (uint)*param_2 * 0x10;
  if ((uint)*param_2 * 0x10 <= (uint)param_2[1] * 4) {
    uVar3 = (uint)param_2[1] * 4;
  }
  if (uVar3 <= (uint)param_2[2] * 0x10) {
    uVar3 = (uint)param_2[2] * 0x10;
  }
  if (*(uint *)((int)&self->field_0xe0 + 4) < uVar3) {
    pvVar2 = operator_new(unaff_EDI,unaff_ESI);
    if (pvVar2 == (void *)0x0) {
      iVar5 = -0x7ff8fff2;
      goto LAB_1017334b;
    }
    memset(pvVar2,0,uVar3);
    BasePrivate__Delete(*(void **)&self->field_0xe8);
    *(void **)&self->field_0xe8 = pvVar2;
    *(uint *)((int)&self->field_0xe0 + 4) = uVar3;
  }
  puVar4 = &self->field_0xe8;
  if (param_1 != 0) {
    piVar6 = *(int **)((int)&self->field_0x8 + 4);
    uVar8 = 0;
    pCVar1 = *(CNodeVariable **)(*piVar6 + 0x1ac);
    D3DXShader_CNodeVariable_Print(pCVar1);
    iVar5 = ((code)pCVar1)(piVar6,uVar8);
    if (iVar5 < 0) goto LAB_1017334b;
  }
  local_8 = &self->field_0xe8;
  uVar3 = (uint)*param_2;
  local_c = (undefined4 *)puVar4;
  if (*param_2 != 0) {
    piVar6 = *(int **)((int)&self->field_0x8 + 4);
    uVar8 = *(undefined4 *)puVar4;
    uVar7 = 0;
    pCVar1 = *(CNodeVariable **)(*piVar6 + 0x1b4);
    D3DXShader_CNodeVariable_Print(pCVar1);
    iVar5 = ((code)pCVar1)(piVar6,uVar7,uVar8,uVar3);
    local_c = (undefined4 *)local_8;
    if (iVar5 < 0) goto LAB_1017334b;
  }
  uVar3 = (uint)param_2[1];
  if (param_2[1] != 0) {
    piVar6 = *(int **)((int)&self->field_0x8 + 4);
    uVar8 = *(undefined4 *)puVar4;
    uVar7 = 0;
    pCVar1 = *(CNodeVariable **)(*piVar6 + 0x1c4);
    D3DXShader_CNodeVariable_Print(pCVar1);
    iVar5 = ((code)pCVar1)(piVar6,uVar7,uVar8,uVar3);
    if (iVar5 < 0) goto LAB_1017334b;
  }
  uVar3 = (uint)param_2[2];
  if (param_2[2] != 0) {
    piVar6 = *(int **)((int)&self->field_0x8 + 4);
    pCVar1 = *(CNodeVariable **)(*piVar6 + 0x1bc);
    uVar8 = *local_c;
    uVar7 = 0;
    D3DXShader_CNodeVariable_Print(pCVar1);
    iVar5 = ((code)pCVar1)(piVar6,uVar7,uVar8,uVar3);
  }
LAB_1017334b:
  BasePrivate__Delete((void *)0x0);
  return iVar5;
}

// ==========================================================================
// ApplyDefaultState<1,1>
// Address: 10173363   Size: 191 bytes
// Mangled: ??$ApplyDefaultState@$00$00@CEffect@D3DXEffects@@AAEJHQAG@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_ApplyDefaultState_1_1(int,unsigned short * const)
    */

long D3DXEffects_CEffect_ApplyDefaultState_1_1(CEffect *self,int param_1,ushort *param_2)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 local_8;
  
  iVar4 = 0;
  uVar3 = 0;
  if (param_2[3] != 0) {
    while( true ) {
      piVar6 = *(int **)((int)&self->field_0x8 + 4);
      uVar8 = 0;
      pCVar1 = *(CNodeVariable **)(*piVar6 + 0x104);
      uVar5 = uVar3;
      D3DXShader_CNodeVariable_Print(pCVar1);
      iVar4 = ((code)pCVar1)(piVar6,uVar5,uVar8);
      if (iVar4 < 0) break;
      uVar5 = 0x20;
      do {
        uVar2 = *(uint *)(&DAT_100095f0 + uVar5) & 0xffffff;
        if (*(int *)(&UNK_100095f4 + uVar5) == 0) {
          local_8 = 0;
        }
        else {
          local_8 = *(undefined4 *)(*(int *)(&UNK_100095f4 + uVar5) + 4);
        }
        piVar6 = *(int **)((int)&self->field_0x8 + 4);
        pCVar1 = *(CNodeVariable **)(*piVar6 + 0x114);
        uVar7 = uVar3;
        D3DXShader_CNodeVariable_Print(pCVar1);
        iVar4 = ((code)pCVar1)(piVar6,uVar7,uVar2,local_8);
        if (iVar4 < 0) goto LAB_10173411;
        uVar5 = uVar5 + 0x20;
      } while (uVar5 < 0x1a0);
      uVar3 = uVar3 + 1;
      if (param_2[3] <= uVar3) break;
    }
  }
LAB_10173411:
  BasePrivate__Delete((void *)0x0);
  return iVar4;
}

// ==========================================================================
// FindNextValidTechnique
// Address: 10173430   Size: 328 bytes
// Mangled: ?FindNextValidTechnique@CEffect@D3DXEffects@@UAGJPBDPAPBD@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_FindNextValidTechnique(char const *,char
   const * *) */

long D3DXEffects_CEffect_FindNextValidTechnique(CEffect *self,char *param_2,char **param_3)

{
  uint *puVar1;
  ushort uVar2;
  CNodeVariable *this_00;
  ushort uVar3;
  STechnique *pSVar4;
  int iVar5;
  ulong in_ECX;
  uint uVar6;
  uint uVar7;
  long lVar8;
  CEffect *pCVar9;
  undefined4 uVar10;
  
  lVar8 = 0;
  uVar2 = *(ushort *)((int)&self->field_0x58 + 6);
  if ((*(int *)&self->field_0x58 == 0) && (param_3 != (char **)0x0)) {
    puVar1 = (uint *)((int)&self->field_0x130 + 4);
    *puVar1 = *puVar1 & 0xffffffbf;
    *(undefined4 *)&self->field_0x60 = 0;
    if (param_2 == (char *)0x0) {
      *(undefined2 *)((int)&self->field_0x58 + 6) = 0;
      *(undefined4 *)&self->field_0xd8 =
           *(undefined4 *)(*(int *)((int)&self->field_0xc0 + 4) + 0x90);
      uVar3 = 0;
    }
    else {
      pSVar4 = FindTechnique(self,param_2,in_ECX);
      if (pSVar4 == (STechnique *)0x0) goto LAB_1017344b;
      uVar3 = *(short *)(pSVar4->pad_0x0 + 0x18) + 1;
      *(ushort *)((int)&self->field_0x58 + 6) = uVar3;
      if ((uint)uVar3 < *(uint *)&self->field_0xc0) {
        *(undefined4 *)&self->field_0xd8 =
             *(undefined4 *)((uint)uVar3 * 0xc4 + 0x90 + *(int *)((int)&self->field_0xc0 + 4));
      }
    }
    uVar6 = (uint)uVar3;
    if (uVar6 < *(uint *)&self->field_0xc0) {
      do {
        uVar10 = 0;
        *(undefined4 *)&self->field_0xd8 =
             *(undefined4 *)(uVar6 * 0xc4 + 0x90 + *(int *)((int)&self->field_0xc0 + 4));
        this_00 = self->vftable->ValidateTechnique;
        pCVar9 = self;
        D3DXShader_CNodeVariable_Print(this_00);
        iVar5 = ((code)this_00)(pCVar9,uVar10);
        uVar7 = (uint)*(ushort *)((int)&self->field_0x58 + 6);
        if (-1 < iVar5) {
          *param_3 = (char *)~(uVar7 * 0xc4 + *(int *)((int)&self->field_0xc0 + 4));
          goto LAB_10173538;
        }
        uVar7 = uVar7 + 1;
        uVar6 = uVar7 & 0xffff;
        *(short *)((int)&self->field_0x58 + 6) = (short)uVar7;
      } while (uVar6 < *(uint *)&self->field_0xc0);
    }
    *param_3 = (char *)0x0;
    lVar8 = 1;
  }
  else {
LAB_1017344b:
    lVar8 = -0x7789f794;
  }
LAB_10173538:
  iVar5 = *(int *)((int)&self->field_0xc0 + 4);
  *(ushort *)((int)&self->field_0x58 + 6) = uVar2;
  *(undefined4 *)&self->field_0xd8 = *(undefined4 *)((uint)uVar2 * 0xc4 + 0x90 + iVar5);
  return lVar8;
}

// ==========================================================================
// ValidateTechnique
// Address: 10173580   Size: 980 bytes
// Mangled: ?ValidateTechnique@CEffect@D3DXEffects@@UAGJPBD@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CEffect_ValidateTechnique(char const *) */

long D3DXEffects_CEffect_ValidateTechnique(CEffect *self,char *param_2)

{
  uint *puVar1;
  ushort uVar2;
  CNodeVariable *pCVar3;
  STechnique *pSVar4;
  int *piVar5;
  int *piVar6;
  ulong in_ECX;
  int *piVar7;
  uint uVar8;
  CEffect *pCVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 *puVar12;
  undefined8 *puVar13;
  undefined *puVar14;
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  int *local_c;
  int *local_8;
  
  piVar7 = (int *)0x0;
  uVar2 = *(ushort *)((int)&self->field_0x58 + 6);
  uVar8 = (uint)uVar2;
  local_14 = *(undefined4 *)&self->field_0x60;
  local_18 = *(undefined4 *)&self->field_0x8;
  local_c = *(int **)((int)&self->field_0x8 + 4);
  *(int **)&self->field_0x8 = local_c;
  local_10 = uVar8;
  if (*(int *)&self->field_0x58 != 0) {
LAB_101735b5:
    piVar5 = (int *)0x8876086c;
    goto LAB_101738a7;
  }
  if (param_2 != (char *)0x0) {
    pSVar4 = FindTechnique(self,param_2,in_ECX);
    if (pSVar4 == (STechnique *)0x0) goto LAB_101735b5;
    if (uVar2 != *(ushort *)(pSVar4->pad_0x0 + 0x18)) {
      puVar1 = (uint *)((int)&self->field_0x130 + 4);
      *puVar1 = *puVar1 & 0xffffffbf;
      *(undefined4 *)&self->field_0x60 = 0;
      uVar8 = (uint)*(ushort *)(pSVar4->pad_0x0 + 0x18);
      *(ushort *)((int)&self->field_0x58 + 6) = *(ushort *)(pSVar4->pad_0x0 + 0x18);
    }
    *(undefined4 *)&self->field_0xd8 =
         *(undefined4 *)(uVar8 * 0xc4 + 0x90 + *(int *)((int)&self->field_0xc0 + 4));
  }
  local_8 = (int *)((int)&self->field_0x8 + 4);
  piVar5 = (int *)((int)&self->field_0x118 + 4);
  if (*piVar5 == 0) {
    puVar14 = &DAT_10030c60;
    pCVar3 = *(CNodeVariable **)(*local_c + 0x158);
    piVar6 = local_c;
    D3DXShader_CNodeVariable_Print(pCVar3);
    piVar5 = (int *)((code)pCVar3)(piVar6,puVar14,piVar5);
    if ((int)piVar5 < 0) goto LAB_101738a7;
  }
  local_8 = (int *)((int)&self->field_0x8 + 4);
  if ((*(int *)&self->field_0x120 == 0) && ((*(byte *)((int)&self->field_0x130 + 4) & 0x80) == 0)) {
    piVar5 = (int *)*local_8;
    pCVar3 = *(CNodeVariable **)(*piVar5 + 0xf0);
    D3DXShader_CNodeVariable_Print(pCVar3);
    piVar5 = (int *)((code)pCVar3)(piVar5);
    if ((int)piVar5 < 0) goto LAB_101738a7;
    piVar5 = *(int **)((int)&self->field_0x8 + 4);
    uVar10 = *(undefined4 *)((int)&self->field_0x118 + 4);
    pCVar3 = *(CNodeVariable **)(*piVar5 + 0x15c);
    D3DXShader_CNodeVariable_Print(pCVar3);
    local_c = (int *)((code)pCVar3)(piVar5,uVar10);
    if (-1 < (int)local_c) {
      uVar10 = 0;
      piVar5 = (int *)*local_8;
      pCVar3 = *(CNodeVariable **)(*piVar5 + 0x170);
      D3DXShader_CNodeVariable_Print(pCVar3);
      local_c = (int *)((code)pCVar3)(piVar5,uVar10);
      if (-1 < (int)local_c) {
        uVar10 = 0;
        piVar5 = (int *)*local_8;
        pCVar3 = *(CNodeVariable **)(*piVar5 + 0x1ac);
        D3DXShader_CNodeVariable_Print(pCVar3);
        local_c = (int *)((code)pCVar3)(piVar5,uVar10);
        if (-1 < (int)local_c) {
          puVar13 = &self->field_0x120;
          piVar5 = (int *)*local_8;
          pCVar3 = *(CNodeVariable **)(*piVar5 + 0xf4);
          D3DXShader_CNodeVariable_Print(pCVar3);
          piVar5 = (int *)((code)pCVar3)(piVar5,puVar13);
          if ((int)piVar5 < 0) goto LAB_101738a7;
          goto LAB_1017371a;
        }
      }
    }
    puVar13 = &self->field_0x120;
    piVar7 = (int *)*local_8;
    pCVar3 = *(CNodeVariable **)(*piVar7 + 0xf4);
    D3DXShader_CNodeVariable_Print(pCVar3);
    ((code)pCVar3)(piVar7,puVar13);
    piVar7 = *(int **)&self->field_0x120;
    if (piVar7 != (int *)0x0) {
      pCVar3 = *(CNodeVariable **)(*piVar7 + 8);
      D3DXShader_CNodeVariable_Print(pCVar3);
      ((code)pCVar3)(piVar7);
      *(undefined4 *)&self->field_0x120 = 0;
    }
    piVar5 = local_c;
    goto LAB_101738a7;
  }
LAB_1017371a:
  piVar5 = *(int **)&self->field_0x120;
  pCVar3 = *(CNodeVariable **)(*piVar5 + 0x10);
  D3DXShader_CNodeVariable_Print(pCVar3);
  piVar5 = (int *)((code)pCVar3)(piVar5);
  if ((int)piVar5 < 0) goto LAB_101738a7;
  piVar5 = *(int **)((int)&self->field_0x8 + 4);
  uVar10 = *(undefined4 *)((int)&self->field_0x118 + 4);
  pCVar3 = *(CNodeVariable **)(*piVar5 + 0x15c);
  D3DXShader_CNodeVariable_Print(pCVar3);
  piVar6 = (int *)((code)pCVar3)(piVar5,uVar10);
  if ((int)piVar6 < 0) {
LAB_10173917:
    piVar7 = piVar6;
  }
  else {
    piVar6 = *(int **)((int)&self->field_0x8 + 4);
    uVar10 = 0;
    pCVar3 = *(CNodeVariable **)(*piVar6 + 0x170);
    D3DXShader_CNodeVariable_Print(pCVar3);
    piVar6 = (int *)((code)pCVar3)(piVar6,uVar10);
    if ((int)piVar6 < 0) goto LAB_10173917;
    piVar6 = *(int **)((int)&self->field_0x8 + 4);
    uVar10 = 0;
    pCVar3 = *(CNodeVariable **)(*piVar6 + 0x1ac);
    D3DXShader_CNodeVariable_Print(pCVar3);
    piVar6 = (int *)((code)pCVar3)(piVar6,uVar10);
    if ((int)piVar6 < 0) goto LAB_10173917;
    uVar11 = 0;
    uVar10 = 0;
    pCVar3 = self->vftable->Begin;
    pCVar9 = self;
    D3DXShader_CNodeVariable_Print(pCVar3);
    piVar6 = (int *)((code)pCVar3)(pCVar9,uVar10,uVar11);
    if ((int)piVar6 < 0) goto LAB_10173917;
    *(undefined4 *)&self->field_0x58 = 2;
    D3DXDebugMuteInt((int)piVar5);
    local_c = (int *)0x0;
    if (*(int *)((uint)*(ushort *)((int)&self->field_0x58 + 6) * 0xc4 + 0x38 +
                *(int *)((int)&self->field_0xc0 + 4)) != 0) {
      do {
        pCVar3 = self->vftable->BeginPass;
        pCVar9 = self;
        piVar6 = local_c;
        D3DXShader_CNodeVariable_Print(pCVar3);
        piVar6 = (int *)((code)pCVar3)(pCVar9,piVar6);
        if ((int)piVar6 < 0) {
LAB_101738ec:
          piVar7 = piVar6;
          break;
        }
        piVar6 = *(int **)((int)&self->field_0x8 + 4);
        pCVar3 = *(CNodeVariable **)(*piVar6 + 0x118);
        puVar12 = local_1c;
        D3DXShader_CNodeVariable_Print(pCVar3);
        local_8 = (int *)((code)pCVar3)(piVar6,puVar12);
        pCVar3 = self->vftable->EndPass;
        if ((int)local_8 < 0) {
          pCVar9 = self;
          D3DXShader_CNodeVariable_Print(pCVar3);
          ((code)pCVar3)(pCVar9);
          piVar7 = local_8;
          break;
        }
        pCVar9 = self;
        D3DXShader_CNodeVariable_Print(pCVar3);
        piVar6 = (int *)((code)pCVar3)(pCVar9);
        if ((int)piVar6 < 0) goto LAB_101738ec;
        local_c = (int *)((int)local_c + 1);
      } while (local_c < *(uint *)((uint)*(ushort *)((int)&self->field_0x58 + 6) * 0xc4 + 0x38 +
                                  *(int *)((int)&self->field_0xc0 + 4)));
    }
    D3DXDebugMuteInt((int)piVar5);
    *(undefined4 *)&self->field_0x58 = 4;
    pCVar3 = self->vftable->End;
    pCVar9 = self;
    D3DXShader_CNodeVariable_Print(pCVar3);
    piVar6 = (int *)((code)pCVar3)(pCVar9);
    if (((int)piVar6 < 0) && (-1 < (int)piVar7)) goto LAB_10173917;
  }
  piVar5 = *(int **)&self->field_0x120;
  pCVar3 = *(CNodeVariable **)(*piVar5 + 0x14);
  local_c = piVar7;
  D3DXShader_CNodeVariable_Print(pCVar3);
  piVar5 = (int *)((code)pCVar3)(piVar5);
  if ((int)piVar5 < 0) {
    local_c = piVar7;
    if (-1 < (int)piVar7) {
      local_c = piVar5;
    }
  }
  else if (-1 < (int)local_c) goto LAB_101738a7;
  piVar5 = local_c;
LAB_101738a7:
  *(short *)((int)&self->field_0x58 + 6) = (short)local_10;
  *(undefined4 *)&self->field_0x60 = local_14;
  *(undefined4 *)&self->field_0x8 = local_18;
  *(undefined4 *)&self->field_0xd8 =
       *(undefined4 *)((local_10 & 0xffff) * 0xc4 + 0x90 + *(int *)((int)&self->field_0xc0 + 4));
  return (long)piVar5;
}

// ==========================================================================
// ApplyCompatibleDecl
// Address: 1017395a   Size: 345 bytes
// Mangled: ?ApplyCompatibleDecl@CEffect@D3DXEffects@@AAEJPAK@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects_CEffect_ApplyCompatibleDecl(unsigned long *) */

long __thiscall D3DXEffects_CEffect_ApplyCompatibleDecl(CEffect *self,ulong *param_1)

{
  CNodeVariable *pCVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int **ppiVar7;
  int *piVar8;
  uint local_428;
  int *local_424;
  undefined1 local_420 [4];
  undefined1 auStack_41c [516];
  undefined4 local_218;
  undefined4 uStack_214;
  uint local_c;
  undefined1 auStack_8 [4];
  
  local_c = ___security_cookie ^ (uint)(auStack_8 + 4);
  local_424 = (int *)0x0;
  if (param_1 == (ulong *)0x0) {
    piVar5 = *(int **)((int)&self->field_0x118 + 4);
    if (piVar5 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*piVar5 + 4);
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(piVar5);
    }
    local_424 = *(int **)((int)&self->field_0x118 + 4);
  }
  else {
    iVar2 = _D3DXGetShaderInputSemantics_12(param_1,(int)local_420,(int *)&local_428);
    if ((iVar2 < 0) || (0x40 < local_428)) goto LAB_10173a86;
    uVar4 = 0;
    if (local_428 != 0) {
      do {
        *(undefined2 *)(auStack_41c + uVar4 * 8 + 0x208) = 2;
        *(undefined2 *)(auStack_41c + uVar4 * 8 + 0x204) = 0;
        *(short *)(auStack_41c + uVar4 * 8 + 0x206) = (short)uVar4 * 0xc;
        auStack_41c[uVar4 * 8 + 0x20a] = local_420[uVar4 * 8];
        auStack_41c[uVar4 * 8 + 0x20b] = auStack_41c[uVar4 * 8];
        uVar4 = uVar4 + 1;
      } while (uVar4 < local_428);
    }
    *(undefined4 *)(auStack_41c + uVar4 * 8 + 0x208) = 0x11;
    piVar5 = *(int **)((int)&self->field_0x8 + 4);
    *(undefined4 *)(auStack_41c + uVar4 * 8 + 0x204) = 0xff;
    pCVar1 = *(CNodeVariable **)(*piVar5 + 0x158);
    ppiVar7 = &local_424;
    puVar6 = &local_218;
    D3DXShader_CNodeVariable_Print(pCVar1);
    iVar2 = ((code)pCVar1)(piVar5,puVar6,ppiVar7);
    if (iVar2 < 0) goto LAB_10173a86;
  }
  piVar5 = *(int **)((int)&self->field_0x8 + 4);
  pCVar1 = *(CNodeVariable **)(*piVar5 + 0x15c);
  piVar8 = local_424;
  D3DXShader_CNodeVariable_Print(pCVar1);
  ((code)pCVar1)(piVar5,piVar8);
LAB_10173a86:
  if (local_424 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*local_424 + 8);
    piVar5 = local_424;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar5);
  }
  lVar3 = __security_check_cookie(local_c ^ (uint)(auStack_8 + 4));
  return lVar3;
}

