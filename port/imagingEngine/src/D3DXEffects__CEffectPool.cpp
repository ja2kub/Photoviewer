// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CEffectPool
#include "../compat.h"

// ==========================================================================
// CEffectPool__AddParam
// Address: 1011e8a7   Size: 859 bytes
// Mangled: ?AddParam@CEffectPool@D3DXEffects@@QAEJPAVCEffect@2@PAVCD3DXVariable@2@@Z
// ==========================================================================
/* public: long __thiscall D3DXEffects_CEffectPool_AddParam(class CEffect *,class
   CD3DXVariable *) */

long D3DXEffects_CEffectPool_AddParam(CEffectPool *self,CEffect *param_1,CD3DXVariable *param_2)

{
  int *piVar1;
  long lVar2;
  void *pvVar3;
  int *piVar4;
  CD3DXVariableShare *this_00;
  SType *pSVar5;
  uint uVar6;
  int iVar7;
  CD3DXVariableShare *unaff_ESI;
  SType *pSVar8;
  int iVar9;
  CD3DXVariableShare *unaff_EDI;
  SType *local_34;
  SType *local_30;
  SType *local_2c;
  CD3DXVariableShare *local_28;
  SType *local_24;
  SType *local_20;
  CEffectPool *local_1c;
  SType *local_18;
  SType *local_14;
  SType *local_10;
  int local_c;
  SType *local_8;
  
  pSVar8 = (SType *)(*(int *)((int)&GhidraSub(&(param_2), 0x30, 8) + 4) + *(int *)&GhidraSub(&(param_1), 0x20, 8));
  local_14 = (SType *)(*(int *)GhidraSub(&(param_2), 0x38, 8) + *(int *)&GhidraSub(&(param_1), 0x20, 8));
  local_1c = self;
  local_10 = pSVar8;
  for (piVar4 = *(int **)((int)&self->field_0x18 + 4); piVar4 != (int *)0x0;
      piVar4 = (int *)piVar4[8]) {
    local_18 = (SType *)(*piVar4 + *(int *)&self->field_0x10);
    local_c = 0;
    local_8 = pSVar8;
    lVar2 = _CompareTypes(*(uchar **)&self->field_0x10,&local_18,(uchar *)&local_c,
                          (SType **)unaff_EDI,(int *)unaff_ESI);
    if (-1 < lVar2) {
      if (((local_c != 0) && (*(int *)piVar4[7] != 0)) &&
         (*(int *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4) != *(int *)(*(int *)piVar4[7] + 0xc))) {
        lVar2 = -0x7fffbffb;
        goto LAB_1011ebf0;
      }
      if (piVar4 + 3 != (int *)piVar4[7]) goto LAB_1011eae2;
      local_c = piVar4[1] + *(int *)&self->field_0x10;
      local_18 = local_14;
      local_8 = pSVar8;
      lVar2 = _CopyDataOnly(&local_18,(uchar **)unaff_EDI,(uchar **)unaff_ESI);
      if (-1 < lVar2) goto LAB_1011eadf;
      goto LAB_1011ebf0;
    }
  }
  local_18 = pSVar8;
  lVar2 = _GetTypeAndDataSize((uchar *)&local_c,&local_20,(ulong *)&local_8,(ulong *)unaff_EDI,
                              (ulong *)unaff_ESI);
  if (lVar2 < 0) goto LAB_1011ebf0;
  local_34 = local_20 + *(int *)((int)&self->field_0x10 + 4) + local_c + (int)(local_8 + 4);
  if (*(SType **)&self->field_0x18 < local_34) {
    uVar6 = (int)*(SType **)&self->field_0x18 * 2;
    if (uVar6 < 0x10000) {
      uVar6 = 0x10000;
    }
    *(uint *)&self->field_0x18 = uVar6;
    pvVar3 = operator_new((uint)unaff_EDI,(CD3DXNEW *)unaff_ESI);
    if (pvVar3 != (void *)0x0) {
      if (*(int *)((int)&self->field_0x10 + 4) != 0) {
        memcpy(pvVar3,*(void **)&self->field_0x10,*(size_t *)((int)&self->field_0x10 + 4));
      }
      iVar7 = *(int *)((int)&self->field_0x10 + 4);
      memset((void *)(iVar7 + (int)pvVar3),0,*(int *)&self->field_0x18 - iVar7);
      BasePrivate__Delete(*(void **)&self->field_0x10);
      iVar7 = *(int *)((int)&self->field_0x18 + 4);
      *(void **)&self->field_0x10 = pvVar3;
      for (; iVar7 != 0; iVar7 = *(int *)(iVar7 + 0x20)) {
        for (iVar9 = *(int *)(iVar7 + 0x1c); iVar9 != iVar7 + 0xc; iVar9 = *(int *)(iVar9 + 0x10)) {
          **(int **)(iVar9 + 4) = (*(int **)(iVar9 + 4))[0xe] + *(int *)&self->field_0x10;
        }
      }
      goto LAB_1011ea29;
    }
  }
  else {
LAB_1011ea29:
    local_28 = *(CD3DXVariableShare **)((int)&self->field_0x10 + 4);
    local_24 = local_8 + (int)(GhidraSub(&(local_28), 0x0, 8) + (int)*(SType ***)&self->field_0x10);
    local_2c = local_14;
    local_30 = local_10;
    local_20 = local_24 + local_c + 4;
    local_18 = (SType *)0x0;
    lVar2 = _CopyTypeAndData((uchar *)&local_2c,*(SType ***)&self->field_0x10,(uchar **)&local_28,
                             (uchar *)&local_24,(ulong *)&local_20,&local_18,(uchar **)unaff_EDI,
                             (ulong *)unaff_ESI);
    if (lVar2 < 0) goto LAB_1011ebf0;
    piVar4 = operator_new((uint)unaff_EDI,(CD3DXNEW *)unaff_ESI);
    if (piVar4 != (int *)0x0) {
      piVar1 = piVar4 + 3;
      piVar4[5] = 0;
      *piVar1 = 0;
      piVar4[8] = 0;
      piVar4[7] = (int)piVar1;
      piVar4[6] = (int)piVar1;
      *piVar4 = (int)(local_8 + *(int *)((int)&self->field_0x10 + 4));
      iVar7 = *(int *)((int)&self->field_0x10 + 4);
      piVar4[2] = (int)local_18;
      piVar4[1] = (int)(local_8 + iVar7 + local_c + 4);
      piVar4[8] = *(int *)((int)&self->field_0x18 + 4);
      *(int *)(local_8 + iVar7 + local_c + 4 + *(int *)&self->field_0x10 + -4) =
           *(int *)&self->field_0x20 + 1;
      *(int **)((int)&self->field_0x18 + 4) = piVar4;
      *(SType **)((int)&self->field_0x10 + 4) = local_34;
LAB_1011eadf:
      pSVar8 = local_10;
LAB_1011eae2:
      this_00 = operator_new((uint)unaff_EDI,(CD3DXNEW *)unaff_ESI);
      local_28 = this_00;
      if (this_00 != (CD3DXVariableShare *)0x0) {
        *(undefined4 *)&this_00->field_0x8 = 0;
        *(undefined4 *)this_00->pad_0x0 = 0;
        *(CD3DXVariableShare **)&this_00->field_0x10 = this_00;
        *(CD3DXVariableShare **)((int)&this_00->field_0x8 + 4) = this_00;
        if (piVar4[2] == 0) {
LAB_1011eb61:
          *(CEffect **)this_00->pad_0x0 = param_1;
          *(CD3DXVariable **)(this_00->pad_0x0 + 4) = param_2;
          *(CD3DXVariableShare **)(piVar4[7] + 0xc) = this_00;
          *(int **)((int)&this_00->field_0x8 + 4) = piVar4 + 3;
          *(int *)&this_00->field_0x10 = piVar4[7];
          piVar4[7] = (int)this_00;
          *(CD3DXVariableShare **)&GhidraSub(&(param_2), 0x48, 8) = this_00;
          iVar7 = *piVar4;
          *(int *)((int)&GhidraSub(&(param_2), 0x30, 8) + 4) = iVar7;
          iVar9 = piVar4[1];
          *(int *)GhidraSub(&(param_2), 0x38, 8) = iVar9;
          *(int *)(GhidraSub(&(param_2), 0x0, 8) + 4) = *(int *)&GhidraSub(&(local_1c), 0x10, 8) + *piVar4;
          *(int *)GhidraSub(&(param_2), 0x0, 8) = *(int *)&GhidraSub(&(local_1c), 0x10, 8) + piVar4[1];
          *(int *)&GhidraSub(&(param_2), 0x8, 8) = piVar4[1] + *(int *)&GhidraSub(&(local_1c), 0x10, 8) + -4;
          local_34 = (SType *)(iVar9 + *(int *)&GhidraSub(&(local_1c), 0x10, 8));
          local_30 = (SType *)(iVar7 + *(int *)&GhidraSub(&(local_1c), 0x10, 8));
          if (((CD3DXVariableShare *)piVar4[6] == local_28) || (*(int *)GhidraSub(&(local_28), 0x0, 8) == 0)) {
            lVar2 = 0;
          }
          else {
            lVar2 = _CopyRefsOnly((SType **)piVar4[6],(uchar **)local_28,unaff_EDI,unaff_ESI);
          }
        }
        else {
          pSVar5 = operator_new((uint)unaff_EDI,(CD3DXNEW *)unaff_ESI);
          *(SType **)&this_00->field_0x8 = pSVar5;
          if (pSVar5 == (SType *)0x0) {
            lVar2 = -0x7ff8fff2;
          }
          else {
            local_30 = local_14;
            local_34 = pSVar5;
            local_2c = pSVar8;
            lVar2 = _RemapRefs(&local_34,(uchar **)unaff_EDI,(ulong **)unaff_ESI);
            if (-1 < lVar2) goto LAB_1011eb61;
          }
          CD3DXVariableShare__dtor_CD3DXVariableShare(this_00);
          BasePrivate__Delete(this_00);
        }
        goto LAB_1011ebf0;
      }
    }
  }
  lVar2 = -0x7ff8fff2;
LAB_1011ebf0:
  BasePrivate__Delete((void *)0x0);
  return lVar2;
}

