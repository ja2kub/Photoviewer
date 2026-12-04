// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects__CEffectPool
#include "../types.h"

// ==========================================================================
// D3DXEffects__CEffectPool__AddParam
// Address: 1800ce22c   Size: 994 bytes
// Mangled: ?AddParam@CEffectPool@D3DXEffects@@QEAAJPEAVCEffect@2@PEAVCD3DXVariable@2@@Z
// ==========================================================================
/* public: long __cdecl D3DXEffects__CEffectPool__AddParam(class D3DXEffects__CEffect *
   __ptr64,class D3DXEffects__CD3DXVariable * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__CEffectPool__AddParam(CEffectPool *self,CEffect *param_1,CD3DXVariable *param_2)

{
  uint *puVar1;
  int iVar2;
  long lVar3;
  void *_Dst;
  uint *puVar4;
  CD3DXVariableShare *this_00;
  __uint64 _Var5;
  SType *pSVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  CD3DXNEW *pCVar10;
  SType **ppSVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong lVar14;
  SType *pSVar15;
  SType *pSVar16;
  SType *local_res8;
  SType *local_res10;
  CD3DXVariable *local_res18;
  SType *local_res20;
  SType *local_78;
  SType *local_70;
  SType *local_68;
  SType *local_60;
  SType *local_58 [3];
  
  pSVar16 = (SType *)((ulonglong)*(uint *)param_2->pad_0x48 + param_1->field_0x40);
  pSVar15 = (SType *)((ulonglong)*(uint *)(param_2->pad_0x48 + 4) + param_1->field_0x40);
  puVar4 = (uint *)self->field_0x28;
  local_res18 = param_2;
  while( true ) {
    local_res8 = (SType *)((ulonglong)local_res8 & 0xffffffff00000000);
    if (puVar4 == (uint *)0x0) break;
    pCVar10 = (CD3DXNEW *)&local_res20;
    local_res10 = (SType *)((uchar *)self->field_0x18 + *puVar4);
    local_res20 = pSVar16;
    lVar3 = _CompareTypes((uchar *)param_1->field_0x40,(SType **)pCVar10,(uchar *)self->field_0x18,
                          &local_res10,(int *)&local_res8);
    if (-1 < lVar3) {
      if ((((int)local_res8 != 0) && (**(longlong **)(puVar4 + 0xc) != 0)) &&
         (param_1->field_0x18 != *(longlong *)(**(longlong **)(puVar4 + 0xc) + 0x18))) {
        lVar3 = -0x7fffbffb;
        goto LAB_1800ce5ed;
      }
      if (puVar4 + 4 != *(uint **)(puVar4 + 0xc)) goto LAB_1800ce4c8;
      local_res10 = (SType *)((ulonglong)puVar4[1] + self->field_0x18);
      pCVar10 = (CD3DXNEW *)&local_res10;
      local_res8 = pSVar15;
      local_res20 = pSVar16;
      lVar3 = _CopyDataOnly(&local_res20,(uchar **)pCVar10,(uchar **)&local_res8);
      if (-1 < lVar3) goto LAB_1800ce4c8;
      goto LAB_1800ce5ed;
    }
    puVar4 = *(uint **)(puVar4 + 0xe);
  }
  local_res20 = (SType *)((ulonglong)local_res20 & 0xffffffff00000000);
  local_res10 = (SType *)((ulonglong)local_res10 & 0xffffffff00000000);
  pCVar10 = (CD3DXNEW *)&local_78;
  local_78 = pSVar16;
  lVar3 = _GetTypeAndDataSize((uchar *)param_1->field_0x40,(SType **)pCVar10,(ulong *)&local_res8,
                              (ulong *)&local_res20,(ulong *)&local_res10);
  if (lVar3 < 0) goto LAB_1800ce5ed;
  uVar12 = (ulonglong)local_res8 & 0xffffffff;
  iVar2 = (uint)local_res10;
  uVar13 = (ulonglong)local_res10 & 0xffffffff;
  uVar7 = (int)local_res8 + 4 + *(int *)&self->field_0x20 + (uint)local_res10 + (int)local_res20;
  uVar8 = *(uint *)((longlong)&self->field_0x20 + 4);
  local_78 = (SType *)CONCAT44(GhidraSub((void *)&(local_78), 4, 4),uVar7);
  if (uVar8 < uVar7) {
    uVar8 = uVar8 * 2;
    if (uVar8 < 0x10000) {
      uVar8 = 0x10000;
    }
    *(uint *)((longlong)&self->field_0x20 + 4) = uVar8;
    _Dst = operator_new((ulonglong)uVar8,pCVar10);
    if (_Dst != (void *)0x0) {
      if (*(int *)&self->field_0x20 != 0) {
        memcpy(_Dst,(void *)self->field_0x18,(ulonglong)*(uint *)&self->field_0x20);
      }
      memset((void *)((ulonglong)*(uint *)&self->field_0x20 + (longlong)_Dst),0,
             (ulonglong)(*(int *)((longlong)&self->field_0x20 + 4) - *(uint *)&self->field_0x20));
      BasePrivate__Delete((void *)self->field_0x18);
      lVar9 = self->field_0x28;
      self->field_0x18 = _Dst;
      for (; lVar9 != 0; lVar9 = *(longlong *)(lVar9 + 0x38)) {
        for (lVar14 = *(longlong *)(lVar9 + 0x30); lVar14 != lVar9 + 0x10;
            lVar14 = *(longlong *)(lVar14 + 0x20)) {
          **(longlong **)(lVar14 + 8) =
               (ulonglong)*(uint *)((longlong)*(longlong **)(lVar14 + 8) + 0x4c) + self->field_0x18;
        }
      }
      goto LAB_1800ce3ed;
    }
  }
  else {
LAB_1800ce3ed:
    local_res10 = (SType *)((ulonglong)local_res10 & 0xffffffff00000000);
    local_res20 = (SType *)CONCAT44(GhidraSub((void *)&(local_res20), 4, 4),*(uint *)&self->field_0x20);
    local_68 = (SType *)((uchar *)self->field_0x18 + uVar13 + *(uint *)&self->field_0x20);
    local_70 = local_68 + uVar12 + 4;
    pCVar10 = (CD3DXNEW *)local_58;
    local_60 = pSVar15;
    local_58[0] = pSVar16;
    lVar3 = _CopyTypeAndData((uchar *)param_1->field_0x40,(SType **)pCVar10,(uchar **)&local_60,
                             (uchar *)self->field_0x18,(ulong *)&local_res20,&local_68,
                             (uchar **)&local_70,(ulong *)&local_res10);
    if (lVar3 < 0) goto LAB_1800ce5ed;
    puVar4 = operator_new(0x40,pCVar10);
    if (puVar4 != (uint *)0x0) {
      puVar1 = puVar4 + 4;
      puVar4[8] = 0;
      puVar4[9] = 0;
      puVar1[0] = 0;
      puVar1[1] = 0;
      *(uint **)(puVar4 + 0xc) = puVar1;
      *(uint **)(puVar4 + 10) = puVar1;
      puVar4[0xe] = 0;
      puVar4[0xf] = 0;
      *puVar4 = *(int *)&self->field_0x20 + iVar2;
      uVar8 = (int)local_res8 + 4 + *(int *)&self->field_0x20 + iVar2;
      puVar4[2] = (uint)local_res10;
      puVar4[1] = uVar8;
      *(undefined8 *)(puVar4 + 0xe) = self->field_0x28;
      uVar7 = *(int *)&self->field_0x30 + 1;
      pCVar10 = (CD3DXNEW *)(ulonglong)uVar7;
      *(uint *)(((ulonglong)uVar8 - 4) + self->field_0x18) = uVar7;
      *(undefined4 *)&self->field_0x20 = GhidraSub((void *)&(local_78), 0, 4);
      self->field_0x28 = puVar4;
LAB_1800ce4c8:
      this_00 = operator_new(0x28,pCVar10);
      if (this_00 != (CD3DXVariableShare *)0x0) {
        this_00->field_0x10 = 0;
        *(undefined8 *)this_00->pad_0x0 = 0;
        this_00->field_0x20 = this_00;
        this_00->field_0x18 = this_00;
        if (puVar4[2] == 0) {
LAB_1800ce552:
          lVar3 = 0;
          *(CD3DXVariable **)(this_00->pad_0x0 + 8) = local_res18;
          *(CEffect **)this_00->pad_0x0 = param_1;
          *(CD3DXVariableShare **)(*(longlong *)(puVar4 + 0xc) + 0x18) = this_00;
          this_00->field_0x18 = puVar4 + 4;
          this_00->field_0x20 = *(undefined8 *)(puVar4 + 0xc);
          *(CD3DXVariableShare **)(puVar4 + 0xc) = this_00;
          local_res18->field_0x68 = this_00;
          uVar8 = *puVar4;
          *(uint *)local_res18->pad_0x48 = uVar8;
          uVar7 = puVar4[1];
          *(uint *)(local_res18->pad_0x48 + 4) = uVar7;
          local_res18->field_0x8 = (ulonglong)*puVar4 + self->field_0x18;
          *(ulonglong *)local_res18->pad_0x0 = (ulonglong)puVar4[1] + self->field_0x18;
          local_res18->field_0x10 = (ulonglong)puVar4[1] + self->field_0x18 + -4;
          local_res18 = (CD3DXVariable *)((ulonglong)uVar7 + self->field_0x18);
          local_res8 = (SType *)((ulonglong)uVar8 + self->field_0x18);
          if ((*(CD3DXVariableShare **)(puVar4 + 10) != this_00) &&
             (*(longlong *)this_00->pad_0x0 != 0)) {
            lVar3 = _CopyRefsOnly(&local_res8,(uchar **)&local_res18,
                                  *(CD3DXVariableShare **)(puVar4 + 10),this_00);
          }
        }
        else {
          pCVar10 = SUB168(ZEXT816(4) * ZEXT416(puVar4[2]),8);
          _Var5 = SUB168(ZEXT816(4) * ZEXT416(puVar4[2]),0);
          if (pCVar10 != (CD3DXNEW *)0x0) {
            _Var5 = 0xffffffffffffffff;
          }
          pSVar6 = operator_new(_Var5,pCVar10);
          uVar8 = (uint)pCVar10;
          this_00->field_0x10 = pSVar6;
          if (pSVar6 == (SType *)0x0) {
            lVar3 = -0x7ff8fff2;
          }
          else {
            ppSVar11 = &local_res10;
            local_res8 = pSVar6;
            local_res10 = pSVar15;
            local_res20 = pSVar16;
            lVar3 = _RemapRefs(&local_res20,(uchar **)ppSVar11,(ulong **)&local_res8);
            uVar8 = (uint)ppSVar11;
            if (-1 < lVar3) goto LAB_1800ce552;
          }
          CD3DXVariableShare___scalar_deleting_destructor_(this_00,uVar8);
        }
        goto LAB_1800ce5ed;
      }
    }
  }
  lVar3 = -0x7ff8fff2;
LAB_1800ce5ed:
  BasePrivate__Delete((void *)0x0);
  return lVar3;
}

