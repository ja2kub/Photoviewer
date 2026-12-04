// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects__CEffect
#include "../types.h"

// ==========================================================================
// D3DXEffects__CEffect__CEffect
// Address: 1800ee818   Size: 460 bytes
// Mangled: ??0CEffect@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXEffects__CEffect__CEffect(void) __ptr64 */

CEffect * __thiscall D3DXEffects__CEffect__CEffect(CEffect *self)

{
  self->vftable = (CEffect_vtbl *)&D3DXEffects_CEffect___vftable_;
  CLoggableDevice__CLoggableDevice((CLoggableDevice *)&self->field_0x8);
  *(undefined4 *)&self->field_0xc8 = 0xffffffff;
  self->field_0xe8 = 0;
  self->field_0xe0 = 0;
  self->field_0xb0 = 0;
  self->field_0xb8 = 0;
  *(undefined4 *)&self->field_0xf0 = 1;
  self->field_0xc0 = &self->field_0xf0;
  *(undefined2 *)&self->field_0xd0 = 3;
  self->field_0x110 = 0;
  self->field_0x100 = 0;
  *(undefined4 *)((longlong)&self->field_0xf0 + 4) = 0;
  *(undefined2 *)(self->pad_0x120 + 2) = 0;
  self->field_0x118 = 0;
  self->field_0x1a8 = 0;
  *(undefined4 *)&self->field_0x1a0 = 3;
  *(undefined4 *)&self->field_0x1c0 = 0;
  self->field_0x1c8 = 0;
  self->field_0x1b8 = 0;
  self->field_0x1d0 = 0;
  *(uint *)&self->field_0x208 = *(uint *)&self->field_0x208 & 0xfffff938;
  self->field_0x78 = &self->field_0x80;
  *(undefined4 *)&self->field_0x80 = 0;
  *(undefined4 *)&self->field_0x50 = 1;
  self->field_0x98 = 0;
  self->field_0x130 = 0;
  self->field_0x140 = 0;
  self->field_0x30 = 0;
  self->field_0x40 = 0;
  self->field_0x150 = 0;
  self->field_0x58 = 0;
  self->field_0x170 = 0;
  self->field_0x1e0 = 0;
  self->field_0x1e8 = 0;
  self->field_0x158 = 0;
  self->field_0x168 = 0;
  self->field_0x160 = 0;
  *(undefined4 *)&self->field_0x178 = 0;
  self->field_0x180 = 0;
  *(undefined2 *)&self->field_0x90 = 0;
  *(undefined4 *)((longlong)&self->field_0x90 + 4) = 0;
  self->field_0x88 = 0;
  self->field_0x188 = 0;
  self->field_0x190 = 0;
  self->field_0x198 = 0;
  self->field_0x200 = 0;
  self->field_0xf8 = 0;
  self->field_0xd8 = 0;
  *(undefined4 *)((longlong)&self->field_0xd0 + 4) = 0;
  *(undefined4 *)((longlong)&self->field_0x148 + 4) = 0;
  self->field_0x1f0 = 0;
  self->field_0x1f8 = 0;
  self->field_0x48 = 0;
  *(undefined8 *)((longlong)&self->field_0x218 + 4) = 0;
  *(undefined8 *)((longlong)&self->field_0x220 + 4) = 0;
  *(undefined4 *)&self->field_0x218 = 0;
  self->field_0x210 = 0;
  *(undefined4 *)&self->field_0xa0 = 0;
  self->field_0x68 = &self->field_0x70;
  *(undefined4 *)&self->field_0x60 = 0;
  *(undefined4 *)&self->field_0x70 = 1;
  *(undefined4 *)((longlong)&self->field_0x228 + 4) = 1;
  return self;
}

// ==========================================================================
// D3DXEffects__CEffect__dtor_CEffect
// Address: 1800eec98   Size: 758 bytes
// Mangled: ??1CEffect@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl D3DXEffects__CEffect__dtor_CEffect(void) __ptr64 */

void __thiscall D3DXEffects__CEffect__dtor_CEffect(CEffect *self)

{
  undefined8 *puVar1;
  CD3DXSetCall *this_00;
  void *pvVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  undefined8 in_RDX;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  
  self->vftable = (CEffect_vtbl *)&D3DXEffects_CEffect___vftable_;
  if ((SHandle *)self->field_0x198 != (SHandle *)0x0) {
    SHandle___scalar_deleting_destructor_((SHandle *)self->field_0x198,(uint)in_RDX);
  }
  puVar1 = &self->field_0x190;
  self->field_0x198 = 0;
  if ((*puVar1 != 0) && (uVar7 = 0, *(int *)&self->field_0x188 != 0)) {
    do {
      uVar6 = (ulonglong)uVar7;
      this_00 = *(CD3DXSetCall **)(*puVar1 + uVar6 * 8);
      if (this_00 != (CD3DXSetCall *)0x0) {
        CD3DXSetCall___scalar_deleting_destructor_(this_00,(uint)in_RDX);
      }
      uVar7 = uVar7 + 1;
      *(undefined8 *)(*puVar1 + uVar6 * 8) = 0;
    } while (uVar7 < *(uint *)&self->field_0x188);
  }
  DeleteDependencyCache(self);
  uVar7 = (uint)in_RDX;
  uVar8 = 0;
  if (*(int *)&self->field_0x218 != 0) {
    do {
      uVar6 = (ulonglong)uVar8;
      BasePrivate__Delete(*(void **)(self->field_0x210 + uVar6 * 8));
      uVar7 = (uint)in_RDX;
      uVar8 = uVar8 + 1;
      *(undefined8 *)(self->field_0x210 + uVar6 * 8) = 0;
    } while (uVar8 < *(uint *)&self->field_0x218);
  }
  BasePrivate__Delete((void *)self->field_0x210);
  self->field_0x210 = 0;
  BasePrivate__Delete((void *)self->field_0x190);
  pvVar2 = (void *)self->field_0x88;
  self->field_0x190 = 0;
  if (pvVar2 != (void *)0x0) {
    uVar7 = 0x78;
    _vector_destructor_iterator_(pvVar2,0x78,*(__uint64 *)((longlong)pvVar2 + -8),D3DXEffects__SBlock__dtor_SBlock);
    BasePrivate__Delete((__uint64 *)((longlong)pvVar2 + -8));
  }
  self->field_0x88 = 0;
  BasePrivate__Delete((void *)self->field_0x170);
  if ((CD3DXVariable *)self->field_0x130 != (CD3DXVariable *)0x0) {
    CD3DXVariable___vector_deleting_destructor_((CD3DXVariable *)self->field_0x130,uVar7);
  }
  self->field_0x130 = 0;
  if ((STechnique *)self->field_0x140 != (STechnique *)0x0) {
    STechnique___vector_deleting_destructor_((STechnique *)self->field_0x140,uVar7);
  }
  self->field_0x140 = 0;
  if ((SReference *)self->field_0x30 != (SReference *)0x0) {
    SReference___vector_deleting_destructor_((SReference *)self->field_0x30,uVar7);
  }
  self->field_0x30 = 0;
  BasePrivate__Delete((void *)self->field_0x40);
  self->field_0x40 = 0;
  BasePrivate__Delete((void *)self->field_0x150);
  self->field_0x150 = 0;
  BasePrivate__Delete((void *)self->field_0x180);
  self->field_0x180 = 0;
  if ((longlong *)self->field_0x1e0 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x1e0 + 0x10))(self->field_0x1e0);
    self->field_0x1e0 = 0;
  }
  if ((longlong *)self->field_0x1e8 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x1e8 + 0x10))(self->field_0x1e8);
    self->field_0x1e8 = 0;
  }
  if ((longlong *)self->field_0x58 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x58 + 0x10))(self->field_0x58);
    self->field_0x58 = 0;
  }
  if (self->field_0x98 != 0) {
    plVar4 = (longlong *)(self->field_0x98 + 0x38);
    do {
      plVar5 = plVar4;
      plVar3 = (longlong *)*plVar5;
      if (plVar3 == (longlong *)0x0) goto LAB_1800eef00;
      plVar4 = plVar3 + 1;
    } while ((CEffect *)*plVar3 != self);
    *plVar5 = plVar3[1];
    BasePrivate__Delete(plVar3);
  }
LAB_1800eef00:
  if ((longlong *)self->field_0x98 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x98 + 0x10))(self->field_0x98);
    self->field_0x98 = 0;
  }
  BasePrivate__Delete((void *)self->field_0x1f0);
  self->field_0x1f0 = 0;
  BasePrivate__Delete((void *)self->field_0x1f8);
  self->field_0x1f8 = 0;
  CD3DXSetCall__dtor_CD3DXSetCall((CD3DXSetCall *)&self->field_0x1a0);
  CD3DXVariable__dtor_CD3DXVariable((CD3DXVariable *)&self->field_0xb0);
  CLoggableDevice__dtor_CLoggableDevice((CLoggableDevice *)&self->field_0x8);
  return;
}

// ==========================================================================
// D3DXEffects__CEffect__DeleteDependencyCache
// Address: 1800ef548   Size: 391 bytes
// Mangled: ?DeleteDependencyCache@CEffect@D3DXEffects@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl D3DXEffects__CEffect__DeleteDependencyCache(void) __ptr64 */

void __thiscall D3DXEffects__CEffect__DeleteDependencyCache(CEffect *self)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong lVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  
  puVar1 = &self->field_0x138;
  if (self->field_0x158 != 0) {
    uVar4 = 0;
    if (*(int *)puVar1 != 0) {
      do {
        lVar5 = self->field_0x140;
        uVar3 = 0;
        lVar8 = uVar4 * 0x108;
        if (*(int *)(lVar8 + 0x50 + lVar5) != 0) {
          do {
            iVar2 = *(int *)((longlong)&self->field_0x148 + 4);
            uVar7 = 0;
            self->field_0x160 = *(longlong *)(lVar8 + 0xb8 + lVar5) + (ulonglong)(iVar2 * uVar3) * 8
            ;
            if (iVar2 != 0) {
              do {
                BasePrivate__Delete(*(void **)(self->field_0x160 + uVar7 * 8));
                uVar6 = (int)uVar7 + 1;
                uVar7 = (ulonglong)uVar6;
              } while (uVar6 < *(uint *)((longlong)&self->field_0x148 + 4));
            }
            lVar5 = self->field_0x140;
            uVar3 = uVar3 + 1;
          } while (uVar3 < *(uint *)(lVar5 + 0x50 + lVar8));
        }
        uVar3 = (int)uVar4 + 1;
        uVar4 = (ulonglong)uVar3;
      } while (uVar3 < *(uint *)puVar1);
    }
    BasePrivate__Delete((void *)self->field_0x158);
    self->field_0x158 = 0;
  }
  if (self->field_0x168 != 0) {
    uVar4 = 0;
    if (*(int *)puVar1 != 0) {
      do {
        lVar5 = self->field_0x140;
        uVar3 = 0;
        lVar8 = uVar4 * 0x108;
        if (*(int *)(lVar8 + 0x50 + lVar5) != 0) {
          do {
            iVar2 = *(int *)((longlong)&self->field_0x148 + 4);
            uVar7 = 0;
            self->field_0x160 = *(longlong *)(lVar8 + 0xc0 + lVar5) + (ulonglong)(iVar2 * uVar3) * 8
            ;
            if (iVar2 != 0) {
              do {
                BasePrivate__Delete(*(void **)(self->field_0x160 + uVar7 * 8));
                uVar6 = (int)uVar7 + 1;
                uVar7 = (ulonglong)uVar6;
              } while (uVar6 < *(uint *)((longlong)&self->field_0x148 + 4));
            }
            lVar5 = self->field_0x140;
            uVar3 = uVar3 + 1;
          } while (uVar3 < *(uint *)(lVar5 + 0x50 + lVar8));
        }
        uVar3 = (int)uVar4 + 1;
        uVar4 = (ulonglong)uVar3;
      } while (uVar3 < *(uint *)puVar1);
    }
    BasePrivate__Delete((void *)self->field_0x168);
    self->field_0x168 = 0;
  }
  return;
}

// ==========================================================================
// D3DXEffects__CEffect__QueryInterface
// Address: 1800ef6e0   Size: 115 bytes
// Mangled: ?QueryInterface@CEffect@D3DXEffects@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXEffects__CEffect__QueryInterface(struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall D3DXEffects__CEffect__QueryInterface(CEffect *self,_GUID *param_1,void **param_2)

{
  longlong lVar1;
  long lVar2;
  
  lVar2 = 0;
  if (param_2 == (void **)0x0) {
    lVar2 = -0x7fffbffb;
  }
  else {
    *param_2 = (void *)0x0;
    lVar1 = *(longlong *)param_1 + -0x40dd4e4cf6ceb4b3;
    if (lVar1 == 0) {
      lVar1 = *(longlong *)param_1->Data4 + 0x2af3151a72727c48;
    }
    if (lVar1 != 0) {
      GhidraSub((void *)&(lVar1), 0, 4) = param_1->Data1;
      GhidraSub((void *)&(lVar1), 4, 2) = param_1->Data2;
      GhidraSub((void *)&(lVar1), 6, 2) = param_1->Data3;
      if (lVar1 == 0) {
        lVar1 = *(longlong *)param_1->Data4 + -0x46000000000000c0;
      }
      if (lVar1 != 0) {
        return -0x7fffbffe;
      }
    }
    *param_2 = self;
    (*self->vftable->AddRef)(self);
  }
  return lVar2;
}

// ==========================================================================
// D3DXEffects__CEffect__Release
// Address: 1800ef760   Size: 48 bytes
// Mangled: ?Release@CEffect@D3DXEffects@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl D3DXEffects__CEffect__Release(void) __ptr64 */

ulong __thiscall D3DXEffects__CEffect__Release(CEffect *self)

{
  ulong uVar1;
  
  uVar1 = *(int *)&self->field_0x50 - 1;
  *(ulong *)&self->field_0x50 = uVar1;
  if (uVar1 == 0) {
    CEffect__dtor_CEffect(self);
    BasePrivate__Delete(self);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// D3DXEffects__CEffect__RebuildShaderBlock<1>
// Address: 1800ef9f8   Size: 4858 bytes
// Mangled: ??$RebuildShaderBlock@$00@CEffect@D3DXEffects@@AEAAJPEAUSBlock@1@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: long __cdecl D3DXEffects__CEffect__RebuildShaderBlock__1(struct D3DXEffects__SBlock *
   __ptr64) __ptr64 */

long __thiscall D3DXEffects__CEffect__RebuildShaderBlock__1(CEffect *self,SBlock *param_1)

{
  longlong *plVar1;
  _D3DXSHADER_CONSTANTINFO *p_Var2;
  undefined1 auVar3[16];
  char cVar4;
  short sVar5;
  ushort uVar6;
  ushort uVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  ulong *puVar11;
  uint *puVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  __uint64 _Var15;
  ulonglong *puVar16;
  CD3DXVariable *pCVar17;
  undefined8 *puVar18;
  uint *puVar19;
  uint *puVar20;
  uint *puVar21;
  ulonglong uVar22;
  longlong lVar23;
  void *pvVar24;
  int iVar25;
  uint uVar26;
  SBlock *pSVar27;
  CD3DXNEW *pCVar28;
  short *psVar29;
  ulonglong uVar30;
  SAssignment *pSVar31;
  undefined8 *puVar32;
  uint uVar33;
  SType *pSVar34;
  undefined2 uVar35;
  uint uVar36;
  longlong lVar37;
  longlong lVar38;
  ulonglong uVar39;
  uint uVar40;
  char *pcVar41;
  ulonglong uVar42;
  uint uVar43;
  uint *_Src;
  CEffect *pCVar44;
  uint uVar45;
  SBlock *pSVar46;
  undefined1 auStackY_128[32];
  SAssignment *local_e8;
  void *local_e0;
  SAssignment *local_d8;
  SType *local_d0;
  SBlock *local_c8;
  int local_c0;
  CEffect *local_b8;
  ushort local_b0;
  int local_ac;
  SAssignment *local_a8;
  uint *local_a0;
  uint *local_98;
  SAssignment *local_90;
  SAssignment *local_88;
  SAssignment *local_80;
  SAssignment *pSStack_78;
  SAssignment *local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  SAssignment *local_58;
  longlong local_50;
  SAssignment *local_48;
  ulonglong local_40;
  
  local_40 = __security_cookie ^ (ulonglong)auStackY_128;
  lVar37 = param_1->field_0x8;
  lVar8 = 0;
  local_e0 = (void *)0x0;
  local_e8 = (SAssignment *)0x0;
  pvVar24 = (void *)0x0;
  pSVar31 = (SAssignment *)0x0;
  local_d8 = (SAssignment *)0x0;
  local_a8 = (SAssignment *)0x0;
  lVar38 = *(longlong *)(self->field_0x150 + (ulonglong)*(uint *)(lVar37 + 0x24) * 8);
  if (*(longlong *)(lVar38 + 0x68) == 0) {
    uVar43 = *(uint *)((ulonglong)(uint)(*(int *)(lVar38 + 0x4c) + *(int *)(lVar37 + 0x2c)) +
                      self->field_0x40);
  }
  else {
    uVar43 = *(uint *)(*(longlong *)(*(longlong *)(lVar38 + 0x68) + 0x10) +
                      (ulonglong)
                      *(uint *)((ulonglong)(uint)(*(int *)(lVar37 + 0x2c) + *(int *)(lVar38 + 0x4c))
                               + *(longlong *)(self->field_0x98 + 0x18)) * 4);
  }
  pSVar27 = (SBlock *)(ulonglong)uVar43;
  lVar37 = self->field_0x30;
  *(uint *)&param_1->field_0x18 = *(uint *)&param_1->field_0x18 & 0xfffffffe;
  pSVar46 = (SBlock *)(lVar37 + (longlong)pSVar27 * 0x28);
  local_c8 = pSVar46;
  local_b8 = self;
  if (pSVar46->field_0x8 == 0) {
    pSVar46->field_0x18 = 0;
  }
  else {
    pSVar27 = pSVar46;
    lVar8 = UpdatePSRef(self,(SReference *)pSVar46);
    if (lVar8 < 0) goto LAB_1800f0c2e;
  }
  *(undefined4 *)((longlong)&param_1->field_0x18 + 4) = 0;
  uVar43 = 1;
  while( true ) {
    local_e8 = (SAssignment *)0x0;
    puVar20 = (uint *)&DAT_00000001;
    puVar12 = (uint *)0x0;
    if (*(ushort *)((longlong)&param_1->field_0x48 + 2) <= uVar43) break;
    pSVar31 = (SAssignment *)((ulonglong)uVar43 * 0xa8 + param_1->field_0x8);
    if ((ushort)(*(short *)(pSVar31->pad_0x78 + 2) - 0xb4U) < 2) {
      if ((longlong *)pSVar31->field_0x50 != (longlong *)0x0) {
        (**(code **)(*(longlong *)pSVar31->field_0x50 + 0x10))(pSVar31->field_0x50);
        pSVar31->field_0x50 = 0;
      }
      pCVar44 = local_b8;
      for (uVar45 = 0; uVar45 < *(ushort *)((longlong)&pSVar31->field_0x70 + 6); uVar45 = uVar45 + 1
          ) {
        lVar8 = RemoveArgument(pCVar44,pSVar27,pSVar31,uVar45);
        if (lVar8 < 0) goto LAB_1800f0cc7;
      }
    }
    else if ((*(short *)((longlong)&pSVar31->field_0x70 + 6) != 0) &&
            (lVar8 = RemoveArgument(local_b8,pSVar27,pSVar31,0), lVar8 < 0)) {
LAB_1800f0cc7:
      local_e8 = (SAssignment *)0x0;
      pvVar24 = (void *)0x0;
      pSVar46 = local_c8;
      goto LAB_1800f0c29;
    }
    uVar43 = uVar43 + 1;
    *(undefined2 *)((longlong)&pSVar31->field_0x70 + 6) = 0;
  }
  *(undefined4 *)&param_1->field_0x48 = 0x10000;
  *(undefined2 *)((longlong)&param_1->field_0x28 + 6) = 0;
  *(undefined8 *)param_1->pad_0x38 = 0;
  local_80 = (SAssignment *)0x0;
  pSStack_78 = (SAssignment *)0x0;
  local_70 = (SAssignment *)0x0;
  uStack_68 = 0;
  pSVar46 = local_c8;
  if ((*(byte *)((longlong)&local_c8->field_0x20 + 4) & 1) == 0) {
LAB_1800f0c20:
LAB_1800f0c24:
    pvVar24 = local_e0;
  }
  else {
    plVar1 = (longlong *)local_c8->field_0x10;
    local_c0 = 1;
    local_98 = (uint *)0x0;
    puVar32 = &local_c8->field_0x18;
    local_a0 = (uint *)0x0;
    uVar14 = (ulonglong)local_d0 >> 0x20;
    local_d0 = (SType *)(uVar14 << 0x20);
    local_ac = 0;
    local_60 = CONCAT44(GhidraSub((void *)&(local_60), 4, 4),1);
    puVar19 = puVar12;
    if (local_c8->field_0x8 != 0) {
      local_d0 = (SType *)(uVar14 << 0x20);
      puVar11 = (ulong *)(**(code **)(*plVar1 + 0x18))(plVar1);
      lVar8 = GetShaderConstantTable
                        (local_b8,puVar11,(_D3DXSHADER_CONSTANTTABLE **)puVar32,(ulong *)&local_d0,
                         (ushort *)&local_58,(ushort *)&local_48,(ushort *)&local_50);
      if (lVar8 < 0) {
LAB_1800f0c1c:
        local_e8 = (SAssignment *)0x0;
        pSVar46 = local_c8;
        goto LAB_1800f0c20;
      }
      if (((*(uint *)&local_b8->field_0x48 & 0x800) == 0) || (*puVar32 == 0)) {
LAB_1800efca7:
        pCVar44 = local_b8;
        *(longlong *)param_1->pad_0x38 = local_50;
        puVar12 = (uint *)(**(code **)(*plVar1 + 0x18))(plVar1);
        uVar13 = D3DXFindShaderComment(puVar12,0x53455250,(longlong *)&local_98,&local_ac);
        _Src = local_98;
        iVar25 = (int)uVar13;
        if (iVar25 < 0) {
          return iVar25;
        }
        if (iVar25 == 0) {
          local_c0 = 2;
          uVar13 = D3DXFindShaderComment(local_98,0x49535250,(longlong *)&local_a0,(int *)&local_a8)
          ;
          if ((int)uVar13 < 0) {
            return (int)uVar13;
          }
          lVar8 = GetShaderConstantTable
                            (pCVar44,_Src,(_D3DXSHADER_CONSTANTTABLE **)&local_a8,(ulong *)0x0,
                             (ushort *)&local_88,(ushort *)&local_90,(ushort *)&local_60);
          if (lVar8 < 0) {
            return lVar8;
          }
          psVar29 = (short *)&local_60;
          lVar37 = 3;
          puVar12 = local_a0 + 3;
          puVar19 = local_a0;
          do {
            uVar43 = *puVar12;
            puVar12 = puVar12 + 1;
            uVar45 = *puVar19;
            puVar19 = puVar19 + 1;
            *psVar29 = (short)uVar43 + (short)uVar45;
            psVar29 = psVar29 + 1;
            lVar37 = lVar37 + -1;
          } while (lVar37 != 0);
          local_60 = local_60 & 0xffffffffffff;
          puVar19 = local_a0;
        }
        else {
          local_60 = 0;
          lVar8 = 0;
        }
        uVar43 = 0;
        pcVar41 = (char *)((longlong)&param_1->field_0x40 + 4);
        lVar37 = 0;
        do {
          uVar6 = *(ushort *)((longlong)&local_48 + lVar37);
          if ((uVar6 != 0) ||
             (cVar4 = '\x01',
             *(short *)((longlong)&local_50 + lVar37) != *(short *)((longlong)&local_58 + lVar37)))
          {
            cVar4 = '\0';
          }
          uVar7 = *(ushort *)((longlong)&local_58 + lVar37);
          *pcVar41 = cVar4;
          if (uVar43 == 0) {
            if ((uVar7 != 0) &&
               ((uint)*(ushort *)((longlong)&local_50 + lVar37) != (uint)uVar7 + (uint)uVar6)) {
              puVar20 = (uint *)0x0;
            }
          }
          else if (uVar7 != 0) {
            puVar20 = (uint *)(ulonglong)((uint)puVar20 & -(uint)(cVar4 != '\0'));
          }
          lVar37 = lVar37 + 2;
          uVar43 = uVar43 + 1;
          pcVar41 = pcVar41 + 1;
        } while (uVar43 < 4);
        local_d0 = (SType *)CONCAT44(GhidraSub((void *)&(local_d0), 4, 4),local_ac);
        puVar12 = puVar20;
        goto LAB_1800efe54;
      }
      lVar8 = D3DXCore__CBuffer__Create((ulong)local_d0,(CBuffer **)&local_a8);
      if (-1 < lVar8) {
        local_d8 = local_a8;
        pvVar24 = (void *)(**(code **)(*(ulonglong *)local_a8->pad_0x0 + 0x18))((void *)(local_a8->pad_0x0));
        memcpy(pvVar24,(void *)*puVar32,(ulonglong)local_d0 & 0xffffffff);
        *puVar32 = pvVar24;
        puVar20 = (uint *)(local_60 & 0xffffffff);
        goto LAB_1800efca7;
      }
      local_d8 = local_a8;
      pSVar46 = local_c8;
      goto LAB_1800f0c24;
    }
    *puVar32 = 0;
    for (puVar20 = puVar12; (uint)puVar20 < 4; puVar20 = (uint *)(ulonglong)((uint)puVar20 + 1)) {
      *(undefined1 *)((longlong)(puVar20 + 0x11) + (longlong)param_1) = 0;
      *(undefined2 *)(param_1->pad_0x38 + (longlong)puVar20 * 2) = 0;
      if (7 < (ulonglong)((longlong)puVar20 * 2)) {
                    /* WARNING: Subroutine does not return */
        __report_rangecheckfailure();
      }
      *(undefined2 *)((longlong)&local_60 + (longlong)puVar20 * 2) = 0;
    }
    _Src = puVar12;
LAB_1800efe54:
    pSVar46 = local_c8;
    local_e8 = (SAssignment *)0x0;
    uVar43 = (int)puVar12 * 2;
    local_90 = local_48;
    lVar37 = local_c8->field_0x18;
    uVar43 = (uVar43 ^ *(uint *)&param_1->field_0x18) & 0xfffffff5 ^ uVar43 & 0xfffffff7;
    *(uint *)&param_1->field_0x18 = uVar43;
    *(undefined4 *)&param_1[1].field_0x8 = 0x10001;
    *(undefined4 *)&param_1[1].field_0x10 = 0x10001;
    *(undefined4 *)((longlong)&param_1[1].field_0x10 + 6) = 0x10001;
    *(undefined4 *)((longlong)&param_1[1].field_0x18 + 4) = 0x10001;
    sVar5 = *(short *)param_1->pad_0x38;
    if (sVar5 == 0) {
      *(undefined2 *)((longlong)&param_1[1].field_0x8 + 4) = 0;
      sVar5 = 0;
    }
    else {
      *(short *)((longlong)&param_1[1].field_0x8 + 4) = (short)local_48;
      sVar5 = sVar5 - (short)local_48;
    }
    *(short *)((longlong)&param_1[1].field_0x8 + 6) = sVar5;
    *(undefined2 *)((longlong)&param_1[1].field_0x10 + 4) = *(undefined2 *)(param_1->pad_0x38 + 4);
    *(undefined2 *)((longlong)&param_1[1].field_0x18 + 2) = *(undefined2 *)(param_1->pad_0x38 + 2);
    local_50 = lVar37;
    if (local_c8->field_0x18 == 0) goto LAB_1800f0c20;
    uVar6 = *(ushort *)((longlong)&param_1->field_0x48 + 4);
    *(uint *)&param_1->field_0x18 = uVar43 | 0x10;
    uVar43 = *(int *)(lVar37 + 0xc) + local_c0;
    if (uVar6 < uVar43) {
      GhidraSub((void *)&(auVar3), 8, 8) = 0;
      GhidraSub((void *)&(auVar3), 0, 8) = CONCAT44(0,uVar43);
      pCVar28 = SUB168(ZEXT816(0xa8) * auVar3,8);
      uVar14 = SUB168(ZEXT816(0xa8) * auVar3,0);
      if (pCVar28 != (CD3DXNEW *)0x0) {
        uVar14 = 0xffffffffffffffff;
      }
      _Var15 = uVar14 + 8;
      if (0xfffffffffffffff7 < uVar14) {
        _Var15 = 0xffffffffffffffff;
      }
      puVar16 = operator_new(_Var15,pCVar28);
      if (puVar16 != (ulonglong *)0x0) {
        *puVar16 = CONCAT44(0,uVar43);
        local_e8 = (SAssignment *)(puVar16 + 1);
        _vector_constructor_iterator_(local_e8,0xa8,(ulonglong)uVar43,D3DXEffects__SAssignment__SAssignment);
        local_a8 = local_e8;
        if (local_e8 != (SAssignment *)0x0) {
          uVar43 = local_c0 + *(int *)(lVar37 + 0xc);
          lVar8 = ValidateHandleArray__D3DXEffects_SAssignment(&local_a8,uVar43);
          pSVar31 = local_a8;
          if (lVar8 < 0) {
            lVar8 = -0x7ff8fff2;
            pvVar24 = (void *)0x0;
            pSVar31 = local_d8;
            local_e8 = local_a8;
            goto LAB_1800f0c2e;
          }
          uVar6 = *(ushort *)(param_1->field_0x8 + 0x7a);
          *(ushort *)(local_a8->pad_0x78 + 2) = uVar6;
          *(undefined4 *)(local_a8->pad_0x78 + 8) =
               *(undefined4 *)(&DAT_18018dc7c + (ulonglong)uVar6 * 0x28);
          *(undefined2 *)(local_a8->pad_0x78 + 4) = 0xffff;
          *(undefined2 *)(local_a8->pad_0x78 + 6) = 1;
          puVar16 = (ulonglong *)param_1->field_0x8;
          uVar14 = puVar16[1];
          *(ulonglong *)local_a8->pad_0x0 = *puVar16;
          local_a8->field_0x8 = uVar14;
          uVar14 = puVar16[3];
          local_a8->field_0x10 = puVar16[2];
          local_a8->field_0x18 = uVar14;
          uVar14 = puVar16[5];
          local_a8->field_0x20 = puVar16[4];
          *(ulonglong *)local_a8->pad_0x28 = uVar14;
          uVar14 = puVar16[7];
          local_a8->field_0x30 = puVar16[6];
          local_a8->field_0x38 = uVar14;
          uVar45 = (*(uint *)(param_1->field_0x8 + 0x40) ^ *(uint *)&local_a8->field_0x40) &
                   0xfffffffe ^ *(uint *)(param_1->field_0x8 + 0x40);
          *(uint *)&local_a8->field_0x40 = uVar45;
          *(uint *)&local_a8->field_0x40 =
               (uVar45 ^ *(uint *)(param_1->field_0x8 + 0x40)) & 0xfffffffd ^
               *(uint *)(param_1->field_0x8 + 0x40);
          local_a8->field_0x58 = *(undefined8 *)(param_1->field_0x8 + 0x58);
          local_a8->field_0x48 = *(undefined8 *)(param_1->field_0x8 + 0x48);
          *(undefined2 *)((longlong)&local_a8->field_0x70 + 6) =
               *(undefined2 *)(param_1->field_0x8 + 0x76);
          *(undefined2 *)local_a8->pad_0x78 = *(undefined2 *)(param_1->field_0x8 + 0x78);
          local_a8->field_0x50 = *(undefined8 *)(param_1->field_0x8 + 0x50);
          *(undefined8 *)(param_1->field_0x8 + 0x48) = 0;
          *(undefined2 *)(param_1->field_0x8 + 0x76) = 0;
          *(undefined2 *)(param_1->field_0x8 + 0x78) = 0;
          *(undefined8 *)(param_1->field_0x8 + 0x50) = 0;
          *(ulonglong *)(param_1->field_0x8 + 0x98) =
               (ulonglong)*(uint *)(param_1->field_0x8 + 0x70) + *(longlong *)param_1->pad_0x0;
          if ((SAssignment *)param_1->field_0x8 != (SAssignment *)0x0) {
            SAssignment___vector_deleting_destructor_((SAssignment *)param_1->field_0x8,uVar43);
          }
          param_1->field_0x8 = pSVar31;
          *(short *)((longlong)&param_1->field_0x48 + 4) = *(short *)(pSVar46->field_0x18 + 0xc) + 1
          ;
          goto LAB_1800f008b;
        }
      }
LAB_1800f048c:
      lVar8 = -0x7ff8fff2;
      goto LAB_1800f0c20;
    }
LAB_1800f008b:
    local_e8 = (SAssignment *)0x0;
    *(uint *)((longlong)&param_1->field_0x50 + 4) =
         (uint)*(ushort *)((longlong)&param_1[1].field_0x8 + 4) << 4;
    uVar6 = (ushort)local_60;
    if ((ushort)local_60 < *(ushort *)param_1->pad_0x38) {
      uVar6 = *(ushort *)param_1->pad_0x38;
    }
    iVar25 = (uint)uVar6 * 0x10;
    *(int *)(param_1[1].pad_0x0 + 4) = iVar25;
    uVar6 = GhidraSub((void *)&(local_60), 2, 2);
    if (GhidraSub((void *)&(local_60), 2, 2) < *(ushort *)(param_1->pad_0x38 + 2)) {
      uVar6 = *(ushort *)(param_1->pad_0x38 + 2);
    }
    local_98 = (uint *)CONCAT44(GhidraSub((void *)&(local_98), 4, 4),iVar25);
    iVar25 = iVar25 + (uint)uVar6 * 4;
    *(int *)param_1[1].pad_0x0 = iVar25;
    uVar6 = *(ushort *)(param_1->pad_0x38 + 6);
    uVar7 = GhidraSub((void *)&(local_60), 4, 2);
    if (GhidraSub((void *)&(local_60), 4, 2) < *(ushort *)(param_1->pad_0x38 + 4)) {
      uVar7 = *(ushort *)(param_1->pad_0x38 + 4);
    }
    iVar9 = (uint)uVar7 * 0x10 + iVar25;
    local_a0 = (uint *)CONCAT44(GhidraSub((void *)&(local_a0), 4, 4),iVar25);
    local_a8 = (SAssignment *)CONCAT44(GhidraSub((void *)&(local_a8), 4, 4),iVar9);
    *(ushort *)&param_1->field_0x48 = uVar6;
    *(uint *)&param_1->field_0x20 = iVar9 + (uint)uVar6 * 4;
    if (_Src == (uint *)0x0) {
      pCVar44 = local_b8;
LAB_1800f055a:
      lVar8 = SBlock__ResizeScratch(param_1);
      if (lVar8 < 0) goto LAB_1800f0c20;
      if (*(uint *)&param_1->field_0x20 <= *(uint *)((longlong)&param_1->field_0x20 + 4)) {
        memset(*(void **)param_1->pad_0x0,0,(ulonglong)*(uint *)&param_1->field_0x20);
        lVar37 = local_50;
        *(undefined2 *)&param_1->field_0x48 = 0;
        GhidraArrFill((void *)&(auVar3), ZEXT816(8) * ZEXT416(*(uint *)(local_50 + 0xc)), 16);
        pCVar28 = GhidraSub((void *)&(auVar3), 8, 8);
        _Var15 = GhidraSub((void *)&(auVar3), 0, 8);
        if (pCVar28 != (CD3DXNEW *)0x0) {
          _Var15 = 0xffffffffffffffff;
        }
        local_e0 = operator_new(_Var15,pCVar28);
        if (local_e0 != (void *)0x0) {
          lVar38 = (ulonglong)*(uint *)(lVar37 + 0x10) + lVar37;
          uVar45 = 0;
          uVar43 = 0;
          if (*(int *)(lVar37 + 0xc) != 0) {
            do {
              uVar14 = (ulonglong)uVar45;
              uVar45 = uVar45 + 1;
              *(longlong *)((longlong)local_e0 + uVar14 * 8) = lVar38;
              lVar38 = lVar38 + 0x14;
              uVar43 = *(uint *)(lVar37 + 0xc);
            } while (uVar45 < uVar43);
          }
          _o_qsort(local_e0,uVar43,8,CompareConstants);
          uVar43 = 0;
          uVar45 = 0;
          uVar40 = 0;
          if (*(int *)(lVar37 + 0xc) != 0) {
            uVar14 = (ulonglong)*(uint *)(lVar37 + 0xc);
            psVar29 = (short *)((ulonglong)*(uint *)(lVar37 + 0x10) + 4 + lVar37);
            uVar43 = 0;
            uVar45 = 0;
            uVar40 = 0;
            do {
              sVar5 = *psVar29;
              if (sVar5 == 0) {
                uVar40 = (uint)(ushort)((short)uVar40 + 1);
              }
              else if (sVar5 == 1) {
                uVar45 = (uint)(ushort)((short)uVar45 + 1);
              }
              else if (sVar5 == 2) {
                uVar43 = (uint)(ushort)((short)uVar43 + 1);
              }
              psVar29 = psVar29 + 10;
              uVar14 = uVar14 - 1;
            } while (uVar14 != 0);
          }
          uVar6 = *(ushort *)((longlong)&param_1->field_0x48 + 2);
          local_90 = (SAssignment *)(ulonglong)uVar6;
          uVar43 = uVar43 + uVar6;
          uVar42 = (ulonglong)uVar43;
          local_58 = local_70;
          uVar45 = uVar45 + uVar43;
          uVar22 = (ulonglong)uVar45;
          uVar39 = (ulonglong)(uVar40 + uVar45);
          *(ushort *)((longlong)&param_1->field_0x48 + 2) = uVar6 + *(short *)(lVar37 + 0xc);
          uVar35 = (undefined2)(uVar40 + uVar45);
          local_c0 = CONCAT22(GhidraSub((void *)&(local_c0), 2, 2),uVar35);
          *(undefined2 *)((longlong)&param_1[1].field_0x18 + 4) = uVar35;
          local_b0 = (ushort)uVar43;
          local_ac = CONCAT22(GhidraSub((void *)&(local_ac), 2, 2),(short)uVar45);
          *(ushort *)&param_1[1].field_0x8 = uVar6;
          *(ushort *)&param_1[1].field_0x10 = local_b0;
          *(short *)((longlong)&param_1[1].field_0x10 + 6) = (short)uVar45;
          uVar14 = 0;
          local_88 = pSStack_78;
          local_48 = local_80;
          while( true ) {
            uVar30 = 0;
            uVar10 = (ulong)uVar22;
            local_60 = CONCAT44(GhidraSub((void *)&(local_60), 4, 4),(uint)uVar14);
            if (*(uint *)(lVar37 + 0xc) <= (uint)uVar14) break;
            p_Var2 = *(_D3DXSHADER_CONSTANTINFO **)((longlong)local_e0 + uVar14 * 8);
            uVar14 = (ulonglong)local_d0 >> 0x20;
            local_d0 = (SType *)((ulonglong)local_d0 & 0xffffffff00000000);
            sVar5 = *(short *)(p_Var2 + 4);
            if (sVar5 == 0) {
              uVar30 = uVar22 & 0xffff;
              sVar5 = (short)uVar22 + 1;
              uVar10 = (ulong)CONCAT62((int6)(uVar22 >> 0x10),sVar5);
              local_ac = CONCAT22(GhidraSub((void *)&(local_ac), 2, 2),sVar5);
LAB_1800f0711:
              local_d0 = (SType *)CONCAT44((int)uVar14,(int)uVar30);
            }
            else {
              if (sVar5 == 1) {
                uVar30 = uVar42 & 0xffff;
                local_b0 = (short)uVar42 + 1;
                goto LAB_1800f0711;
              }
              if (sVar5 == 2) {
                uVar30 = (ulonglong)local_90 & 0xffff;
                local_90 = (SAssignment *)
                           CONCAT62((int6)((ulonglong)local_90 >> 0x10),(short)local_90 + 1);
                goto LAB_1800f0711;
              }
              if (sVar5 == 3) {
                uVar30 = uVar39 & 0xffff;
                local_c0 = CONCAT22(GhidraSub((void *)&(local_c0), 2, 2),(short)uVar39 + 1);
                goto LAB_1800f0711;
              }
            }
            pSVar31 = (SAssignment *)(uVar30 * 0xa8 + param_1->field_0x8);
            *(undefined2 *)(pSVar31->pad_0x78 + 4) = *(undefined2 *)(p_Var2 + 6);
            uVar35 = *(undefined2 *)(p_Var2 + 8);
            *(uint *)&pSVar31->field_0x40 = *(uint *)&pSVar31->field_0x40 | 9;
            uVar43 = *(uint *)&pSVar31->field_0x40;
            *(undefined2 *)(pSVar31->pad_0x78 + 6) = uVar35;
            pCVar28 = (CD3DXNEW *)((ulonglong)*(uint *)p_Var2 + lVar37);
            pCVar17 = D3DXEffects__CEffect__FindParameter(pCVar44,(char *)pCVar28,uVar10);
            if (pCVar17 == (CD3DXVariable *)0x0) {
LAB_1800f0842:
              pSVar31->field_0x58 = lVar37;
              sVar5 = *(short *)(p_Var2 + 4);
              if (sVar5 == 0) {
                *(undefined2 *)(pSVar31->pad_0x78 + 2) = 0x9d;
                *(undefined4 *)(pSVar31->pad_0x78 + 8) = 0xd010000;
                uVar43 = (uint)local_98 + (uint)*(ushort *)(p_Var2 + 6) * 4;
                *(uint *)&pSVar31->field_0x70 = uVar43;
                pvVar24 = (void *)((ulonglong)uVar43 + *(longlong *)param_1->pad_0x0);
                if (*(int *)(p_Var2 + 0x10) == 0) {
                  memset(pvVar24,0,(ulonglong)*(ushort *)(p_Var2 + 8) << 2);
                }
                else {
                  memcpy(pvVar24,(void *)((ulonglong)*(uint *)(p_Var2 + 0x10) + lVar37),
                         (ulonglong)*(ushort *)(p_Var2 + 8) << 2);
                }
                if (*(char *)((longlong)&param_1->field_0x40 + 5) != '\0') {
                  if (local_88 != (SAssignment *)0x0) {
                    *(uint *)&local_88->field_0x40 = *(uint *)&local_88->field_0x40 & 0xfffffffe;
                  }
                  local_88 = pSVar31;
                }
              }
              else if (sVar5 == 1) {
                *(undefined2 *)(pSVar31->pad_0x78 + 2) = 0x9e;
                uVar43 = 0;
                *(undefined4 *)(pSVar31->pad_0x78 + 8) = 0xd020000;
                *(uint *)&pSVar31->field_0x70 =
                     (uint)*(ushort *)(p_Var2 + 6) * 0x10 + (uint)local_a0;
                uVar6 = 0;
                if (*(short *)(p_Var2 + 8) != 0) {
                  do {
                    iVar25 = 0;
                    do {
                      uVar45 = uVar43 * 4 + iVar25;
                      iVar25 = iVar25 + 1;
                      *(undefined4 *)
                       ((ulonglong)*(uint *)&pSVar31->field_0x70 + (ulonglong)uVar45 * 4 +
                       *(longlong *)param_1->pad_0x0) = 0;
                    } while (iVar25 < 2);
                    iVar25 = uVar43 * 4;
                    iVar9 = uVar43 * 4;
                    uVar43 = uVar43 + 1;
                    *(undefined4 *)
                     ((ulonglong)*(uint *)&pSVar31->field_0x70 + (ulonglong)(iVar25 + 2) * 4 +
                     *(longlong *)param_1->pad_0x0) = 1;
                    *(undefined4 *)
                     ((ulonglong)*(uint *)&pSVar31->field_0x70 + (ulonglong)(iVar9 + 3) * 4 +
                     *(longlong *)param_1->pad_0x0) = 0;
                    uVar6 = *(ushort *)(p_Var2 + 8);
                  } while (uVar43 < uVar6);
                  lVar37 = local_50;
                }
                if (*(int *)(p_Var2 + 0x10) != 0) {
                  memcpy((void *)((ulonglong)*(uint *)&pSVar31->field_0x70 +
                                 *(longlong *)param_1->pad_0x0),
                         (void *)((ulonglong)*(uint *)(p_Var2 + 0x10) + lVar37),
                         (ulonglong)uVar6 << 4);
                }
                if (*(char *)((longlong)&param_1->field_0x40 + 6) != '\0') {
                  if (local_58 != (SAssignment *)0x0) {
                    *(uint *)&local_58->field_0x40 = *(uint *)&local_58->field_0x40 & 0xfffffffe;
                  }
                  local_58 = pSVar31;
                }
              }
              else if (sVar5 == 2) {
                if (pCVar17 != (CD3DXVariable *)0x0) {
                  pSVar34 = (SType *)pCVar17->field_0x8;
                  uVar45 = *(uint *)(pSVar34 + 0x10);
                  iVar25 = *(int *)(pSVar34 + 4);
                  if (uVar45 == 0) {
                    uVar45 = 1;
                  }
                  uVar40 = *(uint *)(pSVar34 + 0x18);
                  if ((iVar25 == 0) || (iVar25 == 1)) {
                    if (*(int *)pSVar34 == 3) {
                      *(uint *)&pSVar31->field_0x40 = uVar43 | 0x10;
                      pSVar31->field_0x88 = *(undefined8 *)pCVar17->pad_0x0;
                      uVar43 = (uint)*(ushort *)(p_Var2 + 8);
                      if (uVar45 < *(ushort *)(p_Var2 + 8)) {
                        uVar43 = uVar45;
                      }
LAB_1800f0a3f:
                      *(uint *)pSVar31[1].pad_0x0 = uVar43 << 4;
                    }
                  }
                  else if (iVar25 == 2) {
                    if ((*(int *)pSVar34 == 3) &&
                       (*(short *)((ulonglong)*(uint *)(p_Var2 + 0xc) + lVar37) == 3)) {
                      if (uVar45 == 1) {
                        *(uint *)&pSVar31->field_0x40 = uVar43 | 0x10;
                        pSVar31->field_0x88 = *(undefined8 *)pCVar17->pad_0x0;
                        uVar43 = (uint)*(ushort *)(p_Var2 + 8);
                        if (uVar40 < *(ushort *)(p_Var2 + 8)) {
                          uVar43 = uVar40;
                        }
                        goto LAB_1800f0a3f;
                      }
                      if (uVar40 == 4) {
                        *(uint *)&pSVar31->field_0x40 = uVar43 | 0x10;
                        pSVar31->field_0x88 = *(undefined8 *)pCVar17->pad_0x0;
                        uVar43 = uVar45 * 4;
                        if ((uint)*(ushort *)(p_Var2 + 8) <= uVar45 * 4) {
                          uVar43 = (uint)*(ushort *)(p_Var2 + 8);
                        }
                        goto LAB_1800f0a0d;
                      }
                    }
                  }
                  else if (iVar25 == 5) {
                    local_d0 = pSVar34;
                    uVar10 = _BIsFloat(&local_d0);
                    if (uVar10 != 0) {
                      local_d0 = pSVar34;
                      uVar10 = _GetTypeRegisterCount(&local_d0,4);
                      *(uint *)&pSVar31->field_0x40 = uVar43 | 0x10;
                      pSVar31->field_0x88 = *(undefined8 *)pCVar17->pad_0x0;
                      uVar43 = (uint)*(ushort *)(p_Var2 + 8);
                      if (uVar10 < *(ushort *)(p_Var2 + 8)) {
                        uVar43 = uVar10;
                      }
LAB_1800f0a0d:
                      *(uint *)pSVar31[1].pad_0x0 = uVar43 << 4;
                    }
                  }
                }
                *(undefined2 *)(pSVar31->pad_0x78 + 2) = 0x9c;
                *(undefined4 *)(pSVar31->pad_0x78 + 8) = 0xd000000;
                uVar6 = *(ushort *)(p_Var2 + 6);
                *(int *)&pSVar31->field_0x70 = (int)((ulonglong)uVar6 * 0x10);
                pvVar24 = (void *)((ulonglong)uVar6 * 0x10 + *(longlong *)param_1->pad_0x0);
                if (*(int *)(p_Var2 + 0x10) == 0) {
                  memset(pvVar24,0,(ulonglong)*(ushort *)(p_Var2 + 8) << 4);
                }
                else {
                  memcpy(pvVar24,(void *)((ulonglong)*(uint *)(p_Var2 + 0x10) + lVar37),
                         (ulonglong)*(ushort *)(p_Var2 + 8) << 4);
                }
                if (*(char *)((longlong)&param_1->field_0x40 + 4) != '\0') {
                  if (local_48 != (SAssignment *)0x0) {
                    *(uint *)&local_48->field_0x40 = *(uint *)&local_48->field_0x40 & 0xfffffffe;
                  }
                  local_48 = pSVar31;
                }
              }
              else if (sVar5 == 3) {
                *(undefined2 *)(pSVar31->pad_0x78 + 2) = 0xb2;
                *(undefined4 *)(pSVar31->pad_0x78 + 8) = 0xf000000;
                uVar6 = *(ushort *)(p_Var2 + 6);
                *(uint *)&pSVar31->field_0x40 = uVar43 & 0xfffffffd;
                lVar38 = 0;
                uVar43 = (int)local_a8 + (uint)uVar6 * 4;
                *(undefined2 *)(pSVar31->pad_0x78 + 4) = *(undefined2 *)(pSVar31->pad_0x78 + 4);
                *(uint *)&pSVar31->field_0x70 = uVar43;
                if (pCVar17 == (CD3DXVariable *)0x0) {
                  do {
                    lVar23 = (ulonglong)*(uint *)&pSVar31->field_0x70 + lVar38;
                    lVar38 = lVar38 + 2;
                    *(undefined2 *)(lVar23 + *(longlong *)param_1->pad_0x0) = 0;
                  } while (lVar38 < 4);
                }
                else {
                  *(short *)((ulonglong)uVar43 + *(longlong *)param_1->pad_0x0) =
                       *(short *)pCVar17[1].pad_0x0 + 1;
                  *(undefined2 *)
                   ((ulonglong)*(uint *)&pSVar31->field_0x70 + 2 + *(longlong *)param_1->pad_0x0) =
                       0;
                  uVar6 = *(ushort *)(pSVar31->pad_0x78 + 6);
                  if (*(ushort *)(pCVar17[1].pad_0x0 + 2) <= *(ushort *)(pSVar31->pad_0x78 + 6)) {
                    uVar6 = *(ushort *)(pCVar17[1].pad_0x0 + 2);
                  }
                  *(ushort *)(pSVar31->pad_0x78 + 6) = uVar6;
                }
                *(short *)((ulonglong)*(uint *)&param_1->field_0x28 +
                           (ulonglong)*(ushort *)&param_1->field_0x48 * 2 +
                          *(longlong *)param_1->pad_0x0) = (short)local_d0;
                *(short *)&param_1->field_0x48 = *(short *)&param_1->field_0x48 + 1;
              }
              else {
              }
              pSVar31[1].field_0x8 =
                   (ulonglong)*(uint *)&pSVar31->field_0x70 + *(longlong *)param_1->pad_0x0;
            }
            else {
              if ((*(byte *)((longlong)&pCVar17->field_0x40 + 4) & 8) == 0) {
                if (*(short *)pSVar31->pad_0x78 == 0) {
                  puVar18 = operator_new(0x38,pCVar28);
                  puVar32 = (undefined8 *)0x0;
                  if (puVar18 != (undefined8 *)0x0) {
                    puVar32 = puVar18 + 1;
                    *puVar18 = 1;
                    _vector_constructor_iterator_(puVar32,0x30,1,D3DXEffects__SArgument__SArgument);
                  }
                  pSVar31->field_0x48 = puVar32;
                  if (puVar32 == (undefined8 *)0x0) {
                    lVar8 = -0x7ff8fff2;
                    goto LAB_1800f0c1c;
                  }
                  *(undefined2 *)pSVar31->pad_0x78 = 1;
                }
                lVar8 = InsertArgument(local_b8,param_1,pSVar31,0,(SHandle *)pCVar17,p_Var2);
                if (-1 < lVar8) {
                  *(undefined2 *)((longlong)&pSVar31->field_0x70 + 6) = 1;
                  uVar13 = pCVar17->field_0x8;
                  *(undefined8 *)pSVar31->pad_0x0 = *(undefined8 *)pCVar17->pad_0x0;
                  pSVar31->field_0x8 = uVar13;
                  uVar13 = pCVar17->field_0x18;
                  pSVar31->field_0x10 = pCVar17->field_0x10;
                  pSVar31->field_0x18 = uVar13;
                  uVar13 = *(undefined8 *)pCVar17->pad_0x28;
                  pSVar31->field_0x20 = pCVar17->field_0x20;
                  *(undefined8 *)pSVar31->pad_0x28 = uVar13;
                  uVar13 = pCVar17->field_0x38;
                  pSVar31->field_0x30 = pCVar17->field_0x30;
                  pSVar31->field_0x38 = uVar13;
                  pSVar31->field_0x30 = 0;
                  pSVar31->field_0x38 = 0;
                  uVar43 = *(uint *)&pSVar31->field_0x40 & 0xfffffffd;
                  *(uint *)&pSVar31->field_0x40 = uVar43;
                  goto LAB_1800f0842;
                }
                goto LAB_1800f0c1c;
              }
              if (((byte)p_Var2[10] & 2) == 0) {
                lVar8 = -0x7789f794;
                goto LAB_1800f0c1c;
              }
              *(undefined2 *)(pSVar31->pad_0x78 + 2) = 0;
              *(undefined4 *)&pSVar31->field_0x70 = 0;
            }
            uVar42 = (ulonglong)local_b0;
            uVar14 = (ulonglong)((int)local_60 + 1);
            uVar22 = (ulonglong)(ushort)local_ac;
            uVar39 = (ulonglong)(ushort)local_c0;
            pCVar44 = local_b8;
          }
          *(short *)((longlong)&param_1[1].field_0x8 + 2) = (short)local_90;
          *(short *)((longlong)&param_1[1].field_0x10 + 2) = (short)uVar42;
          *(short *)&param_1[1].field_0x18 = (short)uVar22;
          *(short *)((longlong)&param_1[1].field_0x18 + 6) = (short)uVar39;
          goto LAB_1800f0c1c;
        }
      }
      goto LAB_1800f048c;
    }
    uVar6 = *(ushort *)((longlong)&param_1->field_0x48 + 2);
    lVar37 = (ulonglong)uVar6 * 0xa8 + param_1->field_0x8;
    *(ushort *)((longlong)&param_1->field_0x48 + 2) = uVar6 + 1;
    *(undefined8 *)(lVar37 + 0x10) = 0;
    *(uint *)(lVar37 + 0x40) = *(uint *)(lVar37 + 0x40) & 0xfffffff5 | 1;
    *(uint *)&param_1->field_0x18 = *(uint *)&param_1->field_0x18 | 8;
    lVar8 = D3DXCore__CBuffer__Create((ulong)local_d0 + 0x68,(CBuffer **)(lVar37 + 0x50));
    pvVar24 = (void *)0x0;
    if (lVar8 < 0) {
      pSVar46 = local_c8;
    }
    else {
      puVar12 = (uint *)(**(code **)(**(longlong **)(lVar37 + 0x50) + 0x18))(*(void **)((lVar37 + 0x50)));
      uVar43 = puVar19[1];
      uVar45 = puVar19[4];
      uVar40 = puVar19[5];
      uVar26 = puVar19[2];
      uVar36 = (puVar19[3] + *puVar19) * 4 | (puVar19[3] + *puVar19 & 0x3fffffff) << 1;
      puVar12[6] = 0;
      uVar36 = uVar36 | uVar36 >> 2;
      uVar36 = uVar36 | uVar36 >> 4;
      uVar36 = uVar36 | uVar36 >> 8;
      uVar36 = uVar36 | uVar36 >> 0x10;
      uVar45 = (uVar43 + uVar45) * 4 | (uVar43 + uVar45 & 0x3fffffff) << 1;
      *puVar12 = uVar36;
      uVar45 = uVar45 | uVar45 >> 2;
      uVar45 = uVar45 | uVar45 >> 4;
      uVar45 = uVar45 | uVar45 >> 8;
      uVar45 = uVar45 | uVar45 >> 0x10;
      uVar40 = (uVar40 + uVar26) * 4 | (uVar40 + uVar26 & 0x3fffffff) << 1;
      puVar12[1] = uVar45;
      uVar40 = uVar40 | uVar40 >> 2;
      uVar40 = uVar40 | uVar40 >> 4;
      uVar40 = uVar40 | uVar40 >> 8;
      uVar40 = uVar40 | uVar40 >> 0x10;
      puVar12[2] = uVar40;
      uVar43 = (puVar19[3] + *puVar19) * 4;
      puVar12[3] = uVar43;
      if (uVar43 != 0) {
        uVar43 = uVar43 - 1;
        puVar12[3] = uVar43;
      }
      uVar26 = (puVar19[1] + puVar19[4]) * 4;
      puVar12[4] = uVar26;
      if (uVar26 != 0) {
        uVar26 = uVar26 - 1;
        puVar12[4] = uVar26;
      }
      uVar33 = (puVar19[2] + puVar19[5]) * 4;
      if (uVar33 != 0) {
        uVar33 = uVar33 - 1;
      }
      uVar43 = uVar43 >> 1 | uVar43;
      uVar43 = uVar43 | uVar43 >> 2;
      uVar43 = uVar43 | uVar43 >> 4;
      uVar43 = uVar43 | uVar43 >> 8;
      puVar12[3] = uVar43 >> 0x10 | uVar43;
      uVar26 = uVar26 >> 1 | uVar26;
      uVar26 = uVar26 | uVar26 >> 2;
      uVar26 = uVar26 | uVar26 >> 4;
      uVar26 = uVar26 | uVar26 >> 8;
      puVar12[4] = uVar26 >> 0x10 | uVar26;
      uVar33 = uVar33 >> 1 | uVar33;
      uVar33 = uVar33 | uVar33 >> 2;
      uVar33 = uVar33 | uVar33 >> 4;
      uVar33 = uVar33 | uVar33 >> 8;
      puVar12[5] = uVar33 >> 0x10 | uVar33;
      uVar43 = *(uint *)&param_1->field_0x20;
      *(uint *)&param_1->field_0x20 = uVar43;
      puVar12[7] = uVar43;
      uVar43 = *(int *)&param_1->field_0x20 + uVar36 * 8;
      *(uint *)&param_1->field_0x20 = uVar43;
      puVar12[8] = uVar43;
      uVar43 = *(int *)&param_1->field_0x20 + uVar45 * 8;
      *(uint *)&param_1->field_0x20 = uVar43;
      puVar12[9] = uVar43;
      iVar25 = *(int *)&param_1->field_0x20 + uVar40 * 8;
      *(int *)&param_1->field_0x20 = iVar25;
      if (uVar40 + uVar45 + uVar36 == 0) {
        *(int *)&param_1->field_0x20 = iVar25 + 8;
      }
      puVar12[0xb] = (uint)local_98;
      puVar12[10] = 0;
      puVar12[0xc] = (uint)local_a0;
      lVar38 = 3;
      *(undefined4 *)(lVar37 + 0x7c) = 0;
      puVar21 = puVar12 + 0x13;
      puVar20 = puVar19;
      do {
        *puVar21 = *(uint *)((undefined1 *)((longlong)puVar19 + (-0x40 - (longlong)puVar12)) +
                            (longlong)puVar21);
        uVar43 = *puVar20;
        puVar20 = puVar20 + 1;
        puVar21[-3] = uVar43;
        lVar38 = lVar38 + -1;
        puVar21 = puVar21 + 1;
      } while (lVar38 != 0);
      uVar43 = ((int)puVar19 - (int)_Src) + 0x80;
      uVar10 = (ulong)local_d0;
      puVar12[0x17] = uVar43;
      uVar43 = *(int *)(((ulonglong)uVar43 - 0x68) + (longlong)_Src) * 8 + 4 + uVar43;
      puVar12[0x18] = uVar43;
      puVar12[0x19] = uVar43 + *(int *)(((ulonglong)uVar43 - 0x68) + (longlong)_Src) * 8 + 4;
      memcpy(puVar12 + 0x1a,_Src,(ulonglong)local_d0 & 0xffffffff);
      lVar8 = D3DXShader__FXLJitValidate
                        (puVar12 + 0x1a,uVar10,(ulong **)(lVar37 + 0x60),(ulong **)(lVar37 + 0x68));
      pSVar31 = local_90;
      pCVar44 = local_b8;
      pvVar24 = (void *)0x0;
      if ((-1 < lVar8) &&
         (lVar8 = BuildPreShaderArguments
                            (local_b8,param_1,
                             (SAssignment *)
                             (param_1->field_0x8 + -0xa8 +
                             (ulonglong)*(ushort *)((longlong)&param_1->field_0x48 + 2) * 0xa8),
                             (uchar *)puVar12), -1 < lVar8)) {
        *(undefined2 *)(lVar37 + 0x7a) = 0xb5;
        *(undefined4 *)(lVar37 + 0x80) = 0x11000000;
        *(uint *)&param_1->field_0x18 = *(uint *)&param_1->field_0x18 | 2;
        while (uVar43 = (uint)pvVar24, uVar43 < 3) {
          uVar6 = *(ushort *)((longlong)&local_60 + (longlong)pvVar24 * 2);
          if (uVar6 != 0) {
            uVar14 = 0xffff;
            uVar45 = *(uint *)((ulonglong)puVar12[uVar43 + 0x17] + (longlong)puVar12);
            iVar25 = 0;
            if (uVar45 != 0) {
              uVar22 = (ulonglong)uVar45;
              puVar20 = (uint *)((ulonglong)puVar12[uVar43 + 0x17] + (longlong)puVar12) + 1;
              do {
                uVar7 = (ushort)*puVar20;
                if ((ushort)uVar14 < (ushort)*puVar20) {
                  uVar7 = (ushort)uVar14;
                }
                iVar25 = iVar25 + puVar20[1];
                uVar14 = (ulonglong)uVar7;
                uVar22 = uVar22 - 1;
                puVar20 = puVar20 + 2;
              } while (uVar22 != 0);
              pCVar44 = local_b8;
            }
            if (uVar43 == 0) {
              uVar7 = *(ushort *)((longlong)&local_58 + (longlong)pvVar24 * 2);
              if (uVar7 == 0) {
                if (iVar25 == 0) {
                  uVar14 = 0;
                }
              }
              else if (iVar25 == 0) {
                uVar14 = (ulonglong)pSVar31 & 0xffff;
              }
              else if ((ushort)pSVar31 < (ushort)uVar14) {
                uVar14 = (ulonglong)pSVar31 & 0xffff;
              }
              if (uVar6 < *(ushort *)param_1->pad_0x38) {
                uVar6 = *(ushort *)param_1->pad_0x38;
              }
              if ((uint)(ushort)uVar14 + (uint)uVar7 + iVar25 != (uint)uVar6) goto LAB_1800f050c;
              *(int *)((longlong)&param_1->field_0x50 + 4) = (int)(uVar14 << 4);
              *(ushort *)((longlong)&param_1[1].field_0x8 + 4) = (ushort)uVar14;
            }
            else {
              if (uVar6 < *(ushort *)(param_1->pad_0x38 + (longlong)pvVar24 * 2)) {
                uVar6 = *(ushort *)(param_1->pad_0x38 + (longlong)pvVar24 * 2);
              }
              uVar7 = *(ushort *)((longlong)&local_58 + (longlong)pvVar24 * 2);
              if (iVar25 + (uint)uVar7 != (uint)uVar6) {
LAB_1800f050c:
                *(uint *)&param_1->field_0x18 = *(uint *)&param_1->field_0x18 & 0xfffffffd;
                break;
              }
            }
            if ((iVar25 != 0) && (uVar7 == 0)) {
              *(uint *)&param_1->field_0x18 = *(uint *)&param_1->field_0x18 | 0x20;
            }
          }
          pvVar24 = (void *)(ulonglong)(uVar43 + 1);
        }
        pSVar46 = local_c8;
        if ((*(byte *)&param_1->field_0x18 & 2) != 0) {
          uVar6 = (ushort)local_60;
          if ((ushort)local_60 < *(ushort *)param_1->pad_0x38) {
            uVar6 = *(ushort *)param_1->pad_0x38;
          }
          *(ushort *)((longlong)&param_1[1].field_0x8 + 6) =
               uVar6 - *(short *)((longlong)&param_1[1].field_0x8 + 4);
          uVar6 = GhidraSub((void *)&(local_60), 4, 2);
          if (GhidraSub((void *)&(local_60), 4, 2) < *(ushort *)(param_1->pad_0x38 + 4)) {
            uVar6 = *(ushort *)(param_1->pad_0x38 + 4);
          }
          *(ushort *)((longlong)&param_1[1].field_0x10 + 4) = uVar6;
          uVar6 = GhidraSub((void *)&(local_60), 2, 2);
          if (GhidraSub((void *)&(local_60), 2, 2) < *(ushort *)(param_1->pad_0x38 + 2)) {
            uVar6 = *(ushort *)(param_1->pad_0x38 + 2);
          }
          *(ushort *)((longlong)&param_1[1].field_0x18 + 2) = uVar6;
        }
        goto LAB_1800f055a;
      }
      pSVar46 = local_c8;
    }
  }
LAB_1800f0c29:
  pSVar31 = local_d8;
LAB_1800f0c2e:
  pCVar44 = local_b8;
  OptimizeBlock(local_b8,param_1);
  uVar43 = (uint)param_1;
  if ((*(uint *)&pCVar44->field_0x48 & 0x800) != 0) {
    if ((longlong *)pSVar46->field_0x10 != (longlong *)0x0) {
      (**(code **)(*(longlong *)pSVar46->field_0x10 + 0x10))(pSVar46->field_0x10);
    }
    pSVar46->field_0x10 = pSVar31;
  }
  if (local_e8 != (SAssignment *)0x0) {
    SAssignment___vector_deleting_destructor_(local_e8,uVar43);
  }
  BasePrivate__Delete(pvVar24);
  return lVar8;
}

// ==========================================================================
// D3DXEffects__CEffect__RebuildShaderBlock<0>
// Address: 1800f0cfc   Size: 4868 bytes
// Mangled: ??$RebuildShaderBlock@$0A@@CEffect@D3DXEffects@@AEAAJPEAUSBlock@1@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: long __cdecl D3DXEffects__CEffect__RebuildShaderBlock__0(struct D3DXEffects__SBlock *
   __ptr64) __ptr64 */

long __thiscall D3DXEffects__CEffect__RebuildShaderBlock__0(CEffect *self,SBlock *param_1)

{
  SAssignment *pSVar1;
  int iVar2;
  undefined2 uVar3;
  longlong *plVar4;
  _D3DXSHADER_CONSTANTINFO *p_Var5;
  undefined1 auVar6[16];
  undefined8 uVar7;
  char cVar8;
  short sVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  long lVar13;
  int iVar14;
  ulong uVar15;
  ulong *puVar16;
  uint *puVar17;
  undefined8 uVar18;
  ulonglong uVar19;
  __uint64 _Var20;
  ulonglong *puVar21;
  void *pvVar22;
  CD3DXVariable *pCVar23;
  undefined8 *puVar24;
  uint uVar25;
  uint *puVar26;
  longlong lVar27;
  uint uVar28;
  SBlock *pSVar29;
  CD3DXNEW *pCVar30;
  uint *puVar31;
  short *psVar32;
  ushort uVar33;
  SAssignment *pSVar34;
  SReference *pSVar35;
  undefined8 *puVar36;
  uint uVar37;
  uint *puVar38;
  ulonglong uVar39;
  _D3DXSHADER_CONSTANTTABLE *p_Var40;
  uint uVar41;
  longlong lVar42;
  longlong lVar43;
  uint uVar44;
  char *pcVar45;
  uint uVar46;
  CEffect *pCVar47;
  CBuffer *pCVar48;
  undefined1 auStackY_128[32];
  SAssignment *local_e8;
  _D3DXSHADER_CONSTANTTABLE *local_e0;
  SReference *local_d8;
  CBuffer *local_d0;
  void *local_c8;
  uint local_c0;
  ushort local_bc;
  int local_b8 [2];
  CEffect *local_b0;
  CBuffer *local_a8;
  SAssignment *local_a0;
  uint *local_98;
  SBlock *local_90;
  longlong local_88;
  SAssignment *local_80;
  SAssignment *pSStack_78;
  SAssignment *local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  SAssignment *local_58;
  uint local_50;
  undefined4 uStack_4c;
  SAssignment *local_48;
  ulonglong local_40;
  
  local_40 = __security_cookie ^ (ulonglong)auStackY_128;
  lVar42 = param_1->field_0x8;
  lVar13 = 0;
  local_e8 = (SAssignment *)0x0;
  pSVar34 = (SAssignment *)0x0;
  pvVar22 = (void *)0x0;
  local_c8 = (void *)0x0;
  pCVar48 = (CBuffer *)0x0;
  local_d0 = (CBuffer *)0x0;
  local_a8 = (CBuffer *)0x0;
  lVar43 = *(longlong *)(self->field_0x150 + (ulonglong)*(uint *)(lVar42 + 0x24) * 8);
  if (*(longlong *)(lVar43 + 0x68) == 0) {
    uVar46 = *(uint *)((ulonglong)(uint)(*(int *)(lVar43 + 0x4c) + *(int *)(lVar42 + 0x2c)) +
                      self->field_0x40);
  }
  else {
    uVar46 = *(uint *)(*(longlong *)(*(longlong *)(lVar43 + 0x68) + 0x10) +
                      (ulonglong)
                      *(uint *)((ulonglong)(uint)(*(int *)(lVar42 + 0x2c) + *(int *)(lVar43 + 0x4c))
                               + *(longlong *)(self->field_0x98 + 0x18)) * 4);
  }
  lVar42 = self->field_0x30;
  *(uint *)&param_1->field_0x18 = *(uint *)&param_1->field_0x18 & 0xfffffffe;
  pSVar35 = (SReference *)(lVar42 + (ulonglong)uVar46 * 0x28);
  local_d8 = pSVar35;
  local_b0 = self;
  local_90 = param_1;
  if (pSVar35->field_0x8 == 0) {
    pSVar35->field_0x18 = 0;
  }
  else {
    lVar13 = UpdateVSRef(self,pSVar35);
    if (lVar13 < 0) goto LAB_1800f1f8b;
  }
  *(undefined4 *)((longlong)&param_1->field_0x18 + 4) = 0;
  uVar46 = 1;
  while( true ) {
    pSVar35 = local_d8;
    uVar25 = 1;
    puVar38 = (uint *)0x0;
    pSVar29 = (SBlock *)0xb4;
    if (*(ushort *)((longlong)&param_1->field_0x48 + 2) <= uVar46) break;
    pSVar34 = (SAssignment *)((ulonglong)uVar46 * 0xa8 + param_1->field_0x8);
    if ((ushort)(*(short *)(pSVar34->pad_0x78 + 2) - 0xb4U) < 2) {
      if ((longlong *)pSVar34->field_0x50 != (longlong *)0x0) {
        (**(code **)(*(longlong *)pSVar34->field_0x50 + 0x10))(pSVar34->field_0x50);
        pSVar34->field_0x50 = 0;
      }
      pCVar47 = local_b0;
      while (uVar25 = (uint)puVar38, uVar25 < *(ushort *)((longlong)&pSVar34->field_0x70 + 6)) {
        lVar13 = RemoveArgument(pCVar47,pSVar29,pSVar34,uVar25);
        if (lVar13 < 0) goto LAB_1800f1f69;
        puVar38 = (uint *)(ulonglong)(uVar25 + 1);
      }
    }
    else if ((*(short *)((longlong)&pSVar34->field_0x70 + 6) != 0) &&
            (lVar13 = RemoveArgument(local_b0,(SBlock *)0xb4,pSVar34,0), lVar13 < 0))
    goto LAB_1800f1f7e;
    uVar46 = uVar46 + 1;
    *(undefined2 *)((longlong)&pSVar34->field_0x70 + 6) = 0;
  }
  *(undefined4 *)&param_1->field_0x48 = 0x10000;
  *(undefined2 *)((longlong)&param_1->field_0x28 + 4) = 0;
  param_1->field_0x30 = 0;
  *(uint *)&param_1->field_0x18 = *(uint *)&param_1->field_0x18 | 4;
  local_80 = (SAssignment *)0x0;
  pSStack_78 = (SAssignment *)0x0;
  local_70 = (SAssignment *)0x0;
  uStack_68 = 0;
  if ((local_d8[1].pad_0x0[4] & 1) == 0) goto LAB_1800f1f7e;
  plVar4 = (longlong *)local_d8->field_0x10;
  puVar36 = &local_d8->field_0x18;
  local_c0 = 1;
  uVar19 = (ulonglong)local_e0 >> 0x20;
  local_e0 = (_D3DXSHADER_CONSTANTTABLE *)(uVar19 << 0x20);
  local_b8[0] = 0;
  local_a0 = (SAssignment *)0x0;
  local_60 = (SAssignment *)0x0;
  local_98 = (uint *)0x0;
  if (local_d8->field_0x8 == 0) {
    *puVar36 = 0;
    for (uVar46 = 0; uVar46 < 4; uVar46 = uVar46 + 1) {
      uVar19 = (ulonglong)uVar46;
      param_1->pad_0x38[uVar19 + 8] = 0;
      *(undefined2 *)(param_1->pad_0x38 + uVar19 * 2 + -8) = 0;
      if (7 < uVar19 * 2) {
                    /* WARNING: Subroutine does not return */
        __report_rangecheckfailure();
      }
      *(undefined2 *)((longlong)&local_60 + uVar19 * 2) = 0;
    }
    uVar25 = 0;
LAB_1800f116e:
    pSVar34 = local_48;
    pSVar35 = local_d8;
    lVar42 = local_d8->field_0x18;
    uVar46 = *(uint *)&param_1->field_0x18;
    *(undefined4 *)&param_1[1].field_0x8 = 0x10001;
    uVar46 = uVar46 & 0xfffffff5 ^ uVar25 * 2;
    *(undefined4 *)&param_1[1].field_0x10 = 0x10001;
    *(uint *)&param_1->field_0x18 = uVar46;
    *(undefined4 *)((longlong)&param_1[1].field_0x10 + 6) = 0x10001;
    *(undefined4 *)((longlong)&param_1[1].field_0x18 + 4) = 0x10001;
    sVar9 = *(short *)&param_1->field_0x30;
    uVar33 = (ushort)local_48;
    if (sVar9 == 0) {
      *(undefined2 *)((longlong)&param_1[1].field_0x8 + 4) = 0;
      sVar9 = 0;
    }
    else {
      *(ushort *)((longlong)&param_1[1].field_0x8 + 4) = uVar33;
      sVar9 = sVar9 - uVar33;
    }
    *(short *)((longlong)&param_1[1].field_0x8 + 6) = sVar9;
    *(undefined2 *)((longlong)&param_1[1].field_0x10 + 4) =
         *(undefined2 *)((longlong)&param_1->field_0x30 + 4);
    *(undefined2 *)((longlong)&param_1[1].field_0x18 + 2) =
         *(undefined2 *)((longlong)&param_1->field_0x30 + 2);
    local_88 = lVar42;
    if (local_d8->field_0x18 == 0) goto LAB_1800f1f7e;
    uVar10 = *(ushort *)((longlong)&param_1->field_0x48 + 4);
    *(uint *)&param_1->field_0x18 = uVar46 | 0x10;
    uVar46 = *(int *)(lVar42 + 0xc) + local_c0;
    if (uVar10 < uVar46) {
      GhidraSub((void *)&(auVar6), 8, 8) = 0;
      GhidraSub((void *)&(auVar6), 0, 8) = CONCAT44(0,uVar46);
      pCVar30 = SUB168(ZEXT816(0xa8) * auVar6,8);
      uVar19 = SUB168(ZEXT816(0xa8) * auVar6,0);
      if (pCVar30 != (CD3DXNEW *)0x0) {
        uVar19 = 0xffffffffffffffff;
      }
      _Var20 = uVar19 + 8;
      if (0xfffffffffffffff7 < uVar19) {
        _Var20 = 0xffffffffffffffff;
      }
      puVar21 = operator_new(_Var20,pCVar30);
      if (puVar21 != (ulonglong *)0x0) {
        pSVar1 = (SAssignment *)(puVar21 + 1);
        *puVar21 = CONCAT44(0,uVar46);
        _vector_constructor_iterator_(pSVar1,0xa8,(ulonglong)uVar46,D3DXEffects__SAssignment__SAssignment);
        local_e8 = pSVar1;
        if (pSVar1 != (SAssignment *)0x0) {
          uVar46 = local_c0 + *(int *)(lVar42 + 0xc);
          lVar13 = ValidateHandleArray__D3DXEffects_SAssignment(&local_e8,uVar46);
          pSVar1 = local_e8;
          if (-1 < lVar13) {
            uVar10 = *(ushort *)(param_1->field_0x8 + 0x7a);
            *(ushort *)(local_e8->pad_0x78 + 2) = uVar10;
            *(undefined4 *)(local_e8->pad_0x78 + 8) =
                 *(undefined4 *)(&DAT_18018dc7c + (ulonglong)uVar10 * 0x28);
            *(undefined2 *)(local_e8->pad_0x78 + 4) = 0xffff;
            *(undefined2 *)(local_e8->pad_0x78 + 6) = 1;
            puVar21 = (ulonglong *)param_1->field_0x8;
            uVar19 = puVar21[1];
            *(ulonglong *)local_e8->pad_0x0 = *puVar21;
            local_e8->field_0x8 = uVar19;
            uVar19 = puVar21[3];
            local_e8->field_0x10 = puVar21[2];
            local_e8->field_0x18 = uVar19;
            uVar19 = puVar21[5];
            local_e8->field_0x20 = puVar21[4];
            *(ulonglong *)local_e8->pad_0x28 = uVar19;
            uVar19 = puVar21[7];
            local_e8->field_0x30 = puVar21[6];
            local_e8->field_0x38 = uVar19;
            uVar25 = (*(uint *)(param_1->field_0x8 + 0x40) ^ *(uint *)&local_e8->field_0x40) &
                     0xfffffffe ^ *(uint *)(param_1->field_0x8 + 0x40);
            *(uint *)&local_e8->field_0x40 = uVar25;
            *(uint *)&local_e8->field_0x40 =
                 (uVar25 ^ *(uint *)(param_1->field_0x8 + 0x40)) & 0xfffffffd ^
                 *(uint *)(param_1->field_0x8 + 0x40);
            local_e8->field_0x58 = *(undefined8 *)(param_1->field_0x8 + 0x58);
            local_e8->field_0x48 = *(undefined8 *)(param_1->field_0x8 + 0x48);
            *(undefined2 *)((longlong)&local_e8->field_0x70 + 6) =
                 *(undefined2 *)(param_1->field_0x8 + 0x76);
            *(undefined2 *)local_e8->pad_0x78 = *(undefined2 *)(param_1->field_0x8 + 0x78);
            local_e8->field_0x50 = *(undefined8 *)(param_1->field_0x8 + 0x50);
            *(undefined8 *)(param_1->field_0x8 + 0x48) = 0;
            *(undefined2 *)(param_1->field_0x8 + 0x76) = 0;
            *(undefined2 *)(param_1->field_0x8 + 0x78) = 0;
            *(undefined8 *)(param_1->field_0x8 + 0x50) = 0;
            *(ulonglong *)(param_1->field_0x8 + 0x98) =
                 (ulonglong)*(uint *)(param_1->field_0x8 + 0x70) + *(longlong *)param_1->pad_0x0;
            if ((SAssignment *)param_1->field_0x8 != (SAssignment *)0x0) {
              SAssignment___vector_deleting_destructor_((SAssignment *)param_1->field_0x8,uVar46);
            }
            param_1->field_0x8 = pSVar1;
            local_e8 = (SAssignment *)0x0;
            *(short *)((longlong)&param_1->field_0x48 + 4) =
                 *(short *)(pSVar35->field_0x18 + 0xc) + 1;
            goto LAB_1800f1396;
          }
          lVar13 = -0x7ff8fff2;
          pvVar22 = (void *)0x0;
          goto LAB_1800f1f82;
        }
      }
      lVar13 = -0x7ff8fff2;
      pSVar34 = local_e8;
      pCVar48 = local_d0;
      pvVar22 = local_c8;
      goto LAB_1800f1f8b;
    }
LAB_1800f1396:
    *(uint *)((longlong)&param_1->field_0x50 + 4) =
         (uint)*(ushort *)((longlong)&param_1[1].field_0x8 + 4) << 4;
    uVar10 = (ushort)local_60;
    if ((ushort)local_60 < *(ushort *)&param_1->field_0x30) {
      uVar10 = *(ushort *)&param_1->field_0x30;
    }
    iVar14 = (uint)uVar10 * 0x10;
    *(int *)(param_1[1].pad_0x0 + 4) = iVar14;
    uVar10 = GhidraSub((void *)&(local_60), 2, 2);
    if (GhidraSub((void *)&(local_60), 2, 2) < *(ushort *)((longlong)&param_1->field_0x30 + 2)) {
      uVar10 = *(ushort *)((longlong)&param_1->field_0x30 + 2);
    }
    local_98 = (uint *)CONCAT44(GhidraSub((void *)&(local_98), 4, 4),iVar14);
    local_50 = iVar14 + (uint)uVar10 * 4;
    *(uint *)param_1[1].pad_0x0 = local_50;
    uVar10 = *(ushort *)((longlong)&param_1->field_0x30 + 6);
    uVar11 = GhidraSub((void *)&(local_60), 4, 2);
    if (GhidraSub((void *)&(local_60), 4, 2) < *(ushort *)((longlong)&param_1->field_0x30 + 4)) {
      uVar11 = *(ushort *)((longlong)&param_1->field_0x30 + 4);
    }
    iVar14 = (uint)uVar11 * 0x10 + local_50;
    local_a8 = (CBuffer *)CONCAT44(GhidraSub((void *)&(local_a8), 4, 4),iVar14);
    *(ushort *)&param_1->field_0x48 = uVar10;
    *(uint *)&param_1->field_0x20 = iVar14 + (uint)uVar10 * 4;
    if (local_a0 == (SAssignment *)0x0) {
      pCVar47 = local_b0;
    }
    else {
      uVar10 = *(ushort *)((longlong)&param_1->field_0x48 + 2);
      lVar42 = (ulonglong)uVar10 * 0xa8 + param_1->field_0x8;
      *(ushort *)((longlong)&param_1->field_0x48 + 2) = uVar10 + 1;
      *(undefined8 *)(lVar42 + 0x10) = 0;
      *(uint *)(lVar42 + 0x40) = *(uint *)(lVar42 + 0x40) & 0xfffffff5 | 1;
      *(uint *)&param_1->field_0x18 = *(uint *)&param_1->field_0x18 | 8;
      lVar13 = D3DXCore__CBuffer__Create((ulong)local_e0 + 0x68,(CBuffer **)(lVar42 + 0x50));
      if (lVar13 < 0) {
LAB_1800f1f69:
        pSVar35 = local_d8;
        goto LAB_1800f1f6d;
      }
      puVar17 = (uint *)(**(code **)(**(longlong **)(lVar42 + 0x50) + 0x18))(*(void **)((lVar42 + 0x50)));
      uVar46 = puVar38[4];
      uVar25 = puVar38[1];
      uVar44 = puVar38[5];
      uVar28 = puVar38[2];
      uVar41 = (puVar38[3] + *puVar38) * 4 | (puVar38[3] + *puVar38 & 0x3fffffff) << 1;
      puVar17[6] = 0;
      uVar41 = uVar41 | uVar41 >> 2;
      uVar41 = uVar41 | uVar41 >> 4;
      uVar41 = uVar41 | uVar41 >> 8;
      uVar41 = uVar41 | uVar41 >> 0x10;
      uVar25 = (uVar46 + uVar25) * 4 | (uVar46 + uVar25 & 0x3fffffff) << 1;
      *puVar17 = uVar41;
      uVar25 = uVar25 | uVar25 >> 2;
      uVar25 = uVar25 | uVar25 >> 4;
      uVar25 = uVar25 | uVar25 >> 8;
      uVar25 = uVar25 | uVar25 >> 0x10;
      uVar44 = (uVar44 + uVar28) * 4 | (uVar44 + uVar28 & 0x3fffffff) << 1;
      puVar17[1] = uVar25;
      uVar44 = uVar44 | uVar44 >> 2;
      uVar44 = uVar44 | uVar44 >> 4;
      uVar44 = uVar44 | uVar44 >> 8;
      uVar44 = uVar44 | uVar44 >> 0x10;
      puVar17[2] = uVar44;
      uVar46 = (puVar38[3] + *puVar38) * 4;
      puVar17[3] = uVar46;
      if (uVar46 != 0) {
        uVar46 = uVar46 - 1;
        puVar17[3] = uVar46;
      }
      uVar28 = (puVar38[1] + puVar38[4]) * 4;
      puVar17[4] = uVar28;
      if (uVar28 != 0) {
        uVar28 = uVar28 - 1;
        puVar17[4] = uVar28;
      }
      uVar37 = (puVar38[2] + puVar38[5]) * 4;
      if (uVar37 != 0) {
        uVar37 = uVar37 - 1;
      }
      uVar46 = uVar46 >> 1 | uVar46;
      uVar46 = uVar46 | uVar46 >> 2;
      uVar46 = uVar46 | uVar46 >> 4;
      uVar46 = uVar46 | uVar46 >> 8;
      puVar17[3] = uVar46 >> 0x10 | uVar46;
      uVar28 = uVar28 >> 1 | uVar28;
      uVar28 = uVar28 | uVar28 >> 2;
      uVar28 = uVar28 | uVar28 >> 4;
      uVar28 = uVar28 | uVar28 >> 8;
      puVar17[4] = uVar28 >> 0x10 | uVar28;
      uVar37 = uVar37 >> 1 | uVar37;
      uVar37 = uVar37 | uVar37 >> 2;
      uVar37 = uVar37 | uVar37 >> 4;
      uVar37 = uVar37 | uVar37 >> 8;
      puVar17[5] = uVar37 >> 0x10 | uVar37;
      uVar46 = *(uint *)&param_1->field_0x20;
      *(uint *)&param_1->field_0x20 = uVar46;
      puVar17[7] = uVar46;
      uVar46 = *(int *)&param_1->field_0x20 + uVar41 * 8;
      *(uint *)&param_1->field_0x20 = uVar46;
      puVar17[8] = uVar46;
      uVar46 = *(int *)&param_1->field_0x20 + uVar25 * 8;
      *(uint *)&param_1->field_0x20 = uVar46;
      puVar17[9] = uVar46;
      iVar14 = *(int *)&param_1->field_0x20 + uVar44 * 8;
      *(int *)&param_1->field_0x20 = iVar14;
      if (uVar44 + uVar25 + uVar41 == 0) {
        *(int *)&param_1->field_0x20 = iVar14 + 8;
      }
      puVar17[0xb] = (uint)local_98;
      lVar43 = 3;
      puVar17[10] = 0;
      puVar17[0xc] = local_50;
      *(undefined4 *)(lVar42 + 0x7c) = 0;
      puVar26 = puVar17 + 0x13;
      puVar31 = puVar38;
      do {
        *puVar26 = *(uint *)((longlong)puVar38 + (-0x40 - (longlong)puVar17) + (longlong)puVar26);
        uVar46 = *puVar31;
        puVar31 = puVar31 + 1;
        puVar26[-3] = uVar46;
        lVar43 = lVar43 + -1;
        puVar26 = puVar26 + 1;
      } while (lVar43 != 0);
      uVar46 = ((int)puVar38 - (int)local_a0) + 0x80;
      uVar15 = (ulong)local_e0;
      puVar17[0x17] = uVar46;
      uVar46 = *(int *)(local_a0->pad_0x0 + ((ulonglong)uVar46 - 0x68)) * 8 + 4 + uVar46;
      puVar17[0x18] = uVar46;
      puVar17[0x19] = uVar46 + *(int *)(local_a0->pad_0x0 + ((ulonglong)uVar46 - 0x68)) * 8 + 4;
      memcpy(puVar17 + 0x1a,local_a0,(ulonglong)local_e0 & 0xffffffff);
      lVar13 = D3DXShader__FXLJitValidate
                         (puVar17 + 0x1a,uVar15,(ulong **)(lVar42 + 0x60),(ulong **)(lVar42 + 0x68))
      ;
      pCVar47 = local_b0;
      pvVar22 = (void *)0x0;
      if ((lVar13 < 0) ||
         (lVar13 = BuildPreShaderArguments
                             (local_b0,param_1,
                              (SAssignment *)
                              (param_1->field_0x8 +
                              (ulonglong)*(ushort *)((longlong)&param_1->field_0x48 + 2) * 0xa8 +
                              -0xa8),(uchar *)puVar17), lVar13 < 0)) {
        pSVar35 = local_d8;
        goto LAB_1800f1f82;
      }
      *(undefined2 *)(lVar42 + 0x7a) = 0xb4;
      *(undefined4 *)(lVar42 + 0x80) = 0x10000000;
      *(uint *)&param_1->field_0x18 = *(uint *)&param_1->field_0x18 | 2;
      while( true ) {
        iVar14 = 0;
        uVar46 = (uint)pvVar22;
        if (2 < uVar46) break;
        uVar10 = *(ushort *)((longlong)&local_60 + (longlong)pvVar22 * 2);
        if (uVar10 != 0) {
          uVar44 = 0xffff;
          uVar25 = *(uint *)((ulonglong)puVar17[uVar46 + 0x17] + (longlong)puVar17);
          if (uVar25 != 0) {
            uVar19 = (ulonglong)uVar25;
            puVar38 = (uint *)((ulonglong)puVar17[uVar46 + 0x17] + (longlong)puVar17) + 1;
            iVar14 = 0;
            uVar11 = 0xffff;
            do {
              uVar12 = (ushort)*puVar38;
              if (uVar11 < (ushort)*puVar38) {
                uVar12 = uVar11;
              }
              iVar14 = iVar14 + puVar38[1];
              uVar44 = (uint)uVar12;
              uVar19 = uVar19 - 1;
              puVar38 = puVar38 + 2;
              uVar11 = uVar12;
            } while (uVar19 != 0);
          }
          if (uVar46 == 0) {
            uVar11 = *(ushort *)((longlong)&local_58 + (longlong)pvVar22 * 2);
            if (uVar11 == 0) {
              if (iVar14 == 0) {
                uVar44 = 0;
              }
            }
            else if (iVar14 == 0) {
              uVar44 = (uint)pSVar34 & 0xffff;
            }
            else if (uVar33 < (ushort)uVar44) {
              uVar44 = (uint)pSVar34 & 0xffff;
            }
            if (uVar10 < *(ushort *)&param_1->field_0x30) {
              uVar10 = *(ushort *)&param_1->field_0x30;
            }
            if (uVar44 + uVar11 + iVar14 != (uint)uVar10) goto LAB_1800f182b;
            *(uint *)((longlong)&param_1->field_0x50 + 4) = uVar44 << 4;
            *(short *)((longlong)&param_1[1].field_0x8 + 4) = (short)uVar44;
          }
          else {
            if (uVar10 < *(ushort *)(param_1->pad_0x38 + (longlong)pvVar22 * 2 + -8)) {
              uVar10 = *(ushort *)(param_1->pad_0x38 + (longlong)pvVar22 * 2 + -8);
            }
            uVar11 = *(ushort *)((longlong)&local_58 + (longlong)pvVar22 * 2);
            if (iVar14 + (uint)uVar11 != (uint)uVar10) {
LAB_1800f182b:
              *(uint *)&param_1->field_0x18 = *(uint *)&param_1->field_0x18 & 0xfffffffd;
              break;
            }
          }
          if ((iVar14 != 0) && (uVar11 == 0)) {
            *(uint *)&param_1->field_0x18 = *(uint *)&param_1->field_0x18 | 0x20;
          }
        }
        pvVar22 = (void *)(ulonglong)(uVar46 + 1);
      }
      if ((*(byte *)&param_1->field_0x18 & 2) != 0) {
        uVar33 = (ushort)local_60;
        if ((ushort)local_60 < *(ushort *)&param_1->field_0x30) {
          uVar33 = *(ushort *)&param_1->field_0x30;
        }
        *(ushort *)((longlong)&param_1[1].field_0x8 + 6) =
             uVar33 - *(short *)((longlong)&param_1[1].field_0x8 + 4);
        uVar33 = GhidraSub((void *)&(local_60), 4, 2);
        if (GhidraSub((void *)&(local_60), 4, 2) < *(ushort *)((longlong)&param_1->field_0x30 + 4)) {
          uVar33 = *(ushort *)((longlong)&param_1->field_0x30 + 4);
        }
        *(ushort *)((longlong)&param_1[1].field_0x10 + 4) = uVar33;
        uVar33 = GhidraSub((void *)&(local_60), 2, 2);
        if (GhidraSub((void *)&(local_60), 2, 2) < *(ushort *)((longlong)&param_1->field_0x30 + 2)) {
          uVar33 = *(ushort *)((longlong)&param_1->field_0x30 + 2);
        }
        *(ushort *)((longlong)&param_1[1].field_0x18 + 2) = uVar33;
      }
    }
    lVar13 = SBlock__ResizeScratch(param_1);
    if (lVar13 < 0) {
LAB_1800f1f7e:
      pSVar35 = local_d8;
      pvVar22 = local_c8;
    }
    else {
      if (*(uint *)((longlong)&param_1->field_0x20 + 4) < *(uint *)&param_1->field_0x20) {
LAB_1800f188b:
        lVar13 = -0x7ff8fff2;
        goto LAB_1800f1f7e;
      }
      memset(*(void **)param_1->pad_0x0,0,(ulonglong)*(uint *)&param_1->field_0x20);
      lVar42 = local_88;
      *(undefined2 *)&param_1->field_0x48 = 0;
      GhidraArrFill((void *)&(auVar6), ZEXT816(8) * ZEXT416(*(uint *)(local_88 + 0xc)), 16);
      pCVar30 = GhidraSub((void *)&(auVar6), 8, 8);
      _Var20 = GhidraSub((void *)&(auVar6), 0, 8);
      if (pCVar30 != (CD3DXNEW *)0x0) {
        _Var20 = 0xffffffffffffffff;
      }
      pvVar22 = operator_new(_Var20,pCVar30);
      local_c8 = pvVar22;
      if (pvVar22 == (void *)0x0) {
        lVar13 = -0x7ff8fff2;
      }
      else {
        uVar25 = 0;
        lVar43 = (ulonglong)*(uint *)(lVar42 + 0x10) + lVar42;
        uVar46 = 0;
        if (*(int *)(lVar42 + 0xc) != 0) {
          do {
            uVar19 = (ulonglong)uVar25;
            uVar25 = uVar25 + 1;
            *(longlong *)((longlong)pvVar22 + uVar19 * 8) = lVar43;
            lVar43 = lVar43 + 0x14;
            uVar46 = *(uint *)(lVar42 + 0xc);
          } while (uVar25 < uVar46);
        }
        _o_qsort(pvVar22,uVar46,8,CompareConstants);
        uVar46 = 0;
        uVar25 = 0;
        uVar44 = 0;
        if (*(int *)(lVar42 + 0xc) != 0) {
          uVar19 = (ulonglong)*(uint *)(lVar42 + 0xc);
          psVar32 = (short *)((ulonglong)*(uint *)(lVar42 + 0x10) + 4 + lVar42);
          uVar46 = 0;
          uVar25 = 0;
          uVar44 = 0;
          do {
            sVar9 = *psVar32;
            if (sVar9 == 0) {
              uVar44 = (uint)(ushort)((short)uVar44 + 1);
            }
            else if (sVar9 == 1) {
              uVar25 = (uint)(ushort)((short)uVar25 + 1);
            }
            else if (sVar9 == 2) {
              uVar46 = (uint)(ushort)((short)uVar46 + 1);
            }
            psVar32 = psVar32 + 10;
            uVar19 = uVar19 - 1;
          } while (uVar19 != 0);
        }
        uVar33 = *(ushort *)((longlong)&param_1->field_0x48 + 2);
        local_90 = (SBlock *)(ulonglong)uVar33;
        uVar46 = uVar46 + uVar33;
        local_58 = local_70;
        uVar25 = uVar25 + uVar46;
        uVar39 = (ulonglong)uVar25;
        uVar44 = uVar44 + uVar25;
        *(ushort *)((longlong)&param_1->field_0x48 + 2) = uVar33 + *(short *)(lVar42 + 0xc);
        local_c0 = CONCAT22(GhidraSub((void *)&(local_c0), 2, 2),(short)uVar44);
        *(short *)((longlong)&param_1[1].field_0x18 + 4) = (short)uVar44;
        local_bc = (ushort)uVar46;
        local_b8[0] = CONCAT22(GhidraSub((void *)&(local_b8[0]), 2, 2),(short)uVar25);
        *(ushort *)&param_1[1].field_0x8 = uVar33;
        *(ushort *)&param_1[1].field_0x10 = local_bc;
        *(short *)((longlong)&param_1[1].field_0x10 + 6) = (short)uVar25;
        uVar19 = 0;
        local_a0 = pSStack_78;
        local_48 = local_80;
        while( true ) {
          uVar15 = (ulong)uVar39;
          local_60 = (SAssignment *)CONCAT44(GhidraSub((void *)&(local_60), 4, 4),(uint)uVar19);
          uVar33 = (ushort)local_90;
          uVar10 = (ushort)uVar39;
          if (*(uint *)(lVar42 + 0xc) <= (uint)uVar19) break;
          p_Var5 = *(_D3DXSHADER_CONSTANTINFO **)((longlong)pvVar22 + uVar19 * 8);
          uVar25 = 0;
          uVar19 = (ulonglong)local_e0 >> 0x20;
          local_e0 = (_D3DXSHADER_CONSTANTTABLE *)((ulonglong)local_e0 & 0xffffffff00000000);
          sVar9 = *(short *)(p_Var5 + 4);
          if (sVar9 == 0) {
            uVar25 = (uint)uVar10;
            uVar15 = (ulong)CONCAT62((int6)(uVar39 >> 0x10),uVar10 + 1);
            local_b8[0] = CONCAT22(GhidraSub((void *)&(local_b8[0]), 2, 2),uVar10 + 1);
LAB_1800f1a40:
            local_e0 = (_D3DXSHADER_CONSTANTTABLE *)CONCAT44((int)uVar19,uVar25);
          }
          else {
            if (sVar9 == 1) {
              uVar25 = uVar46 & 0xffff;
              local_bc = (short)uVar46 + 1;
              goto LAB_1800f1a40;
            }
            if (sVar9 == 2) {
              uVar25 = (uint)uVar33;
              local_90 = (SBlock *)CONCAT62((int6)((ulonglong)local_90 >> 0x10),uVar33 + 1);
              goto LAB_1800f1a40;
            }
            if (sVar9 == 3) {
              uVar25 = uVar44 & 0xffff;
              local_c0 = CONCAT22(GhidraSub((void *)&(local_c0), 2, 2),(short)uVar44 + 1);
              goto LAB_1800f1a40;
            }
          }
          pSVar34 = (SAssignment *)((ulonglong)uVar25 * 0xa8 + param_1->field_0x8);
          *(undefined2 *)(pSVar34->pad_0x78 + 4) = *(undefined2 *)(p_Var5 + 6);
          uVar3 = *(undefined2 *)(p_Var5 + 8);
          *(uint *)&pSVar34->field_0x40 = *(uint *)&pSVar34->field_0x40 | 9;
          uVar46 = *(uint *)&pSVar34->field_0x40;
          *(undefined2 *)(pSVar34->pad_0x78 + 6) = uVar3;
          pCVar30 = (CD3DXNEW *)((ulonglong)*(uint *)p_Var5 + lVar42);
          pCVar23 = D3DXEffects__CEffect__FindParameter(pCVar47,(char *)pCVar30,uVar15);
          if (pCVar23 == (CD3DXVariable *)0x0) {
LAB_1800f1b6e:
            uVar25 = 0;
            pSVar34->field_0x58 = lVar42;
            sVar9 = *(short *)(p_Var5 + 4);
            if (sVar9 == 0) {
              *(undefined2 *)(pSVar34->pad_0x78 + 2) = 0x95;
              *(undefined4 *)(pSVar34->pad_0x78 + 8) = 0xc010000;
              uVar46 = (uint)local_98 + (uint)*(ushort *)(p_Var5 + 6) * 4;
              *(uint *)&pSVar34->field_0x70 = uVar46;
              pvVar22 = (void *)((ulonglong)uVar46 + *(longlong *)param_1->pad_0x0);
              if (*(int *)(p_Var5 + 0x10) == 0) {
                memset(pvVar22,0,(ulonglong)*(ushort *)(p_Var5 + 8) << 2);
              }
              else {
                memcpy(pvVar22,(void *)((ulonglong)*(uint *)(p_Var5 + 0x10) + lVar42),
                       (ulonglong)*(ushort *)(p_Var5 + 8) << 2);
              }
              if (*(char *)((longlong)&param_1->field_0x40 + 1) != '\0') {
                if (local_a0 != (SAssignment *)0x0) {
                  *(uint *)&local_a0->field_0x40 = *(uint *)&local_a0->field_0x40 & 0xfffffffe;
                }
                local_a0 = pSVar34;
              }
            }
            else if (sVar9 == 1) {
              *(undefined2 *)(pSVar34->pad_0x78 + 2) = 0x96;
              *(undefined4 *)(pSVar34->pad_0x78 + 8) = 0xc020000;
              *(uint *)&pSVar34->field_0x70 = (uint)*(ushort *)(p_Var5 + 6) * 0x10 + local_50;
              uVar33 = 0;
              if (*(short *)(p_Var5 + 8) != 0) {
                do {
                  iVar14 = 0;
                  do {
                    uVar46 = uVar25 * 4 + iVar14;
                    iVar14 = iVar14 + 1;
                    *(undefined4 *)
                     ((ulonglong)*(uint *)&pSVar34->field_0x70 + (ulonglong)uVar46 * 4 +
                     *(longlong *)param_1->pad_0x0) = 0;
                  } while (iVar14 < 2);
                  iVar14 = uVar25 * 4;
                  iVar2 = uVar25 * 4;
                  uVar25 = uVar25 + 1;
                  *(undefined4 *)
                   ((ulonglong)*(uint *)&pSVar34->field_0x70 + (ulonglong)(iVar14 + 2) * 4 +
                   *(longlong *)param_1->pad_0x0) = 1;
                  *(undefined4 *)
                   ((ulonglong)*(uint *)&pSVar34->field_0x70 + (ulonglong)(iVar2 + 3) * 4 +
                   *(longlong *)param_1->pad_0x0) = 0;
                  uVar33 = *(ushort *)(p_Var5 + 8);
                } while (uVar25 < uVar33);
                lVar42 = local_88;
              }
              if (*(int *)(p_Var5 + 0x10) != 0) {
                memcpy((void *)((ulonglong)*(uint *)&pSVar34->field_0x70 +
                               *(longlong *)param_1->pad_0x0),
                       (void *)((ulonglong)*(uint *)(p_Var5 + 0x10) + lVar42),(ulonglong)uVar33 << 4
                      );
              }
              if (*(char *)((longlong)&param_1->field_0x40 + 2) != '\0') {
                if (local_58 != (SAssignment *)0x0) {
                  *(uint *)&local_58->field_0x40 = *(uint *)&local_58->field_0x40 & 0xfffffffe;
                }
                local_58 = pSVar34;
              }
            }
            else if (sVar9 == 2) {
              if (pCVar23 != (CD3DXVariable *)0x0) {
                p_Var40 = (_D3DXSHADER_CONSTANTTABLE *)pCVar23->field_0x8;
                uVar25 = *(uint *)(p_Var40 + 0x10);
                iVar14 = *(int *)(p_Var40 + 4);
                if (uVar25 == 0) {
                  uVar25 = 1;
                }
                uVar44 = *(uint *)(p_Var40 + 0x18);
                if ((iVar14 == 0) || (iVar14 == 1)) {
                  if (*(int *)p_Var40 == 3) {
                    *(uint *)&pSVar34->field_0x40 = uVar46 | 0x10;
                    pSVar34->field_0x88 = *(undefined8 *)pCVar23->pad_0x0;
                    uVar46 = (uint)*(ushort *)(p_Var5 + 8);
                    if (uVar25 < *(ushort *)(p_Var5 + 8)) {
                      uVar46 = uVar25;
                    }
LAB_1800f1d6f:
                    *(uint *)pSVar34[1].pad_0x0 = uVar46 << 4;
                  }
                }
                else if (iVar14 == 2) {
                  if ((*(int *)p_Var40 == 3) &&
                     (*(short *)((ulonglong)*(uint *)(p_Var5 + 0xc) + lVar42) == 3)) {
                    if (uVar25 == 1) {
                      *(uint *)&pSVar34->field_0x40 = uVar46 | 0x10;
                      pSVar34->field_0x88 = *(undefined8 *)pCVar23->pad_0x0;
                      uVar46 = (uint)*(ushort *)(p_Var5 + 8);
                      if (uVar44 < *(ushort *)(p_Var5 + 8)) {
                        uVar46 = uVar44;
                      }
                      goto LAB_1800f1d6f;
                    }
                    if (uVar44 == 4) {
                      *(uint *)&pSVar34->field_0x40 = uVar46 | 0x10;
                      pSVar34->field_0x88 = *(undefined8 *)pCVar23->pad_0x0;
                      uVar46 = uVar25 * 4;
                      if ((uint)*(ushort *)(p_Var5 + 8) <= uVar25 * 4) {
                        uVar46 = (uint)*(ushort *)(p_Var5 + 8);
                      }
                      goto LAB_1800f1d3d;
                    }
                  }
                }
                else if (iVar14 == 5) {
                  local_e0 = p_Var40;
                  uVar15 = _BIsFloat((SType **)&local_e0);
                  if (uVar15 != 0) {
                    local_e0 = p_Var40;
                    uVar15 = _GetTypeRegisterCount((SType **)&local_e0,4);
                    *(uint *)&pSVar34->field_0x40 = uVar46 | 0x10;
                    pSVar34->field_0x88 = *(undefined8 *)pCVar23->pad_0x0;
                    uVar46 = (uint)*(ushort *)(p_Var5 + 8);
                    if (uVar15 < *(ushort *)(p_Var5 + 8)) {
                      uVar46 = uVar15;
                    }
LAB_1800f1d3d:
                    *(uint *)pSVar34[1].pad_0x0 = uVar46 << 4;
                  }
                }
              }
              *(undefined2 *)(pSVar34->pad_0x78 + 2) = 0x94;
              *(undefined4 *)(pSVar34->pad_0x78 + 8) = 0xc000000;
              uVar33 = *(ushort *)(p_Var5 + 6);
              *(int *)&pSVar34->field_0x70 = (int)((ulonglong)uVar33 * 0x10);
              pvVar22 = (void *)((ulonglong)uVar33 * 0x10 + *(longlong *)param_1->pad_0x0);
              if (*(int *)(p_Var5 + 0x10) == 0) {
                memset(pvVar22,0,(ulonglong)*(ushort *)(p_Var5 + 8) << 4);
              }
              else {
                memcpy(pvVar22,(void *)((ulonglong)*(uint *)(p_Var5 + 0x10) + lVar42),
                       (ulonglong)*(ushort *)(p_Var5 + 8) << 4);
              }
              if (*(char *)&param_1->field_0x40 != '\0') {
                if (local_48 != (SAssignment *)0x0) {
                  *(uint *)&local_48->field_0x40 = *(uint *)&local_48->field_0x40 & 0xfffffffe;
                }
                local_48 = pSVar34;
              }
            }
            else if (sVar9 == 3) {
              *(undefined2 *)(pSVar34->pad_0x78 + 2) = 0xb2;
              *(undefined4 *)(pSVar34->pad_0x78 + 8) = 0xf000000;
              uVar33 = *(ushort *)(p_Var5 + 6);
              *(uint *)&pSVar34->field_0x40 = uVar46 & 0xfffffffd;
              uVar46 = (int)local_a8 + (uint)uVar33 * 4;
              *(short *)(pSVar34->pad_0x78 + 4) = *(short *)(pSVar34->pad_0x78 + 4) + 0x101;
              *(uint *)&pSVar34->field_0x70 = uVar46;
              if (pCVar23 == (CD3DXVariable *)0x0) {
                lVar43 = 0;
                do {
                  lVar27 = (ulonglong)*(uint *)&pSVar34->field_0x70 + lVar43;
                  lVar43 = lVar43 + 2;
                  *(undefined2 *)(lVar27 + *(longlong *)param_1->pad_0x0) = 0;
                } while (lVar43 < 4);
              }
              else {
                *(short *)((ulonglong)uVar46 + *(longlong *)param_1->pad_0x0) =
                     *(short *)pCVar23[1].pad_0x0 + 1;
                *(undefined2 *)
                 ((ulonglong)*(uint *)&pSVar34->field_0x70 + 2 + *(longlong *)param_1->pad_0x0) = 0;
                uVar33 = *(ushort *)(pSVar34->pad_0x78 + 6);
                if (*(ushort *)(pCVar23[1].pad_0x0 + 2) <= *(ushort *)(pSVar34->pad_0x78 + 6)) {
                  uVar33 = *(ushort *)(pCVar23[1].pad_0x0 + 2);
                }
                *(ushort *)(pSVar34->pad_0x78 + 6) = uVar33;
              }
              *(short *)((ulonglong)*(uint *)&param_1->field_0x28 +
                         (ulonglong)*(ushort *)&param_1->field_0x48 * 2 +
                        *(longlong *)param_1->pad_0x0) = (short)local_e0;
              *(short *)&param_1->field_0x48 = *(short *)&param_1->field_0x48 + 1;
            }
            pSVar34[1].field_0x8 =
                 (ulonglong)*(uint *)&pSVar34->field_0x70 + *(longlong *)param_1->pad_0x0;
          }
          else {
            if ((*(byte *)((longlong)&pCVar23->field_0x40 + 4) & 8) == 0) {
              if (*(short *)pSVar34->pad_0x78 == 0) {
                puVar24 = operator_new(0x38,pCVar30);
                puVar36 = (undefined8 *)0x0;
                if (puVar24 != (undefined8 *)0x0) {
                  puVar36 = puVar24 + 1;
                  *puVar24 = 1;
                  _vector_constructor_iterator_(puVar36,0x30,1,D3DXEffects__SArgument__SArgument);
                }
                pSVar34->field_0x48 = puVar36;
                if (puVar36 == (undefined8 *)0x0) goto LAB_1800f188b;
                *(undefined2 *)pSVar34->pad_0x78 = 1;
              }
              lVar13 = InsertArgument(local_b0,param_1,pSVar34,0,(SHandle *)pCVar23,p_Var5);
              if (-1 < lVar13) {
                uVar46 = *(uint *)&pSVar34->field_0x40;
                *(undefined2 *)((longlong)&pSVar34->field_0x70 + 6) = 1;
                uVar46 = uVar46 & 0xfffffffd;
                uVar18 = pCVar23->field_0x8;
                *(undefined8 *)pSVar34->pad_0x0 = *(undefined8 *)pCVar23->pad_0x0;
                pSVar34->field_0x8 = uVar18;
                uVar18 = pCVar23->field_0x18;
                pSVar34->field_0x10 = pCVar23->field_0x10;
                pSVar34->field_0x18 = uVar18;
                uVar18 = *(undefined8 *)pCVar23->pad_0x28;
                pSVar34->field_0x20 = pCVar23->field_0x20;
                *(undefined8 *)pSVar34->pad_0x28 = uVar18;
                uVar18 = pCVar23->field_0x30;
                uVar7 = pCVar23->field_0x38;
                *(uint *)&pSVar34->field_0x40 = uVar46;
                pSVar34->field_0x30 = uVar18;
                pSVar34->field_0x38 = uVar7;
                pSVar34->field_0x30 = 0;
                pSVar34->field_0x38 = 0;
                goto LAB_1800f1b6e;
              }
              goto LAB_1800f1f7e;
            }
            if (((byte)p_Var5[10] & 2) == 0) {
              lVar13 = -0x7789f794;
              goto LAB_1800f1f7e;
            }
            *(undefined2 *)(pSVar34->pad_0x78 + 2) = 0;
            *(undefined4 *)&pSVar34->field_0x70 = 0;
          }
          uVar46 = (uint)local_bc;
          uVar19 = (ulonglong)((int)local_60 + 1);
          uVar39 = (ulonglong)(ushort)local_b8[0];
          uVar44 = local_c0 & 0xffff;
          pCVar47 = local_b0;
          pvVar22 = local_c8;
        }
        *(ushort *)((longlong)&param_1[1].field_0x8 + 2) = uVar33;
        *(short *)((longlong)&param_1[1].field_0x10 + 2) = (short)uVar46;
        *(ushort *)&param_1[1].field_0x18 = uVar10;
        *(short *)((longlong)&param_1[1].field_0x18 + 6) = (short)uVar44;
      }
      pSVar35 = local_d8;
    }
LAB_1800f1f82:
    pCVar48 = local_d0;
  }
  else {
    local_e0 = (_D3DXSHADER_CONSTANTTABLE *)(uVar19 << 0x20);
    puVar16 = (ulong *)(**(code **)(*plVar4 + 0x18))(plVar4);
    lVar13 = GetShaderConstantTable
                       (local_b0,puVar16,(_D3DXSHADER_CONSTANTTABLE **)puVar36,(ulong *)&local_e0,
                        (ushort *)&local_58,(ushort *)&local_48,(ushort *)&local_50);
    if (lVar13 < 0) {
LAB_1800f1f6d:
      pvVar22 = (void *)0x0;
      goto LAB_1800f1f82;
    }
    if (((*(uint *)&local_b0->field_0x48 & 0x800) == 0) || (*puVar36 == 0)) {
LAB_1800f0fb1:
      pCVar47 = local_b0;
      param_1->field_0x30 = CONCAT44(uStack_4c,local_50);
      puVar17 = (uint *)(**(code **)(*plVar4 + 0x18))(plVar4);
      uVar18 = D3DXFindShaderComment(puVar17,0x53455250,&local_60,local_b8);
      iVar14 = (int)uVar18;
      if (iVar14 < 0) {
        return iVar14;
      }
      local_a0 = local_60;
      if (iVar14 == 0) {
        local_c0 = 2;
        uVar18 = D3DXFindShaderComment
                           ((uint *)local_60,0x49535250,(longlong *)&local_98,(int *)&local_a8);
        if ((int)uVar18 < 0) {
          return (int)uVar18;
        }
        lVar13 = GetShaderConstantTable
                           (pCVar47,(ulong *)local_a0,&local_e0,(ulong *)0x0,(ushort *)&local_a8,
                            (ushort *)&local_88,(ushort *)&local_60);
        if (lVar13 < 0) {
          return lVar13;
        }
        psVar32 = (short *)&local_60;
        lVar42 = 3;
        puVar38 = local_98 + 3;
        puVar17 = local_98;
        do {
          uVar46 = *puVar17;
          puVar17 = puVar17 + 1;
          uVar44 = *puVar38;
          puVar38 = puVar38 + 1;
          *psVar32 = (short)uVar46 + (short)uVar44;
          psVar32 = psVar32 + 1;
          lVar42 = lVar42 + -1;
        } while (lVar42 != 0);
        local_60 = (SAssignment *)((ulonglong)local_60 & 0xffffffffffff);
        puVar38 = local_98;
      }
      else {
        local_60 = (SAssignment *)0x0;
        lVar13 = 0;
      }
      uVar46 = 0;
      pcVar45 = (char *)&param_1->field_0x40;
      lVar42 = 0;
      do {
        uVar33 = *(ushort *)((longlong)&local_48 + lVar42);
        if ((uVar33 != 0) ||
           (cVar8 = '\x01',
           *(short *)((longlong)&local_50 + lVar42) != *(short *)((longlong)&local_58 + lVar42))) {
          cVar8 = '\0';
        }
        uVar10 = *(ushort *)((longlong)&local_58 + lVar42);
        *pcVar45 = cVar8;
        if (uVar46 == 0) {
          if ((uVar10 != 0) &&
             ((uint)*(ushort *)((longlong)&local_50 + lVar42) != (uint)uVar10 + (uint)uVar33)) {
            uVar25 = 0;
          }
        }
        else if (uVar10 != 0) {
          uVar25 = uVar25 & -(uint)(cVar8 != '\0');
        }
        uVar46 = uVar46 + 1;
        pcVar45 = pcVar45 + 1;
        lVar42 = lVar42 + 2;
      } while (uVar46 < 4);
      local_e0 = (_D3DXSHADER_CONSTANTTABLE *)CONCAT44(GhidraSub((void *)&(local_e0), 4, 4),local_b8[0]);
      param_1 = local_90;
      goto LAB_1800f116e;
    }
    lVar13 = D3DXCore__CBuffer__Create((ulong)local_e0,&local_a8);
    pvVar22 = (void *)0x0;
    if (-1 < lVar13) {
      local_d0 = local_a8;
      pvVar22 = (void *)(*local_a8->vftable->GetInputNode)();
      memcpy(pvVar22,(void *)*puVar36,(ulonglong)local_e0 & 0xffffffff);
      *puVar36 = pvVar22;
      goto LAB_1800f0fb1;
    }
    pCVar48 = local_a8;
  }
  pSVar34 = local_e8;
LAB_1800f1f8b:
  pCVar47 = local_b0;
  OptimizeBlock(local_b0,param_1);
  uVar46 = (uint)param_1;
  if ((*(uint *)&pCVar47->field_0x48 & 0x800) != 0) {
    if ((longlong *)pSVar35->field_0x10 != (longlong *)0x0) {
      (**(code **)(*(longlong *)pSVar35->field_0x10 + 0x10))(pSVar35->field_0x10);
    }
    pSVar35->field_0x10 = pCVar48;
  }
  if (pSVar34 != (SAssignment *)0x0) {
    SAssignment___vector_deleting_destructor_(pSVar34,uVar46);
  }
  BasePrivate__Delete(pvVar22);
  return lVar13;
}

// ==========================================================================
// D3DXEffects__CEffect__BuildDependencyInfo
// Address: 1800f20e0   Size: 1603 bytes
// Mangled: ?BuildDependencyInfo@CEffect@D3DXEffects@@QEAAJXZ
// ==========================================================================
/* public: long __cdecl D3DXEffects__CEffect__BuildDependencyInfo(void) __ptr64 */

long __thiscall D3DXEffects__CEffect__BuildDependencyInfo(CEffect *self)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined1 auVar3[16];
  int iVar4;
  ushort uVar5;
  long lVar6;
  int iVar7;
  int *piVar8;
  __uint64 _Var9;
  void *pvVar10;
  ulonglong uVar11;
  void *pvVar12;
  ulonglong uVar13;
  longlong lVar14;
  uint uVar15;
  CD3DXNEW *pCVar16;
  uint uVar17;
  SBlock *pSVar18;
  ulonglong uVar19;
  uint uVar20;
  longlong lVar21;
  longlong lVar22;
  longlong lVar23;
  uint local_res8;
  uint local_res10;
  void *local_res18;
  void *local_res20;
  
  *(uint *)&self->field_0x208 = *(uint *)&self->field_0x208 | 0x200;
  puVar1 = &self->field_0x138;
  puVar2 = &self->field_0x140;
  lVar6 = 0;
  pvVar12 = (void *)0x0;
  local_res18 = (void *)0x0;
  local_res20 = (void *)0x0;
  local_res10 = 0;
  local_res8 = 0;
  uVar11 = 0;
  if (*(int *)puVar1 != 0) {
    uVar13 = (ulonglong)*(uint *)puVar1;
    piVar8 = (int *)(*puVar2 + 0x50);
    do {
      uVar11 = (ulonglong)(uint)((int)uVar11 + *piVar8);
      piVar8 = piVar8 + 0x42;
      uVar13 = uVar13 - 1;
    } while (uVar13 != 0);
  }
  GhidraArrFill(auVar3, ZEXT816(8) * ZEXT416((uint)((int)uVar11 * *(int *)((longlong)&self->field_0x148 + 4))), sizeof(auVar3));
  pCVar16 = GhidraSub((void *)&(auVar3), 8, 8);
  _Var9 = GhidraSub((void *)&(auVar3), 0, 8);
  if (pCVar16 != (CD3DXNEW *)0x0) {
    _Var9 = 0xffffffffffffffff;
  }
  pvVar10 = operator_new(_Var9,pCVar16);
  self->field_0x158 = pvVar10;
  GhidraArrFill(auVar3, ZEXT816(8) * ZEXT416((uint)((int)uVar11 * *(int *)((longlong)&self->field_0x148 + 4))), sizeof(auVar3));
  pCVar16 = GhidraSub((void *)&(auVar3), 8, 8);
  _Var9 = GhidraSub((void *)&(auVar3), 0, 8);
  if (pCVar16 != (CD3DXNEW *)0x0) {
    _Var9 = 0xffffffffffffffff;
  }
  pvVar10 = operator_new(_Var9,pCVar16);
  uVar15 = *(uint *)((longlong)&self->field_0x148 + 4);
  self->field_0x168 = pvVar10;
  pvVar10 = operator_new((ulonglong)uVar15,pCVar16);
  uVar15 = *(uint *)((longlong)&self->field_0x148 + 4);
  self->field_0x1f0 = pvVar10;
  GhidraArrFill((void *)&(auVar3), ZEXT816(4) * ZEXT416(uVar15), 16);
  pCVar16 = GhidraSub((void *)&(auVar3), 8, 8);
  _Var9 = GhidraSub((void *)&(auVar3), 0, 8);
  if (pCVar16 != (CD3DXNEW *)0x0) {
    _Var9 = 0xffffffffffffffff;
  }
  pvVar10 = operator_new(_Var9,pCVar16);
  self->field_0x1f8 = pvVar10;
  if (((void *)self->field_0x158 == (void *)0x0) || (self->field_0x168 == 0)) {
    lVar6 = -0x7ff8fff2;
  }
  else {
    memset((void *)self->field_0x158,0,*(uint *)((longlong)&self->field_0x148 + 4) * uVar11 * 8);
    memset((void *)self->field_0x168,0,*(uint *)((longlong)&self->field_0x148 + 4) * uVar11 * 8);
    uVar15 = 0;
    lVar22 = self->field_0x158;
    lVar23 = self->field_0x168;
    if (*(int *)puVar1 != 0) {
      lVar21 = *puVar2;
      do {
        uVar11 = (ulonglong)uVar15;
        uVar15 = uVar15 + 1;
        lVar14 = uVar11 * 0x108;
        *(longlong *)(lVar14 + 0xb8 + lVar21) = lVar22;
        *(longlong *)(lVar14 + 0xc0 + *puVar2) = lVar23;
        lVar21 = *puVar2;
        lVar14 = (ulonglong)
                 (uint)(*(int *)(lVar21 + 0x50 + lVar14) *
                       *(int *)((longlong)&self->field_0x148 + 4)) * 8;
        lVar22 = lVar22 + lVar14;
        lVar23 = lVar23 + lVar14;
      } while (uVar15 < *(uint *)&self->field_0x138);
    }
    for (uVar15 = 0; uVar15 < *(ushort *)&self->field_0x90; uVar15 = uVar15 + 1) {
      pSVar18 = (SBlock *)((ulonglong)uVar15 * 0x78 + self->field_0x88);
      if (((*(byte *)&pSVar18->field_0x18 & 0x40) != 0) &&
         (((*(short *)((longlong)&pSVar18->field_0x28 + 4) != -1 &&
           (lVar6 = RebuildShaderBlock__0(self,pSVar18), lVar6 < 0)) ||
          ((*(short *)((longlong)&pSVar18->field_0x28 + 6) != -1 &&
           (lVar6 = RebuildShaderBlock__1(self,pSVar18), lVar6 < 0)))))) goto LAB_1800f26e5;
    }
    *(undefined2 *)((longlong)&self->field_0xa0 + 4) = 0;
    uVar5 = 0;
    while (uVar15 = 0, (uint)uVar5 < *(uint *)&self->field_0x138) {
      while( true ) {
        uVar5 = *(ushort *)((longlong)&self->field_0xa0 + 4);
        lVar22 = self->field_0x140;
        lVar23 = (ulonglong)uVar5 * 0x108;
        if (*(uint *)(lVar23 + 0x50 + lVar22) <= uVar15) break;
        uVar11 = (ulonglong)(uVar15 * *(int *)((longlong)&self->field_0x148 + 4));
        self->field_0x160 = *(longlong *)(lVar23 + 0xb8 + lVar22) + uVar11 * 8;
        lVar21 = *(longlong *)(lVar23 + 0xc0 + lVar22) + uVar11 * 8;
        lVar23 = (ulonglong)uVar15 * 0x68 + *(longlong *)(lVar23 + 0x58 + lVar22);
        lVar22 = lVar21;
        TouchBlock(self,(uint)*(ushort *)(lVar23 + 4),1);
        for (uVar20 = 0; uVar11 = 0, uVar20 < *(uint *)((longlong)&self->field_0x148 + 4);
            uVar20 = uVar20 + 1) {
          lVar14 = *(longlong *)(*(longlong *)(self->field_0x150 + (ulonglong)uVar20 * 8) + 0x50);
          uVar13 = uVar11;
          if (lVar14 != 0) {
            lVar22 = *(longlong *)(lVar14 + 0x20);
            uVar19 = uVar11;
            do {
              lVar22 = *(longlong *)(lVar22 + 0x28);
              lVar14 = (ulonglong)*(ushort *)(lVar22 + 0x18) * 0x78;
              uVar11 = uVar19;
              if (*(short *)(lVar14 + 0x4e + self->field_0x88) != 0) {
                if ((*(byte *)(lVar14 + 0x18 + self->field_0x88) & 0x10) == 0) {
                  uVar17 = (uint)uVar19;
                  if (local_res10 <= uVar17) {
                    local_res10 = local_res10 * 2 + 1;
                    pCVar16 = SUB168(ZEXT816(8) * ZEXT416(local_res10),8);
                    _Var9 = SUB168(ZEXT816(8) * ZEXT416(local_res10),0);
                    if (pCVar16 != (CD3DXNEW *)0x0) {
                      _Var9 = 0xffffffffffffffff;
                    }
                    pvVar12 = operator_new(_Var9,pCVar16);
                    if (pvVar12 == (void *)0x0) goto LAB_1800f2684;
                    if (uVar17 != 0) {
                      memcpy(pvVar12,local_res18,uVar19 << 3);
                    }
                    BasePrivate__Delete(local_res18);
                    local_res18 = pvVar12;
                  }
                  uVar11 = (ulonglong)(uVar17 + 1);
                  *(longlong *)((longlong)pvVar12 + uVar19 * 8) = lVar22;
                }
                else {
                  uVar17 = (uint)uVar13;
                  if (local_res8 <= uVar17) {
                    local_res8 = local_res8 * 2 + 1;
                    pCVar16 = SUB168(ZEXT816(8) * ZEXT416(local_res8),8);
                    _Var9 = SUB168(ZEXT816(8) * ZEXT416(local_res8),0);
                    if (pCVar16 != (CD3DXNEW *)0x0) {
                      _Var9 = 0xffffffffffffffff;
                    }
                    pvVar10 = operator_new(_Var9,pCVar16);
                    if (pvVar10 == (void *)0x0) goto LAB_1800f2684;
                    if (uVar17 != 0) {
                      memcpy(pvVar10,local_res20,uVar13 << 3);
                    }
                    BasePrivate__Delete(local_res20);
                    pvVar12 = local_res18;
                    local_res20 = pvVar10;
                  }
                  *(longlong *)((longlong)local_res20 + uVar13 * 8) = lVar22;
                  uVar13 = (ulonglong)(uVar17 + 1);
                }
              }
              uVar19 = uVar11;
            } while (*(longlong *)(lVar22 + 0x28) !=
                     *(longlong *)(*(longlong *)(self->field_0x150 + (ulonglong)uVar20 * 8) + 0x50))
            ;
            lVar22 = lVar21;
          }
          iVar4 = (int)uVar13;
          iVar7 = iVar4 + (int)uVar11;
          if (iVar7 == 0) {
            *(undefined8 *)(self->field_0x160 + (ulonglong)uVar20 * 8) = 0;
            *(undefined8 *)(lVar22 + (ulonglong)uVar20 * 8) = 0;
          }
          else {
            GhidraArrFill((void *)&(auVar3), ZEXT816(8) * ZEXT416(iVar7 + 1), 16);
            pCVar16 = GhidraSub((void *)&(auVar3), 8, 8);
            _Var9 = GhidraSub((void *)&(auVar3), 0, 8);
            if (pCVar16 != (CD3DXNEW *)0x0) {
              _Var9 = 0xffffffffffffffff;
            }
            pvVar12 = operator_new(_Var9,pCVar16);
            *(void **)(self->field_0x160 + (ulonglong)uVar20 * 8) = pvVar12;
            pvVar12 = *(void **)(self->field_0x160 + (ulonglong)uVar20 * 8);
            if (pvVar12 == (void *)0x0) {
LAB_1800f2684:
              lVar6 = -0x7ff8fff2;
              TouchBlock(self,(uint)*(ushort *)(lVar23 + 4),-1);
              *(undefined2 *)((longlong)&self->field_0xa0 + 4) = 0xffff;
              pvVar12 = local_res18;
              goto LAB_1800f26e5;
            }
            if ((int)uVar11 != 0) {
              memcpy(pvVar12,local_res18,uVar11 << 3);
            }
            memset((void *)(*(longlong *)(self->field_0x160 + (ulonglong)uVar20 * 8) + uVar11 * 8),0
                   ,(ulonglong)(iVar4 + 1U) * 8);
            uVar11 = (ulonglong)uVar20;
            if (iVar4 == 0) {
              *(undefined8 *)(lVar21 + uVar11 * 8) = 0;
              lVar22 = lVar21;
            }
            else {
              GhidraArrFill((void *)&(auVar3), ZEXT816(8) * ZEXT416(iVar4 + 1U), 16);
              pCVar16 = GhidraSub((void *)&(auVar3), 8, 8);
              _Var9 = GhidraSub((void *)&(auVar3), 0, 8);
              if (pCVar16 != (CD3DXNEW *)0x0) {
                _Var9 = 0xffffffffffffffff;
              }
              pvVar12 = operator_new(_Var9,pCVar16);
              *(void **)(lVar21 + uVar11 * 8) = pvVar12;
              if (pvVar12 == (void *)0x0) goto LAB_1800f2684;
              memcpy(pvVar12,local_res20,uVar13 * 8);
              *(undefined8 *)(uVar13 * 8 + *(longlong *)(lVar21 + uVar11 * 8)) = 0;
              lVar22 = lVar21;
            }
          }
          pvVar12 = local_res18;
        }
        TouchBlock(self,(uint)*(ushort *)(lVar23 + 4),-1);
        uVar15 = uVar15 + 1;
      }
      uVar5 = uVar5 + 1;
      *(ushort *)((longlong)&self->field_0xa0 + 4) = uVar5;
    }
    *(undefined2 *)((longlong)&self->field_0xa0 + 4) = 0xffff;
    self->field_0x160 =
         *(undefined8 *)
          ((ulonglong)*(ushort *)((longlong)&self->field_0xa0 + 6) * 0x108 + 0xb8 +
          self->field_0x140);
  }
LAB_1800f26e5:
  BasePrivate__Delete(pvVar12);
  BasePrivate__Delete(local_res20);
  *(uint *)&self->field_0x208 = *(uint *)&self->field_0x208 & 0xfffffdff;
  return lVar6;
}

// ==========================================================================
// D3DXEffects__CEffect__CheckForVariableSetFastPath
// Address: 1800f272c   Size: 99 bytes
// Mangled: ?CheckForVariableSetFastPath@CEffect@D3DXEffects@@AEAAXPEAUSHandle@2@@Z
// ==========================================================================
/* private: void __cdecl D3DXEffects__CEffect__CheckForVariableSetFastPath(struct
   D3DXEffects__SHandle * __ptr64) __ptr64 */

void __thiscall D3DXEffects__CEffect__CheckForVariableSetFastPath(CEffect *self,SHandle *param_1)

{
  int iVar1;
  ulong uVar2;
  int iVar3;
  undefined1 uVar4;
  SType *local_res8 [4];
  
  local_res8[0] = (SType *)param_1->field_0x8;
  uVar4 = 1;
  iVar3 = *(int *)(local_res8[0] + 0x10);
  iVar1 = *(int *)(local_res8[0] + 4);
  if (iVar3 == 0) {
    iVar3 = 1;
  }
  if ((iVar1 == 0) || (iVar1 == 1)) {
    if (*(int *)local_res8[0] != 3) {
      return;
    }
    if ((iVar3 != 1) && (*(int *)(local_res8[0] + 0x14) != 4)) {
      return;
    }
  }
  else {
    if (iVar1 != 5) {
      return;
    }
    uVar4 = 1;
    uVar2 = _BIsFloat4(local_res8);
    if (uVar2 == 0) {
      return;
    }
  }
  param_1->pad_0x20[1] = uVar4;
  return;
}

// ==========================================================================
// D3DXEffects__CEffect__CreatePSRef
// Address: 1800f2798   Size: 147 bytes
// Mangled: ?CreatePSRef@CEffect@D3DXEffects@@AEAAXPEAUSReference@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl D3DXEffects__CEffect__CreatePSRef(struct D3DXEffects__SReference * __ptr64)
   __ptr64 */

void __thiscall D3DXEffects__CEffect__CreatePSRef(CEffect *self,SReference *param_1)

{
  longlong *plVar1;
  code *pcVar2;
  int iVar3;
  undefined8 uVar4;
  
  D3DXDebugMuteInt(1);
  if ((*(byte *)&self->field_0x208 & 0x80) == 0) {
    plVar1 = (longlong *)self->field_0x18;
    pcVar2 = *(code **)(*plVar1 + 0x350);
    uVar4 = (**(code **)(*(longlong *)param_1->field_0x10 + 0x18))((void *)(param_1->field_0x10));
    iVar3 = (*pcVar2)(plVar1,uVar4,&param_1->field_0x8);
    if (iVar3 < 0) {
      D3DXDebugMuteInt(0);
      param_1->field_0x8 = 0;
      *(uint *)(param_1[1].pad_0x0 + 4) = *(uint *)(param_1[1].pad_0x0 + 4) & 0xfffffffe;
    }
    else {
      D3DXDebugMuteInt(0);
      *(uint *)(param_1[1].pad_0x0 + 4) = *(uint *)(param_1[1].pad_0x0 + 4) | 1;
    }
  }
  return;
}

// ==========================================================================
// D3DXEffects__CEffect__CreateVSRef
// Address: 1800f2834   Size: 147 bytes
// Mangled: ?CreateVSRef@CEffect@D3DXEffects@@AEAAXPEAUSReference@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl D3DXEffects__CEffect__CreateVSRef(struct D3DXEffects__SReference * __ptr64)
   __ptr64 */

void __thiscall D3DXEffects__CEffect__CreateVSRef(CEffect *self,SReference *param_1)

{
  longlong *plVar1;
  code *pcVar2;
  int iVar3;
  undefined8 uVar4;
  
  D3DXDebugMuteInt(1);
  if ((*(byte *)&self->field_0x208 & 0x80) == 0) {
    plVar1 = (longlong *)self->field_0x18;
    pcVar2 = *(code **)(*plVar1 + 0x2d8);
    uVar4 = (**(code **)(*(longlong *)param_1->field_0x10 + 0x18))((void *)(param_1->field_0x10));
    iVar3 = (*pcVar2)(plVar1,uVar4,&param_1->field_0x8);
    if (iVar3 < 0) {
      D3DXDebugMuteInt(0);
      param_1->field_0x8 = 0;
      *(uint *)(param_1[1].pad_0x0 + 4) = *(uint *)(param_1[1].pad_0x0 + 4) & 0xfffffffe;
    }
    else {
      D3DXDebugMuteInt(0);
      *(uint *)(param_1[1].pad_0x0 + 4) = *(uint *)(param_1[1].pad_0x0 + 4) | 1;
    }
  }
  return;
}

// ==========================================================================
// D3DXEffects__CEffect__InsertArgument
// Address: 1800f28d0   Size: 253 bytes
// Mangled: ?InsertArgument@CEffect@D3DXEffects@@AEAAJPEAUSBlock@2@PEAUSAssignment@2@IPEAUSHandle@2@PEAU_D3DXSHADER_CONSTANTINFO@@@Z
// ==========================================================================
/* private: long __cdecl D3DXEffects__CEffect__InsertArgument(struct D3DXEffects__SBlock *
   __ptr64,struct D3DXEffects__SAssignment * __ptr64,unsigned int,struct D3DXEffects__SHandle *
   __ptr64,struct _D3DXSHADER_CONSTANTINFO * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__CEffect__InsertArgument
          (CEffect *self,SBlock *param_1,SAssignment *param_2,uint param_3,SHandle *param_4,
          _D3DXSHADER_CONSTANTINFO *param_5)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *puVar3;
  
  puVar3 = (undefined8 *)((ulonglong)param_3 * 0x30 + param_2->field_0x48);
  *puVar3 = 0;
  puVar3[2] = param_5;
  puVar3[1] = param_4;
  *(short *)(puVar3 + 3) = (short)((longlong)param_1 - self->field_0x88 >> 3) * -0x1111;
  *(short *)((longlong)puVar3 + 0x1a) =
       (short)((longlong)param_2 - param_1->field_0x8 >> 3) * -0x30c3;
  lVar1 = *(longlong *)(self->field_0x150 + (ulonglong)*(uint *)(param_4->pad_0x20 + 4) * 8);
  lVar2 = *(longlong *)(lVar1 + 0x50);
  if (lVar2 == 0) {
    *(undefined8 **)(lVar1 + 0x50) = puVar3;
  }
  else {
    puVar3[4] = *(undefined8 *)(lVar2 + 0x20);
    puVar3[5] = *(undefined8 *)
                 (*(longlong *)(self->field_0x150 + (ulonglong)*(uint *)(param_4->pad_0x20 + 4) * 8)
                 + 0x50);
    *(undefined8 **)
     (*(longlong *)
       (*(longlong *)
         (*(longlong *)(self->field_0x150 + (ulonglong)*(uint *)(param_4->pad_0x20 + 4) * 8) + 0x50)
       + 0x20) + 0x28) = puVar3;
    *(undefined8 **)
     (*(longlong *)
       (*(longlong *)(self->field_0x150 + (ulonglong)*(uint *)(param_4->pad_0x20 + 4) * 8) + 0x50) +
     0x20) = puVar3;
  }
  if (((*(uint *)&self->field_0x208 & 0x200) == 0) && (self->field_0x158 != 0)) {
    DeleteDependencyCache(self);
  }
  return 0;
}

// ==========================================================================
// D3DXEffects__CEffect__LoadAnnotation
// Address: 1800f29d4   Size: 495 bytes
// Mangled: ?LoadAnnotation@CEffect@D3DXEffects@@AEAAJPEAVCD3DXVariable@2@PEAUID3DXBuffer@@PEAK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl D3DXEffects__CEffect__LoadAnnotation(class D3DXEffects__CD3DXVariable *
   __ptr64,struct ID3DXBuffer * __ptr64,unsigned long * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__CEffect__LoadAnnotation
          (CEffect *self,CD3DXVariable *param_1,ID3DXBuffer *param_2,ulong *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  longlong lVar8;
  uint uVar9;
  uint local_res10 [2];
  uint local_res18 [4];
  uchar *local_38;
  SType *local_30;
  
  uVar9 = *param_3;
  *(undefined4 *)param_1->pad_0x58 = 0;
  *(undefined4 *)param_1->pad_0x28 = 0;
  *(undefined4 *)(param_1->pad_0x28 + 4) = 0;
  *(undefined4 *)((longlong)&param_1->field_0x40 + 4) = 4;
  if ((uVar9 * 4 + 4 < 4) || (0x3fffffff < uVar9)) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  if ((param_2 != (ID3DXBuffer *)0x0) && (!bVar4)) {
    uVar5 = (**(code **)(*(longlong *)param_2 + 0x20))(param_2);
    uVar9 = *param_3;
    if ((ulonglong)uVar9 * 4 + 4 <= (ulonglong)uVar5) {
      uVar9 = *param_3;
      lVar8 = (**(code **)(*(longlong *)param_2 + 0x18))(param_2);
      *(undefined4 *)param_1->pad_0x48 = *(undefined4 *)(lVar8 + (ulonglong)uVar9 * 4);
    }
  }
  uVar9 = uVar9 + 1;
  *param_3 = uVar9;
  if ((uVar9 * 4 + 4 < 4) || (0x3fffffff < uVar9)) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  if ((param_2 != (ID3DXBuffer *)0x0) && (!bVar4)) {
    uVar5 = (**(code **)(*(longlong *)param_2 + 0x20))(param_2);
    uVar9 = *param_3;
    if ((ulonglong)uVar9 * 4 + 4 <= (ulonglong)uVar5) {
      uVar9 = *param_3;
      lVar8 = (**(code **)(*(longlong *)param_2 + 0x18))(param_2);
      *(undefined4 *)(param_1->pad_0x48 + 4) = *(undefined4 *)(lVar8 + (ulonglong)uVar9 * 4);
    }
  }
  *param_3 = uVar9 + 1;
  if ((param_2 == (ID3DXBuffer *)0x0) ||
     (uVar9 = (**(code **)(*(longlong *)param_2 + 0x20))(param_2), uVar9 < *param_3)) {
    return -0x7fffbffb;
  }
  *(int *)&self->field_0x148 = *(int *)&self->field_0x148 + 1;
  uVar9 = *(uint *)(param_1->pad_0x48 + 4);
  uVar5 = *(uint *)param_1->pad_0x48;
  lVar6 = ValidateTypeAndDataOffsets(self,uVar5,uVar9);
  if (lVar6 < 0) {
    return lVar6;
  }
  local_30 = (SType *)(self->field_0x40 + (ulonglong)uVar5);
  iVar2 = *(int *)(local_30 + 4);
  uVar3 = *(uint *)(local_30 + 0x10);
  if ((iVar2 == 0) || (iVar2 == 1)) {
    uVar9 = 1;
    if (1 < uVar3) {
      uVar9 = uVar3;
    }
    *(uint *)&self->field_0x220 = *(int *)&self->field_0x220 + uVar9 * 0x10;
    return lVar6;
  }
  if ((iVar2 == 2) || (iVar2 == 3)) {
    uVar9 = 1;
    if (1 < uVar3) {
      uVar9 = uVar3;
    }
    piVar1 = (int *)((longlong)&self->field_0x218 + 4);
    *piVar1 = *piVar1 + uVar9 * 0x40;
    return lVar6;
  }
  if (iVar2 != 5) {
    return lVar6;
  }
  local_38 = (uchar *)(self->field_0x40 + (ulonglong)uVar9);
  local_res10[0] = uVar9;
  local_res18[0] = uVar5;
  lVar6 = ValidateTypeAndData(self,&local_30,&local_38,0);
  if (lVar6 < 0) {
    return lVar6;
  }
  uVar7 = GetCorrectedTypeSize((uchar *)self->field_0x40,local_res18,local_res10);
  piVar1 = (int *)((longlong)&self->field_0x220 + 4);
  *piVar1 = *piVar1 + uVar7;
  return lVar6;
}

// ==========================================================================
// D3DXEffects__CEffect__LoadAssignment
// Address: 1800f2bcc   Size: 1677 bytes
// Mangled: ?LoadAssignment@CEffect@D3DXEffects@@AEAAJGGKPEAUID3DXBuffer@@PEAK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl D3DXEffects__CEffect__LoadAssignment(unsigned short,unsigned short,unsigned
   long,struct ID3DXBuffer * __ptr64,unsigned long * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__CEffect__LoadAssignment
          (CEffect *self,ushort param_1,ushort param_2,ulong param_3,ID3DXBuffer *param_4,
          ulong *param_5)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  longlong lVar6;
  bool bVar7;
  ID3DXBuffer *pIVar8;
  ulong *puVar9;
  undefined2 uVar10;
  ushort uVar11;
  long lVar12;
  ulong uVar13;
  longlong lVar14;
  ulonglong uVar15;
  undefined8 *puVar16;
  short sVar17;
  ushort uVar18;
  uint uVar19;
  uint uVar20;
  longlong lVar21;
  int iVar22;
  undefined **ppuVar23;
  longlong lVar24;
  
  puVar9 = param_5;
  pIVar8 = param_4;
  uVar20 = *param_5;
  lVar24 = (ulonglong)param_1 * 0x78 + self->field_0x88;
  lVar21 = (ulonglong)param_2 * 0xa8;
  lVar6 = *(longlong *)(lVar24 + 8);
  *(undefined8 **)(lVar21 + 0x10 + lVar6) = &self->field_0x228;
  *(undefined4 *)(lVar21 + 0x24 + lVar6) = 0;
  if ((uVar20 * 4 + 4 < 4) || (bVar7 = false, 0x3fffffff < uVar20)) {
    bVar7 = true;
  }
  if ((param_4 != (ID3DXBuffer *)0x0) && (!bVar7)) {
    uVar19 = (**(code **)(*(longlong *)param_4 + 0x20))(param_4);
    uVar20 = *puVar9;
    if ((ulonglong)uVar20 * 4 + 4 <= (ulonglong)uVar19) {
      uVar20 = *puVar9;
      lVar14 = (**(code **)(*(longlong *)pIVar8 + 0x18))(pIVar8);
      *(undefined4 *)(lVar21 + 0x7a + lVar6) = *(undefined4 *)(lVar14 + (ulonglong)uVar20 * 4);
    }
  }
  uVar20 = uVar20 + 1;
  *puVar9 = uVar20;
  if ((uVar20 * 4 + 4 < 4) || (bVar7 = false, 0x3fffffff < uVar20)) {
    bVar7 = true;
  }
  if ((pIVar8 != (ID3DXBuffer *)0x0) && (!bVar7)) {
    uVar19 = (**(code **)(*(longlong *)pIVar8 + 0x20))(pIVar8);
    uVar20 = *puVar9;
    if ((ulonglong)uVar20 * 4 + 4 <= (ulonglong)uVar19) {
      uVar20 = *puVar9;
      lVar14 = (**(code **)(*(longlong *)pIVar8 + 0x18))(pIVar8);
      *(undefined4 *)(lVar21 + 0x7c + lVar6) = *(undefined4 *)(lVar14 + (ulonglong)uVar20 * 4);
    }
  }
  uVar20 = uVar20 + 1;
  *puVar9 = uVar20;
  if ((uVar20 * 4 + 4 < 4) || (bVar7 = false, 0x3fffffff < uVar20)) {
    bVar7 = true;
  }
  if ((pIVar8 != (ID3DXBuffer *)0x0) && (!bVar7)) {
    uVar19 = (**(code **)(*(longlong *)pIVar8 + 0x20))(pIVar8);
    uVar20 = *puVar9;
    if ((ulonglong)uVar20 * 4 + 4 <= (ulonglong)uVar19) {
      uVar20 = *puVar9;
      lVar14 = (**(code **)(*(longlong *)pIVar8 + 0x18))(pIVar8);
      *(undefined4 *)(lVar21 + 0x28 + lVar6) = *(undefined4 *)(lVar14 + (ulonglong)uVar20 * 4);
    }
  }
  uVar20 = uVar20 + 1;
  *puVar9 = uVar20;
  if ((uVar20 * 4 + 4 < 4) || (bVar7 = false, 0x3fffffff < uVar20)) {
    bVar7 = true;
  }
  if ((pIVar8 != (ID3DXBuffer *)0x0) && (!bVar7)) {
    uVar19 = (**(code **)(*(longlong *)pIVar8 + 0x20))(pIVar8);
    uVar20 = *puVar9;
    if ((ulonglong)uVar20 * 4 + 4 <= (ulonglong)uVar19) {
      uVar20 = *puVar9;
      lVar14 = (**(code **)(*(longlong *)pIVar8 + 0x18))(pIVar8);
      *(undefined4 *)(lVar21 + 0x2c + lVar6) = *(undefined4 *)(lVar14 + (ulonglong)uVar20 * 4);
    }
  }
  *puVar9 = uVar20 + 1;
  if ((pIVar8 == (ID3DXBuffer *)0x0) ||
     (uVar20 = (**(code **)(*(longlong *)pIVar8 + 0x20))(pIVar8), uVar20 < *puVar9)) {
    return -0x7fffbffb;
  }
  uVar11 = *(ushort *)(lVar21 + 0x7a + lVar6);
  uVar15 = (ulonglong)uVar11;
  if (0xb5 < uVar11) {
    return -0x7fffbffb;
  }
  ppuVar23 = &g_lvGeneral;
  uVar20 = *(uint *)(&DAT_18018dc78 + uVar15 * 0x28);
  if (uVar20 != 0) {
    if (uVar20 <= *(ushort *)(lVar21 + 0x7c + lVar6)) {
      return -0x7fffbffb;
    }
    if (uVar20 == 0x105) {
      uVar18 = *(ushort *)(lVar21 + 0x7c + lVar6);
      if (((ushort)(uVar18 - 0x10) < 0xf1) || (0x104 < uVar18)) {
        if (uVar18 != 0x100) {
          return -0x7fffbffb;
        }
      }
      else if (*(int *)(&DAT_18018dc7c + uVar15 * 0x28) == 0x300000d) {
        return -0x7fffbffb;
      }
    }
  }
  lVar12 = ValidateTypeAndDataOffsets
                     (self,*(ulong *)(lVar21 + 0x28 + lVar6),*(ulong *)(lVar21 + 0x2c + lVar6));
  if (lVar12 < 0) {
    return lVar12;
  }
  *(undefined2 *)(lVar21 + 0x7e + lVar6) = 0;
  uVar20 = *(uint *)((longlong)ppuVar23 + uVar15 * 0x28 + 0x1c);
  iVar22 = 0;
  *(uint *)(lVar21 + 0x80 + lVar6) = uVar20;
  uVar19 = *(int *)((longlong)ppuVar23 + uVar15 * 0x28 + 0xc) << 5;
  uVar19 = (uVar19 ^ *(uint *)(lVar21 + 0x40 + lVar6)) & 0xffffffdf ^ uVar19;
  *(uint *)(lVar21 + 0x40 + lVar6) = uVar19;
  if (uVar20 < 0xc020001) {
    if (uVar20 == 0xc020000) {
LAB_1800f30db:
      param_4 = (ID3DXBuffer *)((ulonglong)*(uint *)(lVar21 + 0x28 + lVar6) + self->field_0x40);
      uVar13 = _GetTypeRegisterCount((SType **)&param_4,4);
      uVar10 = (undefined2)uVar13;
      iVar22 = (uVar13 & 0xffff) << 4;
LAB_1800f3105:
      *(undefined2 *)(lVar21 + 0x7e + lVar6) = uVar10;
LAB_1800f310a:
      puVar16 = (undefined8 *)((longlong)&self->field_0x228 + 4);
      *(uint *)(lVar21 + 0x40 + lVar6) = uVar19 & 0xfffffffd;
      goto LAB_1800f3205;
    }
    if (uVar20 == 0x9000000) {
      uVar20 = *(uint *)((ulonglong)*(uint *)(lVar21 + 0x2c + lVar6) + self->field_0x40);
      if (*(uint *)&self->field_0x28 <= uVar20) {
        return -0x7fffbffb;
      }
    }
    else {
      if (uVar20 == 0xa000000) {
        if (*(uint *)&self->field_0x28 <=
            *(uint *)((ulonglong)*(uint *)(lVar21 + 0x2c + lVar6) + self->field_0x40)) {
          return -0x7fffbffb;
        }
        *(ushort *)(lVar24 + 0x2c) = param_2;
      }
      else {
        if (uVar20 != 0xb000000) {
          if (uVar20 != 0xc000000) {
            if (uVar20 != 0xc000001) {
              if (uVar20 != 0xc000002) {
                if (uVar20 != 0xc000003) {
                  if (uVar20 != 0xc000004) {
                    if (uVar20 != 0xc010000) goto LAB_1800f3073;
                    goto LAB_1800f2f45;
                  }
                  goto LAB_1800f311f;
                }
                goto LAB_1800f312f;
              }
              goto LAB_1800f313a;
            }
            goto LAB_1800f3145;
          }
          goto LAB_1800f31a2;
        }
        if (*(uint *)&self->field_0x28 <=
            *(uint *)((ulonglong)*(uint *)(lVar21 + 0x2c + lVar6) + self->field_0x40)) {
          return -0x7fffbffb;
        }
        *(ushort *)(lVar24 + 0x2e) = param_2;
      }
      uVar15 = (ulonglong)*(ushort *)(lVar21 + 0x7a + lVar6);
      uVar20 = *(uint *)((ulonglong)*(uint *)(lVar21 + 0x2c + lVar6) + self->field_0x40);
    }
    *(undefined4 *)(self->field_0x30 + (ulonglong)uVar20 * 0x28) =
         *(undefined4 *)(&DAT_18018dc68 + uVar15 * 0x28);
    *(undefined2 *)(lVar21 + 0x7e + lVar6) = 1;
LAB_1800f2fc5:
    puVar16 = &self->field_0x228;
  }
  else {
    if (uVar20 == 0xd000000) {
LAB_1800f31a2:
      uVar18 = 0;
    }
    else {
      if (uVar20 == 0xd000001) {
LAB_1800f3145:
        sVar17 = 0;
      }
      else {
        if (uVar20 == 0xd000002) {
LAB_1800f313a:
          sVar17 = 0;
        }
        else {
          if (uVar20 == 0xd000003) {
LAB_1800f312f:
            sVar17 = 0;
          }
          else {
            if (uVar20 != 0xd000004) {
              if (uVar20 == 0xd010000) {
LAB_1800f2f45:
                param_4 = (ID3DXBuffer *)
                          ((ulonglong)*(uint *)(lVar21 + 0x28 + lVar6) + self->field_0x40);
                uVar13 = _GetTypeRegisterCount((SType **)&param_4,1);
                uVar10 = (undefined2)uVar13;
                iVar22 = (uVar13 & 0xffff) << 2;
                goto LAB_1800f3105;
              }
              if (uVar20 == 0xd020000) goto LAB_1800f30db;
              if ((uVar20 != 0xe000000) && (uVar20 != 0xf000000)) {
LAB_1800f3073:
                iVar3 = *(int *)(&DAT_18018dc68 + uVar15 * 0x28);
                if ((iVar3 == 1) ||
                   (((iVar3 == 2 || (iVar3 == 3)) || (iVar22 = 0, iVar3 == 0xf20000)))) {
                  iVar22 = 4;
                }
                iVar3 = *(int *)(&DAT_18018dc70 + uVar15 * 0x28);
                iVar4 = *(int *)(&DAT_18018dc74 + uVar15 * 0x28);
                *(undefined2 *)(lVar21 + 0x7e + lVar6) = 1;
                iVar22 = iVar22 * iVar3 * iVar4;
                goto LAB_1800f310a;
              }
              *(undefined2 *)(lVar21 + 0x7e + lVar6) = 1;
              *(short *)(lVar24 + 0x48) = *(short *)(lVar24 + 0x48) + 1;
              iVar22 = 4;
              goto LAB_1800f2fc5;
            }
LAB_1800f311f:
            sVar17 = 1;
          }
          sVar17 = sVar17 + 1;
        }
        sVar17 = sVar17 + 1;
      }
      uVar18 = sVar17 + 1;
      *(ushort *)(lVar21 + 0x7e + lVar6) = uVar18;
      if (*(int *)(&DAT_18018dc7c + uVar15 * 0x28) + 0xf2ffffffU < 4) {
        uVar11 = 0x9c;
        *(undefined4 *)(lVar21 + 0x80 + lVar6) = 0xd000000;
        *(undefined2 *)(lVar21 + 0x7a + lVar6) = 0x9c;
      }
      else {
        uVar11 = 0x94;
        *(undefined4 *)(lVar21 + 0x80 + lVar6) = 0xc000000;
        *(undefined2 *)(lVar21 + 0x7a + lVar6) = 0x94;
      }
    }
    if ((*(int *)(&DAT_18018dc7c + (ulonglong)uVar11 * 0x28) == 0xd000000) ||
       (*(int *)(&DAT_18018dc7c + (ulonglong)uVar11 * 0x28) == 0xc000000)) {
      param_4 = (ID3DXBuffer *)((ulonglong)*(uint *)(lVar21 + 0x28 + lVar6) + self->field_0x40);
      uVar13 = _GetTypeRegisterCount((SType **)&param_4,4);
      uVar18 = (ushort)uVar13;
      *(ushort *)(lVar21 + 0x7e + lVar6) = uVar18;
    }
    puVar16 = (undefined8 *)((longlong)&self->field_0x228 + 4);
    iVar22 = (uint)uVar18 << 4;
  }
  puVar1 = (uint *)(lVar21 + 0x40 + lVar6);
  *puVar1 = *puVar1 & 0xfffffffd;
LAB_1800f3205:
  *(undefined8 **)(lVar21 + 0x10 + lVar6) = puVar16;
  if (iVar22 == 0) {
    *(undefined4 *)(lVar21 + 0x70 + lVar6) = 0;
  }
  else {
    uVar5 = *(undefined4 *)(lVar24 + 0x20);
    *(undefined4 *)(lVar24 + 0x20) = uVar5;
    *(undefined4 *)(lVar21 + 0x70 + lVar6) = uVar5;
    *(int *)(lVar24 + 0x20) = *(int *)(lVar24 + 0x20) + iVar22;
  }
  cVar2 = *(char *)(lVar21 + 0x83 + lVar6);
  puVar1 = (uint *)((ulonglong)param_3 * 0x108 + 0x60 + self->field_0x140);
  *puVar1 = *puVar1 | (uint)(cVar2 == '\b' || cVar2 == '\a');
  return lVar12;
}

// ==========================================================================
// D3DXEffects__CEffect__LoadEffect
// Address: 1800f3260   Size: 5718 bytes
// Mangled: ?LoadEffect@CEffect@D3DXEffects@@QEAAJPEAUIDirect3DDevice9@@PEAVCEffectPool@2@KPEAUID3DXBuffer@@PEAKPEBD@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl D3DXEffects__CEffect__LoadEffect(struct IDirect3DDevice9 * __ptr64,class
   D3DXEffects__CEffectPool * __ptr64,unsigned long,struct ID3DXBuffer * __ptr64,unsigned long *
   __ptr64,char const * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__CEffect__LoadEffect
          (CEffect *self,IDirect3DDevice9 *param_1,CEffectPool *param_2,ulong param_3,
          ID3DXBuffer *param_4,ulong *param_5,char *param_6)

{
  undefined2 uVar1;
  short sVar2;
  ushort uVar3;
  undefined1 auVar4[16];
  undefined1 auVar5[16];
  undefined1 auVar6[16];
  undefined1 auVar7[16];
  char *pcVar8;
  ulong uVar9;
  uint uVar10;
  undefined8 *puVar11;
  longlong lVar12;
  void *pvVar13;
  ulonglong uVar14;
  __uint64 _Var15;
  ulonglong *puVar16;
  longlong *plVar17;
  uint uVar18;
  uint uVar19;
  longlong lVar20;
  CEffect *pCVar21;
  IDirect3DDevice9 *pIVar22;
  CD3DXNEW *pCVar23;
  STechnique *pSVar24;
  uchar *puVar25;
  SBlock *pSVar26;
  longlong lVar27;
  ushort uVar28;
  STechnique *this_00;
  ulonglong *puVar29;
  CD3DXVariable *pCVar30;
  CEffect *pCVar31;
  SAssignment *pSVar32;
  short *psVar33;
  ulonglong uVar34;
  ulonglong uVar35;
  int iVar36;
  ulonglong uVar37;
  CEffect *pCVar38;
  ulong local_res8 [2];
  uint local_res10;
  uint local_78;
  SType *local_70;
  uchar *local_68;
  __uint64 local_60;
  __uint64 local_58;
  __uint64 local_50;
  SType *local_48;
  longlong local_40;
  
  local_res10 = 0;
  local_78 = 0;
  iVar36 = 0;
  if (((param_1 == (IDirect3DDevice9 *)0x0) || (param_4 == (ID3DXBuffer *)0x0)) ||
     ((param_3 & 0xfffdf7ff) != 0)) {
LAB_1800f488b:
    pCVar21 = (CEffect *)0x8876086c;
    goto LAB_1800f4890;
  }
  pIVar22 = param_1;
  puVar11 = operator_new(0x1c,(CD3DXNEW *)param_1);
  self->field_0x170 = puVar11;
  if (puVar11 == (undefined8 *)0x0) goto LAB_1800f32c9;
  *puVar11 = 0;
  puVar11[1] = 0;
  puVar11[2] = 0;
  *(undefined4 *)(puVar11 + 3) = 0;
  *(ulong *)&self->field_0x48 = param_3;
  self->field_0x98 = param_2;
  if (param_2 != (CEffectPool *)0x0) {
    (**(code **)(*(longlong *)param_2->pad_0x0 + 8))(param_2);
  }
  lVar12 = self->field_0x98;
  if (lVar12 != 0) {
    puVar11 = operator_new(0x10,(CD3DXNEW *)pIVar22);
    if (puVar11 == (undefined8 *)0x0) goto LAB_1800f32c9;
    *puVar11 = self;
    puVar11[1] = *(undefined8 *)(lVar12 + 0x38);
    *(undefined8 **)(lVar12 + 0x38) = puVar11;
  }
  (**(code **)(*(longlong *)param_1 + 8))(param_1);
  if ((longlong *)self->field_0x18 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x18 + 0x10))(self->field_0x18);
  }
  self->field_0x18 = param_1;
  self->field_0x10 = param_1;
  if ((*(uint *)&self->field_0x48 & 0x800) == 0) {
    self->field_0x58 = param_4;
    (**(code **)(*(longlong *)param_4 + 8))(param_4);
  }
  uVar18 = *param_5;
  if ((3 < uVar18 * 4 + 4) && (uVar18 < 0x40000000)) {
    uVar19 = (**(code **)(*(longlong *)param_4 + 0x20))(param_4);
    uVar18 = *param_5;
    if ((ulonglong)uVar18 * 4 + 4 <= (ulonglong)uVar19) {
      uVar18 = *param_5;
      lVar12 = (**(code **)(*(longlong *)param_4 + 0x18))(param_4);
      iVar36 = *(int *)(lVar12 + (ulonglong)uVar18 * 4);
    }
  }
  uVar18 = uVar18 + 1;
  *param_5 = uVar18;
  if ((3 < uVar18 * 4 + 4) && (uVar18 < 0x40000000)) {
    uVar19 = (**(code **)(*(longlong *)param_4 + 0x20))(param_4);
    uVar18 = *param_5;
    if ((ulonglong)uVar18 * 4 + 4 <= (ulonglong)uVar19) {
      uVar18 = *param_5;
      lVar12 = (**(code **)(*(longlong *)param_4 + 0x18))(param_4);
      *(undefined4 *)&self->field_0x38 = *(undefined4 *)(lVar12 + (ulonglong)uVar18 * 4);
    }
  }
  *param_5 = uVar18 + 1;
  if (iVar36 == -0x100f6ff) {
    uVar18 = (**(code **)(*(longlong *)param_4 + 0x20))(param_4);
    if (*param_5 <= uVar18) {
      BasePrivate__Delete((void *)self->field_0x40);
      self->field_0x40 = 0;
      pvVar13 = operator_new((ulonglong)*(uint *)&self->field_0x38,(CD3DXNEW *)pIVar22);
      self->field_0x40 = pvVar13;
      if (pvVar13 == (void *)0x0) goto LAB_1800f32c9;
      uVar18 = *(uint *)&self->field_0x38;
      if (uVar18 != 0) {
        uVar19 = *param_5;
        if ((uVar18 <= uVar18 + uVar19 * 4) && (uVar19 < 0x40000000)) {
          uVar10 = (**(code **)(*(longlong *)param_4 + 0x20))(param_4);
          uVar19 = *param_5;
          if ((ulonglong)uVar19 * 4 + (ulonglong)uVar18 <= (ulonglong)uVar10) {
            uVar19 = *param_5;
            lVar12 = (**(code **)(*(longlong *)param_4 + 0x18))(param_4);
            memcpy(pvVar13,(void *)(lVar12 + (ulonglong)uVar19 * 4),(ulonglong)uVar18);
          }
        }
        *param_5 = (uVar18 >> 2) + uVar19 + ((uVar18 & 3) != 0);
      }
      uVar18 = *param_5;
      uVar19 = (**(code **)(*(longlong *)param_4 + 0x20))(param_4);
      if (uVar18 <= uVar19) {
        if ((3 < uVar18 * 4 + 4) && (uVar18 < 0x40000000)) {
          uVar19 = (**(code **)(*(longlong *)param_4 + 0x20))(param_4);
          uVar18 = *param_5;
          if ((ulonglong)uVar18 * 4 + 4 <= (ulonglong)uVar19) {
            uVar18 = *param_5;
            lVar12 = (**(code **)(*(longlong *)param_4 + 0x18))(param_4);
            *(undefined4 *)&self->field_0x128 = *(undefined4 *)(lVar12 + (ulonglong)uVar18 * 4);
          }
        }
        uVar18 = uVar18 + 1;
        *param_5 = uVar18;
        if ((3 < uVar18 * 4 + 4) && (uVar18 < 0x40000000)) {
          uVar19 = (**(code **)(*(longlong *)param_4 + 0x20))(param_4);
          uVar18 = *param_5;
          if ((ulonglong)uVar18 * 4 + 4 <= (ulonglong)uVar19) {
            uVar18 = *param_5;
            lVar12 = (**(code **)(*(longlong *)param_4 + 0x18))(param_4);
            *(undefined4 *)&self->field_0x138 = *(undefined4 *)(lVar12 + (ulonglong)uVar18 * 4);
          }
        }
        uVar18 = uVar18 + 1;
        *param_5 = uVar18;
        if ((3 < uVar18 * 4 + 4) && (uVar18 < 0x40000000)) {
          uVar19 = (**(code **)(*(longlong *)param_4 + 0x20))(param_4);
          uVar18 = *param_5;
          if ((ulonglong)uVar18 * 4 + 4 <= (ulonglong)uVar19) {
            uVar18 = *param_5;
            lVar12 = (**(code **)(*(longlong *)param_4 + 0x18))(param_4);
            *(undefined4 *)((longlong)&self->field_0x90 + 4) =
                 *(undefined4 *)(lVar12 + (ulonglong)uVar18 * 4);
          }
        }
        uVar18 = uVar18 + 1;
        *param_5 = uVar18;
        if ((3 < uVar18 * 4 + 4) && (uVar18 < 0x40000000)) {
          uVar19 = (**(code **)(*(longlong *)param_4 + 0x20))(param_4);
          uVar18 = *param_5;
          if ((ulonglong)uVar18 * 4 + 4 <= (ulonglong)uVar19) {
            uVar18 = *param_5;
            lVar12 = (**(code **)(*(longlong *)param_4 + 0x18))(param_4);
            *(undefined4 *)&self->field_0x28 = *(undefined4 *)(lVar12 + (ulonglong)uVar18 * 4);
          }
        }
        *param_5 = uVar18 + 1;
        uVar18 = (**(code **)(*(longlong *)param_4 + 0x20))((void *)(param_4));
        if (((*param_5 <= uVar18) && (3 < *(uint *)&self->field_0x38)) &&
           (*(int *)self->field_0x40 == 0)) {
          uVar18 = *(uint *)((longlong)&self->field_0x90 + 4);
          if (uVar18 != 0) {
            uVar35 = CONCAT44(0,uVar18);
            GhidraSub((void *)&(auVar4), 8, 8) = 0;
            GhidraSub((void *)&(auVar4), 0, 8) = uVar35;
            pCVar23 = SUB168(ZEXT816(0x78) * auVar4,8);
            uVar14 = SUB168(ZEXT816(0x78) * auVar4,0);
            if (pCVar23 != (CD3DXNEW *)0x0) {
              uVar14 = 0xffffffffffffffff;
            }
            _Var15 = uVar14 + 8;
            if (0xfffffffffffffff7 < uVar14) {
              _Var15 = 0xffffffffffffffff;
            }
            puVar16 = operator_new(_Var15,pCVar23);
            if (puVar16 == (ulonglong *)0x0) {
              puVar29 = (ulonglong *)0x0;
            }
            else {
              puVar29 = puVar16 + 1;
              *puVar16 = uVar35;
              _vector_constructor_iterator_(puVar29,0x78,uVar35,D3DXEffects__SBlock__SBlock);
            }
            self->field_0x88 = puVar29;
            if (puVar29 == (ulonglong *)0x0) goto LAB_1800f32c9;
          }
          *(undefined2 *)&self->field_0x90 = 0;
          if (*(uint *)&self->field_0x128 != 0) {
            uVar35 = CONCAT44(0,*(uint *)&self->field_0x128);
            GhidraSub((void *)&(auVar5), 8, 8) = 0;
            GhidraSub((void *)&(auVar5), 0, 8) = uVar35;
            pCVar23 = SUB168(ZEXT816(0x78) * auVar5,8);
            uVar14 = SUB168(ZEXT816(0x78) * auVar5,0);
            if (pCVar23 != (CD3DXNEW *)0x0) {
              uVar14 = 0xffffffffffffffff;
            }
            _Var15 = uVar14 + 8;
            if (0xfffffffffffffff7 < uVar14) {
              _Var15 = 0xffffffffffffffff;
            }
            puVar16 = operator_new(_Var15,pCVar23);
            if (puVar16 == (ulonglong *)0x0) {
              pCVar30 = (CD3DXVariable *)0x0;
            }
            else {
              pCVar30 = (CD3DXVariable *)(puVar16 + 1);
              *puVar16 = uVar35;
              _vector_constructor_iterator_(pCVar30,0x78,uVar35,D3DXEffects__CD3DXVariable__CD3DXVariable);
            }
            self->field_0x130 = pCVar30;
            if (pCVar30 == (CD3DXVariable *)0x0) goto LAB_1800f32c9;
            for (uVar18 = 0; uVar18 < *(uint *)&self->field_0x128; uVar18 = uVar18 + 1) {
              if ((longlong)((ulonglong)uVar18 * 0x78 + (longlong)pCVar30) < 0) {
                CD3DXVariable___vector_deleting_destructor_(pCVar30,uVar18);
                self->field_0x130 = 0;
                goto LAB_1800f32c9;
              }
            }
          }
          if (*(uint *)&self->field_0x138 != 0) {
            uVar35 = CONCAT44(0,*(uint *)&self->field_0x138);
            GhidraSub((void *)&(auVar6), 8, 8) = 0;
            GhidraSub((void *)&(auVar6), 0, 8) = uVar35;
            pCVar23 = SUB168(ZEXT816(0x108) * auVar6,8);
            uVar14 = SUB168(ZEXT816(0x108) * auVar6,0);
            if (pCVar23 != (CD3DXNEW *)0x0) {
              uVar14 = 0xffffffffffffffff;
            }
            _Var15 = uVar14 + 8;
            if (0xfffffffffffffff7 < uVar14) {
              _Var15 = 0xffffffffffffffff;
            }
            puVar16 = operator_new(_Var15,pCVar23);
            if (puVar16 == (ulonglong *)0x0) {
              this_00 = (STechnique *)0x0;
            }
            else {
              this_00 = (STechnique *)(puVar16 + 1);
              *puVar16 = uVar35;
              _vector_constructor_iterator_(this_00,0x108,uVar35,D3DXEffects__STechnique__STechnique);
            }
            self->field_0x140 = this_00;
            if (this_00 != (STechnique *)0x0) {
              pSVar24 = (STechnique *)0x0;
              while (uVar18 = (uint)pSVar24, uVar18 < *(uint *)&self->field_0x138) {
                if ((longlong)pSVar24 * 0x108 + (longlong)this_00 < 0) {
                  STechnique___vector_deleting_destructor_(this_00,uVar18);
                  self->field_0x140 = 0;
                  goto LAB_1800f32c9;
                }
                pSVar24 = (STechnique *)(ulonglong)(uVar18 + 1);
              }
              if (*(int *)&self->field_0x28 != 0) {
                uVar35 = CONCAT44(0,*(uint *)&self->field_0x28);
                GhidraSub((void *)&(auVar7), 8, 8) = 0;
                GhidraSub((void *)&(auVar7), 0, 8) = uVar35;
                pSVar24 = SUB168(ZEXT816(0x28) * auVar7,8);
                uVar14 = SUB168(ZEXT816(0x28) * auVar7,0);
                if (pSVar24 != (STechnique *)0x0) {
                  uVar14 = 0xffffffffffffffff;
                }
                _Var15 = uVar14 + 8;
                if (0xfffffffffffffff7 < uVar14) {
                  _Var15 = 0xffffffffffffffff;
                }
                puVar16 = operator_new(_Var15,(CD3DXNEW *)pSVar24);
                if (puVar16 == (ulonglong *)0x0) {
                  puVar29 = (ulonglong *)0x0;
                }
                else {
                  puVar29 = puVar16 + 1;
                  *puVar16 = uVar35;
                  pSVar24 = (STechnique *)&DAT_00000028;
                  _vector_constructor_iterator_(puVar29,0x28,uVar35,D3DXEffects__SReference__SReference);
                }
                self->field_0x30 = puVar29;
                if (puVar29 == (ulonglong *)0x0) goto LAB_1800f32c9;
              }
              *(undefined4 *)&self->field_0x148 = 1;
              for (uVar28 = 0; (uint)uVar28 < *(uint *)&self->field_0x128; uVar28 = uVar28 + 1) {
                pSVar24 = (STechnique *)((ulonglong)uVar28 * 0x78 + self->field_0x130);
                uVar18 = LoadParameter(self,(CD3DXVariable *)pSVar24,param_4,param_5);
                pCVar21 = (CEffect *)(ulonglong)uVar18;
                if ((int)uVar18 < 0) goto LAB_1800f4890;
              }
              for (uVar28 = 0; (uint)uVar28 < *(uint *)&self->field_0x138; uVar28 = uVar28 + 1) {
                *(ushort *)(self->field_0x140 + 0x24 + (ulonglong)uVar28 * 0x108) = uVar28;
                pSVar24 = (STechnique *)(self->field_0x140 + (ulonglong)uVar28 * 0x108);
                uVar18 = LoadTechnique(self,pSVar24,param_4,param_5);
                pCVar21 = (CEffect *)(ulonglong)uVar18;
                if ((int)uVar18 < 0) goto LAB_1800f4890;
              }
              uVar14 = (ulonglong)*(uint *)&self->field_0x220 + 0x20 +
                       (ulonglong)*(uint *)((longlong)&self->field_0x220 + 4) +
                       (ulonglong)*(uint *)&self->field_0x38 +
                       (ulonglong)*(uint *)((longlong)&self->field_0x218 + 4);
              if ((int)(uVar14 >> 0x20) != 0) goto LAB_1800f342e;
              pvVar13 = operator_new(uVar14 & 0xffffffff,(CD3DXNEW *)pSVar24);
              if (pvVar13 != (void *)0x0) {
                memcpy(pvVar13,(void *)self->field_0x40,(ulonglong)*(uint *)&self->field_0x38);
                memset((void *)((ulonglong)*(uint *)&self->field_0x38 + (longlong)pvVar13),0,
                       (ulonglong)((int)uVar14 - *(uint *)&self->field_0x38));
                local_58 = (((ulonglong)*(uint *)&self->field_0x38 + (longlong)pvVar13 &
                            0xffffffffffffffe0) - (longlong)pvVar13) + 0x20;
                local_50 = *(uint *)((longlong)&self->field_0x218 + 4) + local_58;
                local_60 = *(uint *)&self->field_0x220 + local_50;
                BasePrivate__Delete((void *)self->field_0x40);
                GhidraArrFill(auVar4, ZEXT816(8) * ZEXT416(*(uint *)&self->field_0x148), sizeof(auVar4));
                pCVar23 = GhidraSub((void *)&(auVar4), 8, 8);
                _Var15 = GhidraSub((void *)&(auVar4), 0, 8);
                self->field_0x40 = pvVar13;
                if (pCVar23 != (CD3DXNEW *)0x0) {
                  _Var15 = 0xffffffffffffffff;
                }
                plVar17 = operator_new(_Var15,pCVar23);
                self->field_0x150 = plVar17;
                if (plVar17 != (longlong *)0x0) {
                  *plVar17 = (longlong)&self->field_0xb0;
                  uVar28 = 1;
                  uVar14 = 0;
                  pcVar8 = param_6;
                  while( true ) {
                    GhidraSub((void *)&(param_6), 4, 4) = (undefined4)((ulonglong)pcVar8 >> 0x20);
                    if (*(uint *)&self->field_0x128 <= (uint)uVar14) break;
                    if (*(uint *)&self->field_0x148 <= (uint)uVar28) break;
                    pCVar30 = (CD3DXVariable *)(uVar14 * 0x78 + self->field_0x130);
                    *(CD3DXVariable **)(self->field_0x150 + (ulonglong)uVar28 * 8) = pCVar30;
                    *(uint *)((longlong)&pCVar30->field_0x20 + 4) = (uint)uVar28;
                    lVar12 = *(longlong *)(self->field_0x150 + (ulonglong)uVar28 * 8);
                    if (*(longlong *)(lVar12 + 0x68) == 0) {
                      lVar20 = self->field_0x40;
                    }
                    else {
                      lVar20 = *(longlong *)(self->field_0x98 + 0x18);
                    }
                    local_70 = (SType *)((ulonglong)
                                         (uint)(*(int *)(lVar12 + 0x48) + *(int *)pCVar30->pad_0x28)
                                        + lVar20);
                    lVar12 = *(longlong *)
                              (self->field_0x150 +
                              (ulonglong)*(uint *)((longlong)&pCVar30->field_0x20 + 4) * 8);
                    if (*(longlong *)(lVar12 + 0x68) == 0) {
                      lVar20 = self->field_0x40;
                    }
                    else {
                      lVar20 = *(longlong *)(self->field_0x98 + 0x18);
                    }
                    local_68 = (uchar *)((ulonglong)
                                         (uint)(*(int *)(lVar12 + 0x4c) +
                                               *(int *)(pCVar30->pad_0x28 + 4)) + lVar20);
                    GhidraSub((void *)&(param_6), 0, 4) = *(int *)pCVar30->pad_0x48;
                    local_res8[0] = *(ulong *)(pCVar30->pad_0x48 + 4);
                    *(undefined2 *)pCVar30[1].pad_0x0 = *(undefined2 *)&self->field_0x90;
                    *(undefined2 *)(pCVar30[1].pad_0x0 + 2) = 0;
                    uVar18 = ValidateTypeAndData(self,&local_70,&local_68,(uint)uVar28);
                    pCVar21 = (CEffect *)(ulonglong)uVar18;
                    if ((int)uVar18 < 0) goto LAB_1800f4890;
                    uVar35 = (ulonglong)*(uint *)((longlong)&pCVar30->field_0x20 + 4);
                    if (*(longlong *)(*(longlong *)(self->field_0x150 + uVar35 * 8) + 0x68) == 0) {
                      puVar25 = (uchar *)self->field_0x40;
                    }
                    else {
                      puVar25 = *(uchar **)(self->field_0x98 + 0x18);
                    }
                    uVar9 = D3DXEffects__CEffect__GetTypeSize(self,puVar25,(ulong *)&param_6,local_res8);
                    *(ulong *)((longlong)&pCVar30->field_0x18 + 4) = uVar9;
                    lVar12 = *(longlong *)(self->field_0x150 + uVar35 * 8);
                    if (*(longlong *)(lVar12 + 0x68) == 0) {
                      lVar20 = self->field_0x40;
                    }
                    else {
                      lVar20 = *(longlong *)(self->field_0x98 + 0x18);
                    }
                    local_70 = (SType *)((ulonglong)
                                         (uint)(*(int *)(lVar12 + 0x48) + *(int *)pCVar30->pad_0x28)
                                        + lVar20);
                    iVar36 = *(int *)(local_70 + 0x10);
                    *(int *)(pCVar30[1].pad_0x0 + 4) = iVar36;
                    if (iVar36 == 0) {
                      *(undefined4 *)(pCVar30[1].pad_0x0 + 4) = 1;
                    }
                    uVar18 = RelocateData(self,pCVar30,&local_50,&local_58,&local_60);
                    pCVar21 = (CEffect *)(ulonglong)uVar18;
                    if ((int)uVar18 < 0) goto LAB_1800f4890;
                    *(ulonglong *)pCVar30->pad_0x0 =
                         (ulonglong)*(uint *)(pCVar30->pad_0x48 + 4) + self->field_0x40;
                    pCVar30->field_0x8 = (ulonglong)*(uint *)pCVar30->pad_0x48 + self->field_0x40;
                    CheckForVariableSetFastPath((CEffect *)(ulonglong)uVar18,(SHandle *)pCVar30);
                    pCVar30 = *(CD3DXVariable **)(uVar14 * 0x78 + 0x60 + self->field_0x130);
                    while( true ) {
                      pcVar8 = (char *)CONCAT44(GhidraSub((void *)&(param_6), 4, 4),(int)param_6);
                      uVar28 = uVar28 + 1;
                      if (pCVar30 == (CD3DXVariable *)0x0) break;
                      if (*(uint *)&self->field_0x148 <= (uint)uVar28) break;
                      *(CD3DXVariable **)(self->field_0x150 + (ulonglong)uVar28 * 8) = pCVar30;
                      *(uint *)((longlong)&pCVar30->field_0x20 + 4) = (uint)uVar28;
                      lVar12 = *(longlong *)(self->field_0x150 + (ulonglong)uVar28 * 8);
                      if (*(longlong *)(lVar12 + 0x68) == 0) {
                        lVar20 = self->field_0x40;
                      }
                      else {
                        lVar20 = *(longlong *)(self->field_0x98 + 0x18);
                      }
                      local_70 = (SType *)((ulonglong)
                                           (uint)(*(int *)(lVar12 + 0x48) +
                                                 *(int *)pCVar30->pad_0x28) + lVar20);
                      lVar12 = *(longlong *)
                                (self->field_0x150 +
                                (ulonglong)*(uint *)((longlong)&pCVar30->field_0x20 + 4) * 8);
                      if (*(longlong *)(lVar12 + 0x68) == 0) {
                        lVar20 = self->field_0x40;
                      }
                      else {
                        lVar20 = *(longlong *)(self->field_0x98 + 0x18);
                      }
                      local_68 = (uchar *)((ulonglong)
                                           (uint)(*(int *)(lVar12 + 0x4c) +
                                                 *(int *)(pCVar30->pad_0x28 + 4)) + lVar20);
                      GhidraSub((void *)&(param_6), 0, 4) = *(int *)pCVar30->pad_0x48;
                      local_res8[0] = *(ulong *)(pCVar30->pad_0x48 + 4);
                      uVar18 = RelocateData(self,pCVar30,&local_50,&local_58,&local_60);
                      pCVar21 = (CEffect *)(ulonglong)uVar18;
                      if ((int)uVar18 < 0) goto LAB_1800f4890;
                      *(ulonglong *)pCVar30->pad_0x0 =
                           (ulonglong)*(uint *)(pCVar30->pad_0x48 + 4) + self->field_0x40;
                      pCVar30->field_0x8 = (ulonglong)*(uint *)pCVar30->pad_0x48 + self->field_0x40;
                      uVar1 = *(undefined2 *)&self->field_0x90;
                      *(undefined2 *)(pCVar30[1].pad_0x0 + 2) = 0;
                      *(undefined2 *)pCVar30[1].pad_0x0 = uVar1;
                      uVar18 = ValidateTypeAndData(self,&local_70,&local_68,(uint)uVar28);
                      pCVar21 = (CEffect *)(ulonglong)uVar18;
                      if ((int)uVar18 < 0) goto LAB_1800f4890;
                      if (*(longlong *)
                           (*(longlong *)
                             (self->field_0x150 +
                             (ulonglong)*(uint *)((longlong)&pCVar30->field_0x20 + 4) * 8) + 0x68)
                          == 0) {
                        puVar25 = (uchar *)self->field_0x40;
                      }
                      else {
                        puVar25 = *(uchar **)(self->field_0x98 + 0x18);
                      }
                      uVar9 = D3DXEffects__CEffect__GetTypeSize(self,puVar25,(ulong *)&param_6,local_res8);
                      *(ulong *)((longlong)&pCVar30->field_0x18 + 4) = uVar9;
                      pCVar30 = (CD3DXVariable *)pCVar30->field_0x60;
                    }
                    uVar14 = (ulonglong)(ushort)((short)uVar14 + 1);
                  }
                  uVar14 = 0;
                  while( true ) {
                    local_res8[0] = CONCAT22(GhidraSub((void *)&(local_res8[0]), 2, 2),(short)uVar14);
                    if (*(uint *)&self->field_0x138 <= (uint)uVar14) break;
                    local_48 = (SType *)0x0;
                    local_40 = uVar14 * 0x108 + self->field_0x140;
                    local_68 = (uchar *)0x0;
                    for (pCVar30 = *(CD3DXVariable **)(local_40 + 0x48);
                        GhidraSub((void *)&(param_6), 4, 4) = (undefined4)((ulonglong)pcVar8 >> 0x20),
                        pCVar30 != (CD3DXVariable *)0x0;
                        pCVar30 = (CD3DXVariable *)pCVar30->field_0x60) {
                      if (*(uint *)&self->field_0x148 <= (uint)uVar28) break;
                      *(CD3DXVariable **)(self->field_0x150 + (ulonglong)uVar28 * 8) = pCVar30;
                      *(uint *)((longlong)&pCVar30->field_0x20 + 4) = (uint)uVar28;
                      lVar12 = *(longlong *)(self->field_0x150 + (ulonglong)uVar28 * 8);
                      if (*(longlong *)(lVar12 + 0x68) == 0) {
                        lVar20 = self->field_0x40;
                      }
                      else {
                        lVar20 = *(longlong *)(self->field_0x98 + 0x18);
                      }
                      local_48 = (SType *)((ulonglong)
                                           (uint)(*(int *)pCVar30->pad_0x28 +
                                                 *(int *)(lVar12 + 0x48)) + lVar20);
                      lVar12 = *(longlong *)
                                (self->field_0x150 +
                                (ulonglong)*(uint *)((longlong)&pCVar30->field_0x20 + 4) * 8);
                      if (*(longlong *)(lVar12 + 0x68) == 0) {
                        lVar20 = self->field_0x40;
                      }
                      else {
                        lVar20 = *(longlong *)(self->field_0x98 + 0x18);
                      }
                      local_68 = (uchar *)((ulonglong)
                                           (uint)(*(int *)(pCVar30->pad_0x28 + 4) +
                                                 *(int *)(lVar12 + 0x4c)) + lVar20);
                      local_70 = (SType *)CONCAT44(GhidraSub((void *)&(local_70), 4, 4),*(undefined4 *)pCVar30->pad_0x48);
                      GhidraSub((void *)&(param_6), 0, 4) = *(int *)(pCVar30->pad_0x48 + 4);
                      uVar18 = RelocateData(self,pCVar30,&local_50,&local_58,&local_60);
                      pCVar21 = (CEffect *)(ulonglong)uVar18;
                      if ((int)uVar18 < 0) goto LAB_1800f4890;
                      *(ulonglong *)pCVar30->pad_0x0 =
                           (ulonglong)*(uint *)(pCVar30->pad_0x48 + 4) + self->field_0x40;
                      pCVar30->field_0x8 = (ulonglong)*(uint *)pCVar30->pad_0x48 + self->field_0x40;
                      *(undefined2 *)pCVar30[1].pad_0x0 = *(undefined2 *)&self->field_0x90;
                      *(undefined2 *)(pCVar30[1].pad_0x0 + 2) = 0;
                      uVar18 = ValidateTypeAndData(self,&local_48,&local_68,(uint)uVar28);
                      pCVar21 = (CEffect *)(ulonglong)uVar18;
                      if ((int)uVar18 < 0) goto LAB_1800f4890;
                      if (*(longlong *)
                           (*(longlong *)
                             (self->field_0x150 +
                             (ulonglong)*(uint *)((longlong)&pCVar30->field_0x20 + 4) * 8) + 0x68)
                          == 0) {
                        puVar25 = (uchar *)self->field_0x40;
                      }
                      else {
                        puVar25 = *(uchar **)(self->field_0x98 + 0x18);
                      }
                      uVar9 = D3DXEffects__CEffect__GetTypeSize(self,puVar25,(ulong *)&local_70,(ulong *)&param_6);
                      pcVar8 = (char *)CONCAT44(GhidraSub((void *)&(param_6), 4, 4),(int)param_6);
                      *(ulong *)((longlong)&pCVar30->field_0x18 + 4) = uVar9;
                      uVar28 = uVar28 + 1;
                    }
                    for (uVar14 = 0; (uint)uVar14 < *(uint *)(local_40 + 0x50);
                        uVar14 = (ulonglong)((uint)uVar14 + 1)) {
                      for (pCVar30 = *(CD3DXVariable **)
                                      (uVar14 * 0x68 + 0x60 + *(longlong *)(local_40 + 0x58));
                          GhidraSub((void *)&(param_6), 4, 4) = (undefined4)((ulonglong)pcVar8 >> 0x20),
                          pCVar30 != (CD3DXVariable *)0x0;
                          pCVar30 = (CD3DXVariable *)pCVar30->field_0x60) {
                        if (*(uint *)&self->field_0x148 <= (uint)uVar28) break;
                        *(CD3DXVariable **)(self->field_0x150 + (ulonglong)uVar28 * 8) = pCVar30;
                        *(uint *)((longlong)&pCVar30->field_0x20 + 4) = (uint)uVar28;
                        lVar12 = *(longlong *)(self->field_0x150 + (ulonglong)uVar28 * 8);
                        if (*(longlong *)(lVar12 + 0x68) == 0) {
                          lVar20 = self->field_0x40;
                        }
                        else {
                          lVar20 = *(longlong *)(self->field_0x98 + 0x18);
                        }
                        local_48 = (SType *)((ulonglong)
                                             (uint)(*(int *)pCVar30->pad_0x28 +
                                                   *(int *)(lVar12 + 0x48)) + lVar20);
                        lVar12 = *(longlong *)
                                  (self->field_0x150 +
                                  (ulonglong)*(uint *)((longlong)&pCVar30->field_0x20 + 4) * 8);
                        if (*(longlong *)(lVar12 + 0x68) == 0) {
                          lVar20 = self->field_0x40;
                        }
                        else {
                          lVar20 = *(longlong *)(self->field_0x98 + 0x18);
                        }
                        local_68 = (uchar *)((ulonglong)
                                             (uint)(*(int *)(lVar12 + 0x4c) +
                                                   *(int *)(pCVar30->pad_0x28 + 4)) + lVar20);
                        local_70 = (SType *)CONCAT44(GhidraSub((void *)&(local_70), 4, 4),*(undefined4 *)pCVar30->pad_0x48
                                                    );
                        GhidraSub((void *)&(param_6), 0, 4) = *(int *)(pCVar30->pad_0x48 + 4);
                        uVar18 = RelocateData(self,pCVar30,&local_50,&local_58,&local_60);
                        pCVar21 = (CEffect *)(ulonglong)uVar18;
                        if ((int)uVar18 < 0) goto LAB_1800f4890;
                        *(ulonglong *)pCVar30->pad_0x0 =
                             (ulonglong)*(uint *)(pCVar30->pad_0x48 + 4) + self->field_0x40;
                        pCVar30->field_0x8 =
                             (ulonglong)*(uint *)pCVar30->pad_0x48 + self->field_0x40;
                        uVar1 = *(undefined2 *)&self->field_0x90;
                        *(undefined2 *)(pCVar30[1].pad_0x0 + 2) = 0;
                        *(undefined2 *)pCVar30[1].pad_0x0 = uVar1;
                        uVar18 = ValidateTypeAndData(self,&local_48,&local_68,(uint)uVar28);
                        pCVar21 = (CEffect *)(ulonglong)uVar18;
                        if ((int)uVar18 < 0) goto LAB_1800f4890;
                        if (*(longlong *)
                             (*(longlong *)
                               (self->field_0x150 +
                               (ulonglong)*(uint *)((longlong)&pCVar30->field_0x20 + 4) * 8) + 0x68)
                            == 0) {
                          puVar25 = (uchar *)self->field_0x40;
                        }
                        else {
                          puVar25 = *(uchar **)(self->field_0x98 + 0x18);
                        }
                        uVar9 = D3DXEffects__CEffect__GetTypeSize(self,puVar25,(ulong *)&local_70,(ulong *)&param_6);
                        pcVar8 = (char *)CONCAT44(GhidraSub((void *)&(param_6), 4, 4),(int)param_6);
                        *(ulong *)((longlong)&pCVar30->field_0x18 + 4) = uVar9;
                        uVar28 = uVar28 + 1;
                      }
                    }
                    uVar14 = (ulonglong)(ushort)((short)local_res8[0] + 1);
                  }
                  if ((uint)uVar28 == *(uint *)&self->field_0x148) {
                    uVar18 = *param_5;
                    param_6 = pcVar8;
                    if ((3 < uVar18 * 4 + 4) && (uVar18 < 0x40000000)) {
                      uVar19 = (**(code **)(*(longlong *)param_4 + 0x20))(param_4);
                      uVar18 = *param_5;
                      if ((ulonglong)uVar18 * 4 + 4 <= (ulonglong)uVar19) {
                        uVar18 = *param_5;
                        lVar12 = (**(code **)(*(longlong *)param_4 + 0x18))(param_4);
                        local_78 = *(uint *)(lVar12 + (ulonglong)uVar18 * 4);
                      }
                    }
                    uVar18 = uVar18 + 1;
                    *param_5 = uVar18;
                    if ((3 < uVar18 * 4 + 4) && (uVar18 < 0x40000000)) {
                      uVar19 = (**(code **)(*(longlong *)param_4 + 0x20))(param_4);
                      uVar18 = *param_5;
                      if ((ulonglong)uVar18 * 4 + 4 <= (ulonglong)uVar19) {
                        uVar18 = *param_5;
                        lVar12 = (**(code **)(*(longlong *)param_4 + 0x18))(param_4);
                        local_res10 = *(uint *)(lVar12 + (ulonglong)uVar18 * 4);
                      }
                    }
                    uVar19 = local_res10;
                    *param_5 = uVar18 + 1;
                    uVar18 = (**(code **)(*(longlong *)param_4 + 0x20))(param_4);
                    if (*param_5 <= uVar18) {
                      for (uVar18 = 0; uVar18 < local_78; uVar18 = uVar18 + 1) {
                        uVar10 = LoadVariableInitializer(self,param_4,param_5);
                        pCVar21 = (CEffect *)(ulonglong)uVar10;
                        if ((int)uVar10 < 0) goto LAB_1800f4890;
                      }
                      uVar18 = 0;
                      pcVar8 = param_6;
                      while( true ) {
                        GhidraSub((void *)&(param_6), 4, 4) = (undefined4)((ulonglong)pcVar8 >> 0x20);
                        pCVar31 = (CEffect *)0x0;
                        if (uVar19 <= uVar18) break;
                        uVar19 = *param_5;
                        local_res8[0] = 0;
                        GhidraSub((void *)&(param_6), 0, 4) = 0;
                        pCVar21 = pCVar31;
                        if ((3 < uVar19 * 4 + 4) && (uVar19 < 0x40000000)) {
                          uVar10 = (**(code **)(*(longlong *)param_4 + 0x20))(param_4);
                          uVar19 = *param_5;
                          if ((ulonglong)uVar19 * 4 + 4 <= (ulonglong)uVar10) {
                            uVar19 = *param_5;
                            lVar12 = (**(code **)(*(longlong *)param_4 + 0x18))(param_4);
                            pCVar21 = (CEffect *)
                                      (ulonglong)*(uint *)(lVar12 + (ulonglong)uVar19 * 4);
                          }
                        }
                        uVar19 = uVar19 + 1;
                        *param_5 = uVar19;
                        pCVar38 = pCVar31;
                        if ((3 < uVar19 * 4 + 4) && (uVar19 < 0x40000000)) {
                          uVar10 = (**(code **)(*(longlong *)param_4 + 0x20))(param_4);
                          uVar19 = *param_5;
                          if ((ulonglong)uVar19 * 4 + 4 <= (ulonglong)uVar10) {
                            uVar19 = *param_5;
                            lVar12 = (**(code **)(*(longlong *)param_4 + 0x18))(param_4);
                            pCVar38 = (CEffect *)
                                      (ulonglong)*(uint *)(lVar12 + (ulonglong)uVar19 * 4);
                          }
                        }
                        uVar19 = uVar19 + 1;
                        *param_5 = uVar19;
                        if ((3 < uVar19 * 4 + 4) && (uVar19 < 0x40000000)) {
                          uVar10 = (**(code **)(*(longlong *)param_4 + 0x20))(param_4);
                          uVar19 = *param_5;
                          if ((ulonglong)uVar19 * 4 + 4 <= (ulonglong)uVar10) {
                            uVar19 = *param_5;
                            lVar12 = (**(code **)(*(longlong *)param_4 + 0x18))(param_4);
                            pCVar31 = (CEffect *)
                                      (ulonglong)*(uint *)(lVar12 + (ulonglong)uVar19 * 4);
                          }
                        }
                        uVar19 = uVar19 + 1;
                        *param_5 = uVar19;
                        if ((3 < uVar19 * 4 + 4) && (uVar19 < 0x40000000)) {
                          uVar10 = (**(code **)(*(longlong *)param_4 + 0x20))(param_4);
                          uVar19 = *param_5;
                          if ((ulonglong)uVar19 * 4 + 4 <= (ulonglong)uVar10) {
                            uVar19 = *param_5;
                            lVar12 = (**(code **)(*(longlong *)param_4 + 0x18))(param_4);
                            local_res8[0] = *(uint *)(lVar12 + (ulonglong)uVar19 * 4);
                          }
                        }
                        uVar19 = uVar19 + 1;
                        *param_5 = uVar19;
                        if ((3 < uVar19 * 4 + 4) && (uVar19 < 0x40000000)) {
                          uVar10 = (**(code **)(*(longlong *)param_4 + 0x20))(param_4);
                          uVar19 = *param_5;
                          if ((ulonglong)uVar19 * 4 + 4 <= (ulonglong)uVar10) {
                            uVar19 = *param_5;
                            lVar12 = (**(code **)(*(longlong *)param_4 + 0x18))(param_4);
                            GhidraSub((void *)&(param_6), 0, 4) = *(int *)(lVar12 + (ulonglong)uVar19 * 4);
                          }
                        }
                        *param_5 = uVar19 + 1;
                        uVar19 = (**(code **)(*(longlong *)param_4 + 0x20))(param_4);
                        if (uVar19 < *param_5) goto LAB_1800f342e;
                        uVar19 = (uint)pCVar31;
                        if ((uint)pCVar21 == 0xffffffff) {
                          if (*(uint *)&self->field_0x128 <= (uint)pCVar38) goto LAB_1800f342e;
                          if (*(ushort *)((longlong)pCVar38 * 0x78 + 0x72 + self->field_0x130) <=
                              uVar19) goto LAB_1800f342e;
                          lVar12 = self->field_0x88;
                          uVar14 = (ulonglong)
                                   (*(ushort *)((longlong)pCVar38 * 0x78 + 0x70 + self->field_0x130)
                                   + uVar19);
                          uVar28 = *(ushort *)(uVar14 * 0x78 + 0x4a + lVar12);
                        }
                        else {
                          if (*(uint *)&self->field_0x138 <= (uint)pCVar21) goto LAB_1800f342e;
                          if ((*(uint *)((longlong)pCVar21 * 0x108 + 0x50 + self->field_0x140) <=
                               (uint)pCVar38) || (uVar19 != 0xffffffff)) goto LAB_1800f342e;
                          lVar12 = self->field_0x88;
                          uVar14 = (ulonglong)
                                   *(ushort *)
                                    ((longlong)pCVar38 * 0x68 + 4 +
                                    *(longlong *)
                                     ((longlong)pCVar21 * 0x108 + 0x58 + self->field_0x140));
                          uVar28 = *(ushort *)(uVar14 * 0x78 + 0x4a + lVar12);
                        }
                        if (uVar28 <= local_res8[0]) goto LAB_1800f342e;
                        pSVar26 = (SBlock *)(uVar14 * 0x78 + lVar12);
                        pSVar32 = (SAssignment *)
                                  ((ulonglong)local_res8[0] * 0xa8 + pSVar26->field_0x8);
                        iVar36 = *(int *)(&DAT_18018dc68 +
                                         (ulonglong)*(ushort *)(pSVar32->pad_0x78 + 2) * 0x28);
                        if ((iVar36 == 5) || (iVar36 == 10)) {
                          if ((int)param_6 != 1) goto LAB_1800f342e;
                          uVar19 = LoadTrivialAssn(self,pSVar26,pSVar32,param_4,param_5);
                        }
                        else if ((iVar36 == 0xf) || (iVar36 == 0x10)) {
                          if ((int)param_6 == 0) {
                            uVar19 = LoadInlineShaderAssn(self,pSVar26,pSVar32,param_4,param_5);
                          }
                          else if ((int)param_6 == 1) {
                            uVar19 = LoadTrivialAssn(self,pSVar26,pSVar32,param_4,param_5);
                          }
                          else {
                            uVar19 = LoadIndexedAssn(self,pSVar26,pSVar32,param_4,param_5);
                          }
                        }
                        else {
                          uVar19 = LoadExpressionAssn(self,pSVar26,pSVar32,param_4,param_5);
                        }
                        pcVar8 = (char *)CONCAT44(GhidraSub((void *)&(param_6), 4, 4),(int)param_6);
                        pCVar21 = (CEffect *)(ulonglong)uVar19;
                        if ((int)uVar19 < 0) goto LAB_1800f4890;
                        uVar18 = uVar18 + 1;
                        uVar19 = local_res10;
                      }
                      lVar12 = self->field_0x98;
                      if (lVar12 != 0) {
                        self->field_0x68 = lVar12 + 0x30;
                        self->field_0x78 = lVar12 + 0xc;
                        for (uVar14 = 0; (uint)uVar14 < *(uint *)&self->field_0x128;
                            uVar14 = (ulonglong)(ushort)((short)uVar14 + 1)) {
                          pCVar30 = (CD3DXVariable *)(uVar14 * 0x78 + self->field_0x130);
                          if ((*(byte *)(*(longlong *)
                                          (self->field_0x150 +
                                          (ulonglong)*(uint *)((longlong)&pCVar30->field_0x20 + 4) *
                                          8) + 0x44) & 1) != 0) {
                            param_6 = pcVar8;
                            uVar18 = CEffectPool__AddParam
                                               ((CEffectPool *)self->field_0x98,self,pCVar30);
                            pCVar21 = (CEffect *)(ulonglong)uVar18;
                            pcVar8 = param_6;
                            if ((int)uVar18 < 0) goto LAB_1800f4890;
                          }
                        }
                      }
                      param_6 = pcVar8;
                      for (uVar14 = 0; (ushort)uVar14 < *(ushort *)&self->field_0x90;
                          uVar14 = (ulonglong)(ushort)((ushort)uVar14 + 1)) {
                        pSVar26 = (SBlock *)(uVar14 * 0x78 + self->field_0x88);
                        uVar18 = SBlock__ResizeScratch(pSVar26);
                        pCVar21 = (CEffect *)(ulonglong)uVar18;
                        if ((int)uVar18 < 0) goto LAB_1800f4890;
                        memset(*(void **)pSVar26->pad_0x0,0,(ulonglong)*(uint *)&pSVar26->field_0x20
                              );
                        uVar18 = *(uint *)&pSVar26->field_0x28;
                        lVar12 = *(longlong *)pSVar26->pad_0x0;
                        uVar34 = 0;
                        uVar35 = 0;
                        while (uVar28 = (ushort)uVar34,
                              uVar28 < *(ushort *)((longlong)&pSVar26->field_0x48 + 2)) {
                          plVar17 = (longlong *)(uVar34 * 0xa8 + pSVar26->field_0x8);
                          lVar20 = *(longlong *)
                                    (self->field_0x150 +
                                    (ulonglong)*(uint *)((longlong)plVar17 + 0x24) * 8);
                          if (*(longlong *)(lVar20 + 0x68) == 0) {
                            lVar27 = self->field_0x40;
                          }
                          else {
                            lVar27 = *(longlong *)(self->field_0x98 + 0x18);
                          }
                          *plVar17 = (ulonglong)
                                     (uint)(*(int *)(lVar20 + 0x4c) +
                                           *(int *)((longlong)plVar17 + 0x2c)) + lVar27;
                          lVar20 = *(longlong *)
                                    (self->field_0x150 +
                                    (ulonglong)*(uint *)((longlong)plVar17 + 0x24) * 8);
                          if (*(longlong *)(lVar20 + 0x68) == 0) {
                            lVar27 = self->field_0x40;
                          }
                          else {
                            lVar27 = *(longlong *)(self->field_0x98 + 0x18);
                          }
                          plVar17[1] = (ulonglong)(uint)((int)plVar17[5] + *(int *)(lVar20 + 0x48))
                                       + lVar27;
                          if (*(short *)((longlong)plVar17 + 0x76) == 1) {
                            plVar17[2] = *(longlong *)(*(longlong *)(plVar17[9] + 8) + 0x10);
                          }
                          else if (*(short *)((longlong)plVar17 + 0x76) != 0) {
                            plVar17[2] = 0;
                          }
                          if ((*(int *)(&DAT_18018dc7c +
                                       (ulonglong)*(ushort *)((longlong)plVar17 + 0x7a) * 0x28) ==
                               0xe000000) ||
                             (uVar37 = uVar35,
                             *(int *)(&DAT_18018dc7c +
                                     (ulonglong)*(ushort *)((longlong)plVar17 + 0x7a) * 0x28) ==
                             0xf000000)) {
                            uVar37 = (ulonglong)(ushort)((short)uVar35 + 1);
                            *(ushort *)((ulonglong)uVar18 + lVar12 + uVar35 * 2) = uVar28;
                            psVar33 = (short *)((ulonglong)*(uint *)(plVar17 + 0xe) +
                                               *(longlong *)pSVar26->pad_0x0);
                            if (*(int *)((longlong)plVar17 + 0x24) == 0) {
                              lVar20 = *(longlong *)self->field_0x150;
                              if (*(longlong *)(lVar20 + 0x68) == 0) {
                                uVar19 = *(uint *)((ulonglong)
                                                   (uint)(*(int *)((longlong)plVar17 + 0x2c) +
                                                         *(int *)(lVar20 + 0x4c)) + self->field_0x40
                                                  );
                              }
                              else {
                                uVar19 = *(uint *)(*(longlong *)
                                                    (*(longlong *)(lVar20 + 0x68) + 0x10) +
                                                  (ulonglong)
                                                  *(uint *)((ulonglong)
                                                            (uint)(*(int *)((longlong)plVar17 + 0x2c
                                                                           ) +
                                                                  *(int *)(lVar20 + 0x4c)) +
                                                           *(longlong *)(self->field_0x98 + 0x18)) *
                                                  4);
                              }
                              sVar2 = *(short *)(self->field_0x30 + 0x20 + (ulonglong)uVar19 * 0x28)
                              ;
                              psVar33[1] = 0;
                              *psVar33 = sVar2 + 1;
                            }
                            else {
                              *psVar33 = *(short *)(((longlong *)self->field_0x150)
                                                    [*(uint *)((longlong)plVar17 + 0x24)] + 0x70) +
                                         1;
                              psVar33[1] = (short)(*(uint *)((longlong)plVar17 + 0x2c) >> 2);
                            }
                          }
                          uVar19 = *(uint *)(plVar17 + 0xe);
                          plVar17[0x13] = *(longlong *)pSVar26->pad_0x0 + (ulonglong)uVar19;
                          if ((uVar19 < *(uint *)&pSVar26->field_0x20) &&
                             (uVar3 = *(ushort *)((ulonglong)uVar19 + *(longlong *)pSVar26->pad_0x0)
                             , uVar3 != 0)) {
                            if (((uint)*(ushort *)&self->field_0x90 <
                                 (*(uint *)(plVar17[1] + 0x10) - 1) + (uint)uVar3) ||
                               ((uint)*(ushort *)&self->field_0x90 < *(uint *)(plVar17[1] + 0x10)))
                            goto LAB_1800f342e;
                          }
                          uVar35 = uVar37;
                          uVar34 = (ulonglong)(ushort)(uVar28 + 1);
                        }
                      }
                      *(undefined2 *)((longlong)&self->field_0xa0 + 4) = 0xffff;
                      *(uint *)&self->field_0x208 = *(uint *)&self->field_0x208 & 0xffffffbf;
                      *(undefined4 *)&self->field_0xa0 = 0;
                      *(undefined2 *)((longlong)&self->field_0xa0 + 6) = 0;
                      self->field_0xa8 = 0;
                      for (uVar14 = 0; (uint)uVar14 < *(uint *)&self->field_0x148;
                          uVar14 = (ulonglong)(ushort)((short)uVar14 + 1)) {
                        plVar17 = *(longlong **)(self->field_0x150 + uVar14 * 8);
                        uVar35 = (ulonglong)*(uint *)((longlong)plVar17 + 0x24);
                        lVar12 = *(longlong *)(self->field_0x150 + uVar35 * 8);
                        if (*(longlong *)(lVar12 + 0x68) == 0) {
                          lVar20 = self->field_0x40;
                        }
                        else {
                          lVar20 = *(longlong *)(self->field_0x98 + 0x18);
                        }
                        iVar36 = *(int *)(lVar12 + 0x4c);
                        while( true ) {
                          *plVar17 = (ulonglong)(uint)(iVar36 + *(int *)((longlong)plVar17 + 0x2c))
                                     + lVar20;
                          lVar12 = *(longlong *)(self->field_0x150 + uVar35 * 8);
                          if (*(longlong *)(lVar12 + 0x68) == 0) {
                            lVar20 = self->field_0x40;
                          }
                          else {
                            lVar20 = *(longlong *)(self->field_0x98 + 0x18);
                          }
                          plVar17[1] = (ulonglong)(uint)(*(int *)(lVar12 + 0x48) + (int)plVar17[5])
                                       + lVar20;
                          plVar17 = (longlong *)plVar17[7];
                          if (plVar17 == (longlong *)0x0) break;
                          uVar35 = (ulonglong)*(uint *)((longlong)plVar17 + 0x24);
                          lVar12 = *(longlong *)(self->field_0x150 + uVar35 * 8);
                          if (*(longlong *)(lVar12 + 0x68) == 0) {
                            lVar20 = self->field_0x40;
                          }
                          else {
                            lVar20 = *(longlong *)(self->field_0x98 + 0x18);
                          }
                          iVar36 = *(int *)(lVar12 + 0x4c);
                        }
                        lVar12 = *(longlong *)(self->field_0x150 + uVar14 * 8);
                        if (((*(byte *)(lVar12 + 0x44) & 8) != 0) &&
                           (*(longlong *)(lVar12 + 0x50) != 0)) goto LAB_1800f488b;
                      }
                      pCVar21 = pCVar31;
                      if (*(short *)&self->field_0x90 != 0) {
                        do {
                          uVar18 = OptimizeBlock(self,(SBlock *)
                                                      ((longlong)pCVar31 * 0x78 + self->field_0x88))
                          ;
                          pCVar21 = (CEffect *)(ulonglong)uVar18;
                          if ((int)uVar18 < 0) break;
                          uVar18 = (int)pCVar31 + 1;
                          pCVar31 = (CEffect *)(ulonglong)uVar18;
                        } while (uVar18 < *(ushort *)&self->field_0x90);
                      }
                      goto LAB_1800f4890;
                    }
                  }
                  goto LAB_1800f342e;
                }
              }
            }
LAB_1800f32c9:
            pCVar21 = (CEffect *)0x8007000e;
            goto LAB_1800f4890;
          }
        }
      }
    }
  }
LAB_1800f342e:
  pCVar21 = (CEffect *)0x80004005;
LAB_1800f4890:
  *(undefined4 *)((longlong)&self->field_0x148 + 4) = *(undefined4 *)&self->field_0x148;
  return (long)pCVar21;
}

// ==========================================================================
// D3DXEffects__CEffect__LoadExpressionAssn
// Address: 1800f48c0   Size: 599 bytes
// Mangled: ?LoadExpressionAssn@CEffect@D3DXEffects@@AEAAJPEAUSBlock@2@PEAUSAssignment@2@PEAUID3DXBuffer@@PEAK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl D3DXEffects__CEffect__LoadExpressionAssn(struct D3DXEffects__SBlock *
   __ptr64,struct D3DXEffects__SAssignment * __ptr64,struct ID3DXBuffer * __ptr64,unsigned long *
   __ptr64) __ptr64 */

long __thiscall
D3DXEffects__CEffect__LoadExpressionAssn
          (CEffect *self,SBlock *param_1,SAssignment *param_2,ID3DXBuffer *param_3,ulong *param_4)

{
  bool bVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  longlong lVar5;
  ulong *puVar6;
  uint uVar7;
  uint uVar8;
  SType *local_res20;
  
  uVar8 = 0;
  uVar7 = *param_4;
  if ((uVar7 * 4 + 4 < 4) || (0x3fffffff < uVar7)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if ((param_3 != (ID3DXBuffer *)0x0) && (!bVar1)) {
    uVar2 = (**(code **)(*(longlong *)param_3 + 0x20))(param_3);
    uVar7 = *param_4;
    if ((ulonglong)uVar7 * 4 + 4 <= (ulonglong)uVar2) {
      uVar7 = *param_4;
      lVar5 = (**(code **)(*(longlong *)param_3 + 0x18))(param_3);
      uVar8 = *(uint *)(lVar5 + (ulonglong)uVar7 * 4);
    }
  }
  *param_4 = uVar7 + 1;
  if ((param_3 != (ID3DXBuffer *)0x0) &&
     (uVar7 = (**(code **)(*(longlong *)param_3 + 0x20))(param_3), *param_4 <= uVar7)) {
    lVar3 = D3DXCore__CBuffer__Create(uVar8 + 0x20,(CBuffer **)&param_2->field_0x50);
    if (lVar3 < 0) {
      return lVar3;
    }
    puVar6 = (ulong *)(**(code **)(*(longlong *)param_2->field_0x50 + 0x18))((void *)(param_2->field_0x50));
    puVar6[2] = 0;
    if (uVar8 == 0) {
      return lVar3;
    }
    uVar7 = *param_4;
    if ((uVar8 <= uVar8 + uVar7 * 4) && (uVar7 < 0x40000000)) {
      uVar2 = (**(code **)(*(longlong *)param_3 + 0x20))(param_3);
      uVar7 = *param_4;
      if ((ulonglong)uVar8 + (ulonglong)uVar7 * 4 <= (ulonglong)uVar2) {
        uVar7 = *param_4;
        lVar5 = (**(code **)(*(longlong *)param_3 + 0x18))(param_3);
        memcpy(puVar6 + 8,(void *)(lVar5 + (ulonglong)uVar7 * 4),(ulonglong)uVar8);
      }
    }
    lVar5 = *(longlong *)param_3;
    *param_4 = (uVar8 >> 2) + uVar7 + ((uVar8 & 3) != 0);
    uVar7 = (**(code **)(lVar5 + 0x20))(param_3);
    if (*param_4 <= uVar7) {
      lVar3 = D3DXShader__FXLJitValidate
                        (puVar6 + 8,uVar8,(ulong **)&param_2->field_0x60,
                         (ulong **)&param_2->field_0x68);
      if (lVar3 < 0) {
        return lVar3;
      }
      lVar3 = BuildFXLArguments(self,param_1,param_2,(uchar *)puVar6);
      if (lVar3 < 0) {
        return lVar3;
      }
      local_res20 = (SType *)((ulonglong)*(uint *)param_2->pad_0x28 + self->field_0x40);
      uVar4 = _GetTypeRegisterCount(&local_res20,4);
      *puVar6 = uVar4;
      if (uVar4 == 0) {
        uVar4 = 1;
        *puVar6 = 1;
      }
      uVar7 = uVar4 * 4;
      if (uVar7 != 0) {
        uVar7 = uVar7 - 1;
      }
      uVar7 = uVar7 >> 1 | uVar7;
      uVar7 = uVar7 >> 2 | uVar7;
      uVar7 = uVar7 >> 4 | uVar7;
      uVar7 = uVar7 >> 8 | uVar7;
      uVar7 = uVar7 >> 0x10 | uVar7;
      puVar6[1] = uVar7;
      uVar4 = *(ulong *)&param_1->field_0x20;
      *(ulong *)&param_1->field_0x20 = uVar4;
      puVar6[3] = uVar4;
      *(uint *)&param_1->field_0x20 = *(int *)&param_1->field_0x20 + uVar7 * 8 + 8;
      param_2->field_0x10 = (undefined1 *)((longlong)&self->field_0x228 + 4);
      return lVar3;
    }
  }
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXEffects__CEffect__LoadIndexedAssn
// Address: 1800f4b20   Size: 919 bytes
// Mangled: ?LoadIndexedAssn@CEffect@D3DXEffects@@AEAAJPEAUSBlock@2@PEAUSAssignment@2@PEAUID3DXBuffer@@PEAK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl D3DXEffects__CEffect__LoadIndexedAssn(struct D3DXEffects__SBlock *
   __ptr64,struct D3DXEffects__SAssignment * __ptr64,struct ID3DXBuffer * __ptr64,unsigned long *
   __ptr64) __ptr64 */

long __thiscall
D3DXEffects__CEffect__LoadIndexedAssn
          (CEffect *self,SBlock *param_1,SAssignment *param_2,ID3DXBuffer *param_3,ulong *param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  bool bVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  longlong lVar8;
  char *_Dst;
  SHandle *pSVar9;
  uchar *puVar10;
  int iVar11;
  SBlock *pSVar12;
  uint uVar13;
  int local_res20;
  
  uVar7 = 0;
  local_res20 = 0;
  _Dst = (char *)0x0;
  uVar13 = *param_4;
  if ((uVar13 * 4 + 4 < 4) || (0x3fffffff < uVar13)) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  pSVar12 = param_1;
  if ((param_3 != (ID3DXBuffer *)0x0) && (!bVar4)) {
    uVar5 = (**(code **)(*(longlong *)param_3 + 0x20))(param_3);
    uVar13 = *param_4;
    if ((ulonglong)uVar13 * 4 + 4 <= (ulonglong)uVar5) {
      uVar13 = *param_4;
      lVar8 = (**(code **)(*(longlong *)param_3 + 0x18))(param_3);
      local_res20 = *(int *)(lVar8 + (ulonglong)uVar13 * 4);
    }
  }
  uVar13 = uVar13 + 1;
  *param_4 = uVar13;
  if ((uVar13 * 4 + 4 < 4) || (0x3fffffff < uVar13)) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  if ((param_3 != (ID3DXBuffer *)0x0) && (!bVar4)) {
    uVar5 = (**(code **)(*(longlong *)param_3 + 0x20))(param_3);
    uVar13 = *param_4;
    if ((ulonglong)uVar13 * 4 + 4 <= (ulonglong)uVar5) {
      uVar13 = *param_4;
      lVar8 = (**(code **)(*(longlong *)param_3 + 0x18))(param_3);
      uVar7 = *(uint *)(lVar8 + (ulonglong)uVar13 * 4);
    }
  }
  *param_4 = uVar13 + 1;
  if (((param_3 != (ID3DXBuffer *)0x0) &&
      (uVar13 = (**(code **)(*(longlong *)param_3 + 0x20))(param_3), *param_4 <= uVar13)) &&
     (1 < uVar7)) {
    _Dst = operator_new((ulonglong)uVar7,(CD3DXNEW *)pSVar12);
    if (_Dst == (char *)0x0) {
      lVar6 = -0x7ff8fff2;
      goto LAB_1800f4e91;
    }
    uVar13 = *param_4;
    if ((uVar7 <= uVar7 + uVar13 * 4) && (uVar13 < 0x40000000)) {
      uVar5 = (**(code **)(*(longlong *)param_3 + 0x20))(param_3);
      uVar13 = *param_4;
      if ((ulonglong)uVar7 + (ulonglong)uVar13 * 4 <= (ulonglong)uVar5) {
        uVar13 = *param_4;
        lVar8 = (**(code **)(*(longlong *)param_3 + 0x18))(param_3);
        memcpy(_Dst,(void *)(lVar8 + (ulonglong)uVar13 * 4),(ulonglong)uVar7);
      }
    }
    lVar8 = *(longlong *)param_3;
    *param_4 = (uVar7 >> 2) + uVar13 + ((uVar7 & 3) != 0);
    uVar13 = (**(code **)(lVar8 + 0x20))(param_3);
    if (((*param_4 <= uVar13) && (_Dst[uVar7 - 1] == '\0')) &&
       (pSVar9 = D3DXEffects__CEffect__FindValue(self,_Dst,2,0), pSVar9 != (SHandle *)0x0)) {
      uVar2 = pSVar9->field_0x8;
      *(undefined8 *)param_2->pad_0x0 = *(undefined8 *)pSVar9->pad_0x0;
      param_2->field_0x8 = uVar2;
      uVar2 = pSVar9->field_0x18;
      param_2->field_0x10 = pSVar9->field_0x10;
      param_2->field_0x18 = uVar2;
      uVar2 = *(undefined8 *)(pSVar9->pad_0x20 + 8);
      param_2->field_0x20 = *(undefined8 *)pSVar9->pad_0x20;
      *(undefined8 *)param_2->pad_0x28 = uVar2;
      uVar2 = pSVar9->field_0x30;
      uVar3 = pSVar9->field_0x38;
      *(undefined2 *)(param_2->pad_0x78 + 4) = 0xffff;
      *(uint *)&param_2->field_0x40 = *(uint *)&param_2->field_0x40 & 0xfffffffd;
      param_2->field_0x30 = uVar2;
      param_2->field_0x38 = uVar3;
      param_2->field_0x10 = (undefined1 *)((longlong)&self->field_0x228 + 4);
      *(undefined2 *)(param_2->pad_0x78 + 6) = 1;
      param_2->field_0x30 = 0;
      param_2->field_0x38 = 0;
      *(undefined2 *)(param_2->pad_0x78 + 2) = 0xb3;
      uVar13 = (local_res20 - uVar7) - 4;
      *(undefined4 *)(param_2->pad_0x78 + 8) = 0xe000000;
      *(short *)&param_1->field_0x48 = *(short *)&param_1->field_0x48 + 1;
      lVar6 = D3DXCore__CBuffer__Create
                        ((local_res20 - uVar7) + 0x1c,(CBuffer **)&param_2->field_0x50);
      if (lVar6 < 0) goto LAB_1800f4e91;
      puVar10 = (uchar *)(**(code **)(*(longlong *)param_2->field_0x50 + 0x18))((void *)(param_2->field_0x50));
      puVar10[8] = '\0';
      puVar10[9] = '\0';
      puVar10[10] = '\0';
      puVar10[0xb] = '\0';
      puVar10[0] = '\x01';
      puVar10[1] = '\0';
      puVar10[2] = '\0';
      puVar10[3] = '\0';
      puVar10[4] = '\x03';
      puVar10[5] = '\0';
      puVar10[6] = '\0';
      puVar10[7] = '\0';
      uVar1 = *(undefined4 *)&param_1->field_0x20;
      *(undefined4 *)&param_1->field_0x20 = uVar1;
      *(undefined4 *)(puVar10 + 0xc) = uVar1;
      iVar11 = *(int *)&param_1->field_0x20 + 0x20;
      *(int *)&param_1->field_0x20 = iVar11;
      *(int *)&param_2->field_0x70 = iVar11;
      *(int *)&param_1->field_0x20 = *(int *)&param_1->field_0x20 + 4;
      if (uVar13 == 0) goto LAB_1800f4e91;
      uVar7 = *param_4;
      if ((uVar13 <= uVar13 + uVar7 * 4) && (uVar7 < 0x40000000)) {
        uVar5 = (**(code **)(*(longlong *)param_3 + 0x20))(param_3);
        uVar7 = *param_4;
        if ((ulonglong)uVar13 + (ulonglong)uVar7 * 4 <= (ulonglong)uVar5) {
          uVar7 = *param_4;
          lVar8 = (**(code **)(*(longlong *)param_3 + 0x18))(param_3);
          memcpy(puVar10 + 0x20,(void *)(lVar8 + (ulonglong)uVar7 * 4),(ulonglong)uVar13);
        }
      }
      lVar8 = *(longlong *)param_3;
      *param_4 = (uVar13 >> 2) + uVar7 + ((uVar13 & 3) != 0);
      uVar7 = (**(code **)(lVar8 + 0x20))(param_3);
      if (*param_4 <= uVar7) {
        lVar6 = D3DXShader__FXLJitValidate
                          (puVar10 + 0x20,uVar13,(ulong **)&param_2->field_0x60,
                           (ulong **)&param_2->field_0x68);
        if (-1 < lVar6) {
          lVar6 = BuildFXLArguments(self,param_1,param_2,puVar10);
        }
        goto LAB_1800f4e91;
      }
    }
  }
  lVar6 = -0x7fffbffb;
LAB_1800f4e91:
  BasePrivate__Delete(_Dst);
  return lVar6;
}

// ==========================================================================
// D3DXEffects__CEffect__LoadInlineShaderAssn
// Address: 1800f4ec0   Size: 881 bytes
// Mangled: ?LoadInlineShaderAssn@CEffect@D3DXEffects@@AEAAJPEAUSBlock@2@PEAUSAssignment@2@PEAUID3DXBuffer@@PEAK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl D3DXEffects__CEffect__LoadInlineShaderAssn(struct D3DXEffects__SBlock *
   __ptr64,struct D3DXEffects__SAssignment * __ptr64,struct ID3DXBuffer * __ptr64,unsigned long *
   __ptr64) __ptr64 */

long __thiscall
D3DXEffects__CEffect__LoadInlineShaderAssn
          (CEffect *self,SBlock *param_1,SAssignment *param_2,ID3DXBuffer *param_3,ulong *param_4)

{
  uint *puVar1;
  SReference *pSVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  bool bVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  uint uVar12;
  void *_Dst;
  longlong lVar13;
  
  uVar12 = 0;
  if (1 < *(int *)(&DAT_18018dc68 + (ulonglong)*(ushort *)(param_2->pad_0x78 + 2) * 0x28) - 0xfU) {
    return 0;
  }
  uVar10 = *param_4;
  if ((uVar10 * 4 + 4 < 4) || (bVar8 = false, 0x3fffffff < uVar10)) {
    bVar8 = true;
  }
  if ((param_3 != (ID3DXBuffer *)0x0) && (!bVar8)) {
    uVar9 = (**(code **)(*(longlong *)param_3 + 0x20))(param_3);
    uVar10 = *param_4;
    if ((ulonglong)uVar10 * 4 + 4 <= (ulonglong)uVar9) {
      uVar10 = *param_4;
      lVar13 = (**(code **)(*(longlong *)param_3 + 0x18))(param_3);
      uVar12 = *(uint *)(lVar13 + (ulonglong)uVar10 * 4);
    }
  }
  *param_4 = uVar10 + 1;
  if ((param_3 != (ID3DXBuffer *)0x0) &&
     (uVar10 = (**(code **)(*(longlong *)param_3 + 0x20))(param_3), *param_4 <= uVar10)) {
    lVar13 = *(longlong *)
              (self->field_0x150 + (ulonglong)*(uint *)((longlong)&param_2->field_0x20 + 4) * 8);
    if (*(longlong *)(lVar13 + 0x68) == 0) {
      uVar10 = *(uint *)((ulonglong)
                         (uint)(*(int *)(lVar13 + 0x4c) + *(int *)(param_2->pad_0x28 + 4)) +
                        self->field_0x40);
    }
    else {
      uVar10 = *(uint *)(*(longlong *)(*(longlong *)(lVar13 + 0x68) + 0x10) +
                        (ulonglong)
                        *(uint *)((ulonglong)
                                  (uint)(*(int *)(lVar13 + 0x4c) + *(int *)(param_2->pad_0x28 + 4))
                                 + *(longlong *)(self->field_0x98 + 0x18)) * 4);
    }
    pSVar2 = (SReference *)(self->field_0x30 + (ulonglong)uVar10 * 0x28);
    uVar3 = *(ushort *)&self->field_0x90;
    if ((uint)uVar3 < *(uint *)((longlong)&self->field_0x90 + 4)) {
      *(ushort *)&self->field_0x90 = uVar3 + 1;
      *(ushort *)pSVar2[1].pad_0x0 = uVar3;
      lVar11 = SBlock__ResizeAssignments((SBlock *)((ulonglong)uVar3 * 0x78 + self->field_0x88),1);
      if (lVar11 < 0) {
        return lVar11;
      }
      iVar4 = *(int *)(&DAT_18018dc68 + (ulonglong)*(ushort *)(param_2->pad_0x78 + 2) * 0x28);
      *(int *)pSVar2->pad_0x0 = iVar4;
      lVar13 = (ulonglong)*(ushort *)pSVar2[1].pad_0x0 * 0x78 + self->field_0x88;
      *(uint *)(lVar13 + 0x18) = *(uint *)(lVar13 + 0x18) | 0x40;
      if (iVar4 == 0x10) {
        *(undefined2 *)(lVar13 + 0x2c) = 0;
        *(undefined2 *)(*(longlong *)(lVar13 + 8) + 0x7a) = 0x92;
        *(undefined4 *)(*(longlong *)(lVar13 + 8) + 0x80) = 0xa000000;
      }
      else {
        *(undefined2 *)(lVar13 + 0x2e) = 0;
        *(undefined2 *)(*(longlong *)(lVar13 + 8) + 0x7a) = 0x93;
        *(undefined4 *)(*(longlong *)(lVar13 + 8) + 0x80) = 0xb000000;
      }
      *(undefined2 *)(*(longlong *)(lVar13 + 8) + 0x7c) = 0xffff;
      *(undefined2 *)(*(longlong *)(lVar13 + 8) + 0x7e) = 1;
      puVar1 = (uint *)(*(longlong *)(lVar13 + 8) + 0x40);
      *puVar1 = *puVar1 | 1;
      puVar6 = *(undefined8 **)(lVar13 + 8);
      uVar7 = param_2->field_0x8;
      *puVar6 = *(undefined8 *)param_2->pad_0x0;
      puVar6[1] = uVar7;
      uVar7 = param_2->field_0x18;
      puVar6[2] = param_2->field_0x10;
      puVar6[3] = uVar7;
      uVar7 = *(undefined8 *)param_2->pad_0x28;
      puVar6[4] = param_2->field_0x20;
      puVar6[5] = uVar7;
      uVar7 = param_2->field_0x38;
      puVar6[6] = param_2->field_0x30;
      puVar6[7] = uVar7;
      *(undefined8 *)(*(longlong *)(lVar13 + 8) + 0x30) = 0;
      *(undefined8 *)(*(longlong *)(lVar13 + 8) + 0x38) = 0;
      *(undefined1 **)(*(longlong *)(lVar13 + 8) + 0x10) =
           (undefined1 *)((longlong)&self->field_0x228 + 4);
      if (uVar12 == 0) {
        return lVar11;
      }
      lVar11 = D3DXCore__CBuffer__Create(uVar12,(CBuffer **)&pSVar2->field_0x10);
      if (lVar11 < 0) {
        return lVar11;
      }
      _Dst = (void *)(**(code **)(*(longlong *)pSVar2->field_0x10 + 0x18))((void *)(pSVar2->field_0x10));
      uVar10 = *param_4;
      if ((uVar12 <= uVar12 + uVar10 * 4) && (uVar10 < 0x40000000)) {
        uVar9 = (**(code **)(*(longlong *)param_3 + 0x20))(param_3);
        uVar10 = *param_4;
        if ((ulonglong)uVar12 + (ulonglong)uVar10 * 4 <= (ulonglong)uVar9) {
          uVar10 = *param_4;
          lVar13 = (**(code **)(*(longlong *)param_3 + 0x18))(param_3);
          memcpy(_Dst,(void *)(lVar13 + (ulonglong)uVar10 * 4),(ulonglong)uVar12);
        }
      }
      lVar13 = *(longlong *)param_3;
      *param_4 = (uVar12 >> 2) + uVar10 + ((uVar12 & 3) != 0);
      uVar12 = (**(code **)(lVar13 + 0x20))(param_3);
      if (*param_4 <= uVar12) {
        if (*(int *)pSVar2->pad_0x0 == 0x10) {
          CreateVSRef(self,pSVar2);
        }
        else {
          CreatePSRef(self,pSVar2);
        }
        *(undefined2 *)(param_2->pad_0x78 + 4) = 0xffff;
        param_2->field_0x10 = &self->field_0x228;
        *(undefined2 *)(param_2->pad_0x78 + 6) = 1;
        *(undefined2 *)(param_2->pad_0x78 + 2) = 0xb3;
        *(undefined4 *)(param_2->pad_0x78 + 8) = 0xe000000;
        uVar5 = *(undefined4 *)&param_1->field_0x20;
        *(short *)&param_1->field_0x48 = *(short *)&param_1->field_0x48 + 1;
        *(undefined4 *)&param_1->field_0x20 = uVar5;
        *(undefined4 *)&param_2->field_0x70 = uVar5;
        *(int *)&param_1->field_0x20 = *(int *)&param_1->field_0x20 + 4;
        return 0;
      }
    }
  }
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXEffects__CEffect__LoadParameter
// Address: 1800f5238   Size: 882 bytes
// Mangled: ?LoadParameter@CEffect@D3DXEffects@@AEAAJPEAVCD3DXVariable@2@PEAUID3DXBuffer@@PEAK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl D3DXEffects__CEffect__LoadParameter(class D3DXEffects__CD3DXVariable *
   __ptr64,struct ID3DXBuffer * __ptr64,unsigned long * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__CEffect__LoadParameter
          (CEffect *self,CD3DXVariable *param_1,ID3DXBuffer *param_2,ulong *param_3)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  longlong lVar7;
  undefined8 auVar8;
  undefined8 auVar9;
  uint uVar10;
  undefined8 auVar11;
  CD3DXVariable *local_res10;
  undefined1 local_res18 [2] [8];
  undefined8 local_48;
  longlong local_40;
  
  uVar10 = *param_3;
  *(undefined8 *)param_1->pad_0x28 = 0;
  auVar8 = (undefined8)0x0;
  if ((uVar10 * 4 + 4 < 4) || (bVar3 = false, 0x3fffffff < uVar10)) {
    bVar3 = true;
  }
  auVar9 = (undefined8)param_1;
  local_res10 = param_1;
  if ((param_2 != (ID3DXBuffer *)0x0) && (!bVar3)) {
    uVar4 = (**(code **)(*(longlong *)param_2 + 0x20))(param_2);
    uVar10 = *param_3;
    if ((ulonglong)uVar10 * 4 + 4 <= (ulonglong)uVar4) {
      uVar10 = *param_3;
      lVar7 = (**(code **)(*(longlong *)param_2 + 0x18))((void *)(param_2));
      *(undefined4 *)param_1->pad_0x48 = *(undefined4 *)(lVar7 + (ulonglong)uVar10 * 4);
    }
  }
  uVar10 = uVar10 + 1;
  *param_3 = uVar10;
  if ((uVar10 * 4 + 4 < 4) || (bVar3 = false, 0x3fffffff < uVar10)) {
    bVar3 = true;
  }
  if ((param_2 != (ID3DXBuffer *)0x0) && (!bVar3)) {
    uVar4 = (**(code **)(*(longlong *)param_2 + 0x20))(param_2);
    uVar10 = *param_3;
    if ((ulonglong)uVar10 * 4 + 4 <= (ulonglong)uVar4) {
      uVar10 = *param_3;
      lVar7 = (**(code **)(*(longlong *)param_2 + 0x18))((void *)(param_2));
      *(undefined4 *)(param_1->pad_0x48 + 4) = *(undefined4 *)(lVar7 + (ulonglong)uVar10 * 4);
    }
  }
  uVar10 = uVar10 + 1;
  *param_3 = uVar10;
  if ((uVar10 * 4 + 4 < 4) || (bVar3 = false, 0x3fffffff < uVar10)) {
    bVar3 = true;
  }
  if ((param_2 != (ID3DXBuffer *)0x0) && (!bVar3)) {
    uVar4 = (**(code **)(*(longlong *)param_2 + 0x20))(param_2);
    uVar10 = *param_3;
    if ((ulonglong)uVar10 * 4 + 4 <= (ulonglong)uVar4) {
      uVar10 = *param_3;
      lVar7 = (**(code **)(*(longlong *)param_2 + 0x18))((void *)(param_2));
      *(undefined4 *)((longlong)&param_1->field_0x40 + 4) =
           *(undefined4 *)(lVar7 + (ulonglong)uVar10 * 4);
    }
  }
  uVar10 = uVar10 + 1;
  *param_3 = uVar10;
  if ((uVar10 * 4 + 4 < 4) || (bVar3 = false, 0x3fffffff < uVar10)) {
    bVar3 = true;
  }
  if ((param_2 != (ID3DXBuffer *)0x0) && (!bVar3)) {
    uVar4 = (**(code **)(*(longlong *)param_2 + 0x20))(param_2);
    uVar10 = *param_3;
    if ((ulonglong)uVar10 * 4 + 4 <= (ulonglong)uVar4) {
      uVar10 = *param_3;
      lVar7 = (**(code **)(*(longlong *)param_2 + 0x18))(param_2);
      *(undefined4 *)param_1->pad_0x58 = *(undefined4 *)(lVar7 + (ulonglong)uVar10 * 4);
    }
  }
  *param_3 = uVar10 + 1;
  if ((param_2 == (ID3DXBuffer *)0x0) ||
     (uVar10 = (**(code **)(*(longlong *)param_2 + 0x20))(param_2), uVar10 < *param_3)) {
    lVar5 = -0x7fffbffb;
  }
  else {
    uVar10 = 0;
    local_48 = (undefined8)param_1;
    while( true ) {
      auVar8 = (undefined8)0x0;
      auVar11 = (undefined8)0x0;
      if (*(uint *)local_res10->pad_0x58 <= uVar10) break;
      auVar8 = (undefined8)operator_new(0x78,(CD3DXNEW *)auVar9);
      if (auVar8 == (undefined8)0x0) {
LAB_1800f54c4:
        lVar5 = -0x7ff8fff2;
        auVar8 = auVar11;
        goto LAB_1800f5586;
      }
      *(undefined4 *)((longlong)auVar8 + 0x18) = 0xffffffff;
      *(undefined8 *)((longlong)auVar8 + 0x38) = 0;
      *(undefined8 *)((longlong)auVar8 + 0x30) = 0;
      *(undefined8 *)auVar8 = 0;
      *(undefined8 *)((longlong)auVar8 + 8) = 0;
      *(undefined2 *)((longlong)auVar8 + 0x20) = 3;
      *(undefined8 *)((longlong)auVar8 + 0x60) = 0;
      *(undefined8 *)((longlong)auVar8 + 0x50) = 0;
      *(undefined4 *)((longlong)auVar8 + 0x44) = 0;
      *(undefined2 *)((longlong)auVar8 + 0x72) = 0;
      *(undefined8 *)((longlong)auVar8 + 0x68) = 0;
      *(undefined8 **)((longlong)auVar8 + 0x10) = (undefined8 *)((longlong)auVar8 + 0x40);
      *(undefined4 *)((longlong)auVar8 + 0x40) = 1;
      GhidraArrFill((void *)&(local_res18[0]), auVar8, 8);
      lVar5 = ValidateHandle__D3DXEffects_CD3DXVariable((CD3DXVariable **)local_res18);
      auVar8 = local_res18[0];
      auVar11 = local_res18[0];
      if (lVar5 < 0) goto LAB_1800f54c4;
      auVar9 = local_res18[0];
      lVar5 = LoadAnnotation(self,(CD3DXVariable *)local_res18[0],param_2,param_3);
      auVar11 = local_48;
      if (lVar5 < 0) goto LAB_1800f5586;
      local_48 = auVar8;
      uVar10 = uVar10 + 1;
      GhidraArrFill((void *)&(*(undefined1 (*) [8])((longlong)auVar11 + 0x60)), auVar8, 8);
    }
    *(int *)&self->field_0x148 = *(int *)&self->field_0x148 + 1;
    uVar10 = *(uint *)(local_res10->pad_0x48 + 4);
    GhidraSub((void *)&(auVar9), 4, 4) = 0;
    GhidraSub((void *)&(auVar9), 0, 4) = *(uint *)local_res10->pad_0x48;
    auVar11 = auVar9;
    lVar5 = ValidateTypeAndDataOffsets(self,*(uint *)local_res10->pad_0x48,uVar10);
    if (-1 < lVar5) {
      lVar7 = self->field_0x40 + (longlong)auVar11;
      iVar2 = *(int *)(lVar7 + 4);
      uVar4 = *(uint *)(lVar7 + 0x10);
      GhidraSub((void *)&(auVar9), 4, 4) = 0;
      GhidraSub((void *)&(auVar9), 0, 4) = uVar4;
      if ((iVar2 == 0) || (iVar2 == 1)) {
        uVar10 = 1;
        if (1 < uVar4) {
          uVar10 = uVar4;
        }
        *(uint *)&self->field_0x220 = *(int *)&self->field_0x220 + uVar10 * 0x10;
      }
      else if ((iVar2 == 2) || (iVar2 == 3)) {
        uVar10 = 1;
        if (1 < uVar4) {
          uVar10 = uVar4;
        }
        piVar1 = (int *)((longlong)&self->field_0x218 + 4);
        *piVar1 = *piVar1 + uVar10 * 0x40;
      }
      else if (iVar2 == 5) {
        local_48 = (undefined8)(self->field_0x40 + (ulonglong)uVar10);
        GhidraSub((void *)&(local_res18[0]), 0, 4) = GhidraSub((void *)&(auVar11), 0, 4);
        auVar9 = (undefined8)&local_40;
        local_res10 = (CD3DXVariable *)CONCAT44(GhidraSub((void *)&(local_res10), 4, 4),uVar10);
        local_40 = lVar7;
        lVar5 = ValidateTypeAndData(self,(SType **)auVar9,(uchar **)local_48,0);
        if (-1 < lVar5) {
          auVar9 = (undefined8)local_res18;
          uVar6 = GetCorrectedTypeSize
                            ((uchar *)self->field_0x40,(ulong *)auVar9,(ulong *)&local_res10);
          piVar1 = (int *)((longlong)&self->field_0x220 + 4);
          *piVar1 = *piVar1 + uVar6;
        }
      }
    }
  }
LAB_1800f5586:
  if (auVar8 != (undefined8)0x0) {
    CD3DXVariable___scalar_deleting_destructor_((CD3DXVariable *)auVar8,GhidraSub((void *)&(auVar9), 0, 4));
  }
  return lVar5;
}

// ==========================================================================
// D3DXEffects__CEffect__LoadPass
// Address: 1800f55b4   Size: 740 bytes
// Mangled: ?LoadPass@CEffect@D3DXEffects@@AEAAJPEAUSPass@2@PEAUID3DXBuffer@@PEAK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl D3DXEffects__CEffect__LoadPass(struct D3DXEffects__SPass * __ptr64,struct
   ID3DXBuffer * __ptr64,unsigned long * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__CEffect__LoadPass(CEffect *self,SPass *param_1,ID3DXBuffer *param_2,ulong *param_3)

{
  bool bVar1;
  uint uVar2;
  long lVar3;
  longlong lVar4;
  CD3DXVariable *pCVar5;
  CD3DXVariable *pCVar6;
  uint uVar7;
  CD3DXVariable *pCVar8;
  ushort uVar9;
  CD3DXVariable *pCVar10;
  uint uVar11;
  CD3DXVariable *local_res18 [2];
  
  uVar7 = *param_3;
  pCVar5 = (CD3DXVariable *)0x0;
  uVar11 = 0;
  if ((uVar7 * 4 + 4 < 4) || (bVar1 = false, 0x3fffffff < uVar7)) {
    bVar1 = true;
  }
  if ((param_2 != (ID3DXBuffer *)0x0) && (!bVar1)) {
    uVar2 = (**(code **)(*(longlong *)param_2 + 0x20))(param_2);
    uVar7 = *param_3;
    if ((ulonglong)uVar7 * 4 + 4 <= (ulonglong)uVar2) {
      uVar7 = *param_3;
      lVar4 = (**(code **)(*(longlong *)param_2 + 0x18))((void *)(param_2));
      *(undefined4 *)param_1->pad_0x58 = *(undefined4 *)(lVar4 + (ulonglong)uVar7 * 4);
    }
  }
  pCVar6 = (CD3DXVariable *)&DAT_00000001;
  uVar7 = uVar7 + 1;
  *param_3 = uVar7;
  if ((uVar7 * 4 + 4 < 4) || (bVar1 = false, 0x3fffffff < uVar7)) {
    bVar1 = true;
  }
  if ((param_2 != (ID3DXBuffer *)0x0) && (!bVar1)) {
    uVar2 = (**(code **)(*(longlong *)param_2 + 0x20))(param_2);
    uVar7 = *param_3;
    if ((ulonglong)uVar7 * 4 + 4 <= (ulonglong)uVar2) {
      uVar7 = *param_3;
      lVar4 = (**(code **)(*(longlong *)param_2 + 0x18))((void *)(param_2));
      *(undefined4 *)(param_1->pad_0x58 + 4) = *(undefined4 *)(lVar4 + (ulonglong)uVar7 * 4);
    }
  }
  uVar7 = uVar7 + 1;
  *param_3 = uVar7;
  if ((uVar7 * 4 + 4 < 4) || (bVar1 = false, 0x3fffffff < uVar7)) {
    bVar1 = true;
  }
  if ((param_2 != (ID3DXBuffer *)0x0) && (!bVar1)) {
    uVar2 = (**(code **)(*(longlong *)param_2 + 0x20))(param_2);
    uVar7 = *param_3;
    if ((ulonglong)uVar7 * 4 + 4 <= (ulonglong)uVar2) {
      uVar7 = *param_3;
      lVar4 = (**(code **)(*(longlong *)param_2 + 0x18))(param_2);
      uVar11 = *(uint *)(lVar4 + (ulonglong)uVar7 * 4);
    }
  }
  *param_3 = uVar7 + 1;
  if ((param_2 == (ID3DXBuffer *)0x0) ||
     (uVar7 = (**(code **)(*(longlong *)param_2 + 0x20))(param_2), uVar7 < *param_3)) {
    lVar3 = -0x7fffbffb;
  }
  else {
    pCVar6 = (CD3DXVariable *)(ulonglong)*(uint *)param_1->pad_0x58;
    lVar3 = ValidateString(self,*(uint *)param_1->pad_0x58);
    if (-1 < lVar3) {
      uVar7 = 0;
      pCVar10 = (CD3DXVariable *)0x0;
      while( true ) {
        pCVar5 = (CD3DXVariable *)0x0;
        pCVar8 = (CD3DXVariable *)0x0;
        if (*(uint *)(param_1->pad_0x58 + 4) <= uVar7) break;
        pCVar5 = operator_new(0x78,(CD3DXNEW *)pCVar6);
        if (pCVar5 == (CD3DXVariable *)0x0) {
LAB_1800f5807:
          lVar3 = -0x7ff8fff2;
          pCVar5 = pCVar8;
          goto LAB_1800f5874;
        }
        *(undefined4 *)&pCVar5->field_0x18 = 0xffffffff;
        pCVar5->field_0x38 = 0;
        pCVar5->field_0x30 = 0;
        *(undefined8 *)pCVar5->pad_0x0 = 0;
        pCVar5->field_0x8 = 0;
        *(undefined2 *)&pCVar5->field_0x20 = 3;
        pCVar5->field_0x60 = 0;
        pCVar5->field_0x50 = 0;
        *(undefined4 *)((longlong)&pCVar5->field_0x40 + 4) = 0;
        *(undefined2 *)(pCVar5[1].pad_0x0 + 2) = 0;
        pCVar5->field_0x68 = 0;
        pCVar5->field_0x10 = &pCVar5->field_0x40;
        *(undefined4 *)&pCVar5->field_0x40 = 1;
        local_res18[0] = pCVar5;
        lVar3 = ValidateHandle__D3DXEffects_CD3DXVariable(local_res18);
        pCVar5 = local_res18[0];
        pCVar8 = local_res18[0];
        if (lVar3 < 0) goto LAB_1800f5807;
        pCVar6 = local_res18[0];
        lVar3 = LoadAnnotation(self,local_res18[0],param_2,param_3);
        if (lVar3 < 0) goto LAB_1800f5874;
        if (pCVar10 == (CD3DXVariable *)0x0) {
          param_1->field_0x60 = pCVar5;
        }
        else {
          pCVar10->field_0x60 = pCVar5;
        }
        uVar7 = uVar7 + 1;
        pCVar10 = pCVar5;
      }
      pCVar6 = (CD3DXVariable *)(ulonglong)(uVar11 & 0xffff);
      lVar3 = SBlock__ResizeAssignments
                        ((SBlock *)
                         ((ulonglong)*(ushort *)(param_1->pad_0x0 + 4) * 0x78 + self->field_0x88),
                         (ushort)uVar11);
      if ((-1 < lVar3) && (uVar9 = 0, uVar11 != 0)) {
        do {
          pCVar6 = (CD3DXVariable *)(ulonglong)*(ushort *)(param_1->pad_0x0 + 4);
          lVar3 = LoadAssignment(self,*(ushort *)(param_1->pad_0x0 + 4),uVar9,
                                 (uint)*(ushort *)((longlong)&param_1->field_0x38 + 4),param_2,
                                 param_3);
          if (lVar3 < 0) break;
          uVar9 = uVar9 + 1;
        } while (uVar9 < uVar11);
      }
    }
  }
LAB_1800f5874:
  if (pCVar5 != (CD3DXVariable *)0x0) {
    CD3DXVariable___scalar_deleting_destructor_(pCVar5,(uint)pCVar6);
  }
  return lVar3;
}

// ==========================================================================
// D3DXEffects__CEffect__LoadTechnique
// Address: 1800f58a0   Size: 2345 bytes
// Mangled: ?LoadTechnique@CEffect@D3DXEffects@@AEAAJPEAUSTechnique@2@PEAUID3DXBuffer@@PEAK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl D3DXEffects__CEffect__LoadTechnique(struct D3DXEffects__STechnique *
   __ptr64,struct ID3DXBuffer * __ptr64,unsigned long * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__CEffect__LoadTechnique
          (CEffect *self,STechnique *param_1,ID3DXBuffer *param_2,ulong *param_3)

{
  short *psVar1;
  uint *puVar2;
  SPass *this_00;
  longlong lVar3;
  undefined1 auVar4[16];
  undefined1 auVar5[16];
  bool bVar6;
  bool bVar7;
  ushort uVar8;
  long lVar9;
  uint uVar10;
  CD3DXVariable *pCVar11;
  ulonglong uVar12;
  __uint64 _Var13;
  ulonglong *puVar14;
  CD3DXVariable *_Dst;
  void *pvVar15;
  CD3DXVariable *pCVar16;
  ushort uVar17;
  ushort *puVar18;
  ushort uVar19;
  CD3DXVariable *pCVar20;
  longlong lVar21;
  CD3DXNEW *pCVar22;
  uint uVar23;
  CD3DXVariable *pCVar24;
  ulonglong *puVar25;
  ushort uVar26;
  ushort uVar27;
  longlong lVar28;
  ulonglong uVar29;
  CD3DXVariable *local_res18;
  CD3DXVariable *local_58;
  CD3DXVariable *local_50;
  CD3DXVariable *local_48;
  
  uVar23 = *param_3;
  local_res18 = (CD3DXVariable *)0x0;
  local_48 = (CD3DXVariable *)0x0;
  local_50 = (CD3DXVariable *)0x0;
  _Dst = (CD3DXVariable *)0x0;
  pCVar11 = (CD3DXVariable *)0x0;
  pCVar16 = (CD3DXVariable *)0x0;
  if ((uVar23 * 4 + 4 < 4) || (bVar6 = false, 0x3fffffff < uVar23)) {
    bVar6 = true;
  }
  if ((param_2 != (ID3DXBuffer *)0x0) && (!bVar6)) {
    uVar10 = (**(code **)(*(longlong *)param_2 + 0x20))(param_2);
    uVar23 = *param_3;
    if ((ulonglong)uVar23 * 4 + 4 <= (ulonglong)uVar10) {
      uVar23 = *param_3;
      lVar21 = (**(code **)(*(longlong *)param_2 + 0x18))(param_2);
      *(undefined4 *)param_1->pad_0x40 = *(undefined4 *)(lVar21 + (ulonglong)uVar23 * 4);
    }
  }
  pCVar20 = (CD3DXVariable *)&DAT_00000001;
  uVar23 = uVar23 + 1;
  *param_3 = uVar23;
  if ((uVar23 * 4 + 4 < 4) || (bVar6 = false, 0x3fffffff < uVar23)) {
    bVar6 = true;
  }
  if ((param_2 != (ID3DXBuffer *)0x0) && (!bVar6)) {
    uVar10 = (**(code **)(*(longlong *)param_2 + 0x20))(param_2);
    uVar23 = *param_3;
    if ((ulonglong)uVar23 * 4 + 4 <= (ulonglong)uVar10) {
      uVar23 = *param_3;
      lVar21 = (**(code **)(*(longlong *)param_2 + 0x18))(param_2);
      *(undefined4 *)(param_1->pad_0x40 + 4) = *(undefined4 *)(lVar21 + (ulonglong)uVar23 * 4);
    }
  }
  uVar23 = uVar23 + 1;
  *param_3 = uVar23;
  if ((uVar23 * 4 + 4 < 4) || (bVar6 = false, 0x3fffffff < uVar23)) {
    bVar6 = true;
  }
  if ((param_2 != (ID3DXBuffer *)0x0) && (!bVar6)) {
    uVar10 = (**(code **)(*(longlong *)param_2 + 0x20))(param_2);
    uVar23 = *param_3;
    if ((ulonglong)uVar23 * 4 + 4 <= (ulonglong)uVar10) {
      uVar23 = *param_3;
      lVar21 = (**(code **)(*(longlong *)param_2 + 0x18))(param_2);
      *(undefined4 *)param_1->pad_0x50 = *(undefined4 *)(lVar21 + (ulonglong)uVar23 * 4);
    }
  }
  *param_3 = uVar23 + 1;
  if ((param_2 == (ID3DXBuffer *)0x0) ||
     (uVar23 = (**(code **)(*(longlong *)param_2 + 0x20))(param_2), uVar23 < *param_3)) {
    lVar9 = -0x7fffbffb;
    goto LAB_1800f5d14;
  }
  pCVar20 = (CD3DXVariable *)(ulonglong)*(uint *)param_1->pad_0x40;
  lVar9 = ValidateString(self,*(uint *)param_1->pad_0x40);
  local_58 = (CD3DXVariable *)CONCAT44(GhidraSub((void *)&(local_58), 4, 4),lVar9);
  pCVar24 = pCVar16;
  if (lVar9 < 0) goto LAB_1800f5d14;
  while( true ) {
    pCVar11 = (CD3DXVariable *)0x0;
    if (*(uint *)(param_1->pad_0x40 + 4) <= (uint)_Dst) break;
    pCVar11 = operator_new(0x78,(CD3DXNEW *)pCVar20);
    pCVar16 = (CD3DXVariable *)0x0;
    if (pCVar11 == (CD3DXVariable *)0x0) {
      lVar9 = -0x7ff8fff2;
      pCVar11 = pCVar16;
      _Dst = pCVar16;
      goto LAB_1800f5d14;
    }
    *(undefined4 *)&pCVar11->field_0x18 = 0xffffffff;
    pCVar11->field_0x38 = 0;
    pCVar11->field_0x30 = 0;
    *(undefined8 *)pCVar11->pad_0x0 = 0;
    pCVar11->field_0x8 = 0;
    *(undefined2 *)&pCVar11->field_0x20 = 3;
    pCVar11->field_0x60 = 0;
    pCVar11->field_0x50 = 0;
    *(undefined4 *)((longlong)&pCVar11->field_0x40 + 4) = 0;
    *(undefined2 *)(pCVar11[1].pad_0x0 + 2) = 0;
    pCVar11->field_0x68 = 0;
    pCVar11->field_0x10 = &pCVar11->field_0x40;
    *(undefined4 *)&pCVar11->field_0x40 = 1;
    local_58 = pCVar11;
    lVar9 = ValidateHandle__D3DXEffects_CD3DXVariable(&local_58);
    pCVar11 = local_58;
    if (lVar9 < 0) goto LAB_1800f5b04;
    pCVar20 = local_58;
    lVar9 = LoadAnnotation(self,local_58,param_2,param_3);
    local_58 = (CD3DXVariable *)CONCAT44(GhidraSub((void *)&(local_58), 4, 4),lVar9);
    if (lVar9 < 0) goto LAB_1800f5b88;
    if (pCVar24 == (CD3DXVariable *)0x0) {
      param_1->field_0x48 = pCVar11;
    }
    else {
      pCVar24->field_0x60 = pCVar11;
    }
    local_48 = (CD3DXVariable *)0x0;
    _Dst = (CD3DXVariable *)(ulonglong)((uint)_Dst + 1);
    pCVar24 = pCVar11;
  }
  puVar25 = (ulonglong *)0x0;
  if (*(int *)param_1->pad_0x50 == 0) {
LAB_1800f5b95:
    pCVar16 = (CD3DXVariable *)0x0;
    pCVar20 = pCVar16;
LAB_1800f5b9d:
    uVar23 = (uint)pCVar20;
    if (uVar23 < *(uint *)param_1->pad_0x50) {
      this_00 = (SPass *)param_1->field_0x58;
      if (-1 < (longlong)&this_00[(longlong)pCVar20].field_0x18) goto code_r0x0001800f5bbe;
      if (this_00 != (SPass *)0x0) {
        SPass___vector_deleting_destructor_(this_00,uVar23);
      }
      param_1->field_0x58 = 0;
LAB_1800f5b04:
      lVar9 = -0x7ff8fff2;
      goto LAB_1800f5b09;
    }
    goto LAB_1800f5bd9;
  }
  uVar29 = CONCAT44(0,*(uint *)param_1->pad_0x50);
  GhidraSub((void *)&(auVar4), 8, 8) = 0;
  GhidraSub((void *)&(auVar4), 0, 8) = uVar29;
  pCVar20 = SUB168(ZEXT816(0x68) * auVar4,8);
  uVar12 = SUB168(ZEXT816(0x68) * auVar4,0);
  if (pCVar20 != (CD3DXVariable *)0x0) {
    uVar12 = 0xffffffffffffffff;
  }
  _Var13 = uVar12 + 8;
  if (0xfffffffffffffff7 < uVar12) {
    _Var13 = 0xffffffffffffffff;
  }
  puVar14 = operator_new(_Var13,(CD3DXNEW *)pCVar20);
  if (puVar14 != (ulonglong *)0x0) {
    puVar25 = puVar14 + 1;
    *puVar14 = uVar29;
    pCVar20 = (CD3DXVariable *)0x68;
    _vector_constructor_iterator_(puVar25,0x68,uVar29,D3DXEffects__SPass__SPass);
  }
  param_1->field_0x58 = puVar25;
  if (puVar25 != (ulonglong *)0x0) goto LAB_1800f5b95;
  lVar9 = -0x7ff8fff2;
LAB_1800f5b88:
  pCVar16 = (CD3DXVariable *)0x0;
  _Dst = pCVar16;
LAB_1800f5b8b:
  goto LAB_1800f5d14;
code_r0x0001800f5bbe:
  pCVar20 = (CD3DXVariable *)(ulonglong)(uVar23 + 1);
  goto LAB_1800f5b9d;
LAB_1800f5bd9:
  uVar23 = *(uint *)param_1->pad_0x50;
  if (uVar23 <= (uint)pCVar16) goto LAB_1800f5c5a;
  uVar26 = *(ushort *)&self->field_0x90;
  if (*(uint *)((longlong)&self->field_0x90 + 4) <= (uint)uVar26) {
    lVar9 = -0x7fffbffb;
LAB_1800f5b09:
    pCVar16 = local_res18;
    _Dst = local_res18;
    goto LAB_1800f5d14;
  }
  *(ushort *)&self->field_0x90 = uVar26 + 1;
  lVar21 = (longlong)pCVar16 * 0x68;
  *(ushort *)(lVar21 + 4 + param_1->field_0x58) = uVar26;
  *(undefined2 *)(param_1->field_0x58 + 0x3c + lVar21) =
       *(undefined2 *)((longlong)&param_1->field_0x20 + 4);
  *(short *)(param_1->field_0x58 + 0x40 + lVar21) = (short)pCVar16;
  pCVar20 = (CD3DXVariable *)(lVar21 + param_1->field_0x58);
  lVar9 = LoadPass(self,(SPass *)pCVar20,param_2,param_3);
  local_58 = (CD3DXVariable *)CONCAT44(GhidraSub((void *)&(local_58), 4, 4),lVar9);
  if (lVar9 < 0) goto LAB_1800f5b88;
  pCVar16 = (CD3DXVariable *)(ulonglong)(ushort)((short)pCVar16 + 1);
  goto LAB_1800f5bd9;
LAB_1800f5c5a:
  uVar10 = 0;
  uVar26 = 0;
  if (uVar23 != 0) {
    do {
      lVar21 = (ulonglong)*(ushort *)((ulonglong)uVar26 * 0x68 + 4 + param_1->field_0x58) * 0x78;
      uVar17 = *(ushort *)(lVar21 + 0x4a + self->field_0x88);
      if (uVar17 != 0) {
        uVar12 = (ulonglong)uVar17;
        puVar18 = (ushort *)(*(longlong *)(lVar21 + 8 + self->field_0x88) + 0x7c);
        do {
          if ((*(uint *)(&DAT_18018dc7c + (ulonglong)puVar18[-1] * 0x28) & 0xff000000) == 0x8000000)
          {
            if (uVar10 < *puVar18) {
              uVar10 = (uint)*puVar18;
            }
          }
          puVar18 = puVar18 + 0x54;
          uVar12 = uVar12 - 1;
        } while (uVar12 != 0);
      }
      uVar26 = uVar26 + 1;
    } while (uVar26 < uVar23);
    lVar9 = (long)local_58;
  }
  uVar12 = CONCAT44(0,uVar10 + 1);
  GhidraSub((void *)&(auVar5), 8, 8) = 0;
  GhidraSub((void *)&(auVar5), 0, 8) = uVar12;
  pCVar20 = SUB168(ZEXT816(2) * auVar5,8);
  _Var13 = SUB168(ZEXT816(2) * auVar5,0);
  if (pCVar20 != (CD3DXVariable *)0x0) {
    _Var13 = 0xffffffffffffffff;
  }
  _Dst = operator_new(_Var13,(CD3DXNEW *)pCVar20);
  if (_Dst == (CD3DXVariable *)0x0) {
    lVar9 = -0x7ff8fff2;
  }
  else {
    pCVar20 = (CD3DXVariable *)0x0;
    memset(_Dst,0,uVar12 * 2);
    uVar26 = 0;
    *(undefined2 *)((longlong)&param_1->field_0x60 + 4) = 0;
    if (*(int *)param_1->pad_0x50 != 0) {
      do {
        lVar21 = self->field_0x88;
        uVar12 = 0;
        lVar28 = (ulonglong)uVar26 * 0x68 + param_1->field_0x58;
        pCVar20 = (CD3DXVariable *)(ulonglong)*(ushort *)(lVar28 + 4);
        if (*(short *)((longlong)pCVar20 * 0x78 + 0x4a + lVar21) != 0) {
          do {
            lVar21 = uVar12 * 0xa8 + *(longlong *)((longlong)pCVar20 * 0x78 + 8 + lVar21);
            if (((*(uint *)(&DAT_18018dc7c + (ulonglong)*(ushort *)(lVar21 + 0x7a) * 0x28) &
                 0xff000000) == 0x8000000) &&
               (*(short *)((longlong)_Dst->pad_0x0 + (ulonglong)*(ushort *)(lVar21 + 0x7c) * 2) == 0
               )) {
              psVar1 = (short *)((longlong)&param_1->field_0x60 + 4);
              *psVar1 = *psVar1 + 1;
              *(undefined2 *)((longlong)_Dst->pad_0x0 + (ulonglong)*(ushort *)(lVar21 + 0x7c) * 2) =
                   *(undefined2 *)((longlong)&param_1->field_0x60 + 4);
            }
            uVar17 = *(ushort *)(lVar28 + 4);
            uVar23 = (int)uVar12 + 1;
            uVar12 = (ulonglong)uVar23;
            lVar21 = self->field_0x88;
            pCVar20 = (CD3DXVariable *)(ulonglong)uVar17;
          } while (uVar23 < *(ushort *)((ulonglong)uVar17 * 0x78 + 0x4a + lVar21));
        }
        uVar26 = uVar26 + 1;
      } while ((uint)uVar26 < *(uint *)param_1->pad_0x50);
      pCVar11 = local_48;
      lVar9 = (long)local_58;
    }
    if (*(short *)((longlong)&param_1->field_0x60 + 4) != 0) {
      GhidraArrFill(auVar4, ZEXT816(0x68) * ZEXT216(*(ushort *)((longlong)&param_1->field_0x60 + 4)), sizeof(auVar4));
      pCVar22 = GhidraSub((void *)&(auVar4), 8, 8);
      _Var13 = GhidraSub((void *)&(auVar4), 0, 8);
      if (pCVar22 != (CD3DXNEW *)0x0) {
        _Var13 = 0xffffffffffffffff;
      }
      pvVar15 = operator_new(_Var13,pCVar22);
      uVar26 = *(ushort *)((longlong)&param_1->field_0x60 + 4);
      param_1->field_0x68 = pvVar15;
      GhidraArrFill((void *)&(auVar4), ZEXT816(4) * ZEXT216(uVar26), 16);
      pCVar20 = GhidraSub((void *)&(auVar4), 8, 8);
      _Var13 = GhidraSub((void *)&(auVar4), 0, 8);
      if (pCVar20 != (CD3DXVariable *)0x0) {
        _Var13 = 0xffffffffffffffff;
      }
      pCVar16 = operator_new(_Var13,(CD3DXNEW *)pCVar20);
      local_50 = pCVar16;
      if ((param_1->field_0x68 == 0) || (pCVar16 == (CD3DXVariable *)0x0)) {
        lVar9 = -0x7ff8fff2;
        goto LAB_1800f5b8b;
      }
    }
    pCVar16 = local_50;
    GhidraSub((void *)&(local_res18), 0, 2) = 0;
    *(undefined8 *)param_1[1].pad_0x0 = 0;
    param_1[1].field_0x8 = 0;
    if (*(int *)param_1->pad_0x50 != 0) {
      do {
        bVar6 = false;
        pCVar20 = (CD3DXVariable *)0x0;
        lVar21 = (ulonglong)
                 *(ushort *)((ulonglong)(ushort)local_res18 * 0x68 + 4 + param_1->field_0x58) * 0x78
                 + self->field_0x88;
        memset(pCVar16,0,(ulonglong)*(ushort *)((longlong)&param_1->field_0x60 + 4) << 2);
        uVar26 = *(ushort *)(lVar21 + 0x4a);
        uVar12 = (ulonglong)uVar26;
        if (uVar26 != 0) {
          lVar28 = uVar12 * 0xa8;
          do {
            lVar3 = *(longlong *)(lVar21 + 8);
            uVar26 = (short)uVar12 - 1;
            uVar12 = (ulonglong)uVar26;
            uVar23 = *(uint *)(&DAT_18018dc7c +
                              (ulonglong)*(ushort *)(lVar28 + -0x2e + lVar3) * 0x28);
            pCVar20 = (CD3DXVariable *)(ulonglong)uVar23;
            uVar10 = uVar23 >> 0x18;
            if (uVar10 == 3) {
LAB_1800f5f63:
              uVar17 = *(ushort *)(lVar28 + -0x2c + lVar3);
              if (uVar17 < 0x100) {
                uVar23 = (uint)*(ushort *)(lVar28 + -0x2a + lVar3) + (uint)uVar17;
                uVar17 = *(ushort *)((longlong)&param_1[1].field_0x8 + 6);
                if (uVar17 <= uVar23) {
                  uVar17 = (ushort)uVar23;
                }
                *(ushort *)((longlong)&param_1[1].field_0x8 + 6) = uVar17;
              }
              else if (0x100 < uVar17) {
                uVar8 = *(ushort *)(param_1[1].pad_0x0 + 6);
                uVar23 = (uVar17 - 0x101) + (uint)*(ushort *)(lVar28 + -0x2a + lVar3);
                pCVar20 = (CD3DXVariable *)(ulonglong)uVar23;
                if ((int)(uint)uVar8 <= (int)uVar23) {
                  uVar8 = (ushort)uVar23;
                }
                *(ushort *)(param_1[1].pad_0x0 + 6) = uVar8;
              }
            }
            else if (uVar10 == 7) {
              bVar7 = !bVar6;
              bVar6 = true;
              *(uint *)(lVar28 + -0x68 + lVar3) =
                   (uint)bVar7 | *(uint *)(lVar28 + -0x68 + lVar3) & 0xfffffffe;
            }
            else if (uVar10 == 8) {
              uVar17 = *(short *)((longlong)_Dst->pad_0x0 +
                                 (ulonglong)*(ushort *)(lVar28 + -0x2c + lVar3) * 2) - 1;
              *(ushort *)(lVar28 + -0x34 + lVar3) = uVar17;
              if (*(int *)(lVar28 + -0x28 + lVar3) == 0x800000d) {
                puVar2 = (uint *)(lVar28 + -0x68 + lVar3);
                *puVar2 = *puVar2 | 1;
              }
              else {
                pCVar20 = (CD3DXVariable *)(ulonglong)uVar17;
                *(uint *)(lVar28 + -0x68 + lVar3) =
                     (uint)(*(int *)(pCVar16->pad_0x0 + (longlong)pCVar20 * 4) == 0) |
                     *(uint *)(lVar28 + -0x68 + lVar3) & 0xfffffffe;
                *(undefined4 *)(pCVar16->pad_0x0 + (longlong)pCVar20 * 4) = 1;
              }
            }
            else {
              if (uVar10 == 9) goto LAB_1800f5f63;
              if (uVar10 == 0xc) {
                if (uVar23 == 0xc000000) {
                  uVar17 = *(ushort *)(lVar28 + -0x2a + lVar3);
                  uVar8 = *(ushort *)(lVar28 + -0x2c + lVar3);
                  uVar19 = uVar8 + uVar17;
                  pCVar20 = (CD3DXVariable *)(ulonglong)uVar19;
                  uVar27 = *(ushort *)param_1[1].pad_0x0;
                  if ((uint)*(ushort *)param_1[1].pad_0x0 <= (uint)uVar17 + (uint)uVar8) {
                    uVar27 = uVar19;
                  }
                  *(ushort *)param_1[1].pad_0x0 = uVar27;
                }
                else if (uVar23 == 0xc010000) {
                  uVar17 = *(ushort *)(lVar28 + -0x2a + lVar3);
                  uVar8 = *(ushort *)(lVar28 + -0x2c + lVar3);
                  uVar27 = *(ushort *)(param_1[1].pad_0x0 + 2);
                  if ((uint)*(ushort *)(param_1[1].pad_0x0 + 2) <= (uint)uVar17 + (uint)uVar8) {
                    uVar27 = uVar8 + uVar17;
                  }
                  pCVar20 = (CD3DXVariable *)(ulonglong)uVar27;
                  *(ushort *)(param_1[1].pad_0x0 + 2) = uVar27;
                }
                else if (uVar23 == 0xc020000) {
                  uVar17 = *(ushort *)(lVar28 + -0x2a + lVar3);
                  uVar8 = *(ushort *)(lVar28 + -0x2c + lVar3);
                  uVar27 = *(ushort *)(param_1[1].pad_0x0 + 4);
                  if ((uint)*(ushort *)(param_1[1].pad_0x0 + 4) <= (uint)uVar17 + (uint)uVar8) {
                    uVar27 = uVar8 + uVar17;
                  }
                  pCVar20 = (CD3DXVariable *)(ulonglong)uVar27;
                  *(ushort *)(param_1[1].pad_0x0 + 4) = uVar27;
                }
              }
              else if (uVar10 == 0xd) {
                if (uVar23 == 0xd000000) {
                  uVar17 = *(ushort *)(lVar28 + -0x2a + lVar3);
                  uVar8 = *(ushort *)(lVar28 + -0x2c + lVar3);
                  uVar27 = *(ushort *)&param_1[1].field_0x8;
                  if ((uint)*(ushort *)&param_1[1].field_0x8 <= (uint)uVar17 + (uint)uVar8) {
                    uVar27 = uVar8 + uVar17;
                  }
                  pCVar20 = (CD3DXVariable *)(ulonglong)uVar27;
                  *(ushort *)&param_1[1].field_0x8 = uVar27;
                }
                else if (uVar23 == 0xd010000) {
                  uVar17 = *(ushort *)(lVar28 + -0x2a + lVar3);
                  uVar8 = *(ushort *)(lVar28 + -0x2c + lVar3);
                  uVar27 = *(ushort *)((longlong)&param_1[1].field_0x8 + 2);
                  if ((uint)uVar27 <= (uint)uVar17 + (uint)uVar8) {
                    uVar27 = uVar8 + uVar17;
                  }
                  pCVar20 = (CD3DXVariable *)(ulonglong)uVar27;
                  *(ushort *)((longlong)&param_1[1].field_0x8 + 2) = uVar27;
                }
                else if (uVar23 == 0xd020000) {
                  uVar17 = *(ushort *)(lVar28 + -0x2a + lVar3);
                  uVar8 = *(ushort *)(lVar28 + -0x2c + lVar3);
                  uVar27 = *(ushort *)((longlong)&param_1[1].field_0x8 + 4);
                  if ((uint)uVar27 <= (uint)uVar17 + (uint)uVar8) {
                    uVar27 = uVar8 + uVar17;
                  }
                  pCVar20 = (CD3DXVariable *)(ulonglong)uVar27;
                  *(ushort *)((longlong)&param_1[1].field_0x8 + 4) = uVar27;
                }
              }
              else if (uVar10 == 0xf) goto LAB_1800f5f63;
            }
            lVar28 = lVar28 + -0xa8;
          } while (uVar26 != 0);
        }
        GhidraSub((void *)&(local_res18), 0, 2) = (ushort)local_res18 + 1;
      } while ((uint)(ushort)local_res18 < *(uint *)param_1->pad_0x50);
      pCVar11 = local_48;
      lVar9 = (long)local_58;
    }
  }
  pCVar16 = local_50;
LAB_1800f5d14:
  if (pCVar11 != (CD3DXVariable *)0x0) {
    CD3DXVariable___scalar_deleting_destructor_(pCVar11,(uint)pCVar20);
  }
  BasePrivate__Delete(_Dst);
  BasePrivate__Delete(pCVar16);
  return lVar9;
}

// ==========================================================================
// D3DXEffects__CEffect__LoadTrivialAssn
// Address: 1800f61d0   Size: 939 bytes
// Mangled: ?LoadTrivialAssn@CEffect@D3DXEffects@@AEAAJPEAUSBlock@2@PEAUSAssignment@2@PEAUID3DXBuffer@@PEAK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl D3DXEffects__CEffect__LoadTrivialAssn(struct D3DXEffects__SBlock *
   __ptr64,struct D3DXEffects__SAssignment * __ptr64,struct ID3DXBuffer * __ptr64,unsigned long *
   __ptr64) __ptr64 */

long __thiscall
D3DXEffects__CEffect__LoadTrivialAssn
          (CEffect *self,SBlock *param_1,SAssignment *param_2,ID3DXBuffer *param_3,ulong *param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  char *_Dst;
  SHandle *pSVar9;
  longlong lVar10;
  undefined8 *puVar11;
  SBlock *pSVar12;
  longlong lVar13;
  CD3DXNEW *pCVar14;
  undefined8 *puVar15;
  
  uVar7 = 0;
  _Dst = (char *)0x0;
  if ((*(uint *)(&DAT_18018dc68 + (ulonglong)*(ushort *)(param_2->pad_0x78 + 2) * 0x28) < 0x11) &&
     ((0x18420U >>
       (*(uint *)(&DAT_18018dc68 + (ulonglong)*(ushort *)(param_2->pad_0x78 + 2) * 0x28) & 0x1f) & 1
      ) != 0)) {
    uVar6 = *param_4;
    if ((uVar6 * 4 + 4 < 4) || (0x3fffffff < uVar6)) {
      bVar4 = true;
    }
    else {
      bVar4 = false;
    }
    pSVar12 = param_1;
    if ((param_3 != (ID3DXBuffer *)0x0) && (!bVar4)) {
      uVar5 = (**(code **)(*(longlong *)param_3 + 0x20))(param_3);
      uVar6 = *param_4;
      if ((ulonglong)uVar6 * 4 + 4 <= (ulonglong)uVar5) {
        uVar6 = *param_4;
        lVar10 = (**(code **)(*(longlong *)param_3 + 0x18))(param_3);
        uVar7 = *(uint *)(lVar10 + (ulonglong)uVar6 * 4);
      }
    }
    *param_4 = uVar6 + 1;
    if (((param_3 != (ID3DXBuffer *)0x0) &&
        (uVar6 = (**(code **)(*(longlong *)param_3 + 0x20))(param_3), *param_4 <= uVar6)) &&
       (1 < uVar7)) {
      _Dst = operator_new((ulonglong)uVar7,(CD3DXNEW *)pSVar12);
      if (_Dst != (char *)0x0) {
        uVar6 = *param_4;
        if ((uVar7 <= uVar7 + uVar6 * 4) && (uVar6 < 0x40000000)) {
          uVar5 = (**(code **)(*(longlong *)param_3 + 0x20))(param_3);
          uVar6 = *param_4;
          if ((ulonglong)uVar7 + (ulonglong)uVar6 * 4 <= (ulonglong)uVar5) {
            uVar6 = *param_4;
            lVar10 = (**(code **)(*(longlong *)param_3 + 0x18))(param_3);
            memcpy(_Dst,(void *)(lVar10 + (ulonglong)uVar6 * 4),(ulonglong)uVar7);
          }
        }
        lVar10 = *(longlong *)param_3;
        *param_4 = (uVar7 >> 2) + uVar6 + ((uVar7 & 3) != 0);
        uVar6 = (**(code **)(lVar10 + 0x20))(param_3);
        if (((uVar6 < *param_4) || (lVar8 = 0, _Dst[uVar7 - 1] != '\0')) ||
           (pSVar9 = D3DXEffects__CEffect__FindValue(self,_Dst,2,0), pSVar9 == (SHandle *)0x0)) goto LAB_1800f6548;
        lVar10 = *(longlong *)(self->field_0x150 + (ulonglong)*(uint *)(pSVar9->pad_0x20 + 4) * 8);
        if (*(longlong *)(lVar10 + 0x68) == 0) {
          lVar13 = self->field_0x40;
        }
        else {
          lVar13 = *(longlong *)(self->field_0x98 + 0x18);
        }
        uVar7 = *(uint *)((ulonglong)
                          (uint)(*(int *)(lVar10 + 0x48) + *(int *)(pSVar9->pad_0x20 + 8)) + lVar13)
        ;
        pCVar14 = (CD3DXNEW *)(ulonglong)uVar7;
        *(uint *)&param_2->field_0x40 = *(uint *)&param_2->field_0x40 & 0xfffffffd;
        uVar6 = *(uint *)(&DAT_18018dc68 + (ulonglong)*(ushort *)(param_2->pad_0x78 + 2) * 0x28);
        if (uVar6 == 5) {
          uVar7 = uVar7 - 5;
          lVar10 = 0x22c;
LAB_1800f6493:
          pCVar14 = (CD3DXNEW *)0x10;
          lVar8 = 0;
          if (4 < uVar7) {
            lVar8 = -0x7fffbffb;
          }
          param_2->field_0x10 = self->pad_0x108 + lVar10 + -0x108;
          if (lVar8 < 0) goto LAB_1800f654d;
        }
        else {
          if (uVar6 == 10) {
            uVar7 = uVar7 - 10;
            lVar10 = 0x228;
            goto LAB_1800f6493;
          }
          if ((uVar6 == 0xf) || (uVar6 == 0x10)) {
            if (uVar6 == uVar7) {
              uVar2 = pSVar9->field_0x8;
              *(undefined8 *)param_2->pad_0x0 = *(undefined8 *)pSVar9->pad_0x0;
              param_2->field_0x8 = uVar2;
              uVar2 = pSVar9->field_0x18;
              param_2->field_0x10 = pSVar9->field_0x10;
              param_2->field_0x18 = uVar2;
              uVar2 = *(undefined8 *)(pSVar9->pad_0x20 + 8);
              param_2->field_0x20 = *(undefined8 *)pSVar9->pad_0x20;
              *(undefined8 *)param_2->pad_0x28 = uVar2;
              uVar2 = pSVar9->field_0x30;
              uVar3 = pSVar9->field_0x38;
              *(undefined2 *)(param_2->pad_0x78 + 4) = 0xffff;
              *(undefined2 *)(param_2->pad_0x78 + 2) = 0xb3;
              param_2->field_0x30 = uVar2;
              param_2->field_0x38 = uVar3;
              param_2->field_0x30 = 0;
              param_2->field_0x38 = 0;
              param_2->field_0x10 = &self->field_0x228;
              *(undefined4 *)(param_2->pad_0x78 + 8) = 0xe000000;
              *(undefined2 *)(param_2->pad_0x78 + 6) = 1;
              uVar1 = *(undefined4 *)&param_1->field_0x20;
              *(short *)&param_1->field_0x48 = *(short *)&param_1->field_0x48 + 1;
              *(undefined4 *)&param_1->field_0x20 = uVar1;
              *(undefined4 *)&param_2->field_0x70 = uVar1;
              *(int *)&param_1->field_0x20 = *(int *)&param_1->field_0x20 + 4;
              goto LAB_1800f654d;
            }
            goto LAB_1800f6548;
          }
        }
        uVar2 = pSVar9->field_0x8;
        *(undefined8 *)param_2->pad_0x0 = *(undefined8 *)pSVar9->pad_0x0;
        param_2->field_0x8 = uVar2;
        uVar2 = pSVar9->field_0x18;
        param_2->field_0x10 = pSVar9->field_0x10;
        param_2->field_0x18 = uVar2;
        uVar2 = *(undefined8 *)(pSVar9->pad_0x20 + 8);
        param_2->field_0x20 = *(undefined8 *)pSVar9->pad_0x20;
        *(undefined8 *)param_2->pad_0x28 = uVar2;
        uVar2 = pSVar9->field_0x38;
        param_2->field_0x30 = pSVar9->field_0x30;
        param_2->field_0x38 = uVar2;
        param_2->field_0x30 = 0;
        param_2->field_0x38 = 0;
        puVar11 = operator_new(0x38,pCVar14);
        if (puVar11 == (undefined8 *)0x0) {
          puVar15 = (undefined8 *)0x0;
        }
        else {
          puVar15 = puVar11 + 1;
          *puVar11 = 1;
          _vector_constructor_iterator_(puVar15,0x30,1,D3DXEffects__SArgument__SArgument);
        }
        param_2->field_0x48 = puVar15;
        if (puVar15 != (undefined8 *)0x0) {
          *(undefined4 *)((longlong)&param_2->field_0x70 + 6) = 0x10001;
          lVar8 = InsertArgument(self,param_1,param_2,0,pSVar9,(_D3DXSHADER_CONSTANTINFO *)0x0);
          goto LAB_1800f654d;
        }
      }
      lVar8 = -0x7ff8fff2;
      goto LAB_1800f654d;
    }
  }
LAB_1800f6548:
  lVar8 = -0x7fffbffb;
LAB_1800f654d:
  BasePrivate__Delete(_Dst);
  return lVar8;
}

// ==========================================================================
// D3DXEffects__CEffect__LoadVariableInitializer
// Address: 1800f6584   Size: 828 bytes
// Mangled: ?LoadVariableInitializer@CEffect@D3DXEffects@@AEAAJPEAUID3DXBuffer@@PEAK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl D3DXEffects__CEffect__LoadVariableInitializer(struct ID3DXBuffer *
   __ptr64,unsigned long * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__CEffect__LoadVariableInitializer(CEffect *self,ID3DXBuffer *param_1,ulong *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  SReference *pSVar3;
  uint *puVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  longlong lVar11;
  void *_Dst;
  void *pvVar12;
  ID3DXBuffer *pIVar13;
  uint uVar14;
  uint uVar15;
  __uint64 _Size;
  
  uVar14 = *param_2;
  uVar15 = *(uint *)&self->field_0x28;
  _Size = 0;
  _Dst = (void *)0x0;
  bVar7 = true;
  if ((uVar14 * 4 + 4 < 4) || (bVar6 = false, 0x3fffffff < uVar14)) {
    bVar6 = true;
  }
  pIVar13 = param_1;
  if ((param_1 != (ID3DXBuffer *)0x0) && (!bVar6)) {
    uVar8 = (**(code **)(*(longlong *)param_1 + 0x20))(param_1);
    uVar14 = *param_2;
    if ((ulonglong)uVar14 * 4 + 4 <= (ulonglong)uVar8) {
      uVar14 = *param_2;
      lVar11 = (**(code **)(*(longlong *)param_1 + 0x18))((void *)(param_1));
      uVar15 = *(uint *)(lVar11 + (ulonglong)uVar14 * 4);
    }
  }
  uVar14 = uVar14 + 1;
  *param_2 = uVar14;
  if ((3 < uVar14 * 4 + 4) && (uVar14 < 0x40000000)) {
    bVar7 = false;
  }
  if ((param_1 != (ID3DXBuffer *)0x0) && (!bVar7)) {
    uVar8 = (**(code **)(*(longlong *)param_1 + 0x20))(param_1);
    uVar14 = *param_2;
    if ((ulonglong)uVar14 * 4 + 4 <= (ulonglong)uVar8) {
      uVar14 = *param_2;
      lVar11 = (**(code **)(*(longlong *)param_1 + 0x18))(param_1);
      _Size = (__uint64)*(uint *)(lVar11 + (ulonglong)uVar14 * 4);
    }
  }
  *param_2 = uVar14 + 1;
  if (((param_1 == (ID3DXBuffer *)0x0) ||
      (uVar14 = (**(code **)(*(longlong *)param_1 + 0x20))(param_1), uVar14 < *param_2)) ||
     (*(uint *)&self->field_0x28 <= uVar15)) goto LAB_1800f687f;
  uVar14 = (uint)_Size;
  _Dst = operator_new(_Size,(CD3DXNEW *)pIVar13);
  if (_Dst == (void *)0x0) {
    lVar10 = -0x7ff8fff2;
    goto LAB_1800f6884;
  }
  if (uVar14 != 0) {
    uVar8 = *param_2;
    if ((uVar14 <= uVar14 + uVar8 * 4) && (uVar8 < 0x40000000)) {
      uVar9 = (**(code **)(*(longlong *)param_1 + 0x20))(param_1);
      uVar8 = *param_2;
      if (_Size + (ulonglong)uVar8 * 4 <= (ulonglong)uVar9) {
        uVar8 = *param_2;
        lVar11 = (**(code **)(*(longlong *)param_1 + 0x18))(param_1);
        memcpy(_Dst,(void *)(lVar11 + (ulonglong)uVar8 * 4),_Size);
      }
    }
    *param_2 = (int)(_Size >> 2) + uVar8 + ((_Size & 3) != 0);
  }
  uVar8 = (**(code **)(*(longlong *)param_1 + 0x20))(param_1);
  if (*param_2 <= uVar8) {
    lVar10 = 0;
    pSVar3 = (SReference *)(self->field_0x30 + (ulonglong)uVar15 * 0x28);
    puVar1 = &pSVar3->field_0x8;
    if ((*puVar1 == 0) && (puVar2 = &pSVar3->field_0x10, *puVar2 == 0)) {
      if (uVar14 == 0) goto LAB_1800f6884;
      iVar5 = *(int *)pSVar3->pad_0x0;
      if (iVar5 == 4) {
        if (*(char *)((ulonglong)(uVar14 - 1) + (longlong)_Dst) == '\0') {
          lVar10 = D3DXCore__CBuffer__Create(uVar14,(CBuffer **)puVar1);
          if (-1 < lVar10) {
            pvVar12 = (void *)(**(code **)(*(longlong *)*puVar1 + 0x18))((void *)(*puVar1));
            memcpy(pvVar12,_Dst,_Size);
          }
          goto LAB_1800f6884;
        }
      }
      else if ((iVar5 == 0xf) || (iVar5 == 0x10)) {
        lVar10 = D3DXCore__CBuffer__Create(uVar14,(CBuffer **)puVar2);
        if (lVar10 < 0) goto LAB_1800f6884;
        pvVar12 = (void *)(**(code **)(*(longlong *)*puVar2 + 0x18))((void *)(*puVar2));
        memcpy(pvVar12,_Dst,_Size);
        if (*(int *)pSVar3->pad_0x0 == 0x10) {
          CreateVSRef(self,pSVar3);
          *(undefined2 *)((ulonglong)*(ushort *)pSVar3[1].pad_0x0 * 0x78 + 0x2c + self->field_0x88)
               = 0;
LAB_1800f6810:
          puVar4 = (uint *)((ulonglong)*(ushort *)pSVar3[1].pad_0x0 * 0x78 + 0x18 + self->field_0x88
                           );
          *puVar4 = *puVar4 | 0x40;
        }
        else if (*(int *)pSVar3->pad_0x0 == 0xf) {
          CreatePSRef(self,pSVar3);
          *(undefined2 *)((ulonglong)*(ushort *)pSVar3[1].pad_0x0 * 0x78 + 0x2e + self->field_0x88)
               = 0;
          goto LAB_1800f6810;
        }
        *(undefined1 **)
         (*(longlong *)((ulonglong)*(ushort *)pSVar3[1].pad_0x0 * 0x78 + 8 + self->field_0x88) +
         0x10) = (undefined1 *)((longlong)&self->field_0x228 + 4);
        goto LAB_1800f6884;
      }
    }
  }
LAB_1800f687f:
  lVar10 = -0x7fffbffb;
LAB_1800f6884:
  BasePrivate__Delete((void *)0x0);
  BasePrivate__Delete(_Dst);
  return lVar10;
}

// ==========================================================================
// D3DXEffects__CEffect__RelocateData
// Address: 1800f68c8   Size: 559 bytes
// Mangled: ?RelocateData@CEffect@D3DXEffects@@AEAAJPEAVCD3DXVariable@2@AEA_K11@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl D3DXEffects__CEffect__RelocateData(class D3DXEffects__CD3DXVariable *
   __ptr64,unsigned __int64 & __ptr64,unsigned __int64 & __ptr64,unsigned __int64 & __ptr64) __ptr64
    */

long __thiscall
D3DXEffects__CEffect__RelocateData
          (CEffect *self,CD3DXVariable *param_1,__uint64 *param_2,__uint64 *param_3,
          __uint64 *param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  longlong lVar4;
  uchar *puVar5;
  __uint64 _Var6;
  ulong uVar7;
  int iVar8;
  longlong lVar9;
  uint uVar10;
  int iVar11;
  ulonglong uVar12;
  void *pvVar13;
  size_t _Size;
  uint uVar14;
  void *pvVar15;
  ulonglong uVar16;
  uint local_res8 [2];
  undefined8 local_res10;
  ulonglong local_50;
  
  puVar1 = &self->field_0x40;
  lVar4 = *(longlong *)
           (self->field_0x150 + (ulonglong)*(uint *)((longlong)&param_1->field_0x20 + 4) * 8);
  if (*(longlong *)(lVar4 + 0x68) == 0) {
    lVar9 = *puVar1;
  }
  else {
    lVar9 = *(longlong *)(self->field_0x98 + 0x18);
  }
  lVar9 = (ulonglong)(uint)(*(int *)(lVar4 + 0x48) + *(int *)param_1->pad_0x28) + lVar9;
  iVar11 = *(int *)(lVar9 + 4);
  uVar10 = 1;
  if (1 < *(uint *)(lVar9 + 0x10)) {
    uVar10 = *(uint *)(lVar9 + 0x10);
  }
  local_res8[0] = *(uint *)(lVar9 + 0x14);
  uVar12 = (ulonglong)local_res8[0];
  uVar2 = *(uint *)(lVar9 + 0x18);
  local_res10 = param_1;
  if ((iVar11 == 0) || (iVar11 == 1)) {
    _Var6 = *param_2;
    pvVar15 = (void *)((ulonglong)*(uint *)(param_1->pad_0x48 + 4) + *puVar1);
    pvVar13 = (void *)(_Var6 + *puVar1);
    if (uVar10 != 0) {
      uVar16 = (ulonglong)uVar10;
      do {
        memcpy(pvVar13,pvVar15,uVar12 * 4);
        pvVar15 = (void *)((longlong)pvVar15 + uVar12 * 4);
        pvVar13 = (void *)((longlong)pvVar13 + 0x10);
        uVar16 = uVar16 - 1;
      } while (uVar16 != 0);
    }
    *(int *)(param_1->pad_0x48 + 4) = (int)*param_2;
    *param_2 = (ulonglong)uVar10 * 0x10 + _Var6;
  }
  else if ((iVar11 == 2) || (iVar11 == 3)) {
    pvVar15 = (void *)((ulonglong)*(uint *)(param_1->pad_0x48 + 4) + *puVar1);
    pvVar13 = (void *)(*param_3 + *puVar1);
    if (uVar10 != 0) {
      local_50 = (ulonglong)uVar10;
      uVar14 = 4 - local_res8[0];
      do {
        if ((int)uVar12 != 0) {
          _Size = (ulonglong)uVar2 * 4;
          do {
            memcpy(pvVar13,pvVar15,_Size);
            pvVar15 = (void *)((longlong)pvVar15 + _Size);
            pvVar13 = (void *)((longlong)pvVar13 + 0x10);
            uVar12 = uVar12 - 1;
          } while (uVar12 != 0);
          uVar12 = (ulonglong)local_res8[0];
        }
        pvVar13 = (void *)((longlong)pvVar13 + (ulonglong)uVar14 * 0x10);
        D3DXMatrixTranspose();
        local_50 = local_50 - 1;
      } while (local_50 != 0);
      param_1 = local_res10;
    }
    *(int *)(param_1->pad_0x48 + 4) = (int)*param_3;
    *param_3 = *param_3 + (ulonglong)uVar10 * 0x40;
  }
  else if (iVar11 == 5) {
    puVar5 = (uchar *)*puVar1;
    uVar10 = *(uint *)(param_1->pad_0x48 + 4);
    local_res8[0] = *(uint *)param_1->pad_0x48;
    uVar12 = (ulonglong)local_res8[0];
    local_res10 = (CD3DXVariable *)CONCAT44((int)((ulonglong)param_1 >> 0x20),uVar10);
    uVar7 = GetCorrectedTypeSize(puVar5,local_res8,(ulong *)&local_res10);
    uVar3 = *(undefined4 *)((longlong)&param_1->field_0x18 + 4);
    _Var6 = *param_4;
    *param_4 = *param_4 + (ulonglong)uVar7;
    *(uint *)(param_1->pad_0x48 + 4) = (uint)_Var6;
    *(ulonglong *)param_1->pad_0x0 = (ulonglong)(uint)_Var6 + *puVar1;
    param_1->field_0x8 = uVar12 + *puVar1;
    iVar8 = (*self->vftable->SetValue)(self,~(ulonglong)param_1,puVar5 + uVar10,uVar3);
    iVar11 = 0;
    if (iVar8 < 0) {
      iVar11 = iVar8;
    }
    return iVar11;
  }
  return 0;
}

// ==========================================================================
// D3DXEffects__CEffect__ValidateString
// Address: 1800f6c94   Size: 78 bytes
// Mangled: ?ValidateString@CEffect@D3DXEffects@@AEAAJK@Z
// ==========================================================================
/* private: long __cdecl D3DXEffects__CEffect__ValidateString(unsigned long) __ptr64 */

long __thiscall D3DXEffects__CEffect__ValidateString(CEffect *self,ulong param_1)

{
  int iVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  
  lVar2 = self->field_0x40;
  uVar4 = (ulonglong)*(uint *)&self->field_0x38 + lVar2;
  if (lVar2 + 4 + (ulonglong)param_1 <= uVar4) {
    iVar1 = *(int *)((ulonglong)param_1 + lVar2);
    if (iVar1 == 0) {
      return 0;
    }
    uVar3 = param_1 + 4 + iVar1;
    if ((ulonglong)uVar3 + lVar2 <= uVar4) {
      if (*(char *)((ulonglong)(uVar3 - 1) + lVar2) == '\0') {
        return 0;
      }
      return -0x7fffbffb;
    }
  }
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXEffects__CEffect__ValidateTypeAndData
// Address: 1800f6cec   Size: 1726 bytes
// Mangled: ?ValidateTypeAndData@CEffect@D3DXEffects@@AEAAJPEAPEAUSType@2@PEAPEAEK@Z
// ==========================================================================
/* private: long __cdecl D3DXEffects__CEffect__ValidateTypeAndData(struct D3DXEffects__SType *
   __ptr64 * __ptr64,unsigned char * __ptr64 * __ptr64,unsigned long) __ptr64 */

long __thiscall
D3DXEffects__CEffect__ValidateTypeAndData
          (CEffect *self,SType **param_1,uchar **param_2,ulong param_3)

{
  short *psVar1;
  SType SVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  longlong lVar8;
  SType *pSVar9;
  SHandle *pSVar10;
  uint *puVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 *puVar14;
  int iVar15;
  uint *puVar16;
  ushort *puVar17;
  uint uVar18;
  ulonglong uVar19;
  uint uVar20;
  uint uVar21;
  SBlock *pSVar22;
  uint uVar23;
  SType *pSVar24;
  undefined8 *puVar25;
  longlong *plVar26;
  SType *pSVar27;
  
  lVar8 = self->field_0x40;
  pSVar27 = (SType *)((ulonglong)*(uint *)&self->field_0x38 + lVar8);
  pSVar9 = *param_1;
  if (pSVar27 < pSVar9 + 0x14) {
    return -0x7fffbffb;
  }
  uVar19 = (ulonglong)*(uint *)(pSVar9 + 8);
  iVar4 = *(int *)pSVar9;
  iVar15 = *(int *)(pSVar9 + 4);
  uVar18 = *(uint *)(pSVar9 + 0x10);
  if ((uVar19 & 0xfffffffffffffffc) != uVar19) {
    return -0x7fffbffb;
  }
  pSVar24 = (SType *)(lVar8 + 4 + uVar19);
  if (pSVar27 < pSVar24) {
    return -0x7fffbffb;
  }
  if (*(uint *)(uVar19 + lVar8) < 2) {
    return -0x7fffbffb;
  }
  lVar13 = ValidateString(self,*(ulong *)(pSVar9 + 8));
  if (-1 < lVar13) {
    for (; SVar2 = *pSVar24, SVar2 != (SType)0x0; pSVar24 = pSVar24 + 1) {
      if (SVar2 == (SType)0x2e) {
        return -0x7fffbffb;
      }
      if (SVar2 == (SType)0x40) {
        return -0x7fffbffb;
      }
      if (SVar2 == (SType)0x5b) {
        return -0x7fffbffb;
      }
      if (SVar2 == (SType)0x5d) {
        return -0x7fffbffb;
      }
    }
  }
  if (lVar13 < 0) {
    return lVar13;
  }
  lVar13 = ValidateString(self,*(ulong *)(pSVar9 + 0xc));
  if (lVar13 < 0) {
    return lVar13;
  }
  uVar19 = (ulonglong)uVar18;
  if (uVar18 == 0) {
    uVar19 = 1;
  }
  uVar18 = (uint)uVar19;
  if ((((iVar15 == 0) || (iVar15 == 1)) || (iVar15 == 2)) || (iVar15 == 3)) {
    if (((iVar4 != 1) && (iVar4 != 2)) && (iVar4 != 3)) {
      return -0x7fffbffb;
    }
    if ((SType *)((ulonglong)*(uint *)&self->field_0x38 + self->field_0x40) < pSVar9 + 0x1c) {
      return -0x7fffbffb;
    }
    if ((int)((ulonglong)*(uint *)(pSVar9 + 0x18) * (ulonglong)*(uint *)(pSVar9 + 0x14) >> 0x20) !=
        0) {
      return -0x7fffbffb;
    }
    uVar19 = uVar19 * (ulonglong)*(uint *)(pSVar9 + 0x18) * (ulonglong)*(uint *)(pSVar9 + 0x14);
    if ((int)(uVar19 >> 0x20) != 0) {
      return -0x7fffbffb;
    }
    uVar19 = uVar19 & 0xffffffff;
    if ((SType *)((ulonglong)*(uint *)&self->field_0x38 + self->field_0x40) < pSVar9 + uVar19) {
      return -0x7fffbffb;
    }
    *param_1 = pSVar9 + 0x1c;
    *param_2 = *param_2 + uVar19;
    return 0;
  }
  if (iVar15 != 4) {
    if (iVar15 != 5) {
      return -0x7fffbffb;
    }
    if (iVar4 != 0) {
      return -0x7fffbffb;
    }
    pSVar24 = pSVar9 + 0x18;
    if (pSVar27 < pSVar24) {
      return -0x7fffbffb;
    }
    uVar23 = *(uint *)(pSVar9 + 0x14);
    lVar13 = 0;
    *param_1 = pSVar24;
    uVar20 = 0;
    do {
      uVar21 = 0;
      if (uVar18 <= uVar20) {
        return lVar13;
      }
      *param_1 = pSVar24;
      for (; uVar21 < uVar23; uVar21 = uVar21 + 1) {
        lVar13 = ValidateTypeAndData(self,param_1,param_2,param_3);
        if (lVar13 < 0) {
          return lVar13;
        }
      }
      uVar20 = uVar20 + 1;
    } while( true );
  }
  if (iVar4 < 0xb) {
    if (iVar4 == 10) goto LAB_1800f711f;
    if (((iVar4 != 4) && (iVar4 != 5)) && ((iVar4 != 6 && (iVar15 = iVar4 + -7, iVar15 != 0))))
    goto LAB_1800f6ead;
  }
  else {
    if ((((iVar4 == 0xb) || (iVar4 == 0xc)) || (iVar4 == 0xd)) ||
       (iVar15 = iVar4 + -0xe, iVar15 == 0)) {
LAB_1800f711f:
      lVar8 = *(longlong *)(self->field_0x150 + (ulonglong)param_3 * 8);
      if (*(short *)(lVar8 + 0x72) != 0) {
        return -0x7fffbffb;
      }
      *(short *)(lVar8 + 0x72) = *(short *)(lVar8 + 0x72) + (short)uVar19;
      *(short *)&self->field_0x90 = *(short *)&self->field_0x90 + (short)uVar19;
      for (uVar23 = 0; lVar13 = 0, uVar23 < uVar18; uVar23 = uVar23 + 1) {
        puVar11 = (uint *)*param_2;
        pSVar22 = (SBlock *)
                  (((ulonglong)*(ushort *)(lVar8 + 0x70) + (ulonglong)uVar23) * 0x78 +
                  self->field_0x88);
        *(short *)&pSVar22->field_0x50 = (short)param_3;
        puVar16 = puVar11 + 1;
        if ((uint *)((ulonglong)*(uint *)&self->field_0x38 + self->field_0x40) < puVar16) {
          return -0x7fffbffb;
        }
        uVar20 = *puVar11;
        *param_2 = (uchar *)puVar16;
        lVar13 = SBlock__ResizeAssignments(pSVar22,(ushort)uVar20);
        if (lVar13 < 0) {
          return -0x7ff8fff2;
        }
        puVar17 = (ushort *)*param_2;
        if ((ushort *)((ulonglong)*(uint *)&self->field_0x38 + self->field_0x40) <
            puVar17 + (ulonglong)uVar20 * 8) {
          return -0x7fffbffb;
        }
        for (uVar20 = 0; uVar20 < *(ushort *)((longlong)&pSVar22->field_0x48 + 2);
            uVar20 = uVar20 + 1) {
          plVar26 = (longlong *)((ulonglong)uVar20 * 0xa8 + pSVar22->field_0x8);
          *(uint *)(plVar26 + 8) = *(uint *)(plVar26 + 8) & 0xfffffffd;
          plVar26[2] = (longlong)((longlong)&self->field_0x228 + 4);
          uVar3 = *puVar17;
          uVar19 = (ulonglong)uVar3;
          *(ushort *)((longlong)plVar26 + 0x7a) = uVar3;
          uVar21 = *(uint *)(&DAT_18018dc7c + uVar19 * 0x28);
          *(undefined2 *)((longlong)plVar26 + 0x7c) = 0xffff;
          *(uint *)(plVar26 + 0x10) = uVar21;
          uVar5 = *(uint *)(puVar17 + 4);
          *(uint *)(plVar26 + 5) = uVar5;
          uVar6 = *(uint *)(puVar17 + 6);
          puVar17 = puVar17 + 8;
          *param_2 = (uchar *)puVar17;
          *(undefined4 *)((longlong)plVar26 + 0x24) = 0;
          *(uint *)((longlong)plVar26 + 0x2c) = uVar6;
          plVar26[1] = (ulonglong)uVar5 + self->field_0x40;
          *plVar26 = self->field_0x40 + (ulonglong)uVar6;
          if (0xb5 < uVar3) {
            return -0x7fffbffb;
          }
          if (uVar21 == 0x9000000) {
            *(undefined4 *)
             (self->field_0x30 + (ulonglong)*(uint *)((ulonglong)uVar6 + self->field_0x40) * 0x28) =
                 *(undefined4 *)(&DAT_18018dc68 + uVar19 * 0x28);
          }
          else {
            if ((uVar21 & 0xff000000) != 0x3000000) {
              return -0x7fffbffb;
            }
            iVar4 = *(int *)(&DAT_18018dc68 + uVar19 * 0x28);
            if (((iVar4 != 1) && (iVar4 != 2)) && ((iVar4 != 3 && (iVar4 != 0xf20000)))) {
              return -0x7fffbffb;
            }
            iVar4 = *(int *)(&DAT_18018dc70 + uVar19 * 0x28);
            iVar15 = *(int *)(&DAT_18018dc74 + uVar19 * 0x28);
            uVar7 = *(undefined4 *)&pSVar22->field_0x20;
            *(undefined4 *)&pSVar22->field_0x20 = uVar7;
            *(undefined4 *)(plVar26 + 0xe) = uVar7;
            *(int *)&pSVar22->field_0x20 = *(int *)&pSVar22->field_0x20 + iVar4 * iVar15 * 4;
            *(uint *)(plVar26 + 8) = *(uint *)(plVar26 + 8) & 0xfffffffd;
            plVar26[2] = (longlong)((longlong)&self->field_0x228 + 4);
          }
        }
      }
      goto LAB_1800f7320;
    }
LAB_1800f6ead:
    if ((iVar15 != 1) && (iVar15 != 2)) {
      return -0x7fffbffb;
    }
  }
  puVar16 = (uint *)*param_2;
  if (pSVar27 < (SType *)(puVar16 + uVar19)) {
    return -0x7fffbffb;
  }
  lVar13 = 0;
  for (uVar23 = 0; uVar23 < uVar18; uVar23 = uVar23 + 1) {
    uVar20 = *puVar16;
    uVar19 = (ulonglong)uVar20;
    if (*(uint *)&self->field_0x28 <= uVar20) {
      return -0x7fffbffb;
    }
    if (uVar20 == 0) {
      return -0x7fffbffb;
    }
    if (*(int *)(self->field_0x30 + uVar19 * 0x28) != 0x7fffffff) {
      return -0x7fffbffb;
    }
    *(int *)(self->field_0x30 + uVar19 * 0x28) = iVar4;
    if (iVar4 - 0xfU < 2) {
      pSVar10 = *(SHandle **)(self->field_0x150 + (ulonglong)param_3 * 8);
      if (*(uint *)((longlong)&self->field_0x90 + 4) <= (uint)*(ushort *)&self->field_0x90) {
        return -0x7fffbffb;
      }
      *(ushort *)(self->field_0x30 + 0x20 + uVar19 * 0x28) = *(ushort *)&self->field_0x90;
      psVar1 = (short *)((longlong)&pSVar10[1].field_0x30 + 2);
      *psVar1 = *psVar1 + 1;
      *(short *)&self->field_0x90 = *(short *)&self->field_0x90 + 1;
      pSVar22 = (SBlock *)
                ((ulonglong)
                 ((*(ushort *)((longlong)&pSVar10[1].field_0x30 + 2) - 1) +
                 (uint)*(ushort *)&pSVar10[1].field_0x30) * 0x78 + self->field_0x88);
      *(short *)&pSVar22->field_0x50 = (short)param_3;
      if (*(short *)((longlong)&pSVar22->field_0x48 + 4) != 0) {
        return -0x7fffbffb;
      }
      lVar13 = SBlock__ResizeAssignments(pSVar22,1);
      if (lVar13 < 0) {
        return lVar13;
      }
      if (iVar4 == 0x10) {
        *(undefined2 *)((longlong)&pSVar22->field_0x28 + 4) = 0;
        *(uint *)&pSVar22->field_0x18 = *(uint *)&pSVar22->field_0x18 | 0x40;
        *(undefined2 *)(pSVar22->field_0x8 + 0x7a) = 0x92;
        *(undefined4 *)(pSVar22->field_0x8 + 0x80) = 0xa000000;
      }
      else {
        *(uint *)&pSVar22->field_0x18 = *(uint *)&pSVar22->field_0x18 | 0x40;
        *(undefined2 *)((longlong)&pSVar22->field_0x28 + 6) = 0;
        *(undefined2 *)(pSVar22->field_0x8 + 0x7a) = 0x93;
        *(undefined4 *)(pSVar22->field_0x8 + 0x80) = 0xb000000;
      }
      *(undefined2 *)(pSVar22->field_0x8 + 0x7c) = 0xffff;
      *(undefined2 *)(pSVar22->field_0x8 + 0x7e) = 1;
      *(undefined1 **)(pSVar22->field_0x8 + 0x10) = (undefined1 *)((longlong)&self->field_0x228 + 4)
      ;
      puVar16 = (uint *)(pSVar22->field_0x8 + 0x40);
      *puVar16 = *puVar16 | 1;
      *(undefined8 *)(pSVar22->field_0x8 + 0x58) = 0;
      puVar14 = (undefined8 *)pSVar22->field_0x8;
      uVar12 = pSVar10->field_0x8;
      *puVar14 = *(undefined8 *)pSVar10->pad_0x0;
      puVar14[1] = uVar12;
      uVar12 = pSVar10->field_0x18;
      puVar14[2] = pSVar10->field_0x10;
      puVar14[3] = uVar12;
      uVar12 = *(undefined8 *)(pSVar10->pad_0x20 + 8);
      puVar14[4] = *(undefined8 *)pSVar10->pad_0x20;
      puVar14[5] = uVar12;
      uVar12 = pSVar10->field_0x38;
      puVar14[6] = pSVar10->field_0x30;
      puVar14[7] = uVar12;
      *(undefined8 *)(pSVar22->field_0x8 + 0x30) = 0;
      *(undefined8 *)(pSVar22->field_0x8 + 0x38) = 0;
      *(uint *)(pSVar22->field_0x8 + 0x2c) = uVar23 * 4;
      uVar20 = 0xffffffff;
      if (*(int *)(*param_1 + 0x10) != 0) {
        uVar20 = uVar23;
      }
      *(uint *)(pSVar22->field_0x8 + 0x18) = uVar20;
      *(undefined4 *)(pSVar22->field_0x8 + 0x1c) = 8;
      puVar14 = operator_new(0x38,(CD3DXNEW *)0x0);
      if (puVar14 == (undefined8 *)0x0) {
        puVar25 = (undefined8 *)0x0;
      }
      else {
        puVar25 = puVar14 + 1;
        *puVar14 = 1;
        _vector_constructor_iterator_(puVar25,0x30,1,D3DXEffects__SArgument__SArgument);
      }
      *(undefined8 **)(pSVar22->field_0x8 + 0x48) = puVar25;
      if (puVar25 == (undefined8 *)0x0) {
        return -0x7ff8fff2;
      }
      *(undefined2 *)(pSVar22->field_0x8 + 0x78) = 1;
      *(undefined2 *)(pSVar22->field_0x8 + 0x76) = *(undefined2 *)(pSVar22->field_0x8 + 0x78);
      lVar13 = InsertArgument(self,pSVar22,(SAssignment *)pSVar22->field_0x8,0,pSVar10,
                              (_D3DXSHADER_CONSTANTINFO *)0x0);
      if (lVar13 < 0) {
        return lVar13;
      }
    }
    *param_2 = *param_2 + 4;
    puVar16 = (uint *)*param_2;
  }
LAB_1800f7320:
  *param_1 = *param_1 + 0x14;
  return lVar13;
}

// ==========================================================================
// D3DXEffects__CEffect__ValidateTypeAndDataOffsets
// Address: 1800f73b4   Size: 101 bytes
// Mangled: ?ValidateTypeAndDataOffsets@CEffect@D3DXEffects@@AEAAJKK@Z
// ==========================================================================
/* private: long __cdecl D3DXEffects__CEffect__ValidateTypeAndDataOffsets(unsigned long,unsigned
   long) __ptr64 */

long __thiscall
D3DXEffects__CEffect__ValidateTypeAndDataOffsets(CEffect *self,ulong param_1,ulong param_2)

{
  int iVar1;
  int iVar2;
  
  if ((*(uint *)&self->field_0x38 <= param_1) || (*(uint *)&self->field_0x38 <= param_2)) {
    return -0x7fffbffb;
  }
  iVar2 = 0;
  iVar1 = *(int *)(self->field_0x40 + 4 + (ulonglong)param_1);
  if ((((iVar1 == 0) || (iVar1 == 1)) || (iVar1 == 2)) || (iVar1 == 3)) {
    iVar2 = 0x1c;
  }
  else if (iVar1 == 4) {
    iVar2 = 0x14;
  }
  else if (iVar1 == 5) {
    iVar2 = 0x18;
  }
  return -(uint)(*(uint *)&self->field_0x38 < iVar2 + param_1) & 0x80004005;
}

// ==========================================================================
// D3DXEffects__CEffect__ApplyParameterBlock
// Address: 18011a280   Size: 462 bytes
// Mangled: ?ApplyParameterBlock@CEffect@D3DXEffects@@UEAAJPEBD@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXEffects__CEffect__ApplyParameterBlock(char const * __ptr64)
   __ptr64 */

long __thiscall D3DXEffects__CEffect__ApplyParameterBlock(CEffect *self,char *param_1)

{
  longlong *plVar1;
  int iVar2;
  CD3DXSetCall *pCVar3;
  undefined8 uVar4;
  code *pcVar5;
  ulong in_R8D;
  
  pCVar3 = FindParameterBlock(self,param_1,in_R8D);
  if (pCVar3 == (CD3DXSetCall *)0x0) {
    return -0x7789f794;
  }
  do {
    iVar2 = *(int *)pCVar3->pad_0x0;
    if (iVar2 < 8) {
      if (iVar2 != 7) {
        if (iVar2 == 0) {
          pcVar5 = self->vftable->SetValue;
        }
        else {
          if (iVar2 == 1) {
            pcVar5 = self->vftable->SetBool;
LAB_18011a347:
            iVar2 = (*pcVar5)(self,*(undefined8 *)(pCVar3->pad_0x0 + 8),
                              *(undefined4 *)&pCVar3->field_0x18);
            goto LAB_18011a423;
          }
          if (iVar2 == 2) {
            pcVar5 = self->vftable->SetBoolArray;
          }
          else {
            if (iVar2 == 3) {
              pcVar5 = self->vftable->SetInt;
              goto LAB_18011a347;
            }
            if (iVar2 == 4) {
              pcVar5 = self->vftable->SetIntArray;
            }
            else {
              if (iVar2 == 5) {
                iVar2 = (*self->vftable->SetFloat)
                                  (self,*(undefined8 *)(pCVar3->pad_0x0 + 8),
                                   *(undefined4 *)&pCVar3->field_0x18);
                goto LAB_18011a423;
              }
              if (iVar2 != 6) {
                return -0x7fffbffb;
              }
              pcVar5 = self->vftable->SetFloatArray;
            }
          }
        }
        goto LAB_18011a40f;
      }
      pcVar5 = self->vftable->SetVector;
LAB_18011a375:
      uVar4 = pCVar3->field_0x18;
LAB_18011a379:
      iVar2 = (*pcVar5)(self,*(undefined8 *)(pCVar3->pad_0x0 + 8),uVar4);
    }
    else {
      if (iVar2 == 8) {
        pcVar5 = self->vftable->SetVectorArray;
      }
      else {
        if (iVar2 == 9) {
          pcVar5 = self->vftable->SetMatrix;
          goto LAB_18011a375;
        }
        if (iVar2 != 10) {
          if (iVar2 == 0xb) {
            pcVar5 = self->vftable->SetString;
            plVar1 = *(longlong **)(pCVar3->field_0x28 + 8);
            if (plVar1 == (longlong *)0x0) {
              uVar4 = 0;
            }
            else {
              uVar4 = (**(code **)(*plVar1 + 0x18))((void *)(plVar1));
            }
          }
          else {
            if (iVar2 != 0xc) {
              return -0x7fffbffb;
            }
            pcVar5 = self->vftable->SetTexture;
            uVar4 = *(undefined8 *)(pCVar3->field_0x28 + 8);
          }
          goto LAB_18011a379;
        }
        pcVar5 = self->vftable->SetMatrixArray;
      }
LAB_18011a40f:
      iVar2 = (*pcVar5)(self,*(undefined8 *)(pCVar3->pad_0x0 + 8),pCVar3->field_0x18,
                        *(undefined4 *)(pCVar3->pad_0x0 + 0x10));
    }
LAB_18011a423:
    if (iVar2 < 0) {
      return iVar2;
    }
    pCVar3 = (CD3DXSetCall *)pCVar3->field_0x30;
    if (pCVar3 == (CD3DXSetCall *)0x0) {
      return iVar2;
    }
  } while( true );
}

// ==========================================================================
// D3DXEffects__CEffect__BeginParameterBlock
// Address: 18011a460   Size: 99 bytes
// Mangled: ?BeginParameterBlock@CEffect@D3DXEffects@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__CEffect__BeginParameterBlock(void) __ptr64 */

long __thiscall D3DXEffects__CEffect__BeginParameterBlock(CEffect *self)

{
  uint in_EDX;
  long lVar1;
  
  lVar1 = 0;
  if ((*(int *)&self->field_0xa0 == 4) || (*(int *)&self->field_0xa0 == 3)) {
    lVar1 = -0x7789f794;
  }
  else {
    *(undefined4 *)&self->field_0xa0 = 3;
    if ((CD3DXSetCall *)self->field_0x1d0 != (CD3DXSetCall *)0x0) {
      CD3DXSetCall___scalar_deleting_destructor_((CD3DXSetCall *)self->field_0x1d0,in_EDX);
    }
    self->field_0x1d0 = 0;
    self->field_0x1d8 = &self->field_0x1a0;
  }
  return lVar1;
}

// ==========================================================================
// D3DXEffects__CEffect__EndParameterBlock
// Address: 18011a4e0   Size: 396 bytes
// Mangled: ?EndParameterBlock@CEffect@D3DXEffects@@UEAAPEBDXZ
// ==========================================================================
/* public: virtual char const * __ptr64 __cdecl D3DXEffects__CEffect__EndParameterBlock(void)
   __ptr64 */

char * __thiscall D3DXEffects__CEffect__EndParameterBlock(CEffect *self)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined1 auVar3[16];
  long lVar4;
  __uint64 _Var5;
  void *_Dst;
  SHandle *pSVar6;
  uint in_EDX;
  CD3DXNEW *pCVar7;
  SHandle *this_00;
  char *pcVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  SHandle *local_res8;
  
  pcVar8 = (char *)0x0;
  this_00 = (SHandle *)0x0;
  if (*(int *)&self->field_0xa0 == 3) {
    puVar1 = &self->field_0x188;
    if (*(int *)puVar1 == *(int *)((longlong)&self->field_0x188 + 4)) {
      uVar2 = *(int *)puVar1 * 2 + 1;
      uVar9 = CONCAT44(0,uVar2);
      GhidraSub((void *)&(auVar3), 8, 8) = 0;
      GhidraSub((void *)&(auVar3), 0, 8) = uVar9;
      pCVar7 = SUB168(ZEXT816(8) * auVar3,8);
      _Var5 = SUB168(ZEXT816(8) * auVar3,0);
      if (pCVar7 != (CD3DXNEW *)0x0) {
        _Var5 = 0xffffffffffffffff;
      }
      _Dst = operator_new(_Var5,pCVar7);
      in_EDX = (uint)pCVar7;
      if (_Dst == (void *)0x0) goto LAB_18011a636;
      memset(_Dst,0,uVar9 * 8);
      memcpy(_Dst,(void *)self->field_0x190,(ulonglong)*(uint *)puVar1 << 3);
      BasePrivate__Delete((void *)self->field_0x190);
      *(uint *)((longlong)&self->field_0x188 + 4) = uVar2;
      self->field_0x190 = _Dst;
    }
    puVar10 = &self->field_0x188;
    in_EDX = *(uint *)puVar1;
    *(undefined4 *)&self->field_0xa0 = 0;
    *(undefined8 *)(self->field_0x190 + (longlong)(ulonglong)in_EDX * 8) = self->field_0x1d0;
    self->field_0x1d0 = 0;
    pSVar6 = operator_new(0x40,(CD3DXNEW *)(ulonglong)in_EDX);
    if (pSVar6 != (SHandle *)0x0) {
      *(undefined4 *)&pSVar6->field_0x18 = 0xffffffff;
      pSVar6->field_0x38 = 0;
      pSVar6->field_0x30 = 0;
      *(undefined8 *)pSVar6->pad_0x0 = 0;
      pSVar6->field_0x8 = 0;
      pSVar6->field_0x10 = &g_InitiallyNotDirtyTimer;
      pSVar6->pad_0x20[1] = 0;
      local_res8 = pSVar6;
      lVar4 = ValidateHandle__D3DXEffects_SHandle(&local_res8);
      if (lVar4 < 0) {
        this_00 = local_res8;
      }
      else {
        local_res8->pad_0x20[0] = 4;
        *(undefined4 *)(local_res8->pad_0x20 + 4) = *(undefined4 *)puVar10;
        local_res8->field_0x38 = self->field_0x198;
        *(int *)puVar10 = *(int *)puVar10 + 1;
        self->field_0x198 = local_res8;
        pcVar8 = (char *)~(ulonglong)local_res8;
      }
    }
  }
LAB_18011a636:
  BasePrivate__Delete((void *)0x0);
  if (this_00 != (SHandle *)0x0) {
    SHandle___scalar_deleting_destructor_(this_00,in_EDX);
  }
  return pcVar8;
}

// ==========================================================================
// D3DXEffects__CEffect__FindParameterBlock
// Address: 18011a674   Size: 53 bytes
// Mangled: ?FindParameterBlock@CEffect@D3DXEffects@@AEAAPEAVCD3DXSetCall@2@PEBDK@Z
// ==========================================================================
/* private: class D3DXEffects__CD3DXSetCall * __ptr64 __cdecl
   D3DXEffects__CEffect__FindParameterBlock(char const * __ptr64,unsigned long) __ptr64 */

CD3DXSetCall * __thiscall
D3DXEffects__CEffect__FindParameterBlock(CEffect *self,char *param_1,ulong param_2)

{
  uint uVar1;
  
  if (((((longlong)param_1 < 0) && ((char *)((ulonglong)param_1 & 0xffff) != param_1)) &&
      (*(char *)(~(ulonglong)param_1 + 0x20) == '\x04')) &&
     (uVar1 = *(uint *)(~(ulonglong)param_1 + 0x24), uVar1 < *(uint *)&self->field_0x188)) {
    return *(CD3DXSetCall **)(self->field_0x190 + (ulonglong)uVar1 * 8);
  }
  return (CD3DXSetCall *)0x0;
}

// ==========================================================================
// D3DXEffects__CEffect__GetStateManager
// Address: 18011a6c0   Size: 69 bytes
// Mangled: ?GetStateManager@CEffect@D3DXEffects@@UEAAJPEAPEAUID3DXEffectStateManager@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXEffects__CEffect__GetStateManager(struct ID3DXEffectStateManager
   * __ptr64 * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__CEffect__GetStateManager(CEffect *self,ID3DXEffectStateManager **param_1)

{
  long lVar1;
  
  if (param_1 == (ID3DXEffectStateManager **)0x0) {
    lVar1 = -0x7789f794;
  }
  else {
    if ((longlong *)self->field_0x20 != (longlong *)0x0) {
      (**(code **)(*(longlong *)self->field_0x20 + 8))(self->field_0x20);
    }
    *param_1 = (ID3DXEffectStateManager *)self->field_0x20;
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// D3DXEffects__CEffect__RecordSetBool
// Address: 18011a744   Size: 129 bytes
// Mangled: ?RecordSetBool@CEffect@D3DXEffects@@AEAAJPEBDH@Z
// ==========================================================================
/* private: long __cdecl D3DXEffects__CEffect__RecordSetBool(char const * __ptr64,int) __ptr64 */

long __thiscall D3DXEffects__CEffect__RecordSetBool(CEffect *self,char *param_1,int param_2)

{
  undefined4 *puVar1;
  long lVar2;
  
  lVar2 = 0;
  puVar1 = operator_new(0x38,(CD3DXNEW *)param_1);
  if (puVar1 == (undefined4 *)0x0) {
    lVar2 = -0x7ff8fff2;
  }
  else {
    *puVar1 = 3;
    puVar1[8] = 0;
    *(undefined8 *)(puVar1 + 10) = 0;
    *(undefined8 *)(puVar1 + 6) = 0;
    *(undefined8 *)(puVar1 + 0xc) = 0;
    *puVar1 = 1;
    *(char **)(puVar1 + 2) = param_1;
    puVar1[6] = param_2;
    *(undefined4 **)(self->field_0x1d8 + 0x30) = puVar1;
    self->field_0x1d8 = puVar1;
  }
  return lVar2;
}

// ==========================================================================
// D3DXEffects__CEffect__RecordSetBoolArray
// Address: 18011a7cc   Size: 233 bytes
// Mangled: ?RecordSetBoolArray@CEffect@D3DXEffects@@AEAAJPEBDPEBHI@Z
// ==========================================================================
/* private: long __cdecl D3DXEffects__CEffect__RecordSetBoolArray(char const * __ptr64,int const *
   __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects__CEffect__RecordSetBoolArray(CEffect *self,char *param_1,int *param_2,uint param_3)

{
  CD3DXSetCall *this_00;
  void *_Dst;
  uint uVar1;
  CD3DXNEW *pCVar2;
  long lVar3;
  
  lVar3 = 0;
  _Dst = (void *)0x0;
  pCVar2 = (CD3DXNEW *)param_1;
  this_00 = operator_new(0x38,(CD3DXNEW *)param_1);
  if (this_00 == (CD3DXSetCall *)0x0) {
    this_00 = (CD3DXSetCall *)0x0;
LAB_18011a876:
    uVar1 = (uint)pCVar2;
    lVar3 = -0x7ff8fff2;
  }
  else {
    *(undefined8 *)((longlong)this_00->pad_0x0 + 8) = 0;
    *(undefined4 *)this_00->pad_0x20 = 0;
    this_00->field_0x28 = 0;
    this_00->field_0x18 = 0;
    this_00->field_0x30 = 0;
    *(undefined4 *)this_00->pad_0x0 = 3;
    if (param_3 != 0) {
      _Dst = operator_new((ulonglong)param_3 * 4,pCVar2);
      if (_Dst == (void *)0x0) goto LAB_18011a876;
    }
    memcpy(_Dst,param_2,(ulonglong)param_3 * 4);
    uVar1 = (uint)param_2;
    *(undefined4 *)this_00->pad_0x0 = 2;
    *(char **)((longlong)this_00->pad_0x0 + 8) = param_1;
    *(uint *)((longlong)this_00->pad_0x0 + 0x10) = param_3;
    this_00->field_0x18 = _Dst;
    *(CD3DXSetCall **)(self->field_0x1d8 + 0x30) = this_00;
    self->field_0x1d8 = this_00;
    this_00 = (CD3DXSetCall *)0x0;
  }
  BasePrivate__Delete((void *)0x0);
  if (this_00 != (CD3DXSetCall *)0x0) {
    CD3DXSetCall___scalar_deleting_destructor_(this_00,uVar1);
  }
  return lVar3;
}

// ==========================================================================
// D3DXEffects__CEffect__RecordSetFloat
// Address: 18011a8bc   Size: 131 bytes
// Mangled: ?RecordSetFloat@CEffect@D3DXEffects@@AEAAJPEBDM@Z
// ==========================================================================
/* private: long __cdecl D3DXEffects__CEffect__RecordSetFloat(char const * __ptr64,float) __ptr64 */

long __thiscall D3DXEffects__CEffect__RecordSetFloat(CEffect *self,char *param_1,float param_2)

{
  undefined4 *puVar1;
  long lVar2;
  
  lVar2 = 0;
  puVar1 = operator_new(0x38,(CD3DXNEW *)param_1);
  if (puVar1 == (undefined4 *)0x0) {
    lVar2 = -0x7ff8fff2;
  }
  else {
    *puVar1 = 3;
    puVar1[8] = 0;
    *(undefined8 *)(puVar1 + 10) = 0;
    *(undefined8 *)(puVar1 + 6) = 0;
    *(undefined8 *)(puVar1 + 0xc) = 0;
    puVar1[6] = param_2;
    *puVar1 = 5;
    *(char **)(puVar1 + 2) = param_1;
    *(undefined4 **)(self->field_0x1d8 + 0x30) = puVar1;
    self->field_0x1d8 = puVar1;
  }
  return lVar2;
}

// ==========================================================================
// D3DXEffects__CEffect__RecordSetFloatArray
// Address: 18011a948   Size: 233 bytes
// Mangled: ?RecordSetFloatArray@CEffect@D3DXEffects@@AEAAJPEBDPEBMI@Z
// ==========================================================================
/* private: long __cdecl D3DXEffects__CEffect__RecordSetFloatArray(char const * __ptr64,float const
   * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects__CEffect__RecordSetFloatArray(CEffect *self,char *param_1,float *param_2,uint param_3)

{
  CD3DXSetCall *this_00;
  void *_Dst;
  uint uVar1;
  CD3DXNEW *pCVar2;
  long lVar3;
  
  lVar3 = 0;
  _Dst = (void *)0x0;
  pCVar2 = (CD3DXNEW *)param_1;
  this_00 = operator_new(0x38,(CD3DXNEW *)param_1);
  if (this_00 == (CD3DXSetCall *)0x0) {
    this_00 = (CD3DXSetCall *)0x0;
LAB_18011a9f2:
    uVar1 = (uint)pCVar2;
    lVar3 = -0x7ff8fff2;
  }
  else {
    *(undefined8 *)((longlong)this_00->pad_0x0 + 8) = 0;
    *(undefined4 *)this_00->pad_0x20 = 0;
    this_00->field_0x28 = 0;
    this_00->field_0x18 = 0;
    this_00->field_0x30 = 0;
    *(undefined4 *)this_00->pad_0x0 = 3;
    if (param_3 != 0) {
      _Dst = operator_new((ulonglong)param_3 * 4,pCVar2);
      if (_Dst == (void *)0x0) goto LAB_18011a9f2;
    }
    memcpy(_Dst,param_2,(ulonglong)param_3 * 4);
    uVar1 = (uint)param_2;
    *(undefined4 *)this_00->pad_0x0 = 6;
    *(char **)((longlong)this_00->pad_0x0 + 8) = param_1;
    *(uint *)((longlong)this_00->pad_0x0 + 0x10) = param_3;
    this_00->field_0x18 = _Dst;
    *(CD3DXSetCall **)(self->field_0x1d8 + 0x30) = this_00;
    self->field_0x1d8 = this_00;
    this_00 = (CD3DXSetCall *)0x0;
  }
  BasePrivate__Delete((void *)0x0);
  if (this_00 != (CD3DXSetCall *)0x0) {
    CD3DXSetCall___scalar_deleting_destructor_(this_00,uVar1);
  }
  return lVar3;
}

// ==========================================================================
// D3DXEffects__CEffect__RecordSetInt
// Address: 18011aa38   Size: 129 bytes
// Mangled: ?RecordSetInt@CEffect@D3DXEffects@@AEAAJPEBDH@Z
// ==========================================================================
/* private: long __cdecl D3DXEffects__CEffect__RecordSetInt(char const * __ptr64,int) __ptr64 */

long __thiscall D3DXEffects__CEffect__RecordSetInt(CEffect *self,char *param_1,int param_2)

{
  undefined4 *puVar1;
  long lVar2;
  
  lVar2 = 0;
  puVar1 = operator_new(0x38,(CD3DXNEW *)param_1);
  if (puVar1 == (undefined4 *)0x0) {
    lVar2 = -0x7ff8fff2;
  }
  else {
    *(undefined8 *)(puVar1 + 2) = 0;
    puVar1[8] = 0;
    *(undefined8 *)(puVar1 + 10) = 0;
    *(undefined8 *)(puVar1 + 6) = 0;
    *(undefined8 *)(puVar1 + 0xc) = 0;
    *puVar1 = 3;
    *(char **)(puVar1 + 2) = param_1;
    puVar1[6] = param_2;
    *(undefined4 **)(self->field_0x1d8 + 0x30) = puVar1;
    self->field_0x1d8 = puVar1;
  }
  return lVar2;
}

// ==========================================================================
// D3DXEffects__CEffect__RecordSetIntArray
// Address: 18011aac0   Size: 233 bytes
// Mangled: ?RecordSetIntArray@CEffect@D3DXEffects@@AEAAJPEBDPEBHI@Z
// ==========================================================================
/* private: long __cdecl D3DXEffects__CEffect__RecordSetIntArray(char const * __ptr64,int const *
   __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects__CEffect__RecordSetIntArray(CEffect *self,char *param_1,int *param_2,uint param_3)

{
  CD3DXSetCall *this_00;
  void *_Dst;
  uint uVar1;
  CD3DXNEW *pCVar2;
  long lVar3;
  
  lVar3 = 0;
  _Dst = (void *)0x0;
  pCVar2 = (CD3DXNEW *)param_1;
  this_00 = operator_new(0x38,(CD3DXNEW *)param_1);
  if (this_00 == (CD3DXSetCall *)0x0) {
    this_00 = (CD3DXSetCall *)0x0;
LAB_18011ab6a:
    uVar1 = (uint)pCVar2;
    lVar3 = -0x7ff8fff2;
  }
  else {
    *(undefined8 *)((longlong)this_00->pad_0x0 + 8) = 0;
    *(undefined4 *)this_00->pad_0x20 = 0;
    this_00->field_0x28 = 0;
    this_00->field_0x18 = 0;
    this_00->field_0x30 = 0;
    *(undefined4 *)this_00->pad_0x0 = 3;
    if (param_3 != 0) {
      _Dst = operator_new((ulonglong)param_3 * 4,pCVar2);
      if (_Dst == (void *)0x0) goto LAB_18011ab6a;
    }
    memcpy(_Dst,param_2,(ulonglong)param_3 * 4);
    uVar1 = (uint)param_2;
    *(undefined4 *)this_00->pad_0x0 = 4;
    *(char **)((longlong)this_00->pad_0x0 + 8) = param_1;
    *(uint *)((longlong)this_00->pad_0x0 + 0x10) = param_3;
    this_00->field_0x18 = _Dst;
    *(CD3DXSetCall **)(self->field_0x1d8 + 0x30) = this_00;
    self->field_0x1d8 = this_00;
    this_00 = (CD3DXSetCall *)0x0;
  }
  BasePrivate__Delete((void *)0x0);
  if (this_00 != (CD3DXSetCall *)0x0) {
    CD3DXSetCall___scalar_deleting_destructor_(this_00,uVar1);
  }
  return lVar3;
}

// ==========================================================================
// D3DXEffects__CEffect__RecordSetMatrix
// Address: 18011abb0   Size: 219 bytes
// Mangled: ?RecordSetMatrix@CEffect@D3DXEffects@@AEAAJPEBDPEBUD3DXMATRIX@@@Z
// ==========================================================================
/* private: long __cdecl D3DXEffects__CEffect__RecordSetMatrix(char const * __ptr64,struct
   D3DXMATRIX const * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__CEffect__RecordSetMatrix(CEffect *self,char *param_1,D3DXMATRIX *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  CD3DXSetCall *this_00;
  undefined8 *puVar5;
  uint uVar6;
  CD3DXNEW *pCVar7;
  long lVar8;
  
  lVar8 = 0;
  pCVar7 = (CD3DXNEW *)param_1;
  this_00 = operator_new(0x38,(CD3DXNEW *)param_1);
  uVar6 = (uint)pCVar7;
  if (this_00 == (CD3DXSetCall *)0x0) {
    this_00 = (CD3DXSetCall *)0x0;
  }
  else {
    *(undefined8 *)((longlong)this_00->pad_0x0 + 8) = 0;
    *(undefined4 *)this_00->pad_0x20 = 0;
    this_00->field_0x28 = 0;
    this_00->field_0x18 = 0;
    this_00->field_0x30 = 0;
    *(undefined4 *)this_00->pad_0x0 = 3;
    puVar5 = operator_new(0x40,pCVar7);
    if (puVar5 != (undefined8 *)0x0) {
      uVar4 = *(undefined8 *)(param_2 + 8);
      *puVar5 = *(undefined8 *)param_2;
      puVar5[1] = uVar4;
      uVar4 = *(undefined8 *)(param_2 + 0x18);
      puVar5[2] = *(undefined8 *)(param_2 + 0x10);
      puVar5[3] = uVar4;
      uVar1 = *(undefined4 *)(param_2 + 0x24);
      uVar2 = *(undefined4 *)(param_2 + 0x28);
      uVar3 = *(undefined4 *)(param_2 + 0x2c);
      *(undefined4 *)(puVar5 + 4) = *(undefined4 *)(param_2 + 0x20);
      *(undefined4 *)((longlong)puVar5 + 0x24) = uVar1;
      *(undefined4 *)(puVar5 + 5) = uVar2;
      *(undefined4 *)((longlong)puVar5 + 0x2c) = uVar3;
      uVar4 = *(undefined8 *)(param_2 + 0x38);
      puVar5[6] = *(undefined8 *)(param_2 + 0x30);
      puVar5[7] = uVar4;
      *(undefined4 *)this_00->pad_0x0 = 9;
      *(char **)((longlong)this_00->pad_0x0 + 8) = param_1;
      this_00->field_0x18 = puVar5;
      *(CD3DXSetCall **)(self->field_0x1d8 + 0x30) = this_00;
      self->field_0x1d8 = this_00;
      this_00 = (CD3DXSetCall *)0x0;
      goto LAB_18011ac53;
    }
  }
  lVar8 = -0x7ff8fff2;
LAB_18011ac53:
  BasePrivate__Delete((void *)0x0);
  if (this_00 != (CD3DXSetCall *)0x0) {
    CD3DXSetCall___scalar_deleting_destructor_(this_00,uVar6);
  }
  return lVar8;
}

// ==========================================================================
// D3DXEffects__CEffect__RecordSetMatrixArray
// Address: 18011ac94   Size: 236 bytes
// Mangled: ?RecordSetMatrixArray@CEffect@D3DXEffects@@AEAAJPEBDPEBUD3DXMATRIX@@I@Z
// ==========================================================================
/* private: long __cdecl D3DXEffects__CEffect__RecordSetMatrixArray(char const * __ptr64,struct
   D3DXMATRIX const * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects__CEffect__RecordSetMatrixArray
          (CEffect *self,char *param_1,D3DXMATRIX *param_2,uint param_3)

{
  CD3DXSetCall *this_00;
  void *_Dst;
  uint uVar1;
  CD3DXNEW *pCVar2;
  long lVar3;
  
  lVar3 = 0;
  _Dst = (void *)0x0;
  pCVar2 = (CD3DXNEW *)param_1;
  this_00 = operator_new(0x38,(CD3DXNEW *)param_1);
  if (this_00 == (CD3DXSetCall *)0x0) {
    this_00 = (CD3DXSetCall *)0x0;
LAB_18011ad41:
    uVar1 = (uint)pCVar2;
    lVar3 = -0x7ff8fff2;
  }
  else {
    *(undefined8 *)((longlong)this_00->pad_0x0 + 8) = 0;
    *(undefined4 *)this_00->pad_0x20 = 0;
    this_00->field_0x28 = 0;
    this_00->field_0x18 = 0;
    this_00->field_0x30 = 0;
    *(undefined4 *)this_00->pad_0x0 = 3;
    if (param_3 != 0) {
      _Dst = operator_new((ulonglong)param_3 << 6,pCVar2);
      if (_Dst == (void *)0x0) goto LAB_18011ad41;
    }
    memcpy(_Dst,param_2,(ulonglong)param_3 << 6);
    uVar1 = (uint)param_2;
    *(undefined4 *)this_00->pad_0x0 = 10;
    *(char **)((longlong)this_00->pad_0x0 + 8) = param_1;
    *(uint *)((longlong)this_00->pad_0x0 + 0x10) = param_3;
    this_00->field_0x18 = _Dst;
    *(CD3DXSetCall **)(self->field_0x1d8 + 0x30) = this_00;
    self->field_0x1d8 = this_00;
    this_00 = (CD3DXSetCall *)0x0;
  }
  BasePrivate__Delete((void *)0x0);
  if (this_00 != (CD3DXSetCall *)0x0) {
    CD3DXSetCall___scalar_deleting_destructor_(this_00,uVar1);
  }
  return lVar3;
}

// ==========================================================================
// D3DXEffects__CEffect__RecordSetMatrixPointerArray
// Address: 18011ad88   Size: 271 bytes
// Mangled: ?RecordSetMatrixPointerArray@CEffect@D3DXEffects@@AEAAJPEBDPEAPEBUD3DXMATRIX@@I@Z
// ==========================================================================
/* private: long __cdecl D3DXEffects__CEffect__RecordSetMatrixPointerArray(char const *
   __ptr64,struct D3DXMATRIX const * __ptr64 * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects__CEffect__RecordSetMatrixPointerArray
          (CEffect *self,char *param_1,D3DXMATRIX **param_2,uint param_3)

{
  D3DXMATRIX *pDVar1;
  undefined8 uVar2;
  CD3DXSetCall *this_00;
  undefined8 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  CD3DXNEW *pCVar6;
  long lVar7;
  ulonglong uVar8;
  
  lVar7 = 0;
  puVar3 = (undefined8 *)0x0;
  pCVar6 = (CD3DXNEW *)param_1;
  this_00 = operator_new(0x38,(CD3DXNEW *)param_1);
  uVar5 = (uint)pCVar6;
  if (this_00 == (CD3DXSetCall *)0x0) {
    this_00 = (CD3DXSetCall *)0x0;
LAB_18011ae58:
    lVar7 = -0x7ff8fff2;
  }
  else {
    *(undefined8 *)((longlong)this_00->pad_0x0 + 8) = 0;
    *(undefined4 *)this_00->pad_0x20 = 0;
    this_00->field_0x28 = 0;
    this_00->field_0x18 = 0;
    this_00->field_0x30 = 0;
    *(undefined4 *)this_00->pad_0x0 = 3;
    if (param_3 != 0) {
      uVar8 = (ulonglong)param_3;
      puVar3 = operator_new((ulonglong)param_3 << 6,pCVar6);
      if (puVar3 == (undefined8 *)0x0) goto LAB_18011ae58;
      puVar4 = puVar3;
      do {
        pDVar1 = *param_2;
        param_2 = param_2 + 1;
        uVar2 = *(undefined8 *)(pDVar1 + 8);
        *puVar4 = *(undefined8 *)pDVar1;
        puVar4[1] = uVar2;
        uVar2 = *(undefined8 *)(pDVar1 + 0x18);
        puVar4[2] = *(undefined8 *)(pDVar1 + 0x10);
        puVar4[3] = uVar2;
        uVar2 = *(undefined8 *)(pDVar1 + 0x28);
        puVar4[4] = *(undefined8 *)(pDVar1 + 0x20);
        puVar4[5] = uVar2;
        uVar2 = *(undefined8 *)(pDVar1 + 0x38);
        puVar4[6] = *(undefined8 *)(pDVar1 + 0x30);
        puVar4[7] = uVar2;
        uVar8 = uVar8 - 1;
        puVar4 = puVar4 + 8;
      } while (uVar8 != 0);
    }
    *(undefined4 *)this_00->pad_0x0 = 10;
    *(char **)((longlong)this_00->pad_0x0 + 8) = param_1;
    *(uint *)((longlong)this_00->pad_0x0 + 0x10) = param_3;
    this_00->field_0x18 = puVar3;
    *(CD3DXSetCall **)(self->field_0x1d8 + 0x30) = this_00;
    self->field_0x1d8 = this_00;
    this_00 = (CD3DXSetCall *)0x0;
  }
  BasePrivate__Delete((void *)0x0);
  if (this_00 != (CD3DXSetCall *)0x0) {
    CD3DXSetCall___scalar_deleting_destructor_(this_00,uVar5);
  }
  return lVar7;
}

// ==========================================================================
// D3DXEffects__CEffect__RecordSetMatrixTranspose
// Address: 18011aea0   Size: 200 bytes
// Mangled: ?RecordSetMatrixTranspose@CEffect@D3DXEffects@@AEAAJPEBDPEBUD3DXMATRIX@@@Z
// ==========================================================================
/* private: long __cdecl D3DXEffects__CEffect__RecordSetMatrixTranspose(char const * __ptr64,struct
   D3DXMATRIX const * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__CEffect__RecordSetMatrixTranspose(CEffect *self,char *param_1,D3DXMATRIX *param_2)

{
  CD3DXSetCall *this_00;
  void *pvVar1;
  uint uVar2;
  CD3DXNEW *pCVar3;
  long lVar4;
  
  uVar2 = (uint)param_2;
  lVar4 = 0;
  pCVar3 = (CD3DXNEW *)param_1;
  this_00 = operator_new(0x38,(CD3DXNEW *)param_1);
  if (this_00 == (CD3DXSetCall *)0x0) {
    this_00 = (CD3DXSetCall *)0x0;
  }
  else {
    *(undefined8 *)((longlong)this_00->pad_0x0 + 8) = 0;
    *(undefined4 *)this_00->pad_0x20 = 0;
    this_00->field_0x28 = 0;
    this_00->field_0x18 = 0;
    this_00->field_0x30 = 0;
    *(undefined4 *)this_00->pad_0x0 = 3;
    pvVar1 = operator_new(0x40,pCVar3);
    if (pvVar1 != (void *)0x0) {
      D3DXMatrixTranspose();
      *(undefined4 *)this_00->pad_0x0 = 9;
      *(char **)((longlong)this_00->pad_0x0 + 8) = param_1;
      this_00->field_0x18 = pvVar1;
      *(CD3DXSetCall **)(self->field_0x1d8 + 0x30) = this_00;
      self->field_0x1d8 = this_00;
      this_00 = (CD3DXSetCall *)0x0;
      goto LAB_18011af32;
    }
  }
  uVar2 = (uint)pCVar3;
  lVar4 = -0x7ff8fff2;
LAB_18011af32:
  BasePrivate__Delete((void *)0x0);
  if (this_00 != (CD3DXSetCall *)0x0) {
    CD3DXSetCall___scalar_deleting_destructor_(this_00,uVar2);
  }
  return lVar4;
}

// ==========================================================================
// D3DXEffects__CEffect__RecordSetMatrixTransposeArray
// Address: 18011af70   Size: 262 bytes
// Mangled: ?RecordSetMatrixTransposeArray@CEffect@D3DXEffects@@AEAAJPEBDPEBUD3DXMATRIX@@I@Z
// ==========================================================================
/* private: long __cdecl D3DXEffects__CEffect__RecordSetMatrixTransposeArray(char const *
   __ptr64,struct D3DXMATRIX const * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects__CEffect__RecordSetMatrixTransposeArray
          (CEffect *self,char *param_1,D3DXMATRIX *param_2,uint param_3)

{
  CD3DXSetCall *this_00;
  void *pvVar1;
  uint uVar2;
  CD3DXNEW *pCVar3;
  void *pvVar4;
  long lVar5;
  ulonglong uVar6;
  
  lVar5 = 0;
  pvVar1 = (void *)0x0;
  pCVar3 = (CD3DXNEW *)param_1;
  this_00 = operator_new(0x38,(CD3DXNEW *)param_1);
  if (this_00 == (CD3DXSetCall *)0x0) {
    this_00 = (CD3DXSetCall *)0x0;
LAB_18011b037:
    uVar2 = (uint)pCVar3;
    lVar5 = -0x7ff8fff2;
  }
  else {
    *(undefined8 *)((longlong)this_00->pad_0x0 + 8) = 0;
    *(undefined4 *)this_00->pad_0x0 = 3;
    *(undefined4 *)this_00->pad_0x20 = 0;
    this_00->field_0x28 = 0;
    this_00->field_0x18 = 0;
    this_00->field_0x30 = 0;
    if (param_3 != 0) {
      uVar6 = (ulonglong)param_3;
      pvVar1 = operator_new((ulonglong)param_3 << 6,pCVar3);
      if (pvVar1 == (void *)0x0) goto LAB_18011b037;
      pvVar4 = pvVar1;
      do {
        pCVar3 = (CD3DXNEW *)(((longlong)param_2 - (longlong)pvVar1) + (longlong)pvVar4);
        D3DXMatrixTranspose();
        pvVar4 = (void *)((longlong)pvVar4 + 0x40);
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    uVar2 = (uint)pCVar3;
    *(char **)((longlong)this_00->pad_0x0 + 8) = param_1;
    *(undefined4 *)this_00->pad_0x0 = 10;
    *(uint *)((longlong)this_00->pad_0x0 + 0x10) = param_3;
    this_00->field_0x18 = pvVar1;
    *(CD3DXSetCall **)(self->field_0x1d8 + 0x30) = this_00;
    self->field_0x1d8 = this_00;
    this_00 = (CD3DXSetCall *)0x0;
  }
  BasePrivate__Delete((void *)0x0);
  if (this_00 != (CD3DXSetCall *)0x0) {
    CD3DXSetCall___scalar_deleting_destructor_(this_00,uVar2);
  }
  return lVar5;
}

// ==========================================================================
// D3DXEffects__CEffect__RecordSetMatrixTransposePointerArray
// Address: 18011b080   Size: 264 bytes
// Mangled: ?RecordSetMatrixTransposePointerArray@CEffect@D3DXEffects@@AEAAJPEBDPEAPEBUD3DXMATRIX@@I@Z
// ==========================================================================
/* private: long __cdecl D3DXEffects__CEffect__RecordSetMatrixTransposePointerArray(char const *
   __ptr64,struct D3DXMATRIX const * __ptr64 * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects__CEffect__RecordSetMatrixTransposePointerArray
          (CEffect *self,char *param_1,D3DXMATRIX **param_2,uint param_3)

{
  CD3DXSetCall *this_00;
  void *pvVar1;
  uint uVar2;
  CD3DXNEW *pCVar3;
  long lVar4;
  ulonglong uVar5;
  
  lVar4 = 0;
  pvVar1 = (void *)0x0;
  pCVar3 = (CD3DXNEW *)param_1;
  this_00 = operator_new(0x38,(CD3DXNEW *)param_1);
  if (this_00 == (CD3DXSetCall *)0x0) {
    this_00 = (CD3DXSetCall *)0x0;
LAB_18011b149:
    uVar2 = (uint)pCVar3;
    lVar4 = -0x7ff8fff2;
  }
  else {
    *(undefined8 *)((longlong)this_00->pad_0x0 + 8) = 0;
    *(undefined4 *)this_00->pad_0x0 = 3;
    *(undefined4 *)this_00->pad_0x20 = 0;
    this_00->field_0x28 = 0;
    this_00->field_0x18 = 0;
    this_00->field_0x30 = 0;
    if (param_3 != 0) {
      uVar5 = (ulonglong)param_3;
      pvVar1 = operator_new((ulonglong)param_3 << 6,pCVar3);
      if (pvVar1 == (void *)0x0) goto LAB_18011b149;
      do {
        pCVar3 = (CD3DXNEW *)*param_2;
        D3DXMatrixTranspose();
        param_2 = param_2 + 1;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    uVar2 = (uint)pCVar3;
    *(char **)((longlong)this_00->pad_0x0 + 8) = param_1;
    *(undefined4 *)this_00->pad_0x0 = 10;
    *(uint *)((longlong)this_00->pad_0x0 + 0x10) = param_3;
    this_00->field_0x18 = pvVar1;
    *(CD3DXSetCall **)(self->field_0x1d8 + 0x30) = this_00;
    self->field_0x1d8 = this_00;
    this_00 = (CD3DXSetCall *)0x0;
  }
  BasePrivate__Delete((void *)0x0);
  if (this_00 != (CD3DXSetCall *)0x0) {
    CD3DXSetCall___scalar_deleting_destructor_(this_00,uVar2);
  }
  return lVar4;
}

// ==========================================================================
// D3DXEffects__CEffect__RecordSetString
// Address: 18011b190   Size: 337 bytes
// Mangled: ?RecordSetString@CEffect@D3DXEffects@@AEAAJPEBD0@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl D3DXEffects__CEffect__RecordSetString(char const * __ptr64,char const *
   __ptr64) __ptr64 */

long __thiscall D3DXEffects__CEffect__RecordSetString(CEffect *self,char *param_1,char *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  CD3DXSetCall *this_00;
  void *_Dst;
  undefined8 *puVar3;
  uint uVar4;
  CD3DXNEW *pCVar5;
  CBuffer **ppCVar6;
  ulong uVar7;
  longlong lVar8;
  CBuffer *pCVar9;
  CBuffer *local_res20;
  
  lVar2 = 0;
  pCVar9 = (CBuffer *)0x0;
  local_res20 = (CBuffer *)0x0;
  pCVar5 = (CD3DXNEW *)param_1;
  this_00 = operator_new(0x38,(CD3DXNEW *)param_1);
  if (this_00 == (CD3DXSetCall *)0x0) {
    return -0x7ff8fff2;
  }
  *(undefined8 *)((longlong)this_00->pad_0x0 + 8) = 0;
  *(undefined4 *)this_00->pad_0x20 = 0;
  this_00->field_0x28 = 0;
  this_00->field_0x18 = 0;
  this_00->field_0x30 = 0;
  *(undefined4 *)this_00->pad_0x0 = 3;
  if (param_2 != (char *)0x0) {
    lVar8 = -1;
    do {
      lVar8 = lVar8 + 1;
    } while (param_2[lVar8] != '\0');
    uVar7 = (int)lVar8 + 1;
    ppCVar6 = &local_res20;
    lVar2 = D3DXCore__CBuffer__Create(uVar7,ppCVar6);
    pCVar9 = local_res20;
    uVar4 = (uint)ppCVar6;
    if (lVar2 < 0) goto LAB_18011b2b9;
    _Dst = (void *)(*local_res20->vftable->GetInputNode)(local_res20);
    memcpy(_Dst,param_2,(ulonglong)uVar7);
    pCVar5 = (CD3DXNEW *)param_2;
  }
  puVar3 = operator_new(0x18,pCVar5);
  uVar4 = (uint)pCVar5;
  if (puVar3 == (undefined8 *)0x0) {
LAB_18011b29b:
    lVar2 = -0x7ff8fff2;
  }
  else {
    puVar1 = puVar3 + 1;
    *puVar3 = 1;
    uVar4 = 0x10;
    _vector_constructor_iterator_(puVar1,0x10,1,D3DXEffects__CD3DXRefObject__CD3DXRefObject);
    if (puVar1 == (undefined8 *)0x0) goto LAB_18011b29b;
    puVar3[2] = pCVar9;
    pCVar9 = (CBuffer *)0x0;
    *(undefined4 *)puVar1 = 4;
    *(undefined4 *)this_00->pad_0x0 = 0xb;
    *(char **)((longlong)this_00->pad_0x0 + 8) = param_1;
    *(undefined4 *)this_00->pad_0x20 = 1;
    this_00->field_0x28 = puVar1;
    *(CD3DXSetCall **)(self->field_0x1d8 + 0x30) = this_00;
    self->field_0x1d8 = this_00;
    this_00 = (CD3DXSetCall *)0x0;
  }
  if (pCVar9 != (CBuffer *)0x0) {
    (*pCVar9->vftable->Release)(pCVar9);
  }
  if (this_00 == (CD3DXSetCall *)0x0) {
    return lVar2;
  }
LAB_18011b2b9:
  CD3DXSetCall___scalar_deleting_destructor_(this_00,uVar4);
  return lVar2;
}

// ==========================================================================
// D3DXEffects__CEffect__RecordSetTexture
// Address: 18011b2e8   Size: 243 bytes
// Mangled: ?RecordSetTexture@CEffect@D3DXEffects@@AEAAJPEBDPEAUIDirect3DBaseTexture9@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl D3DXEffects__CEffect__RecordSetTexture(char const * __ptr64,struct
   IDirect3DBaseTexture9 * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__CEffect__RecordSetTexture(CEffect *self,char *param_1,IDirect3DBaseTexture9 *param_2)

{
  undefined8 *puVar1;
  CD3DXSetCall *this_00;
  undefined8 *puVar2;
  uint uVar3;
  CD3DXNEW *pCVar4;
  
  pCVar4 = (CD3DXNEW *)param_1;
  this_00 = operator_new(0x38,(CD3DXNEW *)param_1);
  if (this_00 != (CD3DXSetCall *)0x0) {
    *(undefined8 *)(this_00->pad_0x0 + 8) = 0;
    *(undefined4 *)this_00->pad_0x0 = 3;
    *(undefined4 *)this_00->pad_0x20 = 0;
    this_00->field_0x28 = 0;
    this_00->field_0x18 = 0;
    this_00->field_0x30 = 0;
    puVar2 = operator_new(0x18,pCVar4);
    uVar3 = (uint)pCVar4;
    if (puVar2 != (undefined8 *)0x0) {
      puVar1 = puVar2 + 1;
      *puVar2 = 1;
      uVar3 = 0x10;
      _vector_constructor_iterator_(puVar1,0x10,1,D3DXEffects__CD3DXRefObject__CD3DXRefObject);
      if (puVar1 != (undefined8 *)0x0) {
        if (param_2 != (IDirect3DBaseTexture9 *)0x0) {
          (**(code **)(*(longlong *)param_2 + 8))(param_2);
        }
        *(undefined4 *)puVar1 = 5;
        puVar2[2] = param_2;
        *(undefined4 *)this_00->pad_0x0 = 0xc;
        *(char **)(this_00->pad_0x0 + 8) = param_1;
        *(undefined4 *)this_00->pad_0x20 = 1;
        this_00->field_0x28 = puVar1;
        *(CD3DXSetCall **)(self->field_0x1d8 + 0x30) = this_00;
        self->field_0x1d8 = this_00;
        return 0;
      }
    }
    CD3DXSetCall___scalar_deleting_destructor_(this_00,uVar3);
  }
  return -0x7ff8fff2;
}

// ==========================================================================
// D3DXEffects__CEffect__RecordSetValue
// Address: 18011b3e4   Size: 520 bytes
// Mangled: ?RecordSetValue@CEffect@D3DXEffects@@AEAAJPEBDPEBXI@Z
// ==========================================================================
/* private: long __cdecl D3DXEffects__CEffect__RecordSetValue(char const * __ptr64,void const *
   __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects__CEffect__RecordSetValue(CEffect *self,char *param_1,void *param_2,uint param_3)

{
  undefined1 auVar1[16];
  uint uVar2;
  long lVar3;
  CD3DXSetCall *pCVar4;
  uchar *_Dst;
  ulonglong uVar5;
  __uint64 _Var6;
  ulonglong *puVar7;
  uint uVar8;
  uchar **ppuVar9;
  CD3DXNEW *pCVar10;
  ulonglong uVar11;
  CD3DXSetCall *this_00;
  CD3DXRefObject *pCVar12;
  CD3DXRefObject *this_01;
  uint local_68 [2];
  CD3DXRefObject *local_60;
  uchar *local_58;
  CD3DXRefObject *local_50;
  CD3DXRefObject *local_48;
  ulonglong local_40;
  
  local_68[0] = 0;
  pCVar12 = (CD3DXRefObject *)0x0;
  _Dst = (uchar *)0x0;
  pCVar10 = (CD3DXNEW *)param_1;
  pCVar4 = operator_new(0x38,(CD3DXNEW *)param_1);
  if (pCVar4 == (CD3DXSetCall *)0x0) {
    pCVar4 = (CD3DXSetCall *)0x0;
  }
  else {
    *(undefined8 *)((longlong)pCVar4->pad_0x0 + 8) = 0;
    *(undefined4 *)pCVar4->pad_0x0 = 3;
    *(undefined4 *)pCVar4->pad_0x20 = 0;
    pCVar4->field_0x28 = 0;
    pCVar4->field_0x18 = 0;
    pCVar4->field_0x30 = 0;
    if (param_3 != 0) {
      _Dst = operator_new((ulonglong)param_3,pCVar10);
      if (_Dst == (uchar *)0x0) goto LAB_18011b5a4;
      memcpy(_Dst,param_2,(ulonglong)param_3);
    }
    local_68[0] = 0;
    local_40 = ~(ulonglong)param_1;
    local_60 = (CD3DXRefObject *)0x0;
    ppuVar9 = &local_58;
    local_50 = *(CD3DXRefObject **)(local_40 + 8);
    local_58 = _Dst;
    local_48 = local_50;
    lVar3 = _AddRefObjects((SType **)&local_50,ppuVar9,&local_60,local_68,
                           (uint)(*(int *)(local_40 + 0x18) != -1));
    uVar2 = local_68[0];
    uVar8 = (uint)ppuVar9;
    this_00 = pCVar4;
    this_01 = pCVar12;
    if (lVar3 < 0) goto LAB_18011b5a9;
    uVar11 = CONCAT44(0,local_68[0]);
    GhidraSub((void *)&(auVar1), 8, 8) = 0;
    GhidraSub((void *)&(auVar1), 0, 8) = uVar11;
    pCVar10 = SUB168(ZEXT816(0x10) * auVar1,8);
    uVar5 = SUB168(ZEXT816(0x10) * auVar1,0);
    if (pCVar10 != (CD3DXNEW *)0x0) {
      uVar5 = 0xffffffffffffffff;
    }
    _Var6 = uVar5 + 8;
    if (0xfffffffffffffff7 < uVar5) {
      _Var6 = 0xffffffffffffffff;
    }
    puVar7 = operator_new(_Var6,pCVar10);
    if (puVar7 == (ulonglong *)0x0) {
      pCVar12 = (CD3DXRefObject *)0x0;
    }
    else {
      pCVar12 = (CD3DXRefObject *)(puVar7 + 1);
      *puVar7 = uVar11;
      pCVar10 = (CD3DXNEW *)0x10;
      _vector_constructor_iterator_(pCVar12,0x10,(ulonglong)uVar2,D3DXEffects__CD3DXRefObject__CD3DXRefObject);
      uVar8 = (uint)pCVar10;
      if (pCVar12 != (CD3DXRefObject *)0x0) {
        if (param_3 != 0) {
          ppuVar9 = &local_58;
          local_58 = _Dst;
          local_50 = pCVar12;
          lVar3 = _AddRefObjects((SType **)&local_48,ppuVar9,&local_50,(uint *)0x0,
                                 (uint)(*(int *)(local_40 + 0x18) != -1));
          uVar8 = (uint)ppuVar9;
          this_01 = pCVar12;
          if (lVar3 < 0) goto LAB_18011b5a9;
        }
        *(undefined4 *)pCVar4->pad_0x0 = 0;
        this_01 = (CD3DXRefObject *)0x0;
        pCVar4->field_0x18 = _Dst;
        _Dst = (uchar *)0x0;
        *(char **)((longlong)pCVar4->pad_0x0 + 8) = param_1;
        this_00 = (CD3DXSetCall *)0x0;
        *(uint *)((longlong)pCVar4->pad_0x0 + 0x10) = param_3;
        *(uint *)pCVar4->pad_0x20 = local_68[0];
        pCVar4->field_0x28 = pCVar12;
        *(CD3DXSetCall **)(self->field_0x1d8 + 0x30) = pCVar4;
        self->field_0x1d8 = pCVar4;
        goto LAB_18011b5a9;
      }
    }
  }
LAB_18011b5a4:
  uVar8 = (uint)pCVar10;
  lVar3 = -0x7ff8fff2;
  this_00 = pCVar4;
  this_01 = pCVar12;
LAB_18011b5a9:
  BasePrivate__Delete(_Dst);
  if (this_01 != (CD3DXRefObject *)0x0) {
    CD3DXRefObject___vector_deleting_destructor_(this_01,uVar8);
  }
  if (this_00 != (CD3DXSetCall *)0x0) {
    CD3DXSetCall___scalar_deleting_destructor_(this_00,uVar8);
  }
  return lVar3;
}

// ==========================================================================
// D3DXEffects__CEffect__RecordSetVector
// Address: 18011b5f4   Size: 197 bytes
// Mangled: ?RecordSetVector@CEffect@D3DXEffects@@AEAAJPEBDPEBUD3DXVECTOR4@@@Z
// ==========================================================================
/* private: long __cdecl D3DXEffects__CEffect__RecordSetVector(char const * __ptr64,struct
   D3DXVECTOR4 const * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__CEffect__RecordSetVector(CEffect *self,char *param_1,D3DXVECTOR4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  CD3DXSetCall *this_00;
  undefined4 *puVar4;
  uint uVar5;
  CD3DXNEW *pCVar6;
  long lVar7;
  
  lVar7 = 0;
  pCVar6 = (CD3DXNEW *)param_1;
  this_00 = operator_new(0x38,(CD3DXNEW *)param_1);
  uVar5 = (uint)pCVar6;
  if (this_00 == (CD3DXSetCall *)0x0) {
    this_00 = (CD3DXSetCall *)0x0;
  }
  else {
    *(undefined8 *)((longlong)this_00->pad_0x0 + 8) = 0;
    *(undefined4 *)this_00->pad_0x20 = 0;
    this_00->field_0x28 = 0;
    this_00->field_0x18 = 0;
    this_00->field_0x30 = 0;
    *(undefined4 *)this_00->pad_0x0 = 3;
    puVar4 = operator_new(0x10,pCVar6);
    if (puVar4 != (undefined4 *)0x0) {
      uVar1 = *(undefined4 *)(param_2 + 4);
      uVar2 = *(undefined4 *)(param_2 + 8);
      uVar3 = *(undefined4 *)(param_2 + 0xc);
      *puVar4 = *(undefined4 *)param_2;
      puVar4[1] = uVar1;
      puVar4[2] = uVar2;
      puVar4[3] = uVar3;
      *(undefined4 *)this_00->pad_0x0 = 7;
      *(char **)((longlong)this_00->pad_0x0 + 8) = param_1;
      this_00->field_0x18 = puVar4;
      *(CD3DXSetCall **)(self->field_0x1d8 + 0x30) = this_00;
      self->field_0x1d8 = this_00;
      this_00 = (CD3DXSetCall *)0x0;
      goto LAB_18011b681;
    }
  }
  lVar7 = -0x7ff8fff2;
LAB_18011b681:
  BasePrivate__Delete((void *)0x0);
  if (this_00 != (CD3DXSetCall *)0x0) {
    CD3DXSetCall___scalar_deleting_destructor_(this_00,uVar5);
  }
  return lVar7;
}

// ==========================================================================
// D3DXEffects__CEffect__RecordSetVectorArray
// Address: 18011b6c0   Size: 236 bytes
// Mangled: ?RecordSetVectorArray@CEffect@D3DXEffects@@AEAAJPEBDPEBUD3DXVECTOR4@@I@Z
// ==========================================================================
/* private: long __cdecl D3DXEffects__CEffect__RecordSetVectorArray(char const * __ptr64,struct
   D3DXVECTOR4 const * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects__CEffect__RecordSetVectorArray
          (CEffect *self,char *param_1,D3DXVECTOR4 *param_2,uint param_3)

{
  CD3DXSetCall *this_00;
  void *_Dst;
  uint uVar1;
  CD3DXNEW *pCVar2;
  long lVar3;
  
  lVar3 = 0;
  _Dst = (void *)0x0;
  pCVar2 = (CD3DXNEW *)param_1;
  this_00 = operator_new(0x38,(CD3DXNEW *)param_1);
  if (this_00 == (CD3DXSetCall *)0x0) {
    this_00 = (CD3DXSetCall *)0x0;
LAB_18011b76d:
    uVar1 = (uint)pCVar2;
    lVar3 = -0x7ff8fff2;
  }
  else {
    *(undefined8 *)((longlong)this_00->pad_0x0 + 8) = 0;
    *(undefined4 *)this_00->pad_0x20 = 0;
    this_00->field_0x28 = 0;
    this_00->field_0x18 = 0;
    this_00->field_0x30 = 0;
    *(undefined4 *)this_00->pad_0x0 = 3;
    if (param_3 != 0) {
      _Dst = operator_new((ulonglong)param_3 << 4,pCVar2);
      if (_Dst == (void *)0x0) goto LAB_18011b76d;
    }
    memcpy(_Dst,param_2,(ulonglong)param_3 << 4);
    uVar1 = (uint)param_2;
    *(undefined4 *)this_00->pad_0x0 = 8;
    *(char **)((longlong)this_00->pad_0x0 + 8) = param_1;
    *(uint *)((longlong)this_00->pad_0x0 + 0x10) = param_3;
    this_00->field_0x18 = _Dst;
    *(CD3DXSetCall **)(self->field_0x1d8 + 0x30) = this_00;
    self->field_0x1d8 = this_00;
    this_00 = (CD3DXSetCall *)0x0;
  }
  BasePrivate__Delete((void *)0x0);
  if (this_00 != (CD3DXSetCall *)0x0) {
    CD3DXSetCall___scalar_deleting_destructor_(this_00,uVar1);
  }
  return lVar3;
}

// ==========================================================================
// D3DXEffects__CEffect__SetStateManager
// Address: 18011b930   Size: 91 bytes
// Mangled: ?SetStateManager@CEffect@D3DXEffects@@UEAAJPEAUID3DXEffectStateManager@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXEffects__CEffect__SetStateManager(struct ID3DXEffectStateManager
   * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__CEffect__SetStateManager(CEffect *self,ID3DXEffectStateManager *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = &self->field_0x8;
  if (param_1 != (ID3DXEffectStateManager *)0x0) {
    (**(code **)(*(longlong *)param_1 + 8))(param_1);
  }
  if ((longlong *)self->field_0x20 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x20 + 0x10))(self->field_0x20);
  }
  self->field_0x20 = param_1;
  if (param_1 == (ID3DXEffectStateManager *)0x0) {
    puVar1 = (undefined8 *)self->field_0x18;
  }
  self->field_0x10 = puVar1;
  return 0;
}

// ==========================================================================
// D3DXEffects__CEffect__FindShaderFunction<1>
// Address: 18011be5c   Size: 573 bytes
// Mangled: ??$FindShaderFunction@$00@CEffect@D3DXEffects@@AEAAJIIHPEAPEBK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl D3DXEffects__CEffect__FindShaderFunction__1(unsigned int,unsigned
   int,int,unsigned long const * __ptr64 * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__CEffect__FindShaderFunction__1
          (CEffect *self,uint param_1,uint param_2,int param_3,ulong **param_4)

{
  int iVar1;
  long lVar2;
  longlong lVar3;
  ulong *puVar4;
  ulonglong uVar5;
  SAssignment *pSVar6;
  ushort uVar7;
  ushort uVar8;
  ushort *puVar9;
  uint uVar10;
  SBlock *pSVar11;
  
  *param_4 = (ulong *)0x0;
  pSVar11 = (SBlock *)((ulonglong)param_1 * 0x78 + self->field_0x88);
  lVar2 = 0;
  if (*(short *)((longlong)&pSVar11->field_0x28 + 6) != -1) {
    pSVar6 = (SAssignment *)
             ((ulonglong)*(ushort *)((longlong)&pSVar11->field_0x28 + 6) * 0xa8 + pSVar11->field_0x8
             );
    iVar1 = *(int *)(pSVar6->pad_0x78 + 8);
    if ((iVar1 == 0xa000000) || (iVar1 == 0xb000000)) {
      lVar3 = *(longlong *)
               (self->field_0x150 + (ulonglong)*(uint *)((longlong)&pSVar6->field_0x20 + 4) * 8);
      if (*(longlong *)(lVar3 + 0x68) == 0) {
        uVar10 = *(uint *)((ulonglong)
                           (uint)(*(int *)(lVar3 + 0x4c) + *(int *)(pSVar6->pad_0x28 + 4)) +
                          self->field_0x40);
      }
      else {
        uVar10 = *(uint *)(*(longlong *)(*(longlong *)(lVar3 + 0x68) + 0x10) +
                          (ulonglong)
                          *(uint *)((ulonglong)
                                    (uint)(*(int *)(lVar3 + 0x4c) + *(int *)(pSVar6->pad_0x28 + 4))
                                   + *(longlong *)(self->field_0x98 + 0x18)) * 4);
      }
      uVar5 = (ulonglong)uVar10;
      lVar3 = self->field_0x30;
      if ((*(longlong *)(lVar3 + 8 + uVar5 * 0x28) != 0) ||
         ((*(byte *)(lVar3 + 0x24 + uVar5 * 0x28) & 1) == 0)) {
        puVar4 = (ulong *)(**(code **)(**(longlong **)(lVar3 + 0x10 + uVar5 * 0x28) + 0x18))(*(void **)((lVar3 + 0x10 + uVar5 * 0x28)));
        *param_4 = puVar4;
      }
    }
    else if (iVar1 == 0xe000000) {
      iVar1 = CheckArgumentTimers(pSVar6,param_2);
      if (iVar1 != 0) {
        EvaluateAssignment(self,pSVar11,pSVar6,0);
        lVar3 = (**(code **)(*(longlong *)pSVar6->field_0x50 + 0x18))((void *)(pSVar6->field_0x50));
        puVar9 = (ushort *)((ulonglong)*(uint *)&pSVar6->field_0x70 + *(longlong *)pSVar11->pad_0x0)
        ;
        uVar10 = (uint)(*(double *)
                         (*(longlong *)pSVar11->pad_0x0 + (ulonglong)*(uint *)(lVar3 + 0xc)) + 0.001
                       );
        uVar8 = (ushort)uVar10;
        if (puVar9[1] != uVar8) {
          if (*(uint *)(pSVar6->field_0x8 + 0x10) <= (uVar10 & 0xffff)) {
            return -0x7fffbffb;
          }
          for (uVar7 = 0; uVar7 < *(ushort *)(pSVar6->pad_0x78 + 6); uVar7 = uVar7 + 1) {
            lVar2 = TouchBlock(self,(uint)puVar9[1] + (*puVar9 - 1),-(ushort)(param_3 != 0));
            if (lVar2 < 0) {
              return lVar2;
            }
          }
          puVar9[1] = uVar8;
          for (uVar8 = 0; uVar8 < *(ushort *)(pSVar6->pad_0x78 + 6); uVar8 = uVar8 + 1) {
            lVar2 = TouchBlock(self,(uint)puVar9[1] + (*puVar9 - 1),(ushort)(param_3 != 0));
            if (lVar2 < 0) {
              return lVar2;
            }
          }
        }
      }
      puVar9 = (ushort *)((ulonglong)*(uint *)&pSVar6->field_0x70 + *(longlong *)pSVar11->pad_0x0);
      if (*puVar9 != 0) {
        lVar2 = FindShaderFunction__1(self,(uint)*puVar9 + (puVar9[1] - 1),param_2,param_3,param_4);
      }
    }
  }
  return lVar2;
}

// ==========================================================================
// D3DXEffects__CEffect__FindShaderFunction<0>
// Address: 18011c0a0   Size: 573 bytes
// Mangled: ??$FindShaderFunction@$0A@@CEffect@D3DXEffects@@AEAAJIIHPEAPEBK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl D3DXEffects__CEffect__FindShaderFunction__0(unsigned int,unsigned
   int,int,unsigned long const * __ptr64 * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__CEffect__FindShaderFunction__0
          (CEffect *self,uint param_1,uint param_2,int param_3,ulong **param_4)

{
  int iVar1;
  long lVar2;
  longlong lVar3;
  ulong *puVar4;
  ulonglong uVar5;
  SAssignment *pSVar6;
  ushort uVar7;
  ushort uVar8;
  ushort *puVar9;
  uint uVar10;
  SBlock *pSVar11;
  
  *param_4 = (ulong *)0x0;
  pSVar11 = (SBlock *)((ulonglong)param_1 * 0x78 + self->field_0x88);
  lVar2 = 0;
  if (*(short *)((longlong)&pSVar11->field_0x28 + 4) != -1) {
    pSVar6 = (SAssignment *)
             ((ulonglong)*(ushort *)((longlong)&pSVar11->field_0x28 + 4) * 0xa8 + pSVar11->field_0x8
             );
    iVar1 = *(int *)(pSVar6->pad_0x78 + 8);
    if ((iVar1 == 0xa000000) || (iVar1 == 0xb000000)) {
      lVar3 = *(longlong *)
               (self->field_0x150 + (ulonglong)*(uint *)((longlong)&pSVar6->field_0x20 + 4) * 8);
      if (*(longlong *)(lVar3 + 0x68) == 0) {
        uVar10 = *(uint *)((ulonglong)
                           (uint)(*(int *)(lVar3 + 0x4c) + *(int *)(pSVar6->pad_0x28 + 4)) +
                          self->field_0x40);
      }
      else {
        uVar10 = *(uint *)(*(longlong *)(*(longlong *)(lVar3 + 0x68) + 0x10) +
                          (ulonglong)
                          *(uint *)((ulonglong)
                                    (uint)(*(int *)(lVar3 + 0x4c) + *(int *)(pSVar6->pad_0x28 + 4))
                                   + *(longlong *)(self->field_0x98 + 0x18)) * 4);
      }
      uVar5 = (ulonglong)uVar10;
      lVar3 = self->field_0x30;
      if ((*(longlong *)(lVar3 + 8 + uVar5 * 0x28) != 0) ||
         ((*(byte *)(lVar3 + 0x24 + uVar5 * 0x28) & 1) == 0)) {
        puVar4 = (ulong *)(**(code **)(**(longlong **)(lVar3 + 0x10 + uVar5 * 0x28) + 0x18))(*(void **)((lVar3 + 0x10 + uVar5 * 0x28)));
        *param_4 = puVar4;
      }
    }
    else if (iVar1 == 0xe000000) {
      iVar1 = CheckArgumentTimers(pSVar6,param_2);
      if (iVar1 != 0) {
        EvaluateAssignment(self,pSVar11,pSVar6,0);
        lVar3 = (**(code **)(*(longlong *)pSVar6->field_0x50 + 0x18))((void *)(pSVar6->field_0x50));
        puVar9 = (ushort *)((ulonglong)*(uint *)&pSVar6->field_0x70 + *(longlong *)pSVar11->pad_0x0)
        ;
        uVar10 = (uint)(*(double *)
                         (*(longlong *)pSVar11->pad_0x0 + (ulonglong)*(uint *)(lVar3 + 0xc)) + 0.001
                       );
        uVar8 = (ushort)uVar10;
        if (puVar9[1] != uVar8) {
          if (*(uint *)(pSVar6->field_0x8 + 0x10) <= (uVar10 & 0xffff)) {
            return -0x7fffbffb;
          }
          for (uVar7 = 0; uVar7 < *(ushort *)(pSVar6->pad_0x78 + 6); uVar7 = uVar7 + 1) {
            lVar2 = TouchBlock(self,(uint)puVar9[1] + (*puVar9 - 1),-(ushort)(param_3 != 0));
            if (lVar2 < 0) {
              return lVar2;
            }
          }
          puVar9[1] = uVar8;
          for (uVar8 = 0; uVar8 < *(ushort *)(pSVar6->pad_0x78 + 6); uVar8 = uVar8 + 1) {
            lVar2 = TouchBlock(self,(uint)puVar9[1] + (*puVar9 - 1),(ushort)(param_3 != 0));
            if (lVar2 < 0) {
              return lVar2;
            }
          }
        }
      }
      puVar9 = (ushort *)((ulonglong)*(uint *)&pSVar6->field_0x70 + *(longlong *)pSVar11->pad_0x0);
      if (*puVar9 != 0) {
        lVar2 = FindShaderFunction__0(self,(uint)*puVar9 + (puVar9[1] - 1),param_2,param_3,param_4);
      }
    }
  }
  return lVar2;
}

// ==========================================================================
// D3DXEffects__CEffect__BuildFXLArguments
// Address: 18011c308   Size: 560 bytes
// Mangled: ?BuildFXLArguments@CEffect@D3DXEffects@@AEAAJPEAUSBlock@2@PEAUSAssignment@2@PEAE@Z
// ==========================================================================
/* private: long __cdecl D3DXEffects__CEffect__BuildFXLArguments(struct D3DXEffects__SBlock *
   __ptr64,struct D3DXEffects__SAssignment * __ptr64,unsigned char * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__CEffect__BuildFXLArguments
          (CEffect *self,SBlock *param_1,SAssignment *param_2,uchar *param_3)

{
  undefined8 *puVar1;
  ulonglong *puVar2;
  ushort uVar3;
  longlong lVar4;
  undefined1 auVar5[16];
  long lVar6;
  ulonglong uVar7;
  __uint64 _Var8;
  ulonglong *puVar9;
  CD3DXVariable *pCVar10;
  CD3DXNEW *pCVar11;
  _D3DXSHADER_CONSTANTINFO *p_Var12;
  uint uVar13;
  ulonglong uVar14;
  SAssignment *pSVar15;
  uint uVar16;
  int iVar17;
  ushort local_res18;
  ushort local_res1a;
  ushort local_res1c;
  ushort local_38 [4];
  ushort local_30 [4];
  
  if ((*(short *)param_2->pad_0x78 == 0) && (param_2->field_0x48 == 0)) {
    *(uint *)&param_2->field_0x40 = *(uint *)&param_2->field_0x40 & 0xfffffffd;
    param_2->field_0x10 = (undefined1 *)((longlong)&self->field_0x228 + 4);
    puVar1 = &param_2->field_0x58;
    *(undefined4 *)((longlong)&param_2->field_0x70 + 6) = 0;
    lVar6 = GetShaderConstantTable
                      (self,(ulong *)(param_3 + 0x20),(_D3DXSHADER_CONSTANTTABLE **)puVar1,
                       (ulong *)0x0,local_30,local_38,&local_res18);
    if (lVar6 < 0) {
      return lVar6;
    }
    if (*puVar1 == 0) {
      return lVar6;
    }
    uVar13 = *(uint *)(*puVar1 + 0xc);
    uVar14 = CONCAT44(0,uVar13);
    GhidraSub((void *)&(auVar5), 8, 8) = 0;
    GhidraSub((void *)&(auVar5), 0, 8) = uVar14;
    pCVar11 = SUB168(ZEXT816(0x30) * auVar5,8);
    uVar7 = SUB168(ZEXT816(0x30) * auVar5,0);
    if (pCVar11 != (CD3DXNEW *)0x0) {
      uVar7 = 0xffffffffffffffff;
    }
    _Var8 = uVar7 + 8;
    if (0xfffffffffffffff7 < uVar7) {
      _Var8 = 0xffffffffffffffff;
    }
    puVar9 = operator_new(_Var8,pCVar11);
    if (puVar9 == (ulonglong *)0x0) {
      param_2->field_0x48 = 0;
    }
    else {
      puVar2 = puVar9 + 1;
      *puVar9 = uVar14;
      pSVar15 = (SAssignment *)(ulonglong)uVar13;
      _vector_constructor_iterator_(puVar2,0x30,(__uint64)pSVar15,D3DXEffects__SArgument__SArgument);
      param_2->field_0x48 = puVar2;
      if (puVar2 != (ulonglong *)0x0) {
        lVar4 = *puVar1;
        *(undefined2 *)param_2->pad_0x78 = *(undefined2 *)(lVar4 + 0xc);
        p_Var12 = (_D3DXSHADER_CONSTANTINFO *)(lVar4 + (ulonglong)*(uint *)(lVar4 + 0x10));
        uVar13 = 0;
        while( true ) {
          if (*(uint *)(*puVar1 + 0xc) <= uVar13) {
            uVar13 = (uint)local_res1a + ((uint)local_res1c + (uint)local_res18) * 4;
            if (uVar13 != 0) {
              uVar13 = uVar13 - 1;
            }
            uVar13 = uVar13 >> 1 | uVar13;
            uVar13 = uVar13 >> 2 | uVar13;
            uVar13 = uVar13 >> 4 | uVar13;
            uVar13 = uVar13 >> 8 | uVar13;
            uVar13 = uVar13 >> 0x10 | uVar13;
            *(uint *)(param_3 + 8) = uVar13;
            uVar16 = *(uint *)&param_1->field_0x20;
            *(uint *)&param_1->field_0x20 = uVar16;
            *(uint *)(param_3 + 0x10) = uVar16;
            iVar17 = (uint)local_res18 * 0x20 + *(int *)&param_1->field_0x20;
            uVar13 = (uVar16 & 7) + 8 + ((uVar16 >> 3) + uVar13) * 8;
            *(int *)&param_1->field_0x20 = iVar17;
            *(int *)(param_3 + 0x14) = iVar17;
            iVar17 = *(int *)&param_1->field_0x20 + (uint)local_res1a * 8;
            *(int *)&param_1->field_0x20 = iVar17;
            *(int *)(param_3 + 0x18) = iVar17;
            uVar16 = (uint)local_res1c * 0x20 + *(int *)&param_1->field_0x20;
            if (uVar16 <= uVar13) {
              uVar16 = uVar13;
            }
            *(uint *)&param_1->field_0x20 = uVar16;
            return lVar6;
          }
          pCVar10 = D3DXEffects__CEffect__FindParameter(self,(char *)(*puVar1 + (ulonglong)*(uint *)p_Var12),
                                  (ulong)pSVar15);
          if (pCVar10 == (CD3DXVariable *)0x0) break;
          uVar3 = *(ushort *)((longlong)&param_2->field_0x70 + 6);
          *(ushort *)((longlong)&param_2->field_0x70 + 6) = uVar3 + 1;
          pSVar15 = param_2;
          lVar6 = InsertArgument(self,param_1,param_2,(uint)uVar3,(SHandle *)pCVar10,p_Var12);
          if (lVar6 < 0) {
            return lVar6;
          }
          uVar13 = uVar13 + 1;
          p_Var12 = p_Var12 + 0x14;
        }
        goto LAB_18011c513;
      }
    }
    lVar6 = -0x7ff8fff2;
  }
  else {
LAB_18011c513:
    lVar6 = -0x7fffbffb;
  }
  return lVar6;
}

// ==========================================================================
// D3DXEffects__CEffect__BuildPreShaderArguments
// Address: 18011c540   Size: 608 bytes
// Mangled: ?BuildPreShaderArguments@CEffect@D3DXEffects@@AEAAJPEAUSBlock@2@PEAUSAssignment@2@PEAE@Z
// ==========================================================================
/* private: long __cdecl D3DXEffects__CEffect__BuildPreShaderArguments(struct D3DXEffects__SBlock *
   __ptr64,struct D3DXEffects__SAssignment * __ptr64,unsigned char * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__CEffect__BuildPreShaderArguments
          (CEffect *self,SBlock *param_1,SAssignment *param_2,uchar *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ushort uVar3;
  longlong lVar4;
  undefined1 auVar5[16];
  long lVar6;
  ulonglong uVar7;
  __uint64 _Var8;
  undefined8 *puVar9;
  CD3DXVariable *pCVar10;
  CD3DXNEW *pCVar11;
  _D3DXSHADER_CONSTANTINFO *p_Var12;
  undefined1 *puVar13;
  SAssignment *pSVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  ushort local_res18;
  ushort local_res1a;
  ushort local_res1c;
  uchar *local_res20;
  ushort local_48 [4];
  ushort local_40 [4];
  
  puVar13 = (undefined1 *)0x0;
  if ((*(short *)param_2->pad_0x78 == 0) && (param_2->field_0x48 == 0)) {
    *(uint *)&param_2->field_0x40 = *(uint *)&param_2->field_0x40 & 0xfffffffd;
    param_2->field_0x10 = (undefined1 *)((longlong)&self->field_0x228 + 4);
    puVar1 = &param_2->field_0x58;
    *(undefined4 *)((longlong)&param_2->field_0x70 + 6) = 0;
    local_res20 = param_3;
    lVar6 = GetShaderConstantTable
                      (self,(ulong *)(param_3 + 0x68),(_D3DXSHADER_CONSTANTTABLE **)puVar1,
                       (ulong *)0x0,local_40,local_48,&local_res18);
    if ((-1 < lVar6) && (*puVar1 != 0)) {
      pSVar14 = (SAssignment *)CONCAT44(0,*(uint *)(*puVar1 + 0xc));
      GhidraSub((void *)&(auVar5), 8, 8) = 0;
      GhidraSub((void *)&(auVar5), 0, 8) = pSVar14;
      pCVar11 = SUB168(ZEXT816(0x30) * auVar5,8);
      uVar7 = SUB168(ZEXT816(0x30) * auVar5,0);
      if (pCVar11 != (CD3DXNEW *)0x0) {
        uVar7 = 0xffffffffffffffff;
      }
      _Var8 = uVar7 + 8;
      if (0xfffffffffffffff7 < uVar7) {
        _Var8 = 0xffffffffffffffff;
      }
      puVar9 = operator_new(_Var8,pCVar11);
      if (puVar9 == (undefined8 *)0x0) {
        param_2->field_0x48 = 0;
      }
      else {
        puVar2 = puVar9 + 1;
        *puVar9 = pSVar14;
        _vector_constructor_iterator_(puVar2,0x30,(__uint64)pSVar14,D3DXEffects__SArgument__SArgument);
        param_2->field_0x48 = puVar2;
        if (puVar2 != (undefined8 *)0x0) {
          lVar4 = *puVar1;
          uVar17 = 0;
          *(short *)param_2->pad_0x78 = *(short *)(lVar4 + 0xc) * 2;
          p_Var12 = (_D3DXSHADER_CONSTANTINFO *)(lVar4 + (ulonglong)*(uint *)(lVar4 + 0x10));
          do {
            if (*(uint *)(*puVar1 + 0xc) <= uVar17) {
              uVar17 = (uint)local_res1a + ((uint)local_res1c + (uint)local_res18) * 4;
              if (uVar17 != 0) {
                uVar17 = uVar17 - 1;
              }
              uVar17 = uVar17 >> 1 | uVar17;
              uVar17 = uVar17 >> 2 | uVar17;
              uVar17 = uVar17 >> 4 | uVar17;
              uVar17 = uVar17 >> 8 | uVar17;
              uVar17 = uVar17 >> 0x10 | uVar17;
              *(uint *)(local_res20 + 0x18) = uVar17;
              uVar15 = *(uint *)&param_1->field_0x20;
              *(uint *)&param_1->field_0x20 = uVar15;
              *(uint *)(local_res20 + 0x34) = uVar15;
              iVar16 = (uint)local_res18 * 0x20 + *(int *)&param_1->field_0x20;
              uVar17 = (uVar15 & 7) + 8 + ((uVar15 >> 3) + uVar17) * 8;
              *(int *)&param_1->field_0x20 = iVar16;
              *(int *)(local_res20 + 0x38) = iVar16;
              iVar16 = *(int *)&param_1->field_0x20 + (uint)local_res1a * 8;
              *(int *)&param_1->field_0x20 = iVar16;
              *(int *)(local_res20 + 0x3c) = iVar16;
              uVar15 = (uint)local_res1c * 0x20 + *(int *)&param_1->field_0x20;
              if (uVar15 <= uVar17) {
                uVar15 = uVar17;
              }
              *(uint *)&param_1->field_0x20 = uVar15;
              if (*(short *)((longlong)&param_2->field_0x70 + 6) == 1) {
                puVar13 = *(undefined1 **)(*(longlong *)(param_2->field_0x48 + 8) + 0x10);
              }
              else if (*(short *)((longlong)&param_2->field_0x70 + 6) == 0) {
                puVar13 = (undefined1 *)((longlong)&self->field_0x228 + 4);
              }
              param_2->field_0x10 = puVar13;
              return lVar6;
            }
            pCVar10 = D3DXEffects__CEffect__FindParameter(self,(char *)(*puVar1 + (ulonglong)*(uint *)p_Var12),
                                    (ulong)pSVar14);
            if (pCVar10 != (CD3DXVariable *)0x0) {
              if ((*(byte *)((longlong)&pCVar10->field_0x40 + 4) & 8) != 0) {
                return -0x7789f794;
              }
              uVar3 = *(ushort *)((longlong)&param_2->field_0x70 + 6);
              *(ushort *)((longlong)&param_2->field_0x70 + 6) = uVar3 + 1;
              pSVar14 = param_2;
              lVar6 = InsertArgument(self,param_1,param_2,(uint)uVar3,(SHandle *)pCVar10,p_Var12);
              if (lVar6 < 0) {
                return lVar6;
              }
            }
            uVar17 = uVar17 + 1;
            p_Var12 = p_Var12 + 0x14;
          } while( true );
        }
      }
      lVar6 = -0x7ff8fff2;
    }
  }
  else {
    lVar6 = -0x7fffbffb;
  }
  return lVar6;
}

// ==========================================================================
// D3DXEffects__CEffect__CloneEffect
// Address: 18011c7b0   Size: 2639 bytes
// Mangled: ?CloneEffect@CEffect@D3DXEffects@@UEAAJPEAUIDirect3DDevice9@@PEAPEAUID3DXEffect@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXEffects__CEffect__CloneEffect(struct IDirect3DDevice9 *
   __ptr64,struct ID3DXEffect * __ptr64 * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__CEffect__CloneEffect(CEffect *self,IDirect3DDevice9 *param_1,ID3DXEffect **param_2)

{
  uint *puVar1;
  SType *pSVar2;
  SHandle *pSVar3;
  long lVar4;
  CEffect *pCVar5;
  ulonglong uVar6;
  longlong *plVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  CD3DXVariable *pCVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  char *pcVar15;
  uint uVar16;
  SHandle *pSVar17;
  uint uVar18;
  SHandle *pSVar19;
  ulong local_res20 [2];
  char *local_70;
  SType *local_68;
  uchar *local_60;
  SType *local_58;
  longlong local_50;
  char *local_48;
  
  if (param_2 == (ID3DXEffect **)0x0) {
    return -0x7789f794;
  }
  if ((*(uint *)&self->field_0x48 & 0x800) != 0) {
    return -0x7fffbffb;
  }
  pCVar5 = operator_new(0x230,(CD3DXNEW *)param_1);
  if ((pCVar5 == (CEffect *)0x0) || (pCVar5 = (CEffect *)D3DXEffects__CEffect__CEffect(pCVar5), pCVar5 == (CEffect *)0x0))
  {
    return -0x7ff8fff2;
  }
  local_res20[0] = 0;
  if (param_1 == (IDirect3DDevice9 *)self->field_0x18) {
    *(uint *)&pCVar5->field_0x208 = *(uint *)&pCVar5->field_0x208 | 0x80;
    lVar4 = LoadEffect(pCVar5,param_1,(CEffectPool *)self->field_0x98,*(ulong *)&self->field_0x48,
                       (ID3DXBuffer *)self->field_0x58,local_res20,(char *)0x0);
    if (-1 < lVar4) {
      *(uint *)&pCVar5->field_0x208 = *(uint *)&pCVar5->field_0x208 & 0xffffff7f;
      *param_2 = (ID3DXEffect *)0x0;
      uVar6 = 0;
      if (*(int *)&self->field_0x138 != 0) {
        do {
          lVar9 = uVar6 * 0x108;
          lVar14 = *(longlong *)(self->field_0x140 + 200 + lVar9);
          if (lVar14 != 0) {
            *(longlong *)(pCVar5->field_0x140 + 200 + lVar9) = lVar14;
            (**(code **)(**(longlong **)(self->field_0x140 + 200 + lVar9) + 8))(*(void **)((self->field_0x140 + 200 + lVar9)));
          }
          lVar9 = lVar9 + 0xd0;
          lVar14 = 2;
          do {
            lVar12 = *(longlong *)(lVar9 + self->field_0x140);
            if (lVar12 != 0) {
              *(longlong *)(lVar9 + pCVar5->field_0x140) = lVar12;
              (**(code **)(**(longlong **)(lVar9 + self->field_0x140) + 8))(*(void **)((lVar9 + self->field_0x140)));
            }
            lVar9 = lVar9 + 8;
            lVar14 = lVar14 + -1;
          } while (lVar14 != 0);
          lVar9 = 2;
          lVar14 = uVar6 * 0x108 + 0xe0;
          do {
            lVar12 = *(longlong *)(lVar14 + self->field_0x140);
            if (lVar12 != 0) {
              *(longlong *)(lVar14 + pCVar5->field_0x140) = lVar12;
              (**(code **)(**(longlong **)(lVar14 + self->field_0x140) + 8))(*(void **)((lVar14 + self->field_0x140)));
            }
            lVar14 = lVar14 + 8;
            lVar9 = lVar9 + -1;
          } while (lVar9 != 0);
          uVar18 = (int)uVar6 + 1;
          uVar6 = (ulonglong)uVar18;
        } while (uVar18 < *(uint *)&self->field_0x138);
      }
      uVar6 = 0;
      if (*(int *)&self->field_0x28 != 0) {
        do {
          if (*(int *)(self->field_0x30 + uVar6 * 0x28) == 0xf) {
            plVar7 = *(longlong **)(self->field_0x30 + 8 + uVar6 * 0x28);
            if (plVar7 != (longlong *)0x0) {
              (**(code **)(*plVar7 + 8))(plVar7);
            }
            plVar7 = *(longlong **)(pCVar5->field_0x30 + 8 + uVar6 * 0x28);
            if (plVar7 != (longlong *)0x0) {
              (**(code **)(*plVar7 + 0x10))(plVar7);
              *(undefined8 *)(pCVar5->field_0x30 + 8 + uVar6 * 0x28) = 0;
            }
            *(undefined8 *)(pCVar5->field_0x30 + 8 + uVar6 * 0x28) =
                 *(undefined8 *)(self->field_0x30 + 8 + uVar6 * 0x28);
            *(uint *)(pCVar5->field_0x30 + 0x24 + uVar6 * 0x28) =
                 (*(uint *)(self->field_0x30 + 0x24 + uVar6 * 0x28) ^
                 *(uint *)(pCVar5->field_0x30 + 0x24 + uVar6 * 0x28)) & 0xfffffffe ^
                 *(uint *)(self->field_0x30 + 0x24 + uVar6 * 0x28);
          }
          if (*(int *)(self->field_0x30 + uVar6 * 0x28) == 0x10) {
            plVar7 = *(longlong **)(self->field_0x30 + 8 + uVar6 * 0x28);
            if (plVar7 != (longlong *)0x0) {
              (**(code **)(*plVar7 + 8))(plVar7);
            }
            plVar7 = *(longlong **)(pCVar5->field_0x30 + 8 + uVar6 * 0x28);
            if (plVar7 != (longlong *)0x0) {
              (**(code **)(*plVar7 + 0x10))(plVar7);
              *(undefined8 *)(pCVar5->field_0x30 + 8 + uVar6 * 0x28) = 0;
            }
            *(undefined8 *)(pCVar5->field_0x30 + 8 + uVar6 * 0x28) =
                 *(undefined8 *)(self->field_0x30 + 8 + uVar6 * 0x28);
            *(uint *)(pCVar5->field_0x30 + 0x24 + uVar6 * 0x28) =
                 (*(uint *)(self->field_0x30 + 0x24 + uVar6 * 0x28) ^
                 *(uint *)(pCVar5->field_0x30 + 0x24 + uVar6 * 0x28)) & 0xfffffffe ^
                 *(uint *)(self->field_0x30 + 0x24 + uVar6 * 0x28);
          }
          uVar18 = (int)uVar6 + 1;
          uVar6 = (ulonglong)uVar18;
        } while (uVar18 < *(uint *)&self->field_0x28);
      }
      pCVar5->field_0x1e8 = self->field_0x1e8;
      if ((longlong *)self->field_0x1e8 != (longlong *)0x0) {
        (**(code **)(*(longlong *)self->field_0x1e8 + 8))(self->field_0x1e8);
      }
      uVar18 = 0;
      if (*(int *)&self->field_0x148 != 0) {
        do {
          if ((*(byte *)(*(longlong *)(self->field_0x150 + (ulonglong)uVar18 * 8) + 0x44) & 8) != 0)
          {
            puVar1 = (uint *)(*(longlong *)(pCVar5->field_0x150 + (ulonglong)uVar18 * 8) + 0x44);
            *puVar1 = *puVar1 | 8;
          }
          uVar18 = uVar18 + 1;
        } while (uVar18 < *(uint *)&self->field_0x148);
      }
      BuildDependencyInfo(pCVar5);
      uVar18 = 0;
      if (*(int *)&self->field_0x28 != 0) {
        do {
          lVar14 = self->field_0x30;
          uVar6 = (ulonglong)uVar18;
          if (*(int *)(lVar14 + uVar6 * 0x28) == 0xf) {
            *(uint *)(pCVar5->field_0x30 + 0x24 + uVar6 * 0x28) =
                 (*(uint *)(lVar14 + 0x24 + uVar6 * 0x28) ^
                 *(uint *)(pCVar5->field_0x30 + 0x24 + uVar6 * 0x28)) & 0xfffffffe ^
                 *(uint *)(lVar14 + 0x24 + uVar6 * 0x28);
          }
          lVar14 = self->field_0x30;
          if (*(int *)(lVar14 + uVar6 * 0x28) == 0x10) {
            *(uint *)(pCVar5->field_0x30 + 0x24 + uVar6 * 0x28) =
                 (*(uint *)(lVar14 + 0x24 + uVar6 * 0x28) ^
                 *(uint *)(pCVar5->field_0x30 + 0x24 + uVar6 * 0x28)) & 0xfffffffe ^
                 *(uint *)(lVar14 + 0x24 + uVar6 * 0x28);
          }
          uVar18 = uVar18 + 1;
        } while (uVar18 < *(uint *)&self->field_0x28);
      }
LAB_18011cbea:
      lVar4 = 0;
      uVar18 = 0;
      do {
        uVar16 = 0;
        if (*(uint *)&self->field_0x128 <= uVar18) {
          do {
            if (*(uint *)&self->field_0x138 <= uVar16) {
              *param_2 = (ID3DXEffect *)pCVar5;
              return lVar4;
            }
            local_50 = self->field_0x140;
            lVar14 = pCVar5->field_0x140;
            lVar12 = (ulonglong)uVar16 * 0x108;
            uVar6 = (ulonglong)*(uint *)(lVar12 + 0x40 + local_50);
            lVar9 = *(longlong *)(lVar12 + 0x48 + lVar14);
            pcVar15 = (char *)0x0;
            if (*(int *)(uVar6 + self->field_0x40) != 0) {
              pcVar15 = (char *)(self->field_0x40 + 4 + uVar6);
            }
            plVar7 = (longlong *)(local_50 + 0x48 + lVar12);
            pCVar11 = (CD3DXVariable *)*plVar7;
            while (lVar9 != 0) {
              local_58 = *(SType **)pCVar11->pad_0x0;
              lVar10 = *(longlong *)(pCVar5->field_0x150 + (ulonglong)*(uint *)(lVar9 + 0x24) * 8);
              if (*(longlong *)(lVar10 + 0x68) == 0) {
                lVar13 = pCVar5->field_0x40;
              }
              else {
                lVar13 = *(longlong *)(pCVar5->field_0x98 + 0x18);
              }
              local_68 = (SType *)pCVar11->field_0x8;
              local_60 = (uchar *)((ulonglong)
                                   (uint)(*(int *)(lVar10 + 0x4c) + *(int *)(lVar9 + 0x2c)) + lVar13
                                  );
              lVar4 = D3DXEffects__CEffect___Copy(pCVar5,&local_68,&local_60,(uchar **)&local_58,
                            *(CD3DXVariableShare **)(lVar9 + 0x68),
                            (CD3DXVariableShare *)pCVar11->field_0x68,self);
              if (lVar4 < 0) goto LAB_18011d1ca;
              pCVar11 = (CD3DXVariable *)pCVar11->field_0x60;
              plVar7 = (longlong *)(lVar9 + 0x60);
              lVar9 = *plVar7;
            }
            lVar9 = *plVar7;
            for (; pCVar11 != (CD3DXVariable *)0x0; pCVar11 = (CD3DXVariable *)pCVar11->field_0x60)
            {
              lVar4 = CloneNewAnnotation(self,pcVar15,pCVar11,pCVar5);
              if (lVar4 < 0) goto LAB_18011d1ca;
              lVar9 = *(longlong *)(lVar9 + 0x60);
              local_58 = *(SType **)pCVar11->pad_0x0;
              lVar10 = *(longlong *)(pCVar5->field_0x150 + (ulonglong)*(uint *)(lVar9 + 0x24) * 8);
              if (*(longlong *)(lVar10 + 0x68) == 0) {
                lVar13 = pCVar5->field_0x40;
              }
              else {
                lVar13 = *(longlong *)(pCVar5->field_0x98 + 0x18);
              }
              local_68 = (SType *)pCVar11->field_0x8;
              local_60 = (uchar *)((ulonglong)
                                   (uint)(*(int *)(lVar10 + 0x4c) + *(int *)(lVar9 + 0x2c)) + lVar13
                                  );
              lVar4 = D3DXEffects__CEffect___Copy(pCVar5,&local_68,&local_60,(uchar **)&local_58,
                            *(CD3DXVariableShare **)(lVar9 + 0x68),
                            (CD3DXVariableShare *)pCVar11->field_0x68,self);
              if (lVar4 < 0) goto LAB_18011d1ca;
            }
            for (uVar6 = 0; (uint)uVar6 < *(uint *)(lVar12 + 0x50 + lVar14);
                uVar6 = (ulonglong)((uint)uVar6 + 1)) {
              lVar13 = uVar6 * 0x68;
              lVar9 = *(longlong *)(lVar12 + 0x58 + local_50);
              lVar10 = *(longlong *)(lVar13 + 0x60 + *(longlong *)(lVar12 + 0x58 + lVar14));
              uVar8 = (ulonglong)*(uint *)(lVar13 + 0x58 + lVar9);
              local_48 = (char *)0x0;
              if (*(int *)(uVar8 + self->field_0x40) != 0) {
                local_48 = (char *)(self->field_0x40 + 4 + uVar8);
              }
              plVar7 = (longlong *)(lVar9 + 0x60 + lVar13);
              pCVar11 = (CD3DXVariable *)*plVar7;
              while (lVar10 != 0) {
                local_58 = *(SType **)pCVar11->pad_0x0;
                lVar9 = *(longlong *)(pCVar5->field_0x150 + (ulonglong)*(uint *)(lVar10 + 0x24) * 8)
                ;
                if (*(longlong *)(lVar9 + 0x68) == 0) {
                  lVar13 = pCVar5->field_0x40;
                }
                else {
                  lVar13 = *(longlong *)(pCVar5->field_0x98 + 0x18);
                }
                local_68 = (SType *)pCVar11->field_0x8;
                local_60 = (uchar *)((ulonglong)
                                     (uint)(*(int *)(lVar9 + 0x4c) + *(int *)(lVar10 + 0x2c)) +
                                    lVar13);
                lVar4 = D3DXEffects__CEffect___Copy(pCVar5,&local_68,&local_60,(uchar **)&local_58,
                              *(CD3DXVariableShare **)(lVar10 + 0x68),
                              (CD3DXVariableShare *)pCVar11->field_0x68,self);
                if (lVar4 < 0) goto LAB_18011d1ca;
                pCVar11 = (CD3DXVariable *)pCVar11->field_0x60;
                plVar7 = (longlong *)(lVar10 + 0x60);
                lVar10 = *plVar7;
              }
              lVar9 = *plVar7;
              for (; pCVar11 != (CD3DXVariable *)0x0; pCVar11 = (CD3DXVariable *)pCVar11->field_0x60
                  ) {
                lVar4 = CloneNewAnnotation(self,local_48,pCVar11,pCVar5);
                if (lVar4 < 0) goto LAB_18011d1ca;
                lVar9 = *(longlong *)(lVar9 + 0x60);
                local_58 = *(SType **)pCVar11->pad_0x0;
                lVar10 = *(longlong *)(pCVar5->field_0x150 + (ulonglong)*(uint *)(lVar9 + 0x24) * 8)
                ;
                if (*(longlong *)(lVar10 + 0x68) == 0) {
                  lVar13 = pCVar5->field_0x40;
                }
                else {
                  lVar13 = *(longlong *)(pCVar5->field_0x98 + 0x18);
                }
                local_68 = (SType *)pCVar11->field_0x8;
                local_60 = (uchar *)((ulonglong)
                                     (uint)(*(int *)(lVar10 + 0x4c) + *(int *)(lVar9 + 0x2c)) +
                                    lVar13);
                lVar4 = D3DXEffects__CEffect___Copy(pCVar5,&local_68,&local_60,(uchar **)&local_58,
                              *(CD3DXVariableShare **)(lVar9 + 0x68),
                              (CD3DXVariableShare *)pCVar11->field_0x68,self);
                if (lVar4 < 0) goto LAB_18011d1ca;
              }
            }
            uVar16 = uVar16 + 1;
          } while( true );
        }
        lVar14 = self->field_0x130;
        lVar10 = (ulonglong)uVar18 * 0x78;
        pSVar19 = (SHandle *)(pCVar5->field_0x130 + lVar10);
        lVar9 = *(longlong *)(self->field_0x150 + (ulonglong)*(uint *)(lVar10 + 0x24 + lVar14) * 8);
        lVar12 = *(longlong *)(lVar9 + 0x68);
        if (lVar12 == 0) {
          lVar13 = self->field_0x40;
        }
        else {
          lVar13 = *(longlong *)(self->field_0x98 + 0x18);
        }
        pSVar2 = *(SType **)(lVar10 + 8 + lVar14);
        uVar6 = (ulonglong)*(uint *)(pSVar2 + 8);
        if (*(int *)(lVar13 + uVar6) == 0) {
          local_70 = (char *)0x0;
        }
        else {
          if (lVar12 == 0) {
            lVar12 = self->field_0x40;
          }
          else {
            lVar12 = *(longlong *)(self->field_0x98 + 0x18);
          }
          local_70 = (char *)(lVar12 + 4 + uVar6);
        }
        if ((*(uint *)(lVar9 + 0x44) & 2) == 0) {
          local_68 = *(SType **)(lVar10 + lVar14);
          lVar9 = *(longlong *)
                   (pCVar5->field_0x150 + (ulonglong)*(uint *)(pSVar19->pad_0x20 + 4) * 8);
          if (*(longlong *)(lVar9 + 0x68) == 0) {
            lVar12 = pCVar5->field_0x40;
          }
          else {
            lVar12 = *(longlong *)(pCVar5->field_0x98 + 0x18);
          }
          local_60 = (uchar *)((ulonglong)
                               (uint)(*(int *)(lVar9 + 0x4c) + *(int *)(pSVar19->pad_0x20 + 0xc)) +
                              lVar12);
          local_58 = pSVar2;
          lVar4 = D3DXEffects__CEffect___Copy(pCVar5,&local_58,&local_60,(uchar **)&local_68,
                        *(CD3DXVariableShare **)(pSVar19[1].pad_0x20 + 8),
                        *(CD3DXVariableShare **)(lVar10 + 0x68 + lVar14),self);
          if (lVar4 < 0) break;
          *(undefined4 *)pSVar19->field_0x10 = *(undefined4 *)pCVar5->field_0x68;
          if (*(int *)pCVar5->field_0x78 != 0) {
            DirtyDependenciesEx(pCVar5,pSVar19);
          }
        }
        pCVar11 = *(CD3DXVariable **)(lVar10 + 0x60 + lVar14);
        pSVar3 = *(SHandle **)pSVar19[1].pad_0x20;
        while (pSVar17 = pSVar3, pSVar17 != (SHandle *)0x0) {
          local_58 = *(SType **)pCVar11->pad_0x0;
          lVar14 = *(longlong *)
                    (pCVar5->field_0x150 + (ulonglong)*(uint *)(pSVar17->pad_0x20 + 4) * 8);
          if (*(longlong *)(lVar14 + 0x68) == 0) {
            lVar9 = pCVar5->field_0x40;
          }
          else {
            lVar9 = *(longlong *)(pCVar5->field_0x98 + 0x18);
          }
          local_68 = (SType *)pCVar11->field_0x8;
          local_60 = (uchar *)((ulonglong)
                               (uint)(*(int *)(lVar14 + 0x4c) + *(int *)(pSVar17->pad_0x20 + 0xc)) +
                              lVar9);
          lVar4 = D3DXEffects__CEffect___Copy(pCVar5,&local_68,&local_60,(uchar **)&local_58,
                        *(CD3DXVariableShare **)(pSVar17[1].pad_0x20 + 8),
                        (CD3DXVariableShare *)pCVar11->field_0x68,self);
          if (lVar4 < 0) goto LAB_18011d1ca;
          pCVar11 = (CD3DXVariable *)pCVar11->field_0x60;
          pSVar19 = pSVar17;
          pSVar3 = *(SHandle **)pSVar17[1].pad_0x20;
        }
        for (; pCVar11 != (CD3DXVariable *)0x0; pCVar11 = (CD3DXVariable *)pCVar11->field_0x60) {
          lVar4 = CloneNewAnnotation(self,local_70,pCVar11,pCVar5);
          if (lVar4 < 0) goto LAB_18011d1ca;
          pSVar19 = *(SHandle **)pSVar19[1].pad_0x20;
          local_58 = *(SType **)pCVar11->pad_0x0;
          lVar14 = *(longlong *)
                    (pCVar5->field_0x150 + (ulonglong)*(uint *)(pSVar19->pad_0x20 + 4) * 8);
          if (*(longlong *)(lVar14 + 0x68) == 0) {
            lVar9 = pCVar5->field_0x40;
          }
          else {
            lVar9 = *(longlong *)(pCVar5->field_0x98 + 0x18);
          }
          local_68 = (SType *)pCVar11->field_0x8;
          local_60 = (uchar *)((ulonglong)
                               (uint)(*(int *)(lVar14 + 0x4c) + *(int *)(pSVar19->pad_0x20 + 0xc)) +
                              lVar9);
          lVar4 = D3DXEffects__CEffect___Copy(pCVar5,&local_68,&local_60,(uchar **)&local_58,
                        *(CD3DXVariableShare **)(pSVar19[1].pad_0x20 + 8),
                        (CD3DXVariableShare *)pCVar11->field_0x68,self);
          if (lVar4 < 0) goto LAB_18011d1ca;
        }
        uVar18 = uVar18 + 1;
      } while( true );
    }
  }
  else {
    lVar4 = LoadEffect(pCVar5,param_1,(CEffectPool *)self->field_0x98,*(ulong *)&self->field_0x48,
                       (ID3DXBuffer *)self->field_0x58,local_res20,(char *)0x0);
    if (-1 < lVar4) {
      uVar18 = 0;
      if (*(int *)&self->field_0x148 != 0) {
        do {
          if ((*(byte *)(*(longlong *)(self->field_0x150 + (ulonglong)uVar18 * 8) + 0x44) & 8) != 0)
          {
            puVar1 = (uint *)(*(longlong *)(pCVar5->field_0x150 + (ulonglong)uVar18 * 8) + 0x44);
            *puVar1 = *puVar1 | 8;
          }
          uVar18 = uVar18 + 1;
        } while (uVar18 < *(uint *)&self->field_0x148);
      }
      BuildDependencyInfo(pCVar5);
      goto LAB_18011cbea;
    }
  }
LAB_18011d1ca:
  (*pCVar5->vftable->Release)(pCVar5);
  return lVar4;
}

// ==========================================================================
// D3DXEffects__CEffect__CloneNewAnnotation
// Address: 18011d208   Size: 679 bytes
// Mangled: ?CloneNewAnnotation@CEffect@D3DXEffects@@AEAAJPEBDPEAVCD3DXVariable@2@PEAV12@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl D3DXEffects__CEffect__CloneNewAnnotation(char const * __ptr64,class
   D3DXEffects__CD3DXVariable * __ptr64,class D3DXEffects__CEffect * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__CEffect__CloneNewAnnotation
          (CEffect *self,char *param_1,CD3DXVariable *param_2,CEffect *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  CD3DXNEW *pCVar5;
  uint uVar6;
  long lVar7;
  longlong lVar8;
  char *pcVar9;
  void *_Dst;
  code *pcVar10;
  longlong lVar12;
  longlong lVar11;
  CD3DXNEW *pCVar13;
  char **ppcVar14;
  CD3DXNEW *pCVar15;
  undefined1 auStack_d8[48];
  char *local_a8;
  undefined8 uStack_a0;
  char *local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  ulonglong local_58;
  
  local_58 = __security_cookie ^ (ulonglong)auStack_d8;
  piVar4 = (int *)param_2->field_0x8;
  pcVar9 = (char *)0x0;
  _Dst = (void *)0x0;
  iVar1 = *piVar4;
  iVar2 = piVar4[1];
  pCVar5 = *(CD3DXNEW **)
            (self->field_0x210 +
            (ulonglong)
            (uint)(*(int *)((longlong)&param_2->field_0x20 + 4) -
                  *(int *)((longlong)&self->field_0x148 + 4)) * 8);
  iVar3 = piVar4[4];
  pCVar15 = (CD3DXNEW *)0x0;
  if (*(int *)(pCVar5 + (uint)piVar4[2]) != 0) {
    pCVar15 = pCVar5 + (ulonglong)(uint)piVar4[2] + 4;
  }
  local_a8 = param_1;
  if ((param_1 == (char *)0x0) || (pCVar15 == (CD3DXNEW *)0x0)) goto LAB_18011d466;
  lVar8 = -1;
  lVar11 = -1;
  do {
    lVar12 = lVar11;
    lVar11 = lVar12 + 1;
  } while (pCVar15[lVar11] != (CD3DXNEW)0x0);
  do {
    lVar8 = lVar8 + 1;
  } while (param_1[lVar8] != '\0');
  uVar6 = (int)lVar8 + (int)lVar12 + 3;
  pCVar13 = (CD3DXNEW *)(ulonglong)uVar6;
  pcVar9 = operator_new((ulonglong)uVar6,pCVar5);
  if (pcVar9 == (char *)0x0) {
LAB_18011d2c3:
    lVar7 = -0x7ff8fff2;
    goto LAB_18011d46b;
  }
  *pcVar9 = '\0';
  StringCbCatA(pcVar9,(__uint64)pCVar13,local_a8);
  StringCbCatA(pcVar9,(__uint64)pCVar13,"@");
  StringCbCatA(pcVar9,(__uint64)pCVar13,(char *)pCVar15);
  if (iVar3 != 0) {
    _Dst = operator_new((ulonglong)(uint)(iVar3 << 6),pCVar13);
    if (_Dst == (void *)0x0) goto LAB_18011d2c3;
    memset(_Dst,0,(ulonglong)(uint)(iVar3 << 6));
  }
  if (iVar1 == 1) {
    if (iVar3 == 0) {
      pcVar10 = param_3->vftable->SetBool;
LAB_18011d446:
      lVar7 = (*pcVar10)(param_3,pcVar9,0);
      goto LAB_18011d46b;
    }
    pcVar10 = param_3->vftable->SetBoolArray;
  }
  else {
    if (iVar1 != 2) {
      if (iVar1 == 3) {
        if (iVar2 == 0) {
          if (iVar3 == 0) {
            lVar7 = (*param_3->vftable->SetFloat)(param_3,pcVar9,0);
            goto LAB_18011d46b;
          }
          pcVar10 = param_3->vftable->SetFloatArray;
          goto LAB_18011d457;
        }
        if (iVar2 == 1) {
          if (iVar3 != 0) {
            pcVar10 = param_3->vftable->SetVectorArray;
            goto LAB_18011d457;
          }
          pcVar10 = param_3->vftable->SetVector;
          ppcVar14 = &local_a8;
          local_a8 = (char *)0x0;
          uStack_a0 = 0;
        }
        else {
          if (iVar2 != 2) goto LAB_18011d466;
          if (iVar3 != 0) {
            pcVar10 = param_3->vftable->SetMatrixArray;
            goto LAB_18011d457;
          }
          pcVar10 = param_3->vftable->SetMatrix;
          ppcVar14 = &local_98;
          local_98 = (char *)0x0;
          uStack_90 = 0;
          local_88 = 0;
          uStack_80 = 0;
          local_78 = 0;
          uStack_70 = 0;
          local_68 = 0;
          uStack_60 = 0;
        }
      }
      else {
        if ((iVar1 != 4) || (iVar3 != 0)) {
LAB_18011d466:
          lVar7 = -0x7fffbffb;
          goto LAB_18011d46b;
        }
        ppcVar14 = (char **)0x0;
        pcVar10 = param_3->vftable->SetString;
      }
      lVar7 = (*pcVar10)(param_3,pcVar9,ppcVar14);
      goto LAB_18011d46b;
    }
    if (iVar3 == 0) {
      pcVar10 = param_3->vftable->SetInt;
      goto LAB_18011d446;
    }
    pcVar10 = param_3->vftable->SetIntArray;
  }
LAB_18011d457:
  lVar7 = (*pcVar10)(param_3,pcVar9,_Dst,iVar3);
LAB_18011d46b:
  BasePrivate__Delete(_Dst);
  BasePrivate__Delete(pcVar9);
  return lVar7;
}

// ==========================================================================
// D3DXEffects__CEffect__CreateMemberHandles
// Address: 18011d4f4   Size: 696 bytes
// Mangled: ?CreateMemberHandles@CEffect@D3DXEffects@@AEAAJPEAUSHandle@2@K@Z
// ==========================================================================
/* private: long __cdecl D3DXEffects__CEffect__CreateMemberHandles(struct D3DXEffects__SHandle *
   __ptr64,unsigned long) __ptr64 */

long __thiscall
D3DXEffects__CEffect__CreateMemberHandles(CEffect *self,SHandle *param_1,ulong param_2)

{
  longlong lVar1;
  longlong lVar2;
  CEffect *this_00;
  undefined1 auVar3[16];
  long lVar4;
  ulong uVar5;
  ulonglong uVar6;
  __uint64 _Var7;
  ulonglong *puVar8;
  uint uVar9;
  uchar *puVar10;
  uint uVar11;
  CD3DXNEW *pCVar12;
  longlong lVar13;
  SHandle *this_01;
  longlong lVar14;
  ulonglong uVar15;
  longlong lVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  ulong local_res10 [2];
  ulong local_res18 [2];
  ulong local_res20 [2];
  ulong local_58 [2];
  longlong *local_50;
  longlong *local_48;
  
  uVar15 = CONCAT44(0,param_2);
  if ((SHandle *)param_1->field_0x30 != (SHandle *)0x0) {
    SHandle___vector_deleting_destructor_((SHandle *)param_1->field_0x30,(uint)param_1);
  }
  param_1->field_0x30 = 0;
  GhidraSub((void *)&(auVar3), 8, 8) = 0;
  GhidraSub((void *)&(auVar3), 0, 8) = uVar15;
  pCVar12 = SUB168(ZEXT816(0x40) * auVar3,8);
  uVar6 = SUB168(ZEXT816(0x40) * auVar3,0);
  if (pCVar12 != (CD3DXNEW *)0x0) {
    uVar6 = 0xffffffffffffffff;
  }
  _Var7 = uVar6 + 8;
  if (0xfffffffffffffff7 < uVar6) {
    _Var7 = 0xffffffffffffffff;
  }
  puVar8 = operator_new(_Var7,pCVar12);
  uVar11 = (uint)pCVar12;
  if (puVar8 == (ulonglong *)0x0) {
    this_01 = (SHandle *)0x0;
  }
  else {
    this_01 = (SHandle *)(puVar8 + 1);
    *puVar8 = uVar15;
    uVar11 = 0x40;
    _vector_constructor_iterator_(this_01,0x40,uVar15,D3DXEffects__SHandle__SHandle);
  }
  param_1->field_0x30 = this_01;
  if (this_01 == (SHandle *)0x0) {
LAB_18011d5a4:
    lVar4 = -0x7ff8fff2;
  }
  else {
    for (uVar9 = 0; uVar9 < param_2; uVar9 = uVar9 + 1) {
      if ((longlong)(this_01 + uVar9) < 0) {
        SHandle___vector_deleting_destructor_(this_01,uVar11);
        param_1->field_0x30 = 0;
        goto LAB_18011d5a4;
      }
    }
    lVar14 = *(longlong *)(self->field_0x150 + (ulonglong)*(uint *)(param_1->pad_0x20 + 4) * 8);
    local_res18[0] = *(int *)(param_1->pad_0x20 + 8) + 0x18 + *(int *)(lVar14 + 0x48);
    local_res10[0] = *(int *)(lVar14 + 0x4c) + *(int *)(param_1->pad_0x20 + 0xc);
    if (param_2 != 0) {
      lVar14 = 0;
      lVar16 = 0;
      local_res20[0] = local_res10[0];
      local_58[0] = local_res18[0];
      do {
        *(undefined1 *)(lVar14 + 0x20 + param_1->field_0x30) = 3;
        *(undefined4 *)(lVar14 + 0x24 + param_1->field_0x30) =
             *(undefined4 *)(param_1->pad_0x20 + 4);
        *(ulong *)(lVar14 + 0x28 + param_1->field_0x30) =
             local_res18[0] -
             *(int *)(*(longlong *)
                       (self->field_0x150 + (ulonglong)*(uint *)(param_1->pad_0x20 + 4) * 8) + 0x48)
        ;
        *(ulong *)(lVar14 + 0x2c + param_1->field_0x30) =
             local_res10[0] -
             *(int *)(*(longlong *)
                       (self->field_0x150 + (ulonglong)*(uint *)(param_1->pad_0x20 + 4) * 8) + 0x4c)
        ;
        if (*(longlong *)
             (*(longlong *)(self->field_0x150 + (ulonglong)*(uint *)(param_1->pad_0x20 + 4) * 8) +
             0x68) == 0) {
          puVar10 = (uchar *)self->field_0x40;
        }
        else {
          puVar10 = *(uchar **)(self->field_0x98 + 0x18);
        }
        puVar18 = &self->field_0x98;
        puVar17 = &self->field_0x40;
        local_50 = puVar17;
        local_48 = puVar18;
        uVar5 = D3DXEffects__CEffect__GetTypeSize(self,puVar10,local_res18,local_res20);
        *(ulong *)(lVar14 + 0x1c + param_1->field_0x30) = uVar5;
        lVar1 = self->field_0x150;
        if (*(longlong *)
             (*(longlong *)(lVar1 + (ulonglong)*(uint *)(param_1->pad_0x20 + 4) * 8) + 0x68) == 0) {
          puVar10 = (uchar *)*puVar17;
        }
        else {
          puVar10 = *(uchar **)(*puVar18 + 0x18);
        }
        GetCorrectedTypeSize(puVar10,local_58,local_res10);
        lVar2 = param_1->field_0x30;
        lVar1 = *(longlong *)(lVar1 + (ulonglong)*(uint *)(lVar14 + 0x24 + lVar2) * 8);
        if (*(longlong *)(lVar1 + 0x68) == 0) {
          lVar13 = *puVar17;
        }
        else {
          lVar13 = *(longlong *)(*puVar18 + 0x18);
        }
        *(ulonglong *)(lVar14 + 8 + lVar2) =
             (ulonglong)(uint)(*(int *)(lVar1 + 0x48) + *(int *)(lVar14 + 0x28 + lVar2)) + lVar13;
        lVar1 = param_1->field_0x30;
        lVar2 = *(longlong *)(self->field_0x150 + (ulonglong)*(uint *)(lVar14 + 0x24 + lVar1) * 8);
        if (*(longlong *)(lVar2 + 0x68) == 0) {
          lVar13 = *local_50;
        }
        else {
          lVar13 = *(longlong *)(*local_48 + 0x18);
        }
        *(ulonglong *)(lVar14 + lVar1) =
             (ulonglong)(uint)(*(int *)(lVar2 + 0x4c) + *(int *)(lVar14 + 0x2c + lVar1)) + lVar13;
        this_00 = (CEffect *)param_1->field_0x30;
        *(undefined8 *)(this_00->pad_0x108 + lVar14 + -0xf8) = param_1->field_0x10;
        CheckForVariableSetFastPath(this_00,(SHandle *)(param_1->field_0x30 + lVar16));
        lVar16 = lVar16 + 0x40;
        lVar14 = lVar14 + 0x40;
        uVar15 = uVar15 - 1;
      } while (uVar15 != 0);
    }
    lVar4 = 0;
  }
  return lVar4;
}

// ==========================================================================
// D3DXEffects__CEffect__FindParameter
// Address: 18011d7b4   Size: 251 bytes
// Mangled: ?FindParameter@CEffect@D3DXEffects@@AEAAPEAVCD3DXVariable@2@PEBDK@Z
// ==========================================================================
/* private: class D3DXEffects__CD3DXVariable * __ptr64 __cdecl
   D3DXEffects__CEffect__FindParameter(char const * __ptr64,unsigned long) __ptr64 */

CD3DXVariable * __thiscall
D3DXEffects__CEffect__FindParameter(CEffect *self,char *param_1,ulong param_2)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  CD3DXVariable *pCVar4;
  char *pcVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  uint *puVar9;
  bool bVar10;
  
  if ((char *)((ulonglong)param_1 & 0xffff) != param_1) {
    if ((longlong)param_1 < 0) {
      uVar7 = ~(ulonglong)param_1;
      if (((((*(char *)(uVar7 + 0x20) == '\x03') &&
            (*(uint *)(uVar7 + 0x24) < *(uint *)&self->field_0x148)) &&
           (*(int *)(uVar7 + 0x28) == 0)) &&
          ((*(int *)(uVar7 + 0x2c) == 0 && (*(int *)(uVar7 + 0x18) == -1)))) &&
         (pCVar4 = *(CD3DXVariable **)(self->field_0x150 + (ulonglong)*(uint *)(uVar7 + 0x24) * 8),
         (*(uint *)((longlong)&pCVar4->field_0x40 + 4) & 4) == 0)) {
        return pCVar4;
      }
    }
    else {
      uVar3 = *(uint *)&self->field_0x128;
      uVar6 = 0;
      if (uVar3 != 0) {
        puVar9 = (uint *)(self->field_0x130 + 0x48);
        do {
          if (*(longlong *)(puVar9 + 8) == 0) {
            lVar8 = self->field_0x40;
          }
          else {
            lVar8 = *(longlong *)(self->field_0x98 + 0x18);
          }
          uVar7 = (ulonglong)*(uint *)((ulonglong)*puVar9 + 8 + lVar8);
          if ((*(int *)(uVar7 + lVar8) == 0) ||
             (pcVar5 = (char *)(uVar7 + 4 + lVar8), pcVar5 == (char *)0x0)) {
            bVar10 = param_1 == (char *)0x0;
LAB_18011d846:
            if (bVar10) break;
          }
          else if (param_1 != (char *)0x0) {
            lVar8 = (longlong)param_1 - (longlong)pcVar5;
            do {
              cVar1 = *pcVar5;
              cVar2 = pcVar5[lVar8];
              if (cVar1 != cVar2) break;
              pcVar5 = pcVar5 + 1;
            } while (cVar2 != '\0');
            bVar10 = cVar1 == cVar2;
            goto LAB_18011d846;
          }
          uVar6 = uVar6 + 1;
          puVar9 = puVar9 + 0x1e;
        } while (uVar6 < uVar3);
      }
      if (uVar6 != uVar3) {
        return (CD3DXVariable *)((ulonglong)uVar6 * 0x78 + self->field_0x130);
      }
    }
  }
  return (CD3DXVariable *)0x0;
}

// ==========================================================================
// D3DXEffects__CEffect__FindPass
// Address: 18011d8b8   Size: 59 bytes
// Mangled: ?FindPass@CEffect@D3DXEffects@@AEAAPEAUSPass@2@PEBDK@Z
// ==========================================================================
/* private: struct D3DXEffects__SPass * __ptr64 __cdecl D3DXEffects__CEffect__FindPass(char const *
   __ptr64,unsigned long) __ptr64 */

SPass * __thiscall D3DXEffects__CEffect__FindPass(CEffect *self,char *param_1,ulong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  
  uVar1 = ~(ulonglong)param_1;
  if ((*(char *)(uVar1 + 0x20) == '\x01') &&
     ((uint)*(ushort *)(uVar1 + 0x24) < *(uint *)&self->field_0x138)) {
    lVar2 = (ulonglong)*(ushort *)(uVar1 + 0x24) * 0x108;
    if ((uint)*(ushort *)(uVar1 + 0x28) < *(uint *)(lVar2 + 0x50 + self->field_0x140)) {
      return (SPass *)((ulonglong)*(ushort *)(uVar1 + 0x28) * 0x68 +
                      *(longlong *)(lVar2 + 0x58 + self->field_0x140));
    }
  }
  return (SPass *)0x0;
}

// ==========================================================================
// D3DXEffects__CEffect__FindTechnique
// Address: 18011d8fc   Size: 196 bytes
// Mangled: ?FindTechnique@CEffect@D3DXEffects@@AEAAPEAUSTechnique@2@PEBDK@Z
// ==========================================================================
/* private: struct D3DXEffects__STechnique * __ptr64 __cdecl
   D3DXEffects__CEffect__FindTechnique(char const * __ptr64,unsigned long) __ptr64 */

STechnique * __thiscall
D3DXEffects__CEffect__FindTechnique(CEffect *self,char *param_1,ulong param_2)

{
  char cVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  STechnique *pSVar7;
  longlong lVar8;
  char *pcVar9;
  uint *puVar10;
  bool bVar11;
  
  if ((char *)((ulonglong)param_1 & 0xffff) == param_1) {
LAB_18011d9ae:
    pSVar7 = (STechnique *)0x0;
  }
  else {
    if ((longlong)param_1 < 0) {
      if ((*(char *)(~(ulonglong)param_1 + 0x20) != '\0') ||
         (uVar3 = *(ushort *)(~(ulonglong)param_1 + 0x24), uVar6 = (ulonglong)uVar3,
         *(uint *)&self->field_0x138 <= (uint)uVar3)) goto LAB_18011d9ae;
    }
    else {
      uVar4 = *(uint *)&self->field_0x138;
      uVar6 = 0;
      if (uVar4 != 0) {
        puVar10 = (uint *)(self->field_0x140 + 0x40);
        do {
          if ((*(int *)((ulonglong)*puVar10 + self->field_0x40) == 0) ||
             (pcVar9 = (char *)((ulonglong)*puVar10 + 4 + self->field_0x40), pcVar9 == (char *)0x0))
          {
            bVar11 = param_1 == (char *)0x0;
LAB_18011d974:
            if (bVar11) break;
          }
          else if (param_1 != (char *)0x0) {
            lVar8 = (longlong)param_1 - (longlong)pcVar9;
            do {
              cVar1 = *pcVar9;
              cVar2 = pcVar9[lVar8];
              if (cVar1 != cVar2) break;
              pcVar9 = pcVar9 + 1;
            } while (cVar2 != '\0');
            bVar11 = cVar1 == cVar2;
            goto LAB_18011d974;
          }
          uVar5 = (int)uVar6 + 1;
          uVar6 = (ulonglong)uVar5;
          puVar10 = puVar10 + 0x42;
        } while (uVar5 < uVar4);
      }
      if (uVar4 == (uint)uVar6) goto LAB_18011d9ae;
    }
    pSVar7 = (STechnique *)(uVar6 * 0x108 + self->field_0x140);
  }
  return pSVar7;
}

// ==========================================================================
// D3DXEffects__CEffect__FindValue
// Address: 18011d9c8   Size: 512 bytes
// Mangled: ?FindValue@CEffect@D3DXEffects@@AEAAPEAUSHandle@2@PEBDKH@Z
// ==========================================================================
/* private: struct D3DXEffects__SHandle * __ptr64 __cdecl D3DXEffects__CEffect__FindValue(char const
   * __ptr64,unsigned long,int) __ptr64 */

SHandle * __thiscall
D3DXEffects__CEffect__FindValue(CEffect *self,char *param_1,ulong param_2,int param_3)

{
  longlong lVar1;
  char cVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  byte bVar6;
  ulonglong uVar7;
  char *pcVar8;
  SHandle *pSVar9;
  char *pcVar10;
  byte *pbVar11;
  ulonglong uVar12;
  bool bVar13;
  
  if ((char *)((ulonglong)param_1 & 0xffff) == param_1) {
    return (SHandle *)0x0;
  }
  if ((longlong)param_1 < 0) {
    pSVar9 = (SHandle *)~(ulonglong)param_1;
    if (pSVar9->pad_0x20[0] != '\x03') {
      return (SHandle *)0x0;
    }
    if (*(uint *)(pSVar9->pad_0x20 + 4) < *(uint *)&self->field_0x148) {
      return pSVar9;
    }
    return (SHandle *)0x0;
  }
  uVar12 = 0;
  do {
    if (*(uint *)&self->field_0x128 <= (uint)uVar12) {
      return (SHandle *)0x0;
    }
    pSVar9 = (SHandle *)(uVar12 * 0x78 + self->field_0x130);
    lVar1 = pSVar9->field_0x8;
    lVar5 = *(longlong *)
             (*(longlong *)(self->field_0x150 + (ulonglong)*(uint *)(pSVar9->pad_0x20 + 4) * 8) +
             0x68);
    if (lVar5 == 0) {
      lVar4 = self->field_0x40;
    }
    else {
      lVar4 = *(longlong *)(self->field_0x98 + 0x18);
    }
    uVar7 = (ulonglong)*(uint *)(lVar1 + 8);
    if (*(int *)(uVar7 + lVar4) != 0) {
      if (lVar5 == 0) {
        lVar5 = self->field_0x40;
      }
      else {
        lVar5 = *(longlong *)(self->field_0x98 + 0x18);
      }
      pcVar8 = (char *)(uVar7 + 4 + lVar5);
      if (pcVar8 != (char *)0x0) {
        cVar2 = *param_1;
        pcVar10 = param_1;
        if (cVar2 == *pcVar8) {
          do {
            bVar13 = cVar2 == '\0';
            cVar2 = '\0';
            if (bVar13) break;
            pcVar10 = pcVar10 + 1;
            pcVar8 = pcVar8 + 1;
            cVar2 = *pcVar10;
          } while (cVar2 == *pcVar8);
          if (cVar2 == *pcVar8) {
            return pSVar9;
          }
        }
        if (*pcVar8 == '\0') {
          if (cVar2 == '.') {
            pcVar8 = (char *)~(ulonglong)pSVar9;
            pbVar11 = (byte *)(pcVar10 + 1);
            goto LAB_18011db99;
          }
          if (cVar2 == '@') {
            *(uint *)&self->field_0x208 =
                 (param_3 * 2 ^ *(uint *)&self->field_0x208) & 0xfffffffd ^ param_3 * 2;
            pcVar8 = D3DXEffects__CEffect__GetAnnotationByNameEx(self,(char *)~(ulonglong)pSVar9,pcVar10 + 1,param_2);
            *(uint *)&self->field_0x208 = *(uint *)&self->field_0x208 & 0xfffffffd;
            goto LAB_18011db85;
          }
          if (cVar2 == '[') {
            pbVar11 = (byte *)(pcVar10 + 1);
            if (9 < (byte)(*pbVar11 - 0x30)) {
              return (SHandle *)0x0;
            }
            uVar3 = atoi(pbVar11);
            if (*(uint *)(lVar1 + 0x10) <= uVar3) {
              return (SHandle *)0x0;
            }
            bVar6 = *pbVar11;
            if ('/' < (char)bVar6) break;
            goto LAB_18011db1b;
          }
        }
      }
    }
    uVar12 = (ulonglong)((uint)uVar12 + 1);
  } while( true );
  while( true ) {
    pbVar11 = pbVar11 + 1;
    bVar6 = *pbVar11;
    if ((char)bVar6 < '0') break;
    if (0x39 < bVar6) break;
  }
LAB_18011db1b:
  if ((bVar6 == 0x5d) &&
     (pcVar8 = D3DXEffects__CEffect__GetParameterElementEx(self,(char *)~(ulonglong)pSVar9,uVar3,param_2),
     pcVar8 != (char *)0x0)) {
    if (pbVar11[1] == 0) {
LAB_18011db8a:
      return (SHandle *)~(ulonglong)pcVar8;
    }
    if (pbVar11[1] == 0x2e) {
      pbVar11 = pbVar11 + 2;
LAB_18011db99:
      pcVar8 = D3DXEffects__CEffect__GetParameterByNameEx(self,pcVar8,(char *)pbVar11,param_2);
LAB_18011db85:
      if (pcVar8 != (char *)0x0) goto LAB_18011db8a;
    }
  }
  return (SHandle *)0x0;
}

// ==========================================================================
// D3DXEffects__CEffect__FixupShaderBlockAssignments
// Address: 18011dbd0   Size: 196 bytes
// Mangled: ?FixupShaderBlockAssignments@CEffect@D3DXEffects@@AEAAXPEAV12@K@Z
// ==========================================================================
/* private: void __cdecl D3DXEffects__CEffect__FixupShaderBlockAssignments(class
   D3DXEffects__CEffect * __ptr64,unsigned long) __ptr64 */

void __thiscall
D3DXEffects__CEffect__FixupShaderBlockAssignments(CEffect *self,CEffect *param_1,ulong param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint uVar6;
  longlong lVar7;
  uint uVar8;
  longlong lVar9;
  
  lVar1 = param_1->field_0x88;
  lVar2 = self->field_0x88;
  lVar7 = (ulonglong)param_2 * 0x78;
  if (((*(short *)(lVar7 + 0x2c + lVar1) != -1) || (*(short *)(lVar7 + 0x2e + lVar1) != -1)) &&
     (uVar8 = 0, *(short *)(lVar7 + 0x4a + lVar1) != 0)) {
    do {
      lVar3 = *(longlong *)(lVar7 + 8 + lVar1);
      uVar6 = 0;
      lVar4 = *(longlong *)(lVar7 + 8 + lVar2);
      lVar9 = (ulonglong)uVar8 * 0xa8;
      *(undefined8 *)(lVar9 + 0x58 + lVar4) = *(undefined8 *)(lVar9 + 0x58 + lVar3);
      if (*(short *)(lVar9 + 0x76 + lVar3) != 0) {
        do {
          uVar5 = (ulonglong)uVar6;
          uVar6 = uVar6 + 1;
          *(undefined8 *)(*(longlong *)(lVar9 + 0x48 + lVar4) + 0x10 + uVar5 * 0x30) =
               *(undefined8 *)(*(longlong *)(lVar9 + 0x48 + lVar3) + 0x10 + uVar5 * 0x30);
        } while (uVar6 < *(ushort *)(lVar9 + 0x76 + lVar3));
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(ushort *)(lVar7 + 0x4a + lVar1));
  }
  return;
}

// ==========================================================================
// D3DXEffects__CEffect__GetAnnotation
// Address: 18011dca0   Size: 129 bytes
// Mangled: ?GetAnnotation@CEffect@D3DXEffects@@UEAAPEBDPEBDI@Z
// ==========================================================================
/* public: virtual char const * __ptr64 __cdecl D3DXEffects__CEffect__GetAnnotation(char const *
   __ptr64,unsigned int) __ptr64 */

char * __thiscall D3DXEffects__CEffect__GetAnnotation(CEffect *self,char *param_1,uint param_2)

{
  CD3DXVariable *pCVar1;
  STechnique *pSVar2;
  ulonglong uVar3;
  uint uVar4;
  
  if (param_1 == (char *)0x0) {
    return (char *)0x0;
  }
  uVar4 = param_2;
  pCVar1 = D3DXEffects__CEffect__FindParameter(self,param_1,param_2);
  if (pCVar1 == (CD3DXVariable *)0x0) {
    pSVar2 = D3DXEffects__CEffect__FindTechnique(self,param_1,uVar4);
    if (pSVar2 != (STechnique *)0x0) {
      uVar4 = *(uint *)(pSVar2->pad_0x40 + 4);
      uVar3 = pSVar2->field_0x48;
      goto LAB_18011dcf9;
    }
    pCVar1 = (CD3DXVariable *)D3DXEffects__CEffect__FindPass(self,param_1,uVar4);
    if (pCVar1 == (CD3DXVariable *)0x0) {
      return (char *)0x0;
    }
    uVar4 = *(uint *)(pCVar1->pad_0x58 + 4);
  }
  else {
    uVar4 = *(uint *)pCVar1->pad_0x58;
  }
  uVar3 = pCVar1->field_0x60;
LAB_18011dcf9:
  if (uVar4 <= param_2) {
    return (char *)0x0;
  }
  for (; param_2 != 0; param_2 = param_2 - 1) {
    uVar3 = *(ulonglong *)(uVar3 + 0x60);
  }
  return (char *)~uVar3;
}

// ==========================================================================
// D3DXEffects__CEffect__GetAnnotationByName
// Address: 18011dd30   Size: 16 bytes
// Mangled: ?GetAnnotationByName@CEffect@D3DXEffects@@UEAAPEBDPEBD0@Z
// ==========================================================================
/* public: virtual char const * __ptr64 __cdecl D3DXEffects__CEffect__GetAnnotationByName(char const
   * __ptr64,char const * __ptr64) __ptr64 */

char * __thiscall
D3DXEffects__CEffect__GetAnnotationByName(CEffect *self,char *param_1,char *param_2)

{
  char *pcVar1;
  
  if (param_1 == (char *)0x0) {
    return (char *)0x0;
  }
  pcVar1 = D3DXEffects__CEffect__GetAnnotationByNameEx(self,param_1,param_2,0);
  return pcVar1;
}

// ==========================================================================
// D3DXEffects__CEffect__GetAnnotationByNameEx
// Address: 18011dd48   Size: 2002 bytes
// Mangled: ?GetAnnotationByNameEx@CEffect@D3DXEffects@@AEAAPEBDPEBD0K@Z
// ==========================================================================
/* private: char const * __ptr64 __cdecl D3DXEffects__CEffect__GetAnnotationByNameEx(char const *
   __ptr64,char const * __ptr64,unsigned long) __ptr64 */

char * __thiscall
D3DXEffects__CEffect__GetAnnotationByNameEx(CEffect *self,char *param_1,char *param_2,ulong param_3)

{
  ulonglong *_Dst;
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  longlong lVar5;
  undefined1 auVar6[16];
  undefined8 uVar7;
  byte bVar8;
  uint uVar9;
  long lVar10;
  int iVar11;
  CD3DXVariable *pCVar12;
  STechnique *pSVar13;
  undefined8 *puVar14;
  char *pcVar15;
  __uint64 _Var16;
  SReference *_Dst_00;
  SReference *pSVar17;
  ulonglong uVar18;
  ulonglong *puVar19;
  byte bVar20;
  int iVar21;
  CEffect *this_00;
  byte *pbVar22;
  uint uVar23;
  CD3DXNEW *_Src;
  undefined8 *puVar24;
  uint uVar25;
  ulonglong uVar26;
  byte *pbVar27;
  ulong uVar28;
  uint uVar29;
  byte bVar30;
  longlong lVar31;
  SReference *pSVar32;
  SReference *pSVar33;
  uint uVar34;
  longlong lVar35;
  bool bVar36;
  SReference *local_60;
  int *local_50;
  CD3DXVariable *local_48;
  SReference *local_40;
  SReference *local_38;
  
  if (param_2 == (char *)0x0) {
    return (char *)0x0;
  }
  bVar20 = *param_2;
  if (bVar20 == 0) {
    return (char *)0x0;
  }
  pcVar15 = param_2;
  pCVar12 = D3DXEffects__CEffect__FindParameter(self,param_1,(ulong)param_2);
  uVar28 = (ulong)pcVar15;
  pSVar32 = (SReference *)0x0;
  if (pCVar12 == (CD3DXVariable *)0x0) {
    this_00 = self;
    pSVar13 = D3DXEffects__CEffect__FindTechnique(self,param_1,uVar28);
    pSVar32 = (SReference *)0x0;
    if (pSVar13 == (STechnique *)0x0) {
      pCVar12 = (CD3DXVariable *)D3DXEffects__CEffect__FindPass(this_00,param_1,uVar28);
      if (pCVar12 == (CD3DXVariable *)0x0) {
        return (char *)0x0;
      }
      local_50 = (int *)(pCVar12->pad_0x58 + 4);
      goto LAB_18011dddd;
    }
    local_50 = (int *)(pSVar13->pad_0x40 + 4);
    puVar14 = &pSVar13->field_0x48;
  }
  else {
    local_50 = (int *)pCVar12->pad_0x58;
LAB_18011dddd:
    puVar14 = &pCVar12->field_0x60;
  }
  pSVar17 = (SReference *)*puVar14;
  local_40 = pSVar32;
  while( true ) {
    pSVar33 = pSVar17;
    bVar30 = (byte)pSVar32;
    if (pSVar33 == (SReference *)0x0) break;
    uVar9 = *(uint *)(pSVar33[1].pad_0x0 + 4);
    uVar25 = *(uint *)((longlong)&self->field_0x148 + 4);
    lVar35 = pSVar33->field_0x8;
    if (uVar9 < uVar25) {
      if (*(SReference **)(*(longlong *)(self->field_0x150 + (ulonglong)uVar9 * 8) + 0x68) ==
          pSVar32) {
        lVar31 = self->field_0x40;
      }
      else {
        lVar31 = *(longlong *)(self->field_0x98 + 0x18);
      }
    }
    else {
      lVar31 = *(longlong *)(self->field_0x210 + (ulonglong)(uVar9 - uVar25) * 8);
    }
    uVar18 = (ulonglong)*(uint *)(lVar35 + 8);
    if ((*(int *)(uVar18 + lVar31) != (int)pSVar32) &&
       (pbVar22 = (byte *)(lVar31 + 4 + uVar18), pbVar22 != (byte *)0x0)) {
      pbVar27 = (byte *)param_2;
      bVar8 = bVar20;
      if (bVar20 == *pbVar22) {
        do {
          bVar36 = bVar8 == 0;
          bVar8 = 0;
          if (bVar36) break;
          pbVar27 = pbVar27 + 1;
          pbVar22 = pbVar22 + 1;
          bVar8 = *pbVar27;
        } while (bVar8 == *pbVar22);
      }
      if (bVar8 == *pbVar22) {
        return (char *)~(ulonglong)pSVar33;
      }
      if (*pbVar22 == bVar30) {
        if (bVar8 == 0x2e) {
          pcVar15 = (char *)~(ulonglong)pSVar33;
          pbVar27 = pbVar27 + 1;
          goto LAB_18011df37;
        }
        if (bVar8 == 0x5b) {
          pbVar27 = pbVar27 + 1;
          if (9 < (byte)(*pbVar27 - 0x30)) {
            return (char *)0x0;
          }
          uVar9 = atoi(pbVar27);
          if (*(uint *)(lVar35 + 0x10) <= uVar9) {
            return (char *)0x0;
          }
          bVar20 = *pbVar27;
          if ('/' < (char)bVar20) goto LAB_18011ded6;
          goto LAB_18011dee9;
        }
      }
    }
    pSVar17 = *(SReference **)pSVar33[3].pad_0x0;
    local_40 = pSVar33;
  }
  if ((*(byte *)&self->field_0x208 & 2) == 0) {
    return (char *)0x0;
  }
  uVar9 = *(uint *)&self->field_0x218;
  pcVar15 = param_2;
  while( true ) {
    cVar1 = *pcVar15;
    pCVar12 = (CD3DXVariable *)0x0;
    pSVar17 = pSVar32;
    pSVar33 = pSVar32;
    local_60 = pSVar32;
    if (cVar1 == '\0') break;
    _Src = (CD3DXNEW *)param_2;
    _Dst_00 = pSVar32;
    if (cVar1 == '.') goto LAB_18011e4ac;
    if (cVar1 == '@') goto LAB_18011e4ac;
    if (cVar1 == '[') goto LAB_18011e4ac;
    if (cVar1 == ']') goto LAB_18011e4ac;
    pcVar15 = pcVar15 + 1;
  }
  lVar35 = -1;
  do {
    lVar35 = lVar35 + 1;
  } while (param_2[lVar35] != bVar30);
  uVar34 = (int)lVar35 + 1;
  uVar25 = (-(uint)(bVar30 != ((byte)uVar34 & 3)) & 4) + (uVar34 & 0xfffffffc);
  GhidraArrFill(auVar6, ZEXT816(8) * ZEXT416(*(int *)&self->field_0x148 + 1), sizeof(auVar6));
  _Src = GhidraSub((void *)&(auVar6), 8, 8);
  _Var16 = GhidraSub((void *)&(auVar6), 0, 8);
  if (_Src != (CD3DXNEW *)0x0) {
    _Var16 = 0xffffffffffffffff;
  }
  _Dst_00 = operator_new(_Var16,_Src);
  local_38 = _Dst_00;
  if (_Dst_00 == (SReference *)0x0) goto LAB_18011e4ac;
  GhidraArrFill(auVar6, ZEXT816(8) * ZEXT416(*(int *)&self->field_0x218 + 1), sizeof(auVar6));
  _Src = GhidraSub((void *)&(auVar6), 8, 8);
  _Var16 = GhidraSub((void *)&(auVar6), 0, 8);
  if (_Src != (CD3DXNEW *)0x0) {
    _Var16 = 0xffffffffffffffff;
  }
  local_60 = operator_new(_Var16,_Src);
  if (local_60 == (SReference *)0x0) goto LAB_18011e4ac;
  pCVar12 = operator_new(0x78,_Src);
  if (pCVar12 == (CD3DXVariable *)0x0) {
    pCVar12 = (CD3DXVariable *)0x0;
    goto LAB_18011e4ac;
  }
  *(undefined4 *)&pCVar12->field_0x18 = 0xffffffff;
  pCVar12->field_0x38 = 0;
  pCVar12->field_0x30 = 0;
  *(undefined8 *)pCVar12->pad_0x0 = 0;
  pCVar12->field_0x8 = 0;
  *(undefined2 *)&pCVar12->field_0x20 = 3;
  pCVar12->field_0x60 = 0;
  pCVar12->field_0x50 = 0;
  *(undefined4 *)((longlong)&pCVar12->field_0x40 + 4) = 0;
  *(undefined2 *)(pCVar12[1].pad_0x0 + 2) = 0;
  pCVar12->field_0x68 = 0;
  pCVar12->field_0x10 = &pCVar12->field_0x40;
  *(undefined4 *)&pCVar12->field_0x40 = 1;
  local_48 = pCVar12;
  lVar10 = ValidateHandle__D3DXEffects_CD3DXVariable(&local_48);
  if (lVar10 < 0) {
    pCVar12 = local_48;
    goto LAB_18011e4ac;
  }
  memcpy(local_60,(void *)self->field_0x210,(ulonglong)*(uint *)&self->field_0x218 << 3);
  pcVar15 = local_60->pad_0x0 + (ulonglong)*(uint *)&self->field_0x218 * 8;
  pcVar15[0] = '\0';
  pcVar15[1] = '\0';
  pcVar15[2] = '\0';
  pcVar15[3] = '\0';
  pcVar15[4] = '\0';
  pcVar15[5] = '\0';
  pcVar15[6] = '\0';
  pcVar15[7] = '\0';
  BasePrivate__Delete((void *)self->field_0x210);
  pCVar12 = local_48;
  *(int *)&self->field_0x218 = *(int *)&self->field_0x218 + 1;
  self->field_0x210 = local_60;
  local_60 = (SReference *)0x0;
  *(uint *)((longlong)&local_48->field_0x20 + 4) = (uint)*(ushort *)&self->field_0x148;
  *(uint *)local_48->pad_0x48 = uVar25 + 4;
  *(undefined4 *)((longlong)&local_48->field_0x40 + 4) = 4;
  *(undefined4 *)&local_48->field_0x18 = 0xffffffff;
  *(undefined8 *)local_48->pad_0x28 = 0;
  puVar4 = (uint *)self->field_0x170;
  uVar29 = puVar4[1];
  uVar23 = *puVar4;
  _Src = (CD3DXNEW *)(ulonglong)uVar23;
  uVar2 = puVar4[4];
  if ((((uVar29 == 0) || (uVar29 == 1)) || (uVar29 == 2)) || (uVar29 == 3)) {
    uVar29 = puVar4[5];
    uVar3 = puVar4[6];
    _Src = (CD3DXNEW *)(ulonglong)(uVar23 - 1);
    if (uVar23 - 1 != 0) {
      uVar23 = uVar23 - 2;
      _Src = (CD3DXNEW *)(ulonglong)uVar23;
      if (uVar23 != 0) {
        if (uVar23 != 1) goto LAB_18011e4ac;
      }
    }
    *(undefined4 *)((longlong)&local_48->field_0x18 + 4) = 4;
    iVar11 = uVar29 * uVar3 * 4;
    iVar21 = uVar3 * uVar29 * 4;
    *(int *)((longlong)&local_48->field_0x18 + 4) = iVar11;
    if (uVar2 != 0) {
      iVar21 = iVar21 * uVar2;
      *(uint *)((longlong)&local_48->field_0x18 + 4) = iVar11 * uVar2;
    }
    uVar29 = iVar21 + 0x20 + uVar25;
    pSVar17 = operator_new((ulonglong)uVar29,_Src);
    if (pSVar17 == (SReference *)0x0) {
      pSVar17 = (SReference *)0x0;
      _Dst_00 = local_38;
      goto LAB_18011e4ac;
    }
    memset(pSVar17,0,(ulonglong)uVar29);
    puVar24 = (undefined8 *)self->field_0x170;
    uVar7 = puVar24[1];
    *(undefined8 *)(pSVar17->pad_0x0 + (ulonglong)uVar25 + 4) = *puVar24;
    *(undefined8 *)(pSVar17->pad_0x0 + (ulonglong)uVar25 + 4 + 8) = uVar7;
    *(undefined8 *)(pSVar17->pad_0x0 + (ulonglong)uVar25 + 0x14) = puVar24[2];
    *(undefined4 *)(pSVar17->pad_0x0 + (ulonglong)uVar25 + 0x1c) = *(undefined4 *)(puVar24 + 3);
    *(int *)(pCVar12->pad_0x48 + 4) = *(int *)pCVar12->pad_0x48 + 0x1c;
    _Dst_00 = local_38;
LAB_18011e3d8:
    *(uint *)pSVar17->pad_0x0 = uVar34;
    memcpy(pSVar17->pad_0x0 + 4,param_2,(ulonglong)uVar34);
    pcVar15 = pSVar17->pad_0x0 + (ulonglong)*(uint *)pCVar12->pad_0x48 + 8;
    pcVar15[0] = '\0';
    pcVar15[1] = '\0';
    pcVar15[2] = '\0';
    pcVar15[3] = '\0';
    pcVar15 = pSVar17->pad_0x0 + (ulonglong)*(uint *)pCVar12->pad_0x48 + 0xc;
    pcVar15[0] = '\0';
    pcVar15[1] = '\0';
    pcVar15[2] = '\0';
    pcVar15[3] = '\0';
    _Src = (CD3DXNEW *)self->field_0x150;
    memcpy(_Dst_00,_Src,(ulonglong)*(uint *)&self->field_0x148 << 3);
    *(CD3DXVariable **)(_Dst_00->pad_0x0 + (ulonglong)*(uint *)&self->field_0x148 * 8) = pCVar12;
    BasePrivate__Delete((void *)self->field_0x150);
    *(int *)&self->field_0x148 = *(int *)&self->field_0x148 + 1;
    self->field_0x150 = _Dst_00;
    _Dst_00 = (SReference *)0x0;
    if (local_40 == (SReference *)0x0) {
      *puVar14 = pCVar12;
    }
    else {
      *(CD3DXVariable **)local_40[3].pad_0x0 = pCVar12;
    }
    pSVar32 = (SReference *)~(ulonglong)pCVar12;
    *local_50 = *local_50 + 1;
    pCVar12->field_0x8 = pSVar17->pad_0x0 + *(uint *)pCVar12->pad_0x48;
    *(undefined1 **)pCVar12->pad_0x0 = pSVar17->pad_0x0 + *(uint *)(pCVar12->pad_0x48 + 4);
    pCVar12 = (CD3DXVariable *)0x0;
    *(SReference **)(self->field_0x210 + (ulonglong)uVar9 * 8) = pSVar17;
    pSVar17 = (SReference *)0x0;
  }
  else {
    if (uVar29 != 4) goto LAB_18011e4ac;
    if (uVar2 != 0) goto LAB_18011e4ac;
    if (uVar23 != 4) goto LAB_18011e4ac;
    local_38 = (SReference *)(ulonglong)(uVar25 + 0x1c);
    pSVar17 = operator_new((ulonglong)(uVar25 + 0x1c),(CD3DXNEW *)&DAT_00000004);
    if (pSVar17 == (SReference *)0x0) goto LAB_18011e4ac;
    uVar25 = *(int *)&self->field_0x28 + 1;
    uVar26 = CONCAT44(0,uVar25);
    GhidraSub((void *)&(auVar6), 8, 8) = 0;
    GhidraSub((void *)&(auVar6), 0, 8) = uVar26;
    _Src = SUB168(ZEXT816(0x28) * auVar6,8);
    uVar18 = SUB168(ZEXT816(0x28) * auVar6,0);
    if (_Src != (CD3DXNEW *)0x0) {
      uVar18 = 0xffffffffffffffff;
    }
    _Var16 = uVar18 + 8;
    if (0xfffffffffffffff7 < uVar18) {
      _Var16 = 0xffffffffffffffff;
    }
    puVar19 = operator_new(_Var16,_Src);
    if (puVar19 != (ulonglong *)0x0) {
      _Dst = puVar19 + 1;
      *puVar19 = uVar26;
      _Src = (CD3DXNEW *)&DAT_00000028;
      _vector_constructor_iterator_(_Dst,0x28,(ulonglong)uVar25,D3DXEffects__SReference__SReference);
      pSVar33 = (SReference *)0x0;
      if (_Dst == (ulonglong *)0x0) goto LAB_18011e4ac;
      memset(pSVar17,0,(size_t)local_38);
      uVar18 = (ulonglong)*(uint *)&self->field_0x28;
      _Dst[uVar18 * 5] = 0;
      (_Dst + uVar18 * 5)[1] = 0;
      puVar19[uVar18 * 5 + 3] = 0;
      (puVar19 + uVar18 * 5 + 3)[1] = 0;
      puVar19[uVar18 * 5 + 5] = 0;
      *(undefined4 *)(_Dst + (ulonglong)*(uint *)&self->field_0x28 * 5) = 4;
      memcpy(_Dst,(void *)self->field_0x30,(ulonglong)*(uint *)&self->field_0x28 * 0x28);
      uVar29 = 0;
      *(int *)(pCVar12->pad_0x48 + 4) = *(int *)pCVar12->pad_0x48 + 0x14;
      *(undefined4 *)((longlong)&pCVar12->field_0x18 + 4) = 8;
      puVar24 = (undefined8 *)self->field_0x170;
      uVar25 = *(uint *)pCVar12->pad_0x48;
      uVar7 = puVar24[1];
      *(undefined8 *)(pSVar17->pad_0x0 + uVar25) = *puVar24;
      *(undefined8 *)(pSVar17->pad_0x0 + uVar25 + 8) = uVar7;
      *(undefined4 *)(pSVar17->pad_0x0 + (ulonglong)uVar25 + 0x10) = *(undefined4 *)(puVar24 + 2);
      *(undefined4 *)(pSVar17->pad_0x0 + *(uint *)(pCVar12->pad_0x48 + 4)) =
           *(undefined4 *)&self->field_0x28;
      memset((void *)self->field_0x30,0,(ulonglong)*(uint *)&self->field_0x28 * 0x28);
      if ((SReference *)self->field_0x30 != (SReference *)0x0) {
        SReference___vector_deleting_destructor_((SReference *)self->field_0x30,uVar29);
      }
      *(int *)&self->field_0x28 = *(int *)&self->field_0x28 + 1;
      uVar25 = 0;
      self->field_0x30 = _Dst;
      if (*(short *)&self->field_0x90 != 0) {
        do {
          uVar29 = 0;
          lVar35 = (ulonglong)uVar25 * 0x78 + self->field_0x88;
          if (*(short *)(lVar35 + 0x4a) != 0) {
            do {
              lVar31 = (ulonglong)uVar29 * 0x34 + *(longlong *)(lVar35 + 0x10);
              if ((*(uint *)(lVar31 + 0x1c) & 0x7800000) == 0x2800000) {
                puVar24 = (undefined8 *)((ulonglong)uVar29 * 0xa8 + *(longlong *)(lVar35 + 8));
                lVar5 = *(longlong *)
                         (*(longlong *)
                           (self->field_0x150 + (ulonglong)*(uint *)((longlong)puVar24 + 0x24) * 8)
                         + 0x68);
                uVar18 = (ulonglong)*(uint *)*puVar24;
                if (lVar5 != 0) {
                  uVar18 = (ulonglong)*(uint *)(*(longlong *)(lVar5 + 0x10) + uVar18 * 4);
                }
                *(ulonglong *)(lVar31 + 0x2a) = self->field_0x30 + uVar18 * 0x28;
              }
              uVar29 = uVar29 + 1;
            } while (uVar29 < *(ushort *)(lVar35 + 0x4a));
          }
          uVar25 = uVar25 + 1;
        } while (uVar25 < *(ushort *)&self->field_0x90);
      }
      goto LAB_18011e3d8;
    }
  }
  pSVar33 = (SReference *)0x0;
LAB_18011e4ac:
  uVar9 = (uint)_Src;
  if (pCVar12 != (CD3DXVariable *)0x0) {
    CD3DXVariable___scalar_deleting_destructor_(pCVar12,uVar9);
  }
  BasePrivate__Delete(_Dst_00);
  BasePrivate__Delete(local_60);
  if (pSVar33 != (SReference *)0x0) {
    SReference___vector_deleting_destructor_(pSVar33,uVar9);
  }
  BasePrivate__Delete(pSVar17);
  return (char *)pSVar32;
  while( true ) {
    pbVar27 = pbVar27 + 1;
    bVar20 = *pbVar27;
    if ((char)bVar20 < '0') break;
LAB_18011ded6:
    if (0x39 < bVar20) break;
  }
LAB_18011dee9:
  if (bVar20 != 0x5d) {
    return (char *)0x0;
  }
  pcVar15 = D3DXEffects__CEffect__GetParameterElementEx(self,(char *)~(ulonglong)pSVar33,uVar9,param_3);
  if (pcVar15 == (char *)0x0) {
    return (char *)0x0;
  }
  if (pbVar27[1] == 0) {
    return pcVar15;
  }
  if (pbVar27[1] != 0x2e) {
    return (char *)0x0;
  }
  pbVar27 = pbVar27 + 2;
LAB_18011df37:
  pcVar15 = D3DXEffects__CEffect__GetParameterByNameEx(self,pcVar15,(char *)pbVar27,param_3);
  return pcVar15;
}

// ==========================================================================
// D3DXEffects__CEffect__GetDesc
// Address: 18011e660   Size: 55 bytes
// Mangled: ?GetDesc@CEffect@D3DXEffects@@UEAAJPEAU_D3DXEFFECT_DESC@@@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__CEffect__GetDesc(struct _D3DXEFFECT_DESC * __ptr64)
   __ptr64 */

long __thiscall D3DXEffects__CEffect__GetDesc(CEffect *self,_D3DXEFFECT_DESC *param_1)

{
  if (param_1 == (_D3DXEFFECT_DESC *)0x0) {
    return -0x7789f794;
  }
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(char **)param_1 = "D3DX Effect Compiler";
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)&self->field_0x128;
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)&self->field_0x138;
  return 0;
}

// ==========================================================================
// D3DXEffects__CEffect__GetDevice
// Address: 18011e6a0   Size: 52 bytes
// Mangled: ?GetDevice@CEffect@D3DXEffects@@UEAAJPEAPEAUIDirect3DDevice9@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXEffects__CEffect__GetDevice(struct IDirect3DDevice9 * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall D3DXEffects__CEffect__GetDevice(CEffect *self,IDirect3DDevice9 **param_1)

{
  IDirect3DDevice9 *pIVar1;
  long lVar2;
  
  lVar2 = 0;
  if (param_1 == (IDirect3DDevice9 **)0x0) {
    lVar2 = -0x7789f794;
  }
  else {
    pIVar1 = (IDirect3DDevice9 *)self->field_0x18;
    *param_1 = pIVar1;
    if (pIVar1 != (IDirect3DDevice9 *)0x0) {
      (**(code **)(*(longlong *)pIVar1 + 8))(pIVar1);
    }
  }
  return lVar2;
}

// ==========================================================================
// D3DXEffects__CEffect__GetParameter
// Address: 18011e6e0   Size: 154 bytes
// Mangled: ?GetParameter@CEffect@D3DXEffects@@UEAAPEBDPEBDI@Z
// ==========================================================================
/* public: virtual char const * __ptr64 __cdecl D3DXEffects__CEffect__GetParameter(char const *
   __ptr64,unsigned int) __ptr64 */

char * __thiscall D3DXEffects__CEffect__GetParameter(CEffect *self,char *param_1,uint param_2)

{
  longlong lVar1;
  long lVar2;
  ulonglong uVar3;
  SHandle *pSVar4;
  
  if (param_1 == (char *)0x0) {
    if (*(uint *)&self->field_0x128 <= param_2) {
      return (char *)0x0;
    }
    uVar3 = (ulonglong)param_2 * 0x78 + self->field_0x130;
  }
  else {
    pSVar4 = D3DXEffects__CEffect__FindValue(self,param_1,1,0);
    if (pSVar4 == (SHandle *)0x0) {
      return (char *)0x0;
    }
    lVar1 = pSVar4->field_0x8;
    if (*(int *)(lVar1 + 4) != 5) {
      return (char *)0x0;
    }
    if ((*(int *)&pSVar4->field_0x18 == -1) && (*(int *)(lVar1 + 0x10) != 0)) {
      return (char *)0x0;
    }
    if (*(uint *)(lVar1 + 0x14) <= param_2) {
      return (char *)0x0;
    }
    if ((pSVar4->field_0x30 == 0) &&
       (lVar2 = D3DXEffects__CEffect__CreateMemberHandles(self,pSVar4,*(uint *)(lVar1 + 0x14)), lVar2 < 0)) {
      return (char *)0x0;
    }
    uVar3 = (ulonglong)param_2 * 0x40 + pSVar4->field_0x30;
  }
  return (char *)~uVar3;
}

// ==========================================================================
// D3DXEffects__CEffect__GetParameterByName
// Address: 18011e790   Size: 8 bytes
// Mangled: ?GetParameterByName@CEffect@D3DXEffects@@UEAAPEBDPEBD0@Z
// ==========================================================================
/* public: virtual char const * __ptr64 __cdecl D3DXEffects__CEffect__GetParameterByName(char const
   * __ptr64,char const * __ptr64) __ptr64 */

char * __thiscall
D3DXEffects__CEffect__GetParameterByName(CEffect *self,char *param_1,char *param_2)

{
  char *pcVar1;
  
  pcVar1 = D3DXEffects__CEffect__GetParameterByNameEx(self,param_1,param_2,0);
  return pcVar1;
}

// ==========================================================================
// D3DXEffects__CEffect__GetParameterByNameEx
// Address: 18011e7a0   Size: 604 bytes
// Mangled: ?GetParameterByNameEx@CEffect@D3DXEffects@@AEAAPEBDPEBD0K@Z
// ==========================================================================
/* private: char const * __ptr64 __cdecl D3DXEffects__CEffect__GetParameterByNameEx(char const *
   __ptr64,char const * __ptr64,unsigned long) __ptr64 */

char * __thiscall
D3DXEffects__CEffect__GetParameterByNameEx(CEffect *self,char *param_1,char *param_2,ulong param_3)

{
  ulong uVar1;
  longlong lVar2;
  long lVar3;
  uint uVar4;
  SHandle *pSVar5;
  longlong lVar6;
  longlong lVar7;
  char *pcVar8;
  byte bVar9;
  ulonglong uVar10;
  byte *pbVar11;
  byte *pbVar12;
  ulonglong uVar13;
  bool bVar14;
  
LAB_18011e7c5:
  if (param_1 == (char *)0x0) {
    if ((byte *)param_2 == (byte *)0x0) {
      return (char *)0x0;
    }
    pSVar5 = D3DXEffects__CEffect__FindValue(self,param_2,param_3 + 1,0);
    if (pSVar5 == (SHandle *)0x0) {
      return (char *)0x0;
    }
LAB_18011e9d8:
    return (char *)~(ulonglong)pSVar5;
  }
  pSVar5 = D3DXEffects__CEffect__FindValue(self,param_1,param_3 + 1,0);
  if (pSVar5 == (SHandle *)0x0) {
    return (char *)0x0;
  }
  if ((byte *)param_2 == (byte *)0x0) {
    return (char *)~(ulonglong)pSVar5;
  }
  lVar2 = pSVar5->field_0x8;
  if (*(int *)(lVar2 + 4) != 5) {
    return (char *)0x0;
  }
  if ((*(int *)&pSVar5->field_0x18 == -1) && (*(int *)(lVar2 + 0x10) != 0)) {
    return (char *)0x0;
  }
  uVar1 = *(ulong *)(lVar2 + 0x14);
  if ((pSVar5->field_0x30 == 0) && (lVar3 = D3DXEffects__CEffect__CreateMemberHandles(self,pSVar5,uVar1), lVar3 < 0)) {
    return (char *)0x0;
  }
  uVar13 = 0;
  do {
    if (uVar1 <= (uint)uVar13) {
      return (char *)0x0;
    }
    lVar2 = *(longlong *)(uVar13 * 0x40 + 8 + pSVar5->field_0x30);
    lVar7 = *(longlong *)
             (*(longlong *)(self->field_0x150 + (ulonglong)*(uint *)(pSVar5->pad_0x20 + 4) * 8) +
             0x68);
    if (lVar7 == 0) {
      lVar6 = self->field_0x40;
    }
    else {
      lVar6 = *(longlong *)(self->field_0x98 + 0x18);
    }
    uVar10 = (ulonglong)*(uint *)(lVar2 + 8);
    if (*(int *)(uVar10 + lVar6) == 0) {
      return (char *)0x0;
    }
    if (lVar7 == 0) {
      lVar7 = self->field_0x40;
    }
    else {
      lVar7 = *(longlong *)(self->field_0x98 + 0x18);
    }
    pbVar11 = (byte *)(uVar10 + 4 + lVar7);
    if (pbVar11 == (byte *)0x0) {
      return (char *)0x0;
    }
    bVar9 = *param_2;
    pbVar12 = (byte *)param_2;
    if (bVar9 == *pbVar11) {
      do {
        bVar14 = bVar9 == 0;
        bVar9 = 0;
        if (bVar14) break;
        pbVar12 = pbVar12 + 1;
        pbVar11 = pbVar11 + 1;
        bVar9 = *pbVar12;
      } while (bVar9 == *pbVar11);
      if (bVar9 == *pbVar11) {
        pSVar5 = (SHandle *)(uVar13 * 0x40 + pSVar5->field_0x30);
        goto LAB_18011e9d8;
      }
    }
    if (*pbVar11 == 0) {
      if (bVar9 == 0x2e) {
        param_2 = (char *)(pbVar12 + 1);
        param_1 = (char *)~(uVar13 * 0x40 + pSVar5->field_0x30);
        goto LAB_18011e7c5;
      }
      if (bVar9 == 0x40) {
        pcVar8 = D3DXEffects__CEffect__GetAnnotationByNameEx
                           (self,(char *)~(uVar13 * 0x40 + pSVar5->field_0x30),(char *)(pbVar12 + 1)
                            ,param_3);
        return pcVar8;
      }
      if (bVar9 == 0x5b) break;
    }
    uVar13 = (ulonglong)((uint)uVar13 + 1);
  } while( true );
  pbVar12 = pbVar12 + 1;
  if ((9 < (byte)(*pbVar12 - 0x30)) || (uVar4 = atoi(pbVar12), *(uint *)(lVar2 + 0x10) <= uVar4)) {
    return (char *)0x0;
  }
  bVar9 = *pbVar12;
  if ('/' < (char)bVar9) {
    do {
      if (0x39 < bVar9) break;
      pbVar12 = pbVar12 + 1;
      bVar9 = *pbVar12;
    } while ('/' < (char)bVar9);
  }
  if (bVar9 != 0x5d) {
    return (char *)0x0;
  }
  param_1 = D3DXEffects__CEffect__GetParameterElementEx(self,(char *)~(uVar13 * 0x40 + pSVar5->field_0x30),uVar4,param_3);
  if (param_1 == (char *)0x0) {
    return (char *)0x0;
  }
  if (pbVar12[1] == 0) {
    return param_1;
  }
  if (pbVar12[1] != 0x2e) {
    return (char *)0x0;
  }
  param_2 = (char *)(pbVar12 + 2);
  goto LAB_18011e7c5;
}

// ==========================================================================
// D3DXEffects__CEffect__GetParameterBySemantic
// Address: 18011ea10   Size: 485 bytes
// Mangled: ?GetParameterBySemantic@CEffect@D3DXEffects@@UEAAPEBDPEBD0@Z
// ==========================================================================
/* public: virtual char const * __ptr64 __cdecl D3DXEffects__CEffect__GetParameterBySemantic(char
   const * __ptr64,char const * __ptr64) __ptr64 */

char * __thiscall
D3DXEffects__CEffect__GetParameterBySemantic(CEffect *self,char *param_1,char *param_2)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  ulonglong uVar4;
  SHandle *pSVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  uint uVar9;
  bool bVar10;
  
  if (param_1 == (char *)0x0) {
    uVar4 = 0;
    uVar9 = 0;
    if (*(int *)&self->field_0x128 != 0) {
      do {
        uVar9 = (uint)uVar4;
        lVar7 = *(longlong *)
                 (*(longlong *)
                   (self->field_0x150 +
                   (ulonglong)*(uint *)(uVar4 * 0x78 + 0x24 + self->field_0x130) * 8) + 0x68);
        if (lVar7 == 0) {
          lVar8 = self->field_0x40;
        }
        else {
          lVar8 = *(longlong *)(self->field_0x98 + 0x18);
        }
        uVar4 = (ulonglong)*(uint *)(*(longlong *)(uVar4 * 0x78 + 8 + self->field_0x130) + 0xc);
        if (*(int *)(uVar4 + lVar8) == 0) {
LAB_18011eaba:
          bVar10 = param_2 == (char *)0x0;
LAB_18011eabd:
          if (bVar10) break;
        }
        else {
          if (lVar7 == 0) {
            lVar7 = self->field_0x40;
          }
          else {
            lVar7 = *(longlong *)(self->field_0x98 + 0x18);
          }
          lVar7 = uVar4 + 4 + lVar7;
          if (lVar7 == 0) goto LAB_18011eaba;
          if (param_2 != (char *)0x0) {
            iVar2 = _stricmp(lVar7,param_2);
            bVar10 = iVar2 == 0;
            goto LAB_18011eabd;
          }
        }
        uVar9 = uVar9 + 1;
        uVar4 = (ulonglong)uVar9;
      } while (uVar9 < *(uint *)&self->field_0x128);
    }
    if (uVar9 != *(uint *)&self->field_0x128) {
      uVar4 = (ulonglong)uVar9 * 0x78 + self->field_0x130;
LAB_18011eae6:
      return (char *)~uVar4;
    }
  }
  else {
    pSVar5 = D3DXEffects__CEffect__FindValue(self,param_1,2,0);
    if ((((pSVar5 != (SHandle *)0x0) && (lVar7 = pSVar5->field_0x8, *(int *)(lVar7 + 4) == 5)) &&
        ((*(int *)&pSVar5->field_0x18 != -1 || (*(int *)(lVar7 + 0x10) == 0)))) &&
       ((uVar1 = *(ulong *)(lVar7 + 0x14), pSVar5->field_0x30 != 0 ||
        (lVar3 = D3DXEffects__CEffect__CreateMemberHandles(self,pSVar5,uVar1), -1 < lVar3)))) {
      uVar9 = 0;
      if (uVar1 != 0) {
        lVar7 = 0;
        do {
          lVar8 = *(longlong *)
                   (*(longlong *)
                     (self->field_0x150 + (ulonglong)*(uint *)(pSVar5->pad_0x20 + 4) * 8) + 0x68);
          if (lVar8 == 0) {
            lVar6 = self->field_0x40;
          }
          else {
            lVar6 = *(longlong *)(self->field_0x98 + 0x18);
          }
          uVar4 = (ulonglong)*(uint *)(*(longlong *)(lVar7 + 8 + pSVar5->field_0x30) + 0xc);
          if (*(int *)(uVar4 + lVar6) == 0) {
LAB_18011ebb8:
            bVar10 = param_2 == (char *)0x0;
LAB_18011ebbb:
            if (bVar10) break;
          }
          else {
            if (lVar8 == 0) {
              lVar8 = self->field_0x40;
            }
            else {
              lVar8 = *(longlong *)(self->field_0x98 + 0x18);
            }
            lVar8 = uVar4 + 4 + lVar8;
            if (lVar8 == 0) goto LAB_18011ebb8;
            if (param_2 != (char *)0x0) {
              iVar2 = _stricmp(lVar8,param_2);
              bVar10 = iVar2 == 0;
              goto LAB_18011ebbb;
            }
          }
          uVar9 = uVar9 + 1;
          lVar7 = lVar7 + 0x40;
        } while (uVar9 < uVar1);
      }
      if (uVar9 != uVar1) {
        uVar4 = (ulonglong)uVar9 * 0x40 + pSVar5->field_0x30;
        goto LAB_18011eae6;
      }
    }
  }
  return (char *)0x0;
}

// ==========================================================================
// D3DXEffects__CEffect__GetParameterDesc
// Address: 18011ec00   Size: 414 bytes
// Mangled: ?GetParameterDesc@CEffect@D3DXEffects@@UEAAJPEBDPEAU_D3DXPARAMETER_DESC@@@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__CEffect__GetParameterDesc(char const * __ptr64,struct
   _D3DXPARAMETER_DESC * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__CEffect__GetParameterDesc(CEffect *self,char *param_1,_D3DXPARAMETER_DESC *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  longlong lVar5;
  undefined4 uVar6;
  longlong lVar7;
  SHandle *pSVar8;
  longlong lVar9;
  
  if (param_2 == (_D3DXPARAMETER_DESC *)0x0) {
    return -0x7789f794;
  }
  if ((longlong)param_1 < 0) {
    pSVar8 = (SHandle *)~(ulonglong)param_1;
  }
  else {
    pSVar8 = D3DXEffects__CEffect__FindValue(self,param_1,1,0);
    if (pSVar8 == (SHandle *)0x0) {
      return -0x7789f794;
    }
  }
  puVar4 = (undefined4 *)pSVar8->field_0x8;
  lVar5 = *(longlong *)(self->field_0x150 + (ulonglong)*(uint *)(pSVar8->pad_0x20 + 4) * 8);
  *(undefined8 *)param_2 = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined8 *)(param_2 + 0x28) = 0;
  *(undefined8 *)(param_2 + 0x30) = 0;
  uVar1 = *(uint *)(pSVar8->pad_0x20 + 4);
  lVar9 = *(longlong *)(self->field_0x150 + (ulonglong)uVar1 * 8);
  if (((*(byte *)(lVar9 + 0x44) & 1) == 0) &&
     (uVar2 = *(uint *)((longlong)&self->field_0x148 + 4), uVar2 <= uVar1)) {
    lVar9 = *(longlong *)(self->field_0x210 + (ulonglong)(uVar1 - uVar2) * 8);
  }
  else if (*(longlong *)(lVar9 + 0x68) == 0) {
    lVar9 = self->field_0x40;
  }
  else {
    lVar9 = *(longlong *)(self->field_0x98 + 0x18);
  }
  iVar3 = puVar4[1];
  *(int *)(param_2 + 0x10) = iVar3;
  *(undefined4 *)(param_2 + 0x14) = *puVar4;
  if (*(int *)&pSVar8->field_0x18 == -1) {
    uVar6 = puVar4[4];
  }
  else {
    uVar6 = 0;
  }
  *(undefined4 *)(param_2 + 0x20) = uVar6;
  lVar7 = 0;
  if (*(int *)((ulonglong)(uint)puVar4[2] + lVar9) != 0) {
    lVar7 = (ulonglong)(uint)puVar4[2] + 4 + lVar9;
  }
  *(longlong *)param_2 = lVar7;
  lVar7 = 0;
  if (*(int *)((ulonglong)(uint)puVar4[3] + lVar9) != 0) {
    lVar7 = (ulonglong)(uint)puVar4[3] + 4 + lVar9;
  }
  *(longlong *)(param_2 + 8) = lVar7;
  *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)((longlong)&pSVar8->field_0x18 + 4);
  *(uint *)(param_2 + 0x2c) = *(uint *)(lVar5 + 0x44) & 7;
  if (((*(int *)(pSVar8->pad_0x20 + 8) == 0) && (*(int *)(pSVar8->pad_0x20 + 0xc) == 0)) &&
     (*(int *)&pSVar8->field_0x18 == -1)) {
    uVar6 = *(undefined4 *)(lVar5 + 0x58);
  }
  else {
    uVar6 = 0;
  }
  *(undefined4 *)(param_2 + 0x24) = uVar6;
  if (iVar3 == 1) {
    *(undefined4 *)(param_2 + 0x28) = 0;
    *(undefined4 *)(param_2 + 0x18) = puVar4[6];
    *(undefined4 *)(param_2 + 0x1c) = puVar4[5];
    return 0;
  }
  if (iVar3 == 3) {
LAB_18011ed63:
    *(undefined4 *)(param_2 + 0x28) = 0;
    *(undefined4 *)(param_2 + 0x18) = puVar4[5];
    *(undefined4 *)(param_2 + 0x1c) = puVar4[6];
  }
  else {
    if (iVar3 == 4) {
      *(undefined4 *)(param_2 + 0x28) = 0;
    }
    else {
      if (iVar3 != 5) goto LAB_18011ed63;
      *(undefined4 *)(param_2 + 0x28) = puVar4[5];
    }
    *(undefined8 *)(param_2 + 0x18) = 0;
  }
  return 0;
}

// ==========================================================================
// D3DXEffects__CEffect__GetParameterElement
// Address: 18011edb0   Size: 8 bytes
// Mangled: ?GetParameterElement@CEffect@D3DXEffects@@UEAAPEBDPEBDI@Z
// ==========================================================================
/* public: virtual char const * __ptr64 __cdecl D3DXEffects__CEffect__GetParameterElement(char const
   * __ptr64,unsigned int) __ptr64 */

char * __thiscall
D3DXEffects__CEffect__GetParameterElement(CEffect *self,char *param_1,uint param_2)

{
  char *pcVar1;
  
  pcVar1 = D3DXEffects__CEffect__GetParameterElementEx(self,param_1,param_2,0);
  return pcVar1;
}

// ==========================================================================
// D3DXEffects__CEffect__GetParameterElementEx
// Address: 18011edc0   Size: 627 bytes
// Mangled: ?GetParameterElementEx@CEffect@D3DXEffects@@AEAAPEBDPEBDIK@Z
// ==========================================================================
/* private: char const * __ptr64 __cdecl D3DXEffects__CEffect__GetParameterElementEx(char const *
   __ptr64,unsigned int,unsigned long) __ptr64 */

char * __thiscall
D3DXEffects__CEffect__GetParameterElementEx(CEffect *self,char *param_1,uint param_2,ulong param_3)

{
  uint uVar1;
  longlong lVar2;
  long lVar3;
  ulong uVar4;
  uchar *puVar5;
  CEffect *this_00;
  longlong lVar6;
  SHandle *pSVar7;
  SHandle *pSVar8;
  ulong local_res10 [2];
  ulong local_48;
  ulong local_44;
  ulong local_40 [2];
  SHandle *local_38 [2];
  
  if (param_1 != (char *)0x0) {
    if ((longlong)param_1 < 0) {
      pSVar7 = (SHandle *)~(ulonglong)param_1;
    }
    else {
      pSVar7 = D3DXEffects__CEffect__FindValue(self,param_1,param_3,0);
      if (pSVar7 == (SHandle *)0x0) {
        return (char *)0x0;
      }
    }
    if (((*(int *)&pSVar7->field_0x18 == -1) &&
        (uVar1 = *(uint *)(pSVar7->field_0x8 + 0x10), uVar1 != 0)) && (param_2 < uVar1)) {
      local_38[0] = (SHandle *)pSVar7->field_0x38;
      pSVar8 = (SHandle *)0x0;
      if (local_38[0] != (SHandle *)0x0) {
        do {
          param_1 = (char *)local_38[0];
          if (param_2 <= *(uint *)&local_38[0]->field_0x18) break;
          param_1 = (char *)local_38[0]->field_0x38;
          pSVar8 = local_38[0];
          local_38[0] = (SHandle *)param_1;
        } while ((SHandle *)param_1 != (SHandle *)0x0);
      }
      if ((local_38[0] != (SHandle *)0x0) && (*(uint *)&local_38[0]->field_0x18 <= param_2)) {
LAB_18011f00b:
        return (char *)~(ulonglong)local_38[0];
      }
      local_38[0] = operator_new(0x40,(CD3DXNEW *)param_1);
      if (local_38[0] != (SHandle *)0x0) {
        *(undefined4 *)&local_38[0]->field_0x18 = 0xffffffff;
        local_38[0]->field_0x10 = &g_InitiallyNotDirtyTimer;
        local_38[0]->field_0x38 = 0;
        local_38[0]->field_0x30 = 0;
        *(undefined8 *)local_38[0]->pad_0x0 = 0;
        local_38[0]->field_0x8 = 0;
        local_38[0]->pad_0x20[1] = 0;
        lVar3 = ValidateHandle__D3DXEffects_SHandle(local_38);
        if (-1 < lVar3) {
          lVar2 = *(longlong *)(self->field_0x150 + (ulonglong)*(uint *)(pSVar7->pad_0x20 + 4) * 8);
          local_44 = *(int *)(lVar2 + 0x48) + *(int *)(pSVar7->pad_0x20 + 8);
          lVar6 = *(longlong *)(lVar2 + 0x68);
          local_res10[0] = *(int *)(lVar2 + 0x4c) + *(int *)(pSVar7->pad_0x20 + 0xc);
          if (lVar6 == 0) {
            puVar5 = (uchar *)self->field_0x40;
          }
          else {
            puVar5 = *(uchar **)(self->field_0x98 + 0x18);
          }
          local_48 = local_res10[0];
          local_40[0] = local_44;
          uVar4 = D3DXEffects__CEffect__GetTypeSize(self,puVar5,&local_44,&local_48);
          if (lVar6 == 0) {
            puVar5 = (uchar *)self->field_0x40;
          }
          else {
            puVar5 = *(uchar **)(self->field_0x98 + 0x18);
          }
          GetCorrectedTypeSize(puVar5,local_40,local_res10);
          local_38[0]->pad_0x20[0] = 3;
          *(undefined4 *)(local_38[0]->pad_0x20 + 4) = *(undefined4 *)(pSVar7->pad_0x20 + 4);
          *(undefined4 *)(local_38[0]->pad_0x20 + 8) = *(undefined4 *)(pSVar7->pad_0x20 + 8);
          *(uint *)(local_38[0]->pad_0x20 + 0xc) =
               (((local_res10[0] -
                 *(int *)(*(longlong *)
                           (self->field_0x150 + (ulonglong)*(uint *)(pSVar7->pad_0x20 + 4) * 8) +
                         0x4c)) - *(int *)(pSVar7->pad_0x20 + 0xc)) / uVar1) * param_2 +
               *(int *)(pSVar7->pad_0x20 + 0xc);
          *(uint *)((longlong)&local_38[0]->field_0x18 + 4) = uVar4 / uVar1;
          *(uint *)&local_38[0]->field_0x18 = param_2;
          local_38[0]->field_0x8 = pSVar7->field_0x8;
          lVar2 = *(longlong *)
                   (self->field_0x150 + (ulonglong)*(uint *)(local_38[0]->pad_0x20 + 4) * 8);
          if (*(longlong *)(lVar2 + 0x68) == 0) {
            lVar6 = self->field_0x40;
          }
          else {
            lVar6 = *(longlong *)(self->field_0x98 + 0x18);
          }
          this_00 = (CEffect *)
                    ((ulonglong)
                     (uint)(*(int *)(lVar2 + 0x4c) + *(int *)(local_38[0]->pad_0x20 + 0xc)) + lVar6)
          ;
          *(CEffect **)local_38[0]->pad_0x0 = this_00;
          local_38[0]->field_0x10 = pSVar7->field_0x10;
          CheckForVariableSetFastPath(this_00,local_38[0]);
          if (pSVar8 == (SHandle *)0x0) {
            local_38[0]->field_0x38 = pSVar7->field_0x38;
            pSVar7->field_0x38 = local_38[0];
          }
          else {
            local_38[0]->field_0x38 = pSVar8->field_0x38;
            pSVar8->field_0x38 = local_38[0];
          }
          goto LAB_18011f00b;
        }
      }
    }
  }
  return (char *)0x0;
}

// ==========================================================================
// D3DXEffects__CEffect__GetPass
// Address: 18011f040   Size: 52 bytes
// Mangled: ?GetPass@CEffect@D3DXEffects@@UEAAPEBDPEBDI@Z
// ==========================================================================
/* public: virtual char const * __ptr64 __cdecl D3DXEffects__CEffect__GetPass(char const *
   __ptr64,unsigned int) __ptr64 */

char * __thiscall D3DXEffects__CEffect__GetPass(CEffect *self,char *param_1,uint param_2)

{
  STechnique *pSVar1;
  char *pcVar2;
  
  pSVar1 = D3DXEffects__CEffect__FindTechnique(self,param_1,param_2);
  if ((pSVar1 == (STechnique *)0x0) || (*(uint *)pSVar1->pad_0x50 <= param_2)) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = (char *)~(pSVar1->field_0x58 + (ulonglong)param_2 * 0x68 + 0x18);
  }
  return pcVar2;
}

// ==========================================================================
// D3DXEffects__CEffect__GetPassByName
// Address: 18011f080   Size: 170 bytes
// Mangled: ?GetPassByName@CEffect@D3DXEffects@@UEAAPEBDPEBD0@Z
// ==========================================================================
/* public: virtual char const * __ptr64 __cdecl D3DXEffects__CEffect__GetPassByName(char const *
   __ptr64,char const * __ptr64) __ptr64 */

char * __thiscall D3DXEffects__CEffect__GetPassByName(CEffect *self,char *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  STechnique *pSVar4;
  char *pcVar5;
  uint *puVar6;
  uint uVar7;
  longlong lVar8;
  bool bVar9;
  
  pSVar4 = D3DXEffects__CEffect__FindTechnique(self,param_1,(ulong)param_2);
  if (pSVar4 != (STechnique *)0x0) {
    uVar3 = *(uint *)pSVar4->pad_0x50;
    uVar7 = 0;
    if (uVar3 != 0) {
      puVar6 = (uint *)(pSVar4->field_0x58 + 0x58);
      do {
        if ((*(int *)((ulonglong)*puVar6 + self->field_0x40) == 0) ||
           (pcVar5 = (char *)((ulonglong)*puVar6 + 4 + self->field_0x40), pcVar5 == (char *)0x0)) {
          bVar9 = param_2 == (char *)0x0;
LAB_18011f0f0:
          if (bVar9) break;
        }
        else if (param_2 != (char *)0x0) {
          lVar8 = (longlong)param_2 - (longlong)pcVar5;
          do {
            cVar1 = *pcVar5;
            cVar2 = pcVar5[lVar8];
            if (cVar1 != cVar2) break;
            pcVar5 = pcVar5 + 1;
          } while (cVar2 != '\0');
          bVar9 = cVar1 == cVar2;
          goto LAB_18011f0f0;
        }
        uVar7 = uVar7 + 1;
        puVar6 = puVar6 + 0x1a;
      } while (uVar7 < uVar3);
    }
    if (uVar3 != uVar7) {
      return (char *)~(pSVar4->field_0x58 + 0x18 + (ulonglong)uVar7 * 0x68);
    }
  }
  return (char *)0x0;
}

// ==========================================================================
// D3DXEffects__CEffect__GetPassDesc
// Address: 18011f140   Size: 246 bytes
// Mangled: ?GetPassDesc@CEffect@D3DXEffects@@UEAAJPEBDPEAU_D3DXPASS_DESC@@@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__CEffect__GetPassDesc(char const * __ptr64,struct
   _D3DXPASS_DESC * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__CEffect__GetPassDesc(CEffect *self,char *param_1,_D3DXPASS_DESC *param_2)

{
  long lVar1;
  SPass *pSVar2;
  CEffect *pCVar3;
  longlong lVar4;
  uint uVar5;
  
  lVar1 = 0;
  if (param_2 != (_D3DXPASS_DESC *)0x0) {
    pCVar3 = self;
    pSVar2 = D3DXEffects__CEffect__FindPass(self,param_1,(ulong)param_2);
    if (pSVar2 != (SPass *)0x0) {
      *(longlong *)param_2 = 0;
      *(longlong *)(param_2 + 8) = 0;
      *(longlong *)(param_2 + 0x10) = 0;
      *(longlong *)(param_2 + 0x18) = 0;
      lVar4 = 0;
      if (*(int *)((ulonglong)*(uint *)pSVar2->pad_0x58 + pCVar3->field_0x40) != 0) {
        lVar4 = pCVar3->field_0x40 + 4 + (ulonglong)*(uint *)pSVar2->pad_0x58;
      }
      *(longlong *)param_2 = lVar4;
      *(undefined4 *)(param_2 + 8) = *(undefined4 *)(pSVar2->pad_0x58 + 4);
      if ((*(uint *)&self->field_0x48 & 0x800) == 0) {
        uVar5 = (uint)(*(short *)((longlong)&pSVar2->field_0x38 + 4) ==
                      *(short *)((longlong)&self->field_0xa0 + 4));
        lVar1 = FindShaderFunction__0
                          (self,(uint)*(ushort *)(pSVar2->pad_0x0 + 4),*(uint *)pSVar2->pad_0x0,
                           uVar5,(ulong **)(param_2 + 0x10));
        if (-1 < lVar1) {
          lVar1 = FindShaderFunction__1
                            (self,(uint)*(ushort *)(pSVar2->pad_0x0 + 4),*(uint *)pSVar2->pad_0x0,
                             uVar5,(ulong **)(param_2 + 0x18));
        }
      }
      goto LAB_18011f204;
    }
  }
  lVar1 = -0x7789f794;
LAB_18011f204:
  if ((*(byte *)&self->field_0x208 & 1) != 0) {
    _clearfp();
    *(uint *)&self->field_0x208 = *(uint *)&self->field_0x208 & 0xfffffffe;
  }
  return lVar1;
}

// ==========================================================================
// D3DXEffects__CEffect__GetPool
// Address: 18011f240   Size: 55 bytes
// Mangled: ?GetPool@CEffect@D3DXEffects@@UEAAJPEAPEAUID3DXEffectPool@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXEffects__CEffect__GetPool(struct ID3DXEffectPool * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall D3DXEffects__CEffect__GetPool(CEffect *self,ID3DXEffectPool **param_1)

{
  ID3DXEffectPool *pIVar1;
  long lVar2;
  
  lVar2 = 0;
  if (param_1 == (ID3DXEffectPool **)0x0) {
    lVar2 = -0x7789f794;
  }
  else {
    pIVar1 = (ID3DXEffectPool *)self->field_0x98;
    *param_1 = pIVar1;
    if (pIVar1 != (ID3DXEffectPool *)0x0) {
      (**(code **)(*(longlong *)pIVar1 + 8))(pIVar1);
    }
  }
  return lVar2;
}

// ==========================================================================
// D3DXEffects__CEffect__GetShaderConstantTable
// Address: 18011f280   Size: 606 bytes
// Mangled: ?GetShaderConstantTable@CEffect@D3DXEffects@@AEAAJPEBKPEAPEAU_D3DXSHADER_CONSTANTTABLE@@PEAKPEAG33@Z
// ==========================================================================
/* private: long __cdecl D3DXEffects__CEffect__GetShaderConstantTable(unsigned long const *
   __ptr64,struct _D3DXSHADER_CONSTANTTABLE * __ptr64 * __ptr64,unsigned long * __ptr64,unsigned
   short * __ptr64,unsigned short * __ptr64,unsigned short * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__CEffect__GetShaderConstantTable
          (CEffect *self,ulong *param_1,_D3DXSHADER_CONSTANTTABLE **param_2,ulong *param_3,
          ushort *param_4,ushort *param_5,ushort *param_6)

{
  short sVar1;
  ushort uVar2;
  uint uVar3;
  ushort *puVar4;
  ushort *puVar5;
  ushort *puVar6;
  ushort *puVar7;
  ushort uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  CD3DXVariable *pCVar12;
  ushort uVar13;
  int iVar14;
  uint uVar15;
  ulonglong uVar16;
  long lVar17;
  uint *puVar18;
  ushort **ppuVar19;
  uint uVar20;
  uint local_res10 [2];
  _D3DXSHADER_CONSTANTTABLE **local_res18;
  
  puVar7 = param_6;
  puVar6 = param_5;
  puVar4 = param_4;
  uVar20 = 0;
  lVar17 = 0;
  local_res10[0] = 0;
  param_5[0] = 0xffff;
  param_5[1] = 0xffff;
  param_5[2] = 0xffff;
  param_5[3] = 0xffff;
  param_4[0] = 0;
  param_4[1] = 0;
  param_4[2] = 0;
  param_4[3] = 0;
  param_6[0] = 0;
  param_6[1] = 0;
  param_6[2] = 0;
  param_6[3] = 0;
  *param_2 = (_D3DXSHADER_CONSTANTTABLE *)0x0;
  if (param_3 != (ulong *)0x0) {
    *param_3 = 0;
  }
  if (param_1 != (ulong *)0x0) {
    param_4 = (ushort *)0x0;
    ppuVar19 = &param_4;
    local_res18 = param_2;
    uVar11 = D3DXFindShaderComment(param_1,0x42415443,(longlong *)ppuVar19,(int *)local_res10);
    puVar5 = param_4;
    uVar3 = local_res10[0];
    if ((-1 < (int)uVar11) && (param_4 != (ushort *)0x0)) {
      if ((local_res10[0] < 0x1c) ||
         ((ulonglong)local_res10[0] < (ulonglong)*(uint *)(param_4 + 6) * 8 + 0x1c)) {
LAB_18011f32a:
        lVar17 = -0x7fffbffb;
      }
      else {
        if (param_3 != (ulong *)0x0) {
          *param_3 = local_res10[0];
        }
        puVar18 = (uint *)((ulonglong)*(uint *)(param_4 + 8) + (longlong)param_4);
        for (; uVar20 < *(uint *)(puVar5 + 6); uVar20 = uVar20 + 1) {
          uVar10 = *puVar18;
          uVar15 = 0;
          uVar16 = 0;
          uVar9 = uVar10;
          while ((uVar9 < uVar3 &&
                 (uVar15 = (uint)uVar16, *(char *)(uVar16 + uVar10 + (longlong)puVar5) != '\0'))) {
            uVar15 = uVar15 + 1;
            uVar9 = uVar10 + uVar15;
            uVar16 = (ulonglong)uVar15;
          }
          if (uVar3 <= uVar10 + uVar15) goto LAB_18011f32a;
          pCVar12 = D3DXEffects__CEffect__FindParameter(self,(char *)((longlong)puVar5 + (ulonglong)uVar10),
                                  (ulong)ppuVar19);
          if ((pCVar12 == (CD3DXVariable *)0x0) ||
             ((*(byte *)((longlong)&pCVar12->field_0x40 + 4) & 8) == 0)) {
            sVar1 = (short)puVar18[1];
            if (sVar1 == 0) {
              uVar2 = *(ushort *)((longlong)puVar18 + 6);
              ppuVar19 = (ushort **)&DAT_00000004;
              uVar13 = puVar7[1];
              uVar10 = puVar18[2];
              puVar4[1] = puVar4[1] + (ushort)uVar10;
              uVar10 = (uint)(ushort)uVar10 + (uint)uVar2;
              if (uVar13 <= uVar10) {
                uVar13 = (ushort)uVar10;
              }
              uVar8 = puVar6[1];
              puVar7[1] = uVar13;
              if (uVar2 <= uVar8) {
                uVar8 = uVar2;
              }
              puVar6[1] = uVar8;
            }
            else if (sVar1 == 1) {
              uVar2 = *(ushort *)((longlong)puVar18 + 6);
              ppuVar19 = (ushort **)0x10;
              uVar13 = puVar7[2];
              uVar10 = puVar18[2];
              puVar4[2] = puVar4[2] + (ushort)uVar10;
              uVar10 = (uint)(ushort)uVar10 + (uint)uVar2;
              if (uVar13 <= uVar10) {
                uVar13 = (ushort)uVar10;
              }
              uVar8 = puVar6[2];
              puVar7[2] = uVar13;
              if (uVar2 <= uVar8) {
                uVar8 = uVar2;
              }
              puVar6[2] = uVar8;
            }
            else if (sVar1 == 2) {
              uVar2 = *(ushort *)((longlong)puVar18 + 6);
              ppuVar19 = (ushort **)0x10;
              uVar13 = *puVar7;
              uVar10 = puVar18[2];
              *puVar4 = *puVar4 + (ushort)uVar10;
              uVar10 = (uint)(ushort)uVar10 + (uint)uVar2;
              if (uVar13 <= uVar10) {
                uVar13 = (ushort)uVar10;
              }
              uVar8 = *puVar6;
              *puVar7 = uVar13;
              if (uVar2 <= uVar8) {
                uVar8 = uVar2;
              }
              *puVar6 = uVar8;
            }
            else {
              if (sVar1 != 3) goto LAB_18011f32a;
              uVar2 = *(ushort *)((longlong)puVar18 + 6);
              ppuVar19 = (ushort **)0x0;
              uVar13 = puVar7[3];
              uVar10 = puVar18[2];
              puVar4[3] = puVar4[3] + (ushort)uVar10;
              uVar10 = (uint)(ushort)uVar10 + (uint)uVar2;
              if (uVar13 <= uVar10) {
                uVar13 = (ushort)uVar10;
              }
              uVar8 = puVar6[3];
              puVar7[3] = uVar13;
              if (uVar2 <= uVar8) {
                uVar8 = uVar2;
              }
              puVar6[3] = uVar8;
            }
            iVar14 = (uint)(ushort)puVar18[2] * (int)ppuVar19;
            if ((iVar14 != 0) && (uVar3 <= iVar14 + puVar18[4])) goto LAB_18011f32a;
          }
          puVar18 = puVar18 + 5;
        }
        *local_res18 = (_D3DXSHADER_CONSTANTTABLE *)puVar5;
      }
    }
  }
  return lVar17;
}

// ==========================================================================
// D3DXEffects__CEffect__GetTechnique
// Address: 18011f4f0   Size: 31 bytes
// Mangled: ?GetTechnique@CEffect@D3DXEffects@@UEAAPEBDI@Z
// ==========================================================================
/* public: virtual char const * __ptr64 __cdecl D3DXEffects__CEffect__GetTechnique(unsigned int)
   __ptr64 */

char * __thiscall D3DXEffects__CEffect__GetTechnique(CEffect *self,uint param_1)

{
  if (param_1 < *(uint *)&self->field_0x138) {
    return (char *)~((ulonglong)param_1 * 0x108 + self->field_0x140);
  }
  return (char *)0x0;
}

// ==========================================================================
// D3DXEffects__CEffect__GetTechniqueByName
// Address: 18011f520   Size: 165 bytes
// Mangled: ?GetTechniqueByName@CEffect@D3DXEffects@@UEAAPEBDPEBD@Z
// ==========================================================================
/* public: virtual char const * __ptr64 __cdecl D3DXEffects__CEffect__GetTechniqueByName(char const
   * __ptr64) __ptr64 */

char * __thiscall D3DXEffects__CEffect__GetTechniqueByName(CEffect *self,char *param_1)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  char *pcVar6;
  longlong lVar7;
  uint *puVar8;
  bool bVar9;
  
  uVar3 = *(uint *)&self->field_0x138;
  uVar5 = 0;
  if (uVar3 != 0) {
    puVar8 = (uint *)(self->field_0x140 + 0x40);
    do {
      if ((*(int *)((ulonglong)*puVar8 + self->field_0x40) == 0) ||
         (pcVar6 = (char *)((ulonglong)*puVar8 + 4 + self->field_0x40), pcVar6 == (char *)0x0)) {
        bVar9 = param_1 == (char *)0x0;
LAB_18011f58b:
        if (bVar9) break;
      }
      else if (param_1 != (char *)0x0) {
        lVar7 = (longlong)param_1 - (longlong)pcVar6;
        do {
          cVar1 = *pcVar6;
          cVar2 = pcVar6[lVar7];
          if (cVar1 != cVar2) break;
          pcVar6 = pcVar6 + 1;
        } while (cVar2 != '\0');
        bVar9 = cVar1 == cVar2;
        goto LAB_18011f58b;
      }
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
      puVar8 = puVar8 + 0x42;
    } while (uVar4 < uVar3);
  }
  if (uVar3 == (uint)uVar5) {
    pcVar6 = (char *)0x0;
  }
  else {
    pcVar6 = (char *)~(uVar5 * 0x108 + self->field_0x140);
  }
  return pcVar6;
}

// ==========================================================================
// D3DXEffects__CEffect__GetTechniqueDesc
// Address: 18011f5d0   Size: 125 bytes
// Mangled: ?GetTechniqueDesc@CEffect@D3DXEffects@@UEAAJPEBDPEAU_D3DXTECHNIQUE_DESC@@@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__CEffect__GetTechniqueDesc(char const * __ptr64,struct
   _D3DXTECHNIQUE_DESC * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__CEffect__GetTechniqueDesc(CEffect *self,char *param_1,_D3DXTECHNIQUE_DESC *param_2)

{
  STechnique *pSVar1;
  long lVar2;
  longlong lVar3;
  
  lVar2 = 0;
  if (param_2 == (_D3DXTECHNIQUE_DESC *)0x0) {
LAB_18011f5e4:
    lVar2 = -0x7789f794;
  }
  else {
    if (param_1 == (char *)0x0) {
      pSVar1 = (STechnique *)
               ((ulonglong)*(ushort *)((longlong)&self->field_0xa0 + 6) * 0x108 + self->field_0x140)
      ;
    }
    else {
      pSVar1 = D3DXEffects__CEffect__FindTechnique(self,param_1,(ulong)param_2);
      if (pSVar1 == (STechnique *)0x0) goto LAB_18011f5e4;
    }
    *(undefined8 *)param_2 = 0;
    *(undefined8 *)(param_2 + 8) = 0;
    lVar3 = 0;
    if (*(int *)((ulonglong)*(uint *)pSVar1->pad_0x40 + self->field_0x40) != 0) {
      lVar3 = self->field_0x40 + 4 + (ulonglong)*(uint *)pSVar1->pad_0x40;
    }
    *(longlong *)param_2 = lVar3;
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)pSVar1->pad_0x50;
    *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(pSVar1->pad_0x40 + 4);
  }
  return lVar2;
}

// ==========================================================================
// D3DXEffects__CEffect__GetTypeSize
// Address: 18011f654   Size: 315 bytes
// Mangled: ?GetTypeSize@CEffect@D3DXEffects@@AEAAKPEAEPEAK1@Z
// ==========================================================================
/* private: unsigned long __cdecl D3DXEffects__CEffect__GetTypeSize(unsigned char * __ptr64,unsigned
   long * __ptr64,unsigned long * __ptr64) __ptr64 */

ulong __thiscall
D3DXEffects__CEffect__GetTypeSize(CEffect *self,uchar *param_1,ulong *param_2,ulong *param_3)

{
  int *piVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar6 = 0;
  uVar2 = *param_2;
  piVar1 = (int *)(param_1 + uVar2);
  iVar8 = piVar1[4];
  iVar7 = piVar1[1];
  if (iVar8 == 0) {
    iVar8 = 1;
  }
  if ((((iVar7 == 0) || (iVar7 == 1)) || (iVar7 == 2)) || (iVar7 == 3)) {
    iVar7 = *piVar1;
    iVar4 = piVar1[6];
    if (((iVar7 == 1) || (iVar7 == 2)) || (iVar7 == 3)) {
      iVar6 = 4;
    }
    *param_2 = uVar2 + 0x1c;
    iVar7 = iVar4 * piVar1[5] * iVar6;
    iVar6 = iVar4 * piVar1[5] * iVar6;
    *param_3 = *param_3 + iVar7 * iVar8;
  }
  else if (iVar7 == 4) {
    iVar7 = *piVar1;
    if (((iVar7 != 10) && (iVar7 != 0xb)) && ((iVar7 != 0xc && ((iVar7 != 0xd && (iVar7 != 0xe))))))
    {
      iVar6 = 8;
    }
    *param_2 = uVar2 + 0x14;
    *param_3 = *param_3 + iVar8 * 4;
  }
  else {
    if (iVar7 != 5) {
      return 0;
    }
    iVar7 = piVar1[5];
    uVar3 = *param_3;
    *param_2 = uVar2 + 0x18;
    for (; iVar7 != 0; iVar7 = iVar7 + -1) {
      uVar5 = D3DXEffects__CEffect__GetTypeSize(self,param_1,param_2,param_3);
      iVar6 = iVar6 + uVar5;
    }
    *param_3 = *param_3 + (*param_3 - uVar3) * (iVar8 + -1);
  }
  return iVar6 * iVar8;
}

// ==========================================================================
// D3DXEffects__CEffect__IsParameterUsed
// Address: 18011f7a0   Size: 404 bytes
// Mangled: ?IsParameterUsed@CEffect@D3DXEffects@@UEAAHPEBD0@Z
// ==========================================================================
/* public: virtual int __cdecl D3DXEffects__CEffect__IsParameterUsed(char const * __ptr64,char const
   * __ptr64) __ptr64 */

int __thiscall D3DXEffects__CEffect__IsParameterUsed(CEffect *self,char *param_1,char *param_2)

{
  ushort uVar1;
  ushort uVar2;
  STechnique *pSVar3;
  CD3DXVariable *pCVar4;
  CEffect *this_00;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  int iVar9;
  ulonglong uVar10;
  
  uVar1 = *(ushort *)((longlong)&self->field_0xa0 + 6);
  this_00 = self;
  if (param_2 != (char *)0x0) {
    pSVar3 = D3DXEffects__CEffect__FindTechnique(self,param_2,(ulong)param_2);
    if (pSVar3 == (STechnique *)0x0) {
      return 0;
    }
    uVar1 = *(ushort *)((longlong)&pSVar3->field_0x20 + 4);
  }
  uVar7 = (ulonglong)uVar1;
  pCVar4 = D3DXEffects__CEffect__FindParameter(this_00,param_1,(ulong)param_2);
  if (pCVar4 != (CD3DXVariable *)0x0) {
    uVar2 = *(ushort *)((longlong)&self->field_0xa0 + 4);
    uVar5 = (ulonglong)uVar2;
    if (uVar1 != uVar2) {
      if (uVar2 != 0xffff) {
        lVar8 = self->field_0x140;
        uVar10 = 0;
        if (*(int *)(uVar5 * 0x108 + 0x50 + lVar8) != 0) {
          do {
            iVar9 = (int)uVar10;
            TouchBlock(self,(uint)*(ushort *)
                                   (*(longlong *)(uVar5 * 0x108 + 0x58 + lVar8) + 4 + uVar10 * 0x68)
                       ,-1);
            uVar5 = (ulonglong)*(ushort *)((longlong)&self->field_0xa0 + 4);
            uVar10 = (ulonglong)(iVar9 + 1U);
            lVar8 = self->field_0x140;
          } while (iVar9 + 1U < *(uint *)(uVar5 * 0x108 + 0x50 + lVar8));
        }
      }
      lVar8 = self->field_0x140;
      uVar5 = 0;
      *(ushort *)((longlong)&self->field_0xa0 + 4) = uVar1;
      if (*(int *)(uVar7 * 0x108 + 0x50 + lVar8) != 0) {
        do {
          iVar9 = (int)uVar5;
          TouchBlock(self,(uint)*(ushort *)
                                 (*(longlong *)(uVar7 * 0x108 + 0x58 + lVar8) + 4 + uVar5 * 0x68),1)
          ;
          uVar7 = (ulonglong)*(ushort *)((longlong)&self->field_0xa0 + 4);
          uVar5 = (ulonglong)(iVar9 + 1U);
          lVar8 = self->field_0x140;
        } while (iVar9 + 1U < *(uint *)(uVar7 * 0x108 + 0x50 + lVar8));
      }
    }
    if ((*(byte *)&self->field_0x208 & 1) != 0) {
      _clearfp();
      *(uint *)&self->field_0x208 = *(uint *)&self->field_0x208 & 0xfffffffe;
    }
    lVar8 = pCVar4->field_0x50;
    if (lVar8 != 0) {
      lVar6 = *(longlong *)(lVar8 + 0x20);
      do {
        lVar6 = *(longlong *)(lVar6 + 0x28);
        if (*(short *)((ulonglong)*(ushort *)(lVar6 + 0x18) * 0x78 + 0x4e + self->field_0x88) != 0)
        {
          return 1;
        }
      } while (*(longlong *)(lVar6 + 0x28) != lVar8);
    }
  }
  return 0;
}

// ==========================================================================
// D3DXEffects__CEffect__OnLostDevice
// Address: 18011f940   Size: 723 bytes
// Mangled: ?OnLostDevice@CEffect@D3DXEffects@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual long __cdecl D3DXEffects__CEffect__OnLostDevice(void) __ptr64 */

long __thiscall D3DXEffects__CEffect__OnLostDevice(CEffect *self)

{
  longlong *plVar1;
  ulonglong uVar2;
  uint uVar3;
  longlong lVar4;
  uint uVar5;
  longlong lVar6;
  undefined1 auStack_68[32];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_68;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  if ((longlong *)self->field_0x1e8 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x1e8 + 0x10))(self->field_0x1e8);
    self->field_0x1e8 = 0;
  }
  uVar5 = 0;
  if (*(int *)&self->field_0x138 != 0) {
    do {
      lVar6 = (ulonglong)uVar5 * 0x108;
      plVar1 = *(longlong **)(self->field_0x140 + 200 + lVar6);
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x10))(plVar1);
        *(undefined8 *)(self->field_0x140 + 200 + lVar6) = 0;
      }
      lVar6 = lVar6 + 0xd0;
      lVar4 = 2;
      do {
        plVar1 = *(longlong **)(lVar6 + 0x10 + self->field_0x140);
        if (plVar1 != (longlong *)0x0) {
          (**(code **)(*plVar1 + 0x10))(plVar1);
          *(undefined8 *)(lVar6 + 0x10 + self->field_0x140) = 0;
        }
        plVar1 = *(longlong **)(lVar6 + self->field_0x140);
        if (plVar1 != (longlong *)0x0) {
          (**(code **)(*plVar1 + 0x10))(plVar1);
          *(undefined8 *)(lVar6 + self->field_0x140) = 0;
        }
        lVar6 = lVar6 + 8;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)&self->field_0x138);
  }
  uVar5 = 0;
  if (*(int *)&self->field_0x28 != 0) {
    do {
      uVar2 = (ulonglong)uVar5;
      if ((*(int *)(self->field_0x30 + uVar2 * 0x28) - 5U < 5) &&
         (plVar1 = *(longlong **)(self->field_0x30 + 8 + uVar2 * 0x28), plVar1 != (longlong *)0x0))
      {
        (**(code **)(*plVar1 + 0x88))(plVar1,0,&local_48);
        if (GhidraSub((void *)&(uStack_40), 4, 4) == 0) {
          plVar1 = *(longlong **)(self->field_0x30 + 8 + uVar2 * 0x28);
          if (plVar1 != (longlong *)0x0) {
            (**(code **)(*plVar1 + 0x10))(plVar1);
            *(undefined8 *)(self->field_0x30 + 8 + uVar2 * 0x28) = 0;
          }
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)&self->field_0x28);
  }
  uVar5 = 0;
  if (*(int *)&self->field_0x188 != 0) {
    do {
      for (lVar6 = *(longlong *)(self->field_0x190 + (ulonglong)uVar5 * 8); lVar6 != 0;
          lVar6 = *(longlong *)(lVar6 + 0x30)) {
        uVar3 = 0;
        if (*(int *)(lVar6 + 0x20) != 0) {
          do {
            uVar2 = (ulonglong)uVar3;
            if ((*(int *)(*(longlong *)(lVar6 + 0x28) + uVar2 * 0x10) - 5U < 5) &&
               (plVar1 = *(longlong **)(*(longlong *)(lVar6 + 0x28) + 8 + uVar2 * 0x10),
               plVar1 != (longlong *)0x0)) {
              (**(code **)(*plVar1 + 0x88))(plVar1,0,&local_48);
              if (GhidraSub((void *)&(uStack_40), 4, 4) == 0) {
                plVar1 = *(longlong **)(*(longlong *)(lVar6 + 0x28) + 8 + uVar2 * 0x10);
                if (plVar1 != (longlong *)0x0) {
                  (**(code **)(*plVar1 + 0x10))(plVar1);
                  *(undefined8 *)(*(longlong *)(lVar6 + 0x28) + 8 + uVar2 * 0x10) = 0;
                }
              }
            }
            uVar3 = uVar3 + 1;
          } while (uVar3 < *(uint *)(lVar6 + 0x20));
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)&self->field_0x188);
  }
  for (lVar6 = self->field_0x1d0; lVar6 != 0; lVar6 = *(longlong *)(lVar6 + 0x30)) {
    uVar5 = 0;
    if (*(int *)(lVar6 + 0x20) != 0) {
      do {
        uVar2 = (ulonglong)uVar5;
        if ((*(int *)(*(longlong *)(lVar6 + 0x28) + uVar2 * 0x10) - 5U < 5) &&
           (plVar1 = *(longlong **)(*(longlong *)(lVar6 + 0x28) + 8 + uVar2 * 0x10),
           plVar1 != (longlong *)0x0)) {
          (**(code **)(*plVar1 + 0x88))(plVar1,0,&local_48);
          if (GhidraSub((void *)&(uStack_40), 4, 4) == 0) {
            plVar1 = *(longlong **)(*(longlong *)(lVar6 + 0x28) + 8 + uVar2 * 0x10);
            if (plVar1 != (longlong *)0x0) {
              (**(code **)(*plVar1 + 0x10))(plVar1);
              *(undefined8 *)(*(longlong *)(lVar6 + 0x28) + 8 + uVar2 * 0x10) = 0;
            }
          }
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(uint *)(lVar6 + 0x20));
    }
  }
  return 0;
}

// ==========================================================================
// D3DXEffects__CEffect__OptimizeBlock
// Address: 18011fc1c   Size: 622 bytes
// Mangled: ?OptimizeBlock@CEffect@D3DXEffects@@AEAAJPEAUSBlock@2@@Z
// ==========================================================================
/* private: long __cdecl D3DXEffects__CEffect__OptimizeBlock(struct D3DXEffects__SBlock * __ptr64)
   __ptr64 */

long __thiscall D3DXEffects__CEffect__OptimizeBlock(CEffect *self,SBlock *param_1)

{
  uint *puVar1;
  char cVar2;
  ushort uVar3;
  longlong lVar4;
  undefined1 auVar5[16];
  undefined2 uVar6;
  long lVar7;
  __uint64 _Var8;
  void *pvVar9;
  ulonglong uVar10;
  CD3DXNEW *pCVar11;
  uint uVar12;
  SCommonAssignment *this_00;
  SAssignment *pSVar13;
  int iVar14;
  
  lVar7 = 0;
  if (param_1 == (SBlock *)0x0) {
    lVar7 = -0x7ff8ffa9;
  }
  else {
    BasePrivate__Delete((void *)param_1->field_0x10);
    uVar3 = *(ushort *)((longlong)&param_1->field_0x48 + 2);
    param_1->field_0x10 = 0;
    GhidraArrFill((void *)&(auVar5), ZEXT816(0x34) * ZEXT216(uVar3), 16);
    pCVar11 = GhidraSub((void *)&(auVar5), 8, 8);
    _Var8 = GhidraSub((void *)&(auVar5), 0, 8);
    if (pCVar11 != (CD3DXNEW *)0x0) {
      _Var8 = 0xffffffffffffffff;
    }
    pvVar9 = operator_new(_Var8,pCVar11);
    if (pvVar9 == (void *)0x0) {
      param_1->field_0x10 = 0;
      lVar7 = -0x7ff8fff2;
    }
    else {
      _vector_constructor_iterator_(pvVar9,0x34,(ulonglong)uVar3,D3DXEffects__STinyAssignment__STinyAssignment);
      uVar10 = 0;
      param_1->field_0x10 = pvVar9;
      if (*(short *)((longlong)&param_1->field_0x48 + 2) != 0) {
        do {
          iVar14 = (int)uVar10;
          pSVar13 = (SAssignment *)(uVar10 * 0xa8 + param_1->field_0x8);
          this_00 = (SCommonAssignment *)(uVar10 * 0x34 + param_1->field_0x10);
          SCommonAssignment__CopyFrom(this_00,pSVar13);
          cVar2 = pSVar13->pad_0x78[0xb];
          if (((cVar2 == '\t') || (cVar2 == '\n')) || (cVar2 == '\v')) {
            *(uint *)((longlong)&this_00->field_0x18 + 4) =
                 *(uint *)((longlong)&this_00->field_0x18 + 4) & 0xfaffffff | 0x2800000;
            lVar4 = *(longlong *)
                     (*(longlong *)
                       (self->field_0x150 +
                       (ulonglong)*(uint *)((longlong)&pSVar13->field_0x20 + 4) * 8) + 0x68);
            uVar10 = (ulonglong)**(uint **)pSVar13->pad_0x0;
            if (lVar4 != 0) {
              uVar10 = (ulonglong)*(uint *)(*(longlong *)(lVar4 + 0x10) + uVar10 * 4);
            }
            *(ulonglong *)((longlong)&this_00->field_0x28 + 2) = self->field_0x30 + uVar10 * 0x28;
LAB_18011fdfa:
            *(undefined2 *)&this_00->field_0x20 = *(undefined2 *)(pSVar13->pad_0x78 + 4);
          }
          else {
            if ((cVar2 == '\f') || (cVar2 == '\r')) {
              uVar12 = *(uint *)((longlong)&this_00->field_0x18 + 4);
              if ((*(byte *)&param_1->field_0x18 & 2) == 0) {
                *(uint *)((longlong)&this_00->field_0x18 + 4) = uVar12 & 0xf8ffffff | 0x800000;
                *(undefined8 *)((longlong)&this_00->field_0x28 + 2) = pSVar13->field_0x58;
                uVar6 = *(undefined2 *)((longlong)&pSVar13->field_0x70 + 6);
              }
              else {
                *(uint *)((longlong)&this_00->field_0x18 + 4) = uVar12 & 0xf97fffff | 0x1000000;
                *(undefined8 *)((longlong)&this_00->field_0x28 + 2) = pSVar13->field_0x88;
                uVar6 = *(undefined2 *)pSVar13[1].pad_0x0;
              }
              *(undefined2 *)((longlong)&this_00->field_0x30 + 2) = uVar6;
              goto LAB_18011fdfa;
            }
            if (cVar2 == '\x0e') {
              *(uint *)((longlong)&this_00->field_0x18 + 4) =
                   *(uint *)((longlong)&this_00->field_0x18 + 4) & 0xfb7fffff | 0x3000000;
              *(undefined4 *)((longlong)&this_00->field_0x28 + 2) =
                   *(undefined4 *)(pSVar13[1].pad_0x0 + 4);
            }
            else {
              uVar12 = *(uint *)((longlong)&this_00->field_0x18 + 4);
              if (cVar2 == '\x0f') {
                *(uint *)((longlong)&this_00->field_0x18 + 4) = uVar12 & 0xfa7fffff | 0x2000000;
                *(undefined2 *)((longlong)&this_00->field_0x18 + 4) =
                     *(undefined2 *)(pSVar13->pad_0x78 + 6);
                goto LAB_18011fdfa;
              }
              *(uint *)((longlong)&this_00->field_0x18 + 4) = uVar12 & 0xf9ffffff | 0x1800000;
            }
          }
          puVar1 = (uint *)((longlong)&this_00->field_0x18 + 4);
          *puVar1 = *puVar1 & 0xc7ffffff;
          *(undefined8 *)((longlong)&this_00->field_0x20 + 2) = pSVar13->field_0x50;
          uVar10 = 0;
          if (*(short *)((longlong)&pSVar13->field_0x70 + 6) != 0) {
            do {
              uVar12 = (int)uVar10 + 1;
              *(ulonglong *)(pSVar13->field_0x48 + uVar10 * 0x30) =
                   (ulonglong)*(ushort *)(pSVar13->field_0x48 + 0x1a + uVar10 * 0x30) * 0x34 +
                   param_1->field_0x10;
              uVar10 = (ulonglong)uVar12;
            } while (uVar12 < *(ushort *)((longlong)&pSVar13->field_0x70 + 6));
          }
          uVar10 = (ulonglong)(iVar14 + 1U);
        } while (iVar14 + 1U < (uint)*(ushort *)((longlong)&param_1->field_0x48 + 2));
      }
    }
  }
  return lVar7;
}

// ==========================================================================
// D3DXEffects__CEffect__RemoveArgument
// Address: 18011fe94   Size: 131 bytes
// Mangled: ?RemoveArgument@CEffect@D3DXEffects@@AEAAJPEAUSBlock@2@PEAUSAssignment@2@I@Z
// ==========================================================================
/* private: long __cdecl D3DXEffects__CEffect__RemoveArgument(struct D3DXEffects__SBlock *
   __ptr64,struct D3DXEffects__SAssignment * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects__CEffect__RemoveArgument
          (CEffect *self,SBlock *param_1,SAssignment *param_2,uint param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong lVar3;
  
  lVar3 = (ulonglong)param_3 * 0x30 + param_2->field_0x48;
  *(undefined8 *)(*(longlong *)(lVar3 + 0x20) + 0x28) = *(undefined8 *)(lVar3 + 0x28);
  *(undefined8 *)(*(longlong *)(lVar3 + 0x28) + 0x20) = *(undefined8 *)(lVar3 + 0x20);
  lVar1 = *(longlong *)
           (self->field_0x150 + (ulonglong)*(uint *)(*(longlong *)(lVar3 + 8) + 0x24) * 8);
  if (lVar3 == *(longlong *)(lVar1 + 0x50)) {
    uVar2 = 0;
    if (*(longlong *)(lVar3 + 0x28) != lVar3) {
      uVar2 = *(undefined8 *)(lVar3 + 0x28);
    }
    *(undefined8 *)(lVar1 + 0x50) = uVar2;
  }
  *(longlong *)(lVar3 + 0x20) = lVar3;
  *(longlong *)(lVar3 + 0x28) = lVar3;
  if (((*(uint *)&self->field_0x208 & 0x200) == 0) && (self->field_0x158 != 0)) {
    DeleteDependencyCache(self);
  }
  return 0;
}

// ==========================================================================
// D3DXEffects__CEffect__SetStr
// Address: 18011ff20   Size: 410 bytes
// Mangled: ?SetStr@CEffect@D3DXEffects@@AEAAJPEBDKPEAVCD3DXVariableShare@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl D3DXEffects__CEffect__SetStr(char const * __ptr64,unsigned long,class
   D3DXEffects__CD3DXVariableShare * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__CEffect__SetStr(CEffect *self,char *param_1,ulong param_2,CD3DXVariableShare *param_3)

{
  longlong lVar1;
  longlong *plVar2;
  uint uVar3;
  long lVar4;
  ulonglong uVar5;
  void *_Dst;
  uint uVar6;
  longlong lVar7;
  CD3DXVariableShare *pCVar8;
  CBuffer *pCVar9;
  ulonglong uVar10;
  CBuffer *local_res8;
  
  pCVar9 = (CBuffer *)0x0;
  uVar10 = (ulonglong)param_2;
  lVar4 = 0;
  local_res8 = (CBuffer *)0x0;
  if (param_3 == (CD3DXVariableShare *)0x0) {
    uVar5 = uVar10;
  }
  else {
    uVar5 = (ulonglong)*(uint *)(param_3->field_0x10 + uVar10 * 4);
  }
  lVar1 = self->field_0x30 + uVar5 * 0x28;
  if (param_1 != (char *)0x0) {
    lVar7 = -1;
    do {
      lVar7 = lVar7 + 1;
    } while (param_1[lVar7] != '\0');
    uVar6 = (int)lVar7 + 1;
    if (*(longlong **)(lVar1 + 8) == (longlong *)0x0) {
LAB_18011ffba:
      lVar4 = D3DXCore__CBuffer__Create(uVar6,&local_res8);
      pCVar9 = local_res8;
      if (lVar4 < 0) goto LAB_180120086;
    }
    else {
      uVar3 = (**(code **)(**(longlong **)(lVar1 + 8) + 0x20))(*(void **)((lVar1 + 8)));
      if (uVar3 < uVar6) goto LAB_18011ffba;
      pCVar9 = *(CBuffer **)(lVar1 + 8);
      if (pCVar9 != (CBuffer *)0x0) {
        (*pCVar9->vftable->AddRef)(pCVar9);
      }
    }
    _Dst = (void *)(*pCVar9->vftable->GetInputNode)(pCVar9);
    memcpy(_Dst,param_1,(ulonglong)uVar6);
    (*pCVar9->vftable->AddRef)(pCVar9);
  }
  if (*(longlong **)(lVar1 + 8) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(lVar1 + 8) + 0x10))(*(void **)((lVar1 + 8)));
    *(undefined8 *)(lVar1 + 8) = 0;
  }
  *(CBuffer **)(lVar1 + 8) = pCVar9;
  if (param_3 != (CD3DXVariableShare *)0x0) {
    for (pCVar8 = (CD3DXVariableShare *)param_3->field_0x20; pCVar8 != param_3;
        pCVar8 = (CD3DXVariableShare *)pCVar8->field_0x20) {
      if (*(longlong *)pCVar8->pad_0x0 != 0) {
        lVar7 = *(longlong *)(*(longlong *)pCVar8->pad_0x0 + 0x30);
        uVar5 = (ulonglong)*(uint *)(pCVar8->field_0x10 + uVar10 * 4);
        if (*(longlong **)(lVar1 + 8) != (longlong *)0x0) {
          (**(code **)(**(longlong **)(lVar1 + 8) + 8))(*(void **)((lVar1 + 8)));
        }
        plVar2 = *(longlong **)(lVar7 + 8 + uVar5 * 0x28);
        if (plVar2 != (longlong *)0x0) {
          (**(code **)(*plVar2 + 0x10))(plVar2);
          *(undefined8 *)(lVar7 + 8 + uVar5 * 0x28) = 0;
        }
        *(undefined8 *)(lVar7 + 8 + uVar5 * 0x28) = *(undefined8 *)(lVar1 + 8);
      }
    }
  }
LAB_180120086:
  if (pCVar9 != (CBuffer *)0x0) {
    (*pCVar9->vftable->Release)(pCVar9);
  }
  return lVar4;
}

// ==========================================================================
// D3DXEffects__CEffect__SetTex
// Address: 1801200c4   Size: 259 bytes
// Mangled: ?SetTex@CEffect@D3DXEffects@@AEAAJPEAUIDirect3DBaseTexture9@@KPEAVCD3DXVariableShare@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl D3DXEffects__CEffect__SetTex(struct IDirect3DBaseTexture9 *
   __ptr64,unsigned long,class D3DXEffects__CD3DXVariableShare * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__CEffect__SetTex
          (CEffect *self,IDirect3DBaseTexture9 *param_1,ulong param_2,CD3DXVariableShare *param_3)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  CD3DXVariableShare *pCVar6;
  ulonglong uVar7;
  
  uVar7 = (ulonglong)param_2;
  if (param_3 == (CD3DXVariableShare *)0x0) {
    uVar4 = uVar7;
  }
  else {
    uVar4 = (ulonglong)*(uint *)(param_3->field_0x10 + uVar7 * 4);
  }
  lVar1 = self->field_0x30;
  if (param_1 != *(IDirect3DBaseTexture9 **)(lVar1 + 8 + uVar4 * 0x28)) {
    if (param_1 != (IDirect3DBaseTexture9 *)0x0) {
      (**(code **)(*(longlong *)param_1 + 8))(param_1);
    }
    plVar2 = *(longlong **)(lVar1 + 8 + uVar4 * 0x28);
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
    }
    *(IDirect3DBaseTexture9 **)(lVar1 + 8 + uVar4 * 0x28) = param_1;
    if (param_3 != (CD3DXVariableShare *)0x0) {
      for (pCVar6 = (CD3DXVariableShare *)param_3->field_0x20; pCVar6 != param_3;
          pCVar6 = (CD3DXVariableShare *)pCVar6->field_0x20) {
        if (*(longlong *)pCVar6->pad_0x0 != 0) {
          lVar3 = *(longlong *)(*(longlong *)pCVar6->pad_0x0 + 0x30);
          uVar5 = (ulonglong)*(uint *)(pCVar6->field_0x10 + uVar7 * 4);
          plVar2 = *(longlong **)(lVar1 + 8 + uVar4 * 0x28);
          if (plVar2 != (longlong *)0x0) {
            (**(code **)(*plVar2 + 8))(plVar2);
          }
          plVar2 = *(longlong **)(lVar3 + 8 + uVar5 * 0x28);
          if (plVar2 != (longlong *)0x0) {
            (**(code **)(*plVar2 + 0x10))(plVar2);
            *(undefined8 *)(lVar3 + 8 + uVar5 * 0x28) = 0;
          }
          *(undefined8 *)(lVar3 + 8 + uVar5 * 0x28) = *(undefined8 *)(lVar1 + 8 + uVar4 * 0x28);
        }
      }
    }
  }
  return 0;
}

// ==========================================================================
// D3DXEffects__CEffect__TouchBlock
// Address: 180120294   Size: 249 bytes
// Mangled: ?TouchBlock@CEffect@D3DXEffects@@AEAAJIF@Z
// ==========================================================================
/* private: long __cdecl D3DXEffects__CEffect__TouchBlock(unsigned int,short) __ptr64 */

long __thiscall D3DXEffects__CEffect__TouchBlock(CEffect *self,uint param_1,short param_2)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  longlong *plVar6;
  uint uVar7;
  ushort *puVar8;
  ushort uVar9;
  
  if (param_2 != 0) {
    plVar6 = (longlong *)((ulonglong)param_1 * 0x78 + self->field_0x88);
    if (-1 < (int)((uint)*(ushort *)((longlong)plVar6 + 0x4e) + (int)param_2)) {
      *(ushort *)((longlong)plVar6 + 0x4e) = *(ushort *)((longlong)plVar6 + 0x4e) + param_2;
    }
    uVar1 = *(uint *)(plVar6 + 5);
    uVar7 = 0;
    lVar3 = *plVar6;
    if ((short)plVar6[9] != 0) {
      do {
        lVar5 = (ulonglong)*(ushort *)((ulonglong)uVar1 + lVar3 + (ulonglong)uVar7 * 2) * 0xa8 +
                plVar6[1];
        puVar8 = (ushort *)((ulonglong)*(uint *)(lVar5 + 0x70) + *plVar6);
        if (*puVar8 != 0) {
          uVar9 = 0;
          uVar2 = *(uint *)(*(longlong *)(lVar5 + 8) + 0x10);
          while( true ) {
            uVar4 = 1;
            if (uVar2 != 0) {
              uVar4 = uVar2;
            }
            if (uVar4 <= uVar9) break;
            TouchBlock(self,(uint)*puVar8 + (uVar9 - 1),param_2);
            uVar9 = uVar9 + 1;
          }
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(ushort *)(plVar6 + 9));
    }
  }
  return 0;
}

// ==========================================================================
// D3DXEffects__CEffect___Copy
// Address: 180120394   Size: 1618 bytes
// Mangled: ?_Copy@CEffect@D3DXEffects@@AEAAJPEAPEAUSType@2@PEAPEAE1PEAVCD3DXVariableShare@2@2PEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl D3DXEffects__CEffect___Copy(struct D3DXEffects__SType * __ptr64 *
   __ptr64,unsigned char * __ptr64 * __ptr64,unsigned char * __ptr64 * __ptr64,class
   D3DXEffects__CD3DXVariableShare * __ptr64,class D3DXEffects__CD3DXVariableShare * __ptr64,class
   D3DXEffects__CEffect * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__CEffect___Copy
          (CEffect *self,SType **param_1,uchar **param_2,uchar **param_3,CD3DXVariableShare *param_4
          ,CD3DXVariableShare *param_5,CEffect *param_6)

{
  SReference *pSVar1;
  int iVar2;
  SType *pSVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  long lVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  
  pSVar3 = *param_1;
  lVar7 = 0;
  iVar11 = *(int *)(pSVar3 + 0x10);
  iVar2 = *(int *)(pSVar3 + 4);
  iVar13 = *(int *)pSVar3;
  if (iVar11 == 0) {
    iVar11 = 1;
  }
  if ((((iVar2 == 0) || (iVar2 == 1)) || (iVar2 == 2)) || (iVar2 == 3)) {
    if (((iVar13 == 1) || (iVar13 == 2)) || (iVar13 == 3)) {
      uVar8 = *(int *)(pSVar3 + 0x18) * *(int *)(pSVar3 + 0x14) * iVar11 * 4;
      memcpy(*param_2,*param_3,(ulonglong)uVar8);
      *param_2 = *param_2 + uVar8;
      *param_3 = *param_3 + uVar8;
      *param_1 = *param_1 + 0x1c;
      return 0;
    }
  }
  else {
    if (iVar2 != 4) {
      if (iVar2 != 5) {
        return -0x7fffbffb;
      }
      uVar8 = *(uint *)(pSVar3 + 0x14);
      *param_1 = pSVar3 + 0x18;
      do {
        if (iVar11 == 0) {
          return lVar7;
        }
        *param_1 = pSVar3 + 0x18;
        for (uVar12 = 0; uVar12 < uVar8; uVar12 = uVar12 + 1) {
          lVar7 = D3DXEffects__CEffect___Copy(self,param_1,param_2,param_3,param_4,param_5,param_6);
          if (lVar7 < 0) {
            return lVar7;
          }
        }
        iVar11 = iVar11 + -1;
      } while( true );
    }
    if (iVar13 < 0xc) {
      if (iVar13 == 0xb) goto LAB_18012066c;
      if (iVar13 == 4) {
        for (; iVar11 != 0; iVar11 = iVar11 + -1) {
          uVar9 = (ulonglong)*(uint *)*param_3;
          if (param_5 != (CD3DXVariableShare *)0x0) {
            uVar9 = (ulonglong)*(uint *)(param_5->field_0x10 + uVar9 * 4);
          }
          lVar4 = param_6->field_0x30;
          uVar10 = (ulonglong)*(uint *)*param_2;
          if (param_4 != (CD3DXVariableShare *)0x0) {
            uVar10 = (ulonglong)*(uint *)(param_4->field_0x10 + uVar10 * 4);
          }
          lVar5 = self->field_0x30;
          plVar6 = *(longlong **)(lVar4 + 8 + uVar9 * 0x28);
          if (plVar6 != (longlong *)0x0) {
            (**(code **)(*plVar6 + 8))(plVar6);
          }
          plVar6 = *(longlong **)(lVar5 + 8 + uVar10 * 0x28);
          if (plVar6 != (longlong *)0x0) {
            (**(code **)(*plVar6 + 0x10))(plVar6);
            *(undefined8 *)(lVar5 + 8 + uVar10 * 0x28) = 0;
          }
          *(undefined8 *)(lVar5 + 8 + uVar10 * 0x28) = *(undefined8 *)(lVar4 + 8 + uVar9 * 0x28);
          *param_2 = *param_2 + 4;
          *param_3 = *param_3 + 4;
        }
        goto LAB_18012066c;
      }
      if ((((iVar13 == 5) || (iVar13 == 6)) || (iVar13 == 7)) ||
         ((iVar13 == 8 || (iVar13 = iVar13 + -9, iVar13 == 0)))) {
        for (; iVar11 != 0; iVar11 = iVar11 + -1) {
          uVar9 = (ulonglong)*(uint *)*param_3;
          if (param_5 != (CD3DXVariableShare *)0x0) {
            uVar9 = (ulonglong)*(uint *)(param_5->field_0x10 + uVar9 * 4);
          }
          lVar4 = param_6->field_0x30;
          uVar10 = (ulonglong)*(uint *)*param_2;
          if (param_4 != (CD3DXVariableShare *)0x0) {
            uVar10 = (ulonglong)*(uint *)(param_4->field_0x10 + uVar10 * 4);
          }
          lVar5 = self->field_0x30;
          if (self->field_0x18 == param_6->field_0x18) {
            plVar6 = *(longlong **)(lVar4 + 8 + uVar9 * 0x28);
            if (plVar6 != (longlong *)0x0) {
              (**(code **)(*plVar6 + 8))(plVar6);
            }
            plVar6 = *(longlong **)(lVar5 + 8 + uVar10 * 0x28);
            if (plVar6 != (longlong *)0x0) {
              (**(code **)(*plVar6 + 0x10))(plVar6);
              *(undefined8 *)(lVar5 + 8 + uVar10 * 0x28) = 0;
            }
            *(undefined8 *)(lVar5 + 8 + uVar10 * 0x28) = *(undefined8 *)(lVar4 + 8 + uVar9 * 0x28);
          }
          else {
            plVar6 = *(longlong **)(lVar5 + 8 + uVar10 * 0x28);
            if (plVar6 != (longlong *)0x0) {
              (**(code **)(*plVar6 + 0x10))(plVar6);
              *(undefined8 *)(lVar5 + 8 + uVar10 * 0x28) = 0;
            }
            if (param_4 != (CD3DXVariableShare *)0x0) {
              return -0x7fffbffb;
            }
          }
          *param_2 = *param_2 + 4;
          *param_3 = *param_3 + 4;
        }
        goto LAB_18012066c;
      }
    }
    else {
      if (((iVar13 == 0xc) || (iVar13 == 0xd)) || (iVar13 == 0xe)) goto LAB_18012066c;
      if (iVar13 == 0xf) {
        for (; iVar11 != 0; iVar11 = iVar11 + -1) {
          uVar9 = (ulonglong)*(uint *)*param_3;
          if (param_5 != (CD3DXVariableShare *)0x0) {
            uVar9 = (ulonglong)*(uint *)(param_5->field_0x10 + uVar9 * 4);
          }
          lVar4 = param_6->field_0x30;
          uVar10 = (ulonglong)*(uint *)*param_2;
          if (param_4 != (CD3DXVariableShare *)0x0) {
            uVar10 = (ulonglong)*(uint *)(param_4->field_0x10 + uVar10 * 4);
          }
          pSVar1 = (SReference *)(self->field_0x30 + uVar10 * 0x28);
          plVar6 = *(longlong **)(lVar4 + 0x10 + uVar9 * 0x28);
          if (plVar6 != (longlong *)0x0) {
            (**(code **)(*plVar6 + 8))(plVar6);
          }
          if ((longlong *)pSVar1->field_0x10 != (longlong *)0x0) {
            (**(code **)(*(longlong *)pSVar1->field_0x10 + 0x10))(pSVar1->field_0x10);
            pSVar1->field_0x10 = 0;
          }
          pSVar1->field_0x10 = *(undefined8 *)(lVar4 + 0x10 + uVar9 * 0x28);
          pSVar1->field_0x18 = *(undefined8 *)(lVar4 + 0x18 + uVar9 * 0x28);
          FixupShaderBlockAssignments(self,param_6,(uint)*(ushort *)(lVar4 + 0x20 + uVar9 * 0x28));
          if ((self->field_0x18 == param_6->field_0x18) ||
             (*(longlong *)(lVar4 + 0x10 + uVar9 * 0x28) == 0)) {
            plVar6 = *(longlong **)(lVar4 + 8 + uVar9 * 0x28);
            if (plVar6 != (longlong *)0x0) {
              (**(code **)(*plVar6 + 8))(plVar6);
            }
            if ((longlong *)pSVar1->field_0x8 != (longlong *)0x0) {
              (**(code **)(*(longlong *)pSVar1->field_0x8 + 0x10))(pSVar1->field_0x8);
              pSVar1->field_0x8 = 0;
            }
            pSVar1->field_0x8 = *(undefined8 *)(lVar4 + 8 + uVar9 * 0x28);
            *(uint *)(pSVar1[1].pad_0x0 + 4) =
                 (*(uint *)(lVar4 + 0x24 + uVar9 * 0x28) ^ *(uint *)(pSVar1[1].pad_0x0 + 4)) &
                 0xfffffffe ^ *(uint *)(lVar4 + 0x24 + uVar9 * 0x28);
          }
          else {
            if ((longlong *)pSVar1->field_0x8 != (longlong *)0x0) {
              (**(code **)(*(longlong *)pSVar1->field_0x8 + 0x10))(pSVar1->field_0x8);
              pSVar1->field_0x8 = 0;
            }
            if (param_4 != (CD3DXVariableShare *)0x0) {
              return -0x7fffbffb;
            }
            CreatePSRef(self,pSVar1);
          }
          *param_2 = *param_2 + 4;
          *param_3 = *param_3 + 4;
        }
        goto LAB_18012066c;
      }
      if (iVar13 == 0x10) {
        for (; iVar11 != 0; iVar11 = iVar11 + -1) {
          uVar9 = (ulonglong)*(uint *)*param_3;
          if (param_5 != (CD3DXVariableShare *)0x0) {
            uVar9 = (ulonglong)*(uint *)(param_5->field_0x10 + uVar9 * 4);
          }
          lVar4 = param_6->field_0x30;
          uVar10 = (ulonglong)*(uint *)*param_2;
          if (param_4 != (CD3DXVariableShare *)0x0) {
            uVar10 = (ulonglong)*(uint *)(param_4->field_0x10 + uVar10 * 4);
          }
          pSVar1 = (SReference *)(self->field_0x30 + uVar10 * 0x28);
          plVar6 = *(longlong **)(lVar4 + 0x10 + uVar9 * 0x28);
          if (plVar6 != (longlong *)0x0) {
            (**(code **)(*plVar6 + 8))(plVar6);
          }
          if ((longlong *)pSVar1->field_0x10 != (longlong *)0x0) {
            (**(code **)(*(longlong *)pSVar1->field_0x10 + 0x10))(pSVar1->field_0x10);
            pSVar1->field_0x10 = 0;
          }
          pSVar1->field_0x10 = *(undefined8 *)(lVar4 + 0x10 + uVar9 * 0x28);
          pSVar1->field_0x18 = *(undefined8 *)(lVar4 + 0x18 + uVar9 * 0x28);
          FixupShaderBlockAssignments(self,param_6,(uint)*(ushort *)(lVar4 + 0x20 + uVar9 * 0x28));
          if ((self->field_0x18 == param_6->field_0x18) ||
             (*(longlong *)(lVar4 + 0x10 + uVar9 * 0x28) == 0)) {
            plVar6 = *(longlong **)(lVar4 + 8 + uVar9 * 0x28);
            if (plVar6 != (longlong *)0x0) {
              (**(code **)(*plVar6 + 8))(plVar6);
            }
            if ((longlong *)pSVar1->field_0x8 != (longlong *)0x0) {
              (**(code **)(*(longlong *)pSVar1->field_0x8 + 0x10))(pSVar1->field_0x8);
              pSVar1->field_0x8 = 0;
            }
            pSVar1->field_0x8 = *(undefined8 *)(lVar4 + 8 + uVar9 * 0x28);
            *(uint *)(pSVar1[1].pad_0x0 + 4) =
                 (*(uint *)(lVar4 + 0x24 + uVar9 * 0x28) ^ *(uint *)(pSVar1[1].pad_0x0 + 4)) &
                 0xfffffffe ^ *(uint *)(lVar4 + 0x24 + uVar9 * 0x28);
          }
          else {
            if ((longlong *)pSVar1->field_0x8 != (longlong *)0x0) {
              (**(code **)(*(longlong *)pSVar1->field_0x8 + 0x10))(pSVar1->field_0x8);
              pSVar1->field_0x8 = 0;
            }
            if (param_4 != (CD3DXVariableShare *)0x0) {
              return -0x7fffbffb;
            }
            CreateVSRef(self,pSVar1);
          }
          *param_2 = *param_2 + 4;
          *param_3 = *param_3 + 4;
        }
        goto LAB_18012066c;
      }
      iVar13 = iVar13 + -0x11;
      if (iVar13 == 0) goto LAB_18012066c;
    }
    if (iVar13 == 1) {
LAB_18012066c:
      *param_1 = *param_1 + 0x14;
      return 0;
    }
  }
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXEffects__CEffect__ApplyDefaultState<1,1>
// Address: 180120ab0   Size: 223 bytes
// Mangled: ??$ApplyDefaultState@$00$00@CEffect@D3DXEffects@@AEAAJHQEAG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl D3DXEffects__CEffect__ApplyDefaultState__1_1(int,unsigned short * __ptr64
   const) __ptr64 */

long __thiscall
D3DXEffects__CEffect__ApplyDefaultState__1_1(CEffect *self,int param_1,ushort *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  
  iVar1 = 0;
  uVar3 = 0;
  if (param_2[3] != 0) {
    while (iVar1 = (**(code **)(*(longlong *)self->field_0x18 + 0x208))
                             ((longlong *)self->field_0x18,uVar3,0), -1 < iVar1) {
      for (uVar2 = 1; uVar2 < 0xd; uVar2 = uVar2 + 1) {
        if ((&PTR_g_rvNULL_18018f940)[(ulonglong)uVar2 * 5] == (undefined *)0x0) {
          uVar4 = 0;
        }
        else {
          uVar4 = *(undefined4 *)((&PTR_g_rvNULL_18018f940)[(ulonglong)uVar2 * 5] + 8);
        }
        iVar1 = (**(code **)(*(longlong *)self->field_0x18 + 0x228))
                          ((longlong *)self->field_0x18,uVar3,
                           *(uint *)(&UNK_18018f93c + (ulonglong)uVar2 * 0x28) & 0xffffff,uVar4);
        if (iVar1 < 0) goto LAB_180120b60;
      }
      uVar3 = uVar3 + 1;
      if (param_2[3] <= uVar3) break;
    }
  }
LAB_180120b60:
  BasePrivate__Delete((void *)0x0);
  return iVar1;
}

// ==========================================================================
// D3DXEffects__CEffect__ApplyDefaultState<1,0>
// Address: 180120b98   Size: 409 bytes
// Mangled: ??$ApplyDefaultState@$00$0A@@CEffect@D3DXEffects@@AEAAJHQEAG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl D3DXEffects__CEffect__ApplyDefaultState__1_0(int,unsigned short * __ptr64
   const) __ptr64 */

long __thiscall
D3DXEffects__CEffect__ApplyDefaultState__1_0(CEffect *self,int param_1,ushort *param_2)

{
  int iVar1;
  void *_Dst;
  CD3DXNEW *pCVar2;
  uint uVar3;
  CD3DXNEW *pCVar4;
  
  pCVar4 = (CD3DXNEW *)((ulonglong)*param_2 * 0x10);
  iVar1 = 0;
  if (pCVar4 <= (CD3DXNEW *)((ulonglong)param_2[1] * 4)) {
    pCVar4 = (CD3DXNEW *)((ulonglong)param_2[1] << 2);
  }
  uVar3 = (uint)pCVar4;
  pCVar2 = (CD3DXNEW *)((ulonglong)((uint)param_2[2] * 4) * 4);
  if (pCVar4 <= pCVar2) {
    uVar3 = (uint)param_2[2] << 4;
  }
  if (*(uint *)&self->field_0x178 < uVar3) {
    _Dst = operator_new((ulonglong)uVar3,pCVar2);
    if (_Dst == (void *)0x0) {
      iVar1 = -0x7ff8fff2;
      goto LAB_180120d04;
    }
    memset(_Dst,0,(ulonglong)uVar3);
    BasePrivate__Delete((void *)self->field_0x180);
    self->field_0x180 = _Dst;
    *(uint *)&self->field_0x178 = uVar3;
  }
  if ((((param_1 == 0) ||
       (iVar1 = (**(code **)(*(longlong *)self->field_0x18 + 0x358))((longlong *)self->field_0x18,0)
       , -1 < iVar1)) &&
      ((*param_2 == 0 ||
       (iVar1 = (**(code **)(*(longlong *)self->field_0x18 + 0x368))
                          ((longlong *)self->field_0x18,0,self->field_0x180,*param_2), -1 < iVar1)))
      ) && (((param_2[1] == 0 ||
             (iVar1 = (**(code **)(*(longlong *)self->field_0x18 + 0x388))
                                ((longlong *)self->field_0x18,0,self->field_0x180,param_2[1]),
             -1 < iVar1)) && (param_2[2] != 0)))) {
    iVar1 = (**(code **)(*(longlong *)self->field_0x18 + 0x378))
                      ((longlong *)self->field_0x18,0,self->field_0x180,param_2[2]);
  }
LAB_180120d04:
  BasePrivate__Delete((void *)0x0);
  return iVar1;
}

// ==========================================================================
// D3DXEffects__CEffect__ApplyDefaultState<0,1>
// Address: 180120d38   Size: 235 bytes
// Mangled: ??$ApplyDefaultState@$0A@$00@CEffect@D3DXEffects@@AEAAJHQEAG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl D3DXEffects__CEffect__ApplyDefaultState__0_1(int,unsigned short * __ptr64
   const) __ptr64 */

long __thiscall
D3DXEffects__CEffect__ApplyDefaultState__0_1(CEffect *self,int param_1,ushort *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar1 = 0;
  uVar3 = 0;
  if (param_2[3] != 0) {
    iVar4 = 0x101;
    while( true ) {
      iVar1 = (**(code **)(*(longlong *)self->field_0x18 + 0x208))
                        ((longlong *)self->field_0x18,iVar4,0);
      if (iVar1 < 0) break;
      for (uVar2 = 1; uVar2 < 0xe; uVar2 = uVar2 + 1) {
        if ((&PTR_g_rvNULL_18018f940)[(ulonglong)uVar2 * 5] == (undefined *)0x0) {
          uVar5 = 0;
        }
        else {
          uVar5 = *(undefined4 *)((&PTR_g_rvNULL_18018f940)[(ulonglong)uVar2 * 5] + 8);
        }
        iVar1 = (**(code **)(*(longlong *)self->field_0x18 + 0x228))
                          ((longlong *)self->field_0x18,iVar4,
                           *(uint *)(&UNK_18018f93c + (ulonglong)uVar2 * 0x28) & 0xffffff,uVar5);
        if (iVar1 < 0) goto LAB_180120df4;
      }
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 1;
      if (param_2[3] <= uVar3) break;
    }
  }
LAB_180120df4:
  BasePrivate__Delete((void *)0x0);
  return iVar1;
}

// ==========================================================================
// D3DXEffects__CEffect__ApplyDefaultState<0,0>
// Address: 180120e2c   Size: 409 bytes
// Mangled: ??$ApplyDefaultState@$0A@$0A@@CEffect@D3DXEffects@@AEAAJHQEAG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl D3DXEffects__CEffect__ApplyDefaultState__0_0(int,unsigned short * __ptr64
   const) __ptr64 */

long __thiscall
D3DXEffects__CEffect__ApplyDefaultState__0_0(CEffect *self,int param_1,ushort *param_2)

{
  int iVar1;
  void *_Dst;
  CD3DXNEW *pCVar2;
  uint uVar3;
  CD3DXNEW *pCVar4;
  
  pCVar4 = (CD3DXNEW *)((ulonglong)*param_2 * 0x10);
  iVar1 = 0;
  if (pCVar4 <= (CD3DXNEW *)((ulonglong)param_2[1] * 4)) {
    pCVar4 = (CD3DXNEW *)((ulonglong)param_2[1] << 2);
  }
  uVar3 = (uint)pCVar4;
  pCVar2 = (CD3DXNEW *)((ulonglong)((uint)param_2[2] * 4) * 4);
  if (pCVar4 <= pCVar2) {
    uVar3 = (uint)param_2[2] << 4;
  }
  if (*(uint *)&self->field_0x178 < uVar3) {
    _Dst = operator_new((ulonglong)uVar3,pCVar2);
    if (_Dst == (void *)0x0) {
      iVar1 = -0x7ff8fff2;
      goto LAB_180120f98;
    }
    memset(_Dst,0,(ulonglong)uVar3);
    BasePrivate__Delete((void *)self->field_0x180);
    self->field_0x180 = _Dst;
    *(uint *)&self->field_0x178 = uVar3;
  }
  if ((((param_1 == 0) ||
       (iVar1 = (**(code **)(*(longlong *)self->field_0x18 + 0x2e0))((longlong *)self->field_0x18,0)
       , -1 < iVar1)) &&
      ((*param_2 == 0 ||
       (iVar1 = (**(code **)(*(longlong *)self->field_0x18 + 0x2f0))
                          ((longlong *)self->field_0x18,0,self->field_0x180,*param_2), -1 < iVar1)))
      ) && (((param_2[1] == 0 ||
             (iVar1 = (**(code **)(*(longlong *)self->field_0x18 + 0x310))
                                ((longlong *)self->field_0x18,0,self->field_0x180,param_2[1]),
             -1 < iVar1)) && (param_2[2] != 0)))) {
    iVar1 = (**(code **)(*(longlong *)self->field_0x18 + 0x300))
                      ((longlong *)self->field_0x18,0,self->field_0x180,param_2[2]);
  }
LAB_180120f98:
  BasePrivate__Delete((void *)0x0);
  return iVar1;
}

// ==========================================================================
// D3DXEffects__CEffect__CopyDeferredDependencyInfo<0>
// Address: 180120fcc   Size: 240 bytes
// Mangled: ??$CopyDeferredDependencyInfo@$0A@@CEffect@D3DXEffects@@AEAAXPEAUSBlock@1@@Z
// ==========================================================================
/* private: void __cdecl D3DXEffects__CEffect__CopyDeferredDependencyInfo__0(struct
   D3DXEffects__SBlock * __ptr64) __ptr64 */

void __thiscall D3DXEffects__CEffect__CopyDeferredDependencyInfo__0(CEffect *self,SBlock *param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  longlong *plVar6;
  int *piVar7;
  longlong *plVar8;
  longlong lVar9;
  ulonglong uVar10;
  longlong *plVar11;
  
  puVar1 = &param_1->field_0x18;
  uVar5 = *(uint *)puVar1;
  *(uint *)puVar1 = uVar5 & 0xfffffffe;
  lVar2 = self->field_0x88;
  if (((uVar5 & 0x10) != 0) && (self->field_0x158 != 0)) {
    iVar4 = 0;
    if (*(uint *)&self->field_0x138 != 0) {
      uVar10 = (ulonglong)*(uint *)&self->field_0x138;
      piVar7 = (int *)(self->field_0x140 + 0x50);
      do {
        iVar4 = iVar4 + *piVar7;
        piVar7 = piVar7 + 0x42;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
    uVar5 = iVar4 * *(int *)((longlong)&self->field_0x148 + 4);
    if (uVar5 != 0) {
      lVar9 = 0;
      uVar10 = (ulonglong)uVar5;
      do {
        plVar11 = *(longlong **)(lVar9 + self->field_0x168);
        if (plVar11 != (longlong *)0x0) {
          plVar8 = *(longlong **)(lVar9 + self->field_0x158);
          plVar6 = (longlong *)0x0;
          for (; lVar3 = *plVar11, lVar3 != 0; plVar11 = plVar11 + 1) {
            if (*(short *)(lVar3 + 0x18) ==
                (short)((short)((longlong)param_1 - lVar2 >> 3) * -0x1111)) {
              if (plVar6 == (longlong *)0x0) {
                while (plVar6 = plVar8, *plVar6 != 0) {
                  plVar8 = plVar6 + 1;
                }
                plVar8 = plVar6;
              }
              *plVar6 = lVar3;
              plVar6 = plVar6 + 1;
              *plVar6 = 0;
            }
          }
        }
        lVar9 = lVar9 + 8;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
    *(uint *)puVar1 = *(uint *)puVar1 & 0xffffffef;
  }
  return;
}

// ==========================================================================
// D3DXEffects__CEffect__ResizeShaderStateBlocks<1>
// Address: 1801210c4   Size: 380 bytes
// Mangled: ??$ResizeShaderStateBlocks@$00@CEffect@D3DXEffects@@AEAAJHQEAG@Z
// ==========================================================================
/* private: long __cdecl D3DXEffects__CEffect__ResizeShaderStateBlocks__1(int,unsigned short *
   __ptr64 const) __ptr64 */

long __thiscall
D3DXEffects__CEffect__ResizeShaderStateBlocks__1(CEffect *self,int param_1,ushort *param_2)

{
  long lVar1;
  longlong lVar2;
  int iVar3;
  ushort local_res8;
  ushort local_resa;
  ushort local_resc;
  ushort local_rese;
  
  lVar1 = 0;
  lVar2 = (ulonglong)*(ushort *)((longlong)&self->field_0xa0 + 6) * 0x108 + self->field_0x140;
  if ((*(uint *)&self->field_0x208 & 8) == 0) {
    return 0;
  }
  if ((*(uint *)&self->field_0x208 & 0x10) == 0) goto LAB_1801211dc;
  if (*(longlong *)(lVar2 + 0xe8) == 0) {
LAB_18012114c:
    if (*(int *)(lVar2 + 0xf4) == 0) goto LAB_180121155;
LAB_18012115d:
    iVar3 = 1;
  }
  else {
    if ((param_1 == 0) || (*(int *)(lVar2 + 0xf4) != 0)) {
      if ((*param_2 <= *(ushort *)(lVar2 + 0x100)) &&
         ((param_2[1] <= *(ushort *)(lVar2 + 0x102) && (param_2[2] <= *(ushort *)(lVar2 + 0x104)))))
      goto LAB_1801211dc;
      goto LAB_18012114c;
    }
LAB_180121155:
    if (param_1 != 0) goto LAB_18012115d;
    iVar3 = 0;
  }
  local_res8 = *(ushort *)(lVar2 + 0x100);
  if (*(ushort *)(lVar2 + 0x100) <= *param_2) {
    local_res8 = *param_2;
  }
  local_resa = *(ushort *)(lVar2 + 0x102);
  if (*(ushort *)(lVar2 + 0x102) <= param_2[1]) {
    local_resa = param_2[1];
  }
  local_resc = *(ushort *)(lVar2 + 0x104);
  if (*(ushort *)(lVar2 + 0x104) <= param_2[2]) {
    local_resc = param_2[2];
  }
  param_1 = iVar3;
  lVar1 = ResizeStateBlock__1_0(self,iVar3,&local_res8);
  if (lVar1 < 0) {
    return lVar1;
  }
  *(ushort *)(lVar2 + 0x100) = local_res8;
  *(ushort *)(lVar2 + 0x102) = local_resa;
  *(ushort *)(lVar2 + 0x104) = local_resc;
  *(int *)(lVar2 + 0xf4) = iVar3;
LAB_1801211dc:
  if ((*(longlong *)(lVar2 + 0xd8) == 0) || (*(ushort *)(lVar2 + 0x106) < param_2[3])) {
    local_rese = *(ushort *)(lVar2 + 0x106);
    if (*(ushort *)(lVar2 + 0x106) <= param_2[3]) {
      local_rese = param_2[3];
    }
    lVar1 = ResizeStateBlock__1_1(self,param_1,&local_res8);
    if (-1 < lVar1) {
      *(ushort *)(lVar2 + 0x106) = local_rese;
    }
  }
  return lVar1;
}

// ==========================================================================
// D3DXEffects__CEffect__ResizeShaderStateBlocks<0>
// Address: 180121248   Size: 380 bytes
// Mangled: ??$ResizeShaderStateBlocks@$0A@@CEffect@D3DXEffects@@AEAAJHQEAG@Z
// ==========================================================================
/* private: long __cdecl D3DXEffects__CEffect__ResizeShaderStateBlocks__0(int,unsigned short *
   __ptr64 const) __ptr64 */

long __thiscall
D3DXEffects__CEffect__ResizeShaderStateBlocks__0(CEffect *self,int param_1,ushort *param_2)

{
  long lVar1;
  longlong lVar2;
  int iVar3;
  ushort local_res8;
  ushort local_resa;
  ushort local_resc;
  ushort local_rese;
  
  lVar1 = 0;
  lVar2 = (ulonglong)*(ushort *)((longlong)&self->field_0xa0 + 6) * 0x108 + self->field_0x140;
  if ((*(uint *)&self->field_0x208 & 8) == 0) {
    return 0;
  }
  if ((*(uint *)&self->field_0x208 & 0x10) == 0) goto LAB_180121360;
  if (*(longlong *)(lVar2 + 0xe0) == 0) {
LAB_1801212d0:
    if (*(int *)(lVar2 + 0xf0) == 0) goto LAB_1801212d9;
LAB_1801212e1:
    iVar3 = 1;
  }
  else {
    if ((param_1 == 0) || (*(int *)(lVar2 + 0xf0) != 0)) {
      if ((*param_2 <= *(ushort *)(lVar2 + 0xf8)) &&
         ((param_2[1] <= *(ushort *)(lVar2 + 0xfa) && (param_2[2] <= *(ushort *)(lVar2 + 0xfc)))))
      goto LAB_180121360;
      goto LAB_1801212d0;
    }
LAB_1801212d9:
    if (param_1 != 0) goto LAB_1801212e1;
    iVar3 = 0;
  }
  local_res8 = *(ushort *)(lVar2 + 0xf8);
  if (*(ushort *)(lVar2 + 0xf8) <= *param_2) {
    local_res8 = *param_2;
  }
  local_resa = *(ushort *)(lVar2 + 0xfa);
  if (*(ushort *)(lVar2 + 0xfa) <= param_2[1]) {
    local_resa = param_2[1];
  }
  local_resc = *(ushort *)(lVar2 + 0xfc);
  if (*(ushort *)(lVar2 + 0xfc) <= param_2[2]) {
    local_resc = param_2[2];
  }
  param_1 = iVar3;
  lVar1 = ResizeStateBlock__0_0(self,iVar3,&local_res8);
  if (lVar1 < 0) {
    return lVar1;
  }
  *(ushort *)(lVar2 + 0xf8) = local_res8;
  *(ushort *)(lVar2 + 0xfa) = local_resa;
  *(ushort *)(lVar2 + 0xfc) = local_resc;
  *(int *)(lVar2 + 0xf0) = iVar3;
LAB_180121360:
  if ((*(longlong *)(lVar2 + 0xd0) == 0) || (*(ushort *)(lVar2 + 0xfe) < param_2[3])) {
    local_rese = *(ushort *)(lVar2 + 0xfe);
    if (*(ushort *)(lVar2 + 0xfe) <= param_2[3]) {
      local_rese = param_2[3];
    }
    lVar1 = ResizeStateBlock__0_1(self,param_1,&local_res8);
    if (-1 < lVar1) {
      *(ushort *)(lVar2 + 0xfe) = local_rese;
    }
  }
  return lVar1;
}

// ==========================================================================
// D3DXEffects__CEffect__ResizeStateBlock<1,1>
// Address: 1801213cc   Size: 467 bytes
// Mangled: ??$ResizeStateBlock@$00$00@CEffect@D3DXEffects@@AEAAJHQEAG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl D3DXEffects__CEffect__ResizeStateBlock__1_1(int,unsigned short * __ptr64
   const) __ptr64 */

long __thiscall
D3DXEffects__CEffect__ResizeStateBlock__1_1(CEffect *self,int param_1,ushort *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  int iVar3;
  int iVar4;
  longlong **pplVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong *local_38 [2];
  
  pplVar5 = (longlong **)(ulonglong)(uint)param_1;
  lVar1 = self->field_0x140;
  lVar7 = (ulonglong)*(ushort *)((longlong)&self->field_0xa0 + 6) * 0x108;
  local_38[0] = (longlong *)0x0;
  local_38[1] = (longlong *)0x0;
  if ((*(byte *)&self->field_0x208 & 0x80) == 0) {
    uVar6 = 0;
    while( true ) {
      iVar4 = (int)pplVar5;
      if (1 < (uint)uVar6) break;
      iVar3 = (**(code **)(*(longlong *)self->field_0x18 + 0x1e0))((void *)(self->field_0x18));
      if (iVar3 < 0) goto LAB_1801214a8;
      D3DXDebugMuteInt(1);
      iVar3 = ApplyDefaultState__1_1(self,iVar4,param_2);
      pplVar5 = local_38 + uVar6;
      if (iVar3 < 0) {
        D3DXDebugMuteInt(0);
        (**(code **)(*(longlong *)self->field_0x18 + 0x1e8))((longlong *)self->field_0x18,pplVar5);
        goto LAB_1801214a8;
      }
      D3DXDebugMuteInt(0);
      iVar3 = (**(code **)(*(longlong *)self->field_0x18 + 0x1e8))((void *)(self->field_0x18));
      if (iVar3 < 0) goto LAB_1801214a8;
      uVar6 = (ulonglong)((uint)uVar6 + 1);
    }
  }
  iVar3 = (**(code **)(*local_38[0] + 0x20))((void *)(local_38[0]));
  if (((-1 < iVar3) &&
      (((plVar2 = *(longlong **)(lVar7 + 0xd8 + lVar1), plVar2 == (longlong *)0x0 ||
        (iVar3 = (**(code **)(*plVar2 + 0x28))((void *)(plVar2)), -1 < iVar3)) &&
       (iVar3 = (**(code **)(*local_38[1] + 0x20))((void *)(local_38[1])), -1 < iVar3)))) &&
     (iVar3 = (**(code **)(*local_38[0] + 0x28))((void *)(local_38[0])), -1 < iVar3)) {
    plVar2 = *(longlong **)(lVar7 + 0xd8 + lVar1);
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      *(undefined8 *)(lVar7 + 0xd8 + lVar1) = 0;
    }
    *(longlong **)(lVar7 + 0xd8 + lVar1) = local_38[1];
    local_38[1] = (longlong *)0x0;
  }
LAB_1801214a8:
  if (local_38[0] != (longlong *)0x0) {
    (**(code **)(*local_38[0] + 0x10))(local_38[0]);
    local_38[0] = (longlong *)0x0;
  }
  if (local_38[1] != (longlong *)0x0) {
    (**(code **)(*local_38[1] + 0x10))((void *)(local_38[1]));
  }
  return iVar3;
}

// ==========================================================================
// D3DXEffects__CEffect__ResizeStateBlock<1,0>
// Address: 1801215a8   Size: 480 bytes
// Mangled: ??$ResizeStateBlock@$00$0A@@CEffect@D3DXEffects@@AEAAJHQEAG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl D3DXEffects__CEffect__ResizeStateBlock__1_0(int,unsigned short * __ptr64
   const) __ptr64 */

long __thiscall
D3DXEffects__CEffect__ResizeStateBlock__1_0(CEffect *self,int param_1,ushort *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong *local_38 [2];
  
  lVar1 = self->field_0x140;
  lVar4 = (ulonglong)*(ushort *)((longlong)&self->field_0xa0 + 6) * 0x108;
  local_38[0] = (longlong *)0x0;
  local_38[1] = (longlong *)0x0;
  if ((*(byte *)&self->field_0x208 & 0x80) == 0) {
    for (uVar5 = 0; (uint)uVar5 < 2; uVar5 = (ulonglong)((uint)uVar5 + 1)) {
      iVar3 = (**(code **)(*(longlong *)self->field_0x18 + 0x1e0))((void *)(self->field_0x18));
      if (iVar3 < 0) goto LAB_180121691;
      D3DXDebugMuteInt(1);
      iVar3 = ApplyDefaultState__1_0(self,param_1,param_2);
      if (iVar3 < 0) {
        D3DXDebugMuteInt(0);
        (**(code **)(*(longlong *)self->field_0x18 + 0x1e8))
                  ((longlong *)self->field_0x18,local_38 + uVar5);
        goto LAB_180121691;
      }
      D3DXDebugMuteInt(0);
      iVar3 = (**(code **)(*(longlong *)self->field_0x18 + 0x1e8))
                        ((longlong *)self->field_0x18,local_38 + uVar5);
      if (iVar3 < 0) goto LAB_180121691;
    }
  }
  iVar3 = (**(code **)(*local_38[0] + 0x20))((void *)(local_38[0]));
  if (((-1 < iVar3) &&
      (((plVar2 = *(longlong **)(lVar4 + 0xe8 + lVar1), plVar2 == (longlong *)0x0 ||
        (iVar3 = (**(code **)(*plVar2 + 0x28))((void *)(plVar2)), -1 < iVar3)) &&
       (iVar3 = (**(code **)(*local_38[1] + 0x20))((void *)(local_38[1])), -1 < iVar3)))) &&
     (iVar3 = (**(code **)(*local_38[0] + 0x28))((void *)(local_38[0])), -1 < iVar3)) {
    plVar2 = *(longlong **)(lVar4 + 0xe8 + lVar1);
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      *(undefined8 *)(lVar4 + 0xe8 + lVar1) = 0;
    }
    *(longlong **)(lVar4 + 0xe8 + lVar1) = local_38[1];
    local_38[1] = (longlong *)0x0;
  }
LAB_180121691:
  if (local_38[0] != (longlong *)0x0) {
    (**(code **)(*local_38[0] + 0x10))(local_38[0]);
    local_38[0] = (longlong *)0x0;
  }
  if (local_38[1] != (longlong *)0x0) {
    (**(code **)(*local_38[1] + 0x10))((void *)(local_38[1]));
  }
  return iVar3;
}

// ==========================================================================
// D3DXEffects__CEffect__ResizeStateBlock<0,1>
// Address: 180121790   Size: 467 bytes
// Mangled: ??$ResizeStateBlock@$0A@$00@CEffect@D3DXEffects@@AEAAJHQEAG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl D3DXEffects__CEffect__ResizeStateBlock__0_1(int,unsigned short * __ptr64
   const) __ptr64 */

long __thiscall
D3DXEffects__CEffect__ResizeStateBlock__0_1(CEffect *self,int param_1,ushort *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  int iVar3;
  int iVar4;
  longlong **pplVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong *local_38 [2];
  
  pplVar5 = (longlong **)(ulonglong)(uint)param_1;
  lVar1 = self->field_0x140;
  lVar7 = (ulonglong)*(ushort *)((longlong)&self->field_0xa0 + 6) * 0x108;
  local_38[0] = (longlong *)0x0;
  local_38[1] = (longlong *)0x0;
  if ((*(byte *)&self->field_0x208 & 0x80) == 0) {
    uVar6 = 0;
    while( true ) {
      iVar4 = (int)pplVar5;
      if (1 < (uint)uVar6) break;
      iVar3 = (**(code **)(*(longlong *)self->field_0x18 + 0x1e0))((void *)(self->field_0x18));
      if (iVar3 < 0) goto LAB_18012186c;
      D3DXDebugMuteInt(1);
      iVar3 = ApplyDefaultState__0_1(self,iVar4,param_2);
      pplVar5 = local_38 + uVar6;
      if (iVar3 < 0) {
        D3DXDebugMuteInt(0);
        (**(code **)(*(longlong *)self->field_0x18 + 0x1e8))((longlong *)self->field_0x18,pplVar5);
        goto LAB_18012186c;
      }
      D3DXDebugMuteInt(0);
      iVar3 = (**(code **)(*(longlong *)self->field_0x18 + 0x1e8))((void *)(self->field_0x18));
      if (iVar3 < 0) goto LAB_18012186c;
      uVar6 = (ulonglong)((uint)uVar6 + 1);
    }
  }
  iVar3 = (**(code **)(*local_38[0] + 0x20))((void *)(local_38[0]));
  if (((-1 < iVar3) &&
      (((plVar2 = *(longlong **)(lVar7 + 0xd0 + lVar1), plVar2 == (longlong *)0x0 ||
        (iVar3 = (**(code **)(*plVar2 + 0x28))((void *)(plVar2)), -1 < iVar3)) &&
       (iVar3 = (**(code **)(*local_38[1] + 0x20))((void *)(local_38[1])), -1 < iVar3)))) &&
     (iVar3 = (**(code **)(*local_38[0] + 0x28))((void *)(local_38[0])), -1 < iVar3)) {
    plVar2 = *(longlong **)(lVar7 + 0xd0 + lVar1);
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      *(undefined8 *)(lVar7 + 0xd0 + lVar1) = 0;
    }
    *(longlong **)(lVar7 + 0xd0 + lVar1) = local_38[1];
    local_38[1] = (longlong *)0x0;
  }
LAB_18012186c:
  if (local_38[0] != (longlong *)0x0) {
    (**(code **)(*local_38[0] + 0x10))(local_38[0]);
    local_38[0] = (longlong *)0x0;
  }
  if (local_38[1] != (longlong *)0x0) {
    (**(code **)(*local_38[1] + 0x10))((void *)(local_38[1]));
  }
  return iVar3;
}

// ==========================================================================
// D3DXEffects__CEffect__ResizeStateBlock<0,0>
// Address: 18012196c   Size: 480 bytes
// Mangled: ??$ResizeStateBlock@$0A@$0A@@CEffect@D3DXEffects@@AEAAJHQEAG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl D3DXEffects__CEffect__ResizeStateBlock__0_0(int,unsigned short * __ptr64
   const) __ptr64 */

long __thiscall
D3DXEffects__CEffect__ResizeStateBlock__0_0(CEffect *self,int param_1,ushort *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong *local_38 [2];
  
  lVar1 = self->field_0x140;
  lVar4 = (ulonglong)*(ushort *)((longlong)&self->field_0xa0 + 6) * 0x108;
  local_38[0] = (longlong *)0x0;
  local_38[1] = (longlong *)0x0;
  if ((*(byte *)&self->field_0x208 & 0x80) == 0) {
    for (uVar5 = 0; (uint)uVar5 < 2; uVar5 = (ulonglong)((uint)uVar5 + 1)) {
      iVar3 = (**(code **)(*(longlong *)self->field_0x18 + 0x1e0))((void *)(self->field_0x18));
      if (iVar3 < 0) goto LAB_180121a55;
      D3DXDebugMuteInt(1);
      iVar3 = ApplyDefaultState__0_0(self,param_1,param_2);
      if (iVar3 < 0) {
        D3DXDebugMuteInt(0);
        (**(code **)(*(longlong *)self->field_0x18 + 0x1e8))
                  ((longlong *)self->field_0x18,local_38 + uVar5);
        goto LAB_180121a55;
      }
      D3DXDebugMuteInt(0);
      iVar3 = (**(code **)(*(longlong *)self->field_0x18 + 0x1e8))
                        ((longlong *)self->field_0x18,local_38 + uVar5);
      if (iVar3 < 0) goto LAB_180121a55;
    }
  }
  iVar3 = (**(code **)(*local_38[0] + 0x20))((void *)(local_38[0]));
  if (((-1 < iVar3) &&
      (((plVar2 = *(longlong **)(lVar4 + 0xe0 + lVar1), plVar2 == (longlong *)0x0 ||
        (iVar3 = (**(code **)(*plVar2 + 0x28))((void *)(plVar2)), -1 < iVar3)) &&
       (iVar3 = (**(code **)(*local_38[1] + 0x20))((void *)(local_38[1])), -1 < iVar3)))) &&
     (iVar3 = (**(code **)(*local_38[0] + 0x28))((void *)(local_38[0])), -1 < iVar3)) {
    plVar2 = *(longlong **)(lVar4 + 0xe0 + lVar1);
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      *(undefined8 *)(lVar4 + 0xe0 + lVar1) = 0;
    }
    *(longlong **)(lVar4 + 0xe0 + lVar1) = local_38[1];
    local_38[1] = (longlong *)0x0;
  }
LAB_180121a55:
  if (local_38[0] != (longlong *)0x0) {
    (**(code **)(*local_38[0] + 0x10))(local_38[0]);
    local_38[0] = (longlong *)0x0;
  }
  if (local_38[1] != (longlong *)0x0) {
    (**(code **)(*local_38[1] + 0x10))((void *)(local_38[1]));
  }
  return iVar3;
}

// ==========================================================================
// D3DXEffects__CEffect__Unpack<int,1>
// Address: 180121b54   Size: 847 bytes
// Mangled: ??$Unpack@H$00@CEffect@D3DXEffects@@AEAAXPEAUSHandle@1@PEAHKPEAU_D3DXSHADER_CONSTANTTABLE@@PEAU_D3DXSHADER_CONSTANTINFO@@PEAKK@Z
// ==========================================================================
/* private: void __cdecl D3DXEffects__CEffect__Unpack__int_1(struct D3DXEffects__SHandle *
   __ptr64,int * __ptr64,unsigned long,struct _D3DXSHADER_CONSTANTTABLE * __ptr64,struct
   _D3DXSHADER_CONSTANTINFO * __ptr64,unsigned long * __ptr64,unsigned long) __ptr64 */

void __thiscall
D3DXEffects__CEffect__Unpack__int_1
          (CEffect *self,SHandle *param_1,int *param_2,ulong param_3,
          _D3DXSHADER_CONSTANTTABLE *param_4,_D3DXSHADER_CONSTANTINFO *param_5,ulong *param_6,
          ulong param_7)

{
  float *pfVar1;
  int iVar2;
  _D3DXSHADER_CONSTANTTABLE *p_Var3;
  ulong uVar4;
  _D3DXSHADER_CONSTANTTABLE *p_Var5;
  ulonglong uVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  _D3DXSHADER_CONSTANTTABLE *p_Var10;
  longlong lVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  int *local_res10;
  int *local_res18;
  ulong local_res20 [2];
  int local_58;
  
  p_Var3 = param_4;
  local_res10 = *(int **)param_1->pad_0x0;
  piVar7 = (int *)param_1->field_0x8;
  if (param_4 == (_D3DXSHADER_CONSTANTTABLE *)0x0) {
    uVar9 = piVar7[1];
    p_Var5 = (_D3DXSHADER_CONSTANTTABLE *)0x0;
  }
  else {
    p_Var5 = param_4 + *(uint *)(param_5 + 0xc);
    uVar9 = (uint)*(ushort *)p_Var5;
  }
  uVar8 = param_7;
  if ((param_7 == 0xffffffff) && (uVar8 = piVar7[4], uVar8 == 0)) {
    uVar8 = 1;
  }
  piVar12 = param_2;
  if ((uVar9 != 0) && (uVar9 != 1)) {
    if (uVar9 == 2) {
      iVar2 = *piVar7;
      uVar9 = piVar7[5];
      if (iVar2 == 1) {
        uVar14 = 0;
        if (uVar8 != 0) {
          do {
            if (param_3 == 0) break;
            uVar6 = 0;
            if (uVar9 != 0) {
              do {
                if (param_3 == 0) break;
                param_3 = param_3 - 1;
                *piVar12 = local_res10[uVar6];
                uVar13 = (int)uVar6 + 1;
                uVar6 = (ulonglong)uVar13;
                piVar12 = piVar12 + 1;
              } while (uVar13 < uVar9);
            }
            uVar14 = uVar14 + 1;
          } while (uVar14 < uVar8);
        }
      }
      else if (iVar2 == 2) {
        uVar14 = 0;
        if (uVar8 != 0) {
          do {
            if (param_3 == 0) break;
            uVar6 = 0;
            if (uVar9 != 0) {
              do {
                if (param_3 == 0) break;
                param_3 = param_3 - 1;
                *piVar12 = local_res10[uVar6];
                uVar13 = (int)uVar6 + 1;
                uVar6 = (ulonglong)uVar13;
                piVar12 = piVar12 + 1;
              } while (uVar13 < uVar9);
            }
            uVar14 = uVar14 + 1;
          } while (uVar14 < uVar8);
        }
      }
      else if ((iVar2 == 3) && (uVar14 = 0, uVar8 != 0)) {
        do {
          if (param_3 == 0) break;
          uVar6 = 0;
          if (uVar9 != 0) {
            do {
              if (param_3 == 0) break;
              pfVar1 = (float *)(local_res10 + uVar6);
              param_3 = param_3 - 1;
              uVar13 = (int)uVar6 + 1;
              uVar6 = (ulonglong)uVar13;
              *piVar12 = (int)*pfVar1;
              piVar12 = piVar12 + 1;
            } while (uVar13 < uVar9);
          }
          local_res10 = local_res10 + 0x10;
          uVar14 = uVar14 + 1;
        } while (uVar14 < uVar8);
      }
      goto LAB_180121e83;
    }
    if (uVar9 != 3) {
      if (uVar9 == 5) {
        uVar4 = 0;
        p_Var10 = (_D3DXSHADER_CONSTANTTABLE *)0x0;
        param_7 = 0;
        if (param_4 != (_D3DXSHADER_CONSTANTTABLE *)0x0) {
          p_Var10 = param_4 + *(uint *)(p_Var5 + 0xc);
        }
        uVar9 = piVar7[5];
        uVar14 = 0;
        local_res18 = param_2;
        local_res20[0] = param_3;
        if (uVar8 != 0) {
          do {
            if (param_3 == 0) break;
            uVar13 = 0;
            if (uVar9 != 0) {
              p_Var5 = p_Var10 + 4;
              param_4 = (_D3DXSHADER_CONSTANTTABLE *)(piVar7 + 6);
              do {
                if (param_3 == 0) break;
                if (p_Var3 != (_D3DXSHADER_CONSTANTTABLE *)0x0) {
                  uVar4 = *(ulong *)p_Var5;
                  param_7 = uVar4;
                }
                _Unpack__int_1((SType **)&param_4,(uchar **)&local_res10,&local_res18,p_Var3,uVar4,
                               local_res20,0xffffffff);
                uVar13 = uVar13 + 1;
                p_Var5 = p_Var5 + 8;
                param_3 = local_res20[0];
                uVar4 = param_7;
              } while (uVar13 < uVar9);
            }
            uVar14 = uVar14 + 1;
          } while (uVar14 < uVar8);
          piVar12 = local_res18;
        }
      }
      goto LAB_180121e83;
    }
  }
  iVar2 = *piVar7;
  uVar6 = 0;
  uVar14 = piVar7[6];
  if (uVar9 == 3) {
    uVar6 = (ulonglong)((4 - uVar14) * 4);
  }
  if (iVar2 == 1) {
    uVar9 = 0;
    if (uVar8 != 0) {
      do {
        if (param_3 == 0) break;
        uVar13 = 0;
        if (uVar14 != 0) {
          do {
            if (param_3 == 0) break;
            param_3 = param_3 - 1;
            *piVar12 = *local_res10;
            local_res10 = local_res10 + 4;
            piVar12 = piVar12 + 1;
            uVar13 = uVar13 + 1;
          } while (uVar13 < uVar14);
        }
        uVar9 = uVar9 + 1;
        local_res10 = local_res10 + uVar6;
      } while (uVar9 < uVar8);
    }
  }
  else if (iVar2 == 2) {
    uVar9 = 0;
    if (uVar8 != 0) {
      do {
        if (param_3 == 0) break;
        uVar13 = 0;
        if (uVar14 != 0) {
          do {
            if (param_3 == 0) break;
            param_3 = param_3 - 1;
            *piVar12 = *local_res10;
            local_res10 = local_res10 + 4;
            piVar12 = piVar12 + 1;
            uVar13 = uVar13 + 1;
          } while (uVar13 < uVar14);
        }
        uVar9 = uVar9 + 1;
        local_res10 = local_res10 + uVar6;
      } while (uVar9 < uVar8);
    }
  }
  else if ((iVar2 == 3) && (uVar9 = 0, uVar8 != 0)) {
    do {
      if (param_3 == 0) break;
      uVar13 = 0;
      if (uVar14 != 0) {
        do {
          if (param_3 == 0) break;
          lVar11 = 4;
          piVar7 = piVar12;
          do {
            *piVar7 = (int)*(float *)(((longlong)local_res10 - (longlong)piVar12) + (longlong)piVar7
                                     );
            piVar7 = piVar7 + 1;
            lVar11 = lVar11 + -1;
          } while (lVar11 != 0);
          piVar12 = piVar12 + 1;
          local_res10 = local_res10 + 4;
          param_3 = param_3 - 1;
          uVar13 = uVar13 + 1;
        } while (uVar13 < uVar14);
      }
      uVar9 = uVar9 + 1;
      local_res10 = local_res10 + uVar6;
    } while (uVar9 < uVar8);
  }
LAB_180121e83:
  local_58 = (int)param_2;
  *param_6 = (uint)((int)piVar12 - local_58) >> 2;
  return;
}

// ==========================================================================
// D3DXEffects__CEffect__Unpack<int,4>
// Address: 180121eac   Size: 1004 bytes
// Mangled: ??$Unpack@H$03@CEffect@D3DXEffects@@AEAAXPEAUSHandle@1@PEAHKPEAU_D3DXSHADER_CONSTANTTABLE@@PEAU_D3DXSHADER_CONSTANTINFO@@PEAKK@Z
// ==========================================================================
/* private: void __cdecl D3DXEffects__CEffect__Unpack__int_4(struct D3DXEffects__SHandle *
   __ptr64,int * __ptr64,unsigned long,struct _D3DXSHADER_CONSTANTTABLE * __ptr64,struct
   _D3DXSHADER_CONSTANTINFO * __ptr64,unsigned long * __ptr64,unsigned long) __ptr64 */

void __thiscall
D3DXEffects__CEffect__Unpack__int_4
          (CEffect *self,SHandle *param_1,int *param_2,ulong param_3,
          _D3DXSHADER_CONSTANTTABLE *param_4,_D3DXSHADER_CONSTANTINFO *param_5,ulong *param_6,
          ulong param_7)

{
  int iVar1;
  _D3DXSHADER_CONSTANTTABLE *p_Var2;
  ulong uVar3;
  int *piVar4;
  uint uVar5;
  _D3DXSHADER_CONSTANTTABLE *p_Var6;
  longlong lVar7;
  uint uVar8;
  _D3DXSHADER_CONSTANTTABLE *p_Var9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  ulong uVar14;
  ulonglong uVar15;
  uint uVar16;
  uchar *local_res10;
  int *local_res18;
  ulong local_res20 [2];
  int local_58;
  
  p_Var2 = param_4;
  local_res10 = *(uchar **)param_1->pad_0x0;
  piVar4 = (int *)param_1->field_0x8;
  if (param_4 == (_D3DXSHADER_CONSTANTTABLE *)0x0) {
    uVar12 = piVar4[1];
    p_Var6 = (_D3DXSHADER_CONSTANTTABLE *)0x0;
  }
  else {
    p_Var6 = param_4 + *(uint *)(param_5 + 0xc);
    uVar12 = (uint)*(ushort *)p_Var6;
  }
  if ((param_7 == 0xffffffff) && (param_7 = piVar4[4], param_7 == 0)) {
    param_7 = 1;
  }
  piVar10 = param_2;
  if ((uVar12 != 0) && (uVar12 != 1)) {
    if (uVar12 == 2) {
      iVar1 = *piVar4;
      uVar12 = piVar4[5];
      uVar8 = piVar4[6];
      if (iVar1 == 1) {
        uVar16 = 0;
        if (param_7 != 0) {
          do {
            if (param_3 == 0) break;
            uVar5 = 0;
            if (uVar12 != 0) {
              do {
                if (param_3 == 0) break;
                uVar11 = 0;
                if (uVar8 != 0) {
                  piVar4 = piVar10;
                  do {
                    iVar1 = uVar11 * 4;
                    uVar11 = uVar11 + 1;
                    *piVar4 = *(int *)(local_res10 + (ulonglong)(uVar5 + iVar1) * 4);
                    piVar4 = piVar4 + 1;
                  } while (uVar11 < uVar8);
                }
                piVar10 = piVar10 + 4;
                param_3 = param_3 - 1;
                uVar5 = uVar5 + 1;
              } while (uVar5 < uVar12);
            }
            uVar16 = uVar16 + 1;
          } while (uVar16 < param_7);
        }
      }
      else if (iVar1 == 2) {
        uVar16 = 0;
        if (param_7 != 0) {
          do {
            if (param_3 == 0) break;
            uVar5 = 0;
            if (uVar12 != 0) {
              do {
                if (param_3 == 0) break;
                uVar11 = 0;
                if (uVar8 != 0) {
                  piVar4 = piVar10;
                  do {
                    iVar1 = uVar11 * 4;
                    uVar11 = uVar11 + 1;
                    *piVar4 = *(int *)(local_res10 + (ulonglong)(uVar5 + iVar1) * 4);
                    piVar4 = piVar4 + 1;
                  } while (uVar11 < uVar8);
                }
                piVar10 = piVar10 + 4;
                param_3 = param_3 - 1;
                uVar5 = uVar5 + 1;
              } while (uVar5 < uVar12);
            }
            uVar16 = uVar16 + 1;
          } while (uVar16 < param_7);
        }
      }
      else if ((iVar1 == 3) && (uVar16 = 0, param_7 != 0)) {
        do {
          if (param_3 == 0) break;
          uVar5 = 0;
          if (uVar12 != 0) {
            do {
              if (param_3 == 0) break;
              uVar11 = 0;
              if (uVar8 != 0) {
                piVar4 = piVar10;
                do {
                  iVar1 = uVar11 * 4;
                  uVar11 = uVar11 + 1;
                  *piVar4 = (int)*(float *)(local_res10 + (ulonglong)(uVar5 + iVar1) * 4);
                  piVar4 = piVar4 + 1;
                } while (uVar11 < uVar8);
              }
              piVar10 = piVar10 + 4;
              param_3 = param_3 - 1;
              uVar5 = uVar5 + 1;
            } while (uVar5 < uVar12);
          }
          local_res10 = local_res10 + 0x40;
          uVar16 = uVar16 + 1;
        } while (uVar16 < param_7);
      }
      goto LAB_180122278;
    }
    if (uVar12 != 3) {
      if (uVar12 == 5) {
        p_Var9 = (_D3DXSHADER_CONSTANTTABLE *)0x0;
        uVar14 = 0;
        if (param_4 != (_D3DXSHADER_CONSTANTTABLE *)0x0) {
          p_Var9 = param_4 + *(uint *)(p_Var6 + 0xc);
        }
        uVar12 = piVar4[5];
        uVar8 = 0;
        if (param_7 != 0) {
          uVar3 = param_7;
          local_res18 = param_2;
          local_res20[0] = param_3;
          do {
            if (param_3 == 0) break;
            uVar16 = 0;
            if (uVar12 != 0) {
              p_Var6 = p_Var9 + 4;
              param_4 = (_D3DXSHADER_CONSTANTTABLE *)(piVar4 + 6);
              do {
                if (param_3 == 0) break;
                if (p_Var2 != (_D3DXSHADER_CONSTANTTABLE *)0x0) {
                  uVar14 = *(ulong *)p_Var6;
                }
                _Unpack__int_4((SType **)&param_4,&local_res10,&local_res18,p_Var2,uVar14,
                               local_res20,0xffffffff);
                uVar16 = uVar16 + 1;
                p_Var6 = p_Var6 + 8;
                param_3 = local_res20[0];
              } while (uVar16 < uVar12);
              uVar3 = param_7;
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < uVar3);
          piVar10 = local_res18;
        }
      }
      goto LAB_180122278;
    }
  }
  iVar1 = *piVar4;
  uVar15 = 0;
  uVar8 = piVar4[5];
  uVar16 = piVar4[6];
  if (uVar12 == 3) {
    uVar15 = (ulonglong)((4 - uVar16) * 4);
  }
  if (iVar1 == 1) {
    uVar12 = 0;
    if (param_7 != 0) {
      do {
        if (param_3 == 0) break;
        uVar5 = 0;
        if (uVar16 != 0) {
          do {
            if (param_3 == 0) break;
            if (uVar8 != 0) {
              piVar4 = piVar10;
              uVar13 = (ulonglong)uVar8;
              do {
                *piVar4 = *(int *)(((longlong)local_res10 - (longlong)piVar10) + (longlong)piVar4);
                piVar4 = piVar4 + 1;
                uVar13 = uVar13 - 1;
              } while (uVar13 != 0);
            }
            piVar10 = piVar10 + 4;
            local_res10 = local_res10 + 0x10;
            param_3 = param_3 - 1;
            uVar5 = uVar5 + 1;
          } while (uVar5 < uVar16);
        }
        uVar12 = uVar12 + 1;
        local_res10 = local_res10 + uVar15 * 4;
      } while (uVar12 < param_7);
    }
  }
  else if (iVar1 == 2) {
    uVar12 = 0;
    if (param_7 != 0) {
      do {
        if (param_3 == 0) break;
        uVar5 = 0;
        if (uVar16 != 0) {
          do {
            if (param_3 == 0) break;
            if (uVar8 != 0) {
              piVar4 = piVar10;
              uVar13 = (ulonglong)uVar8;
              do {
                *piVar4 = *(int *)(((longlong)local_res10 - (longlong)piVar10) + (longlong)piVar4);
                piVar4 = piVar4 + 1;
                uVar13 = uVar13 - 1;
              } while (uVar13 != 0);
            }
            piVar10 = piVar10 + 4;
            local_res10 = local_res10 + 0x10;
            param_3 = param_3 - 1;
            uVar5 = uVar5 + 1;
          } while (uVar5 < uVar16);
        }
        uVar12 = uVar12 + 1;
        local_res10 = local_res10 + uVar15 * 4;
      } while (uVar12 < param_7);
    }
  }
  else if ((iVar1 == 3) && (uVar12 = 0, param_7 != 0)) {
    do {
      if (param_3 == 0) break;
      uVar8 = 0;
      if (uVar16 != 0) {
        do {
          if (param_3 == 0) break;
          lVar7 = 4;
          piVar4 = piVar10;
          do {
            *piVar4 = (int)*(float *)(((longlong)local_res10 - (longlong)piVar10) + (longlong)piVar4
                                     );
            piVar4 = piVar4 + 1;
            lVar7 = lVar7 + -1;
          } while (lVar7 != 0);
          piVar10 = piVar10 + 4;
          local_res10 = local_res10 + 0x10;
          param_3 = param_3 - 1;
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar16);
      }
      uVar12 = uVar12 + 1;
      local_res10 = local_res10 + uVar15 * 4;
    } while (uVar12 < param_7);
  }
LAB_180122278:
  local_58 = (int)param_2;
  *param_6 = (uint)((int)piVar10 - local_58) >> 4;
  return;
}

// ==========================================================================
// D3DXEffects__CEffect__Unpack<float,4>
// Address: 1801222a0   Size: 1026 bytes
// Mangled: ??$Unpack@M$03@CEffect@D3DXEffects@@AEAAXPEAUSHandle@1@PEAMKPEAU_D3DXSHADER_CONSTANTTABLE@@PEAU_D3DXSHADER_CONSTANTINFO@@PEAKK@Z
// ==========================================================================
/* private: void __cdecl D3DXEffects__CEffect__Unpack__float_4(struct D3DXEffects__SHandle *
   __ptr64,float * __ptr64,unsigned long,struct _D3DXSHADER_CONSTANTTABLE * __ptr64,struct
   _D3DXSHADER_CONSTANTINFO * __ptr64,unsigned long * __ptr64,unsigned long) __ptr64 */

void __thiscall
D3DXEffects__CEffect__Unpack__float_4
          (CEffect *self,SHandle *param_1,float *param_2,ulong param_3,
          _D3DXSHADER_CONSTANTTABLE *param_4,_D3DXSHADER_CONSTANTINFO *param_5,ulong *param_6,
          ulong param_7)

{
  int iVar1;
  int *piVar2;
  _D3DXSHADER_CONSTANTTABLE *p_Var3;
  float *pfVar4;
  ulong uVar5;
  uint uVar6;
  _D3DXSHADER_CONSTANTTABLE *p_Var7;
  longlong lVar8;
  uint uVar9;
  _D3DXSHADER_CONSTANTTABLE *p_Var10;
  float *pfVar11;
  uint uVar12;
  ulonglong uVar13;
  uint uVar14;
  ulong uVar15;
  ulonglong uVar16;
  uint uVar17;
  uchar *local_res10;
  float *local_res18;
  ulong local_res20 [2];
  int local_58;
  
  p_Var3 = param_4;
  local_res10 = *(uchar **)param_1->pad_0x0;
  piVar2 = (int *)param_1->field_0x8;
  if (param_4 == (_D3DXSHADER_CONSTANTTABLE *)0x0) {
    uVar14 = piVar2[1];
    p_Var7 = (_D3DXSHADER_CONSTANTTABLE *)0x0;
  }
  else {
    p_Var7 = param_4 + *(uint *)(param_5 + 0xc);
    uVar14 = (uint)*(ushort *)p_Var7;
  }
  if ((param_7 == 0xffffffff) && (param_7 = piVar2[4], param_7 == 0)) {
    param_7 = 1;
  }
  pfVar11 = param_2;
  if ((uVar14 != 0) && (uVar14 != 1)) {
    if (uVar14 == 2) {
      iVar1 = *piVar2;
      uVar14 = piVar2[5];
      uVar9 = piVar2[6];
      if (iVar1 == 1) {
        uVar17 = 0;
        if (param_7 != 0) {
          do {
            if (param_3 == 0) break;
            uVar6 = 0;
            if (uVar14 != 0) {
              do {
                if (param_3 == 0) break;
                uVar12 = 0;
                if (uVar9 != 0) {
                  pfVar4 = pfVar11;
                  do {
                    iVar1 = uVar12 * 4;
                    uVar12 = uVar12 + 1;
                    *pfVar4 = (float)*(int *)(local_res10 + (ulonglong)(uVar6 + iVar1) * 4);
                    pfVar4 = pfVar4 + 1;
                  } while (uVar12 < uVar9);
                }
                pfVar11 = pfVar11 + 4;
                param_3 = param_3 - 1;
                uVar6 = uVar6 + 1;
              } while (uVar6 < uVar14);
            }
            uVar17 = uVar17 + 1;
          } while (uVar17 < param_7);
        }
      }
      else if (iVar1 == 2) {
        uVar17 = 0;
        if (param_7 != 0) {
          do {
            if (param_3 == 0) break;
            uVar6 = 0;
            if (uVar14 != 0) {
              do {
                if (param_3 == 0) break;
                uVar12 = 0;
                if (uVar9 != 0) {
                  pfVar4 = pfVar11;
                  do {
                    iVar1 = uVar12 * 4;
                    uVar12 = uVar12 + 1;
                    *pfVar4 = (float)*(int *)(local_res10 + (ulonglong)(uVar6 + iVar1) * 4);
                    pfVar4 = pfVar4 + 1;
                  } while (uVar12 < uVar9);
                }
                pfVar11 = pfVar11 + 4;
                param_3 = param_3 - 1;
                uVar6 = uVar6 + 1;
              } while (uVar6 < uVar14);
            }
            uVar17 = uVar17 + 1;
          } while (uVar17 < param_7);
        }
      }
      else if ((iVar1 == 3) && (uVar17 = 0, param_7 != 0)) {
        do {
          if (param_3 == 0) break;
          uVar6 = 0;
          if (uVar14 != 0) {
            do {
              if (param_3 == 0) break;
              uVar12 = 0;
              if (uVar9 != 0) {
                pfVar4 = pfVar11;
                do {
                  iVar1 = uVar12 * 4;
                  uVar12 = uVar12 + 1;
                  *pfVar4 = *(float *)(local_res10 + (ulonglong)(uVar6 + iVar1) * 4);
                  pfVar4 = pfVar4 + 1;
                } while (uVar12 < uVar9);
              }
              pfVar11 = pfVar11 + 4;
              param_3 = param_3 - 1;
              uVar6 = uVar6 + 1;
            } while (uVar6 < uVar14);
          }
          local_res10 = local_res10 + 0x40;
          uVar17 = uVar17 + 1;
        } while (uVar17 < param_7);
      }
      goto LAB_180122682;
    }
    if (uVar14 != 3) {
      if (uVar14 == 5) {
        p_Var10 = (_D3DXSHADER_CONSTANTTABLE *)0x0;
        uVar15 = 0;
        if (param_4 != (_D3DXSHADER_CONSTANTTABLE *)0x0) {
          p_Var10 = param_4 + *(uint *)(p_Var7 + 0xc);
        }
        uVar14 = piVar2[5];
        uVar9 = 0;
        if (param_7 != 0) {
          uVar5 = param_7;
          local_res18 = param_2;
          local_res20[0] = param_3;
          do {
            if (param_3 == 0) break;
            uVar17 = 0;
            if (uVar14 != 0) {
              p_Var7 = p_Var10 + 4;
              param_4 = (_D3DXSHADER_CONSTANTTABLE *)(piVar2 + 6);
              do {
                if (param_3 == 0) break;
                if (p_Var3 != (_D3DXSHADER_CONSTANTTABLE *)0x0) {
                  uVar15 = *(ulong *)p_Var7;
                }
                _Unpack__float_4((SType **)&param_4,&local_res10,&local_res18,p_Var3,uVar15,
                                 local_res20,0xffffffff);
                uVar17 = uVar17 + 1;
                p_Var7 = p_Var7 + 8;
                param_3 = local_res20[0];
              } while (uVar17 < uVar14);
              uVar5 = param_7;
            }
            uVar9 = uVar9 + 1;
          } while (uVar9 < uVar5);
          pfVar11 = local_res18;
        }
      }
      goto LAB_180122682;
    }
  }
  iVar1 = *piVar2;
  uVar16 = 0;
  uVar9 = piVar2[5];
  uVar17 = piVar2[6];
  if (uVar14 == 3) {
    uVar16 = (ulonglong)((4 - uVar17) * 4);
  }
  if (iVar1 == 1) {
    uVar14 = 0;
    if (param_7 != 0) {
      do {
        if (param_3 == 0) break;
        uVar6 = 0;
        if (uVar17 != 0) {
          do {
            if (param_3 == 0) break;
            if (uVar9 != 0) {
              pfVar4 = pfVar11;
              uVar13 = (ulonglong)uVar9;
              do {
                *pfVar4 = (float)*(int *)(((longlong)local_res10 - (longlong)pfVar11) +
                                         (longlong)pfVar4);
                pfVar4 = pfVar4 + 1;
                uVar13 = uVar13 - 1;
              } while (uVar13 != 0);
            }
            pfVar11 = pfVar11 + 4;
            local_res10 = local_res10 + 0x10;
            param_3 = param_3 - 1;
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar17);
        }
        uVar14 = uVar14 + 1;
        local_res10 = local_res10 + uVar16 * 4;
      } while (uVar14 < param_7);
    }
  }
  else if (iVar1 == 2) {
    uVar14 = 0;
    if (param_7 != 0) {
      do {
        if (param_3 == 0) break;
        uVar6 = 0;
        if (uVar17 != 0) {
          do {
            if (param_3 == 0) break;
            if (uVar9 != 0) {
              pfVar4 = pfVar11;
              uVar13 = (ulonglong)uVar9;
              do {
                *pfVar4 = (float)*(int *)(((longlong)local_res10 - (longlong)pfVar11) +
                                         (longlong)pfVar4);
                pfVar4 = pfVar4 + 1;
                uVar13 = uVar13 - 1;
              } while (uVar13 != 0);
            }
            pfVar11 = pfVar11 + 4;
            local_res10 = local_res10 + 0x10;
            param_3 = param_3 - 1;
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar17);
        }
        uVar14 = uVar14 + 1;
        local_res10 = local_res10 + uVar16 * 4;
      } while (uVar14 < param_7);
    }
  }
  else if ((iVar1 == 3) && (uVar14 = 0, param_7 != 0)) {
    do {
      if (param_3 == 0) break;
      uVar9 = 0;
      if (uVar17 != 0) {
        do {
          if (param_3 == 0) break;
          lVar8 = 4;
          pfVar4 = pfVar11;
          do {
            *pfVar4 = *(float *)(((longlong)local_res10 - (longlong)pfVar11) + (longlong)pfVar4);
            pfVar4 = pfVar4 + 1;
            lVar8 = lVar8 + -1;
          } while (lVar8 != 0);
          pfVar11 = pfVar11 + 4;
          local_res10 = local_res10 + 0x10;
          param_3 = param_3 - 1;
          uVar9 = uVar9 + 1;
        } while (uVar9 < uVar17);
      }
      uVar14 = uVar14 + 1;
      local_res10 = local_res10 + uVar16 * 4;
    } while (uVar14 < param_7);
  }
LAB_180122682:
  local_58 = (int)param_2;
  *param_6 = (uint)((int)pfVar11 - local_58) >> 4;
  return;
}

// ==========================================================================
// D3DXEffects__CEffect__Unpack<double,1>
// Address: 1801226ac   Size: 857 bytes
// Mangled: ??$Unpack@N$00@CEffect@D3DXEffects@@AEAAXPEAUSHandle@1@PEANKPEAU_D3DXSHADER_CONSTANTTABLE@@PEAU_D3DXSHADER_CONSTANTINFO@@PEAKK@Z
// ==========================================================================
/* private: void __cdecl D3DXEffects__CEffect__Unpack__double_1(struct D3DXEffects__SHandle *
   __ptr64,double * __ptr64,unsigned long,struct _D3DXSHADER_CONSTANTTABLE * __ptr64,struct
   _D3DXSHADER_CONSTANTINFO * __ptr64,unsigned long * __ptr64,unsigned long) __ptr64 */

void __thiscall
D3DXEffects__CEffect__Unpack__double_1
          (CEffect *self,SHandle *param_1,double *param_2,ulong param_3,
          _D3DXSHADER_CONSTANTTABLE *param_4,_D3DXSHADER_CONSTANTINFO *param_5,ulong *param_6,
          ulong param_7)

{
  float *pfVar1;
  int iVar2;
  int *piVar3;
  _D3DXSHADER_CONSTANTTABLE *p_Var4;
  ulong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  _D3DXSHADER_CONSTANTTABLE *p_Var8;
  uint uVar9;
  _D3DXSHADER_CONSTANTTABLE *p_Var10;
  uint uVar11;
  double *pdVar12;
  uint uVar13;
  uint uVar14;
  int *local_res10;
  double *local_res18;
  ulong local_res20 [2];
  ulong in_stack_ffffffffffffff98;
  int local_58;
  
  p_Var4 = param_4;
  local_res10 = *(int **)param_1->pad_0x0;
  piVar3 = (int *)param_1->field_0x8;
  if (param_4 == (_D3DXSHADER_CONSTANTTABLE *)0x0) {
    uVar9 = piVar3[1];
    p_Var8 = (_D3DXSHADER_CONSTANTTABLE *)0x0;
  }
  else {
    p_Var8 = param_4 + *(uint *)(param_5 + 0xc);
    uVar9 = (uint)*(ushort *)p_Var8;
  }
  uVar11 = piVar3[4];
  if (uVar11 == 0) {
    uVar11 = 1;
  }
  pdVar12 = param_2;
  if ((uVar9 != 0) && (uVar9 != 1)) {
    if (uVar9 == 2) {
      iVar2 = *piVar3;
      uVar9 = piVar3[5];
      if (iVar2 == 1) {
        uVar14 = 0;
        if (uVar11 != 0) {
          do {
            if (param_3 == 0) break;
            uVar7 = 0;
            if (uVar9 != 0) {
              do {
                if (param_3 == 0) break;
                piVar3 = local_res10 + uVar7;
                param_3 = param_3 - 1;
                uVar13 = (int)uVar7 + 1;
                uVar7 = (ulonglong)uVar13;
                *pdVar12 = (double)*piVar3;
                pdVar12 = pdVar12 + 1;
              } while (uVar13 < uVar9);
            }
            uVar14 = uVar14 + 1;
          } while (uVar14 < uVar11);
        }
      }
      else if (iVar2 == 2) {
        uVar14 = 0;
        if (uVar11 != 0) {
          do {
            if (param_3 == 0) break;
            uVar7 = 0;
            if (uVar9 != 0) {
              do {
                if (param_3 == 0) break;
                piVar3 = local_res10 + uVar7;
                param_3 = param_3 - 1;
                uVar13 = (int)uVar7 + 1;
                uVar7 = (ulonglong)uVar13;
                *pdVar12 = (double)*piVar3;
                pdVar12 = pdVar12 + 1;
              } while (uVar13 < uVar9);
            }
            uVar14 = uVar14 + 1;
          } while (uVar14 < uVar11);
        }
      }
      else if ((iVar2 == 3) && (uVar14 = 0, uVar11 != 0)) {
        do {
          if (param_3 == 0) break;
          uVar7 = 0;
          if (uVar9 != 0) {
            do {
              if (param_3 == 0) break;
              pfVar1 = (float *)(local_res10 + uVar7);
              param_3 = param_3 - 1;
              uVar13 = (int)uVar7 + 1;
              uVar7 = (ulonglong)uVar13;
              *pdVar12 = (double)*pfVar1;
              pdVar12 = pdVar12 + 1;
            } while (uVar13 < uVar9);
          }
          local_res10 = local_res10 + 0x10;
          uVar14 = uVar14 + 1;
        } while (uVar14 < uVar11);
      }
      goto LAB_1801229e5;
    }
    if (uVar9 != 3) {
      if (uVar9 == 5) {
        uVar5 = 0;
        p_Var10 = (_D3DXSHADER_CONSTANTTABLE *)0x0;
        param_7 = 0;
        if (param_4 != (_D3DXSHADER_CONSTANTTABLE *)0x0) {
          p_Var10 = param_4 + *(uint *)(p_Var8 + 0xc);
        }
        uVar9 = piVar3[5];
        uVar14 = 0;
        local_res18 = param_2;
        local_res20[0] = param_3;
        if (uVar11 != 0) {
          do {
            if (param_3 == 0) break;
            uVar13 = 0;
            if (uVar9 != 0) {
              p_Var8 = p_Var10 + 4;
              param_4 = (_D3DXSHADER_CONSTANTTABLE *)(piVar3 + 6);
              do {
                if (param_3 == 0) break;
                if (p_Var4 != (_D3DXSHADER_CONSTANTTABLE *)0x0) {
                  uVar5 = *(ulong *)p_Var8;
                  param_7 = uVar5;
                }
                _Unpack__double_1((SType **)&param_4,(uchar **)&local_res10,&local_res18,p_Var4,
                                  uVar5,local_res20,in_stack_ffffffffffffff98);
                uVar13 = uVar13 + 1;
                p_Var8 = p_Var8 + 8;
                param_3 = local_res20[0];
                uVar5 = param_7;
              } while (uVar13 < uVar9);
            }
            uVar14 = uVar14 + 1;
          } while (uVar14 < uVar11);
          pdVar12 = local_res18;
        }
      }
      goto LAB_1801229e5;
    }
  }
  iVar2 = *piVar3;
  uVar7 = 0;
  uVar14 = piVar3[6];
  if (uVar9 == 3) {
    uVar7 = (ulonglong)((4 - uVar14) * 4);
  }
  if (iVar2 == 1) {
    uVar9 = 0;
    if (uVar11 != 0) {
      do {
        if (param_3 == 0) break;
        uVar13 = 0;
        if (uVar14 != 0) {
          do {
            if (param_3 == 0) break;
            iVar2 = *local_res10;
            param_3 = param_3 - 1;
            local_res10 = local_res10 + 4;
            uVar13 = uVar13 + 1;
            *pdVar12 = (double)iVar2;
            pdVar12 = pdVar12 + 1;
          } while (uVar13 < uVar14);
        }
        uVar9 = uVar9 + 1;
        local_res10 = local_res10 + uVar7;
      } while (uVar9 < uVar11);
    }
  }
  else if (iVar2 == 2) {
    uVar9 = 0;
    if (uVar11 != 0) {
      do {
        if (param_3 == 0) break;
        uVar13 = 0;
        if (uVar14 != 0) {
          do {
            if (param_3 == 0) break;
            iVar2 = *local_res10;
            param_3 = param_3 - 1;
            local_res10 = local_res10 + 4;
            uVar13 = uVar13 + 1;
            *pdVar12 = (double)iVar2;
            pdVar12 = pdVar12 + 1;
          } while (uVar13 < uVar14);
        }
        uVar9 = uVar9 + 1;
        local_res10 = local_res10 + uVar7;
      } while (uVar9 < uVar11);
    }
  }
  else if ((iVar2 == 3) && (uVar9 = 0, uVar11 != 0)) {
    do {
      if (param_3 == 0) break;
      uVar13 = 0;
      if (uVar14 != 0) {
        do {
          if (param_3 == 0) break;
          lVar6 = 0;
          do {
            pdVar12[lVar6] = (double)(float)local_res10[lVar6];
            lVar6 = lVar6 + 1;
          } while (lVar6 < 4);
          pdVar12 = pdVar12 + 1;
          local_res10 = local_res10 + 4;
          param_3 = param_3 - 1;
          uVar13 = uVar13 + 1;
        } while (uVar13 < uVar14);
      }
      uVar9 = uVar9 + 1;
      local_res10 = local_res10 + uVar7;
    } while (uVar9 < uVar11);
  }
LAB_1801229e5:
  local_58 = (int)param_2;
  *param_6 = (uint)((int)pdVar12 - local_58) >> 3;
  return;
}

// ==========================================================================
// D3DXEffects__CEffect__Unpack<double,4>
// Address: 180122a0c   Size: 1006 bytes
// Mangled: ??$Unpack@N$03@CEffect@D3DXEffects@@AEAAXPEAUSHandle@1@PEANKPEAU_D3DXSHADER_CONSTANTTABLE@@PEAU_D3DXSHADER_CONSTANTINFO@@PEAKK@Z
// ==========================================================================
/* private: void __cdecl D3DXEffects__CEffect__Unpack__double_4(struct D3DXEffects__SHandle *
   __ptr64,double * __ptr64,unsigned long,struct _D3DXSHADER_CONSTANTTABLE * __ptr64,struct
   _D3DXSHADER_CONSTANTINFO * __ptr64,unsigned long * __ptr64,unsigned long) __ptr64 */

void __thiscall
D3DXEffects__CEffect__Unpack__double_4
          (CEffect *self,SHandle *param_1,double *param_2,ulong param_3,
          _D3DXSHADER_CONSTANTTABLE *param_4,_D3DXSHADER_CONSTANTINFO *param_5,ulong *param_6,
          ulong param_7)

{
  int iVar1;
  _D3DXSHADER_CONSTANTTABLE *p_Var2;
  uint uVar3;
  longlong lVar4;
  double *pdVar5;
  uint uVar6;
  int *piVar7;
  ulonglong uVar8;
  uint uVar9;
  _D3DXSHADER_CONSTANTTABLE *p_Var10;
  double *pdVar11;
  uint uVar12;
  _D3DXSHADER_CONSTANTTABLE *p_Var13;
  ulonglong uVar14;
  ulong uVar15;
  uint uVar16;
  uint uVar17;
  int *local_res10;
  double *local_res18;
  ulong local_res20 [2];
  ulong in_stack_ffffffffffffff98;
  int local_58;
  
  p_Var2 = param_4;
  local_res10 = *(int **)param_1->pad_0x0;
  piVar7 = (int *)param_1->field_0x8;
  if (param_4 == (_D3DXSHADER_CONSTANTTABLE *)0x0) {
    uVar6 = piVar7[1];
    p_Var13 = (_D3DXSHADER_CONSTANTTABLE *)0x0;
  }
  else {
    p_Var13 = param_4 + *(uint *)(param_5 + 0xc);
    uVar6 = (uint)*(ushort *)p_Var13;
  }
  uVar16 = piVar7[4];
  if (uVar16 == 0) {
    uVar16 = 1;
  }
  pdVar11 = param_2;
  if ((uVar6 != 0) && (uVar6 != 1)) {
    if (uVar6 == 2) {
      iVar1 = *piVar7;
      uVar6 = piVar7[5];
      uVar9 = piVar7[6];
      if (iVar1 == 1) {
        uVar17 = 0;
        if (uVar16 != 0) {
          do {
            if (param_3 == 0) break;
            uVar3 = 0;
            if (uVar6 != 0) {
              do {
                if (param_3 == 0) break;
                uVar12 = 0;
                if (uVar9 != 0) {
                  pdVar5 = pdVar11;
                  do {
                    iVar1 = uVar12 * 4;
                    uVar12 = uVar12 + 1;
                    *pdVar5 = (double)local_res10[uVar3 + iVar1];
                    pdVar5 = pdVar5 + 1;
                  } while (uVar12 < uVar9);
                }
                pdVar11 = pdVar11 + 4;
                param_3 = param_3 - 1;
                uVar3 = uVar3 + 1;
              } while (uVar3 < uVar6);
            }
            uVar17 = uVar17 + 1;
          } while (uVar17 < uVar16);
        }
      }
      else if (iVar1 == 2) {
        uVar17 = 0;
        if (uVar16 != 0) {
          do {
            if (param_3 == 0) break;
            uVar3 = 0;
            if (uVar6 != 0) {
              do {
                if (param_3 == 0) break;
                uVar12 = 0;
                if (uVar9 != 0) {
                  pdVar5 = pdVar11;
                  do {
                    iVar1 = uVar12 * 4;
                    uVar12 = uVar12 + 1;
                    *pdVar5 = (double)local_res10[uVar3 + iVar1];
                    pdVar5 = pdVar5 + 1;
                  } while (uVar12 < uVar9);
                }
                pdVar11 = pdVar11 + 4;
                param_3 = param_3 - 1;
                uVar3 = uVar3 + 1;
              } while (uVar3 < uVar6);
            }
            uVar17 = uVar17 + 1;
          } while (uVar17 < uVar16);
        }
      }
      else if ((iVar1 == 3) && (uVar17 = 0, uVar16 != 0)) {
        do {
          if (param_3 == 0) break;
          uVar3 = 0;
          if (uVar6 != 0) {
            do {
              if (param_3 == 0) break;
              uVar12 = 0;
              if (uVar9 != 0) {
                pdVar5 = pdVar11;
                do {
                  iVar1 = uVar12 * 4;
                  uVar12 = uVar12 + 1;
                  *pdVar5 = (double)(float)local_res10[uVar3 + iVar1];
                  pdVar5 = pdVar5 + 1;
                } while (uVar12 < uVar9);
              }
              pdVar11 = pdVar11 + 4;
              param_3 = param_3 - 1;
              uVar3 = uVar3 + 1;
            } while (uVar3 < uVar6);
          }
          local_res10 = local_res10 + 0x10;
          uVar17 = uVar17 + 1;
        } while (uVar17 < uVar16);
      }
      goto LAB_180122dda;
    }
    if (uVar6 != 3) {
      if (uVar6 == 5) {
        p_Var10 = (_D3DXSHADER_CONSTANTTABLE *)0x0;
        uVar15 = 0;
        if (param_4 != (_D3DXSHADER_CONSTANTTABLE *)0x0) {
          p_Var10 = param_4 + *(uint *)(p_Var13 + 0xc);
        }
        uVar6 = piVar7[5];
        uVar9 = 0;
        if (uVar16 != 0) {
          local_res18 = param_2;
          local_res20[0] = param_3;
          param_7 = uVar16;
          do {
            if (param_3 == 0) break;
            uVar17 = 0;
            if (uVar6 != 0) {
              p_Var13 = p_Var10 + 4;
              param_4 = (_D3DXSHADER_CONSTANTTABLE *)(piVar7 + 6);
              do {
                if (param_3 == 0) break;
                if (p_Var2 != (_D3DXSHADER_CONSTANTTABLE *)0x0) {
                  uVar15 = *(ulong *)p_Var13;
                }
                _Unpack__double_4((SType **)&param_4,(uchar **)&local_res10,&local_res18,p_Var2,
                                  uVar15,local_res20,in_stack_ffffffffffffff98);
                uVar17 = uVar17 + 1;
                p_Var13 = p_Var13 + 8;
                param_3 = local_res20[0];
              } while (uVar17 < uVar6);
              uVar16 = param_7;
            }
            uVar9 = uVar9 + 1;
          } while (uVar9 < uVar16);
          pdVar11 = local_res18;
        }
      }
      goto LAB_180122dda;
    }
  }
  iVar1 = *piVar7;
  uVar8 = 0;
  uVar9 = piVar7[5];
  uVar17 = piVar7[6];
  if (uVar6 == 3) {
    uVar8 = (ulonglong)((4 - uVar17) * 4);
  }
  if (iVar1 == 1) {
    uVar6 = 0;
    if (uVar16 != 0) {
      do {
        if (param_3 == 0) break;
        uVar3 = 0;
        if (uVar17 != 0) {
          do {
            if (param_3 == 0) break;
            if (uVar9 != 0) {
              pdVar5 = pdVar11;
              piVar7 = local_res10;
              uVar14 = (ulonglong)uVar9;
              do {
                iVar1 = *piVar7;
                piVar7 = piVar7 + 1;
                *pdVar5 = (double)iVar1;
                pdVar5 = pdVar5 + 1;
                uVar14 = uVar14 - 1;
              } while (uVar14 != 0);
            }
            pdVar11 = pdVar11 + 4;
            local_res10 = local_res10 + 4;
            param_3 = param_3 - 1;
            uVar3 = uVar3 + 1;
          } while (uVar3 < uVar17);
        }
        uVar6 = uVar6 + 1;
        local_res10 = local_res10 + uVar8;
      } while (uVar6 < uVar16);
    }
  }
  else if (iVar1 == 2) {
    uVar6 = 0;
    if (uVar16 != 0) {
      do {
        if (param_3 == 0) break;
        uVar3 = 0;
        if (uVar17 != 0) {
          do {
            if (param_3 == 0) break;
            if (uVar9 != 0) {
              pdVar5 = pdVar11;
              piVar7 = local_res10;
              uVar14 = (ulonglong)uVar9;
              do {
                iVar1 = *piVar7;
                piVar7 = piVar7 + 1;
                *pdVar5 = (double)iVar1;
                pdVar5 = pdVar5 + 1;
                uVar14 = uVar14 - 1;
              } while (uVar14 != 0);
            }
            pdVar11 = pdVar11 + 4;
            local_res10 = local_res10 + 4;
            param_3 = param_3 - 1;
            uVar3 = uVar3 + 1;
          } while (uVar3 < uVar17);
        }
        uVar6 = uVar6 + 1;
        local_res10 = local_res10 + uVar8;
      } while (uVar6 < uVar16);
    }
  }
  else if ((iVar1 == 3) && (uVar6 = 0, uVar16 != 0)) {
    do {
      if (param_3 == 0) break;
      uVar9 = 0;
      if (uVar17 != 0) {
        do {
          if (param_3 == 0) break;
          lVar4 = 0;
          do {
            pdVar11[lVar4] = (double)(float)local_res10[lVar4];
            lVar4 = lVar4 + 1;
          } while (lVar4 < 4);
          pdVar11 = pdVar11 + 4;
          local_res10 = local_res10 + 4;
          param_3 = param_3 - 1;
          uVar9 = uVar9 + 1;
        } while (uVar9 < uVar17);
      }
      uVar6 = uVar6 + 1;
      local_res10 = local_res10 + uVar8;
    } while (uVar6 < uVar16);
  }
LAB_180122dda:
  local_58 = (int)param_2;
  *param_6 = (uint)((int)pdVar11 - local_58) >> 5;
  return;
}

// ==========================================================================
// D3DXEffects__CEffect__ApplyAssignment
// Address: 180124544   Size: 4259 bytes
// Mangled: ?ApplyAssignment@CEffect@D3DXEffects@@AEAAXPEAUSBlock@2@PEAUSTinyAssignment@2@G@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl D3DXEffects__CEffect__ApplyAssignment(struct D3DXEffects__SBlock *
   __ptr64,struct D3DXEffects__STinyAssignment * __ptr64,unsigned short) __ptr64 */

void __thiscall
D3DXEffects__CEffect__ApplyAssignment
          (CEffect *self,SBlock *param_1,STinyAssignment *param_2,ushort param_3)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ushort uVar5;
  ushort uVar6;
  longlong *plVar7;
  longlong lVar8;
  bool bVar9;
  ushort uVar10;
  uint uVar11;
  ulong uVar12;
  uint uVar13;
  int iVar14;
  ushort *puVar15;
  code *pcVar16;
  longlong lVar17;
  CEffect *this_00;
  longlong *plVar18;
  short sVar19;
  uint uVar20;
  _D3DXSHADER_CONSTANTINFO *p_Var21;
  SBlock *pSVar22;
  uint *puVar23;
  ulong *puVar24;
  undefined2 uVar25;
  undefined4 *puVar26;
  float *pfVar27;
  int iVar29;
  int iVar28;
  _D3DXSHADER_CONSTANTTABLE *p_Var30;
  ulonglong uVar31;
  undefined1 auStackY_228[32];
  ulong local_1e8;
  ulong local_1e4;
  float *local_1e0;
  SBlock *local_1d8;
  undefined4 local_1c8 [16];
  undefined1 local_188[60];
  uint local_14c;
  ulonglong local_58;
  
  local_58 = __security_cookie ^ (ulonglong)auStackY_228;
  local_1e8 = 0;
  if (param_3 == 0xffff) {
    param_3 = *(ushort *)(param_2 + 0x20);
  }
  uVar20 = *(uint *)(param_2 + 0x1c);
  local_1d8 = param_1;
  if ((uVar20 >> 0x13 & 1) == 0) {
    pfVar27 = *(float **)param_2;
    uVar13 = *(uint *)(param_2 + 0x10);
    local_1e0 = pfVar27;
    if (*(uint **)(param_2 + 8) == (uint *)0x0) {
      uVar11 = CheckArgumentTimers(*(SAssignment **)(param_2 + 0x14),*(uint *)&self->field_0x60);
    }
    else {
      uVar11 = (uint)(*(uint *)&self->field_0x60 < **(uint **)(param_2 + 8));
    }
    if (uVar11 != 0) {
      uVar11 = uVar13 >> 0x18;
      if (uVar11 < 0xe) {
        if (uVar11 == 0xd) {
LAB_18012461d:
          local_1e4 = 0xffffffff;
          p_Var30 = (_D3DXSHADER_CONSTANTTABLE *)0x0;
          this_00 = *(CEffect **)(param_2 + 0x14);
          if (*(longlong *)(param_2 + 0x22) == 0) {
            if (this_00->field_0x58 == 0) {
              uVar12 = 0xffffffff;
              p_Var21 = (_D3DXSHADER_CONSTANTINFO *)0x0;
            }
            else {
              p_Var30 = (_D3DXSHADER_CONSTANTTABLE *)this_00->field_0x58;
              p_Var21 = *(_D3DXSHADER_CONSTANTINFO **)(this_00->field_0x48 + 0x10);
              this_00 = *(CEffect **)
                         (self->field_0x150 +
                         (ulonglong)*(uint *)((longlong)&this_00->field_0x20 + 4) * 8);
              uVar12 = *(ulong *)((longlong)&this_00->field_0x70 + 4);
            }
            if (uVar13 == 0xc000000) {
LAB_180124953:
              D3DXEffects__CEffect__Unpack__float_4(this_00,*(SHandle **)(param_2 + 0x14),pfVar27,
                              (uint)*(ushort *)(param_2 + 0x1c),p_Var30,p_Var21,&local_1e8,uVar12);
            }
            else {
LAB_1801248cb:
              if (uVar13 == 0xc010000) {
LAB_180124925:
                D3DXEffects__CEffect__Unpack__int_1(this_00,*(SHandle **)(param_2 + 0x14),(int *)pfVar27,
                              (uint)*(ushort *)(param_2 + 0x1c),p_Var30,p_Var21,&local_1e8,uVar12);
              }
              else {
                if (uVar13 != 0xc020000) {
                  if (uVar13 == 0xd000000) goto LAB_180124953;
                  if (uVar13 == 0xd010000) goto LAB_180124925;
                  if (uVar13 != 0xd020000) goto LAB_180124a61;
                }
                D3DXEffects__CEffect__Unpack__int_4(this_00,*(SHandle **)(param_2 + 0x14),(int *)pfVar27,
                              (uint)*(ushort *)(param_2 + 0x1c),p_Var30,p_Var21,&local_1e8,uVar12);
              }
            }
          }
          else {
            if ((uVar20 >> 0x12 & 1) != 0) {
              *(uint *)&this_00->field_0x40 = *(uint *)&this_00->field_0x40 | 0x200;
              goto LAB_1801249d7;
            }
            (**(code **)(*(longlong *)this_00->field_0x50 + 0x18))((void *)(this_00->field_0x50));
            this_00 = self;
            EvaluateAssignment(self,param_1,*(SAssignment **)(param_2 + 0x14),0);
            if ((uVar13 + 0xf4000000 & 0xfeffffff) != 0) {
              D3DXEffects__CEffect__PackD(this_00,param_1,*(SAssignment **)(param_2 + 0x14));
              p_Var21 = (_D3DXSHADER_CONSTANTINFO *)0x0;
              pfVar27 = local_1e0;
              uVar12 = local_1e4;
              goto LAB_1801248cb;
            }
            D3DXEffects__CEffect__ConvertFXLOutput(this_00,param_1,(uchar *)local_1e0,*(SAssignment **)(param_2 + 0x14));
          }
        }
        else if (uVar11 == 3) {
          CastAssignment(self,param_1,*(SAssignment **)(param_2 + 0x14),
                         -(uint)((uVar20 >> 0x14 & 1) != 0));
          pfVar27 = local_1e0;
          if ((*(int *)&self->field_0xa0 == 4) && (param_3 == 0xffff)) {
            plVar18 = *(longlong **)
                       (self->field_0x160 + (ulonglong)*(ushort *)&param_1->field_0x50 * 8);
            do {
              plVar7 = (longlong *)*plVar18;
              if (plVar7 == (longlong *)0x0) {
                return;
              }
              lVar17 = self->field_0x88;
              lVar8 = *(longlong *)(*plVar7 + 0x14);
              if ((*(byte *)((ulonglong)*(ushort *)(plVar7 + 3) * 0x78 + 0x18 + lVar17) & 1) != 0) {
                puVar15 = (ushort *)
                          ((ulonglong)*(uint *)(lVar8 + 0x70) +
                          *(longlong *)((ulonglong)*(ushort *)(plVar7 + 3) * 0x78 + lVar17));
                uVar5 = puVar15[1];
                uVar6 = *puVar15;
                uVar10 = (short)((longlong)param_1 - lVar17 >> 3) * -0x1111;
                if ((int)((uVar5 - 1) + (uint)uVar6) <= (int)(uint)uVar10) {
                  if (((int)(uint)uVar10 <
                       (int)((*(ushort *)(lVar8 + 0x7e) - 1) + (uint)uVar6 + (uint)uVar5)) &&
                     (iVar14 = (**(code **)(*(longlong *)self->field_0x10 + 0x228))
                                         ((longlong *)self->field_0x10,
                                          (((uint)*(ushort *)(lVar8 + 0x7c) - (uint)uVar6) -
                                          (uint)uVar5) + uVar10 + 1,uVar13 & 0xffffff,*pfVar27),
                     iVar14 < 0)) {
                    iVar28 = *(int *)((longlong)&self->field_0x48 + 4);
                    goto LAB_180124829;
                  }
                }
              }
              plVar18 = plVar18 + 1;
            } while( true );
          }
        }
        else if (uVar11 == 9) {
          if ((*(int *)&self->field_0xa0 == 4) && (param_3 == 0xffff)) {
            plVar18 = *(longlong **)
                       (self->field_0x160 + (ulonglong)*(ushort *)&param_1->field_0x50 * 8);
            do {
              plVar7 = (longlong *)*plVar18;
              if (plVar7 == (longlong *)0x0) {
                return;
              }
              lVar17 = self->field_0x88;
              lVar8 = *(longlong *)(*plVar7 + 0x14);
              if ((*(byte *)((ulonglong)*(ushort *)(plVar7 + 3) * 0x78 + 0x18 + lVar17) & 1) != 0) {
                puVar15 = (ushort *)
                          ((ulonglong)*(uint *)(lVar8 + 0x70) +
                          *(longlong *)((ulonglong)*(ushort *)(plVar7 + 3) * 0x78 + lVar17));
                uVar5 = puVar15[1];
                uVar6 = *puVar15;
                uVar10 = (short)((longlong)param_1 - lVar17 >> 3) * -0x1111;
                if ((int)((uVar5 - 1) + (uint)uVar6) <= (int)(uint)uVar10) {
                  if (((int)(uint)uVar10 <
                       (int)((*(ushort *)(lVar8 + 0x7e) - 1) + (uint)uVar6 + (uint)uVar5)) &&
                     (iVar14 = (**(code **)(*(longlong *)self->field_0x10 + 0x208))
                                         ((longlong *)self->field_0x10,
                                          (((uint)*(ushort *)(lVar8 + 0x7c) - (uint)uVar6) -
                                          (uint)uVar5) + 1 + (uint)uVar10,
                                          *(undefined8 *)(*(longlong *)(param_2 + 0x2a) + 8)),
                     iVar14 < 0)) {
                    iVar28 = *(int *)((longlong)&self->field_0x48 + 4);
LAB_180124829:
                    if (iVar28 < 0) {
                      return;
                    }
                    *(int *)((longlong)&self->field_0x48 + 4) = iVar14;
                    return;
                  }
                }
              }
              plVar18 = plVar18 + 1;
            } while( true );
          }
        }
        else {
          if ((uVar11 != 10) && (uVar11 != 0xb)) {
            if (uVar11 != 0xc) goto LAB_180124995;
            goto LAB_18012461d;
          }
          *(uint *)&param_1->field_0x18 = *(uint *)&param_1->field_0x18 | 1;
        }
      }
      else if ((uVar11 == 0xe) || (uVar11 == 0xf)) {
        if (*(longlong *)(param_2 + 0x22) == 0) {
          puVar1 = &(*(SAssignment **)(param_2 + 0x14))->field_0x40;
          *(uint *)puVar1 = *(uint *)puVar1 | 0x200;
LAB_1801249d7:
          *(uint *)(param_2 + 0x1c) = *(uint *)(param_2 + 0x1c) | 0x80000;
        }
        else {
          EvaluateAssignment(self,param_1,*(SAssignment **)(param_2 + 0x14),0);
          lVar17 = (**(code **)(**(longlong **)(*(longlong *)(param_2 + 0x14) + 0x50) + 0x18))(*(void **)((*(longlong *)(param_2 + 0x14) + 0x50)));
          uVar20 = (uint)(*(double *)
                           ((ulonglong)*(uint *)(lVar17 + 0xc) + *(longlong *)param_1->pad_0x0) +
                         0.001);
          sVar19 = (short)uVar20;
          if (*(short *)((longlong)local_1e0 + 2) == sVar19) {
            if ((*(byte *)&self->field_0x208 & 4) != 0) {
              return;
            }
          }
          else {
            if (*(uint *)(*(longlong *)(*(longlong *)(param_2 + 0x14) + 8) + 0x10) <=
                (uVar20 & 0xffff)) {
              if (*(int *)((longlong)&self->field_0x48 + 4) < 0) {
                return;
              }
              *(undefined4 *)((longlong)&self->field_0x48 + 4) = 0x80004005;
              return;
            }
            *(short *)((longlong)local_1e0 + 2) = sVar19;
          }
        }
      }
      else if ((uVar11 == 0x10) || (uVar11 == 0x11)) {
        EvaluatePreShader(self,param_1,*(SAssignment **)(param_2 + 0x14));
      }
      else {
LAB_180124995:
        CastAssignment(self,param_1,*(SAssignment **)(param_2 + 0x14),
                       -(uint)((uVar20 >> 0x14 & 1) != 0));
      }
    }
  }
LAB_180124a61:
  uVar20 = *(uint *)(param_2 + 0x10);
  puVar15 = *(ushort **)param_2;
  iVar29 = 0;
  iVar28 = 0;
  iVar14 = 0;
  uVar13 = uVar20 >> 0x18;
  if (uVar13 < 10) {
    if (uVar13 == 9) {
      if (*(int *)&self->field_0xa0 == 2) {
        memset(local_188,0,0x130);
        iVar14 = (**(code **)(*(longlong *)self->field_0x18 + 0x38))
                           ((longlong *)self->field_0x18,local_188);
        if (iVar14 < 0) goto LAB_1801255bb;
        if (**(int **)(*(longlong *)(param_2 + 0x14) + 8) == 8) {
          local_14c = local_14c & 0x2000;
        }
        else {
          if (**(int **)(*(longlong *)(param_2 + 0x14) + 8) != 9) goto LAB_180124f3d;
          local_14c = local_14c & 0x800;
        }
        if (local_14c == 0) goto LAB_180124f29;
      }
LAB_180124f3d:
      plVar18 = (longlong *)self->field_0x10;
      puVar26 = *(undefined4 **)(*(longlong *)(param_2 + 0x2a) + 8);
      pcVar16 = *(code **)(*plVar18 + 0x208);
LAB_180124ca1:
      uVar20 = (uint)param_3;
LAB_180124ca5:
      iVar14 = (*pcVar16)(plVar18,uVar20,puVar26);
    }
    else if (uVar13 == 1) {
      plVar18 = (longlong *)self->field_0x10;
      uVar20 = uVar20 & 0xffffff;
      pcVar16 = *(code **)(*plVar18 + 0x1c8);
LAB_180124cc1:
      iVar14 = (*pcVar16)(plVar18,uVar20,*(undefined4 *)puVar15);
    }
    else {
      if (uVar13 == 2) {
        plVar18 = (longlong *)self->field_0x10;
        pcVar16 = *(code **)(*plVar18 + 0x218);
      }
      else {
        if (uVar13 != 3) {
          if (uVar13 == 4) {
            iVar14 = (**(code **)(*(longlong *)self->field_0x10 + 0x278))
                               ((longlong *)self->field_0x10,*(undefined4 *)puVar15);
          }
          else {
            if (uVar13 != 5) {
              if (uVar13 != 6) {
                if (uVar13 == 7) {
                  puVar26 = (undefined4 *)
                            (self->field_0x140 + 0x70 +
                            (ulonglong)*(ushort *)((longlong)&self->field_0xa0 + 6) * 0x108);
                  if (uVar20 == 0x7000000) {
                    uVar2 = *(undefined4 *)(puVar15 + 2);
                    uVar3 = *(undefined4 *)(puVar15 + 4);
                    uVar4 = *(undefined4 *)(puVar15 + 6);
                    *puVar26 = *(undefined4 *)puVar15;
                    puVar26[1] = uVar2;
                    puVar26[2] = uVar3;
                    puVar26[3] = uVar4;
                  }
                  else if (uVar20 == 0x7000001) {
                    uVar2 = *(undefined4 *)(puVar15 + 2);
                    uVar3 = *(undefined4 *)(puVar15 + 4);
                    uVar4 = *(undefined4 *)(puVar15 + 6);
                    puVar26[4] = *(undefined4 *)puVar15;
                    puVar26[5] = uVar2;
                    puVar26[6] = uVar3;
                    puVar26[7] = uVar4;
                  }
                  else if (uVar20 == 0x7000002) {
                    uVar2 = *(undefined4 *)(puVar15 + 2);
                    uVar3 = *(undefined4 *)(puVar15 + 4);
                    uVar4 = *(undefined4 *)(puVar15 + 6);
                    puVar26[8] = *(undefined4 *)puVar15;
                    puVar26[9] = uVar2;
                    puVar26[10] = uVar3;
                    puVar26[0xb] = uVar4;
                  }
                  else if (uVar20 == 0x7000003) {
                    uVar2 = *(undefined4 *)(puVar15 + 2);
                    uVar3 = *(undefined4 *)(puVar15 + 4);
                    uVar4 = *(undefined4 *)(puVar15 + 6);
                    puVar26[0xc] = *(undefined4 *)puVar15;
                    puVar26[0xd] = uVar2;
                    puVar26[0xe] = uVar3;
                    puVar26[0xf] = uVar4;
                  }
                  else if (uVar20 == 0x7000004) {
                    puVar26[0x10] = *(undefined4 *)puVar15;
                  }
                  if (((*(uint *)(param_2 + 0x1c) & 0x10000) == 0) &&
                     (iVar14 = iVar28, (*(byte *)&self->field_0x208 & 4) == 0)) goto LAB_1801255bb;
                  plVar18 = (longlong *)self->field_0x10;
                  pcVar16 = *(code **)(*plVar18 + 0x188);
                  goto LAB_1801255b1;
                }
                iVar14 = iVar28;
                if (uVar13 != 8) goto LAB_1801255bb;
                if (uVar20 == 0x800000d) {
                  plVar18 = (longlong *)self->field_0x10;
                  uVar20 = (uint)param_3;
                  pcVar16 = *(code **)(*plVar18 + 0x1a8);
                  goto LAB_180124cc1;
                }
                puVar26 = (undefined4 *)
                          ((ulonglong)*(ushort *)(*(longlong *)(param_2 + 0x14) + 0x74) * 0x68 +
                          *(longlong *)
                           ((ulonglong)*(ushort *)((longlong)&self->field_0xa0 + 6) * 0x108 + 0x68 +
                           self->field_0x140));
                if (uVar20 < 0x8000007) {
                  if (uVar20 == 0x8000006) {
                    puVar26[0x13] = *(undefined4 *)puVar15;
                  }
                  else if (uVar20 == 0x8000000) {
                    *puVar26 = *(undefined4 *)puVar15;
                  }
                  else if (uVar20 == 0x8000001) {
                    uVar2 = *(undefined4 *)(puVar15 + 2);
                    uVar3 = *(undefined4 *)(puVar15 + 4);
                    uVar4 = *(undefined4 *)(puVar15 + 6);
                    puVar26[1] = *(undefined4 *)puVar15;
                    puVar26[2] = uVar2;
                    puVar26[3] = uVar3;
                    puVar26[4] = uVar4;
                  }
                  else if (uVar20 == 0x8000002) {
                    uVar2 = *(undefined4 *)(puVar15 + 2);
                    uVar3 = *(undefined4 *)(puVar15 + 4);
                    uVar4 = *(undefined4 *)(puVar15 + 6);
                    puVar26[5] = *(undefined4 *)puVar15;
                    puVar26[6] = uVar2;
                    puVar26[7] = uVar3;
                    puVar26[8] = uVar4;
                  }
                  else if (uVar20 == 0x8000003) {
                    uVar2 = *(undefined4 *)(puVar15 + 2);
                    uVar3 = *(undefined4 *)(puVar15 + 4);
                    uVar4 = *(undefined4 *)(puVar15 + 6);
                    puVar26[9] = *(undefined4 *)puVar15;
                    puVar26[10] = uVar2;
                    puVar26[0xb] = uVar3;
                    puVar26[0xc] = uVar4;
                  }
                  else if (uVar20 == 0x8000004) {
                    uVar2 = *(undefined4 *)(puVar15 + 2);
                    uVar3 = *(undefined4 *)(puVar15 + 4);
                    puVar26[0xd] = *(undefined4 *)puVar15;
                    puVar26[0xe] = uVar2;
                    puVar26[0xf] = uVar3;
                  }
                  else if (uVar20 == 0x8000005) {
                    uVar2 = *(undefined4 *)(puVar15 + 2);
                    uVar3 = *(undefined4 *)(puVar15 + 4);
                    puVar26[0x10] = *(undefined4 *)puVar15;
                    puVar26[0x11] = uVar2;
                    puVar26[0x12] = uVar3;
                  }
                }
                else if (uVar20 == 0x8000007) {
                  puVar26[0x14] = *(undefined4 *)puVar15;
                }
                else if (uVar20 == 0x8000008) {
                  puVar26[0x15] = *(undefined4 *)puVar15;
                }
                else if (uVar20 == 0x8000009) {
                  puVar26[0x16] = *(undefined4 *)puVar15;
                }
                else if (uVar20 == 0x800000a) {
                  puVar26[0x17] = *(undefined4 *)puVar15;
                }
                else if (uVar20 == 0x800000b) {
                  puVar26[0x18] = *(undefined4 *)puVar15;
                }
                else if (uVar20 == 0x800000c) {
                  puVar26[0x19] = *(undefined4 *)puVar15;
                }
                if (((*(uint *)(param_2 + 0x1c) & 0x10000) == 0) &&
                   ((*(byte *)&self->field_0x208 & 4) == 0)) goto LAB_1801255bb;
                plVar18 = (longlong *)self->field_0x10;
                pcVar16 = *(code **)(*plVar18 + 0x198);
                goto LAB_180124ca1;
              }
              D3DXMatrixTranspose();
              if (uVar20 == 0x6000000) {
                uVar20 = 3;
              }
              else if (uVar20 == 0x6000001) {
                uVar20 = 2;
              }
              else if (uVar20 == 0x6000002) {
                uVar20 = param_3 + 0x100;
              }
              else {
                iVar14 = iVar28;
                if (uVar20 != 0x6000003) goto LAB_1801255bb;
                uVar20 = param_3 + 0x10;
              }
              plVar18 = (longlong *)self->field_0x10;
              puVar26 = local_1c8;
              pcVar16 = *(code **)(*plVar18 + 0x160);
              goto LAB_180124ca5;
            }
            iVar14 = (**(code **)(*(longlong *)self->field_0x10 + 0x2c8))
                               ((longlong *)self->field_0x10,*(undefined4 *)puVar15);
          }
          goto LAB_1801255b6;
        }
        plVar18 = (longlong *)self->field_0x10;
        pcVar16 = *(code **)(*plVar18 + 0x228);
      }
      iVar14 = (*pcVar16)(plVar18,param_3,uVar20 & 0xffffff,*(undefined4 *)puVar15);
    }
  }
  else {
    if (uVar13 == 10) {
      if (*(int *)&self->field_0xa0 == 2) {
        lVar17 = *(longlong *)(param_2 + 0x2a);
        puVar24 = (ulong *)0x0;
        if ((*(byte *)(lVar17 + 0x24) & 1) == 0) goto LAB_180124f29;
        plVar18 = *(longlong **)(lVar17 + 8);
        if (plVar18 != (longlong *)0x0) {
          if ((*(uint *)&self->field_0x48 & 0x800) == 0) {
            puVar24 = (ulong *)(**(code **)(**(longlong **)(lVar17 + 0x10) + 0x18))(*(void **)((lVar17 + 0x10)));
          }
          else {
            local_1e8 = 0;
            iVar14 = (**(code **)(*plVar18 + 0x20))(plVar18,0,&local_1e8);
            if (iVar14 < 0) goto LAB_1801255bb;
            puVar24 = operator_new((ulonglong)local_1e8,&D3DX9MEMORY__D3dxNew);
            if (puVar24 == (ulong *)0x0) {
              iVar14 = -0x7ff8fff2;
              goto LAB_1801255bb;
            }
            (**(code **)(*plVar18 + 0x20))(plVar18,puVar24,&local_1e8);
          }
        }
        iVar14 = ApplyCompatibleDecl(self,puVar24);
        if ((*(uint *)&self->field_0x48 & 0x800) != 0) {
          operator_delete__(puVar24);
        }
        if (iVar14 < 0) goto LAB_1801255bb;
      }
      plVar18 = (longlong *)self->field_0x10;
      pcVar16 = *(code **)(*plVar18 + 0x2e0);
    }
    else {
      if (uVar13 != 0xb) {
        if (uVar13 == 0xc) {
          bVar9 = (*(uint *)&self->field_0x208 >> 2 & 1) != 0;
          if ((!bVar9) && (iVar14 = iVar28, (*(uint *)(param_2 + 0x1c) & 0x10000) == 0))
          goto LAB_1801255bb;
          if (uVar20 == 0xc000000) {
            if (((*(char *)&param_1->field_0x40 == '\0') || (bVar9)) ||
               ((*(uint *)(param_2 + 0x1c) & 0x10000) == 0)) {
              uVar25 = *(undefined2 *)(param_2 + 0x1c);
            }
            else {
              uVar25 = *(undefined2 *)&param_1->field_0x30;
              puVar15 = puVar15 + (ulonglong)*(ushort *)(param_2 + 0x20) * -8;
              param_3 = 0;
            }
            plVar18 = (longlong *)self->field_0x10;
            pcVar16 = *(code **)(*plVar18 + 0x2f0);
          }
          else if (uVar20 == 0xc010000) {
            if (((*(char *)((longlong)&param_1->field_0x40 + 1) == '\0') || (bVar9)) ||
               ((*(uint *)(param_2 + 0x1c) & 0x10000) == 0)) {
              uVar25 = *(undefined2 *)(param_2 + 0x1c);
            }
            else {
              uVar25 = *(undefined2 *)((longlong)&param_1->field_0x30 + 2);
              puVar15 = puVar15 + (ulonglong)*(ushort *)(param_2 + 0x20) * -2;
              param_3 = 0;
            }
            plVar18 = (longlong *)self->field_0x10;
            pcVar16 = *(code **)(*plVar18 + 0x310);
          }
          else {
            iVar14 = iVar28;
            if (uVar20 != 0xc020000) goto LAB_1801255bb;
            if (((*(char *)((longlong)&param_1->field_0x40 + 2) == '\0') || (bVar9)) ||
               ((*(uint *)(param_2 + 0x1c) & 0x10000) == 0)) {
              uVar25 = *(undefined2 *)(param_2 + 0x1c);
            }
            else {
              uVar25 = *(undefined2 *)((longlong)&param_1->field_0x30 + 4);
              puVar15 = puVar15 + (ulonglong)*(ushort *)(param_2 + 0x20) * -8;
              param_3 = 0;
            }
            plVar18 = (longlong *)self->field_0x10;
            pcVar16 = *(code **)(*plVar18 + 0x300);
          }
        }
        else {
          if (uVar13 != 0xd) {
            if (uVar13 == 0xe) {
              if (*puVar15 == 0) goto LAB_1801255bb;
              uVar20 = (*puVar15 - 1) + (uint)puVar15[1];
              pSVar22 = (SBlock *)((ulonglong)uVar20 * 0x78 + self->field_0x88);
              if (uVar20 != *(uint *)(param_2 + 0x2a)) {
                if (*(int *)(param_2 + 0x2a) != -1) {
                  puVar23 = (uint *)((ulonglong)*(uint *)(param_2 + 0x2a) * 0x78 + 0x18 +
                                    self->field_0x88);
                  *puVar23 = *puVar23 & 0xfffffffe;
                }
                *(uint *)(param_2 + 0x2a) = uVar20;
                *(uint *)&pSVar22->field_0x18 = *(uint *)&pSVar22->field_0x18 | 1;
                if ((*(byte *)(self->field_0x88 + 0x18 + (ulonglong)uVar20 * 0x78) & 4) == 0) {
                  *(SBlock **)(self->field_0xa8 + 0x10) = pSVar22;
                }
                else {
                  *(SBlock **)(self->field_0xa8 + 8) = pSVar22;
                }
              }
              param_3 = 0xffff;
            }
            else {
              if (uVar13 != 0xf) {
                iVar14 = iVar29;
                if (uVar13 == 0x10) {
                  lVar17 = (**(code **)(**(longlong **)(param_2 + 0x22) + 0x18))(*(void **)((param_2 + 0x22)));
                  if (*(int *)(lVar17 + 0x4c) != 0) {
                    uVar20 = *(uint *)(lVar17 + 0x28);
                    puVar23 = (uint *)((ulonglong)*(uint *)(lVar17 + 0x5c) + lVar17);
                    lVar8 = *(longlong *)param_1->pad_0x0;
                    uVar13 = *puVar23;
                    puVar23 = puVar23 + 1;
                    if (uVar13 != 0) {
                      uVar31 = (ulonglong)uVar13;
                      do {
                        iVar14 = (**(code **)(*(longlong *)self->field_0x10 + 0x2f0))
                                           ((longlong *)self->field_0x10,*puVar23,
                                            (ulonglong)uVar20 + lVar8 +
                                            (ulonglong)(*puVar23 * 4) * 4,puVar23[1]);
                        puVar23 = puVar23 + 2;
                        uVar31 = uVar31 - 1;
                      } while (uVar31 != 0);
                      param_1 = local_1d8;
                    }
                  }
                  if (*(int *)(lVar17 + 0x50) != 0) {
                    uVar20 = *(uint *)(lVar17 + 0x2c);
                    puVar23 = (uint *)((ulonglong)*(uint *)(lVar17 + 0x60) + lVar17);
                    lVar8 = *(longlong *)param_1->pad_0x0;
                    uVar13 = *puVar23;
                    puVar23 = puVar23 + 1;
                    if (uVar13 != 0) {
                      uVar31 = (ulonglong)uVar13;
                      do {
                        iVar14 = (**(code **)(*(longlong *)self->field_0x10 + 0x310))
                                           ((longlong *)self->field_0x10,(ulonglong)*puVar23,
                                            (ulonglong)uVar20 + lVar8 + (ulonglong)*puVar23 * 4,
                                            puVar23[1]);
                        puVar23 = puVar23 + 2;
                        uVar31 = uVar31 - 1;
                      } while (uVar31 != 0);
                      param_1 = local_1d8;
                    }
                  }
                  if (*(int *)(lVar17 + 0x54) != 0) {
                    uVar20 = *(uint *)(lVar17 + 0x30);
                    puVar23 = (uint *)((ulonglong)*(uint *)(lVar17 + 100) + lVar17);
                    lVar17 = *(longlong *)param_1->pad_0x0;
                    uVar13 = *puVar23;
                    puVar23 = puVar23 + 1;
                    if (uVar13 != 0) {
                      uVar31 = (ulonglong)uVar13;
                      do {
                        iVar14 = (**(code **)(*(longlong *)self->field_0x10 + 0x378))
                                           ((longlong *)self->field_0x10,*puVar23,
                                            (ulonglong)uVar20 + lVar17 +
                                            (ulonglong)(*puVar23 * 4) * 4,puVar23[1]);
                        puVar23 = puVar23 + 2;
                        uVar31 = uVar31 - 1;
                      } while (uVar31 != 0);
                    }
                  }
                }
                else {
                  iVar14 = iVar28;
                  if (uVar13 == 0x11) {
                    lVar17 = (**(code **)(**(longlong **)(param_2 + 0x22) + 0x18))(*(void **)((param_2 + 0x22)));
                    iVar14 = iVar29;
                    if (*(int *)(lVar17 + 0x4c) != 0) {
                      uVar20 = *(uint *)(lVar17 + 0x28);
                      puVar23 = (uint *)((ulonglong)*(uint *)(lVar17 + 0x5c) + lVar17);
                      lVar8 = *(longlong *)param_1->pad_0x0;
                      uVar13 = *puVar23;
                      puVar23 = puVar23 + 1;
                      if (uVar13 != 0) {
                        uVar31 = (ulonglong)uVar13;
                        do {
                          iVar14 = (**(code **)(*(longlong *)self->field_0x10 + 0x368))
                                             ((longlong *)self->field_0x10,*puVar23,
                                              (ulonglong)uVar20 + lVar8 +
                                              (ulonglong)(*puVar23 * 4) * 4,puVar23[1]);
                          puVar23 = puVar23 + 2;
                          uVar31 = uVar31 - 1;
                        } while (uVar31 != 0);
                        param_1 = local_1d8;
                      }
                    }
                    if (*(int *)(lVar17 + 0x50) != 0) {
                      uVar20 = *(uint *)(lVar17 + 0x2c);
                      puVar23 = (uint *)((ulonglong)*(uint *)(lVar17 + 0x60) + lVar17);
                      lVar8 = *(longlong *)param_1->pad_0x0;
                      uVar13 = *puVar23;
                      puVar23 = puVar23 + 1;
                      if (uVar13 != 0) {
                        uVar31 = (ulonglong)uVar13;
                        do {
                          iVar14 = (**(code **)(*(longlong *)self->field_0x10 + 0x388))
                                             ((longlong *)self->field_0x10,(ulonglong)*puVar23,
                                              (ulonglong)uVar20 + lVar8 + (ulonglong)*puVar23 * 4,
                                              puVar23[1]);
                          puVar23 = puVar23 + 2;
                          uVar31 = uVar31 - 1;
                        } while (uVar31 != 0);
                        param_1 = local_1d8;
                      }
                    }
                    if (*(int *)(lVar17 + 0x54) != 0) {
                      uVar20 = *(uint *)(lVar17 + 0x30);
                      puVar23 = (uint *)((ulonglong)*(uint *)(lVar17 + 100) + lVar17);
                      lVar17 = *(longlong *)param_1->pad_0x0;
                      uVar13 = *puVar23;
                      puVar23 = puVar23 + 1;
                      if (uVar13 != 0) {
                        uVar31 = (ulonglong)uVar13;
                        do {
                          iVar14 = (**(code **)(*(longlong *)self->field_0x10 + 0x378))
                                             ((longlong *)self->field_0x10,*puVar23,
                                              (ulonglong)uVar20 + lVar17 +
                                              (ulonglong)(*puVar23 * 4) * 4,puVar23[1]);
                          puVar23 = puVar23 + 2;
                          uVar31 = uVar31 - 1;
                        } while (uVar31 != 0);
                      }
                    }
                  }
                }
                goto LAB_1801255bb;
              }
              if (*puVar15 == 0) goto LAB_1801255bb;
              if (*(int *)&self->field_0xa0 == 4) {
                ApplySamplerAssignments(self,param_1,param_2,param_2 + 0x34);
                iVar14 = iVar28;
                goto LAB_1801255bb;
              }
              pSVar22 = (SBlock *)
                        ((ulonglong)(ushort)((*puVar15 + puVar15[1]) - 1) * 0x78 + self->field_0x88)
              ;
            }
            ApplyBlock(self,pSVar22,param_3);
            iVar14 = iVar28;
            goto LAB_1801255bb;
          }
          bVar9 = (*(uint *)&self->field_0x208 >> 2 & 1) != 0;
          if ((!bVar9) && (iVar14 = iVar28, (*(uint *)(param_2 + 0x1c) & 0x10000) == 0))
          goto LAB_1801255bb;
          if (uVar20 == 0xd000000) {
            if (((*(char *)((longlong)&param_1->field_0x40 + 4) == '\0') || (bVar9)) ||
               ((*(uint *)(param_2 + 0x1c) & 0x10000) == 0)) {
              uVar25 = *(undefined2 *)(param_2 + 0x1c);
            }
            else {
              uVar25 = *(undefined2 *)param_1->pad_0x38;
              puVar15 = puVar15 + (ulonglong)*(ushort *)(param_2 + 0x20) * -8;
              param_3 = 0;
            }
            plVar18 = (longlong *)self->field_0x10;
            pcVar16 = *(code **)(*plVar18 + 0x368);
          }
          else if (uVar20 == 0xd010000) {
            if (((*(char *)((longlong)&param_1->field_0x40 + 5) == '\0') || (bVar9)) ||
               ((*(uint *)(param_2 + 0x1c) & 0x10000) == 0)) {
              uVar25 = *(undefined2 *)(param_2 + 0x1c);
            }
            else {
              uVar25 = *(undefined2 *)(param_1->pad_0x38 + 2);
              puVar15 = puVar15 + (ulonglong)*(ushort *)(param_2 + 0x20) * -2;
              param_3 = 0;
            }
            plVar18 = (longlong *)self->field_0x10;
            pcVar16 = *(code **)(*plVar18 + 0x388);
          }
          else {
            iVar14 = iVar28;
            if (uVar20 != 0xd020000) goto LAB_1801255bb;
            if (((*(char *)((longlong)&param_1->field_0x40 + 6) == '\0') || (bVar9)) ||
               ((*(uint *)(param_2 + 0x1c) & 0x10000) == 0)) {
              uVar25 = *(undefined2 *)(param_2 + 0x1c);
            }
            else {
              uVar25 = *(undefined2 *)(param_1->pad_0x38 + 4);
              puVar15 = puVar15 + (ulonglong)*(ushort *)(param_2 + 0x20) * -8;
              param_3 = 0;
            }
            plVar18 = (longlong *)self->field_0x10;
            pcVar16 = *(code **)(*plVar18 + 0x378);
          }
        }
        iVar14 = (*pcVar16)(plVar18,param_3,puVar15,uVar25);
        goto LAB_1801255b6;
      }
      if ((*(int *)&self->field_0xa0 == 2) &&
         ((*(byte *)(*(longlong *)(param_2 + 0x2a) + 0x24) & 1) == 0)) {
LAB_180124f29:
        iVar14 = -0x7fffbffb;
        goto LAB_1801255bb;
      }
      plVar18 = (longlong *)self->field_0x10;
      pcVar16 = *(code **)(*plVar18 + 0x358);
    }
    puVar26 = *(undefined4 **)(*(longlong *)(param_2 + 0x2a) + 8);
LAB_1801255b1:
    iVar14 = (*pcVar16)(plVar18,puVar26);
  }
LAB_1801255b6:
LAB_1801255bb:
  if (-1 < *(int *)((longlong)&self->field_0x48 + 4)) {
    *(int *)((longlong)&self->field_0x48 + 4) = iVar14;
  }
  return;
}

// ==========================================================================
// D3DXEffects__CEffect__ApplyBlock
// Address: 1801255f0   Size: 326 bytes
// Mangled: ?ApplyBlock@CEffect@D3DXEffects@@AEAAXPEAUSBlock@2@G@Z
// ==========================================================================
/* private: void __cdecl D3DXEffects__CEffect__ApplyBlock(struct D3DXEffects__SBlock *
   __ptr64,unsigned short) __ptr64 */

void __thiscall D3DXEffects__CEffect__ApplyBlock(CEffect *self,SBlock *param_1,ushort param_2)

{
  undefined4 uVar1;
  STinyAssignment *pSVar2;
  ushort uVar3;
  STinyAssignment *pSVar4;
  
  if ((*(byte *)&self->field_0x208 & 8) != 0) {
    ResizeShaderStateBlocks__0
              (self,(uint)(*(short *)((longlong)&param_1->field_0x28 + 4) != -1),
               (ushort *)&param_1->field_0x30);
    ResizeShaderStateBlocks__1
              (self,(uint)(*(short *)((longlong)&param_1->field_0x28 + 6) != -1),
               (ushort *)param_1->pad_0x38);
  }
  if ((*(byte *)&param_1->field_0x18 & 0x10) != 0) {
    if (*(short *)((longlong)&param_1->field_0x28 + 4) == -1) {
      CopyDeferredDependencyInfo__0(self,param_1);
    }
    else {
      CopyDeferredDependencyInfo__0(self,param_1);
    }
    *(uint *)&param_1->field_0x18 = *(uint *)&param_1->field_0x18 | 1;
  }
  uVar1 = *(undefined4 *)&self->field_0x60;
  *(undefined4 *)&self->field_0x60 = *(undefined4 *)((longlong)&param_1->field_0x18 + 4);
  *(undefined4 *)((longlong)&param_1->field_0x18 + 4) = *(undefined4 *)self->field_0xa8;
  if (*(int *)&self->field_0xa0 == 4) {
    if ((*(byte *)&param_1->field_0x18 & 2) == 0) {
      pSVar4 = (STinyAssignment *)param_1->field_0x10;
      pSVar2 = pSVar4 + (ulonglong)*(ushort *)((longlong)&param_1->field_0x48 + 2) * 0x34;
      for (; pSVar4 != pSVar2; pSVar4 = pSVar4 + 0x34) {
        ApplyAssignment(self,param_1,pSVar4,param_2);
      }
    }
    else {
      ApplyShaderBlock(self,param_1);
    }
  }
  else {
    uVar3 = 0;
    if (*(short *)((longlong)&param_1->field_0x48 + 2) != 0) {
      do {
        ApplyAssignment(self,param_1,
                        (STinyAssignment *)((ulonglong)uVar3 * 0x34 + param_1->field_0x10),param_2);
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(ushort *)((longlong)&param_1->field_0x48 + 2));
    }
    if (*(int *)&self->field_0xa0 == 1) {
      *(undefined4 *)((longlong)&self->field_0x48 + 4) = 0;
    }
  }
  *(undefined4 *)&self->field_0x60 = uVar1;
  return;
}

// ==========================================================================
// D3DXEffects__CEffect__ApplySamplerAssignments
// Address: 180125740   Size: 354 bytes
// Mangled: ?ApplySamplerAssignments@CEffect@D3DXEffects@@AEAAXPEAUSBlock@2@PEAUSTinyAssignment@2@1@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl D3DXEffects__CEffect__ApplySamplerAssignments(struct D3DXEffects__SBlock *
   __ptr64,struct D3DXEffects__STinyAssignment * __ptr64,struct D3DXEffects__STinyAssignment *
   __ptr64) __ptr64 */

void __thiscall
D3DXEffects__CEffect__ApplySamplerAssignments
          (CEffect *self,SBlock *param_1,STinyAssignment *param_2,STinyAssignment *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  SBlock *pSVar4;
  SBlock *pSVar5;
  ulonglong uVar6;
  uint uVar7;
  
  if (param_2 < param_3) {
    do {
      uVar7 = (uint)*(ushort *)(param_2 + 0x20);
      pSVar4 = (SBlock *)
               ((ulonglong)((**(ushort **)param_2 - 1) + (uint)(*(ushort **)param_2)[1]) * 0x78 +
               self->field_0x88);
      pSVar5 = (SBlock *)((ulonglong)*(ushort *)(param_2 + 0x1c) * 0x78 + (longlong)pSVar4);
      for (; pSVar4 < pSVar5; pSVar4 = (SBlock *)&pSVar4[1].field_0x20) {
        uVar3 = pSVar4->field_0x10;
        uVar6 = (ulonglong)*(ushort *)((longlong)&pSVar4->field_0x48 + 2) * 0x34 + uVar3;
        for (; uVar3 < uVar6; uVar3 = uVar3 + 0x34) {
          if (*(char *)(uVar3 + 0x13) == '\x03') {
            if ((*(uint *)(uVar3 + 0x1c) & 0x40000) == 0) {
              if (*(uint **)(uVar3 + 8) == (uint *)0x0) {
                uVar1 = CheckArgumentTimers(*(SAssignment **)(uVar3 + 0x14),
                                            *(uint *)&self->field_0x60);
              }
              else {
                uVar1 = (uint)(*(uint *)&self->field_0x60 < **(uint **)(uVar3 + 8));
              }
              if (uVar1 != 0) {
                CastAssignment(self,pSVar4,*(SAssignment **)(uVar3 + 0x14),0);
              }
            }
            uVar2 = (**(code **)(*(longlong *)self->field_0x10 + 0x228))
                              ((longlong *)self->field_0x10,uVar7,*(uint *)(uVar3 + 0x10) & 0xffffff
                              );
          }
          else if (*(char *)(uVar3 + 0x13) == '\t') {
            uVar2 = (**(code **)(*(longlong *)self->field_0x10 + 0x208))
                              ((longlong *)self->field_0x10,uVar7,
                               *(undefined8 *)(*(longlong *)(uVar3 + 0x2a) + 8));
          }
          else {
            uVar2 = 0x80004005;
          }
          if (-1 < *(int *)((longlong)&self->field_0x48 + 4)) {
            *(undefined4 *)((longlong)&self->field_0x48 + 4) = uVar2;
          }
        }
        uVar7 = uVar7 + 1;
      }
      param_2 = param_2 + 0x34;
    } while (param_2 < param_3);
  }
  return;
}

// ==========================================================================
// D3DXEffects__CEffect__ApplyShaderAssignment
// Address: 1801258ac   Size: 539 bytes
// Mangled: ?ApplyShaderAssignment@CEffect@D3DXEffects@@AEAAXPEAUSBlock@2@PEAUSTinyAssignment@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl D3DXEffects__CEffect__ApplyShaderAssignment(struct D3DXEffects__SBlock *
   __ptr64,struct D3DXEffects__STinyAssignment * __ptr64) __ptr64 */

void __thiscall
D3DXEffects__CEffect__ApplyShaderAssignment(CEffect *self,SBlock *param_1,STinyAssignment *param_2)

{
  uint uVar1;
  ulong uVar2;
  float *_Dst;
  SHandle *pSVar3;
  _D3DXSHADER_CONSTANTTABLE *p_Var4;
  _D3DXSHADER_CONSTANTINFO *p_Var5;
  CEffect *this_00;
  bool bVar6;
  uint uVar7;
  undefined4 uVar8;
  code *pcVar9;
  longlong *plVar10;
  undefined2 uVar11;
  ulonglong uVar12;
  ulonglong local_res10;
  
  local_res10 = (ulonglong)param_1 & 0xffffffff00000000;
  bVar6 = false;
  uVar1 = *(uint *)(param_2 + 0x10);
  _Dst = *(float **)param_2;
  uVar7 = uVar1 >> 0x18;
  if (uVar7 == 0xc) {
    bVar6 = true;
  }
  else if (uVar7 != 0xd) {
    if (uVar7 == 0xf) {
      ApplySamplerAssignments(self,(SBlock *)(ulonglong)uVar1,param_2,param_2 + 0x34);
      return;
    }
    if (*(int *)((longlong)&self->field_0x48 + 4) < 0) {
      return;
    }
    *(undefined4 *)((longlong)&self->field_0x48 + 4) = 0x80004005;
    return;
  }
  pSVar3 = *(SHandle **)(param_2 + 0x14);
  p_Var4 = (_D3DXSHADER_CONSTANTTABLE *)pSVar3[1].field_0x18;
  p_Var5 = *(_D3DXSHADER_CONSTANTINFO **)(pSVar3[1].field_0x8 + 0x10);
  this_00 = *(CEffect **)(self->field_0x150 + (ulonglong)*(uint *)(pSVar3->pad_0x20 + 4) * 8);
  uVar2 = *(ulong *)((longlong)&this_00->field_0x70 + 4);
  if (uVar1 == 0xc000000) {
LAB_180125a26:
    if ((*(uint *)(param_2 + 0x1c) & 0x400000) == 0) {
      D3DXEffects__CEffect__Unpack__float_4(this_00,pSVar3,_Dst,(uint)*(ushort *)(param_2 + 0x1c),p_Var4,p_Var5,
                      (ulong *)&local_res10,uVar2);
      uVar12 = local_res10 & 0xffffffff;
    }
    else {
      memcpy(_Dst,(void *)pSVar3[2].field_0x8,(ulonglong)*(uint *)&pSVar3[2].field_0x10);
      uVar12 = (ulonglong)*(ushort *)(*(longlong *)(param_2 + 0x14) + 0x7e);
    }
    plVar10 = (longlong *)self->field_0x10;
    uVar11 = *(undefined2 *)(param_2 + 0x20);
    if (bVar6) {
      pcVar9 = *(code **)(*plVar10 + 0x2f0);
    }
    else {
      uVar12 = (ulonglong)*(ushort *)(param_2 + 0x1c);
      pcVar9 = *(code **)(*plVar10 + 0x368);
    }
  }
  else if (uVar1 == 0xc010000) {
LAB_1801259d2:
    D3DXEffects__CEffect__Unpack__int_1(this_00,pSVar3,(int *)_Dst,(uint)*(ushort *)(param_2 + 0x1c),p_Var4,p_Var5,
                  (ulong *)&local_res10,uVar2);
    plVar10 = (longlong *)self->field_0x10;
    uVar12 = (ulonglong)*(ushort *)(param_2 + 0x1c);
    uVar11 = *(undefined2 *)(param_2 + 0x20);
    if (bVar6) {
      pcVar9 = *(code **)(*plVar10 + 0x310);
    }
    else {
      pcVar9 = *(code **)(*plVar10 + 0x388);
    }
  }
  else {
    if (uVar1 != 0xc020000) {
      if (uVar1 == 0xd000000) goto LAB_180125a26;
      if (uVar1 == 0xd010000) goto LAB_1801259d2;
      if (uVar1 != 0xd020000) {
        uVar8 = 0x80004005;
        goto LAB_180125aa9;
      }
    }
    D3DXEffects__CEffect__Unpack__int_4(this_00,pSVar3,(int *)_Dst,(uint)*(ushort *)(param_2 + 0x1c),p_Var4,p_Var5,
                  (ulong *)&local_res10,uVar2);
    plVar10 = (longlong *)self->field_0x10;
    uVar12 = (ulonglong)*(ushort *)(param_2 + 0x1c);
    uVar11 = *(undefined2 *)(param_2 + 0x20);
    if (bVar6) {
      pcVar9 = *(code **)(*plVar10 + 0x300);
    }
    else {
      pcVar9 = *(code **)(*plVar10 + 0x378);
    }
  }
  uVar8 = (*pcVar9)(plVar10,uVar11,_Dst,uVar12);
LAB_180125aa9:
  if (-1 < *(int *)((longlong)&self->field_0x48 + 4)) {
    *(undefined4 *)((longlong)&self->field_0x48 + 4) = uVar8;
  }
  return;
}

// ==========================================================================
// D3DXEffects__CEffect__ApplyShaderBlock
// Address: 180125ad0   Size: 1005 bytes
// Mangled: ?ApplyShaderBlock@CEffect@D3DXEffects@@AEAAXPEAUSBlock@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl D3DXEffects__CEffect__ApplyShaderBlock(struct D3DXEffects__SBlock *
   __ptr64) __ptr64 */

void __thiscall D3DXEffects__CEffect__ApplyShaderBlock(CEffect *self,SBlock *param_1)

{
  longlong lVar1;
  SHandle *pSVar2;
  bool bVar3;
  undefined4 uVar4;
  code *pcVar5;
  SBlock *pSVar6;
  STinyAssignment *pSVar7;
  STinyAssignment *pSVar8;
  ulong local_res8 [2];
  
  pSVar7 = (STinyAssignment *)param_1->field_0x10;
  bVar3 = (*(uint *)&param_1->field_0x18 >> 2 & 1) == 0;
  uVar4 = 0;
  if (*(uint *)&self->field_0x60 < **(uint **)(pSVar7 + 8)) {
    pSVar6 = param_1;
    ApplyAssignment(self,param_1,pSVar7,0xffff);
  }
  else {
    pSVar6 = *(SBlock **)(*(longlong *)(pSVar7 + 0x2a) + 8);
    if (bVar3) {
      pcVar5 = *(code **)(*(longlong *)self->field_0x10 + 0x358);
    }
    else {
      pcVar5 = *(code **)(*(longlong *)self->field_0x10 + 0x2e0);
    }
    uVar4 = (*pcVar5)();
    if (-1 < *(int *)((longlong)&self->field_0x48 + 4)) {
      *(undefined4 *)((longlong)&self->field_0x48 + 4) = uVar4;
    }
  }
  pSVar8 = pSVar7 + 0x34;
  if ((*(byte *)&param_1->field_0x18 & 8) != 0) {
    pSVar6 = param_1;
    EvaluatePreShader(self,param_1,(SAssignment *)(param_1->field_0x8 + 0xa8));
    if ((*(byte *)&param_1->field_0x18 & 0x20) != 0) {
      if ((*(short *)((longlong)&param_1[1].field_0x8 + 6) != 0) &&
         (*(short *)&param_1[1].field_0x8 == *(short *)((longlong)&param_1[1].field_0x8 + 2))) {
        pSVar6 = (SBlock *)(ulonglong)*(ushort *)((longlong)&param_1[1].field_0x8 + 4);
        lVar1 = *(longlong *)self->field_0x10;
        if (bVar3) {
          pcVar5 = *(code **)(lVar1 + 0x368);
        }
        else {
          pcVar5 = *(code **)(lVar1 + 0x2f0);
        }
        uVar4 = (*pcVar5)((longlong *)self->field_0x10,pSVar6,
                          (ulonglong)*(uint *)((longlong)&param_1->field_0x50 + 4) +
                          *(longlong *)param_1->pad_0x0,
                          *(undefined2 *)((longlong)&param_1[1].field_0x8 + 6));
      }
      if ((*(short *)((longlong)&param_1[1].field_0x10 + 4) != 0) &&
         (*(short *)&param_1[1].field_0x10 == *(short *)((longlong)&param_1[1].field_0x10 + 2))) {
        pSVar6 = (SBlock *)0x0;
        lVar1 = *(longlong *)self->field_0x10;
        if (bVar3) {
          pcVar5 = *(code **)(lVar1 + 0x378);
        }
        else {
          pcVar5 = *(code **)(lVar1 + 0x300);
        }
        uVar4 = (*pcVar5)((longlong *)self->field_0x10,0,
                          (ulonglong)*(uint *)param_1[1].pad_0x0 + *(longlong *)param_1->pad_0x0,
                          *(undefined2 *)((longlong)&param_1[1].field_0x10 + 4));
      }
      if ((*(short *)((longlong)&param_1[1].field_0x18 + 2) != 0) &&
         (*(short *)((longlong)&param_1[1].field_0x10 + 6) == *(short *)&param_1[1].field_0x18)) {
        pSVar6 = (SBlock *)0x0;
        lVar1 = *(longlong *)self->field_0x10;
        if (bVar3) {
          pcVar5 = *(code **)(lVar1 + 0x388);
        }
        else {
          pcVar5 = *(code **)(lVar1 + 0x310);
        }
        uVar4 = (*pcVar5)((longlong *)self->field_0x10,0,
                          (ulonglong)*(uint *)(param_1[1].pad_0x0 + 4) +
                          *(longlong *)param_1->pad_0x0,
                          *(undefined2 *)((longlong)&param_1[1].field_0x18 + 2));
      }
      if (-1 < *(int *)((longlong)&self->field_0x48 + 4)) {
        *(undefined4 *)((longlong)&self->field_0x48 + 4) = uVar4;
      }
    }
    pSVar8 = pSVar7 + 0x68;
  }
  pSVar7 = (STinyAssignment *)
           ((ulonglong)*(ushort *)((longlong)&param_1[1].field_0x8 + 2) * 0x34 + param_1->field_0x10
           );
  if (pSVar8 < pSVar7) {
    do {
      if (*(uint *)&self->field_0x60 < **(uint **)(pSVar8 + 8)) {
        if ((*(uint *)(pSVar8 + 0x1c) & 0x400000) == 0) {
          pSVar2 = *(SHandle **)(pSVar8 + 0x14);
          local_res8[0] = 0;
          D3DXEffects__CEffect__Unpack__float_4((CEffect *)pSVar2[1].field_0x8,pSVar2,*(float **)pSVar8,
                          (uint)*(ushort *)(pSVar8 + 0x1c),
                          (_D3DXSHADER_CONSTANTTABLE *)pSVar2[1].field_0x18,
                          (_D3DXSHADER_CONSTANTINFO *)((CEffect *)pSVar2[1].field_0x8)->field_0x10,
                          local_res8,
                          *(ulong *)(*(longlong *)
                                      (self->field_0x150 +
                                      (ulonglong)*(uint *)(pSVar2->pad_0x20 + 4) * 8) + 0x74));
        }
        else {
          memcpy(*(void **)pSVar8,*(void **)(pSVar8 + 0x2a),(ulonglong)*(ushort *)(pSVar8 + 0x32));
        }
      }
      pSVar8 = pSVar8 + 0x34;
    } while (pSVar8 < pSVar7);
    pSVar6 = (SBlock *)(ulonglong)*(ushort *)((longlong)&param_1[1].field_0x8 + 4);
    lVar1 = *(longlong *)self->field_0x10;
    if (bVar3) {
      pcVar5 = *(code **)(lVar1 + 0x368);
    }
    else {
      pcVar5 = *(code **)(lVar1 + 0x2f0);
    }
    uVar4 = (*pcVar5)((longlong *)self->field_0x10,pSVar6,
                      (ulonglong)*(uint *)((longlong)&param_1->field_0x50 + 4) +
                      *(longlong *)param_1->pad_0x0,
                      *(undefined2 *)((longlong)&param_1[1].field_0x8 + 6));
    if (-1 < *(int *)((longlong)&self->field_0x48 + 4)) {
      *(undefined4 *)((longlong)&self->field_0x48 + 4) = uVar4;
    }
  }
  if (*(short *)((longlong)&param_1[1].field_0x8 + 2) !=
      *(short *)((longlong)&param_1->field_0x48 + 2)) {
    pSVar7 = (STinyAssignment *)
             ((ulonglong)*(ushort *)((longlong)&param_1[1].field_0x10 + 2) * 0x34 +
             param_1->field_0x10);
    if (pSVar8 < pSVar7) {
      do {
        if (*(uint *)&self->field_0x60 < **(uint **)(pSVar8 + 8)) {
          pSVar2 = *(SHandle **)(pSVar8 + 0x14);
          local_res8[0] = 0;
          D3DXEffects__CEffect__Unpack__int_4((CEffect *)pSVar2[1].field_0x8,pSVar2,*(int **)pSVar8,
                        (uint)*(ushort *)(pSVar8 + 0x1c),
                        (_D3DXSHADER_CONSTANTTABLE *)pSVar2[1].field_0x18,
                        (_D3DXSHADER_CONSTANTINFO *)((CEffect *)pSVar2[1].field_0x8)->field_0x10,
                        local_res8,
                        *(ulong *)(*(longlong *)
                                    (self->field_0x150 +
                                    (ulonglong)*(uint *)(pSVar2->pad_0x20 + 4) * 8) + 0x74));
        }
        pSVar8 = pSVar8 + 0x34;
      } while (pSVar8 < pSVar7);
      pSVar6 = (SBlock *)0x0;
      lVar1 = *(longlong *)self->field_0x10;
      if (bVar3) {
        pcVar5 = *(code **)(lVar1 + 0x378);
      }
      else {
        pcVar5 = *(code **)(lVar1 + 0x300);
      }
      uVar4 = (*pcVar5)((longlong *)self->field_0x10,0,
                        (ulonglong)*(uint *)param_1[1].pad_0x0 + *(longlong *)param_1->pad_0x0,
                        *(undefined2 *)((longlong)&param_1[1].field_0x10 + 4));
      if (-1 < *(int *)((longlong)&self->field_0x48 + 4)) {
        *(undefined4 *)((longlong)&self->field_0x48 + 4) = uVar4;
      }
    }
    pSVar7 = (STinyAssignment *)
             ((ulonglong)*(ushort *)&param_1[1].field_0x18 * 0x34 + param_1->field_0x10);
    if (pSVar8 < pSVar7) {
      do {
        if (*(uint *)&self->field_0x60 < **(uint **)(pSVar8 + 8)) {
          pSVar2 = *(SHandle **)(pSVar8 + 0x14);
          local_res8[0] = 0;
          D3DXEffects__CEffect__Unpack__int_1((CEffect *)pSVar2[1].field_0x8,pSVar2,*(int **)pSVar8,
                        (uint)*(ushort *)(pSVar8 + 0x1c),
                        (_D3DXSHADER_CONSTANTTABLE *)pSVar2[1].field_0x18,
                        (_D3DXSHADER_CONSTANTINFO *)((CEffect *)pSVar2[1].field_0x8)->field_0x10,
                        local_res8,
                        *(ulong *)(*(longlong *)
                                    (self->field_0x150 +
                                    (ulonglong)*(uint *)(pSVar2->pad_0x20 + 4) * 8) + 0x74));
        }
        pSVar8 = pSVar8 + 0x34;
      } while (pSVar8 < pSVar7);
      pSVar6 = (SBlock *)0x0;
      lVar1 = *(longlong *)self->field_0x10;
      if (bVar3) {
        pcVar5 = *(code **)(lVar1 + 0x388);
      }
      else {
        pcVar5 = *(code **)(lVar1 + 0x310);
      }
      uVar4 = (*pcVar5)((longlong *)self->field_0x10,0,
                        (ulonglong)*(uint *)(param_1[1].pad_0x0 + 4) + *(longlong *)param_1->pad_0x0
                        ,*(undefined2 *)((longlong)&param_1[1].field_0x18 + 2));
      if (-1 < *(int *)((longlong)&self->field_0x48 + 4)) {
        *(undefined4 *)((longlong)&self->field_0x48 + 4) = uVar4;
      }
    }
    pSVar7 = (STinyAssignment *)
             ((ulonglong)*(ushort *)((longlong)&param_1[1].field_0x18 + 6) * 0x34 +
             param_1->field_0x10);
    if (pSVar8 < pSVar7) {
      ApplySamplerAssignments(self,pSVar6,pSVar8,pSVar7);
    }
  }
  return;
}

// ==========================================================================
// D3DXEffects__CEffect__Begin
// Address: 180125ed0   Size: 722 bytes
// Mangled: ?Begin@CEffect@D3DXEffects@@UEAAJPEAIK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXEffects__CEffect__Begin(unsigned int * __ptr64,unsigned long)
   __ptr64 */

long __thiscall D3DXEffects__CEffect__Begin(CEffect *self,uint *param_1,ulong param_2)

{
  ushort uVar1;
  undefined8 uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  longlong lVar6;
  uint uVar7;
  CStateCaptureDevice local_28;
  
  uVar2 = self->field_0x10;
  lVar5 = 0;
  self->field_0x10 = self->field_0x18;
  uVar7 = 0;
  if ((param_2 & 3) == 0) {
    uVar7 = 0x10;
  }
  uVar3 = ~(param_2 * 8) & 8;
  uVar4 = 0;
  if ((param_2 & 5) == 0) {
    uVar4 = 0x20;
  }
  uVar1 = *(ushort *)((longlong)&self->field_0xa0 + 6);
  *(uint *)&self->field_0x208 = uVar7 | uVar3 | uVar4 | *(uint *)&self->field_0x208 & 0xffffffc7;
  lVar6 = (ulonglong)uVar1 * 0x108 + self->field_0x140;
  if (uVar3 != 0) {
    lVar5 = ResizeShaderStateBlocks__0(self,*(int *)(lVar6 + 0xf0),(ushort *)(lVar6 + 0xf8));
    if (lVar5 < 0) goto LAB_18012617d;
    lVar5 = ResizeShaderStateBlocks__1(self,*(int *)(lVar6 + 0xf4),(ushort *)(lVar6 + 0x100));
    if (lVar5 < 0) goto LAB_18012617d;
    if ((*(byte *)&self->field_0x208 & 0x10) != 0) {
      lVar5 = (**(code **)(**(longlong **)(lVar6 + 0xe0) + 0x20))(*(void **)((lVar6 + 0xe0)));
      if (lVar5 < 0) goto LAB_18012617d;
      lVar5 = (**(code **)(**(longlong **)(lVar6 + 0xe8) + 0x20))(*(void **)((lVar6 + 0xe8)));
      if (lVar5 < 0) goto LAB_18012617d;
    }
    if ((*(byte *)&self->field_0x208 & 0x20) != 0) {
      lVar5 = (**(code **)(**(longlong **)(lVar6 + 0xd0) + 0x20))(*(void **)((lVar6 + 0xd0)));
      if (lVar5 < 0) goto LAB_18012617d;
      lVar5 = (**(code **)(**(longlong **)(lVar6 + 0xd8) + 0x20))(*(void **)((lVar6 + 0xd8)));
      if (lVar5 < 0) goto LAB_18012617d;
    }
    if (*(longlong *)(lVar6 + 200) == 0) {
      CStateCaptureDevice__CStateCaptureDevice(&local_28);
      local_28.field_0x8 = self->field_0x18;
      self->field_0x10 = &local_28;
      memset((void *)(lVar6 + 0x70),0,0x44);
      memset(*(void **)(lVar6 + 0x68),0,(ulonglong)*(ushort *)(lVar6 + 100) * 0x68);
      lVar5 = (**(code **)(*(longlong *)self->field_0x18 + 0x1e0))((void *)(self->field_0x18));
      if (lVar5 < 0) goto LAB_18012617d;
      *(undefined4 *)&self->field_0xa0 = 1;
      D3DXDebugMuteInt(1);
      uVar7 = 0;
      if (*(int *)(lVar6 + 0x50) != 0) {
        do {
          (*self->vftable->BeginPass)(self,uVar7);
          (*self->vftable->EndPass)();
          uVar7 = uVar7 + 1;
        } while (uVar7 < *(uint *)(lVar6 + 0x50));
      }
      D3DXDebugMuteInt(0);
      lVar5 = (**(code **)(*(longlong *)self->field_0x18 + 0x1e8))((void *)(self->field_0x18));
      if (lVar5 < 0) {
        if (*(longlong **)(lVar6 + 200) != (longlong *)0x0) {
          (**(code **)(**(longlong **)(lVar6 + 200) + 0x10))(*(void **)((lVar6 + 200)));
          *(undefined8 *)(lVar6 + 200) = 0;
        }
        goto LAB_18012617d;
      }
      *(undefined4 *)&self->field_0xa0 = 0;
    }
    lVar5 = (**(code **)(**(longlong **)(lVar6 + 200) + 0x20))(*(void **)((lVar6 + 200)));
    if (lVar5 < 0) goto LAB_18012617d;
  }
  if (*(int *)(lVar6 + 0x60) != 0) {
    memset((void *)(lVar6 + 0x70),0,0x44);
    memset(*(void **)(lVar6 + 0x68),0,(ulonglong)*(ushort *)(lVar6 + 100) * 0x68);
  }
  if (param_1 != (uint *)0x0) {
    *param_1 = *(uint *)(lVar6 + 0x50);
  }
  *(undefined4 *)&self->field_0xa0 = 4;
LAB_18012617d:
  self->field_0x10 = uVar2;
  return lVar5;
}

// ==========================================================================
// D3DXEffects__CEffect__BeginPass
// Address: 1801261b0   Size: 399 bytes
// Mangled: ?BeginPass@CEffect@D3DXEffects@@UEAAJI@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__CEffect__BeginPass(unsigned int) __ptr64 */

long __thiscall D3DXEffects__CEffect__BeginPass(CEffect *self,uint param_1)

{
  uint *puVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong lVar7;
  
  *(undefined4 *)((longlong)&self->field_0x48 + 4) = 0;
  if (((*(int *)&self->field_0xa0 == 0) ||
      (lVar7 = (ulonglong)*(ushort *)((longlong)&self->field_0xa0 + 6) * 0x108 + self->field_0x140,
      *(uint *)(lVar7 + 0x50) <= param_1)) || ((*(byte *)&self->field_0x208 & 0x40) != 0)) {
    iVar4 = -0x7789f794;
  }
  else {
    if (0x80000000 < *(uint *)self->field_0x68) {
      *(uint *)self->field_0x68 = 1;
      if (self->field_0x98 == 0) {
        RolloverVariableTimers(self);
      }
      else {
        for (puVar5 = *(undefined8 **)(self->field_0x98 + 0x38); puVar5 != (undefined8 *)0x0;
            puVar5 = (undefined8 *)puVar5[1]) {
          RolloverVariableTimers((CEffect *)*puVar5);
        }
      }
    }
    lVar6 = (ulonglong)param_1 * 0x68;
    *(undefined4 *)&self->field_0x60 = *(undefined4 *)(lVar6 + *(longlong *)(lVar7 + 0x58));
    *(undefined4 *)(lVar6 + *(longlong *)(lVar7 + 0x58)) = *(undefined4 *)self->field_0x68;
    *(int *)self->field_0x68 = *(int *)self->field_0x68 + 1;
    uVar3 = *(uint *)((longlong)&self->field_0x148 + 4);
    self->field_0x160 =
         *(longlong *)
          ((ulonglong)*(ushort *)((longlong)&self->field_0xa0 + 6) * 0x108 + 0xb8 +
          self->field_0x140) + (ulonglong)(uVar3 * param_1) * 8;
    memset((void *)self->field_0x1f0,0,(ulonglong)uVar3);
    lVar6 = *(longlong *)(lVar7 + 0x58) + lVar6;
    self->field_0xa8 = lVar6;
    uVar2 = *(ushort *)(lVar6 + 4);
    lVar7 = self->field_0x88;
    if (*(longlong *)(lVar6 + 8) != 0) {
      puVar1 = (uint *)(*(longlong *)(lVar6 + 8) + 0x18);
      *puVar1 = *puVar1 | 1;
    }
    lVar6 = *(longlong *)(self->field_0xa8 + 0x10);
    if (lVar6 != 0) {
      puVar1 = (uint *)(lVar6 + 0x18);
      *puVar1 = *puVar1 | 1;
    }
    ApplyBlock(self,(SBlock *)((ulonglong)uVar2 * 0x78 + lVar7),0xffff);
    iVar4 = *(int *)((longlong)&self->field_0x48 + 4);
    if (-1 < iVar4) {
      *(int *)self->field_0x78 = *(int *)self->field_0x78 + 1;
      if (self->field_0x98 != 0) {
        *(CEffect **)(self->field_0x98 + 0x10) = self;
      }
      *(uint *)&self->field_0x208 = *(uint *)&self->field_0x208 | 0x40;
    }
  }
  if ((*(byte *)&self->field_0x208 & 1) != 0) {
    _clearfp();
    *(uint *)&self->field_0x208 = *(uint *)&self->field_0x208 & 0xfffffffe;
  }
  return iVar4;
}

// ==========================================================================
// D3DXEffects__CEffect__CastAssignment
// Address: 180126348   Size: 1202 bytes
// Mangled: ?CastAssignment@CEffect@D3DXEffects@@AEAAXPEAUSBlock@2@PEAUSAssignment@2@H@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl D3DXEffects__CEffect__CastAssignment(struct D3DXEffects__SBlock *
   __ptr64,struct D3DXEffects__SAssignment * __ptr64,int) __ptr64 */

void __thiscall
D3DXEffects__CEffect__CastAssignment(CEffect *self,SBlock *param_1,SAssignment *param_2,int param_3)

{
  int *piVar1;
  float *_Src;
  int iVar2;
  float fVar3;
  uint uVar4;
  CEffect *this_00;
  float *pfVar5;
  uint uVar6;
  longlong lVar7;
  ulonglong uVar8;
  uint uVar9;
  float *pfVar10;
  uint uVar11;
  ulonglong uVar12;
  undefined1 auStack_68[32];
  float local_48 [4];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStack_68;
  if ((*(uint *)&param_2->field_0x40 & 0x100) != 0) {
    return;
  }
  piVar1 = (int *)param_2->field_0x8;
  uVar8 = 4;
  if ((*(byte *)&param_2->field_0x40 & 4) == 0) {
    if (param_2->field_0x50 != 0) {
      this_00 = self;
      EvaluateAssignment(self,param_1,param_2,param_3);
      D3DXEffects__CEffect__PackD(this_00,param_1,param_2);
    }
  }
  else {
    memcpy(*(void **)param_2->pad_0x0,(void *)param_2->field_0x88,
           (ulonglong)*(uint *)param_2[1].pad_0x0);
  }
  uVar12 = (ulonglong)*(ushort *)(param_2->pad_0x78 + 2);
  pfVar10 = (float *)param_2[1].field_0x8;
  _Src = *(float **)param_2->pad_0x0;
  iVar2 = *piVar1;
  if (*(int *)(&DAT_18018dc68 + uVar12 * 0x28) == 3) {
    if (iVar2 == 1) {
      uVar9 = piVar1[6];
      uVar6 = piVar1[5];
      if (uVar9 == 1) {
        uVar9 = 0x10;
        if ((uVar6 < 0x11) && (uVar9 = uVar6, uVar6 == 0)) {
          return;
        }
        lVar7 = (longlong)_Src - (longlong)pfVar10;
        uVar8 = (ulonglong)uVar9;
        do {
          *pfVar10 = (float)*(int *)(lVar7 + (longlong)pfVar10);
          pfVar10 = pfVar10 + 1;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
        return;
      }
      uVar4 = uVar6;
      if (4 < uVar6) {
        uVar4 = 4;
      }
      uVar11 = 0;
      if ((uVar9 < 5) && (uVar8 = (ulonglong)uVar9, uVar9 == 0)) {
        return;
      }
      do {
        if (uVar4 != 0) {
          uVar12 = (ulonglong)uVar4;
          uVar9 = uVar11 * 4;
          do {
            pfVar10[uVar9] = (float)(int)_Src[uVar9 + uVar11 * uVar6 + uVar11 * -4];
            uVar9 = uVar9 + 1;
            uVar12 = uVar12 - 1;
          } while (uVar12 != 0);
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < (uint)uVar8);
      return;
    }
    if (iVar2 != 2) {
      if (iVar2 == 3) {
        uVar9 = piVar1[6];
        uVar6 = piVar1[5];
        if (uVar9 == 1) {
          uVar9 = 0x10;
          if ((uVar6 < 0x11) && (uVar9 = uVar6, uVar6 == 0)) {
            return;
          }
          lVar7 = (longlong)_Src - (longlong)pfVar10;
          uVar8 = (ulonglong)uVar9;
          do {
            *pfVar10 = *(float *)(lVar7 + (longlong)pfVar10);
            pfVar10 = pfVar10 + 1;
            uVar8 = uVar8 - 1;
          } while (uVar8 != 0);
          return;
        }
        uVar4 = uVar6;
        if (4 < uVar6) {
          uVar4 = 4;
        }
        uVar11 = 0;
        if ((uVar9 < 5) && (uVar8 = (ulonglong)uVar9, uVar9 == 0)) {
          return;
        }
        do {
          if (uVar4 != 0) {
            uVar12 = (ulonglong)uVar4;
            uVar9 = uVar11 * 4;
            do {
              pfVar10[uVar9] = _Src[uVar11 * uVar6 + uVar11 * -4 + uVar9];
              uVar9 = uVar9 + 1;
              uVar12 = uVar12 - 1;
            } while (uVar12 != 0);
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < (uint)uVar8);
        return;
      }
LAB_180126591:
      if (*(int *)((longlong)&self->field_0x48 + 4) < 0) {
        return;
      }
      *(undefined4 *)((longlong)&self->field_0x48 + 4) = 0x80004005;
      return;
    }
    uVar9 = piVar1[6];
    uVar6 = piVar1[5];
    if (uVar9 != 1) {
      uVar4 = uVar6;
      if (4 < uVar6) {
        uVar4 = 4;
      }
      uVar11 = 0;
      if ((uVar9 < 5) && (uVar8 = (ulonglong)uVar9, uVar9 == 0)) {
        return;
      }
      do {
        if (uVar4 != 0) {
          uVar12 = (ulonglong)uVar4;
          uVar9 = uVar11 * 4;
          do {
            pfVar10[uVar9] = (float)(int)_Src[uVar9 + uVar11 * uVar6 + uVar11 * -4];
            uVar9 = uVar9 + 1;
            uVar12 = uVar12 - 1;
          } while (uVar12 != 0);
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < (uint)uVar8);
      return;
    }
    if (uVar6 == 1) {
      if ((*(int *)(&DAT_18018dc70 + uVar12 * 0x28) == 1) &&
         (*(int *)(&DAT_18018dc74 + uVar12 * 0x28) == 4)) {
        fVar3 = *_Src;
        *pfVar10 = (float)((uint)fVar3 >> 0x10 & 0xff) * 0.003921569;
        pfVar10[1] = (float)((uint)fVar3 >> 8 & 0xff) * 0.003921569;
        pfVar10[2] = (float)((uint)fVar3 & 0xff) * 0.003921569;
        pfVar10[3] = (float)((uint)fVar3 >> 0x18) * 0.003921569;
        return;
      }
    }
    else {
      uVar9 = 0x10;
      if (0x10 < uVar6) goto LAB_1801266d4;
    }
    uVar9 = uVar6;
    if (uVar6 == 0) {
      return;
    }
LAB_1801266d4:
    lVar7 = (longlong)_Src - (longlong)pfVar10;
    uVar8 = (ulonglong)uVar9;
    do {
      *pfVar10 = (float)*(int *)(lVar7 + (longlong)pfVar10);
      pfVar10 = pfVar10 + 1;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
    return;
  }
  if (*(int *)(&DAT_18018dc68 + uVar12 * 0x28) != 0xf20000) goto LAB_180126591;
  local_48[0] = 0.0;
  local_48[1] = 0.0;
  local_48[2] = 0.0;
  local_48[3] = 0.0;
  if (iVar2 == 1) {
    uVar9 = piVar1[5];
    if (uVar9 == 1) {
LAB_18012647f:
      fVar3 = *_Src;
      goto LAB_180126573;
    }
    if (uVar9 < 5) {
      if (uVar9 == 0) goto LAB_1801264b5;
    }
    else {
      uVar9 = 4;
    }
    pfVar5 = local_48;
    uVar8 = (ulonglong)uVar9;
    do {
      *pfVar5 = (float)*(int *)((longlong)pfVar5 + ((longlong)_Src - (longlong)local_48));
      pfVar5 = pfVar5 + 1;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  else if (iVar2 == 2) {
    uVar9 = piVar1[5];
    if (uVar9 == 1) goto LAB_18012647f;
    if (uVar9 < 5) {
      if (uVar9 == 0) goto LAB_1801264b5;
    }
    else {
      uVar9 = 4;
    }
    pfVar5 = local_48;
    uVar8 = (ulonglong)uVar9;
    do {
      *pfVar5 = (float)*(int *)((longlong)pfVar5 + ((longlong)_Src - (longlong)local_48));
      pfVar5 = pfVar5 + 1;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  else {
    if (iVar2 != 3) goto LAB_180126591;
    uVar9 = piVar1[5];
    if (uVar9 == 1) {
      fVar3 = (float)(longlong)*_Src;
      goto LAB_180126573;
    }
    if ((4 < uVar9) || (uVar8 = (ulonglong)uVar9, uVar9 != 0)) {
      memcpy(local_48,_Src,uVar8 << 2);
    }
  }
LAB_1801264b5:
  iVar2 = 0xff;
  if (local_48[0] < 1.0) {
    if (0.0 < local_48[0]) {
      uVar9 = (uint)(longlong)(local_48[0] * 255.0 + 0.5);
    }
    else {
      uVar9 = 0;
    }
  }
  else {
    uVar9 = 0xff;
  }
  if (local_48[1] < 1.0) {
    if (0.0 < local_48[1]) {
      uVar6 = (uint)(longlong)(local_48[1] * 255.0 + 0.5);
    }
    else {
      uVar6 = 0;
    }
  }
  else {
    uVar6 = 0xff;
  }
  if (local_48[2] < 1.0) {
    if (0.0 < local_48[2]) {
      uVar4 = (uint)(longlong)(local_48[2] * 255.0 + 0.5);
    }
    else {
      uVar4 = 0;
    }
  }
  else {
    uVar4 = 0xff;
  }
  if (local_48[3] < 1.0) {
    if (0.0 < local_48[3]) {
      iVar2 = (int)(longlong)(local_48[3] * 255.0 + 0.5);
    }
    else {
      iVar2 = 0;
    }
  }
  fVar3 = (float)(((iVar2 << 8 | uVar9) << 8 | uVar6) << 8 | uVar4);
LAB_180126573:
  *pfVar10 = fVar3;
  return;
}

// ==========================================================================
// D3DXEffects__CEffect__CommitChanges
// Address: 180126840   Size: 420 bytes
// Mangled: ?CommitChanges@CEffect@D3DXEffects@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__CEffect__CommitChanges(void) __ptr64 */

long __thiscall D3DXEffects__CEffect__CommitChanges(CEffect *self)

{
  uint *puVar1;
  undefined4 uVar2;
  STinyAssignment *pSVar3;
  SBlock *pSVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  uint uVar7;
  ulonglong uVar8;
  SBlock *pSVar9;
  
  if (*(int *)&self->field_0x200 != 0) {
    *(uint *)&self->field_0x208 = *(uint *)&self->field_0x208 | 4;
    uVar8 = 0;
    *(undefined4 *)&self->field_0x60 = *(undefined4 *)self->field_0xa8;
    *(undefined4 *)self->field_0xa8 = *(undefined4 *)self->field_0x68;
    uVar2 = *(undefined4 *)self->field_0xa8;
    *(int *)self->field_0x68 = *(int *)self->field_0x68 + 1;
    if (*(int *)&self->field_0x200 != 0) {
      do {
        uVar7 = *(uint *)(self->field_0x1f8 + uVar8 * 4);
        if (uVar7 < *(uint *)((longlong)&self->field_0x148 + 4)) {
          *(undefined1 *)((ulonglong)uVar7 + self->field_0x1f0) = 0;
          puVar6 = *(undefined8 **)
                    (self->field_0x160 + (ulonglong)*(uint *)(self->field_0x1f8 + uVar8 * 4) * 8);
          if (puVar6 != (undefined8 *)0x0) {
            for (; puVar5 = (undefined8 *)*puVar6, puVar5 != (undefined8 *)0x0; puVar6 = puVar6 + 1)
            {
              pSVar3 = (STinyAssignment *)*puVar5;
              uVar7 = *(uint *)(pSVar3 + 0x1c);
              pSVar9 = (SBlock *)((ulonglong)*(ushort *)(puVar5 + 3) * 0x78 + self->field_0x88);
              if ((((uVar7 >> 0x11 & 1) == 0) && ((*(byte *)&pSVar9->field_0x18 & 1) != 0)) &&
                 ((pSVar4 = *(SBlock **)(pSVar3 + 8), pSVar4 == (SBlock *)0x0 ||
                  (*(uint *)&self->field_0x60 < *(uint *)pSVar4->pad_0x0)))) {
                *(uint *)(pSVar3 + 0x1c) = uVar7 | 0x20000;
                if ((uVar7 >> 0x15 & 1) == 0) {
                  ApplyAssignment(self,pSVar9,pSVar3,0xffff);
                }
                else {
                  ApplyShaderAssignment(self,pSVar4,pSVar3);
                }
                *(undefined4 *)((longlong)&pSVar9->field_0x18 + 4) = uVar2;
              }
            }
          }
        }
        uVar7 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar7;
      } while (uVar7 < *(uint *)&self->field_0x200);
      uVar8 = 0;
      if (*(uint *)&self->field_0x200 != 0) {
        do {
          puVar6 = *(undefined8 **)
                    (self->field_0x160 + (ulonglong)*(uint *)(self->field_0x1f8 + uVar8 * 4) * 8);
          if (puVar6 != (undefined8 *)0x0) {
            for (; (longlong *)*puVar6 != (longlong *)0x0; puVar6 = puVar6 + 1) {
              puVar1 = (uint *)(*(longlong *)*puVar6 + 0x1c);
              *puVar1 = *puVar1 & 0xfffdffff;
            }
          }
          uVar7 = (int)uVar8 + 1;
          uVar8 = (ulonglong)uVar7;
        } while (uVar7 < *(uint *)&self->field_0x200);
      }
    }
    *(undefined4 *)&self->field_0x200 = 0;
    uVar7 = *(uint *)&self->field_0x208;
    if ((uVar7 & 1) != 0) {
      _clearfp();
      *(uint *)&self->field_0x208 = *(uint *)&self->field_0x208 & 0xfffffffe;
      uVar7 = *(uint *)&self->field_0x208;
    }
    *(uint *)&self->field_0x208 = uVar7 & 0xfffffffb;
  }
  return 0;
}

// ==========================================================================
// D3DXEffects__CEffect__ConvertFXLOutput
// Address: 1801269ec   Size: 733 bytes
// Mangled: ?ConvertFXLOutput@CEffect@D3DXEffects@@AEAAJPEAUSBlock@2@PEAEPEAUSAssignment@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl D3DXEffects__CEffect__ConvertFXLOutput(struct D3DXEffects__SBlock *
   __ptr64,unsigned char * __ptr64,struct D3DXEffects__SAssignment * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__CEffect__ConvertFXLOutput
          (CEffect *self,SBlock *param_1,uchar *param_2,SAssignment *param_3)

{
  int iVar1;
  int *piVar2;
  long lVar3;
  uint uVar4;
  uint *puVar5;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  CEffect *local_res8;
  SType *local_res10;
  double *local_res18;
  uchar *local_res20;
  
  local_res8 = self;
  puVar5 = (uint *)(**(code **)(*(longlong *)param_3->field_0x50 + 0x18))((void *)(param_3->field_0x50));
  piVar2 = (int *)param_3->field_0x8;
  lVar3 = 0;
  local_res18 = (double *)((ulonglong)puVar5[3] + *(longlong *)param_1->pad_0x0);
  uVar15 = piVar2[4];
  iVar1 = piVar2[1];
  uVar12 = *puVar5;
  if (uVar15 == 0) {
    uVar15 = 1;
  }
  local_res8 = (CEffect *)CONCAT44(GhidraSub((void *)&(local_res8), 4, 4),uVar12);
  if ((((iVar1 == 0) || (iVar1 == 1)) || (iVar1 == 2)) || (iVar1 == 3)) {
    uVar13 = piVar2[5];
    iVar1 = *piVar2;
    uVar11 = piVar2[6];
    uVar8 = (uint)((uVar13 & 3) != 0) + (uVar13 >> 2);
    if (iVar1 == 1) {
      uVar10 = 0;
      uVar9 = uVar8;
      if (uVar15 == 0) {
        return 0;
      }
      do {
        if (uVar12 == 0) {
          return 0;
        }
        uVar7 = 0;
        if (uVar11 != 0) {
          do {
            if (uVar12 == 0) break;
            if (uVar12 < uVar8) {
              uVar13 = uVar12 * 4;
              uVar9 = uVar12;
            }
            uVar14 = 0;
            if (uVar13 != 0) {
              do {
                uVar4 = uVar14 + uVar7 * 4;
                uVar14 = uVar14 + 1;
                *(float *)(param_2 + (ulonglong)uVar4 * 4) = (float)(int)local_res18[uVar4];
              } while (uVar14 < uVar13);
            }
            uVar12 = uVar12 - uVar9;
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar11);
        }
        uVar10 = uVar10 + 1;
        param_2 = param_2 + (ulonglong)(uVar11 * 4) * 4;
        local_res18 = local_res18 + uVar7 * uVar9;
        if (uVar15 <= uVar10) {
          return 0;
        }
      } while( true );
    }
    if (iVar1 == 2) {
      uVar10 = 0;
      uVar9 = uVar8;
      if (uVar15 == 0) {
        return 0;
      }
      do {
        if (uVar12 == 0) {
          return 0;
        }
        uVar7 = 0;
        if (uVar11 != 0) {
          do {
            if (uVar12 == 0) break;
            if (uVar12 < uVar8) {
              uVar13 = uVar12 * 4;
              uVar9 = uVar12;
            }
            uVar14 = 0;
            if (uVar13 != 0) {
              do {
                uVar6 = (ulonglong)(uVar7 * 4 + uVar14);
                uVar14 = uVar14 + 1;
                *(float *)(param_2 + uVar6 * 4) = (float)((longlong)local_res18[uVar6] & 0xffffffff)
                ;
              } while (uVar14 < uVar13);
            }
            uVar12 = uVar12 - uVar9;
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar11);
        }
        uVar10 = uVar10 + 1;
        param_2 = param_2 + (ulonglong)(uVar11 * 4) * 4;
        local_res18 = local_res18 + uVar7 * uVar9;
        if (uVar15 <= uVar10) {
          return 0;
        }
      } while( true );
    }
    if (iVar1 == 3) {
      uVar10 = 0;
      uVar9 = uVar8;
      if (uVar15 == 0) {
        return 0;
      }
      do {
        if (uVar12 == 0) {
          return 0;
        }
        uVar7 = 0;
        if (uVar11 != 0) {
          do {
            if (uVar12 == 0) break;
            if (uVar12 < uVar8) {
              uVar13 = uVar12 * 4;
              uVar9 = uVar12;
            }
            uVar14 = 0;
            if (uVar13 != 0) {
              do {
                uVar6 = (ulonglong)(uVar14 + uVar7 * 4);
                uVar14 = uVar14 + 1;
                *(float *)(param_2 + uVar6 * 4) = (float)local_res18[uVar6];
              } while (uVar14 < uVar13);
            }
            uVar12 = uVar12 - uVar9;
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar11);
        }
        uVar10 = uVar10 + 1;
        param_2 = param_2 + (ulonglong)(uVar11 * 4) * 4;
        local_res18 = local_res18 + uVar7 * uVar9;
        if (uVar15 <= uVar10) {
          return 0;
        }
      } while( true );
    }
  }
  else if (iVar1 == 5) {
    uVar13 = piVar2[5];
    uVar11 = 0;
    local_res20 = param_2;
    while( true ) {
      if (uVar15 <= uVar11) {
        return lVar3;
      }
      if (uVar12 == 0) break;
      uVar8 = 0;
      local_res10 = (SType *)(piVar2 + 6);
      while ((uVar8 < uVar13 && (uVar12 != 0))) {
        lVar3 = _ConvertFXLOutput(&local_res10,&local_res20,&local_res18,(ulong *)&local_res8);
        if (lVar3 < 0) {
          return lVar3;
        }
        uVar8 = uVar8 + 1;
        uVar12 = (uint)local_res8;
      }
      uVar11 = uVar11 + 1;
    }
    return lVar3;
  }
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXEffects__CEffect__DirtyDependenciesEx
// Address: 180126cd0   Size: 180 bytes
// Mangled: ?DirtyDependenciesEx@CEffect@D3DXEffects@@AEAAXPEAUSHandle@2@@Z
// ==========================================================================
/* private: void __cdecl D3DXEffects__CEffect__DirtyDependenciesEx(struct D3DXEffects__SHandle *
   __ptr64) __ptr64 */

void __thiscall D3DXEffects__CEffect__DirtyDependenciesEx(CEffect *self,SHandle *param_1)

{
  longlong *plVar1;
  CEffect *pCVar2;
  longlong *plVar3;
  
  plVar1 = *(longlong **)
            (*(longlong *)(self->field_0x150 + (ulonglong)*(uint *)(param_1->pad_0x20 + 4) * 8) +
            0x68);
  if (plVar1 == (longlong *)0x0) {
    if ((*(byte *)&self->field_0x208 & 0x40) == 0) {
      return;
    }
  }
  else {
    if (*(uint *)(self->field_0x98 + 0xc) < 2) {
      pCVar2 = *(CEffect **)(self->field_0x98 + 0x10);
      if (pCVar2 == self) goto LAB_180126d74;
      if (pCVar2 != (CEffect *)0x0) {
        for (plVar3 = (longlong *)plVar1[4]; plVar3 != plVar1; plVar3 = (longlong *)plVar3[4]) {
          if (pCVar2 == (CEffect *)*plVar3) {
            param_1 = (SHandle *)plVar3[1];
            self = (CEffect *)*plVar3;
            goto LAB_180126d74;
          }
        }
      }
    }
    for (plVar3 = (longlong *)plVar1[4]; plVar3 != plVar1; plVar3 = (longlong *)plVar3[4]) {
      pCVar2 = (CEffect *)*plVar3;
      if ((pCVar2 != (CEffect *)0x0) && ((*(byte *)&pCVar2->field_0x208 & 0x40) != 0)) {
        DirtyLocalDependencies(pCVar2,(SHandle *)plVar3[1]);
      }
    }
    if ((*(byte *)&self->field_0x208 & 0x40) == 0) {
      return;
    }
  }
LAB_180126d74:
  DirtyLocalDependencies(self,param_1);
  return;
}

// ==========================================================================
// D3DXEffects__CEffect__DirtyLocalDependencies
// Address: 180126d8c   Size: 74 bytes
// Mangled: ?DirtyLocalDependencies@CEffect@D3DXEffects@@AEAAXPEAUSHandle@2@@Z
// ==========================================================================
/* private: void __cdecl D3DXEffects__CEffect__DirtyLocalDependencies(struct D3DXEffects__SHandle *
   __ptr64) __ptr64 */

void __thiscall D3DXEffects__CEffect__DirtyLocalDependencies(CEffect *self,SHandle *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1->pad_0x20 + 4);
  if ((uVar1 < *(uint *)((longlong)&self->field_0x148 + 4)) &&
     (*(char *)(self->field_0x1f0 + (ulonglong)uVar1) == '\0')) {
    *(undefined1 *)(self->field_0x1f0 + (ulonglong)uVar1) = 1;
    if (*(uint *)&self->field_0x200 < *(uint *)((longlong)&self->field_0x148 + 4)) {
      *(undefined4 *)(self->field_0x1f8 + (ulonglong)*(uint *)&self->field_0x200 * 4) =
           *(undefined4 *)(param_1->pad_0x20 + 4);
      *(int *)&self->field_0x200 = *(int *)&self->field_0x200 + 1;
    }
  }
  return;
}

// ==========================================================================
// D3DXEffects__CEffect__End
// Address: 180126de0   Size: 244 bytes
// Mangled: ?End@CEffect@D3DXEffects@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXEffects__CEffect__End(void) __ptr64 */

long __thiscall D3DXEffects__CEffect__End(CEffect *self)

{
  ushort uVar1;
  int iVar2;
  longlong lVar3;
  
  uVar1 = *(ushort *)((longlong)&self->field_0xa0 + 6);
  iVar2 = 0;
  *(undefined4 *)&self->field_0xa0 = 0;
  lVar3 = (ulonglong)uVar1 * 0x108 + self->field_0x140;
  if (((*(byte *)&self->field_0x208 & 8) != 0) &&
     ((*(longlong **)(lVar3 + 200) == (longlong *)0x0 ||
      (iVar2 = (**(code **)(**(longlong **)(lVar3 + 200) + 0x28))(*(void **)((lVar3 + 200))), -1 < iVar2)))) {
    if ((*(byte *)&self->field_0x208 & 0x20) != 0) {
      if ((*(longlong **)(lVar3 + 0xd8) != (longlong *)0x0) &&
         (iVar2 = (**(code **)(**(longlong **)(lVar3 + 0xd8) + 0x28))(*(void **)((lVar3 + 0xd8))), iVar2 < 0)) {
        return iVar2;
      }
      if (*(longlong **)(lVar3 + 0xd0) == (longlong *)0x0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (**(code **)(**(longlong **)(lVar3 + 0xd0) + 0x28))(*(void **)((lVar3 + 0xd0)));
        if (iVar2 < 0) {
          return iVar2;
        }
      }
    }
    if (((*(byte *)&self->field_0x208 & 0x10) != 0) &&
       ((*(longlong **)(lVar3 + 0xe8) == (longlong *)0x0 ||
        (iVar2 = (**(code **)(**(longlong **)(lVar3 + 0xe8) + 0x28))(*(void **)((lVar3 + 0xe8))), -1 < iVar2)))) {
      if (*(longlong **)(lVar3 + 0xe0) == (longlong *)0x0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (**(code **)(**(longlong **)(lVar3 + 0xe0) + 0x28))(*(void **)((lVar3 + 0xe0)));
      }
    }
  }
  return iVar2;
}

// ==========================================================================
// D3DXEffects__CEffect__EndPass
// Address: 180126ee0   Size: 121 bytes
// Mangled: ?EndPass@CEffect@D3DXEffects@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__CEffect__EndPass(void) __ptr64 */

long __thiscall D3DXEffects__CEffect__EndPass(CEffect *self)

{
  uint *puVar1;
  longlong lVar2;
  long lVar3;
  
  lVar3 = 0;
  if ((*(uint *)&self->field_0x208 & 0x40) == 0) {
    lVar3 = -0x7789f794;
  }
  else {
    *(uint *)&self->field_0x208 = *(uint *)&self->field_0x208 & 0xffffffbf;
    *(int *)self->field_0x78 = *(int *)self->field_0x78 + -1;
    if (self->field_0x98 != 0) {
      *(undefined8 *)(self->field_0x98 + 0x10) = 0;
    }
    if (*(int *)&self->field_0x200 != 0) {
      *(undefined4 *)&self->field_0x200 = 0;
    }
    lVar2 = *(longlong *)(self->field_0xa8 + 8);
    if (lVar2 != 0) {
      puVar1 = (uint *)(lVar2 + 0x18);
      *puVar1 = *puVar1 & 0xfffffffe;
    }
    lVar2 = *(longlong *)(self->field_0xa8 + 0x10);
    if (lVar2 != 0) {
      puVar1 = (uint *)(lVar2 + 0x18);
      *puVar1 = *puVar1 & 0xfffffffe;
    }
    self->field_0xa8 = 0;
  }
  return lVar3;
}

// ==========================================================================
// D3DXEffects__CEffect__EvaluateAssignment
// Address: 180126f60   Size: 504 bytes
// Mangled: ?EvaluateAssignment@CEffect@D3DXEffects@@AEAAXPEAUSBlock@2@PEAUSAssignment@2@H@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl D3DXEffects__CEffect__EvaluateAssignment(struct D3DXEffects__SBlock *
   __ptr64,struct D3DXEffects__SAssignment * __ptr64,int) __ptr64 */

void __thiscall
D3DXEffects__CEffect__EvaluateAssignment
          (CEffect *self,SBlock *param_1,SAssignment *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  SHandle *pSVar7;
  _D3DXSHADER_CONSTANTINFO *p_Var8;
  ulong uVar9;
  longlong lVar10;
  uint uVar11;
  ushort uVar12;
  double *pdVar13;
  longlong lVar14;
  ulong local_res8 [2];
  SBlock *local_res10;
  ulong local_res18;
  _D3DXSHADER_CONSTANTTABLE *in_stack_ffffffffffffff68;
  undefined8 in_stack_ffffffffffffff80;
  ulong in_stack_ffffffffffffff98;
  double local_48;
  double *local_40;
  
  local_res10 = param_1;
  lVar10 = (**(code **)(*(longlong *)param_2->field_0x50 + 0x18))((void *)(param_2->field_0x50));
  pdVar13 = &local_48;
  uVar1 = *(uint *)&self->field_0x208;
  local_48 = 0.0;
  uVar9 = 0;
  local_40 = (double *)((ulonglong)*(uint *)(lVar10 + 0xc) + *(longlong *)local_res10->pad_0x0);
  local_res18 = *(ulong *)(lVar10 + 4);
  if (((uVar1 & 1) == 0) && (param_3 != 0)) {
    *(undefined4 *)((longlong)&self->field_0x200 + 4) = 0;
    *(uint *)&self->field_0x208 = uVar1 | 1;
  }
  if (param_2->field_0x58 != 0) {
    uVar1 = *(uint *)(lVar10 + 0x10);
    uVar12 = 0;
    uVar2 = *(uint *)(lVar10 + 0x14);
    uVar3 = *(uint *)(lVar10 + 0x18);
    lVar4 = *(longlong *)local_res10->pad_0x0;
    lVar5 = *(longlong *)local_res10->pad_0x0;
    lVar6 = *(longlong *)local_res10->pad_0x0;
    if (*(short *)((longlong)&param_2->field_0x70 + 6) != 0) {
      do {
        lVar14 = (ulonglong)uVar12 * 0x30 + param_2->field_0x48;
        pSVar7 = *(SHandle **)(lVar14 + 8);
        if (*(uint *)&self->field_0x60 < *(uint *)pSVar7->field_0x10) {
          p_Var8 = *(_D3DXSHADER_CONSTANTINFO **)(lVar14 + 0x10);
          local_res8[0] = 0;
          if (*(ushort *)(p_Var8 + 4) == 0) {
            in_stack_ffffffffffffff68 = (_D3DXSHADER_CONSTANTTABLE *)param_2->field_0x58;
            D3DXEffects__CEffect__Unpack__double_1((CEffect *)0x0,pSVar7,
                             (double *)
                             ((ulonglong)uVar2 + lVar5 + (ulonglong)*(ushort *)(p_Var8 + 6) * 8),
                             (uint)*(ushort *)(p_Var8 + 8),in_stack_ffffffffffffff68,p_Var8,
                             local_res8,(ulong)in_stack_ffffffffffffff80);
          }
          else {
            uVar11 = *(ushort *)(p_Var8 + 4) - 1;
            if (uVar11 == 0) {
              pdVar13 = (double *)
                        ((ulonglong)*(ushort *)(p_Var8 + 6) * 0x20 + (ulonglong)uVar3 + lVar6);
            }
            else {
              if (uVar11 != 1) goto LAB_1801270d7;
              pdVar13 = (double *)
                        ((ulonglong)*(ushort *)(p_Var8 + 6) * 0x20 + (ulonglong)uVar1 + lVar4);
            }
            in_stack_ffffffffffffff68 = (_D3DXSHADER_CONSTANTTABLE *)param_2->field_0x58;
            D3DXEffects__CEffect__Unpack__double_4((CEffect *)(ulonglong)uVar11,pSVar7,pdVar13,
                             (uint)*(ushort *)(p_Var8 + 8),in_stack_ffffffffffffff68,p_Var8,
                             local_res8,(ulong)in_stack_ffffffffffffff80);
          }
        }
LAB_1801270d7:
        uVar12 = uVar12 + 1;
      } while (uVar12 < *(ushort *)((longlong)&param_2->field_0x70 + 6));
    }
    pdVar13 = (double *)((ulonglong)*(uint *)(lVar10 + 0x10) + *(longlong *)local_res10->pad_0x0);
    uVar9 = *(ulong *)(lVar10 + 8);
  }
  D3DXShader__FXLExecutePreSortVM
            ((ulong *)param_2->field_0x60,(ulong *)param_2->field_0x68,&local_48,pdVar13,
             (void **)in_stack_ffffffffffffff68,local_40,local_40,local_40,0,uVar9,
             in_stack_ffffffffffffff98,local_res18,local_res18,local_res18);
  return;
}

// ==========================================================================
// D3DXEffects__CEffect__EvaluatePreShader
// Address: 180127160   Size: 836 bytes
// Mangled: ?EvaluatePreShader@CEffect@D3DXEffects@@AEAAJPEAUSBlock@2@PEAUSAssignment@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl D3DXEffects__CEffect__EvaluatePreShader(struct D3DXEffects__SBlock *
   __ptr64,struct D3DXEffects__SAssignment * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__CEffect__EvaluatePreShader(CEffect *self,SBlock *param_1,SAssignment *param_2)

{
  float *pfVar1;
  int *piVar2;
  double dVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;
  SHandle *pSVar11;
  _D3DXSHADER_CONSTANTINFO *p_Var12;
  double *pdVar13;
  ulong uVar14;
  longlong lVar15;
  longlong lVar16;
  uint uVar17;
  uint *puVar18;
  ushort uVar19;
  double *pdVar20;
  float *pfVar21;
  int *piVar22;
  longlong lVar23;
  ulonglong uVar24;
  ulong local_res18 [2];
  ulong local_res20;
  _D3DXSHADER_CONSTANTTABLE *in_stack_ffffffffffffff38;
  undefined8 in_stack_ffffffffffffff50;
  ulong in_stack_ffffffffffffff68;
  double local_70;
  double *local_68;
  double *local_60;
  double *local_58;
  
  lVar15 = (**(code **)(*(longlong *)param_2->field_0x50 + 0x18))((void *)(param_2->field_0x50));
  pdVar20 = &local_70;
  uVar24 = 0;
  local_70 = 0.0;
  local_58 = (double *)((ulonglong)*(uint *)(lVar15 + 0x1c) + *(longlong *)param_1->pad_0x0);
  uVar14 = 0;
  local_60 = (double *)((ulonglong)*(uint *)(lVar15 + 0x20) + *(longlong *)param_1->pad_0x0);
  local_68 = (double *)((ulonglong)*(uint *)(lVar15 + 0x24) + *(longlong *)param_1->pad_0x0);
  local_res20 = *(ulong *)(lVar15 + 0xc);
  uVar4 = *(ulong *)(lVar15 + 0x10);
  uVar5 = *(ulong *)(lVar15 + 0x14);
  if (param_2->field_0x58 != 0) {
    uVar6 = *(uint *)(lVar15 + 0x34);
    uVar7 = *(uint *)(lVar15 + 0x38);
    uVar8 = *(uint *)(lVar15 + 0x3c);
    lVar9 = *(longlong *)param_1->pad_0x0;
    lVar16 = *(longlong *)param_1->pad_0x0;
    lVar10 = *(longlong *)param_1->pad_0x0;
    if (*(short *)((longlong)&param_2->field_0x70 + 6) != 0) {
      do {
        lVar23 = uVar24 * 0x30 + param_2->field_0x48;
        pSVar11 = *(SHandle **)(lVar23 + 8);
        if (*(uint *)&self->field_0x60 < *(uint *)pSVar11->field_0x10) {
          p_Var12 = *(_D3DXSHADER_CONSTANTINFO **)(lVar23 + 0x10);
          local_res18[0] = 0;
          if (*(ushort *)(p_Var12 + 4) == 0) {
            in_stack_ffffffffffffff38 = (_D3DXSHADER_CONSTANTTABLE *)param_2->field_0x58;
            D3DXEffects__CEffect__Unpack__double_1((CEffect *)0x0,pSVar11,
                             (double *)
                             ((ulonglong)uVar7 + lVar16 + (ulonglong)*(ushort *)(p_Var12 + 6) * 8),
                             (uint)*(ushort *)(p_Var12 + 8),in_stack_ffffffffffffff38,p_Var12,
                             local_res18,(ulong)in_stack_ffffffffffffff50);
          }
          else {
            uVar17 = *(ushort *)(p_Var12 + 4) - 1;
            if (uVar17 == 0) {
              pdVar20 = (double *)
                        ((ulonglong)*(ushort *)(p_Var12 + 6) * 0x20 + (ulonglong)uVar8 + lVar10);
            }
            else {
              if (uVar17 != 1) goto LAB_1801272e3;
              pdVar20 = (double *)
                        ((ulonglong)*(ushort *)(p_Var12 + 6) * 0x20 + (ulonglong)uVar6 + lVar9);
            }
            in_stack_ffffffffffffff38 = (_D3DXSHADER_CONSTANTTABLE *)param_2->field_0x58;
            D3DXEffects__CEffect__Unpack__double_4((CEffect *)(ulonglong)uVar17,pSVar11,pdVar20,
                             (uint)*(ushort *)(p_Var12 + 8),in_stack_ffffffffffffff38,p_Var12,
                             local_res18,(ulong)in_stack_ffffffffffffff50);
          }
        }
LAB_1801272e3:
        uVar19 = (short)uVar24 + 1;
        uVar24 = (ulonglong)uVar19;
      } while (uVar19 < *(ushort *)((longlong)&param_2->field_0x70 + 6));
    }
    pdVar20 = (double *)((ulonglong)*(uint *)(lVar15 + 0x34) + *(longlong *)param_1->pad_0x0);
    uVar14 = *(ulong *)(lVar15 + 0x18);
  }
  pdVar13 = local_58;
  D3DXShader__FXLExecutePreSortVM
            ((ulong *)param_2->field_0x60,(ulong *)param_2->field_0x68,&local_70,pdVar20,
             (void **)in_stack_ffffffffffffff38,local_58,local_68,local_60,0,uVar14,
             in_stack_ffffffffffffff68,local_res20,uVar5,uVar4);
  if (*(int *)(lVar15 + 0x4c) != 0) {
    uVar6 = *(uint *)(lVar15 + 0x28);
    puVar18 = (uint *)((ulonglong)*(uint *)(lVar15 + 0x5c) + lVar15);
    lVar9 = *(longlong *)param_1->pad_0x0;
    uVar7 = *puVar18;
    puVar18 = puVar18 + 1;
    if (uVar7 != 0) {
      uVar24 = (ulonglong)uVar7;
      do {
        pfVar21 = (float *)((ulonglong)uVar6 + lVar9 + (ulonglong)(*puVar18 << 2) * 4);
        pdVar20 = pdVar13 + (*puVar18 << 2);
        pfVar1 = pfVar21 + (puVar18[1] << 2);
        while (pfVar21 < pfVar1) {
          lVar16 = 4;
          do {
            dVar3 = *pdVar20;
            pdVar20 = pdVar20 + 1;
            *pfVar21 = (float)dVar3;
            pfVar21 = pfVar21 + 1;
            lVar16 = lVar16 + -1;
          } while (lVar16 != 0);
        }
        puVar18 = puVar18 + 2;
        uVar24 = uVar24 - 1;
      } while (uVar24 != 0);
    }
  }
  if (*(int *)(lVar15 + 0x54) != 0) {
    uVar6 = *(uint *)(lVar15 + 0x30);
    puVar18 = (uint *)((ulonglong)*(uint *)(lVar15 + 100) + lVar15);
    lVar9 = *(longlong *)param_1->pad_0x0;
    uVar7 = *puVar18;
    puVar18 = puVar18 + 1;
    if (uVar7 != 0) {
      uVar24 = (ulonglong)uVar7;
      do {
        piVar22 = (int *)((ulonglong)uVar6 + lVar9 + (ulonglong)(*puVar18 << 2) * 4);
        pdVar20 = local_68 + (*puVar18 << 2);
        piVar2 = piVar22 + (puVar18[1] << 2);
        for (; piVar22 < piVar2; piVar22 = piVar22 + 1) {
          dVar3 = *pdVar20;
          pdVar20 = pdVar20 + 1;
          *piVar22 = (int)dVar3;
        }
        puVar18 = puVar18 + 2;
        uVar24 = uVar24 - 1;
      } while (uVar24 != 0);
    }
  }
  if (*(int *)(lVar15 + 0x50) != 0) {
    uVar6 = *(uint *)(lVar15 + 0x2c);
    puVar18 = (uint *)((ulonglong)*(uint *)(lVar15 + 0x60) + lVar15);
    lVar15 = *(longlong *)param_1->pad_0x0;
    uVar7 = *puVar18;
    puVar18 = puVar18 + 1;
    if (uVar7 != 0) {
      uVar24 = (ulonglong)uVar7;
      do {
        piVar22 = (int *)((ulonglong)uVar6 + lVar15 + (ulonglong)*puVar18 * 4);
        pdVar20 = local_60 + (*puVar18 << 2);
        piVar2 = piVar22 + puVar18[1];
        for (; piVar22 < piVar2; piVar22 = piVar22 + 1) {
          dVar3 = *pdVar20;
          pdVar20 = pdVar20 + 4;
          *piVar22 = (int)dVar3;
        }
        puVar18 = puVar18 + 2;
        uVar24 = uVar24 - 1;
      } while (uVar24 != 0);
    }
  }
  return 0;
}

// ==========================================================================
// D3DXEffects__CEffect__GetBool
// Address: 1801274b0   Size: 157 bytes
// Mangled: ?GetBool@CEffect@D3DXEffects@@UEAAJPEBDPEAH@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__CEffect__GetBool(char const * __ptr64,int * __ptr64)
   __ptr64 */

long __thiscall D3DXEffects__CEffect__GetBool(CEffect *self,char *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  SHandle *pSVar3;
  uint uVar4;
  
  if (param_2 != (int *)0x0) {
    uVar4 = 1;
    pSVar3 = D3DXEffects__CEffect__FindValue(self,param_1,1,0);
    if ((((pSVar3 != (SHandle *)0x0) &&
         ((piVar2 = (int *)pSVar3->field_0x8, piVar2[4] == 0 || (*(int *)&pSVar3->field_0x18 != -1))
         )) && ((iVar1 = piVar2[1], iVar1 == 0 || (((iVar1 == 1 || (iVar1 == 2)) || (iVar1 == 3)))))
        ) && ((piVar2[5] == 1 && (piVar2[6] == 1)))) {
      iVar1 = *piVar2;
      if ((iVar1 == 1) || (iVar1 == 2)) {
        uVar4 = (uint)(**(int **)pSVar3->pad_0x0 != 0);
      }
      else {
        if (iVar1 != 3) {
          return -0x7789f794;
        }
        if (**(float **)pSVar3->pad_0x0 == 0.0) {
          uVar4 = 0;
        }
      }
      *param_2 = uVar4;
      return 0;
    }
  }
  return -0x7789f794;
}

// ==========================================================================
// D3DXEffects__CEffect__GetBoolArray
// Address: 180127560   Size: 752 bytes
// Mangled: ?GetBoolArray@CEffect@D3DXEffects@@UEAAJPEBDPEAHI@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__CEffect__GetBoolArray(char const * __ptr64,int *
   __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects__CEffect__GetBoolArray(CEffect *self,char *param_1,int *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  SHandle *pSVar6;
  uint uVar7;
  float *pfVar8;
  uint uVar9;
  ulonglong uVar10;
  uint uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong lVar14;
  
  if (param_3 == 0) {
    return 0;
  }
  if ((param_2 != (int *)0x0) && (pSVar6 = D3DXEffects__CEffect__FindValue(self,param_1,1,0), pSVar6 != (SHandle *)0x0)) {
    piVar4 = (int *)pSVar6->field_0x8;
    iVar5 = piVar4[1];
    if ((iVar5 != 0) && (iVar5 != 1)) {
      if (iVar5 == 2) {
        uVar7 = piVar4[4];
        if ((uVar7 == 0) || (*(int *)&pSVar6->field_0x18 != -1)) {
          uVar7 = 1;
        }
        iVar5 = *piVar4;
        uVar1 = piVar4[5];
        uVar2 = piVar4[6];
        lVar14 = *(longlong *)pSVar6->pad_0x0;
        if (iVar5 == 1) {
          if (uVar7 == 0) {
            return 0;
          }
          uVar10 = (ulonglong)uVar7;
          do {
            uVar7 = 0;
            if (uVar2 != 0) {
              do {
                uVar9 = 0;
                if (uVar1 != 0) {
                  do {
                    uVar11 = uVar7 * 4 + uVar9;
                    iVar5 = uVar9 * uVar2;
                    uVar9 = uVar9 + 1;
                    param_2[iVar5 + uVar7] = (uint)(*(int *)(lVar14 + (ulonglong)uVar11 * 4) != 0);
                  } while (uVar9 < uVar1);
                }
                uVar7 = uVar7 + 1;
              } while (uVar7 < uVar2);
            }
            lVar14 = lVar14 + 0x40;
            param_2 = param_2 + uVar2 * uVar1;
            uVar10 = uVar10 - 1;
          } while (uVar10 != 0);
          return 0;
        }
        if (iVar5 == 2) {
          if (uVar7 == 0) {
            return 0;
          }
          uVar10 = (ulonglong)uVar7;
          do {
            uVar7 = 0;
            if (uVar2 != 0) {
              do {
                uVar9 = 0;
                if (uVar1 != 0) {
                  do {
                    uVar11 = uVar7 * 4 + uVar9;
                    iVar5 = uVar9 * uVar2;
                    uVar9 = uVar9 + 1;
                    param_2[iVar5 + uVar7] = (uint)(*(int *)(lVar14 + (ulonglong)uVar11 * 4) != 0);
                  } while (uVar9 < uVar1);
                }
                uVar7 = uVar7 + 1;
              } while (uVar7 < uVar2);
            }
            lVar14 = lVar14 + 0x40;
            param_2 = param_2 + uVar2 * uVar1;
            uVar10 = uVar10 - 1;
          } while (uVar10 != 0);
          return 0;
        }
        if (iVar5 != 3) {
          return -0x7fffbffb;
        }
        if (uVar7 == 0) {
          return 0;
        }
        uVar10 = (ulonglong)uVar7;
        do {
          uVar7 = 0;
          if (uVar2 != 0) {
            do {
              if (uVar1 != 0) {
                uVar9 = 0;
                do {
                  uVar11 = uVar9 + 1;
                  param_2[uVar9 * uVar2 + uVar7] =
                       (uint)(*(float *)(lVar14 + (ulonglong)(uVar7 * 4 + uVar9) * 4) != 0.0);
                  uVar9 = uVar11;
                } while (uVar11 < uVar1);
              }
              uVar7 = uVar7 + 1;
            } while (uVar7 < uVar2);
          }
          lVar14 = lVar14 + 0x40;
          param_2 = param_2 + uVar2 * uVar1;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
        return 0;
      }
      if (iVar5 != 3) {
        return -0x7789f794;
      }
    }
    uVar7 = piVar4[4];
    if ((uVar7 == 0) || (*(int *)&pSVar6->field_0x18 != -1)) {
      uVar7 = 1;
    }
    iVar5 = *piVar4;
    uVar1 = piVar4[5];
    uVar10 = (ulonglong)uVar1;
    pfVar8 = *(float **)pSVar6->pad_0x0;
    if (iVar5 == 1) {
      if (uVar7 == 0) {
        return 0;
      }
      uVar13 = (ulonglong)uVar7;
      do {
        if (uVar1 != 0) {
          uVar12 = uVar10;
          do {
            fVar3 = *pfVar8;
            pfVar8 = pfVar8 + 1;
            *param_2 = (uint)(fVar3 != 0.0);
            param_2 = param_2 + 1;
            uVar12 = uVar12 - 1;
          } while (uVar12 != 0);
        }
        pfVar8 = pfVar8 + (4 - uVar1);
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
      return 0;
    }
    if (iVar5 == 2) {
      if (uVar7 == 0) {
        return 0;
      }
      uVar13 = (ulonglong)uVar7;
      do {
        if (uVar1 != 0) {
          uVar12 = uVar10;
          do {
            fVar3 = *pfVar8;
            pfVar8 = pfVar8 + 1;
            *param_2 = (uint)(fVar3 != 0.0);
            param_2 = param_2 + 1;
            uVar12 = uVar12 - 1;
          } while (uVar12 != 0);
        }
        pfVar8 = pfVar8 + (4 - uVar1);
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
      return 0;
    }
    if (iVar5 == 3) {
      if (uVar7 == 0) {
        return 0;
      }
      uVar13 = (ulonglong)uVar7;
      do {
        if (uVar1 != 0) {
          uVar12 = uVar10;
          do {
            *param_2 = (uint)(*pfVar8 != 0.0);
            pfVar8 = pfVar8 + 1;
            param_2 = param_2 + 1;
            uVar12 = uVar12 - 1;
          } while (uVar12 != 0);
        }
        pfVar8 = pfVar8 + (4 - uVar1);
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
      return 0;
    }
  }
  return -0x7789f794;
}

// ==========================================================================
// D3DXEffects__CEffect__GetCurrentTechnique
// Address: 180127860   Size: 25 bytes
// Mangled: ?GetCurrentTechnique@CEffect@D3DXEffects@@UEAAPEBDXZ
// ==========================================================================
/* public: virtual char const * __ptr64 __cdecl D3DXEffects__CEffect__GetCurrentTechnique(void)
   __ptr64 */

char * __thiscall D3DXEffects__CEffect__GetCurrentTechnique(CEffect *self)

{
  return (char *)~((ulonglong)*(ushort *)((longlong)&self->field_0xa0 + 6) * 0x108 +
                  self->field_0x140);
}

// ==========================================================================
// D3DXEffects__CEffect__GetFloat
// Address: 180127880   Size: 162 bytes
// Mangled: ?GetFloat@CEffect@D3DXEffects@@UEAAJPEBDPEAM@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__CEffect__GetFloat(char const * __ptr64,float * __ptr64)
   __ptr64 */

long __thiscall D3DXEffects__CEffect__GetFloat(CEffect *self,char *param_1,float *param_2)

{
  int iVar1;
  int *piVar2;
  SHandle *pSVar3;
  uint uVar4;
  float fVar5;
  
  if (((((param_2 == (float *)0x0) ||
        (pSVar3 = D3DXEffects__CEffect__FindValue(self,param_1,1,0), pSVar3 == (SHandle *)0x0)) ||
       ((piVar2 = (int *)pSVar3->field_0x8, piVar2[4] != 0 && (*(int *)&pSVar3->field_0x18 == -1))))
      || ((((iVar1 = piVar2[1], iVar1 != 0 && (iVar1 != 1)) && (iVar1 != 2)) && (iVar1 != 3)))) ||
     ((piVar2[5] != 1 || (piVar2[6] != 1)))) {
    return -0x7789f794;
  }
  iVar1 = *piVar2;
  if (iVar1 == 1) {
    uVar4 = (uint)(**(int **)pSVar3->pad_0x0 != 0);
  }
  else {
    if (iVar1 != 2) {
      if (iVar1 != 3) {
        return -0x7789f794;
      }
      fVar5 = **(float **)pSVar3->pad_0x0;
      goto LAB_18012790a;
    }
    uVar4 = **(uint **)pSVar3->pad_0x0;
  }
  fVar5 = (float)(int)uVar4;
LAB_18012790a:
  *param_2 = fVar5;
  return 0;
}

// ==========================================================================
// D3DXEffects__CEffect__GetFloatArray
// Address: 180127930   Size: 748 bytes
// Mangled: ?GetFloatArray@CEffect@D3DXEffects@@UEAAJPEBDPEAMI@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__CEffect__GetFloatArray(char const * __ptr64,float *
   __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects__CEffect__GetFloatArray(CEffect *self,char *param_1,float *param_2,uint param_3)

{
  uint uVar1;
  float fVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  SHandle *pSVar6;
  float *pfVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  uint uVar11;
  ulonglong uVar12;
  longlong lVar13;
  ulonglong uVar14;
  
  if (param_3 == 0) {
    return 0;
  }
  if ((param_2 != (float *)0x0) && (pSVar6 = D3DXEffects__CEffect__FindValue(self,param_1,1,0), pSVar6 != (SHandle *)0x0))
  {
    piVar4 = (int *)pSVar6->field_0x8;
    iVar5 = piVar4[1];
    if ((iVar5 != 0) && (iVar5 != 1)) {
      if (iVar5 == 2) {
        uVar8 = piVar4[4];
        if ((uVar8 == 0) || (*(int *)&pSVar6->field_0x18 != -1)) {
          uVar8 = 1;
        }
        iVar5 = *piVar4;
        uVar1 = piVar4[5];
        uVar3 = piVar4[6];
        lVar13 = *(longlong *)pSVar6->pad_0x0;
        if (iVar5 == 1) {
          if (uVar8 == 0) {
            return 0;
          }
          uVar14 = (ulonglong)uVar8;
          do {
            uVar8 = 0;
            if (uVar3 != 0) {
              do {
                uVar9 = 0;
                if (uVar1 != 0) {
                  do {
                    uVar11 = uVar8 * 4 + uVar9;
                    iVar5 = uVar9 * uVar3;
                    uVar9 = uVar9 + 1;
                    param_2[iVar5 + uVar8] = (float)(*(int *)(lVar13 + (ulonglong)uVar11 * 4) != 0);
                  } while (uVar9 < uVar1);
                }
                uVar8 = uVar8 + 1;
              } while (uVar8 < uVar3);
            }
            lVar13 = lVar13 + 0x40;
            param_2 = param_2 + uVar3 * uVar1;
            uVar14 = uVar14 - 1;
          } while (uVar14 != 0);
          return 0;
        }
        if (iVar5 == 2) {
          if (uVar8 == 0) {
            return 0;
          }
          uVar14 = (ulonglong)uVar8;
          do {
            uVar8 = 0;
            if (uVar3 != 0) {
              do {
                uVar9 = 0;
                if (uVar1 != 0) {
                  do {
                    uVar11 = uVar8 * 4 + uVar9;
                    iVar5 = uVar9 * uVar3;
                    uVar9 = uVar9 + 1;
                    param_2[iVar5 + uVar8] = (float)*(int *)(lVar13 + (ulonglong)uVar11 * 4);
                  } while (uVar9 < uVar1);
                }
                uVar8 = uVar8 + 1;
              } while (uVar8 < uVar3);
            }
            lVar13 = lVar13 + 0x40;
            param_2 = param_2 + uVar3 * uVar1;
            uVar14 = uVar14 - 1;
          } while (uVar14 != 0);
          return 0;
        }
        if (iVar5 != 3) {
          return -0x7fffbffb;
        }
        if (uVar8 == 0) {
          return 0;
        }
        uVar14 = (ulonglong)uVar8;
        do {
          uVar8 = 0;
          if (uVar3 != 0) {
            do {
              if (uVar1 != 0) {
                uVar9 = 0;
                do {
                  uVar11 = uVar9 + 1;
                  param_2[uVar9 * uVar3 + uVar8] =
                       *(float *)(lVar13 + (ulonglong)(uVar8 * 4 + uVar9) * 4);
                  uVar9 = uVar11;
                } while (uVar11 < uVar1);
              }
              uVar8 = uVar8 + 1;
            } while (uVar8 < uVar3);
          }
          lVar13 = lVar13 + 0x40;
          param_2 = param_2 + uVar3 * uVar1;
          uVar14 = uVar14 - 1;
        } while (uVar14 != 0);
        return 0;
      }
      if (iVar5 != 3) {
        return -0x7789f794;
      }
    }
    uVar8 = piVar4[4];
    if ((uVar8 == 0) || (*(int *)&pSVar6->field_0x18 != -1)) {
      uVar8 = 1;
    }
    iVar5 = *piVar4;
    uVar1 = piVar4[5];
    uVar14 = (ulonglong)uVar1;
    pfVar7 = *(float **)pSVar6->pad_0x0;
    if (iVar5 == 1) {
      if (uVar8 == 0) {
        return 0;
      }
      uVar12 = (ulonglong)uVar8;
      do {
        if (uVar1 != 0) {
          uVar10 = uVar14;
          do {
            fVar2 = *pfVar7;
            pfVar7 = pfVar7 + 1;
            *param_2 = (float)(fVar2 != 0.0);
            param_2 = param_2 + 1;
            uVar10 = uVar10 - 1;
          } while (uVar10 != 0);
        }
        pfVar7 = pfVar7 + (4 - uVar1);
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
      return 0;
    }
    if (iVar5 == 2) {
      if (uVar8 == 0) {
        return 0;
      }
      uVar12 = (ulonglong)uVar8;
      do {
        if (uVar1 != 0) {
          uVar10 = uVar14;
          do {
            fVar2 = *pfVar7;
            pfVar7 = pfVar7 + 1;
            *param_2 = (float)(int)fVar2;
            param_2 = param_2 + 1;
            uVar10 = uVar10 - 1;
          } while (uVar10 != 0);
        }
        pfVar7 = pfVar7 + (4 - uVar1);
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
      return 0;
    }
    if (iVar5 == 3) {
      if (uVar8 == 0) {
        return 0;
      }
      uVar12 = (ulonglong)uVar8;
      do {
        if (uVar1 != 0) {
          uVar10 = uVar14;
          do {
            fVar2 = *pfVar7;
            pfVar7 = pfVar7 + 1;
            *param_2 = fVar2;
            param_2 = param_2 + 1;
            uVar10 = uVar10 - 1;
          } while (uVar10 != 0);
        }
        pfVar7 = pfVar7 + (4 - uVar1);
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
      return 0;
    }
  }
  return -0x7789f794;
}

// ==========================================================================
// D3DXEffects__CEffect__GetInt
// Address: 180127c30   Size: 469 bytes
// Mangled: ?GetInt@CEffect@D3DXEffects@@UEAAJPEBDPEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual long __cdecl D3DXEffects__CEffect__GetInt(char const * __ptr64,int * __ptr64)
   __ptr64 */

long __thiscall D3DXEffects__CEffect__GetInt(CEffect *self,char *param_1,int *param_2)

{
  int *piVar1;
  SHandle *pSVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_48[32];
  undefined8 local_28;
  undefined8 uStack_20;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_48;
  if ((((param_2 == (int *)0x0) || (pSVar2 = D3DXEffects__CEffect__FindValue(self,param_1,1,0), pSVar2 == (SHandle *)0x0))
      || ((piVar1 = (int *)pSVar2->field_0x8, piVar1[4] != 0 && (*(int *)&pSVar2->field_0x18 == -1))
         )) || ((((iVar3 = piVar1[1], iVar3 != 0 && (iVar3 != 1)) && (iVar3 != 2)) && (iVar3 != 3)))
     ) {
    return -0x7789f794;
  }
  iVar3 = *piVar1;
  uVar4 = piVar1[5];
  if (((iVar3 == 3) && (piVar1[6] == 1)) && (uVar4 - 3 < 2)) {
    local_28 = 0;
    uStack_20 = 0;
    if (uVar4 != 0) {
      memcpy(&local_28,*(void **)pSVar2->pad_0x0,(ulonglong)uVar4 << 2);
    }
    iVar3 = 0xff;
    if ((float)local_28 < 1.0) {
      if (0.0 < (float)local_28) {
        uVar6 = (uint)(longlong)((float)local_28 * 255.0 + 0.5);
      }
      else {
        uVar6 = 0;
      }
    }
    else {
      uVar6 = 0xff;
    }
    if (GhidraSub((void *)&(local_28), 4, 4) < 1.0) {
      if (0.0 < GhidraSub((void *)&(local_28), 4, 4)) {
        uVar5 = (uint)(longlong)(GhidraSub((void *)&(local_28), 4, 4) * 255.0 + 0.5);
      }
      else {
        uVar5 = 0;
      }
    }
    else {
      uVar5 = 0xff;
    }
    if ((float)uStack_20 < 1.0) {
      if (0.0 < (float)uStack_20) {
        uVar4 = (uint)(longlong)((float)uStack_20 * 255.0 + 0.5);
      }
      else {
        uVar4 = 0;
      }
    }
    else {
      uVar4 = 0xff;
    }
    if (GhidraSub((void *)&(uStack_20), 4, 4) < 1.0) {
      if (0.0 < GhidraSub((void *)&(uStack_20), 4, 4)) {
        iVar3 = (int)(longlong)(GhidraSub((void *)&(uStack_20), 4, 4) * 255.0 + 0.5);
      }
      else {
        iVar3 = 0;
      }
    }
    uVar4 = ((iVar3 << 8 | uVar6) << 8 | uVar5) << 8 | uVar4;
  }
  else {
    if (uVar4 != 1) {
      return -0x7789f794;
    }
    if (piVar1[6] != 1) {
      return -0x7789f794;
    }
    if (iVar3 == 1) {
      uVar4 = (uint)(**(int **)pSVar2->pad_0x0 != 0);
    }
    else if (iVar3 == 2) {
      uVar4 = **(uint **)pSVar2->pad_0x0;
    }
    else {
      if (iVar3 != 3) {
        return -0x7789f794;
      }
      uVar4 = (uint)**(float **)pSVar2->pad_0x0;
    }
  }
  *param_2 = uVar4;
  return 0;
}

// ==========================================================================
// D3DXEffects__CEffect__GetIntArray
// Address: 180127e10   Size: 716 bytes
// Mangled: ?GetIntArray@CEffect@D3DXEffects@@UEAAJPEBDPEAHI@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__CEffect__GetIntArray(char const * __ptr64,int *
   __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects__CEffect__GetIntArray(CEffect *self,char *param_1,int *param_2,uint param_3)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  SHandle *pSVar6;
  float *pfVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong lVar13;
  ulonglong uVar14;
  
  if (param_3 == 0) {
    return 0;
  }
  if ((param_2 != (int *)0x0) && (pSVar6 = D3DXEffects__CEffect__FindValue(self,param_1,1,0), pSVar6 != (SHandle *)0x0)) {
    piVar4 = (int *)pSVar6->field_0x8;
    iVar5 = piVar4[1];
    if ((iVar5 != 0) && (iVar5 != 1)) {
      if (iVar5 == 2) {
        uVar10 = piVar4[4];
        if ((uVar10 == 0) || (*(int *)&pSVar6->field_0x18 != -1)) {
          uVar10 = 1;
        }
        iVar5 = *piVar4;
        uVar2 = piVar4[5];
        uVar3 = piVar4[6];
        lVar13 = *(longlong *)pSVar6->pad_0x0;
        if (iVar5 == 1) {
          if (uVar10 == 0) {
            return 0;
          }
          uVar14 = (ulonglong)uVar10;
          do {
            uVar10 = 0;
            if (uVar3 != 0) {
              do {
                uVar9 = 0;
                if (uVar2 != 0) {
                  do {
                    uVar8 = uVar10 * 4 + uVar9;
                    iVar5 = uVar9 * uVar3;
                    uVar9 = uVar9 + 1;
                    param_2[iVar5 + uVar10] = (uint)(*(int *)(lVar13 + (ulonglong)uVar8 * 4) != 0);
                  } while (uVar9 < uVar2);
                }
                uVar10 = uVar10 + 1;
              } while (uVar10 < uVar3);
            }
            lVar13 = lVar13 + 0x40;
            param_2 = param_2 + uVar3 * uVar2;
            uVar14 = uVar14 - 1;
          } while (uVar14 != 0);
          return 0;
        }
        if (iVar5 == 2) {
          if (uVar10 == 0) {
            return 0;
          }
          uVar14 = (ulonglong)uVar10;
          do {
            uVar10 = 0;
            if (uVar3 != 0) {
              do {
                if (uVar2 != 0) {
                  uVar9 = 0;
                  do {
                    uVar8 = uVar9 + 1;
                    param_2[uVar9 * uVar3 + uVar10] =
                         *(int *)(lVar13 + (ulonglong)(uVar10 * 4 + uVar9) * 4);
                    uVar9 = uVar8;
                  } while (uVar8 < uVar2);
                }
                uVar10 = uVar10 + 1;
              } while (uVar10 < uVar3);
            }
            lVar13 = lVar13 + 0x40;
            param_2 = param_2 + uVar3 * uVar2;
            uVar14 = uVar14 - 1;
          } while (uVar14 != 0);
          return 0;
        }
        if (iVar5 != 3) {
          return -0x7fffbffb;
        }
        if (uVar10 == 0) {
          return 0;
        }
        uVar14 = (ulonglong)uVar10;
        do {
          uVar10 = 0;
          if (uVar3 != 0) {
            do {
              if (uVar2 != 0) {
                uVar9 = 0;
                do {
                  uVar8 = uVar9 + 1;
                  param_2[uVar9 * uVar3 + uVar10] =
                       (int)*(float *)(lVar13 + (ulonglong)(uVar10 * 4 + uVar9) * 4);
                  uVar9 = uVar8;
                } while (uVar8 < uVar2);
              }
              uVar10 = uVar10 + 1;
            } while (uVar10 < uVar3);
          }
          lVar13 = lVar13 + 0x40;
          param_2 = param_2 + uVar3 * uVar2;
          uVar14 = uVar14 - 1;
        } while (uVar14 != 0);
        return 0;
      }
      if (iVar5 != 3) {
        return -0x7789f794;
      }
    }
    uVar10 = piVar4[4];
    if ((uVar10 == 0) || (*(int *)&pSVar6->field_0x18 != -1)) {
      uVar10 = 1;
    }
    iVar5 = *piVar4;
    uVar2 = piVar4[5];
    uVar14 = (ulonglong)uVar2;
    pfVar7 = *(float **)pSVar6->pad_0x0;
    if (iVar5 == 1) {
      if (uVar10 == 0) {
        return 0;
      }
      uVar12 = (ulonglong)uVar10;
      do {
        if (uVar2 != 0) {
          uVar11 = uVar14;
          do {
            fVar1 = *pfVar7;
            pfVar7 = pfVar7 + 1;
            *param_2 = (uint)(fVar1 != 0.0);
            param_2 = param_2 + 1;
            uVar11 = uVar11 - 1;
          } while (uVar11 != 0);
        }
        pfVar7 = pfVar7 + (4 - uVar2);
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
      return 0;
    }
    if (iVar5 == 2) {
      if (uVar10 == 0) {
        return 0;
      }
      uVar12 = (ulonglong)uVar10;
      do {
        if (uVar2 != 0) {
          uVar11 = uVar14;
          do {
            fVar1 = *pfVar7;
            pfVar7 = pfVar7 + 1;
            *param_2 = (int)fVar1;
            param_2 = param_2 + 1;
            uVar11 = uVar11 - 1;
          } while (uVar11 != 0);
        }
        pfVar7 = pfVar7 + (4 - uVar2);
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
      return 0;
    }
    if (iVar5 == 3) {
      if (uVar10 == 0) {
        return 0;
      }
      uVar12 = (ulonglong)uVar10;
      do {
        if (uVar2 != 0) {
          uVar11 = uVar14;
          do {
            fVar1 = *pfVar7;
            pfVar7 = pfVar7 + 1;
            *param_2 = (int)fVar1;
            param_2 = param_2 + 1;
            uVar11 = uVar11 - 1;
          } while (uVar11 != 0);
        }
        pfVar7 = pfVar7 + (4 - uVar2);
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
      return 0;
    }
  }
  return -0x7789f794;
}

// ==========================================================================
// D3DXEffects__CEffect__GetMat
// Address: 1801280e4   Size: 411 bytes
// Mangled: ?GetMat@CEffect@D3DXEffects@@AEAAJPEAUSType@2@PEAEPEAUD3DXMATRIX@@I@Z
// ==========================================================================
/* private: long __cdecl D3DXEffects__CEffect__GetMat(struct D3DXEffects__SType * __ptr64,unsigned
   char * __ptr64,struct D3DXMATRIX * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects__CEffect__GetMat
          (CEffect *self,SType *param_1,uchar *param_2,D3DXMATRIX *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar7 = *(uint *)(param_1 + 0x18);
  lVar5 = 0;
  uVar8 = *(uint *)(param_1 + 0x14);
  iVar1 = *(int *)param_1;
  if (4 < uVar7) {
    uVar7 = 4;
  }
  if (4 < uVar8) {
    uVar8 = 4;
  }
  if (iVar1 == 1) {
    memset(param_3,0,(ulonglong)param_4 << 6);
    for (; param_4 != 0; param_4 = param_4 - 1) {
      uVar4 = 0;
      if (uVar7 != 0) {
        do {
          uVar6 = 0;
          if (uVar8 != 0) {
            do {
              uVar3 = (ulonglong)(uVar4 * 4 + uVar6);
              uVar6 = uVar6 + 1;
              *(float *)(param_3 + uVar3 * 4) = (float)(*(int *)(param_2 + uVar3 * 4) != 0);
            } while (uVar6 < uVar8);
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar7);
      }
      param_2 = param_2 + 0x40;
      param_3 = param_3 + 0x40;
    }
  }
  else if (iVar1 == 2) {
    memset(param_3,0,(ulonglong)param_4 << 6);
    for (; param_4 != 0; param_4 = param_4 - 1) {
      uVar4 = 0;
      if (uVar7 != 0) {
        do {
          uVar6 = 0;
          if (uVar8 != 0) {
            do {
              uVar3 = (ulonglong)(uVar4 * 4 + uVar6);
              uVar6 = uVar6 + 1;
              *(float *)(param_3 + uVar3 * 4) = (float)*(int *)(param_2 + uVar3 * 4);
            } while (uVar6 < uVar8);
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar7);
      }
      param_2 = param_2 + 0x40;
      param_3 = param_3 + 0x40;
    }
  }
  else if (iVar1 == 3) {
    memset(param_3,0,(ulonglong)param_4 << 6);
    for (; param_4 != 0; param_4 = param_4 - 1) {
      uVar4 = 0;
      if (uVar7 != 0) {
        do {
          uVar6 = 0;
          if (uVar8 != 0) {
            do {
              uVar2 = uVar4 * 4 + uVar6;
              uVar6 = uVar6 + 1;
              *(undefined4 *)(param_3 + (ulonglong)uVar2 * 4) =
                   *(undefined4 *)(param_2 + (ulonglong)uVar2 * 4);
            } while (uVar6 < uVar8);
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar7);
      }
      param_3 = param_3 + 0x40;
      param_2 = param_2 + 0x40;
    }
  }
  else {
    lVar5 = -0x7789f794;
  }
  return lVar5;
}

// ==========================================================================
// D3DXEffects__CEffect__GetMatPtr
// Address: 180128288   Size: 425 bytes
// Mangled: ?GetMatPtr@CEffect@D3DXEffects@@AEAAJPEAUSType@2@PEAEPEAPEAUD3DXMATRIX@@I@Z
// ==========================================================================
/* private: long __cdecl D3DXEffects__CEffect__GetMatPtr(struct D3DXEffects__SType *
   __ptr64,unsigned char * __ptr64,struct D3DXMATRIX * __ptr64 * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects__CEffect__GetMatPtr
          (CEffect *self,SType *param_1,uchar *param_2,D3DXMATRIX **param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar5 = *(uint *)(param_1 + 0x18);
  lVar4 = 0;
  uVar8 = *(uint *)(param_1 + 0x14);
  iVar2 = *(int *)param_1;
  if (4 < uVar5) {
    uVar5 = 4;
  }
  if (4 < uVar8) {
    uVar8 = 4;
  }
  if (iVar2 == 1) {
    for (; param_4 != 0; param_4 = param_4 - 1) {
      if (*param_3 != (D3DXMATRIX *)0x0) {
        memset(*param_3,0,0x40);
        uVar6 = 0;
        if (uVar5 != 0) {
          do {
            uVar7 = 0;
            if (uVar8 != 0) {
              do {
                uVar3 = (ulonglong)(uVar6 * 4 + uVar7);
                uVar7 = uVar7 + 1;
                *(float *)(*param_3 + uVar3 * 4) = (float)(*(int *)(param_2 + uVar3 * 4) != 0);
              } while (uVar7 < uVar8);
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar5);
        }
      }
      param_2 = param_2 + 0x40;
      param_3 = param_3 + 1;
    }
  }
  else if (iVar2 == 2) {
    for (; param_4 != 0; param_4 = param_4 - 1) {
      if (*param_3 != (D3DXMATRIX *)0x0) {
        memset(*param_3,0,0x40);
        uVar6 = 0;
        if (uVar5 != 0) {
          do {
            uVar7 = 0;
            if (uVar8 != 0) {
              do {
                uVar1 = uVar6 * 4 + uVar7;
                uVar7 = uVar7 + 1;
                *(float *)(*param_3 + (ulonglong)uVar1 * 4) =
                     (float)*(int *)(param_2 + (ulonglong)uVar1 * 4);
              } while (uVar7 < uVar8);
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar5);
        }
      }
      param_2 = param_2 + 0x40;
      param_3 = param_3 + 1;
    }
  }
  else if (iVar2 == 3) {
    for (; param_4 != 0; param_4 = param_4 - 1) {
      if (*param_3 != (D3DXMATRIX *)0x0) {
        memset(*param_3,0,0x40);
        uVar6 = 0;
        if (uVar5 != 0) {
          do {
            uVar7 = 0;
            if (uVar8 != 0) {
              do {
                uVar1 = uVar6 * 4 + uVar7;
                uVar7 = uVar7 + 1;
                *(undefined4 *)(*param_3 + (ulonglong)uVar1 * 4) =
                     *(undefined4 *)(param_2 + (ulonglong)uVar1 * 4);
              } while (uVar7 < uVar8);
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar5);
        }
      }
      param_2 = param_2 + 0x40;
      param_3 = param_3 + 1;
    }
  }
  else {
    lVar4 = -0x7789f794;
  }
  return lVar4;
}

// ==========================================================================
// D3DXEffects__CEffect__GetMatT
// Address: 180128438   Size: 423 bytes
// Mangled: ?GetMatT@CEffect@D3DXEffects@@AEAAJPEAUSType@2@PEAEPEAUD3DXMATRIX@@I@Z
// ==========================================================================
/* private: long __cdecl D3DXEffects__CEffect__GetMatT(struct D3DXEffects__SType * __ptr64,unsigned
   char * __ptr64,struct D3DXMATRIX * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects__CEffect__GetMatT
          (CEffect *self,SType *param_1,uchar *param_2,D3DXMATRIX *param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar7 = *(uint *)(param_1 + 0x14);
  lVar3 = 0;
  uVar6 = *(uint *)(param_1 + 0x18);
  iVar2 = *(int *)param_1;
  if (4 < uVar7) {
    uVar7 = 4;
  }
  if (4 < uVar6) {
    uVar6 = 4;
  }
  if (iVar2 == 1) {
    memset(param_3,0,(ulonglong)param_4 << 6);
    for (; param_4 != 0; param_4 = param_4 - 1) {
      uVar4 = 0;
      if (uVar6 != 0) {
        do {
          uVar5 = 0;
          if (uVar7 != 0) {
            do {
              uVar1 = uVar4 * 4 + uVar5;
              iVar2 = uVar5 * 4;
              uVar5 = uVar5 + 1;
              *(float *)(param_3 + (ulonglong)(uVar4 + iVar2) * 4) =
                   (float)(*(int *)(param_2 + (ulonglong)uVar1 * 4) != 0);
            } while (uVar5 < uVar7);
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar6);
      }
      param_2 = param_2 + 0x40;
      param_3 = param_3 + 0x40;
    }
  }
  else if (iVar2 == 2) {
    memset(param_3,0,(ulonglong)param_4 << 6);
    for (; param_4 != 0; param_4 = param_4 - 1) {
      uVar4 = 0;
      if (uVar6 != 0) {
        do {
          uVar5 = 0;
          if (uVar7 != 0) {
            do {
              uVar1 = uVar4 * 4 + uVar5;
              iVar2 = uVar5 * 4;
              uVar5 = uVar5 + 1;
              *(float *)(param_3 + (ulonglong)(uVar4 + iVar2) * 4) =
                   (float)*(int *)(param_2 + (ulonglong)uVar1 * 4);
            } while (uVar5 < uVar7);
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar6);
      }
      param_2 = param_2 + 0x40;
      param_3 = param_3 + 0x40;
    }
  }
  else if (iVar2 == 3) {
    memset(param_3,0,(ulonglong)param_4 << 6);
    for (; param_4 != 0; param_4 = param_4 - 1) {
      uVar4 = 0;
      if (uVar6 != 0) {
        do {
          uVar5 = 0;
          if (uVar7 != 0) {
            do {
              uVar1 = uVar4 * 4 + uVar5;
              iVar2 = uVar5 * 4;
              uVar5 = uVar5 + 1;
              *(undefined4 *)(param_3 + (ulonglong)(uVar4 + iVar2) * 4) =
                   *(undefined4 *)(param_2 + (ulonglong)uVar1 * 4);
            } while (uVar5 < uVar7);
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar6);
      }
      param_3 = param_3 + 0x40;
      param_2 = param_2 + 0x40;
    }
  }
  else {
    lVar3 = -0x7789f794;
  }
  return lVar3;
}

// ==========================================================================
// D3DXEffects__CEffect__GetMatTPtr
// Address: 1801285e8   Size: 438 bytes
// Mangled: ?GetMatTPtr@CEffect@D3DXEffects@@AEAAJPEAUSType@2@PEAEPEAPEAUD3DXMATRIX@@I@Z
// ==========================================================================
/* private: long __cdecl D3DXEffects__CEffect__GetMatTPtr(struct D3DXEffects__SType *
   __ptr64,unsigned char * __ptr64,struct D3DXMATRIX * __ptr64 * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects__CEffect__GetMatTPtr
          (CEffect *self,SType *param_1,uchar *param_2,D3DXMATRIX **param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar7 = *(uint *)(param_1 + 0x14);
  lVar3 = 0;
  uVar6 = *(uint *)(param_1 + 0x18);
  iVar1 = *(int *)param_1;
  if (4 < uVar7) {
    uVar7 = 4;
  }
  if (4 < uVar6) {
    uVar6 = 4;
  }
  if (iVar1 == 1) {
    for (; param_4 != 0; param_4 = param_4 - 1) {
      if (*param_3 != (D3DXMATRIX *)0x0) {
        memset(*param_3,0,0x40);
        uVar4 = 0;
        if (uVar6 != 0) {
          do {
            uVar5 = 0;
            if (uVar7 != 0) {
              do {
                uVar2 = uVar4 * 4 + uVar5;
                iVar1 = uVar5 * 4;
                uVar5 = uVar5 + 1;
                *(float *)(*param_3 + (ulonglong)(uVar4 + iVar1) * 4) =
                     (float)(*(int *)(param_2 + (ulonglong)uVar2 * 4) != 0);
              } while (uVar5 < uVar7);
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 < uVar6);
        }
      }
      param_2 = param_2 + 0x40;
      param_3 = param_3 + 1;
    }
  }
  else if (iVar1 == 2) {
    for (; param_4 != 0; param_4 = param_4 - 1) {
      if (*param_3 != (D3DXMATRIX *)0x0) {
        memset(*param_3,0,0x40);
        uVar4 = 0;
        if (uVar6 != 0) {
          do {
            uVar5 = 0;
            if (uVar7 != 0) {
              do {
                uVar2 = uVar4 * 4 + uVar5;
                iVar1 = uVar5 * 4;
                uVar5 = uVar5 + 1;
                *(float *)(*param_3 + (ulonglong)(uVar4 + iVar1) * 4) =
                     (float)*(int *)(param_2 + (ulonglong)uVar2 * 4);
              } while (uVar5 < uVar7);
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 < uVar6);
        }
      }
      param_2 = param_2 + 0x40;
      param_3 = param_3 + 1;
    }
  }
  else if (iVar1 == 3) {
    for (; param_4 != 0; param_4 = param_4 - 1) {
      if (*param_3 != (D3DXMATRIX *)0x0) {
        memset(*param_3,0,0x40);
        uVar4 = 0;
        if (uVar6 != 0) {
          do {
            uVar5 = 0;
            if (uVar7 != 0) {
              do {
                uVar2 = uVar4 * 4 + uVar5;
                iVar1 = uVar5 * 4;
                uVar5 = uVar5 + 1;
                *(undefined4 *)(*param_3 + (ulonglong)(uVar4 + iVar1) * 4) =
                     *(undefined4 *)(param_2 + (ulonglong)uVar2 * 4);
              } while (uVar5 < uVar7);
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 < uVar6);
        }
      }
      param_2 = param_2 + 0x40;
      param_3 = param_3 + 1;
    }
  }
  else {
    lVar3 = -0x7789f794;
  }
  return lVar3;
}

// ==========================================================================
// D3DXEffects__CEffect__GetMatrix
// Address: 1801287b0   Size: 80 bytes
// Mangled: ?GetMatrix@CEffect@D3DXEffects@@UEAAJPEBDPEAUD3DXMATRIX@@@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__CEffect__GetMatrix(char const * __ptr64,struct
   D3DXMATRIX * __ptr64) __ptr64 */

long __thiscall D3DXEffects__CEffect__GetMatrix(CEffect *self,char *param_1,D3DXMATRIX *param_2)

{
  SType *pSVar1;
  long lVar2;
  SHandle *pSVar3;
  
  pSVar3 = D3DXEffects__CEffect__FindValue(self,param_1,1,0);
  if ((pSVar3 == (SHandle *)0x0) ||
     (((pSVar1 = (SType *)pSVar3->field_0x8, *(int *)(pSVar1 + 0x10) != 0 &&
       (*(int *)&pSVar3->field_0x18 == -1)) || (*(int *)(pSVar1 + 4) != 2)))) {
    lVar2 = -0x7789f794;
  }
  else {
    lVar2 = D3DXEffects__CEffect__GetMatT(self,pSVar1,*(uchar **)pSVar3->pad_0x0,param_2,1);
  }
  return lVar2;
}

// ==========================================================================
// D3DXEffects__CEffect__GetMatrixArray
// Address: 180128810   Size: 107 bytes
// Mangled: ?GetMatrixArray@CEffect@D3DXEffects@@UEAAJPEBDPEAUD3DXMATRIX@@I@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__CEffect__GetMatrixArray(char const * __ptr64,struct
   D3DXMATRIX * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects__CEffect__GetMatrixArray(CEffect *self,char *param_1,D3DXMATRIX *param_2,uint param_3)

{
  SType *pSVar1;
  long lVar2;
  SHandle *pSVar3;
  
  if (param_3 == 0) {
    lVar2 = 0;
  }
  else {
    if ((((param_2 != (D3DXMATRIX *)0x0) &&
         (pSVar3 = D3DXEffects__CEffect__FindValue(self,param_1,1,0), pSVar3 != (SHandle *)0x0)) &&
        (pSVar1 = (SType *)pSVar3->field_0x8, *(int *)(pSVar1 + 0x10) != 0)) &&
       (((*(int *)&pSVar3->field_0x18 == -1 && (param_3 <= *(uint *)(pSVar1 + 0x10))) &&
        (*(int *)(pSVar1 + 4) == 2)))) {
      lVar2 = D3DXEffects__CEffect__GetMatT(self,pSVar1,*(uchar **)pSVar3->pad_0x0,param_2,param_3);
      return lVar2;
    }
    lVar2 = -0x7789f794;
  }
  return lVar2;
}

// ==========================================================================
// D3DXEffects__CEffect__GetMatrixPointerArray
// Address: 180128890   Size: 107 bytes
// Mangled: ?GetMatrixPointerArray@CEffect@D3DXEffects@@UEAAJPEBDPEAPEAUD3DXMATRIX@@I@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__CEffect__GetMatrixPointerArray(char const *
   __ptr64,struct D3DXMATRIX * __ptr64 * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects__CEffect__GetMatrixPointerArray
          (CEffect *self,char *param_1,D3DXMATRIX **param_2,uint param_3)

{
  SType *pSVar1;
  long lVar2;
  SHandle *pSVar3;
  
  if (param_3 == 0) {
    lVar2 = 0;
  }
  else {
    if ((((param_2 != (D3DXMATRIX **)0x0) &&
         (pSVar3 = D3DXEffects__CEffect__FindValue(self,param_1,1,0), pSVar3 != (SHandle *)0x0)) &&
        (pSVar1 = (SType *)pSVar3->field_0x8, *(int *)(pSVar1 + 0x10) != 0)) &&
       (((*(int *)&pSVar3->field_0x18 == -1 && (param_3 <= *(uint *)(pSVar1 + 0x10))) &&
        (*(int *)(pSVar1 + 4) == 2)))) {
      lVar2 = D3DXEffects__CEffect__GetMatTPtr(self,pSVar1,*(uchar **)pSVar3->pad_0x0,param_2,param_3);
      return lVar2;
    }
    lVar2 = -0x7789f794;
  }
  return lVar2;
}

// ==========================================================================
// D3DXEffects__CEffect__GetMatrixTranspose
// Address: 180128910   Size: 79 bytes
// Mangled: ?GetMatrixTranspose@CEffect@D3DXEffects@@UEAAJPEBDPEAUD3DXMATRIX@@@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__CEffect__GetMatrixTranspose(char const * __ptr64,struct
   D3DXMATRIX * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__CEffect__GetMatrixTranspose(CEffect *self,char *param_1,D3DXMATRIX *param_2)

{
  long lVar1;
  SHandle *pSVar2;
  
  if (((param_2 == (D3DXMATRIX *)0x0) ||
      (pSVar2 = D3DXEffects__CEffect__FindValue(self,param_1,1,0), pSVar2 == (SHandle *)0x0)) ||
     ((*(int *)((SType *)pSVar2->field_0x8 + 0x10) != 0 && (*(int *)&pSVar2->field_0x18 == -1)))) {
    return -0x7789f794;
  }
  lVar1 = D3DXEffects__CEffect__GetMat(self,(SType *)pSVar2->field_0x8,*(uchar **)pSVar2->pad_0x0,param_2,1);
  return lVar1;
}

// ==========================================================================
// D3DXEffects__CEffect__GetMatrixTransposeArray
// Address: 180128970   Size: 107 bytes
// Mangled: ?GetMatrixTransposeArray@CEffect@D3DXEffects@@UEAAJPEBDPEAUD3DXMATRIX@@I@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__CEffect__GetMatrixTransposeArray(char const *
   __ptr64,struct D3DXMATRIX * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects__CEffect__GetMatrixTransposeArray
          (CEffect *self,char *param_1,D3DXMATRIX *param_2,uint param_3)

{
  SType *pSVar1;
  long lVar2;
  SHandle *pSVar3;
  
  if (param_3 == 0) {
    lVar2 = 0;
  }
  else {
    if ((((param_2 != (D3DXMATRIX *)0x0) &&
         (pSVar3 = D3DXEffects__CEffect__FindValue(self,param_1,1,0), pSVar3 != (SHandle *)0x0)) &&
        (pSVar1 = (SType *)pSVar3->field_0x8, *(int *)(pSVar1 + 0x10) != 0)) &&
       (((*(int *)&pSVar3->field_0x18 == -1 && (param_3 <= *(uint *)(pSVar1 + 0x10))) &&
        (*(int *)(pSVar1 + 4) == 2)))) {
      lVar2 = D3DXEffects__CEffect__GetMat(self,pSVar1,*(uchar **)pSVar3->pad_0x0,param_2,param_3);
      return lVar2;
    }
    lVar2 = -0x7789f794;
  }
  return lVar2;
}

// ==========================================================================
// D3DXEffects__CEffect__GetMatrixTransposePointerArray
// Address: 1801289f0   Size: 107 bytes
// Mangled: ?GetMatrixTransposePointerArray@CEffect@D3DXEffects@@UEAAJPEBDPEAPEAUD3DXMATRIX@@I@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__CEffect__GetMatrixTransposePointerArray(char const *
   __ptr64,struct D3DXMATRIX * __ptr64 * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects__CEffect__GetMatrixTransposePointerArray
          (CEffect *self,char *param_1,D3DXMATRIX **param_2,uint param_3)

{
  SType *pSVar1;
  long lVar2;
  SHandle *pSVar3;
  
  if (param_3 == 0) {
    lVar2 = 0;
  }
  else {
    if ((((param_2 != (D3DXMATRIX **)0x0) &&
         (pSVar3 = D3DXEffects__CEffect__FindValue(self,param_1,1,0), pSVar3 != (SHandle *)0x0)) &&
        (pSVar1 = (SType *)pSVar3->field_0x8, *(int *)(pSVar1 + 0x10) != 0)) &&
       (((*(int *)&pSVar3->field_0x18 == -1 && (param_3 <= *(uint *)(pSVar1 + 0x10))) &&
        (*(int *)(pSVar1 + 4) == 2)))) {
      lVar2 = D3DXEffects__CEffect__GetMatPtr(self,pSVar1,*(uchar **)pSVar3->pad_0x0,param_2,param_3);
      return lVar2;
    }
    lVar2 = -0x7789f794;
  }
  return lVar2;
}

// ==========================================================================
// D3DXEffects__CEffect__GetPixelShader
// Address: 180128a70   Size: 213 bytes
// Mangled: ?GetPixelShader@CEffect@D3DXEffects@@UEAAJPEBDPEAPEAUIDirect3DPixelShader9@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXEffects__CEffect__GetPixelShader(char const * __ptr64,struct
   IDirect3DPixelShader9 * __ptr64 * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__CEffect__GetPixelShader(CEffect *self,char *param_1,IDirect3DPixelShader9 **param_2)

{
  uint uVar1;
  int *piVar2;
  longlong lVar3;
  IDirect3DPixelShader9 *pIVar4;
  SHandle *pSVar5;
  
  if ((((param_2 == (IDirect3DPixelShader9 **)0x0) ||
       (pSVar5 = D3DXEffects__CEffect__FindValue(self,param_1,1,0), pSVar5 == (SHandle *)0x0)) ||
      ((piVar2 = (int *)pSVar5->field_0x8, piVar2[4] != 0 && (*(int *)&pSVar5->field_0x18 == -1))))
     || ((piVar2[1] != 4 || (*piVar2 != 0xf)))) {
    return -0x7789f794;
  }
  lVar3 = *(longlong *)(self->field_0x150 + (ulonglong)*(uint *)(pSVar5->pad_0x20 + 4) * 8);
  if (*(longlong *)(lVar3 + 0x68) == 0) {
    uVar1 = *(uint *)((ulonglong)(uint)(*(int *)(lVar3 + 0x4c) + *(int *)(pSVar5->pad_0x20 + 0xc)) +
                     self->field_0x40);
  }
  else {
    uVar1 = *(uint *)(*(longlong *)(*(longlong *)(lVar3 + 0x68) + 0x10) +
                     (ulonglong)
                     *(uint *)((ulonglong)
                               (uint)(*(int *)(lVar3 + 0x4c) + *(int *)(pSVar5->pad_0x20 + 0xc)) +
                              *(longlong *)(self->field_0x98 + 0x18)) * 4);
  }
  pIVar4 = *(IDirect3DPixelShader9 **)(self->field_0x30 + 8 + (ulonglong)uVar1 * 0x28);
  *param_2 = pIVar4;
  if (pIVar4 == (IDirect3DPixelShader9 *)0x0) {
    return 0;
  }
  (**(code **)(*(longlong *)pIVar4 + 8))(pIVar4);
  return 0;
}

// ==========================================================================
// D3DXEffects__CEffect__GetString
// Address: 180128b50   Size: 176 bytes
// Mangled: ?GetString@CEffect@D3DXEffects@@UEAAJPEBDPEAPEBD@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXEffects__CEffect__GetString(char const * __ptr64,char const *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall D3DXEffects__CEffect__GetString(CEffect *self,char *param_1,char **param_2)

{
  uint uVar1;
  int *piVar2;
  longlong lVar3;
  longlong *plVar4;
  SHandle *pSVar5;
  char *pcVar6;
  
  if ((((param_2 == (char **)0x0) ||
       (pSVar5 = D3DXEffects__CEffect__FindValue(self,param_1,1,0), pSVar5 == (SHandle *)0x0)) ||
      ((piVar2 = (int *)pSVar5->field_0x8, piVar2[4] != 0 && (*(int *)&pSVar5->field_0x18 == -1))))
     || ((piVar2[1] != 4 || (*piVar2 != 4)))) {
    return -0x7789f794;
  }
  lVar3 = *(longlong *)
           (*(longlong *)(self->field_0x150 + (ulonglong)*(uint *)(pSVar5->pad_0x20 + 4) * 8) + 0x68
           );
  if (lVar3 == 0) {
    uVar1 = **(uint **)pSVar5->pad_0x0;
  }
  else {
    uVar1 = *(uint *)(*(longlong *)(lVar3 + 0x10) + (ulonglong)**(uint **)pSVar5->pad_0x0 * 4);
  }
  plVar4 = *(longlong **)(self->field_0x30 + 8 + (ulonglong)uVar1 * 0x28);
  if (plVar4 == (longlong *)0x0) {
    pcVar6 = (char *)0x0;
  }
  else {
    pcVar6 = (char *)(**(code **)(*plVar4 + 0x18))((void *)(plVar4));
  }
  *param_2 = pcVar6;
  return 0;
}

// ==========================================================================
// D3DXEffects__CEffect__GetTexture
// Address: 180128c10   Size: 174 bytes
// Mangled: ?GetTexture@CEffect@D3DXEffects@@UEAAJPEBDPEAPEAUIDirect3DBaseTexture9@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXEffects__CEffect__GetTexture(char const * __ptr64,struct
   IDirect3DBaseTexture9 * __ptr64 * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__CEffect__GetTexture(CEffect *self,char *param_1,IDirect3DBaseTexture9 **param_2)

{
  int *piVar1;
  longlong lVar2;
  IDirect3DBaseTexture9 *pIVar3;
  SHandle *pSVar4;
  ulonglong uVar5;
  
  if ((((param_2 == (IDirect3DBaseTexture9 **)0x0) ||
       (pSVar4 = D3DXEffects__CEffect__FindValue(self,param_1,1,0), pSVar4 == (SHandle *)0x0)) ||
      ((piVar1 = (int *)pSVar4->field_0x8, piVar1[4] != 0 && (*(int *)&pSVar4->field_0x18 == -1))))
     || ((piVar1[1] != 4 || (4 < *piVar1 - 5U)))) {
    return -0x7789f794;
  }
  lVar2 = *(longlong *)
           (*(longlong *)(self->field_0x150 + (ulonglong)*(uint *)(pSVar4->pad_0x20 + 4) * 8) + 0x68
           );
  uVar5 = (ulonglong)**(uint **)pSVar4->pad_0x0;
  if (lVar2 != 0) {
    uVar5 = (ulonglong)*(uint *)(*(longlong *)(lVar2 + 0x10) + uVar5 * 4);
  }
  pIVar3 = *(IDirect3DBaseTexture9 **)(self->field_0x30 + 8 + uVar5 * 0x28);
  *param_2 = pIVar3;
  if (pIVar3 == (IDirect3DBaseTexture9 *)0x0) {
    return 0;
  }
  (**(code **)(*(longlong *)pIVar3 + 8))(pIVar3);
  return 0;
}

// ==========================================================================
// D3DXEffects__CEffect__GetValue
// Address: 180128cd0   Size: 165 bytes
// Mangled: ?GetValue@CEffect@D3DXEffects@@UEAAJPEBDPEAXI@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__CEffect__GetValue(char const * __ptr64,void *
   __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects__CEffect__GetValue(CEffect *self,char *param_1,void *param_2,uint param_3)

{
  long lVar1;
  SHandle *pSVar2;
  uchar *local_28;
  uchar *local_20;
  SType *local_18 [2];
  
  pSVar2 = D3DXEffects__CEffect__FindValue(self,param_1,1,0);
  if ((pSVar2 == (SHandle *)0x0) ||
     ((param_3 != 0xffffffff && (param_3 < *(uint *)((longlong)&pSVar2->field_0x18 + 4))))) {
    lVar1 = -0x7789f794;
  }
  else {
    local_20 = *(uchar **)pSVar2->pad_0x0;
    local_18[0] = (SType *)pSVar2->field_0x8;
    local_28 = param_2;
    lVar1 = D3DXEffects__CEffect___Get(self,local_18,&local_20,&local_28,
                 *(CD3DXVariableShare **)
                  (*(longlong *)(self->field_0x150 + (ulonglong)*(uint *)(pSVar2->pad_0x20 + 4) * 8)
                  + 0x68),(uint)(*(int *)&pSVar2->field_0x18 != -1));
  }
  return lVar1;
}

// ==========================================================================
// D3DXEffects__CEffect__GetVector
// Address: 180128d80   Size: 378 bytes
// Mangled: ?GetVector@CEffect@D3DXEffects@@UEAAJPEBDPEAUD3DXVECTOR4@@@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__CEffect__GetVector(char const * __ptr64,struct
   D3DXVECTOR4 * __ptr64) __ptr64 */

long __thiscall D3DXEffects__CEffect__GetVector(CEffect *self,char *param_1,D3DXVECTOR4 *param_2)

{
  int iVar1;
  int *piVar2;
  SHandle *pSVar3;
  uint uVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  if ((((param_2 != (D3DXVECTOR4 *)0x0) &&
       (pSVar3 = D3DXEffects__CEffect__FindValue(self,param_1,1,0), pSVar3 != (SHandle *)0x0)) &&
      ((piVar2 = (int *)pSVar3->field_0x8, piVar2[4] == 0 || (*(int *)&pSVar3->field_0x18 != -1))))
     && ((piVar2[1] == 0 || (piVar2[1] == 1)))) {
    uVar4 = piVar2[5];
    iVar1 = *piVar2;
    if (piVar2[6] == 1) {
      *(undefined8 *)param_2 = 0;
      *(undefined8 *)(param_2 + 8) = 0;
      if (4 < uVar4) {
        uVar4 = 4;
      }
      if (iVar1 == 1) {
        if (uVar4 == 0) {
          return 0;
        }
        lVar5 = 0;
        uVar6 = (ulonglong)uVar4;
        do {
          *(float *)(param_2 + lVar5) = (float)(*(int *)(lVar5 + *(longlong *)pSVar3->pad_0x0) != 0)
          ;
          lVar5 = lVar5 + 4;
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
        return 0;
      }
      if (iVar1 == 2) {
        if (uVar4 == 1) {
          uVar4 = **(uint **)pSVar3->pad_0x0;
          *(ulonglong *)param_2 =
               CONCAT44((float)(uVar4 >> 8 & 0xff) * 0.003921569,
                        (float)(uVar4 >> 0x10 & 0xff) * 0.003921569);
          *(ulonglong *)(param_2 + 8) =
               CONCAT44((float)(uVar4 >> 0x18) * 0.003921569,(float)(uVar4 & 0xff) * 0.003921569);
          return 0;
        }
        if (uVar4 == 0) {
          return 0;
        }
        lVar5 = 0;
        uVar6 = (ulonglong)uVar4;
        do {
          *(float *)(param_2 + lVar5) = (float)*(int *)(*(longlong *)pSVar3->pad_0x0 + lVar5);
          lVar5 = lVar5 + 4;
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
        return 0;
      }
      if (iVar1 == 3) {
        if (uVar4 == 0) {
          return 0;
        }
        lVar5 = 0;
        uVar6 = (ulonglong)uVar4;
        do {
          *(undefined4 *)(param_2 + lVar5) = *(undefined4 *)(lVar5 + *(longlong *)pSVar3->pad_0x0);
          lVar5 = lVar5 + 4;
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
        return 0;
      }
    }
  }
  return -0x7789f794;
}

// ==========================================================================
// D3DXEffects__CEffect__GetVectorArray
// Address: 180128f10   Size: 432 bytes
// Mangled: ?GetVectorArray@CEffect@D3DXEffects@@UEAAJPEBDPEAUD3DXVECTOR4@@I@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__CEffect__GetVectorArray(char const * __ptr64,struct
   D3DXVECTOR4 * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects__CEffect__GetVectorArray(CEffect *self,char *param_1,D3DXVECTOR4 *param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  SHandle *pSVar3;
  D3DXVECTOR4 *pDVar4;
  ulonglong uVar5;
  uint uVar6;
  D3DXVECTOR4 *_Src;
  
  if (param_3 == 0) {
    return 0;
  }
  if (((((param_2 != (D3DXVECTOR4 *)0x0) &&
        (pSVar3 = D3DXEffects__CEffect__FindValue(self,param_1,1,0), pSVar3 != (SHandle *)0x0)) &&
       (piVar2 = (int *)pSVar3->field_0x8, piVar2[4] != 0)) &&
      ((*(int *)&pSVar3->field_0x18 == -1 && (param_3 <= (uint)piVar2[4])))) && (piVar2[1] == 1)) {
    iVar1 = *piVar2;
    uVar6 = piVar2[5];
    _Src = *(D3DXVECTOR4 **)pSVar3->pad_0x0;
    if (4 < uVar6) {
      uVar6 = 4;
    }
    memset(param_2,0,(ulonglong)param_3 << 4);
    if (iVar1 == 1) {
      do {
        if (uVar6 != 0) {
          uVar5 = (ulonglong)uVar6;
          pDVar4 = param_2;
          do {
            *(float *)pDVar4 = (float)(*(int *)(pDVar4 + ((longlong)_Src - (longlong)param_2)) != 0)
            ;
            pDVar4 = pDVar4 + 4;
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
        }
        _Src = _Src + 0x10;
        param_2 = param_2 + 0x10;
        param_3 = param_3 - 1;
      } while (param_3 != 0);
      return 0;
    }
    if (iVar1 == 2) {
      do {
        if (uVar6 != 0) {
          uVar5 = (ulonglong)uVar6;
          pDVar4 = param_2;
          do {
            *(float *)pDVar4 = (float)*(int *)(pDVar4 + ((longlong)_Src - (longlong)param_2));
            pDVar4 = pDVar4 + 4;
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
        }
        _Src = _Src + 0x10;
        param_2 = param_2 + 0x10;
        param_3 = param_3 - 1;
      } while (param_3 != 0);
      return 0;
    }
    if (iVar1 == 3) {
      do {
        if (uVar6 != 0) {
          if ((uVar6 < 4) ||
             ((param_2 <= _Src + (ulonglong)(uVar6 - 1) * 4 &&
              (_Src <= param_2 + (ulonglong)(uVar6 - 1) * 4)))) {
            uVar5 = (ulonglong)uVar6;
            pDVar4 = param_2;
            do {
              *(undefined4 *)pDVar4 = *(undefined4 *)(pDVar4 + ((longlong)_Src - (longlong)param_2))
              ;
              pDVar4 = pDVar4 + 4;
              uVar5 = uVar5 - 1;
            } while (uVar5 != 0);
          }
          else {
            memcpy(param_2,_Src,(ulonglong)uVar6 << 2);
          }
        }
        _Src = _Src + 0x10;
        param_2 = param_2 + 0x10;
        param_3 = param_3 - 1;
      } while (param_3 != 0);
      return 0;
    }
  }
  return -0x7789f794;
}

// ==========================================================================
// D3DXEffects__CEffect__GetVertexShader
// Address: 1801290d0   Size: 213 bytes
// Mangled: ?GetVertexShader@CEffect@D3DXEffects@@UEAAJPEBDPEAPEAUIDirect3DVertexShader9@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXEffects__CEffect__GetVertexShader(char const * __ptr64,struct
   IDirect3DVertexShader9 * __ptr64 * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__CEffect__GetVertexShader(CEffect *self,char *param_1,IDirect3DVertexShader9 **param_2)

{
  uint uVar1;
  int *piVar2;
  longlong lVar3;
  IDirect3DVertexShader9 *pIVar4;
  SHandle *pSVar5;
  
  if ((((param_2 == (IDirect3DVertexShader9 **)0x0) ||
       (pSVar5 = D3DXEffects__CEffect__FindValue(self,param_1,1,0), pSVar5 == (SHandle *)0x0)) ||
      ((piVar2 = (int *)pSVar5->field_0x8, piVar2[4] != 0 && (*(int *)&pSVar5->field_0x18 == -1))))
     || ((piVar2[1] != 4 || (*piVar2 != 0x10)))) {
    return -0x7789f794;
  }
  lVar3 = *(longlong *)(self->field_0x150 + (ulonglong)*(uint *)(pSVar5->pad_0x20 + 4) * 8);
  if (*(longlong *)(lVar3 + 0x68) == 0) {
    uVar1 = *(uint *)((ulonglong)(uint)(*(int *)(lVar3 + 0x4c) + *(int *)(pSVar5->pad_0x20 + 0xc)) +
                     self->field_0x40);
  }
  else {
    uVar1 = *(uint *)(*(longlong *)(*(longlong *)(lVar3 + 0x68) + 0x10) +
                     (ulonglong)
                     *(uint *)((ulonglong)
                               (uint)(*(int *)(lVar3 + 0x4c) + *(int *)(pSVar5->pad_0x20 + 0xc)) +
                              *(longlong *)(self->field_0x98 + 0x18)) * 4);
  }
  pIVar4 = *(IDirect3DVertexShader9 **)(self->field_0x30 + 8 + (ulonglong)uVar1 * 0x28);
  *param_2 = pIVar4;
  if (pIVar4 == (IDirect3DVertexShader9 *)0x0) {
    return 0;
  }
  (**(code **)(*(longlong *)pIVar4 + 8))(pIVar4);
  return 0;
}

// ==========================================================================
// D3DXEffects__CEffect__PackD
// Address: 1801291ac   Size: 824 bytes
// Mangled: ?PackD@CEffect@D3DXEffects@@AEAAJPEAUSBlock@2@PEAUSAssignment@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl D3DXEffects__CEffect__PackD(struct D3DXEffects__SBlock * __ptr64,struct
   D3DXEffects__SAssignment * __ptr64) __ptr64 */

long __thiscall D3DXEffects__CEffect__PackD(CEffect *self,SBlock *param_1,SAssignment *param_2)

{
  uint uVar1;
  int *piVar2;
  long lVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  CEffect *local_res8;
  SType *local_res10;
  double *local_res18;
  uchar *local_res20;
  
  local_res8 = self;
  puVar4 = (uint *)(**(code **)(*(longlong *)param_2->field_0x50 + 0x18))((void *)(param_2->field_0x50));
  piVar2 = (int *)param_2->field_0x8;
  lVar3 = 0;
  local_res20 = *(uchar **)param_2->pad_0x0;
  local_res18 = (double *)((ulonglong)puVar4[3] + *(longlong *)param_1->pad_0x0);
  iVar17 = 1;
  uVar15 = piVar2[4];
  iVar14 = piVar2[1];
  uVar12 = *puVar4;
  if (uVar15 == 0) {
    uVar15 = 1;
  }
  local_res8 = (CEffect *)CONCAT44(GhidraSub((void *)&(local_res8), 4, 4),uVar12);
  if ((((iVar14 == 0) || (iVar14 == 1)) || (iVar14 == 2)) || (iVar14 == 3)) {
    uVar1 = piVar2[5];
    iVar14 = *piVar2;
    uVar10 = piVar2[6];
    uVar6 = (uint)((uVar1 & 3) != 0) + (uVar1 >> 2);
    if (iVar14 == 1) {
      uVar16 = 0;
      uVar11 = uVar1;
      uVar7 = uVar6;
      if (uVar15 == 0) {
        return 0;
      }
      do {
        if (uVar12 == 0) {
          return 0;
        }
        uVar5 = 0;
        if (uVar10 != 0) {
          do {
            if (uVar12 == 0) break;
            if (uVar12 < uVar6) {
              uVar11 = uVar12 * 4;
              uVar7 = uVar12;
            }
            if (uVar11 != 0) {
              uVar13 = uVar5 * uVar1;
              iVar14 = uVar5 * 4 - uVar13;
              uVar8 = (ulonglong)uVar11;
              do {
                uVar9 = uVar8;
                *(int *)(local_res20 + (ulonglong)uVar13 * 4) = (int)local_res18[iVar14 + uVar13];
                uVar13 = uVar13 + 1;
                uVar8 = uVar9 - 1;
              } while (uVar8 != 0);
              iVar17 = (int)uVar9;
            }
            uVar12 = uVar12 - uVar7;
            uVar5 = uVar5 + iVar17;
          } while (uVar5 < uVar10);
        }
        uVar16 = uVar16 + iVar17;
        local_res18 = local_res18 + uVar5 * uVar7;
        local_res20 = local_res20 + (ulonglong)(uVar10 * uVar1) * 4;
        if (uVar15 <= uVar16) {
          return 0;
        }
      } while( true );
    }
    if (iVar14 == 2) {
      uVar16 = 0;
      uVar11 = uVar1;
      uVar7 = uVar6;
      if (uVar15 == 0) {
        return 0;
      }
      do {
        if (uVar12 == 0) {
          return 0;
        }
        uVar5 = 0;
        if (uVar10 != 0) {
          do {
            if (uVar12 == 0) break;
            if (uVar12 < uVar6) {
              uVar11 = uVar12 * 4;
              uVar7 = uVar12;
            }
            if (uVar11 != 0) {
              uVar13 = uVar5 * uVar1;
              iVar14 = uVar5 * 4 - uVar13;
              uVar8 = (ulonglong)uVar11;
              do {
                uVar9 = uVar8;
                *(int *)(local_res20 + (ulonglong)uVar13 * 4) =
                     (int)(longlong)local_res18[iVar14 + uVar13];
                uVar13 = uVar13 + 1;
                uVar8 = uVar9 - 1;
              } while (uVar8 != 0);
              iVar17 = (int)uVar9;
            }
            uVar12 = uVar12 - uVar7;
            uVar5 = uVar5 + iVar17;
          } while (uVar5 < uVar10);
        }
        uVar16 = uVar16 + iVar17;
        local_res18 = local_res18 + uVar5 * uVar7;
        local_res20 = local_res20 + (ulonglong)(uVar10 * uVar1) * 4;
        if (uVar15 <= uVar16) {
          return 0;
        }
      } while( true );
    }
    if (iVar14 == 3) {
      uVar16 = 0;
      uVar11 = uVar1;
      uVar7 = uVar6;
      if (uVar15 == 0) {
        return 0;
      }
      do {
        if (uVar12 == 0) {
          return 0;
        }
        uVar5 = 0;
        if (uVar10 != 0) {
          do {
            if (uVar12 == 0) break;
            if (uVar12 < uVar6) {
              uVar11 = uVar12 * 4;
              uVar7 = uVar12;
            }
            if (uVar11 != 0) {
              uVar8 = (ulonglong)uVar11;
              uVar13 = uVar5 * uVar1;
              iVar14 = uVar5 * 4 - uVar13;
              do {
                *(float *)(local_res20 + (ulonglong)uVar13 * 4) =
                     (float)local_res18[iVar14 + uVar13];
                uVar13 = uVar13 + 1;
                uVar8 = uVar8 - 1;
              } while (uVar8 != 0);
            }
            uVar12 = uVar12 - uVar7;
            uVar5 = uVar5 + 1;
          } while (uVar5 < uVar10);
        }
        uVar16 = uVar16 + 1;
        local_res18 = local_res18 + uVar5 * uVar7;
        local_res20 = local_res20 + (ulonglong)(uVar10 * uVar1) * 4;
        if (uVar15 <= uVar16) {
          return 0;
        }
      } while( true );
    }
  }
  else if (iVar14 == 5) {
    uVar1 = piVar2[5];
    uVar10 = 0;
    while( true ) {
      if (uVar15 <= uVar10) {
        return lVar3;
      }
      if (uVar12 == 0) break;
      uVar6 = 0;
      local_res10 = (SType *)(piVar2 + 6);
      while ((uVar6 < uVar1 && (uVar12 != 0))) {
        lVar3 = _PackD(&local_res10,&local_res20,&local_res18,(ulong *)&local_res8);
        if (lVar3 < 0) {
          return lVar3;
        }
        uVar6 = uVar6 + 1;
        uVar12 = (uint)local_res8;
      }
      uVar10 = uVar10 + 1;
    }
    return lVar3;
  }
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXEffects__CEffect__RolloverVariableTimers
// Address: 1801294ec   Size: 202 bytes
// Mangled: ?RolloverVariableTimers@CEffect@D3DXEffects@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl D3DXEffects__CEffect__RolloverVariableTimers(void) __ptr64 */

void __thiscall D3DXEffects__CEffect__RolloverVariableTimers(CEffect *self)

{
  int *piVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  
  uVar3 = 0;
  if (*(int *)&self->field_0x128 != 0) {
    do {
      piVar1 = *(int **)(uVar3 * 0x78 + 0x10 + self->field_0x130);
      if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
        *piVar1 = 1;
      }
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar2;
    } while (uVar2 < *(uint *)&self->field_0x128);
  }
  uVar3 = 0;
  if (*(int *)&self->field_0x138 != 0) {
    lVar4 = self->field_0x140;
    do {
      lVar6 = uVar3 * 0x108;
      uVar5 = 0;
      if (*(int *)(lVar6 + 0x50 + lVar4) != 0) {
        do {
          uVar2 = (int)uVar5 + 1;
          *(undefined4 *)(uVar5 * 0x68 + *(longlong *)(lVar6 + 0x58 + lVar4)) = 0;
          lVar4 = self->field_0x140;
          uVar5 = (ulonglong)uVar2;
        } while (uVar2 < *(uint *)(lVar4 + 0x50 + lVar6));
      }
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar2;
    } while (uVar2 < *(uint *)&self->field_0x138);
  }
  uVar3 = 0;
  if (*(short *)&self->field_0x90 != 0) {
    do {
      uVar2 = (int)uVar3 + 1;
      *(undefined4 *)(uVar3 * 0x78 + 0x1c + self->field_0x88) = 0;
      uVar3 = (ulonglong)uVar2;
    } while (uVar2 < *(ushort *)&self->field_0x90);
  }
  return;
}

// ==========================================================================
// D3DXEffects__CEffect__Set
// Address: 1801295c0   Size: 848 bytes
// Mangled: ?Set@CEffect@D3DXEffects@@AEAAJPEAUSHandle@2@PEAE@Z
// ==========================================================================
/* private: long __cdecl D3DXEffects__CEffect__Set(struct D3DXEffects__SHandle * __ptr64,unsigned
   char * __ptr64) __ptr64 */

long __thiscall D3DXEffects__CEffect__Set(CEffect *self,SHandle *param_1,uchar *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  int *piVar5;
  long lVar6;
  int iVar7;
  ulong *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  ulong *puVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  SType *local_res10;
  uchar *local_res18;
  ulong *local_res20;
  
  puVar12 = *(ulong **)param_1->pad_0x0;
  piVar5 = (int *)param_1->field_0x8;
  if (*(int *)&param_1->field_0x18 == -1) {
    uVar9 = piVar5[4];
    if (uVar9 == 0) {
      uVar9 = 1;
    }
  }
  else {
    uVar9 = 1;
  }
  iVar7 = piVar5[1];
  iVar2 = *piVar5;
  if ((iVar7 == 0) || (iVar7 == 1)) {
    uVar3 = piVar5[5];
    puVar8 = puVar12 + (ulonglong)uVar9 * 4;
    if (puVar12 < puVar8) {
      do {
        if (uVar3 != 0) {
          uVar13 = (ulonglong)uVar3;
          do {
            uVar4 = *(ulong *)param_2;
            param_2 = (uchar *)((longlong)param_2 + 4);
            *puVar12 = uVar4;
            puVar12 = puVar12 + 1;
            uVar13 = uVar13 - 1;
          } while (uVar13 != 0);
        }
        puVar12 = (ulong *)((longlong)puVar12 + (ulonglong)((4 - uVar3) * 4));
      } while (puVar12 < puVar8);
    }
  }
  else {
    local_res18 = param_2;
    if ((iVar7 == 2) || (iVar7 == 3)) {
      uVar3 = piVar5[5];
      uVar13 = (ulonglong)uVar3;
      uVar11 = piVar5[6];
      if (iVar2 == 1) {
        if (uVar9 != 0) {
          uVar14 = (ulonglong)uVar9;
          do {
            uVar9 = 0;
            if (uVar11 != 0) {
              do {
                uVar10 = 0;
                if (uVar3 != 0) {
                  do {
                    iVar7 = uVar10 * uVar11;
                    uVar1 = uVar9 * 4 + uVar10;
                    uVar10 = uVar10 + 1;
                    puVar12[uVar1] =
                         (uint)(*(int *)(local_res18 + (ulonglong)(iVar7 + uVar9) * 4) != 0);
                  } while (uVar10 < uVar3);
                }
                uVar9 = uVar9 + 1;
              } while (uVar9 < uVar11);
            }
            local_res18 = local_res18 + uVar11 * uVar13 * 4;
            puVar12 = puVar12 + 0x10;
            uVar14 = uVar14 - 1;
          } while (uVar14 != 0);
        }
      }
      else if (iVar2 == 2) {
        if (uVar9 != 0) {
          uVar14 = (ulonglong)uVar9;
          do {
            uVar9 = 0;
            if (uVar11 != 0) {
              do {
                uVar10 = 0;
                if (uVar3 != 0) {
                  do {
                    uVar1 = uVar9 * 4 + uVar10;
                    iVar7 = uVar10 * uVar11;
                    uVar10 = uVar10 + 1;
                    puVar12[uVar1] = *(ulong *)(local_res18 + (ulonglong)(iVar7 + uVar9) * 4);
                  } while (uVar10 < uVar3);
                }
                uVar9 = uVar9 + 1;
              } while (uVar9 < uVar11);
            }
            local_res18 = local_res18 + uVar11 * uVar13 * 4;
            puVar12 = puVar12 + 0x10;
            uVar14 = uVar14 - 1;
          } while (uVar14 != 0);
        }
      }
      else if ((iVar2 == 3) && (uVar9 != 0)) {
        uVar14 = (ulonglong)uVar9;
        do {
          uVar9 = 0;
          if (uVar11 != 0) {
            do {
              uVar10 = 0;
              if (uVar3 != 0) {
                do {
                  uVar1 = uVar9 * 4 + uVar10;
                  iVar7 = uVar10 * uVar11;
                  uVar10 = uVar10 + 1;
                  puVar12[uVar1] = *(ulong *)(local_res18 + (ulonglong)(iVar7 + uVar9) * 4);
                } while (uVar10 < uVar3);
              }
              uVar9 = uVar9 + 1;
            } while (uVar9 < uVar11);
          }
          local_res18 = local_res18 + uVar11 * uVar13 * 4;
          puVar12 = puVar12 + 0x10;
          uVar14 = uVar14 - 1;
        } while (uVar14 != 0);
      }
    }
    else {
      local_res20 = puVar12;
      if (iVar7 == 4) {
        if (iVar2 == 4) {
          for (; uVar9 != 0; uVar9 = uVar9 - 1) {
            lVar6 = SetStr(self,*(char **)local_res18,*puVar12,
                           *(CD3DXVariableShare **)
                            (*(longlong *)
                              (self->field_0x150 + (ulonglong)*(uint *)(param_1->pad_0x20 + 4) * 8)
                            + 0x68));
            if (lVar6 < 0) {
              return lVar6;
            }
            puVar12 = puVar12 + 1;
            local_res18 = local_res18 + 8;
          }
        }
        else if ((((iVar2 == 5) || (iVar2 == 6)) || (iVar2 == 7)) || ((iVar2 == 8 || (iVar2 == 9))))
        {
          for (; uVar9 != 0; uVar9 = uVar9 - 1) {
            lVar6 = SetTex(self,*(IDirect3DBaseTexture9 **)local_res18,*puVar12,
                           *(CD3DXVariableShare **)
                            (*(longlong *)
                              (self->field_0x150 + (ulonglong)*(uint *)(param_1->pad_0x20 + 4) * 8)
                            + 0x68));
            if (lVar6 < 0) {
              return lVar6;
            }
            puVar12 = puVar12 + 1;
            local_res18 = local_res18 + 8;
          }
        }
        else {
          if (iVar2 == 0xf) {
            return -0x7fffbffb;
          }
          if (iVar2 == 0x10) {
            return -0x7fffbffb;
          }
        }
      }
      else {
        if (iVar7 != 5) {
          return -0x7fffbffb;
        }
        uVar3 = piVar5[5];
        for (; uVar9 != 0; uVar9 = uVar9 - 1) {
          local_res10 = (SType *)(piVar5 + 6);
          for (uVar11 = 0; uVar11 < uVar3; uVar11 = uVar11 + 1) {
            uVar10 = *(uint *)(local_res10 + 0x10);
            if (uVar10 == 0) {
              uVar10 = 1;
            }
            lVar6 = D3DXEffects__CEffect___Set(self,&local_res10,(uchar **)&local_res20,&local_res18,uVar10,param_1);
            if (lVar6 < 0) {
              return lVar6;
            }
          }
        }
      }
    }
  }
  return 0;
}

// ==========================================================================
// D3DXEffects__CEffect__SetArrayRange
// Address: 180129920   Size: 122 bytes
// Mangled: ?SetArrayRange@CEffect@D3DXEffects@@UEAAJPEBDII@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__CEffect__SetArrayRange(char const * __ptr64,unsigned
   int,unsigned int) __ptr64 */

long __thiscall
D3DXEffects__CEffect__SetArrayRange(CEffect *self,char *param_1,uint param_2,uint param_3)

{
  SHandle *pSVar1;
  
  if ((longlong)param_1 < 0) {
    pSVar1 = (SHandle *)~(ulonglong)param_1;
  }
  else {
    pSVar1 = D3DXEffects__CEffect__FindValue(self,param_1,1,1);
    if (pSVar1 == (SHandle *)0x0) {
      return -0x7789f794;
    }
  }
  if ((*(uint *)(pSVar1->field_0x8 + 0x10) < param_3) ||
     (*(uint *)(pSVar1->field_0x8 + 0x10) < param_2)) {
    return -0x7789f794;
  }
  *(uint *)(*(longlong *)(self->field_0x150 + (ulonglong)*(uint *)(pSVar1->pad_0x20 + 4) * 8) + 0x74
           ) = param_3;
  return 0;
}

// ==========================================================================
// D3DXEffects__CEffect__SetBool
// Address: 1801299b0   Size: 349 bytes
// Mangled: ?SetBool@CEffect@D3DXEffects@@UEAAJPEBDH@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__CEffect__SetBool(char const * __ptr64,int) __ptr64 */

long __thiscall D3DXEffects__CEffect__SetBool(CEffect *self,char *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  long lVar4;
  SHandle *pSVar5;
  uint uVar6;
  
  if ((longlong)param_1 < 0) {
    pSVar5 = (SHandle *)~(ulonglong)param_1;
  }
  else {
    *(undefined4 *)(self->field_0x170 + 4) = 0;
    *(undefined4 *)self->field_0x170 = 1;
    *(undefined4 *)(self->field_0x170 + 0x10) = 0;
    *(undefined4 *)(self->field_0x170 + 0x14) = 1;
    *(undefined4 *)(self->field_0x170 + 0x18) = 1;
    pSVar5 = D3DXEffects__CEffect__FindValue(self,param_1,1,1);
    if (pSVar5 == (SHandle *)0x0) {
      return -0x7789f794;
    }
  }
  piVar2 = (int *)pSVar5->field_0x8;
  if ((piVar2[4] == 0) || (*(int *)&pSVar5->field_0x18 != -1)) {
    if (*(int *)&self->field_0xa0 == 3) {
      lVar4 = RecordSetBool(self,(char *)~(ulonglong)pSVar5,param_2);
      return lVar4;
    }
    iVar1 = piVar2[1];
    if (((((iVar1 == 0) || (iVar1 == 1)) || (iVar1 == 2)) || (iVar1 == 3)) &&
       ((piVar2[5] == 1 && (piVar2[6] == 1)))) {
      iVar1 = *piVar2;
      uVar6 = (uint)(param_2 != 0);
      if (iVar1 == 1) {
        if ((**(uint **)pSVar5->pad_0x0 == 0) == (param_2 == 0)) {
          return 0;
        }
        **(uint **)pSVar5->pad_0x0 = uVar6;
      }
      else if (iVar1 == 2) {
        if (**(uint **)pSVar5->pad_0x0 == uVar6) {
          return 0;
        }
        **(uint **)pSVar5->pad_0x0 = uVar6;
      }
      else {
        if (iVar1 != 3) {
          return -0x7789f794;
        }
        if (**(float **)pSVar5->pad_0x0 == (float)uVar6) {
          return 0;
        }
        **(float **)pSVar5->pad_0x0 = (float)uVar6;
      }
      puVar3 = (undefined4 *)self->field_0x68;
      *(undefined4 *)((longlong)&self->field_0x48 + 4) = 0;
      *(undefined4 *)pSVar5->field_0x10 = *puVar3;
      if (*(int *)self->field_0x78 != 0) {
        DirtyDependenciesEx(self,pSVar5);
      }
      return *(long *)((longlong)&self->field_0x48 + 4);
    }
  }
  return -0x7789f794;
}

// ==========================================================================
// D3DXEffects__CEffect__SetBoolArray
// Address: 180129b20   Size: 928 bytes
// Mangled: ?SetBoolArray@CEffect@D3DXEffects@@UEAAJPEBDPEBHI@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__CEffect__SetBoolArray(char const * __ptr64,int const *
   __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects__CEffect__SetBoolArray(CEffect *self,char *param_1,int *param_2,uint param_3)

{
  uint uVar1;
  int *piVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  float *pfVar9;
  uint uVar10;
  SHandle *pSVar11;
  uint uVar12;
  longlong lVar13;
  
  if ((longlong)param_1 < 0) {
    pSVar11 = (SHandle *)~(ulonglong)param_1;
LAB_180129b56:
    if (*(int *)&self->field_0xa0 == 3) {
      lVar3 = RecordSetBoolArray(self,(char *)~(ulonglong)pSVar11,param_2,param_3);
      return lVar3;
    }
    piVar2 = (int *)pSVar11->field_0x8;
    iVar5 = piVar2[1];
    if ((iVar5 == 0) || (iVar5 == 1)) {
LAB_180129be8:
      uVar12 = piVar2[4];
      if ((uVar12 == 0) || (*(int *)&pSVar11->field_0x18 != -1)) {
        uVar12 = 1;
      }
      iVar5 = *piVar2;
      uVar1 = piVar2[5];
      pfVar9 = *(float **)pSVar11->pad_0x0;
      if (iVar5 == 1) {
        uVar7 = 0;
        if (uVar12 != 0) {
          do {
            if (param_3 == 0) break;
            uVar4 = 0;
            if (uVar1 != 0) {
              do {
                if (param_3 == 0) break;
                param_3 = param_3 - 1;
                *pfVar9 = (float)*param_2;
                param_2 = param_2 + 1;
                pfVar9 = pfVar9 + 1;
                uVar4 = uVar4 + 1;
              } while (uVar4 < uVar1);
            }
            uVar7 = uVar7 + 1;
            pfVar9 = pfVar9 + (4 - uVar1);
          } while (uVar7 < uVar12);
        }
      }
      else if (iVar5 == 2) {
        uVar7 = 0;
        if (uVar12 != 0) {
          do {
            if (param_3 == 0) break;
            uVar4 = 0;
            if (uVar1 != 0) {
              do {
                if (param_3 == 0) break;
                param_3 = param_3 - 1;
                *pfVar9 = (float)*param_2;
                param_2 = param_2 + 1;
                pfVar9 = pfVar9 + 1;
                uVar4 = uVar4 + 1;
              } while (uVar4 < uVar1);
            }
            uVar7 = uVar7 + 1;
            pfVar9 = pfVar9 + (4 - uVar1);
          } while (uVar7 < uVar12);
        }
      }
      else {
        if (iVar5 != 3) goto LAB_180129bc0;
        uVar7 = 0;
        if (uVar12 != 0) {
          do {
            if (param_3 == 0) break;
            uVar4 = 0;
            if (uVar1 != 0) {
              do {
                if (param_3 == 0) break;
                iVar5 = *param_2;
                param_3 = param_3 - 1;
                param_2 = param_2 + 1;
                uVar4 = uVar4 + 1;
                *pfVar9 = (float)iVar5;
                pfVar9 = pfVar9 + 1;
              } while (uVar4 < uVar1);
            }
            uVar7 = uVar7 + 1;
            pfVar9 = pfVar9 + (4 - uVar1);
          } while (uVar7 < uVar12);
        }
      }
    }
    else {
      if (iVar5 != 2) {
        if (iVar5 != 3) goto LAB_180129bc0;
        goto LAB_180129be8;
      }
      uVar12 = piVar2[4];
      uVar1 = piVar2[5];
      uVar7 = piVar2[6];
      if ((uVar12 == 0) || (*(int *)&pSVar11->field_0x18 != -1)) {
        uVar12 = 1;
      }
      iVar5 = *piVar2;
      lVar13 = *(longlong *)pSVar11->pad_0x0;
      if (iVar5 == 1) {
        uVar4 = 0;
        if (uVar12 != 0) {
          do {
            if (param_3 == 0) break;
            uVar8 = 0;
            if (uVar7 != 0) {
              do {
                uVar10 = 0;
                if (uVar1 != 0) {
                  do {
                    if (param_3 == 0) break;
                    uVar6 = uVar10 + uVar8 * 4;
                    iVar5 = uVar10 * uVar7;
                    param_3 = param_3 - 1;
                    uVar10 = uVar10 + 1;
                    *(int *)(lVar13 + (ulonglong)uVar6 * 4) = param_2[iVar5 + uVar8];
                  } while (uVar10 < uVar1);
                }
                uVar8 = uVar8 + 1;
              } while (uVar8 < uVar7);
            }
            lVar13 = lVar13 + 0x40;
            uVar4 = uVar4 + 1;
            param_2 = param_2 + uVar7 * uVar1;
          } while (uVar4 < uVar12);
        }
      }
      else if (iVar5 == 2) {
        uVar4 = 0;
        if (uVar12 != 0) {
          do {
            if (param_3 == 0) break;
            uVar8 = 0;
            if (uVar7 != 0) {
              do {
                uVar10 = 0;
                if (uVar1 != 0) {
                  do {
                    if (param_3 == 0) break;
                    uVar6 = uVar10 + uVar8 * 4;
                    iVar5 = uVar10 * uVar7;
                    param_3 = param_3 - 1;
                    uVar10 = uVar10 + 1;
                    *(int *)(lVar13 + (ulonglong)uVar6 * 4) = param_2[iVar5 + uVar8];
                  } while (uVar10 < uVar1);
                }
                uVar8 = uVar8 + 1;
              } while (uVar8 < uVar7);
            }
            lVar13 = lVar13 + 0x40;
            uVar4 = uVar4 + 1;
            param_2 = param_2 + uVar7 * uVar1;
          } while (uVar4 < uVar12);
        }
      }
      else {
        if (iVar5 != 3) {
          return -0x7fffbffb;
        }
        uVar4 = 0;
        if (uVar12 != 0) {
          do {
            if (param_3 == 0) break;
            uVar8 = 0;
            if (uVar7 != 0) {
              do {
                uVar10 = 0;
                if (uVar1 != 0) {
                  do {
                    if (param_3 == 0) break;
                    param_3 = param_3 - 1;
                    iVar5 = uVar10 * uVar7;
                    uVar6 = uVar10 + uVar8 * 4;
                    uVar10 = uVar10 + 1;
                    *(float *)(lVar13 + (ulonglong)uVar6 * 4) = (float)param_2[iVar5 + uVar8];
                  } while (uVar10 < uVar1);
                }
                uVar8 = uVar8 + 1;
              } while (uVar8 < uVar7);
            }
            lVar13 = lVar13 + 0x40;
            uVar4 = uVar4 + 1;
            param_2 = param_2 + uVar7 * uVar1;
          } while (uVar4 < uVar12);
        }
      }
    }
    *(undefined4 *)((longlong)&self->field_0x48 + 4) = 0;
    *(undefined4 *)pSVar11->field_0x10 = *(undefined4 *)self->field_0x68;
    if (*(int *)self->field_0x78 != 0) {
      DirtyDependenciesEx(self,pSVar11);
    }
    lVar3 = *(long *)((longlong)&self->field_0x48 + 4);
  }
  else {
    *(undefined4 *)(self->field_0x170 + 4) = 0;
    *(undefined4 *)self->field_0x170 = 1;
    *(uint *)(self->field_0x170 + 0x10) = param_3;
    *(undefined4 *)(self->field_0x170 + 0x14) = 1;
    *(undefined4 *)(self->field_0x170 + 0x18) = 1;
    pSVar11 = D3DXEffects__CEffect__FindValue(self,param_1,1,1);
    if (pSVar11 != (SHandle *)0x0) goto LAB_180129b56;
LAB_180129bc0:
    lVar3 = -0x7789f794;
  }
  return lVar3;
}

// ==========================================================================
// D3DXEffects__CEffect__SetFloat
// Address: 180129ed0   Size: 350 bytes
// Mangled: ?SetFloat@CEffect@D3DXEffects@@UEAAJPEBDM@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__CEffect__SetFloat(char const * __ptr64,float) __ptr64
    */

long __thiscall D3DXEffects__CEffect__SetFloat(CEffect *self,char *param_1,float param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  long lVar4;
  SHandle *pSVar5;
  
  if ((longlong)param_1 < 0) {
    pSVar5 = (SHandle *)~(ulonglong)param_1;
  }
  else {
    *(undefined4 *)(self->field_0x170 + 4) = 0;
    *(undefined4 *)self->field_0x170 = 3;
    *(undefined4 *)(self->field_0x170 + 0x10) = 0;
    *(undefined4 *)(self->field_0x170 + 0x14) = 1;
    *(undefined4 *)(self->field_0x170 + 0x18) = 1;
    pSVar5 = D3DXEffects__CEffect__FindValue(self,param_1,1,1);
    if (pSVar5 == (SHandle *)0x0) {
      return -0x7789f794;
    }
  }
  piVar2 = (int *)pSVar5->field_0x8;
  if ((piVar2[4] == 0) || (*(int *)&pSVar5->field_0x18 != -1)) {
    if (*(int *)&self->field_0xa0 == 3) {
      lVar4 = RecordSetFloat(self,(char *)~(ulonglong)pSVar5,param_2);
      return lVar4;
    }
    iVar1 = piVar2[1];
    if (((((iVar1 == 0) || (iVar1 == 1)) || (iVar1 == 2)) || (iVar1 == 3)) &&
       ((piVar2[5] == 1 && (piVar2[6] == 1)))) {
      iVar1 = *piVar2;
      if (iVar1 == 1) {
        if (**(uint **)pSVar5->pad_0x0 == (uint)(param_2 != 0.0)) {
          return 0;
        }
        **(uint **)pSVar5->pad_0x0 = (uint)(param_2 != 0.0);
      }
      else if (iVar1 == 2) {
        if (**(int **)pSVar5->pad_0x0 == (int)(longlong)param_2) {
          return 0;
        }
        **(int **)pSVar5->pad_0x0 = (int)(longlong)param_2;
      }
      else {
        if (iVar1 != 3) {
          return -0x7789f794;
        }
        if (**(float **)pSVar5->pad_0x0 == param_2) {
          return 0;
        }
        **(float **)pSVar5->pad_0x0 = param_2;
      }
      puVar3 = (undefined4 *)self->field_0x68;
      *(undefined4 *)((longlong)&self->field_0x48 + 4) = 0;
      *(undefined4 *)pSVar5->field_0x10 = *puVar3;
      if (*(int *)self->field_0x78 != 0) {
        DirtyDependenciesEx(self,pSVar5);
      }
      return *(long *)((longlong)&self->field_0x48 + 4);
    }
  }
  return -0x7789f794;
}

// ==========================================================================
// D3DXEffects__CEffect__SetFloatArray
// Address: 18012a040   Size: 954 bytes
// Mangled: ?SetFloatArray@CEffect@D3DXEffects@@UEAAJPEBDPEBMI@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__CEffect__SetFloatArray(char const * __ptr64,float const
   * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects__CEffect__SetFloatArray(CEffect *self,char *param_1,float *param_2,uint param_3)

{
  float fVar1;
  uint uVar2;
  int *piVar3;
  long lVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  float *pfVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  SHandle *pSVar13;
  longlong lVar14;
  
  if ((longlong)param_1 < 0) {
    pSVar13 = (SHandle *)~(ulonglong)param_1;
LAB_18012a075:
    if (*(int *)&self->field_0xa0 == 3) {
      lVar4 = RecordSetFloatArray(self,(char *)~(ulonglong)pSVar13,param_2,param_3);
      return lVar4;
    }
    piVar3 = (int *)pSVar13->field_0x8;
    iVar5 = piVar3[1];
    if ((iVar5 == 0) || (iVar5 == 1)) {
LAB_18012a106:
      uVar11 = piVar3[4];
      if ((uVar11 == 0) || (*(int *)&pSVar13->field_0x18 != -1)) {
        uVar11 = 1;
      }
      iVar5 = *piVar3;
      uVar2 = piVar3[5];
      pfVar8 = *(float **)pSVar13->pad_0x0;
      if (iVar5 == 1) {
        uVar10 = 0;
        if (uVar11 != 0) {
          do {
            if (param_3 == 0) break;
            uVar6 = 0;
            if (uVar2 != 0) {
              do {
                if (param_3 == 0) break;
                *pfVar8 = (float)(uint)(*param_2 != 0.0);
                param_2 = param_2 + 1;
                pfVar8 = pfVar8 + 1;
                param_3 = param_3 - 1;
                uVar6 = uVar6 + 1;
              } while (uVar6 < uVar2);
            }
            uVar10 = uVar10 + 1;
            pfVar8 = pfVar8 + (4 - uVar2);
          } while (uVar10 < uVar11);
        }
      }
      else if (iVar5 == 2) {
        uVar10 = 0;
        if (uVar11 != 0) {
          do {
            if (param_3 == 0) break;
            uVar6 = 0;
            if (uVar2 != 0) {
              do {
                if (param_3 == 0) break;
                fVar1 = *param_2;
                param_2 = param_2 + 1;
                param_3 = param_3 - 1;
                uVar6 = uVar6 + 1;
                *pfVar8 = (float)(int)fVar1;
                pfVar8 = pfVar8 + 1;
              } while (uVar6 < uVar2);
            }
            uVar10 = uVar10 + 1;
            pfVar8 = pfVar8 + (4 - uVar2);
          } while (uVar10 < uVar11);
        }
      }
      else {
        if (iVar5 != 3) goto LAB_18012a0e1;
        uVar10 = 0;
        if (uVar11 != 0) {
          do {
            if (param_3 == 0) break;
            uVar6 = 0;
            if (uVar2 != 0) {
              do {
                if (param_3 == 0) break;
                param_3 = param_3 - 1;
                *pfVar8 = *param_2;
                param_2 = param_2 + 1;
                pfVar8 = pfVar8 + 1;
                uVar6 = uVar6 + 1;
              } while (uVar6 < uVar2);
            }
            uVar10 = uVar10 + 1;
            pfVar8 = pfVar8 + (4 - uVar2);
          } while (uVar10 < uVar11);
        }
      }
    }
    else {
      if (iVar5 != 2) {
        if (iVar5 != 3) goto LAB_18012a0e1;
        goto LAB_18012a106;
      }
      uVar11 = piVar3[4];
      uVar2 = piVar3[5];
      uVar10 = piVar3[6];
      if ((uVar11 == 0) || (*(int *)&pSVar13->field_0x18 != -1)) {
        uVar11 = 1;
      }
      iVar5 = *piVar3;
      lVar14 = *(longlong *)pSVar13->pad_0x0;
      if (iVar5 == 1) {
        uVar6 = 0;
        if (uVar11 != 0) {
          do {
            if (param_3 == 0) break;
            uVar12 = 0;
            if (uVar10 != 0) {
              do {
                uVar9 = 0;
                if (uVar2 != 0) {
                  do {
                    if (param_3 == 0) break;
                    param_3 = param_3 - 1;
                    *(uint *)(lVar14 + (ulonglong)(uVar9 + uVar12 * 4) * 4) =
                         (uint)(param_2[uVar9 * uVar10 + uVar12] != 0.0);
                    uVar9 = uVar9 + 1;
                  } while (uVar9 < uVar2);
                }
                uVar12 = uVar12 + 1;
              } while (uVar12 < uVar10);
            }
            lVar14 = lVar14 + 0x40;
            uVar6 = uVar6 + 1;
            param_2 = param_2 + uVar10 * uVar2;
          } while (uVar6 < uVar11);
        }
      }
      else if (iVar5 == 2) {
        uVar6 = 0;
        if (uVar11 != 0) {
          do {
            if (param_3 == 0) break;
            uVar12 = 0;
            if (uVar10 != 0) {
              do {
                uVar9 = 0;
                if (uVar2 != 0) {
                  do {
                    if (param_3 == 0) break;
                    param_3 = param_3 - 1;
                    iVar5 = uVar9 * uVar10;
                    uVar7 = uVar9 + uVar12 * 4;
                    uVar9 = uVar9 + 1;
                    *(int *)(lVar14 + (ulonglong)uVar7 * 4) = (int)param_2[iVar5 + uVar12];
                  } while (uVar9 < uVar2);
                }
                uVar12 = uVar12 + 1;
              } while (uVar12 < uVar10);
            }
            lVar14 = lVar14 + 0x40;
            uVar6 = uVar6 + 1;
            param_2 = param_2 + uVar10 * uVar2;
          } while (uVar6 < uVar11);
        }
      }
      else {
        if (iVar5 != 3) {
          return -0x7fffbffb;
        }
        uVar6 = 0;
        if (uVar11 != 0) {
          do {
            if (param_3 == 0) break;
            uVar12 = 0;
            if (uVar10 != 0) {
              do {
                uVar9 = 0;
                if (uVar2 != 0) {
                  do {
                    if (param_3 == 0) break;
                    uVar7 = uVar9 + uVar12 * 4;
                    iVar5 = uVar9 * uVar10;
                    param_3 = param_3 - 1;
                    uVar9 = uVar9 + 1;
                    *(float *)(lVar14 + (ulonglong)uVar7 * 4) = param_2[iVar5 + uVar12];
                  } while (uVar9 < uVar2);
                }
                uVar12 = uVar12 + 1;
              } while (uVar12 < uVar10);
            }
            lVar14 = lVar14 + 0x40;
            uVar6 = uVar6 + 1;
            param_2 = param_2 + uVar10 * uVar2;
          } while (uVar6 < uVar11);
        }
      }
    }
    *(undefined4 *)((longlong)&self->field_0x48 + 4) = 0;
    *(undefined4 *)pSVar13->field_0x10 = *(undefined4 *)self->field_0x68;
    if (*(int *)self->field_0x78 != 0) {
      DirtyDependenciesEx(self,pSVar13);
    }
    lVar4 = *(long *)((longlong)&self->field_0x48 + 4);
  }
  else {
    *(undefined4 *)(self->field_0x170 + 4) = 0;
    *(undefined4 *)self->field_0x170 = 3;
    *(uint *)(self->field_0x170 + 0x10) = param_3;
    *(undefined4 *)(self->field_0x170 + 0x14) = 1;
    *(undefined4 *)(self->field_0x170 + 0x18) = 1;
    pSVar13 = D3DXEffects__CEffect__FindValue(self,param_1,1,1);
    if (pSVar13 != (SHandle *)0x0) goto LAB_18012a075;
LAB_18012a0e1:
    lVar4 = -0x7789f794;
  }
  return lVar4;
}

// ==========================================================================
// D3DXEffects__CEffect__SetInt
// Address: 18012a410   Size: 529 bytes
// Mangled: ?SetInt@CEffect@D3DXEffects@@UEAAJPEBDH@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__CEffect__SetInt(char const * __ptr64,int) __ptr64 */

long __thiscall D3DXEffects__CEffect__SetInt(CEffect *self,char *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  long lVar5;
  SHandle *pSVar6;
  longlong lVar7;
  ulonglong uVar8;
  float local_18 [4];
  
  if ((longlong)param_1 < 0) {
    pSVar6 = (SHandle *)~(ulonglong)param_1;
  }
  else {
    *(undefined4 *)(self->field_0x170 + 4) = 0;
    *(undefined4 *)self->field_0x170 = 2;
    *(undefined4 *)(self->field_0x170 + 0x10) = 0;
    *(undefined4 *)(self->field_0x170 + 0x14) = 1;
    *(undefined4 *)(self->field_0x170 + 0x18) = 1;
    pSVar6 = D3DXEffects__CEffect__FindValue(self,param_1,1,1);
    if (pSVar6 == (SHandle *)0x0) {
      return -0x7789f794;
    }
  }
  piVar3 = (int *)pSVar6->field_0x8;
  if ((piVar3[4] == 0) || (*(int *)&pSVar6->field_0x18 != -1)) {
    if (*(int *)&self->field_0xa0 == 3) {
      lVar5 = RecordSetInt(self,(char *)~(ulonglong)pSVar6,param_2);
      return lVar5;
    }
    iVar1 = piVar3[1];
    if ((((iVar1 == 0) || (iVar1 == 1)) || (iVar1 == 2)) || (iVar1 == 3)) {
      iVar1 = *piVar3;
      uVar2 = piVar3[5];
      if (((iVar1 == 3) && (piVar3[6] == 1)) && (uVar2 - 3 < 2)) {
        local_18[0] = (float)((uint)param_2 >> 0x10 & 0xff) * 0.003921569;
        local_18[1] = (float)((uint)param_2 >> 8 & 0xff) * 0.003921569;
        local_18[2] = (float)(param_2 & 0xff) * 0.003921569;
        local_18[3] = (float)((uint)param_2 >> 0x18) * 0.003921569;
        if (uVar2 != 0) {
          lVar7 = 0;
          uVar8 = (ulonglong)uVar2;
          do {
            *(undefined4 *)(lVar7 + *(longlong *)pSVar6->pad_0x0) =
                 *(undefined4 *)((longlong)local_18 + lVar7);
            lVar7 = lVar7 + 4;
            uVar8 = uVar8 - 1;
          } while (uVar8 != 0);
        }
      }
      else {
        if (uVar2 != 1) {
          return -0x7789f794;
        }
        if (piVar3[6] != 1) {
          return -0x7789f794;
        }
        if (iVar1 == 1) {
          if ((**(uint **)pSVar6->pad_0x0 == 0) == (param_2 == 0)) {
            return 0;
          }
          **(uint **)pSVar6->pad_0x0 = (uint)(param_2 != 0);
        }
        else if (iVar1 == 2) {
          if (**(int **)pSVar6->pad_0x0 == param_2) {
            return 0;
          }
          **(int **)pSVar6->pad_0x0 = param_2;
        }
        else {
          if (iVar1 != 3) {
            return -0x7789f794;
          }
          if (**(float **)pSVar6->pad_0x0 == (float)param_2) {
            return 0;
          }
          **(float **)pSVar6->pad_0x0 = (float)param_2;
        }
      }
      puVar4 = (undefined4 *)self->field_0x68;
      *(undefined4 *)((longlong)&self->field_0x48 + 4) = 0;
      *(undefined4 *)pSVar6->field_0x10 = *puVar4;
      if (*(int *)self->field_0x78 != 0) {
        DirtyDependenciesEx(self,pSVar6);
      }
      return *(long *)((longlong)&self->field_0x48 + 4);
    }
  }
  return -0x7789f794;
}

// ==========================================================================
// D3DXEffects__CEffect__SetIntArray
// Address: 18012a630   Size: 945 bytes
// Mangled: ?SetIntArray@CEffect@D3DXEffects@@UEAAJPEBDPEBHI@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__CEffect__SetIntArray(char const * __ptr64,int const *
   __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects__CEffect__SetIntArray(CEffect *self,char *param_1,int *param_2,uint param_3)

{
  uint uVar1;
  int *piVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  float *pfVar9;
  uint uVar10;
  SHandle *pSVar11;
  uint uVar12;
  longlong lVar13;
  
  if ((longlong)param_1 < 0) {
    pSVar11 = (SHandle *)~(ulonglong)param_1;
LAB_18012a666:
    if (*(int *)&self->field_0xa0 == 3) {
      lVar3 = RecordSetIntArray(self,(char *)~(ulonglong)pSVar11,param_2,param_3);
      return lVar3;
    }
    piVar2 = (int *)pSVar11->field_0x8;
    iVar5 = piVar2[1];
    if ((iVar5 == 0) || (iVar5 == 1)) {
LAB_18012a6fb:
      uVar12 = piVar2[4];
      if ((uVar12 == 0) || (*(int *)&pSVar11->field_0x18 != -1)) {
        uVar12 = 1;
      }
      iVar5 = *piVar2;
      uVar1 = piVar2[5];
      pfVar9 = *(float **)pSVar11->pad_0x0;
      if (iVar5 == 1) {
        uVar7 = 0;
        if (uVar12 != 0) {
          do {
            if (param_3 == 0) break;
            uVar4 = 0;
            if (uVar1 != 0) {
              do {
                if (param_3 == 0) break;
                iVar5 = *param_2;
                param_2 = param_2 + 1;
                *pfVar9 = (float)(uint)(iVar5 != 0);
                param_3 = param_3 - 1;
                pfVar9 = pfVar9 + 1;
                uVar4 = uVar4 + 1;
              } while (uVar4 < uVar1);
            }
            uVar7 = uVar7 + 1;
            pfVar9 = pfVar9 + (4 - uVar1);
          } while (uVar7 < uVar12);
        }
      }
      else if (iVar5 == 2) {
        uVar7 = 0;
        if (uVar12 != 0) {
          do {
            if (param_3 == 0) break;
            uVar4 = 0;
            if (uVar1 != 0) {
              do {
                if (param_3 == 0) break;
                param_3 = param_3 - 1;
                *pfVar9 = (float)*param_2;
                param_2 = param_2 + 1;
                pfVar9 = pfVar9 + 1;
                uVar4 = uVar4 + 1;
              } while (uVar4 < uVar1);
            }
            uVar7 = uVar7 + 1;
            pfVar9 = pfVar9 + (4 - uVar1);
          } while (uVar7 < uVar12);
        }
      }
      else {
        if (iVar5 != 3) goto LAB_18012a6d3;
        uVar7 = 0;
        if (uVar12 != 0) {
          do {
            if (param_3 == 0) break;
            uVar4 = 0;
            if (uVar1 != 0) {
              do {
                if (param_3 == 0) break;
                iVar5 = *param_2;
                param_3 = param_3 - 1;
                param_2 = param_2 + 1;
                uVar4 = uVar4 + 1;
                *pfVar9 = (float)iVar5;
                pfVar9 = pfVar9 + 1;
              } while (uVar4 < uVar1);
            }
            uVar7 = uVar7 + 1;
            pfVar9 = pfVar9 + (4 - uVar1);
          } while (uVar7 < uVar12);
        }
      }
    }
    else {
      if (iVar5 != 2) {
        if (iVar5 != 3) goto LAB_18012a6d3;
        goto LAB_18012a6fb;
      }
      uVar12 = piVar2[4];
      uVar1 = piVar2[5];
      uVar7 = piVar2[6];
      if ((uVar12 == 0) || (*(int *)&pSVar11->field_0x18 != -1)) {
        uVar12 = 1;
      }
      iVar5 = *piVar2;
      lVar13 = *(longlong *)pSVar11->pad_0x0;
      if (iVar5 == 1) {
        uVar4 = 0;
        if (uVar12 != 0) {
          do {
            if (param_3 == 0) break;
            uVar8 = 0;
            if (uVar7 != 0) {
              do {
                uVar10 = 0;
                if (uVar1 != 0) {
                  do {
                    if (param_3 == 0) break;
                    iVar5 = uVar10 * uVar7;
                    uVar6 = uVar10 + uVar8 * 4;
                    param_3 = param_3 - 1;
                    uVar10 = uVar10 + 1;
                    *(uint *)(lVar13 + (ulonglong)uVar6 * 4) = (uint)(param_2[iVar5 + uVar8] != 0);
                  } while (uVar10 < uVar1);
                }
                uVar8 = uVar8 + 1;
              } while (uVar8 < uVar7);
            }
            lVar13 = lVar13 + 0x40;
            uVar4 = uVar4 + 1;
            param_2 = param_2 + uVar7 * uVar1;
          } while (uVar4 < uVar12);
        }
      }
      else if (iVar5 == 2) {
        uVar4 = 0;
        if (uVar12 != 0) {
          do {
            if (param_3 == 0) break;
            uVar8 = 0;
            if (uVar7 != 0) {
              do {
                uVar10 = 0;
                if (uVar1 != 0) {
                  do {
                    if (param_3 == 0) break;
                    uVar6 = uVar10 + uVar8 * 4;
                    iVar5 = uVar10 * uVar7;
                    param_3 = param_3 - 1;
                    uVar10 = uVar10 + 1;
                    *(int *)(lVar13 + (ulonglong)uVar6 * 4) = param_2[iVar5 + uVar8];
                  } while (uVar10 < uVar1);
                }
                uVar8 = uVar8 + 1;
              } while (uVar8 < uVar7);
            }
            lVar13 = lVar13 + 0x40;
            uVar4 = uVar4 + 1;
            param_2 = param_2 + uVar7 * uVar1;
          } while (uVar4 < uVar12);
        }
      }
      else {
        if (iVar5 != 3) {
          return -0x7fffbffb;
        }
        uVar4 = 0;
        if (uVar12 != 0) {
          do {
            if (param_3 == 0) break;
            uVar8 = 0;
            if (uVar7 != 0) {
              do {
                uVar10 = 0;
                if (uVar1 != 0) {
                  do {
                    if (param_3 == 0) break;
                    param_3 = param_3 - 1;
                    iVar5 = uVar10 * uVar7;
                    uVar6 = uVar10 + uVar8 * 4;
                    uVar10 = uVar10 + 1;
                    *(float *)(lVar13 + (ulonglong)uVar6 * 4) = (float)param_2[iVar5 + uVar8];
                  } while (uVar10 < uVar1);
                }
                uVar8 = uVar8 + 1;
              } while (uVar8 < uVar7);
            }
            lVar13 = lVar13 + 0x40;
            uVar4 = uVar4 + 1;
            param_2 = param_2 + uVar7 * uVar1;
          } while (uVar4 < uVar12);
        }
      }
    }
    *(undefined4 *)((longlong)&self->field_0x48 + 4) = 0;
    *(undefined4 *)pSVar11->field_0x10 = *(undefined4 *)self->field_0x68;
    if (*(int *)self->field_0x78 != 0) {
      DirtyDependenciesEx(self,pSVar11);
    }
    lVar3 = *(long *)((longlong)&self->field_0x48 + 4);
  }
  else {
    *(undefined4 *)(self->field_0x170 + 4) = 0;
    *(undefined4 *)self->field_0x170 = 2;
    *(uint *)(self->field_0x170 + 0x10) = param_3;
    *(undefined4 *)(self->field_0x170 + 0x14) = 1;
    *(undefined4 *)(self->field_0x170 + 0x18) = 1;
    pSVar11 = D3DXEffects__CEffect__FindValue(self,param_1,1,1);
    if (pSVar11 != (SHandle *)0x0) goto LAB_18012a666;
LAB_18012a6d3:
    lVar3 = -0x7789f794;
  }
  return lVar3;
}

// ==========================================================================
// D3DXEffects__CEffect__SetMat
// Address: 18012a9e8   Size: 141 bytes
// Mangled: ?SetMat@CEffect@D3DXEffects@@AEAAJPEAUSType@2@PEAEPEBUD3DXMATRIX@@I@Z
// ==========================================================================
/* private: long __cdecl D3DXEffects__CEffect__SetMat(struct D3DXEffects__SType * __ptr64,unsigned
   char * __ptr64,struct D3DXMATRIX const * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects__CEffect__SetMat
          (CEffect *self,SType *param_1,uchar *param_2,D3DXMATRIX *param_3,uint param_4)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = *(int *)param_1;
  if (iVar1 == 1) {
    iVar1 = param_4 << 4;
    if (iVar1 != 0) {
      lVar2 = (longlong)param_2 - (longlong)param_3;
      do {
        *(uint *)(param_3 + lVar2) = (uint)(*(float *)param_3 != 0.0);
        param_3 = param_3 + 4;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  else if (iVar1 == 2) {
    iVar1 = param_4 << 4;
    if (iVar1 != 0) {
      lVar2 = (longlong)param_2 - (longlong)param_3;
      do {
        *(int *)(param_3 + lVar2) = (int)*(float *)param_3;
        param_3 = param_3 + 4;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  else {
    if (iVar1 != 3) {
      return -0x7789f794;
    }
    memcpy(param_2,param_3,(ulonglong)(param_4 << 6));
  }
  return 0;
}

// ==========================================================================
// D3DXEffects__CEffect__SetMatPtr
// Address: 18012aa7c   Size: 309 bytes
// Mangled: ?SetMatPtr@CEffect@D3DXEffects@@AEAAJPEAUSType@2@PEAEPEAPEBUD3DXMATRIX@@I@Z
// ==========================================================================
/* private: long __cdecl D3DXEffects__CEffect__SetMatPtr(struct D3DXEffects__SType *
   __ptr64,unsigned char * __ptr64,struct D3DXMATRIX const * __ptr64 * __ptr64,unsigned int) __ptr64
    */

long __thiscall
D3DXEffects__CEffect__SetMatPtr
          (CEffect *self,SType *param_1,uchar *param_2,D3DXMATRIX **param_3,uint param_4)

{
  int iVar1;
  ulonglong uVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  
  iVar1 = *(int *)param_1;
  lVar4 = 0;
  if (iVar1 == 1) {
    for (; param_4 != 0; param_4 = param_4 - 1) {
      if (*param_3 != (D3DXMATRIX *)0x0) {
        uVar5 = 0;
        do {
          uVar3 = 0;
          do {
            uVar2 = (ulonglong)(uVar5 * 4 + uVar3);
            uVar3 = uVar3 + 1;
            *(uint *)(param_2 + uVar2 * 4) = (uint)(*(float *)(*param_3 + uVar2 * 4) != 0.0);
          } while (uVar3 < 4);
          uVar5 = uVar5 + 1;
        } while (uVar5 < 4);
      }
      param_2 = param_2 + 0x40;
      param_3 = param_3 + 1;
    }
  }
  else if (iVar1 == 2) {
    for (; param_4 != 0; param_4 = param_4 - 1) {
      if (*param_3 != (D3DXMATRIX *)0x0) {
        uVar5 = 0;
        do {
          uVar3 = 0;
          do {
            uVar2 = (ulonglong)(uVar5 * 4 + uVar3);
            uVar3 = uVar3 + 1;
            *(int *)(param_2 + uVar2 * 4) = (int)*(float *)(*param_3 + uVar2 * 4);
          } while (uVar3 < 4);
          uVar5 = uVar5 + 1;
        } while (uVar5 < 4);
      }
      param_2 = param_2 + 0x40;
      param_3 = param_3 + 1;
    }
  }
  else if (iVar1 == 3) {
    for (; param_4 != 0; param_4 = param_4 - 1) {
      if (*param_3 != (D3DXMATRIX *)0x0) {
        uVar5 = 0;
        do {
          uVar3 = 0;
          do {
            uVar2 = (ulonglong)(uVar5 * 4 + uVar3);
            uVar3 = uVar3 + 1;
            *(undefined4 *)(param_2 + uVar2 * 4) = *(undefined4 *)(*param_3 + uVar2 * 4);
          } while (uVar3 < 4);
          uVar5 = uVar5 + 1;
        } while (uVar5 < 4);
      }
      param_2 = param_2 + 0x40;
      param_3 = param_3 + 1;
    }
  }
  else {
    lVar4 = -0x7789f794;
  }
  return lVar4;
}

// ==========================================================================
// D3DXEffects__CEffect__SetMatT
// Address: 18012abb8   Size: 323 bytes
// Mangled: ?SetMatT@CEffect@D3DXEffects@@AEAAJPEAUSType@2@PEAEPEBUD3DXMATRIX@@I@Z
// ==========================================================================
/* private: long __cdecl D3DXEffects__CEffect__SetMatT(struct D3DXEffects__SType * __ptr64,unsigned
   char * __ptr64,struct D3DXMATRIX const * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects__CEffect__SetMatT
          (CEffect *self,SType *param_1,uchar *param_2,D3DXMATRIX *param_3,uint param_4)

{
  D3DXMATRIX *pDVar1;
  float fVar2;
  int iVar3;
  uint *puVar4;
  uchar *puVar5;
  int *piVar6;
  longlong lVar7;
  longlong lVar8;
  D3DXMATRIX *pDVar9;
  D3DXMATRIX *pDVar10;
  ulonglong uVar11;
  int *piVar12;
  uint *puVar13;
  
  iVar3 = *(int *)param_1;
  if (iVar3 == 1) {
    if (param_4 != 0) {
      uVar11 = (ulonglong)param_4;
      do {
        lVar7 = 4;
        puVar4 = (uint *)param_2;
        pDVar10 = param_3;
        do {
          lVar8 = 4;
          puVar13 = puVar4;
          do {
            *puVar13 = (uint)(*(float *)pDVar10 != 0.0);
            pDVar10 = pDVar10 + 4;
            puVar13 = puVar13 + 4;
            lVar8 = lVar8 + -1;
          } while (lVar8 != 0);
          puVar4 = puVar4 + 1;
          lVar7 = lVar7 + -1;
        } while (lVar7 != 0);
        param_3 = param_3 + 0x40;
        param_2 = (uchar *)((longlong)param_2 + 0x40);
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
  }
  else if (iVar3 == 2) {
    if (param_4 != 0) {
      uVar11 = (ulonglong)param_4;
      do {
        lVar7 = 4;
        piVar6 = (int *)param_2;
        pDVar10 = param_3;
        do {
          lVar8 = 4;
          piVar12 = piVar6;
          do {
            fVar2 = *(float *)pDVar10;
            pDVar10 = pDVar10 + 4;
            *piVar12 = (int)fVar2;
            piVar12 = piVar12 + 4;
            lVar8 = lVar8 + -1;
          } while (lVar8 != 0);
          piVar6 = piVar6 + 1;
          lVar7 = lVar7 + -1;
        } while (lVar7 != 0);
        param_3 = param_3 + 0x40;
        param_2 = (uchar *)((longlong)param_2 + 0x40);
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
  }
  else if ((iVar3 == 3) && (param_4 != 0)) {
    pDVar10 = param_3 + 0x20;
    uVar11 = (ulonglong)param_4;
    do {
      lVar7 = 4;
      puVar5 = param_2;
      pDVar9 = pDVar10;
      do {
        *(undefined4 *)puVar5 = *(undefined4 *)(pDVar9 + -0x20);
        *(undefined4 *)(puVar5 + 4) = *(undefined4 *)(pDVar9 + -0x10);
        *(undefined4 *)(puVar5 + 8) = *(undefined4 *)pDVar9;
        pDVar1 = pDVar9 + 0x10;
        pDVar9 = pDVar9 + 4;
        *(undefined4 *)(puVar5 + 0xc) = *(undefined4 *)pDVar1;
        puVar5 = puVar5 + 0x10;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
      param_2 = param_2 + 0x40;
      pDVar10 = pDVar10 + 0x40;
      uVar11 = uVar11 - 1;
    } while (uVar11 != 0);
  }
  return 0;
}

// ==========================================================================
// D3DXEffects__CEffect__SetMatTPtr
// Address: 18012ad04   Size: 337 bytes
// Mangled: ?SetMatTPtr@CEffect@D3DXEffects@@AEAAJPEAUSType@2@PEAEPEAPEBUD3DXMATRIX@@I@Z
// ==========================================================================
/* private: long __cdecl D3DXEffects__CEffect__SetMatTPtr(struct D3DXEffects__SType *
   __ptr64,unsigned char * __ptr64,struct D3DXMATRIX const * __ptr64 * __ptr64,unsigned int) __ptr64
    */

long __thiscall
D3DXEffects__CEffect__SetMatTPtr
          (CEffect *self,SType *param_1,uchar *param_2,D3DXMATRIX **param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  
  iVar2 = *(int *)param_1;
  lVar4 = 0;
  if (iVar2 == 1) {
    for (; param_4 != 0; param_4 = param_4 - 1) {
      if (*param_3 != (D3DXMATRIX *)0x0) {
        uVar5 = 0;
        do {
          uVar3 = 0;
          do {
            uVar1 = uVar5 * 4 + uVar3;
            iVar2 = uVar3 * 4;
            uVar3 = uVar3 + 1;
            *(uint *)(param_2 + (ulonglong)(uVar5 + iVar2) * 4) =
                 (uint)(*(float *)(*param_3 + (ulonglong)uVar1 * 4) != 0.0);
          } while (uVar3 < 4);
          uVar5 = uVar5 + 1;
        } while (uVar5 < 4);
      }
      param_2 = param_2 + 0x40;
      param_3 = param_3 + 1;
    }
  }
  else if (iVar2 == 2) {
    for (; param_4 != 0; param_4 = param_4 - 1) {
      if (*param_3 != (D3DXMATRIX *)0x0) {
        uVar5 = 0;
        do {
          uVar3 = 0;
          do {
            uVar1 = uVar5 * 4 + uVar3;
            iVar2 = uVar3 * 4;
            uVar3 = uVar3 + 1;
            *(int *)(param_2 + (ulonglong)(uVar5 + iVar2) * 4) =
                 (int)*(float *)(*param_3 + (ulonglong)uVar1 * 4);
          } while (uVar3 < 4);
          uVar5 = uVar5 + 1;
        } while (uVar5 < 4);
      }
      param_2 = param_2 + 0x40;
      param_3 = param_3 + 1;
    }
  }
  else if (iVar2 == 3) {
    for (; param_4 != 0; param_4 = param_4 - 1) {
      if (*param_3 != (D3DXMATRIX *)0x0) {
        uVar5 = 0;
        do {
          uVar3 = 0;
          do {
            uVar1 = uVar5 * 4 + uVar3;
            iVar2 = uVar3 * 4;
            uVar3 = uVar3 + 1;
            *(undefined4 *)(param_2 + (ulonglong)(uVar5 + iVar2) * 4) =
                 *(undefined4 *)(*param_3 + (ulonglong)uVar1 * 4);
          } while (uVar3 < 4);
          uVar5 = uVar5 + 1;
        } while (uVar5 < 4);
      }
      param_2 = param_2 + 0x40;
      param_3 = param_3 + 1;
    }
  }
  else {
    lVar4 = -0x7789f794;
  }
  return lVar4;
}

// ==========================================================================
// D3DXEffects__CEffect__SetMatTSingle
// Address: 18012ae5c   Size: 187 bytes
// Mangled: ?SetMatTSingle@CEffect@D3DXEffects@@AEAAJPEAUSType@2@PEAEPEBUD3DXMATRIX@@@Z
// ==========================================================================
/* private: long __cdecl D3DXEffects__CEffect__SetMatTSingle(struct D3DXEffects__SType *
   __ptr64,unsigned char * __ptr64,struct D3DXMATRIX const * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__CEffect__SetMatTSingle(CEffect *self,SType *param_1,uchar *param_2,D3DXMATRIX *param_3)

{
  D3DXMATRIX *pDVar1;
  float fVar2;
  int iVar3;
  D3DXMATRIX *pDVar4;
  int *piVar5;
  uint *puVar6;
  longlong lVar7;
  longlong lVar8;
  
  iVar3 = *(int *)param_1;
  if (iVar3 == 1) {
    lVar7 = 4;
    do {
      lVar8 = 4;
      puVar6 = (uint *)param_2;
      do {
        *puVar6 = (uint)(*(float *)param_3 != 0.0);
        param_3 = param_3 + 4;
        puVar6 = puVar6 + 4;
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
      param_2 = (uchar *)((longlong)param_2 + 4);
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  else if (iVar3 == 2) {
    lVar7 = 4;
    do {
      lVar8 = 4;
      piVar5 = (int *)param_2;
      do {
        fVar2 = *(float *)param_3;
        param_3 = param_3 + 4;
        *piVar5 = (int)fVar2;
        piVar5 = piVar5 + 4;
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
      param_2 = (uchar *)((longlong)param_2 + 4);
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  else {
    if (iVar3 != 3) {
      return -0x7fffbffb;
    }
    pDVar4 = param_3 + 0x20;
    lVar7 = 4;
    do {
      *(undefined4 *)param_2 = *(undefined4 *)(pDVar4 + -0x20);
      *(undefined4 *)(param_2 + 4) = *(undefined4 *)(pDVar4 + -0x10);
      *(undefined4 *)(param_2 + 8) = *(undefined4 *)pDVar4;
      pDVar1 = pDVar4 + 0x10;
      pDVar4 = pDVar4 + 4;
      *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)pDVar1;
      param_2 = param_2 + 0x10;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  return 0;
}

// ==========================================================================
// D3DXEffects__CEffect__SetMatrix
// Address: 18012af20   Size: 243 bytes
// Mangled: ?SetMatrix@CEffect@D3DXEffects@@UEAAJPEBDPEBUD3DXMATRIX@@@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__CEffect__SetMatrix(char const * __ptr64,struct
   D3DXMATRIX const * __ptr64) __ptr64 */

long __thiscall D3DXEffects__CEffect__SetMatrix(CEffect *self,char *param_1,D3DXMATRIX *param_2)

{
  SType *pSVar1;
  long lVar2;
  CEffect *pCVar3;
  SHandle *pSVar4;
  
  pCVar3 = self;
  if ((longlong)param_1 < 0) {
    pSVar4 = (SHandle *)~(ulonglong)param_1;
  }
  else {
    *(undefined4 *)(self->field_0x170 + 4) = 2;
    *(undefined4 *)self->field_0x170 = 3;
    *(undefined4 *)(self->field_0x170 + 0x10) = 0;
    *(undefined4 *)(self->field_0x170 + 0x14) = 4;
    *(undefined4 *)(self->field_0x170 + 0x18) = 4;
    pSVar4 = D3DXEffects__CEffect__FindValue(self,param_1,1,1);
    if (pSVar4 == (SHandle *)0x0) {
      return -0x7789f794;
    }
  }
  pSVar1 = (SType *)pSVar4->field_0x8;
  if ((*(int *)(pSVar1 + 4) != 2) ||
     ((*(int *)(pSVar1 + 0x10) != 0 && (*(int *)&pSVar4->field_0x18 == -1)))) {
    return -0x7789f794;
  }
  if (*(int *)&self->field_0xa0 == 3) {
    lVar2 = RecordSetMatrix(self,(char *)~(ulonglong)pSVar4,param_2);
    return lVar2;
  }
  SetMatTSingle(pCVar3,pSVar1,*(uchar **)pSVar4->pad_0x0,param_2);
  *(undefined4 *)((longlong)&self->field_0x48 + 4) = 0;
  *(undefined4 *)pSVar4->field_0x10 = *(undefined4 *)self->field_0x68;
  if (*(int *)self->field_0x78 != 0) {
    DirtyDependenciesEx(self,pSVar4);
  }
  return *(long *)((longlong)&self->field_0x48 + 4);
}

// ==========================================================================
// D3DXEffects__CEffect__SetMatrixArray
// Address: 18012b020   Size: 265 bytes
// Mangled: ?SetMatrixArray@CEffect@D3DXEffects@@UEAAJPEBDPEBUD3DXMATRIX@@I@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__CEffect__SetMatrixArray(char const * __ptr64,struct
   D3DXMATRIX const * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects__CEffect__SetMatrixArray(CEffect *self,char *param_1,D3DXMATRIX *param_2,uint param_3)

{
  SType *pSVar1;
  long lVar2;
  CEffect *pCVar3;
  SHandle *pSVar4;
  
  pCVar3 = self;
  if ((longlong)param_1 < 0) {
    pSVar4 = (SHandle *)~(ulonglong)param_1;
  }
  else {
    *(undefined4 *)(self->field_0x170 + 4) = 2;
    *(undefined4 *)self->field_0x170 = 3;
    *(uint *)(self->field_0x170 + 0x10) = param_3;
    *(undefined4 *)(self->field_0x170 + 0x14) = 4;
    *(undefined4 *)(self->field_0x170 + 0x18) = 4;
    pSVar4 = D3DXEffects__CEffect__FindValue(self,param_1,1,1);
    if (pSVar4 == (SHandle *)0x0) {
      return -0x7789f794;
    }
  }
  pSVar1 = (SType *)pSVar4->field_0x8;
  if (((*(int *)(pSVar1 + 4) != 2) || (*(uint *)(pSVar1 + 0x10) < param_3)) ||
     (*(int *)&pSVar4->field_0x18 != -1)) {
    return -0x7789f794;
  }
  if (*(int *)&self->field_0xa0 == 3) {
    lVar2 = RecordSetMatrixArray(self,(char *)~(ulonglong)pSVar4,param_2,param_3);
    return lVar2;
  }
  lVar2 = D3DXEffects__CEffect__SetMatT(pCVar3,pSVar1,*(uchar **)pSVar4->pad_0x0,param_2,param_3);
  if (lVar2 < 0) {
    return lVar2;
  }
  *(undefined4 *)((longlong)&self->field_0x48 + 4) = 0;
  *(undefined4 *)pSVar4->field_0x10 = *(undefined4 *)self->field_0x68;
  if (*(int *)self->field_0x78 != 0) {
    DirtyDependenciesEx(self,pSVar4);
  }
  return *(long *)((longlong)&self->field_0x48 + 4);
}

// ==========================================================================
// D3DXEffects__CEffect__SetMatrixPointerArray
// Address: 18012b130   Size: 265 bytes
// Mangled: ?SetMatrixPointerArray@CEffect@D3DXEffects@@UEAAJPEBDPEAPEBUD3DXMATRIX@@I@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__CEffect__SetMatrixPointerArray(char const *
   __ptr64,struct D3DXMATRIX const * __ptr64 * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects__CEffect__SetMatrixPointerArray
          (CEffect *self,char *param_1,D3DXMATRIX **param_2,uint param_3)

{
  SType *pSVar1;
  long lVar2;
  CEffect *pCVar3;
  SHandle *pSVar4;
  
  pCVar3 = self;
  if ((longlong)param_1 < 0) {
    pSVar4 = (SHandle *)~(ulonglong)param_1;
  }
  else {
    *(undefined4 *)(self->field_0x170 + 4) = 2;
    *(undefined4 *)self->field_0x170 = 3;
    *(uint *)(self->field_0x170 + 0x10) = param_3;
    *(undefined4 *)(self->field_0x170 + 0x14) = 4;
    *(undefined4 *)(self->field_0x170 + 0x18) = 4;
    pSVar4 = D3DXEffects__CEffect__FindValue(self,param_1,1,1);
    if (pSVar4 == (SHandle *)0x0) {
      return -0x7789f794;
    }
  }
  pSVar1 = (SType *)pSVar4->field_0x8;
  if (((*(int *)(pSVar1 + 4) != 2) || (*(uint *)(pSVar1 + 0x10) < param_3)) ||
     (*(int *)&pSVar4->field_0x18 != -1)) {
    return -0x7789f794;
  }
  if (*(int *)&self->field_0xa0 == 3) {
    lVar2 = RecordSetMatrixPointerArray(self,(char *)~(ulonglong)pSVar4,param_2,param_3);
    return lVar2;
  }
  lVar2 = D3DXEffects__CEffect__SetMatTPtr(pCVar3,pSVar1,*(uchar **)pSVar4->pad_0x0,param_2,param_3);
  if (lVar2 < 0) {
    return lVar2;
  }
  *(undefined4 *)((longlong)&self->field_0x48 + 4) = 0;
  *(undefined4 *)pSVar4->field_0x10 = *(undefined4 *)self->field_0x68;
  if (*(int *)self->field_0x78 != 0) {
    DirtyDependenciesEx(self,pSVar4);
  }
  return *(long *)((longlong)&self->field_0x48 + 4);
}

// ==========================================================================
// D3DXEffects__CEffect__SetMatrixTranspose
// Address: 18012b240   Size: 255 bytes
// Mangled: ?SetMatrixTranspose@CEffect@D3DXEffects@@UEAAJPEBDPEBUD3DXMATRIX@@@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__CEffect__SetMatrixTranspose(char const * __ptr64,struct
   D3DXMATRIX const * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__CEffect__SetMatrixTranspose(CEffect *self,char *param_1,D3DXMATRIX *param_2)

{
  SType *pSVar1;
  long lVar2;
  CEffect *pCVar3;
  SHandle *pSVar4;
  
  pCVar3 = self;
  if ((longlong)param_1 < 0) {
    pSVar4 = (SHandle *)~(ulonglong)param_1;
  }
  else {
    *(undefined4 *)(self->field_0x170 + 4) = 2;
    *(undefined4 *)self->field_0x170 = 3;
    *(undefined4 *)(self->field_0x170 + 0x10) = 0;
    *(undefined4 *)(self->field_0x170 + 0x14) = 4;
    *(undefined4 *)(self->field_0x170 + 0x18) = 4;
    pSVar4 = D3DXEffects__CEffect__FindValue(self,param_1,1,1);
    if (pSVar4 == (SHandle *)0x0) {
      return -0x7789f794;
    }
  }
  pSVar1 = (SType *)pSVar4->field_0x8;
  if ((*(int *)(pSVar1 + 4) != 2) ||
     ((*(int *)(pSVar1 + 0x10) != 0 && (*(int *)&pSVar4->field_0x18 == -1)))) {
    return -0x7789f794;
  }
  if (*(int *)&self->field_0xa0 == 3) {
    lVar2 = RecordSetMatrixTranspose(self,(char *)~(ulonglong)pSVar4,param_2);
    return lVar2;
  }
  lVar2 = D3DXEffects__CEffect__SetMat(pCVar3,pSVar1,*(uchar **)pSVar4->pad_0x0,param_2,1);
  if (lVar2 < 0) {
    return lVar2;
  }
  *(undefined4 *)((longlong)&self->field_0x48 + 4) = 0;
  *(undefined4 *)pSVar4->field_0x10 = *(undefined4 *)self->field_0x68;
  if (*(int *)self->field_0x78 != 0) {
    DirtyDependenciesEx(self,pSVar4);
  }
  return *(long *)((longlong)&self->field_0x48 + 4);
}

// ==========================================================================
// D3DXEffects__CEffect__SetMatrixTransposeArray
// Address: 18012b350   Size: 265 bytes
// Mangled: ?SetMatrixTransposeArray@CEffect@D3DXEffects@@UEAAJPEBDPEBUD3DXMATRIX@@I@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__CEffect__SetMatrixTransposeArray(char const *
   __ptr64,struct D3DXMATRIX const * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects__CEffect__SetMatrixTransposeArray
          (CEffect *self,char *param_1,D3DXMATRIX *param_2,uint param_3)

{
  SType *pSVar1;
  long lVar2;
  CEffect *pCVar3;
  SHandle *pSVar4;
  
  pCVar3 = self;
  if ((longlong)param_1 < 0) {
    pSVar4 = (SHandle *)~(ulonglong)param_1;
  }
  else {
    *(undefined4 *)(self->field_0x170 + 4) = 2;
    *(undefined4 *)self->field_0x170 = 3;
    *(uint *)(self->field_0x170 + 0x10) = param_3;
    *(undefined4 *)(self->field_0x170 + 0x14) = 4;
    *(undefined4 *)(self->field_0x170 + 0x18) = 4;
    pSVar4 = D3DXEffects__CEffect__FindValue(self,param_1,1,1);
    if (pSVar4 == (SHandle *)0x0) {
      return -0x7789f794;
    }
  }
  pSVar1 = (SType *)pSVar4->field_0x8;
  if (((*(int *)(pSVar1 + 4) != 2) || (*(uint *)(pSVar1 + 0x10) < param_3)) ||
     (*(int *)&pSVar4->field_0x18 != -1)) {
    return -0x7789f794;
  }
  if (*(int *)&self->field_0xa0 == 3) {
    lVar2 = RecordSetMatrixTransposeArray(self,(char *)~(ulonglong)pSVar4,param_2,param_3);
    return lVar2;
  }
  lVar2 = D3DXEffects__CEffect__SetMat(pCVar3,pSVar1,*(uchar **)pSVar4->pad_0x0,param_2,param_3);
  if (lVar2 < 0) {
    return lVar2;
  }
  *(undefined4 *)((longlong)&self->field_0x48 + 4) = 0;
  *(undefined4 *)pSVar4->field_0x10 = *(undefined4 *)self->field_0x68;
  if (*(int *)self->field_0x78 != 0) {
    DirtyDependenciesEx(self,pSVar4);
  }
  return *(long *)((longlong)&self->field_0x48 + 4);
}

// ==========================================================================
// D3DXEffects__CEffect__SetMatrixTransposePointerArray
// Address: 18012b460   Size: 265 bytes
// Mangled: ?SetMatrixTransposePointerArray@CEffect@D3DXEffects@@UEAAJPEBDPEAPEBUD3DXMATRIX@@I@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__CEffect__SetMatrixTransposePointerArray(char const *
   __ptr64,struct D3DXMATRIX const * __ptr64 * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects__CEffect__SetMatrixTransposePointerArray
          (CEffect *self,char *param_1,D3DXMATRIX **param_2,uint param_3)

{
  SType *pSVar1;
  long lVar2;
  CEffect *pCVar3;
  SHandle *pSVar4;
  
  pCVar3 = self;
  if ((longlong)param_1 < 0) {
    pSVar4 = (SHandle *)~(ulonglong)param_1;
  }
  else {
    *(undefined4 *)(self->field_0x170 + 4) = 2;
    *(undefined4 *)self->field_0x170 = 3;
    *(uint *)(self->field_0x170 + 0x10) = param_3;
    *(undefined4 *)(self->field_0x170 + 0x14) = 4;
    *(undefined4 *)(self->field_0x170 + 0x18) = 4;
    pSVar4 = D3DXEffects__CEffect__FindValue(self,param_1,1,1);
    if (pSVar4 == (SHandle *)0x0) {
      return -0x7789f794;
    }
  }
  pSVar1 = (SType *)pSVar4->field_0x8;
  if (((*(int *)(pSVar1 + 4) != 2) || (*(uint *)(pSVar1 + 0x10) < param_3)) ||
     (*(int *)&pSVar4->field_0x18 != -1)) {
    return -0x7789f794;
  }
  if (*(int *)&self->field_0xa0 == 3) {
    lVar2 = RecordSetMatrixTransposePointerArray(self,(char *)~(ulonglong)pSVar4,param_2,param_3);
    return lVar2;
  }
  lVar2 = D3DXEffects__CEffect__SetMatPtr(pCVar3,pSVar1,*(uchar **)pSVar4->pad_0x0,param_2,param_3);
  if (lVar2 < 0) {
    return lVar2;
  }
  *(undefined4 *)((longlong)&self->field_0x48 + 4) = 0;
  *(undefined4 *)pSVar4->field_0x10 = *(undefined4 *)self->field_0x68;
  if (*(int *)self->field_0x78 != 0) {
    DirtyDependenciesEx(self,pSVar4);
  }
  return *(long *)((longlong)&self->field_0x48 + 4);
}

// ==========================================================================
// D3DXEffects__CEffect__SetString
// Address: 18012b570   Size: 241 bytes
// Mangled: ?SetString@CEffect@D3DXEffects@@UEAAJPEBD0@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__CEffect__SetString(char const * __ptr64,char const *
   __ptr64) __ptr64 */

long __thiscall D3DXEffects__CEffect__SetString(CEffect *self,char *param_1,char *param_2)

{
  int *piVar1;
  long lVar2;
  SHandle *pSVar3;
  
  *(undefined4 *)(self->field_0x170 + 4) = 4;
  *(undefined4 *)self->field_0x170 = 4;
  *(undefined4 *)(self->field_0x170 + 0x10) = 0;
  pSVar3 = D3DXEffects__CEffect__FindValue(self,param_1,1,1);
  if (((pSVar3 == (SHandle *)0x0) ||
      (((piVar1 = (int *)pSVar3->field_0x8, piVar1[4] != 0 && (*(int *)&pSVar3->field_0x18 == -1))
       || (piVar1[1] != 4)))) || (*piVar1 != 4)) {
    lVar2 = -0x7789f794;
  }
  else if (*(int *)&self->field_0xa0 == 3) {
    lVar2 = RecordSetString(self,(char *)~(ulonglong)pSVar3,param_2);
  }
  else {
    lVar2 = SetStr(self,param_2,**(ulong **)pSVar3->pad_0x0,
                   *(CD3DXVariableShare **)
                    (*(longlong *)
                      (self->field_0x150 + (ulonglong)*(uint *)(pSVar3->pad_0x20 + 4) * 8) + 0x68));
    if (-1 < lVar2) {
      *(undefined4 *)((longlong)&self->field_0x48 + 4) = 0;
      *(undefined4 *)pSVar3->field_0x10 = *(undefined4 *)self->field_0x68;
      if (*(int *)self->field_0x78 != 0) {
        DirtyDependenciesEx(self,pSVar3);
      }
      lVar2 = *(long *)((longlong)&self->field_0x48 + 4);
    }
  }
  return lVar2;
}

// ==========================================================================
// D3DXEffects__CEffect__SetTechnique
// Address: 18012b670   Size: 79 bytes
// Mangled: ?SetTechnique@CEffect@D3DXEffects@@UEAAJPEBD@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__CEffect__SetTechnique(char const * __ptr64) __ptr64 */

long __thiscall D3DXEffects__CEffect__SetTechnique(CEffect *self,char *param_1)

{
  undefined2 uVar1;
  STechnique *pSVar2;
  ulong in_R8D;
  
  if ((*(int *)&self->field_0xa0 == 4) ||
     (pSVar2 = D3DXEffects__CEffect__FindTechnique(self,param_1,in_R8D), pSVar2 == (STechnique *)0x0)) {
    return -0x7789f794;
  }
  uVar1 = *(undefined2 *)((longlong)&pSVar2->field_0x20 + 4);
  *(uint *)&self->field_0x208 = *(uint *)&self->field_0x208 & 0xffffffbf;
  *(undefined2 *)((longlong)&self->field_0xa0 + 6) = uVar1;
  self->field_0xa8 = 0;
  return 0;
}

// ==========================================================================
// D3DXEffects__CEffect__SetTexture
// Address: 18012b6d0   Size: 298 bytes
// Mangled: ?SetTexture@CEffect@D3DXEffects@@UEAAJPEBDPEAUIDirect3DBaseTexture9@@@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__CEffect__SetTexture(char const * __ptr64,struct
   IDirect3DBaseTexture9 * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__CEffect__SetTexture(CEffect *self,char *param_1,IDirect3DBaseTexture9 *param_2)

{
  CD3DXVariableShare *pCVar1;
  long lVar2;
  ulonglong uVar3;
  SHandle *pSVar4;
  
  if ((longlong)param_1 < 0) {
    pSVar4 = (SHandle *)~(ulonglong)param_1;
  }
  else {
    *(undefined4 *)(self->field_0x170 + 4) = 4;
    *(undefined4 *)self->field_0x170 = 5;
    *(undefined4 *)(self->field_0x170 + 0x10) = 0;
    pSVar4 = D3DXEffects__CEffect__FindValue(self,param_1,1,1);
    if (pSVar4 == (SHandle *)0x0) {
      return -0x7789f794;
    }
  }
  if (((((int *)pSVar4->field_0x8)[4] != 0) && (*(int *)&pSVar4->field_0x18 == -1)) ||
     (4 < *(int *)pSVar4->field_0x8 - 5U)) {
    return -0x7789f794;
  }
  if (*(int *)&self->field_0xa0 == 3) {
    lVar2 = RecordSetTexture(self,(char *)~(ulonglong)pSVar4,param_2);
    return lVar2;
  }
  pCVar1 = *(CD3DXVariableShare **)
            (*(longlong *)(self->field_0x150 + (ulonglong)*(uint *)(pSVar4->pad_0x20 + 4) * 8) +
            0x68);
  uVar3 = (ulonglong)**(uint **)pSVar4->pad_0x0;
  if (pCVar1 != (CD3DXVariableShare *)0x0) {
    uVar3 = (ulonglong)*(uint *)(pCVar1->field_0x10 + uVar3 * 4);
  }
  if (param_2 == *(IDirect3DBaseTexture9 **)(self->field_0x30 + 8 + uVar3 * 0x28)) {
    return 0;
  }
  lVar2 = SetTex(self,param_2,**(uint **)pSVar4->pad_0x0,pCVar1);
  if (lVar2 < 0) {
    return lVar2;
  }
  *(undefined4 *)((longlong)&self->field_0x48 + 4) = 0;
  *(undefined4 *)pSVar4->field_0x10 = *(undefined4 *)self->field_0x68;
  if (*(int *)self->field_0x78 != 0) {
    DirtyDependenciesEx(self,pSVar4);
  }
  return *(long *)((longlong)&self->field_0x48 + 4);
}

// ==========================================================================
// D3DXEffects__CEffect__SetValue
// Address: 18012b810   Size: 211 bytes
// Mangled: ?SetValue@CEffect@D3DXEffects@@UEAAJPEBDPEBXI@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__CEffect__SetValue(char const * __ptr64,void const *
   __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects__CEffect__SetValue(CEffect *self,char *param_1,void *param_2,uint param_3)

{
  long lVar1;
  SHandle *pSVar2;
  
  if ((longlong)param_1 < 0) {
    pSVar2 = (SHandle *)~(ulonglong)param_1;
  }
  else {
    pSVar2 = D3DXEffects__CEffect__FindValue(self,param_1,1,0);
    if (pSVar2 == (SHandle *)0x0) {
      return -0x7789f794;
    }
  }
  if ((param_3 != 0xffffffff) && (param_3 < *(uint *)((longlong)&pSVar2->field_0x18 + 4))) {
    return -0x7789f794;
  }
  if (*(int *)&self->field_0xa0 == 3) {
    lVar1 = RecordSetValue(self,(char *)~(ulonglong)pSVar2,param_2,param_3);
    return lVar1;
  }
  if (pSVar2->pad_0x20[1] == '\0') {
    lVar1 = D3DXEffects__CEffect__Set(self,pSVar2,param_2);
    if (lVar1 < 0) {
      return lVar1;
    }
  }
  else {
    memcpy(*(void **)pSVar2->pad_0x0,param_2,(ulonglong)*(uint *)((longlong)&pSVar2->field_0x18 + 4)
          );
  }
  *(undefined4 *)((longlong)&self->field_0x48 + 4) = 0;
  *(undefined4 *)pSVar2->field_0x10 = *(undefined4 *)self->field_0x68;
  if (*(int *)self->field_0x78 != 0) {
    DirtyDependenciesEx(self,pSVar2);
  }
  return *(long *)((longlong)&self->field_0x48 + 4);
}

// ==========================================================================
// D3DXEffects__CEffect__SetVector
// Address: 18012b8f0   Size: 599 bytes
// Mangled: ?SetVector@CEffect@D3DXEffects@@UEAAJPEBDPEBUD3DXVECTOR4@@@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__CEffect__SetVector(char const * __ptr64,struct
   D3DXVECTOR4 const * __ptr64) __ptr64 */

long __thiscall D3DXEffects__CEffect__SetVector(CEffect *self,char *param_1,D3DXVECTOR4 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  longlong lVar9;
  uint uVar10;
  SHandle *pSVar11;
  uint uVar12;
  ulonglong uVar13;
  
  if ((longlong)param_1 < 0) {
    pSVar11 = (SHandle *)~(ulonglong)param_1;
  }
  else {
    *(undefined4 *)(self->field_0x170 + 4) = 1;
    *(undefined4 *)self->field_0x170 = 3;
    *(undefined4 *)(self->field_0x170 + 0x10) = 0;
    *(undefined4 *)(self->field_0x170 + 0x14) = 4;
    *(undefined4 *)(self->field_0x170 + 0x18) = 1;
    pSVar11 = D3DXEffects__CEffect__FindValue(self,param_1,1,1);
    if (pSVar11 == (SHandle *)0x0) {
      return -0x7789f794;
    }
  }
  piVar5 = (int *)pSVar11->field_0x8;
  if (((piVar5[4] != 0) && (*(int *)&pSVar11->field_0x18 == -1)) || (1 < (uint)piVar5[1])) {
    return -0x7789f794;
  }
  if (*(int *)&self->field_0xa0 == 3) {
    lVar6 = RecordSetVector(self,(char *)~(ulonglong)pSVar11,param_2);
    return lVar6;
  }
  iVar8 = *piVar5;
  uVar12 = piVar5[5];
  uVar13 = (ulonglong)uVar12;
  if (iVar8 == 3) {
    memcpy(*(void **)pSVar11->pad_0x0,param_2,uVar13 << 2);
  }
  else if (iVar8 == 2) {
    if (uVar12 == 1) {
      fVar1 = *(float *)param_2;
      iVar8 = 0xff;
      fVar2 = *(float *)(param_2 + 4);
      fVar3 = *(float *)(param_2 + 8);
      fVar4 = *(float *)(param_2 + 0xc);
      if (fVar1 < 1.0) {
        if (0.0 < fVar1) {
          uVar12 = (uint)(longlong)(fVar1 * 255.0 + 0.5);
        }
        else {
          uVar12 = 0;
        }
      }
      else {
        uVar12 = 0xff;
      }
      if (fVar2 < 1.0) {
        if (0.0 < fVar2) {
          uVar10 = (uint)(longlong)(fVar2 * 255.0 + 0.5);
        }
        else {
          uVar10 = 0;
        }
      }
      else {
        uVar10 = 0xff;
      }
      if (fVar3 < 1.0) {
        if (0.0 < fVar3) {
          uVar7 = (uint)(longlong)(fVar3 * 255.0 + 0.5);
        }
        else {
          uVar7 = 0;
        }
      }
      else {
        uVar7 = 0xff;
      }
      if (fVar4 < 1.0) {
        if (0.0 < fVar4) {
          iVar8 = (int)(longlong)(fVar4 * 255.0 + 0.5);
        }
        else {
          iVar8 = 0;
        }
      }
      **(uint **)pSVar11->pad_0x0 = ((iVar8 << 8 | uVar12) << 8 | uVar10) << 8 | uVar7;
    }
    else if (uVar12 != 0) {
      lVar9 = 0;
      do {
        *(int *)(lVar9 + *(longlong *)pSVar11->pad_0x0) = (int)*(float *)(param_2 + lVar9);
        lVar9 = lVar9 + 4;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
    }
  }
  else {
    if (iVar8 != 1) {
      return -0x7789f794;
    }
    if (uVar12 != 0) {
      lVar9 = 0;
      do {
        *(uint *)(lVar9 + *(longlong *)pSVar11->pad_0x0) =
             (uint)(*(float *)(param_2 + lVar9) != 0.0);
        lVar9 = lVar9 + 4;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
    }
  }
  *(undefined4 *)((longlong)&self->field_0x48 + 4) = 0;
  *(undefined4 *)pSVar11->field_0x10 = *(undefined4 *)self->field_0x68;
  if (*(int *)self->field_0x78 != 0) {
    DirtyDependenciesEx(self,pSVar11);
  }
  return *(long *)((longlong)&self->field_0x48 + 4);
}

// ==========================================================================
// D3DXEffects__CEffect__SetVectorArray
// Address: 18012bb50   Size: 470 bytes
// Mangled: ?SetVectorArray@CEffect@D3DXEffects@@UEAAJPEBDPEBUD3DXVECTOR4@@I@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__CEffect__SetVectorArray(char const * __ptr64,struct
   D3DXVECTOR4 const * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects__CEffect__SetVectorArray(CEffect *self,char *param_1,D3DXVECTOR4 *param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  long lVar3;
  uint *puVar4;
  uint *_Dst;
  SHandle *pSVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  
  uVar6 = (ulonglong)param_3;
  if ((longlong)param_1 < 0) {
    pSVar5 = (SHandle *)~(ulonglong)param_1;
  }
  else {
    *(undefined4 *)(self->field_0x170 + 4) = 1;
    *(undefined4 *)self->field_0x170 = 3;
    *(uint *)(self->field_0x170 + 0x10) = param_3;
    *(undefined4 *)(self->field_0x170 + 0x14) = 4;
    *(undefined4 *)(self->field_0x170 + 0x18) = 1;
    pSVar5 = D3DXEffects__CEffect__FindValue(self,param_1,1,1);
    if (pSVar5 == (SHandle *)0x0) {
      return -0x7789f794;
    }
  }
  piVar2 = (int *)pSVar5->field_0x8;
  if (((piVar2[4] != 0) && (*(int *)&pSVar5->field_0x18 == -1)) && (param_3 <= (uint)piVar2[4])) {
    if (*(int *)&self->field_0xa0 == 3) {
      lVar3 = RecordSetVectorArray(self,(char *)~(ulonglong)pSVar5,param_2,param_3);
      return lVar3;
    }
    if (piVar2[1] == 1) {
      uVar7 = piVar2[5];
      iVar1 = *piVar2;
      _Dst = *(uint **)pSVar5->pad_0x0;
      if (4 < uVar7) {
        uVar7 = 4;
      }
      if (iVar1 == 1) {
        while (param_3 != 0) {
          if (uVar7 != 0) {
            uVar8 = (ulonglong)uVar7;
            puVar4 = _Dst;
            do {
              *puVar4 = (uint)(*(float *)((longlong)puVar4 + ((longlong)param_2 - (longlong)_Dst))
                              != 0.0);
              puVar4 = puVar4 + 1;
              uVar8 = uVar8 - 1;
            } while (uVar8 != 0);
          }
          _Dst = _Dst + 4;
          param_2 = param_2 + 0x10;
          param_3 = (int)uVar6 - 1;
          uVar6 = (ulonglong)param_3;
        }
      }
      else if (iVar1 == 2) {
        while (param_3 != 0) {
          if (uVar7 != 0) {
            uVar8 = (ulonglong)uVar7;
            puVar4 = _Dst;
            do {
              *puVar4 = (int)*(float *)(((longlong)param_2 - (longlong)_Dst) + (longlong)puVar4);
              puVar4 = puVar4 + 1;
              uVar8 = uVar8 - 1;
            } while (uVar8 != 0);
          }
          _Dst = _Dst + 4;
          param_2 = param_2 + 0x10;
          param_3 = (int)uVar6 - 1;
          uVar6 = (ulonglong)param_3;
        }
      }
      else {
        if (iVar1 != 3) {
          return -0x7789f794;
        }
        memcpy(_Dst,param_2,uVar6 << 4);
      }
      *(undefined4 *)((longlong)&self->field_0x48 + 4) = 0;
      *(undefined4 *)pSVar5->field_0x10 = *(undefined4 *)self->field_0x68;
      if (*(int *)self->field_0x78 != 0) {
        DirtyDependenciesEx(self,pSVar5);
      }
      return *(long *)((longlong)&self->field_0x48 + 4);
    }
  }
  return -0x7789f794;
}

// ==========================================================================
// D3DXEffects__CEffect__UpdatePSRef
// Address: 18012bd30   Size: 375 bytes
// Mangled: ?UpdatePSRef@CEffect@D3DXEffects@@AEAAJPEAUSReference@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl D3DXEffects__CEffect__UpdatePSRef(struct D3DXEffects__SReference * __ptr64)
   __ptr64 */

long __thiscall D3DXEffects__CEffect__UpdatePSRef(CEffect *self,SReference *param_1)

{
  longlong *plVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  CBuffer *pCVar7;
  uint local_res10 [2];
  longlong *local_res18;
  CBuffer *local_res20;
  
  local_res18 = (longlong *)0x0;
  local_res10[0] = 0;
  plVar1 = (longlong *)param_1->field_0x8;
  local_res20 = (CBuffer *)0x0;
  iVar4 = (**(code **)(*plVar1 + 0x20))(plVar1,0,local_res10);
  if ((iVar4 < 0) ||
     (plVar1 = (longlong *)param_1->field_0x8,
     iVar4 = (**(code **)(*plVar1 + 0x18))(plVar1,&local_res18), iVar4 < 0)) goto LAB_18012be7f;
  puVar6 = &param_1->field_0x10;
  if (((longlong *)*puVar6 == (longlong *)0x0) ||
     (uVar3 = (**(code **)(*(longlong *)*puVar6 + 0x20))((void *)(*puVar6)), uVar3 < local_res10[0])) {
    iVar4 = D3DXCore__CBuffer__Create(local_res10[0],&local_res20);
    if (-1 < iVar4) {
      if ((longlong *)*puVar6 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*puVar6 + 0x10))((void *)(*puVar6));
      }
      *puVar6 = local_res20;
      goto LAB_18012be02;
    }
    pCVar7 = local_res20;
  }
  else {
LAB_18012be02:
    puVar6 = &param_1->field_0x8;
    plVar1 = (longlong *)*puVar6;
    pcVar2 = *(code **)(*plVar1 + 0x20);
    uVar5 = (**(code **)(*(longlong *)param_1->field_0x10 + 0x18))((void *)(param_1->field_0x10));
    iVar4 = (*pcVar2)(plVar1,uVar5,local_res10);
    if ((iVar4 < 0) || (local_res18 == (longlong *)self->field_0x18)) goto LAB_18012be7f;
    if ((longlong *)*puVar6 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*puVar6 + 0x10))((void *)(*puVar6));
      *puVar6 = 0;
    }
    CreatePSRef(self,param_1);
    pCVar7 = (CBuffer *)0x0;
  }
  if (pCVar7 != (CBuffer *)0x0) {
    (*pCVar7->vftable->Release)(pCVar7);
  }
LAB_18012be7f:
  if (local_res18 != (longlong *)0x0) {
    (**(code **)(*local_res18 + 0x10))(local_res18);
  }
  return iVar4;
}

// ==========================================================================
// D3DXEffects__CEffect__UpdateVSRef
// Address: 18012beb0   Size: 375 bytes
// Mangled: ?UpdateVSRef@CEffect@D3DXEffects@@AEAAJPEAUSReference@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl D3DXEffects__CEffect__UpdateVSRef(struct D3DXEffects__SReference * __ptr64)
   __ptr64 */

long __thiscall D3DXEffects__CEffect__UpdateVSRef(CEffect *self,SReference *param_1)

{
  longlong *plVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  CBuffer *pCVar7;
  uint local_res10 [2];
  longlong *local_res18;
  CBuffer *local_res20;
  
  local_res18 = (longlong *)0x0;
  local_res10[0] = 0;
  plVar1 = (longlong *)param_1->field_0x8;
  local_res20 = (CBuffer *)0x0;
  iVar4 = (**(code **)(*plVar1 + 0x20))(plVar1,0,local_res10);
  if ((iVar4 < 0) ||
     (plVar1 = (longlong *)param_1->field_0x8,
     iVar4 = (**(code **)(*plVar1 + 0x18))(plVar1,&local_res18), iVar4 < 0)) goto LAB_18012bfff;
  puVar6 = &param_1->field_0x10;
  if (((longlong *)*puVar6 == (longlong *)0x0) ||
     (uVar3 = (**(code **)(*(longlong *)*puVar6 + 0x20))((void *)(*puVar6)), uVar3 < local_res10[0])) {
    iVar4 = D3DXCore__CBuffer__Create(local_res10[0],&local_res20);
    if (-1 < iVar4) {
      if ((longlong *)*puVar6 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*puVar6 + 0x10))((void *)(*puVar6));
      }
      *puVar6 = local_res20;
      goto LAB_18012bf82;
    }
    pCVar7 = local_res20;
  }
  else {
LAB_18012bf82:
    puVar6 = &param_1->field_0x8;
    plVar1 = (longlong *)*puVar6;
    pcVar2 = *(code **)(*plVar1 + 0x20);
    uVar5 = (**(code **)(*(longlong *)param_1->field_0x10 + 0x18))((void *)(param_1->field_0x10));
    iVar4 = (*pcVar2)(plVar1,uVar5,local_res10);
    if ((iVar4 < 0) || (local_res18 == (longlong *)self->field_0x18)) goto LAB_18012bfff;
    if ((longlong *)*puVar6 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*puVar6 + 0x10))((void *)(*puVar6));
      *puVar6 = 0;
    }
    CreateVSRef(self,param_1);
    pCVar7 = (CBuffer *)0x0;
  }
  if (pCVar7 != (CBuffer *)0x0) {
    (*pCVar7->vftable->Release)(pCVar7);
  }
LAB_18012bfff:
  if (local_res18 != (longlong *)0x0) {
    (**(code **)(*local_res18 + 0x10))(local_res18);
  }
  return iVar4;
}

// ==========================================================================
// D3DXEffects__CEffect___Get
// Address: 18012c38c   Size: 1206 bytes
// Mangled: ?_Get@CEffect@D3DXEffects@@AEAAJPEAPEAUSType@2@PEAPEAE1PEAVCD3DXVariableShare@2@H@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl D3DXEffects__CEffect___Get(struct D3DXEffects__SType * __ptr64 *
   __ptr64,unsigned char * __ptr64 * __ptr64,unsigned char * __ptr64 * __ptr64,class
   D3DXEffects__CD3DXVariableShare * __ptr64,int) __ptr64 */

long __thiscall
D3DXEffects__CEffect___Get
          (CEffect *self,SType **param_1,uchar **param_2,uchar **param_3,CD3DXVariableShare *param_4
          ,int param_5)

{
  int iVar1;
  uint uVar2;
  SType *pSVar3;
  longlong *plVar4;
  long lVar5;
  uint uVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  int iVar9;
  uchar *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  longlong lVar15;
  ulonglong local_40;
  
  lVar5 = 0;
  pSVar3 = *param_1;
  iVar9 = *(int *)(pSVar3 + 4);
  iVar1 = *(int *)pSVar3;
  if (param_5 == 0) {
    local_40 = (ulonglong)*(uint *)(pSVar3 + 0x10);
    if (*(uint *)(pSVar3 + 0x10) == 0) {
      local_40 = 1;
    }
  }
  else {
    local_40 = 1;
  }
  uVar11 = (uint)local_40;
  if ((((iVar9 == 0) || (iVar9 == 1)) || (iVar9 == 2)) || (iVar9 == 3)) {
    uVar14 = *(uint *)(pSVar3 + 0x14);
    uVar8 = (ulonglong)uVar14;
    uVar2 = *(uint *)(pSVar3 + 0x18);
    if (iVar1 == 1) {
      if (uVar11 != 0) {
        lVar15 = 0x40;
        if (iVar9 != 2) {
          lVar15 = 0x10;
        }
        do {
          uVar11 = 0;
          if (uVar2 != 0) {
            do {
              uVar13 = 0;
              if (uVar14 != 0) {
                do {
                  uVar12 = uVar13 + uVar11 * 4;
                  iVar9 = uVar13 * uVar2;
                  uVar13 = uVar13 + 1;
                  *(uint *)(*param_3 + (ulonglong)(iVar9 + uVar11) * 4) =
                       (uint)(*(int *)(*param_2 + (ulonglong)uVar12 * 4) != 0);
                } while (uVar13 < uVar14);
              }
              uVar11 = uVar11 + 1;
            } while (uVar11 < uVar2);
          }
          *param_2 = *param_2 + lVar15;
          *param_3 = *param_3 + uVar2 * uVar8 * 4;
          local_40 = local_40 - 1;
        } while (local_40 != 0);
      }
    }
    else if (iVar1 == 2) {
      if (uVar11 != 0) {
        lVar15 = 0x40;
        if (iVar9 != 2) {
          lVar15 = 0x10;
        }
        do {
          uVar11 = 0;
          if (uVar2 != 0) {
            do {
              uVar13 = 0;
              if (uVar14 != 0) {
                do {
                  uVar12 = uVar11 * 4 + uVar13;
                  iVar9 = uVar13 * uVar2;
                  uVar13 = uVar13 + 1;
                  *(undefined4 *)(*param_3 + (ulonglong)(iVar9 + uVar11) * 4) =
                       *(undefined4 *)(*param_2 + (ulonglong)uVar12 * 4);
                } while (uVar13 < uVar14);
              }
              uVar11 = uVar11 + 1;
            } while (uVar11 < uVar2);
          }
          *param_2 = *param_2 + lVar15;
          *param_3 = *param_3 + uVar2 * uVar8 * 4;
          local_40 = local_40 - 1;
        } while (local_40 != 0);
      }
    }
    else {
      if (iVar1 != 3) goto LAB_18012c4ca;
      if (uVar11 != 0) {
        uVar11 = 0x40;
        if (iVar9 != 2) {
          uVar11 = 0x10;
        }
        do {
          uVar13 = 0;
          if (uVar2 != 0) {
            do {
              uVar12 = 0;
              if (uVar14 != 0) {
                do {
                  uVar6 = uVar13 * 4 + uVar12;
                  iVar9 = uVar12 * uVar2;
                  uVar12 = uVar12 + 1;
                  *(undefined4 *)(*param_3 + (ulonglong)(iVar9 + uVar13) * 4) =
                       *(undefined4 *)(*param_2 + (ulonglong)uVar6 * 4);
                } while (uVar12 < uVar14);
              }
              uVar13 = uVar13 + 1;
            } while (uVar13 < uVar2);
          }
          *param_2 = *param_2 + uVar11;
          *param_3 = *param_3 + uVar2 * uVar8 * 4;
          local_40 = local_40 - 1;
        } while (local_40 != 0);
      }
    }
    lVar5 = 0;
    *param_1 = *param_1 + 0x1c;
  }
  else {
    if (iVar9 == 4) {
      if (iVar1 == 4) {
        while (uVar11 != 0) {
          uVar8 = (ulonglong)*(uint *)*param_2;
          if (param_4 != (CD3DXVariableShare *)0x0) {
            uVar8 = (ulonglong)*(uint *)(param_4->field_0x10 + uVar8 * 4);
          }
          plVar4 = *(longlong **)(self->field_0x30 + 8 + uVar8 * 0x28);
          if (plVar4 == (longlong *)0x0) {
            uVar7 = 0;
          }
          else {
            uVar7 = (**(code **)(*plVar4 + 0x18))((void *)(plVar4));
          }
          *(undefined8 *)*param_3 = uVar7;
          *param_2 = *param_2 + 4;
          *param_3 = *param_3 + 8;
          uVar11 = (int)local_40 - 1;
          local_40 = (ulonglong)uVar11;
        }
LAB_18012c66c:
        *param_1 = *param_1 + 0x14;
        return 0;
      }
      if (((iVar1 == 5) || (iVar1 == 6)) || ((iVar1 == 7 || ((iVar1 == 8 || (iVar1 == 9)))))) {
        if (uVar11 != 0) {
          puVar10 = *param_3;
          do {
            uVar8 = (ulonglong)*(uint *)*param_2;
            if (param_4 != (CD3DXVariableShare *)0x0) {
              uVar8 = (ulonglong)*(uint *)(param_4->field_0x10 + uVar8 * 4);
            }
            *(undefined8 *)puVar10 = *(undefined8 *)(self->field_0x30 + 8 + uVar8 * 0x28);
            if (*(longlong **)*param_3 != (longlong *)0x0) {
              (**(code **)(**(longlong **)*param_3 + 8))(*(void **)(*param_3));
            }
            *param_2 = *param_2 + 4;
            *param_3 = *param_3 + 8;
            puVar10 = *param_3;
            uVar11 = (int)local_40 - 1;
            local_40 = (ulonglong)uVar11;
          } while (uVar11 != 0);
        }
        goto LAB_18012c66c;
      }
      if (iVar1 == 0xf) {
        if (uVar11 != 0) {
          puVar10 = *param_3;
          do {
            uVar8 = (ulonglong)*(uint *)*param_2;
            if (param_4 != (CD3DXVariableShare *)0x0) {
              uVar8 = (ulonglong)*(uint *)(param_4->field_0x10 + uVar8 * 4);
            }
            *(undefined8 *)puVar10 = *(undefined8 *)(self->field_0x30 + 8 + uVar8 * 0x28);
            if (*(longlong **)*param_3 != (longlong *)0x0) {
              (**(code **)(**(longlong **)*param_3 + 8))(*(void **)(*param_3));
            }
            *param_2 = *param_2 + 4;
            *param_3 = *param_3 + 8;
            puVar10 = *param_3;
            uVar11 = (int)local_40 - 1;
            local_40 = (ulonglong)uVar11;
          } while (uVar11 != 0);
        }
        goto LAB_18012c66c;
      }
      if (iVar1 == 0x10) {
        if (uVar11 != 0) {
          puVar10 = *param_3;
          do {
            uVar8 = (ulonglong)*(uint *)*param_2;
            if (param_4 != (CD3DXVariableShare *)0x0) {
              uVar8 = (ulonglong)*(uint *)(param_4->field_0x10 + uVar8 * 4);
            }
            *(undefined8 *)puVar10 = *(undefined8 *)(self->field_0x30 + 8 + uVar8 * 0x28);
            if (*(longlong **)*param_3 != (longlong *)0x0) {
              (**(code **)(**(longlong **)*param_3 + 8))(*(void **)(*param_3));
            }
            *param_2 = *param_2 + 4;
            *param_3 = *param_3 + 8;
            puVar10 = *param_3;
            uVar11 = (int)local_40 - 1;
            local_40 = (ulonglong)uVar11;
          } while (uVar11 != 0);
        }
        goto LAB_18012c66c;
      }
    }
    else if (iVar9 == 5) {
      uVar11 = *(uint *)(pSVar3 + 0x14);
      *param_1 = pSVar3 + 0x18;
      do {
        if ((int)local_40 == 0) {
          return lVar5;
        }
        *param_1 = pSVar3 + 0x18;
        for (uVar14 = 0; uVar14 < uVar11; uVar14 = uVar14 + 1) {
          lVar5 = D3DXEffects__CEffect___Get(self,param_1,param_2,param_3,param_4,0);
          if (lVar5 < 0) {
            return lVar5;
          }
        }
        local_40 = (ulonglong)((int)local_40 - 1);
      } while( true );
    }
LAB_18012c4ca:
    lVar5 = -0x7fffbffb;
  }
  return lVar5;
}

// ==========================================================================
// D3DXEffects__CEffect___Set
// Address: 18012cbd8   Size: 992 bytes
// Mangled: ?_Set@CEffect@D3DXEffects@@AEAAJPEAPEAUSType@2@PEAPEAE1IPEAUSHandle@2@@Z
// ==========================================================================
/* private: long __cdecl D3DXEffects__CEffect___Set(struct D3DXEffects__SType * __ptr64 *
   __ptr64,unsigned char * __ptr64 * __ptr64,unsigned char * __ptr64 * __ptr64,unsigned int,struct
   D3DXEffects__SHandle * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__CEffect___Set
          (CEffect *self,SType **param_1,uchar **param_2,uchar **param_3,uint param_4,
          SHandle *param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  long lVar4;
  int iVar5;
  uchar *puVar6;
  uint uVar7;
  uchar *puVar8;
  uint uVar9;
  ulonglong uVar10;
  uchar *puVar11;
  uint uVar12;
  ulonglong uVar13;
  SType *pSVar14;
  uint uVar15;
  ulonglong local_res10;
  
  pSVar14 = *param_1;
  iVar5 = *(int *)(pSVar14 + 4);
  iVar1 = *(int *)pSVar14;
  if ((iVar5 == 0) || (iVar5 == 1)) {
    puVar11 = *param_2;
    uVar2 = *(uint *)(pSVar14 + 0x14);
    puVar8 = *param_3;
    puVar6 = puVar11 + (ulonglong)param_4 * 0x10;
    if (puVar11 < puVar6) {
      do {
        if (uVar2 != 0) {
          uVar10 = (ulonglong)uVar2;
          do {
            uVar3 = *(undefined4 *)puVar8;
            puVar8 = puVar8 + 4;
            *(undefined4 *)puVar11 = uVar3;
            puVar11 = puVar11 + 4;
            uVar10 = uVar10 - 1;
          } while (uVar10 != 0);
        }
        puVar11 = puVar11 + (4 - uVar2) * 4;
      } while (puVar11 < puVar6);
    }
    *param_2 = puVar11;
    *param_3 = puVar8;
  }
  else {
    if ((iVar5 != 2) && (iVar5 != 3)) {
      if (iVar5 != 4) {
        if (iVar5 != 5) {
          return -0x7fffbffb;
        }
        uVar2 = *(uint *)(pSVar14 + 0x14);
        *param_1 = pSVar14 + 0x18;
        do {
          if (param_4 == 0) {
            return 0;
          }
          *param_1 = pSVar14 + 0x18;
          for (uVar7 = 0; uVar7 < uVar2; uVar7 = uVar7 + 1) {
            uVar9 = *(uint *)(*param_1 + 0x10);
            if (uVar9 == 0) {
              uVar9 = 1;
            }
            lVar4 = D3DXEffects__CEffect___Set(self,param_1,param_2,param_3,uVar9,param_5);
            if (lVar4 < 0) {
              return lVar4;
            }
          }
          param_4 = param_4 - 1;
        } while( true );
      }
      if (iVar1 == 4) {
        for (; param_4 != 0; param_4 = param_4 - 1) {
          lVar4 = SetStr(self,*(char **)*param_3,*(ulong *)*param_2,
                         *(CD3DXVariableShare **)
                          (*(longlong *)
                            (self->field_0x150 + (ulonglong)*(uint *)(param_5->pad_0x20 + 4) * 8) +
                          0x68));
          if (lVar4 < 0) {
            return lVar4;
          }
          *param_2 = *param_2 + 4;
          *param_3 = *param_3 + 8;
        }
      }
      else if ((((iVar1 == 5) || (iVar1 == 6)) || (iVar1 == 7)) || ((iVar1 == 8 || (iVar1 == 9)))) {
        for (; param_4 != 0; param_4 = param_4 - 1) {
          lVar4 = SetTex(self,*(IDirect3DBaseTexture9 **)*param_3,*(ulong *)*param_2,
                         *(CD3DXVariableShare **)
                          (*(longlong *)
                            (self->field_0x150 + (ulonglong)*(uint *)(param_5->pad_0x20 + 4) * 8) +
                          0x68));
          if (lVar4 < 0) {
            return lVar4;
          }
          *param_2 = *param_2 + 4;
          *param_3 = *param_3 + 8;
        }
      }
      else {
        if (iVar1 == 0xf) {
          return -0x7fffbffb;
        }
        if (iVar1 == 0x10) {
          return -0x7fffbffb;
        }
      }
      *param_1 = *param_1 + 0x14;
      return 0;
    }
    uVar2 = *(uint *)(pSVar14 + 0x14);
    uVar10 = (ulonglong)uVar2;
    uVar7 = *(uint *)(pSVar14 + 0x18);
    if (iVar1 == 1) {
      if (param_4 == 0) goto LAB_18012cf96;
      puVar11 = *param_2;
      uVar13 = (ulonglong)param_4;
      do {
        uVar9 = 0;
        if (uVar7 != 0) {
          do {
            uVar15 = 0;
            if (uVar2 != 0) {
              do {
                iVar5 = uVar15 * uVar7;
                uVar12 = uVar9 * 4 + uVar15;
                uVar15 = uVar15 + 1;
                *(uint *)(puVar11 + (ulonglong)uVar12 * 4) =
                     (uint)(*(int *)(*param_3 + (ulonglong)(iVar5 + uVar9) * 4) != 0);
              } while (uVar15 < uVar2);
            }
            uVar9 = uVar9 + 1;
          } while (uVar9 < uVar7);
        }
        *param_3 = *param_3 + uVar7 * uVar10 * 4;
        puVar11 = puVar11 + 0x40;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
      *param_2 = puVar11;
    }
    else {
      if (iVar1 == 2) {
        local_res10 = (ulonglong)param_4;
        if (param_4 == 0) goto LAB_18012cf96;
        puVar11 = *param_2;
        do {
          uVar9 = 0;
          if (uVar7 != 0) {
            do {
              if (uVar2 != 0) {
                uVar15 = 0;
                do {
                  uVar12 = uVar15 + 1;
                  *(undefined4 *)(puVar11 + (ulonglong)(uVar9 * 4 + uVar15) * 4) =
                       *(undefined4 *)(*param_3 + (ulonglong)(uVar15 * uVar7 + uVar9) * 4);
                  uVar15 = uVar12;
                } while (uVar12 < uVar2);
              }
              uVar9 = uVar9 + 1;
            } while (uVar9 < uVar7);
          }
          *param_3 = *param_3 + uVar7 * uVar10 * 4;
          puVar11 = puVar11 + 0x40;
          local_res10 = local_res10 - 1;
        } while (local_res10 != 0);
      }
      else {
        if ((iVar1 != 3) || (local_res10 = (ulonglong)param_4, param_4 == 0)) goto LAB_18012cf96;
        puVar11 = *param_2;
        do {
          uVar9 = 0;
          if (uVar7 != 0) {
            do {
              if (uVar2 != 0) {
                uVar15 = 0;
                do {
                  uVar12 = uVar15 + 1;
                  *(undefined4 *)(puVar11 + (ulonglong)(uVar9 * 4 + uVar15) * 4) =
                       *(undefined4 *)(*param_3 + (ulonglong)(uVar15 * uVar7 + uVar9) * 4);
                  uVar15 = uVar12;
                } while (uVar12 < uVar2);
              }
              uVar9 = uVar9 + 1;
            } while (uVar9 < uVar7);
          }
          *param_3 = *param_3 + uVar7 * uVar10 * 4;
          puVar11 = puVar11 + 0x40;
          local_res10 = local_res10 - 1;
        } while (local_res10 != 0);
      }
      *param_2 = puVar11;
    }
    pSVar14 = *param_1;
  }
LAB_18012cf96:
  *param_1 = pSVar14 + 0x1c;
  return 0;
}

// ==========================================================================
// D3DXEffects__CEffect__ApplyCompatibleDecl
// Address: 18012cfc0   Size: 365 bytes
// Mangled: ?ApplyCompatibleDecl@CEffect@D3DXEffects@@AEAAJPEAK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: long __cdecl D3DXEffects__CEffect__ApplyCompatibleDecl(unsigned long * __ptr64) __ptr64
    */

long __thiscall D3DXEffects__CEffect__ApplyCompatibleDecl(CEffect *self,ulong *param_1)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  short sVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined1 auStack_478[32];
  uint local_458 [2];
  longlong *local_450;
  undefined8 local_448;
  undefined4 local_238;
  undefined1 auStack_234[524];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_478;
  local_450 = (longlong *)0x0;
  if (param_1 == (ulong *)0x0) {
    if ((longlong *)self->field_0x1e0 != (longlong *)0x0) {
      (**(code **)(*(longlong *)self->field_0x1e0 + 8))(self->field_0x1e0);
    }
    local_450 = (longlong *)self->field_0x1e0;
  }
  else {
    local_458[0] = 0;
    uVar2 = D3DXGetShaderInputSemantics(param_1,(longlong)local_238,local_458);
    iVar1 = (int)uVar2;
    if (iVar1 < 0) goto LAB_18012d0f3;
    if (0x40 < local_458[0]) {
      iVar1 = -0x7fffbffb;
      goto LAB_18012d0f3;
    }
    uVar6 = 0;
    if (local_458[0] != 0) {
      lVar3 = 0;
      do {
        sVar4 = (short)uVar6;
        *(undefined2 *)((longlong)&local_448 + lVar3) = 0;
        *(undefined2 *)((longlong)&local_448 + lVar3 + 4) = 2;
        *(undefined1 *)((longlong)&local_448 + lVar3 + 6) = ((undefined1 *)&local_238)[lVar3];
        uVar5 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar5;
        *(undefined1 *)((longlong)&local_448 + lVar3 + 7) = auStack_234[lVar3];
        *(short *)((longlong)&local_448 + lVar3 + 2) = sVar4 * 0xc;
        lVar3 = lVar3 + 8;
      } while (uVar5 < local_458[0]);
    }
    (&local_448)[uVar6] = 0x11000000ff;
    iVar1 = (**(code **)(*(longlong *)self->field_0x18 + 0x2b0))
                      ((longlong *)self->field_0x18,&local_448,&local_450);
    if (iVar1 < 0) goto LAB_18012d0f3;
  }
  iVar1 = (**(code **)(*(longlong *)self->field_0x18 + 0x2b8))
                    ((longlong *)self->field_0x18,local_450);
LAB_18012d0f3:
  if (local_450 != (longlong *)0x0) {
    (**(code **)(*local_450 + 0x10))(local_450);
  }
  return iVar1;
}

// ==========================================================================
// D3DXEffects__CEffect__FindNextValidTechnique
// Address: 18012d140   Size: 362 bytes
// Mangled: ?FindNextValidTechnique@CEffect@D3DXEffects@@UEAAJPEBDPEAPEBD@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXEffects__CEffect__FindNextValidTechnique(char const *
   __ptr64,char const * __ptr64 * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__CEffect__FindNextValidTechnique(CEffect *self,char *param_1,char **param_2)

{
  ushort uVar1;
  longlong lVar2;
  int iVar3;
  STechnique *pSVar4;
  ushort uVar5;
  CEffect *pCVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  uint *puVar9;
  long lVar10;
  
  uVar1 = *(ushort *)((longlong)&self->field_0xa0 + 6);
  lVar10 = 0;
  if ((*(int *)&self->field_0xa0 == 0) && (param_2 != (char **)0x0)) {
    *(uint *)&self->field_0x208 = *(uint *)&self->field_0x208 & 0xffffffbf;
    self->field_0xa8 = 0;
    if (param_1 == (char *)0x0) {
      lVar2 = self->field_0x140;
      puVar9 = (uint *)&self->field_0x138;
      *(undefined2 *)((longlong)&self->field_0xa0 + 6) = 0;
      uVar8 = 0;
      uVar7 = *(undefined8 *)(lVar2 + 0xb8);
LAB_18012d1f5:
      self->field_0x160 = uVar7;
    }
    else {
      pCVar6 = self;
      pSVar4 = D3DXEffects__CEffect__FindTechnique(self,param_1,(ulong)param_2);
      if (pSVar4 == (STechnique *)0x0) goto LAB_18012d16f;
      puVar9 = (uint *)&pCVar6->field_0x138;
      uVar5 = *(short *)((longlong)&pSVar4->field_0x20 + 4) + 1;
      uVar8 = (ulonglong)uVar5;
      *(ushort *)((longlong)&pCVar6->field_0xa0 + 6) = uVar5;
      if ((uint)uVar5 < *puVar9) {
        uVar7 = *(undefined8 *)(uVar8 * 0x108 + 0xb8 + self->field_0x140);
        goto LAB_18012d1f5;
      }
    }
    while ((uint)uVar8 < *puVar9) {
      self->field_0x160 = *(undefined8 *)(uVar8 * 0x108 + 0xb8 + self->field_0x140);
      iVar3 = (*self->vftable->ValidateTechnique)(self,0);
      uVar5 = *(ushort *)((longlong)&self->field_0xa0 + 6);
      if (-1 < iVar3) {
        *param_2 = (char *)~((ulonglong)uVar5 * 0x108 + self->field_0x140);
        goto LAB_18012d26b;
      }
      uVar5 = uVar5 + 1;
      *(ushort *)((longlong)&self->field_0xa0 + 6) = uVar5;
      uVar8 = (ulonglong)uVar5;
    }
    *param_2 = (char *)0x0;
    lVar10 = 1;
  }
  else {
LAB_18012d16f:
    lVar10 = -0x7789f794;
  }
LAB_18012d26b:
  lVar2 = self->field_0x140;
  *(ushort *)((longlong)&self->field_0xa0 + 6) = uVar1;
  self->field_0x160 = *(undefined8 *)((ulonglong)uVar1 * 0x108 + 0xb8 + lVar2);
  return lVar10;
}

// ==========================================================================
// D3DXEffects__CEffect__ValidateTechnique
// Address: 18012d2c0   Size: 921 bytes
// Mangled: ?ValidateTechnique@CEffect@D3DXEffects@@UEAAJPEBD@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXEffects__CEffect__ValidateTechnique(char const * __ptr64)
   __ptr64 */

long __thiscall D3DXEffects__CEffect__ValidateTechnique(CEffect *self,char *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ushort uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong *plVar6;
  code *pcVar7;
  longlong lVar8;
  ushort uVar9;
  int iVar10;
  int iVar11;
  STechnique *pSVar12;
  undefined8 *puVar13;
  uint uVar14;
  ulong in_R8D;
  undefined4 local_res8 [2];
  
  uVar4 = self->field_0x10;
  uVar3 = *(ushort *)((longlong)&self->field_0xa0 + 6);
  uVar5 = self->field_0xa8;
  plVar6 = (longlong *)self->field_0x18;
  self->field_0x10 = plVar6;
  local_res8[0] = 0;
  if (*(int *)&self->field_0xa0 != 0) {
LAB_18012d30b:
    iVar10 = -0x7789f794;
    goto LAB_18012d60d;
  }
  if (param_1 != (char *)0x0) {
    pSVar12 = D3DXEffects__CEffect__FindTechnique(self,param_1,in_R8D);
    if (pSVar12 == (STechnique *)0x0) goto LAB_18012d30b;
    uVar9 = uVar3;
    if (uVar3 != *(ushort *)((longlong)&pSVar12->field_0x20 + 4)) {
      *(uint *)&self->field_0x208 = *(uint *)&self->field_0x208 & 0xffffffbf;
      self->field_0xa8 = 0;
      uVar9 = *(ushort *)((longlong)&pSVar12->field_0x20 + 4);
      *(ushort *)((longlong)&self->field_0xa0 + 6) = uVar9;
    }
    self->field_0x160 = *(undefined8 *)((ulonglong)uVar9 * 0x108 + 0xb8 + self->field_0x140);
  }
  puVar1 = &self->field_0x1e0;
  if (*puVar1 == 0) {
    iVar10 = (**(code **)(*plVar6 + 0x2b0))(plVar6,&DAT_1801bade0,puVar1);
    if (iVar10 < 0) goto LAB_18012d60d;
  }
  puVar13 = &self->field_0x18;
  puVar2 = &self->field_0x1e8;
  if ((*puVar2 == 0) && ((*(byte *)&self->field_0x208 & 0x80) == 0)) {
    iVar10 = (**(code **)(*(longlong *)self->field_0x18 + 0x1e0))((void *)(self->field_0x18));
    if (iVar10 < 0) goto LAB_18012d60d;
    plVar6 = (longlong *)self->field_0x18;
    iVar10 = (**(code **)(*plVar6 + 0x2b8))(plVar6,*puVar1);
    if (((iVar10 < 0) ||
        (iVar10 = (**(code **)(*(longlong *)*puVar13 + 0x2e0))((longlong *)*puVar13,0), iVar10 < 0))
       || (iVar10 = (**(code **)(*(longlong *)*puVar13 + 0x358))((longlong *)*puVar13,0), iVar10 < 0
          )) {
      (**(code **)(*(longlong *)*puVar13 + 0x1e8))((longlong *)*puVar13,puVar2);
      if ((longlong *)*puVar2 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*puVar2 + 0x10))((void *)(*puVar2));
        self->field_0x1e8 = 0;
      }
      goto LAB_18012d60d;
    }
    iVar10 = (**(code **)(*(longlong *)*puVar13 + 0x1e8))((longlong *)*puVar13,puVar2);
    if (iVar10 < 0) goto LAB_18012d60d;
  }
  iVar10 = (**(code **)(*(longlong *)self->field_0x1e8 + 0x20))((void *)(self->field_0x1e8));
  if (iVar10 < 0) goto LAB_18012d60d;
  iVar10 = (**(code **)(*(longlong *)self->field_0x18 + 0x2b8))
                     ((longlong *)self->field_0x18,self->field_0x1e0);
  if (((iVar10 < 0) ||
      (iVar10 = (**(code **)(*(longlong *)self->field_0x18 + 0x2e0))((longlong *)self->field_0x18,0)
      , iVar10 < 0)) ||
     ((iVar10 = (**(code **)(*(longlong *)self->field_0x18 + 0x358))((longlong *)self->field_0x18,0)
      , iVar10 < 0 || (iVar10 = (*self->vftable->Begin)(self,0,0), iVar10 < 0)))) {
LAB_18012d5e4:
    iVar11 = iVar10;
  }
  else {
    *(undefined4 *)&self->field_0xa0 = 2;
    D3DXDebugMuteInt(1);
    uVar14 = 0;
    while( true ) {
      iVar11 = 0;
      if ((*(uint *)((ulonglong)*(ushort *)((longlong)&self->field_0xa0 + 6) * 0x108 + 0x50 +
                    self->field_0x140) <= uVar14) ||
         (iVar11 = (*self->vftable->BeginPass)(self,uVar14), iVar11 < 0)) goto LAB_18012d5b9;
      iVar11 = (**(code **)(*(longlong *)self->field_0x18 + 0x230))
                         ((longlong *)self->field_0x18,local_res8);
      pcVar7 = self->vftable->EndPass;
      if (iVar11 < 0) break;
      iVar11 = (*pcVar7)();
      if (iVar11 < 0) goto LAB_18012d5b9;
      uVar14 = uVar14 + 1;
    }
    (*pcVar7)();
LAB_18012d5b9:
    D3DXDebugMuteInt(0);
    *(undefined4 *)&self->field_0xa0 = 4;
    iVar10 = (*self->vftable->End)(self);
    if ((iVar10 < 0) && (-1 < iVar11)) goto LAB_18012d5e4;
  }
  iVar10 = (**(code **)(*(longlong *)self->field_0x1e8 + 0x28))((void *)(self->field_0x1e8));
  if (iVar10 < 0) {
    if (-1 < iVar11) {
      iVar11 = iVar10;
    }
  }
  else if (-1 < iVar11) goto LAB_18012d60d;
  iVar10 = iVar11;
LAB_18012d60d:
  self->field_0x10 = uVar4;
  lVar8 = self->field_0x140;
  *(ushort *)((longlong)&self->field_0xa0 + 6) = uVar3;
  self->field_0xa8 = uVar5;
  self->field_0x160 = *(undefined8 *)((ulonglong)uVar3 * 0x108 + 0xb8 + lVar8);
  return iVar10;
}

