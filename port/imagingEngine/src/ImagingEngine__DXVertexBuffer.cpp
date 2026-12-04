// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DXVertexBuffer
#include "../compat.h"

// ==========================================================================
// DXVertexBuffer__SetVertexData
// Address: 100ebe70   Size: 149 bytes
// Mangled: ?SetVertexData@DXVertexBuffer@ImagingEngine@@IAEXKPBXII@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine_DXVertexBuffer_SetVertexData(unsigned long,void const
   *,unsigned int,unsigned int) */

void __thiscall
ImagingEngine_DXVertexBuffer_SetVertexData
          (DXVertexBuffer *self,ulong param_1,void *param_2,uint param_3,uint param_4)

{
  void *pvVar1;
  void *pvVar2;
  uint uVar3;
  
  uVar3 = param_3 * param_4;
  pvVar2 = *(void **)&self->field_0x10;
  if (((pvVar2 == (void *)0x0) || (*(ulong *)((int)&self->field_0x8 + 4) != param_1)) ||
     (*(int *)&self->field_0x8 * *(int *)(self->pad_0x0 + 4) * 3 != uVar3)) {
    *(ulong *)((int)&self->field_0x8 + 4) = param_1;
    if (pvVar2 != (void *)0x0) {
      BasePrivate__Delete(pvVar2);
      *(undefined4 *)&self->field_0x10 = 0;
    }
    pvVar1 = BasePrivate__New(uVar3,true);
    pvVar2 = *(void **)&self->field_0x10;
    if (pvVar2 != pvVar1) {
      if (pvVar2 != (void *)0x0) {
        BasePrivate__Delete(pvVar2);
      }
      *(void **)&self->field_0x10 = pvVar1;
      pvVar2 = pvVar1;
    }
  }
  *(uint *)&self->field_0x8 = param_4;
  *(uint *)(self->pad_0x0 + 4) = param_3 / 3;
  memcpy(pvVar2,param_2,uVar3);
  return;
}

// ==========================================================================
// DXVertexBuffer__GenerateDefaultVertexBuffer
// Address: 100ebf10   Size: 420 bytes
// Mangled: ?GenerateDefaultVertexBuffer@DXVertexBuffer@ImagingEngine@@SGXQAU?$PositionTexturedVertexN@$00@2@PBU?$RectT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine_DXVertexBuffer_GenerateDefaultVertexBuffer(struct
   PositionTexturedVertexN_1 * const,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const *) */

void ImagingEngine_DXVertexBuffer_GenerateDefaultVertexBuffer
               (PositionTexturedVertexN_1 *param_1,RectT_ImagingEngine_IntegerTypes *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  float *in_ECX;
  uint *in_EDX;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if (in_EDX == (uint *)0x0) {
    fVar8 = 0.0;
    fVar7 = 0.0;
LAB_100ebfc4:
    in_ECX[0x1b] = 0.0;
    in_ECX[0x16] = 0.0;
    in_ECX[0x11] = 0.0;
    fVar5 = 0.0 - fVar8 * 0.5;
    in_ECX[0xc] = 0.0;
    fVar6 = fVar8 * 0.5 + 1.0;
    in_ECX[7] = 0.0;
    in_ECX[2] = 0.0;
    in_ECX[0x1c] = fVar5;
    in_ECX[0x12] = fVar5;
    in_ECX[3] = fVar5;
    in_ECX[0x17] = fVar6;
    in_ECX[0xd] = fVar6;
    fVar9 = 0.0 - fVar7 * 0.5;
    in_ECX[8] = fVar6;
    fVar5 = fVar7 * 0.5 + 1.0;
    in_ECX[0x13] = fVar9;
    in_ECX[0x1d] = fVar5;
    in_ECX[0x18] = fVar5;
    in_ECX[0xe] = fVar5;
    fVar5 = -1.0 - fVar8;
    in_ECX[9] = fVar9;
    fVar8 = fVar8 + 1.0;
    in_ECX[4] = fVar9;
    fVar6 = -1.0 - fVar7;
    in_ECX[0x19] = fVar5;
    in_ECX[0xf] = fVar5;
    *in_ECX = fVar5;
    fVar7 = fVar7 + 1.0;
    in_ECX[0x14] = fVar8;
    in_ECX[10] = fVar8;
    in_ECX[5] = fVar8;
    in_ECX[0x1a] = fVar6;
    in_ECX[0x15] = fVar6;
    in_ECX[0x10] = fVar7;
    in_ECX[6] = fVar7;
    in_ECX[1] = fVar7;
    in_ECX[0xb] = fVar6;
    return;
  }
  uVar4 = *in_EDX;
  uVar1 = in_EDX[2];
  uVar2 = uVar1 - uVar4;
  uVar4 = (((int)uVar1 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar1 < uVar4);
  if ((-2 < (int)uVar4) &&
     ((((uVar4 < 0x80000000 || (0x7fffffff < uVar2)) && ((int)uVar4 < 1)) &&
      (((int)uVar4 < 0 || (uVar2 < 0x80000000)))))) {
    uVar4 = in_EDX[1];
    uVar1 = in_EDX[3];
    uVar3 = uVar1 - uVar4;
    uVar4 = (((int)uVar1 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar1 < uVar4);
    fVar8 = 1.0 / (float)(int)uVar2;
    if ((-2 < (int)uVar4) &&
       (((uVar4 < 0x80000000 || (0x7fffffff < uVar3)) &&
        (((int)uVar4 < 1 && (((int)uVar4 < 0 || (uVar3 < 0x80000000)))))))) {
      fVar7 = 1.0 / (float)(int)uVar3;
      goto LAB_100ebfc4;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base_SafeIntOnOverflow();
}

// ==========================================================================
// DXVertexBuffer__GenerateDefaultVertexBuffer
// Address: 100ec0c0   Size: 1627 bytes
// Mangled: ?GenerateDefaultVertexBuffer@DXVertexBuffer@ImagingEngine@@SGXPAXIABU?$RectT@UIntegerTypes@ImagingEngine@@@2@QBU32@IPBU32@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine_DXVertexBuffer_GenerateDefaultVertexBuffer(void
   *,unsigned int,struct ImagingEngine__RectT<struct ImagingEngine__IntegerTypes> const &,struct
   ImagingEngine__RectT<struct ImagingEngine__IntegerTypes> const * const,unsigned int,struct
   ImagingEngine__RectT<struct ImagingEngine__IntegerTypes> const *) */

void ImagingEngine_DXVertexBuffer_GenerateDefaultVertexBuffer
               (void *param_1,uint param_2,RectT_ImagingEngine_IntegerTypes *param_3,
               RectT_struct_ImagingEngine_IntegerTypes *param_4,uint param_5,
               RectT_struct_ImagingEngine_IntegerTypes *param_6)

{
  float *pfVar1;
  uint uVar2;
  uint uVar3;
  float *in_ECX;
  RectT_ImagingEngine_IntegerTypes *in_EDX;
  uint uVar4;
  int *piVar5;
  RectT_ImagingEngine_IntegerTypes *pRVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float *local_c8;
  float *local_c4;
  uint *local_ac;
  RectT_ImagingEngine_IntegerTypes *local_58;
  RectT_ImagingEngine_IntegerTypes local_20;
  
  if (in_ECX == (float *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  if (((RectT_ImagingEngine_IntegerTypes *)0x8 < in_EDX) || (in_EDX < param_3)) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  GhidraSub(&(local_20.pad_0x0), 0, 4) = *(undefined4 *)param_1;
  GhidraSub(&(local_20.pad_0x0), 4, 4) = *(int *)((int)param_1 + 4);
  GhidraSub(&(local_20.field_0x8), 0, 4) = *(int *)((int)param_1 + 8);
  GhidraSub(&(local_20.field_0x8), 4, 4) = *(int *)((int)param_1 + 0xc);
  if (param_3 != (RectT_ImagingEngine_IntegerTypes *)0x0) {
    piVar5 = (int *)(param_2 + 0xc);
    pRVar6 = param_3;
    do {
      if ((piVar5[-3] < piVar5[-1]) && (piVar5[-2] < *piVar5)) {
        RectT_ImagingEngine_IntegerTypes__Union(&local_20,(tagRECT *)(piVar5 + -3));
      }
      piVar5 = piVar5 + 4;
      pRVar6 = (RectT_ImagingEngine_IntegerTypes *)((int)&pRVar6[-1].field_0x8 + 7);
    } while (pRVar6 != (RectT_ImagingEngine_IntegerTypes *)0x0);
  }
  if (param_4 != (RectT_struct_ImagingEngine_IntegerTypes *)0x0) {
    RectT_ImagingEngine_IntegerTypes__Intersect(&local_20,(tagRECT *)param_4);
  }
  pfVar7 = in_ECX + (int)in_EDX * 2 + 3;
  pfVar8 = pfVar7 + (int)in_EDX * 2 + 3;
  pfVar9 = pfVar8 + (int)in_EDX * 2 + 3;
  pfVar10 = pfVar9 + (int)in_EDX * 2 + 3;
  local_58 = (RectT_ImagingEngine_IntegerTypes *)0x0;
  pfVar1 = pfVar10 + (int)in_EDX * 2 + 3;
  if (param_3 != (RectT_ImagingEngine_IntegerTypes *)0x0) {
    local_ac = (uint *)(param_2 + 0xc);
    local_c8 = pfVar9 + 3;
    local_c4 = in_ECX + 4;
    do {
      fVar11 = -1.0;
      uVar4 = local_ac[-3];
      if (((int)uVar4 < (int)local_ac[-1]) && ((int)local_ac[-2] < (int)*local_ac)) {
        uVar3 = local_ac[-1];
        uVar2 = uVar3 - uVar4;
        uVar4 = (((int)uVar3 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar3 < uVar4);
        if ((((int)uVar4 < -1) ||
            (((0x7fffffff < uVar4 && (uVar2 < 0x80000000)) || (0 < (int)uVar4)))) ||
           ((-1 < (int)uVar4 && (0x7fffffff < uVar2)))) goto LAB_100ec716;
        uVar4 = *local_ac;
        uVar3 = local_ac[-2];
        if (((((int)uVar4 >> 0x1f) - ((int)uVar3 >> 0x1f)) - (uint)(uVar4 < uVar3)) +
            (uint)(0x7fffffff < uVar4 - uVar3) != 0) goto LAB_100ec716;
        fVar12 = 1.0 / (float)(int)(uVar4 - uVar3);
        fVar11 = ((float)(int)GhidraSub(&(local_20.pad_0x0), 0, 4) - ((float)(int)local_ac[-3] - 0.5)) *
                 (1.0 / (float)(int)uVar2);
        fVar14 = ((float)(int)GhidraSub(&(local_20.pad_0x0), 4, 4) - ((float)(int)local_ac[-2] - 0.5)) * fVar12;
        fVar13 = ((float)(int)local_20.field_0x8 - ((float)(int)local_ac[-3] - 0.5)) *
                 (1.0 / (float)(int)uVar2);
        fVar12 = ((float)GhidraSub(&(local_20.field_0x8), 4, 4) - ((float)(int)local_ac[-2] - 0.5)) * fVar12;
      }
      else {
        fVar14 = fVar11;
        fVar13 = fVar11;
        fVar12 = fVar11;
      }
      *(float *)(((int)pfVar1 - (int)pfVar9) + (int)local_c8) = fVar11;
      *local_c8 = fVar11;
      *(float *)(((int)in_ECX - (int)pfVar9) + (int)local_c8) = fVar11;
      local_c8[1] = fVar14;
      *(float *)(((int)pfVar7 - (int)in_ECX) + (int)local_c4) = fVar14;
      *local_c4 = fVar14;
      local_ac = local_ac + 4;
      *(float *)(((int)pfVar10 - (int)pfVar9) + (int)local_c8) = fVar13;
      *(float *)(((int)pfVar8 - (int)pfVar9) + (int)local_c8) = fVar13;
      *(float *)(((int)pfVar7 - (int)pfVar9) + (int)local_c8) = fVar13;
      *(float *)(((int)pfVar1 - (int)in_ECX) + (int)local_c4) = fVar12;
      *(float *)(((int)pfVar10 - (int)in_ECX) + (int)local_c4) = fVar12;
      *(float *)(((int)pfVar8 - (int)in_ECX) + (int)local_c4) = fVar12;
      local_58 = (RectT_ImagingEngine_IntegerTypes *)(GhidraSub(&(local_58), 0x0, 8) + 1);
      local_c8 = local_c8 + 2;
      local_c4 = local_c4 + 2;
    } while (local_58 < param_3);
  }
  uVar4 = *(uint *)((int)param_1 + 8);
  uVar3 = *(uint *)param_1;
  uVar2 = uVar4 - uVar3;
  uVar4 = (((int)uVar4 >> 0x1f) - ((int)uVar3 >> 0x1f)) - (uint)(uVar4 < uVar3);
  if (((-2 < (int)uVar4) && ((uVar4 < 0x80000000 || (0x7fffffff < uVar2)))) &&
     (((int)uVar4 < 1 && (((int)uVar4 < 0 || (uVar2 < 0x80000000)))))) {
    fVar11 = (float)((GhidraSub(&(local_20.pad_0x0), 0, 4) - *(int *)param_1) * 2) / (float)(int)uVar2 - 1.0;
    *pfVar1 = fVar11;
    *pfVar9 = fVar11;
    *in_ECX = fVar11;
    uVar4 = *(uint *)((int)param_1 + 4);
    uVar3 = *(uint *)((int)param_1 + 0xc);
    uVar2 = uVar3 - uVar4;
    uVar4 = (((int)uVar3 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar3 < uVar4);
    if ((-2 < (int)uVar4) &&
       ((((uVar4 < 0x80000000 || (0x7fffffff < uVar2)) && ((int)uVar4 < 1)) &&
        (((int)uVar4 < 0 || (uVar2 < 0x80000000)))))) {
      fVar11 = (float)((*(int *)((int)param_1 + 4) - GhidraSub(&(local_20.pad_0x0), 4, 4)) * 2) /
               (float)(int)uVar2 + 1.0;
      pfVar9[1] = fVar11;
      pfVar7[1] = fVar11;
      in_ECX[1] = fVar11;
      uVar4 = *(uint *)((int)param_1 + 8);
      uVar3 = *(uint *)param_1;
      uVar2 = uVar4 - uVar3;
      uVar4 = (((int)uVar4 >> 0x1f) - ((int)uVar3 >> 0x1f)) - (uint)(uVar4 < uVar3);
      if ((-2 < (int)uVar4) &&
         (((uVar4 < 0x80000000 || (0x7fffffff < uVar2)) &&
          (((int)uVar4 < 1 && (((int)uVar4 < 0 || (uVar2 < 0x80000000)))))))) {
        fVar11 = (float)(((int)local_20.field_0x8 - *(int *)param_1) * 2) / (float)(int)uVar2 - 1.0;
        *pfVar10 = fVar11;
        *pfVar8 = fVar11;
        *pfVar7 = fVar11;
        uVar4 = *(uint *)((int)param_1 + 4);
        uVar3 = *(uint *)((int)param_1 + 0xc);
        uVar2 = uVar3 - uVar4;
        uVar3 = (((int)uVar3 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar3 < uVar4);
        if ((-2 < (int)uVar3) &&
           ((((uVar3 < 0x80000000 || (0x7fffffff < uVar2)) && ((int)uVar3 < 1)) &&
            (((int)uVar3 < 0 || (uVar2 < 0x80000000)))))) {
          fVar11 = (float)(int)((uVar4 - GhidraSub(&(local_20.field_0x8), 4, 4)) * 2) / (float)(int)uVar2 + 1.0;
          pfVar1[1] = fVar11;
          pfVar10[1] = fVar11;
          pfVar8[1] = fVar11;
          pfVar1[2] = 1.0;
          pfVar10[2] = 1.0;
          pfVar9[2] = 1.0;
          pfVar8[2] = 1.0;
          pfVar7[2] = 1.0;
          in_ECX[2] = 1.0;
          return;
        }
      }
    }
  }
LAB_100ec716:
                    /* WARNING: Subroutine does not return */
  Base_SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine__DXVertexBuffer__dtor_DXVertexBuffer
// Address: 100ec730   Size: 31 bytes
// Mangled: ??1DXVertexBuffer@ImagingEngine@@QAE@XZ
// ==========================================================================
/* public: __thiscall ImagingEngine__DXVertexBuffer__dtor_DXVertexBuffer(void) */

void __thiscall ImagingEngine__DXVertexBuffer__dtor_DXVertexBuffer(DXVertexBuffer *self)

{
  if (*(void **)&self->field_0x10 != (void *)0x0) {
    BasePrivate__Delete(*(void **)&self->field_0x10);
    *(undefined4 *)&self->field_0x10 = 0;
  }
  return;
}

