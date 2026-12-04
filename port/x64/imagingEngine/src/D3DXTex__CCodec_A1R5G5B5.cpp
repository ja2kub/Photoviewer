// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex__CCodec_A1R5G5B5
#include "../types.h"

// ==========================================================================
// D3DXTex__CCodec_A1R5G5B5__Decode
// Address: 1800b9e40   Size: 242 bytes
// Mangled: ?Decode@CCodec_A1R5G5B5@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __cdecl D3DXTex__CCodec_A1R5G5B5__Decode(unsigned int,unsigned int,struct
   D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex__CCodec_A1R5G5B5__Decode(CCodec_A1R5G5B5 *self,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  ushort *puVar1;
  ushort *puVar2;
  
  puVar2 = (ushort *)
           ((ulonglong)(param_1 * *(int *)&self->field_0x80) +
            (ulonglong)(param_2 * *(int *)((longlong)&self->field_0x80 + 4)) + self->field_0x28);
  puVar1 = puVar2 + *(uint *)&self->field_0x88;
  for (; puVar2 < puVar1; puVar2 = puVar2 + 1) {
    *(float *)param_3 = (float)(*puVar2 >> 10 & 0x1f) * 0.032258064;
    *(float *)(param_3 + 4) = (float)(*puVar2 >> 5 & 0x1f) * 0.032258064;
    *(float *)(param_3 + 8) = (float)(*puVar2 & 0x1f) * 0.032258064;
    *(float *)(param_3 + 0xc) = (float)(*puVar2 >> 0xf);
    param_3 = param_3 + 0x10;
  }
  if (*(int *)&self->field_0x1c != 0) {
    CCodec__ColorKey((CCodec *)self,param_3 + (ulonglong)*(uint *)&self->field_0x88 * -0x10);
  }
  if (*(int *)((longlong)&((CCodec *)self)->field_0x10 + 4) != 0) {
    CCodec__DecodeGamma22
              ((CCodec *)self,param_3 + (ulonglong)*(uint *)&((CCodec *)self)->field_0x88 * -0x10);
  }
  return;
}

// ==========================================================================
// D3DXTex__CCodec_A1R5G5B5__Encode
// Address: 1800bcca0   Size: 1127 bytes
// Mangled: ?Encode@CCodec_A1R5G5B5@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __cdecl D3DXTex__CCodec_A1R5G5B5__Encode(unsigned int,unsigned int,struct
   D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex__CCodec_A1R5G5B5__Encode(CCodec_A1R5G5B5 *self,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  longlong lVar8;
  ulonglong uVar9;
  int iVar10;
  ulonglong uVar11;
  uint uVar12;
  ushort *puVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int local_res10;
  int local_d8 [4];
  float local_c8 [36];
  
  uVar12 = 0;
  if (*(int *)&self->field_0x68 != 0) {
    param_3 = CCodec__Convert((CCodec *)self,param_3);
  }
  if (*(int *)&self->field_0x14 != 0) {
    param_3 = CCodec__EncodeGamma22((CCodec *)self,param_3);
  }
  uVar6 = *(int *)&self->field_0x88 - 1;
  fVar14 = 0.0;
  fVar15 = 0.0;
  fVar16 = 0.0;
  fVar18 = 0.0;
  puVar13 = (ushort *)
            ((ulonglong)(param_1 * *(int *)&self->field_0x80) +
             (ulonglong)(param_1 & 1) * (ulonglong)uVar6 * 2 +
             (ulonglong)(param_2 * *(int *)((longlong)&self->field_0x80 + 4)) + self->field_0x28);
  lVar1 = self->field_0x40;
  uVar2 = (param_1 & 1 ^ 1) * 2;
  uVar6 = -(uint)((param_1 & 1) != 0) & uVar6;
  if (self->field_0x78 != 0) {
    CCodec__AddDiffusionError((CCodec *)self,param_3);
  }
  if (*(int *)&self->field_0x88 != 0) {
    do {
      uVar4 = (ulonglong)uVar6;
      fVar19 = *(float *)(param_3 + uVar4 * 0x10 + 0xc);
      lVar8 = 0;
      local_c8[0] = (fVar14 + *(float *)(param_3 + uVar4 * 0x10)) * 31.0;
      local_c8[1] = (fVar15 + *(float *)(param_3 + uVar4 * 0x10 + 4)) * 31.0;
      local_c8[2] = (fVar16 + *(float *)(param_3 + uVar4 * 0x10 + 8)) * 31.0;
      local_c8[3] = fVar18 + fVar19;
      do {
        local_res10 = uVar2 - 1;
        *(int *)((longlong)local_d8 + lVar8) =
             (int)(*(float *)(lVar1 + ((ulonglong)((param_1 & 3) << 3) + (ulonglong)(param_2 & 3)) *
                                      4 + (ulonglong)(uVar12 & 3) * 4) +
                  *(float *)((longlong)local_c8 + lVar8));
        lVar8 = lVar8 + 4;
      } while (lVar8 < 0x10);
      lVar8 = self->field_0x78;
      if (lVar8 != 0) {
        uVar9 = (ulonglong)(uVar6 + 1);
        uVar11 = (ulonglong)((uVar6 - (uVar2 - 1)) + 1);
        fVar15 = (local_c8[0] - (float)local_d8[0]) / 31.0;
        *(float *)(lVar8 + uVar11 * 0x10) = fVar15 * 0.1875 + *(float *)(lVar8 + uVar11 * 0x10);
        uVar4 = (ulonglong)(uVar2 + uVar6);
        *(float *)(self->field_0x78 + uVar9 * 0x10) =
             fVar15 * 0.3125 + *(float *)(self->field_0x78 + uVar9 * 0x10);
        fVar14 = fVar15 * 0.4375;
        *(float *)(self->field_0x78 + uVar4 * 0x10) =
             fVar15 * 0.0625 + *(float *)(self->field_0x78 + uVar4 * 0x10);
        fVar16 = (local_c8[1] - (float)local_d8[1]) / 31.0;
        *(float *)(self->field_0x78 + 4 + uVar11 * 0x10) =
             fVar16 * 0.1875 + *(float *)(self->field_0x78 + 4 + uVar11 * 0x10);
        *(float *)(self->field_0x78 + 4 + uVar9 * 0x10) =
             fVar16 * 0.3125 + *(float *)(self->field_0x78 + 4 + uVar9 * 0x10);
        fVar15 = fVar16 * 0.4375;
        *(float *)(self->field_0x78 + 4 + uVar4 * 0x10) =
             fVar16 * 0.0625 + *(float *)(self->field_0x78 + 4 + uVar4 * 0x10);
        fVar17 = (local_c8[2] - (float)local_d8[2]) / 31.0;
        *(float *)(self->field_0x78 + 8 + uVar11 * 0x10) =
             fVar17 * 0.1875 + *(float *)(self->field_0x78 + 8 + uVar11 * 0x10);
        *(float *)(self->field_0x78 + 8 + uVar9 * 0x10) =
             fVar17 * 0.3125 + *(float *)(self->field_0x78 + 8 + uVar9 * 0x10);
        fVar16 = fVar17 * 0.4375;
        *(float *)(self->field_0x78 + 8 + uVar4 * 0x10) =
             fVar17 * 0.0625 + *(float *)(self->field_0x78 + 8 + uVar4 * 0x10);
        fVar19 = (fVar18 + fVar19) - (float)local_d8[3];
        *(float *)(self->field_0x78 + 0xc + uVar11 * 0x10) =
             fVar19 * 0.1875 + *(float *)(self->field_0x78 + 0xc + uVar11 * 0x10);
        *(float *)(self->field_0x78 + 0xc + uVar9 * 0x10) =
             fVar19 * 0.3125 + *(float *)(self->field_0x78 + 0xc + uVar9 * 0x10);
        fVar18 = fVar19 * 0.4375;
        *(float *)(self->field_0x78 + 0xc + uVar4 * 0x10) =
             fVar19 * 0.0625 + *(float *)(self->field_0x78 + 0xc + uVar4 * 0x10);
      }
      if ((local_d8[0] < 0x1f) && (local_d8[0] < 1)) {
        iVar10 = 0;
      }
      else {
        iVar10 = 0x1f;
        if (local_d8[0] < 0x1f) {
          iVar10 = local_d8[0];
        }
      }
      if ((local_d8[1] < 0x1f) && (local_d8[1] < 1)) {
        iVar7 = 0;
      }
      else {
        iVar7 = 0x1f;
        if (local_d8[1] < 0x1f) {
          iVar7 = local_d8[1];
        }
      }
      if ((local_d8[2] < 0x1f) && (local_d8[2] < 1)) {
        iVar5 = 0;
      }
      else {
        iVar5 = 0x1f;
        if (local_d8[2] < 0x1f) {
          iVar5 = local_d8[2];
        }
      }
      if ((local_d8[3] < 1) && (local_d8[3] < 1)) {
        iVar3 = 0;
      }
      else {
        iVar3 = 1;
        if (local_d8[3] < 1) {
          iVar3 = local_d8[3];
        }
      }
      uVar12 = uVar12 + 1;
      uVar6 = uVar6 + local_res10;
      *puVar13 = (((short)iVar3 << 5 | (ushort)iVar10) << 5 | (ushort)iVar7) << 5 | (ushort)iVar5;
      puVar13 = puVar13 + ((ulonglong)uVar2 - 1);
      local_d8[0] = iVar10;
      local_d8[1] = iVar7;
      local_d8[2] = iVar5;
      local_d8[3] = iVar3;
    } while (uVar12 < *(uint *)&self->field_0x88);
  }
  return;
}

