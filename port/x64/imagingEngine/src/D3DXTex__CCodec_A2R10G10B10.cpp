// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex__CCodec_A2R10G10B10
#include "../types.h"

// ==========================================================================
// D3DXTex__CCodec_A2R10G10B10__Decode
// Address: 1800ba040   Size: 238 bytes
// Mangled: ?Decode@CCodec_A2R10G10B10@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __cdecl D3DXTex__CCodec_A2R10G10B10__Decode(unsigned int,unsigned int,struct
   D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex__CCodec_A2R10G10B10__Decode
          (CCodec_A2R10G10B10 *self,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  uint *puVar1;
  uint *puVar2;
  
  puVar2 = (uint *)((ulonglong)(param_1 * *(int *)&self->field_0x80) +
                    (ulonglong)(param_2 * *(int *)((longlong)&self->field_0x80 + 4)) +
                   self->field_0x28);
  puVar1 = puVar2 + *(uint *)&self->field_0x88;
  for (; puVar2 < puVar1; puVar2 = puVar2 + 1) {
    *(float *)param_3 = (float)(*puVar2 >> 0x14 & 0x3ff) * 0.0009775171;
    *(float *)(param_3 + 4) = (float)(*puVar2 >> 10 & 0x3ff) * 0.0009775171;
    *(float *)(param_3 + 8) = (float)(*puVar2 & 0x3ff) * 0.0009775171;
    *(float *)(param_3 + 0xc) = (float)(*puVar2 >> 0x1e) * 0.33333334;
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
// D3DXTex__CCodec_A2R10G10B10__Encode
// Address: 1800bd5b0   Size: 1162 bytes
// Mangled: ?Encode@CCodec_A2R10G10B10@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __cdecl D3DXTex__CCodec_A2R10G10B10__Encode(unsigned int,unsigned int,struct
   D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex__CCodec_A2R10G10B10__Encode
          (CCodec_A2R10G10B10 *self,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  uint uVar12;
  uint *puVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  int local_res10;
  uint local_e8 [4];
  float local_d8 [40];
  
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
  fVar17 = 0.0;
  puVar13 = (uint *)((ulonglong)(param_1 * *(int *)&self->field_0x80) +
                     (ulonglong)(param_1 & 1) * (ulonglong)uVar6 * 4 +
                     (ulonglong)(param_2 * *(int *)((longlong)&self->field_0x80 + 4)) +
                    self->field_0x28);
  lVar1 = self->field_0x40;
  uVar2 = (param_1 & 1 ^ 1) * 2;
  uVar6 = -(uint)((param_1 & 1) != 0) & uVar6;
  if (self->field_0x78 != 0) {
    CCodec__AddDiffusionError((CCodec *)self,param_3);
  }
  uVar12 = 0;
  if (*(int *)&self->field_0x88 != 0) {
    do {
      uVar4 = (ulonglong)uVar6;
      lVar8 = 0;
      local_d8[0] = (fVar14 + *(float *)(param_3 + uVar4 * 0x10)) * 1023.0;
      local_d8[1] = (fVar15 + *(float *)(param_3 + uVar4 * 0x10 + 4)) * 1023.0;
      local_d8[2] = (fVar16 + *(float *)(param_3 + uVar4 * 0x10 + 8)) * 1023.0;
      local_d8[3] = (fVar17 + *(float *)(param_3 + uVar4 * 0x10 + 0xc)) * 3.0;
      do {
        local_res10 = uVar2 - 1;
        *(int *)((longlong)local_e8 + lVar8) =
             (int)(*(float *)(lVar1 + ((ulonglong)((param_1 & 3) << 3) + (ulonglong)(param_2 & 3)) *
                                      4 + (ulonglong)(uVar12 & 3) * 4) +
                  *(float *)((longlong)local_d8 + lVar8));
        lVar8 = lVar8 + 4;
      } while (lVar8 < 0x10);
      lVar8 = self->field_0x78;
      if (lVar8 != 0) {
        uVar9 = (ulonglong)(uVar6 + 1);
        uVar11 = (ulonglong)((uVar6 - (uVar2 - 1)) + 1);
        fVar15 = (local_d8[0] - (float)(int)local_e8[0]) / 1023.0;
        *(float *)(lVar8 + uVar11 * 0x10) = fVar15 * 0.1875 + *(float *)(lVar8 + uVar11 * 0x10);
        uVar4 = (ulonglong)(uVar2 + uVar6);
        *(float *)(self->field_0x78 + uVar9 * 0x10) =
             fVar15 * 0.3125 + *(float *)(self->field_0x78 + uVar9 * 0x10);
        fVar14 = fVar15 * 0.4375;
        *(float *)(self->field_0x78 + uVar4 * 0x10) =
             fVar15 * 0.0625 + *(float *)(self->field_0x78 + uVar4 * 0x10);
        fVar16 = (local_d8[1] - (float)(int)local_e8[1]) / 1023.0;
        *(float *)(self->field_0x78 + 4 + uVar11 * 0x10) =
             fVar16 * 0.1875 + *(float *)(self->field_0x78 + 4 + uVar11 * 0x10);
        *(float *)(self->field_0x78 + 4 + uVar9 * 0x10) =
             fVar16 * 0.3125 + *(float *)(self->field_0x78 + 4 + uVar9 * 0x10);
        fVar15 = fVar16 * 0.4375;
        *(float *)(self->field_0x78 + 4 + uVar4 * 0x10) =
             fVar16 * 0.0625 + *(float *)(self->field_0x78 + 4 + uVar4 * 0x10);
        fVar17 = (local_d8[2] - (float)(int)local_e8[2]) / 1023.0;
        *(float *)(self->field_0x78 + 8 + uVar11 * 0x10) =
             fVar17 * 0.1875 + *(float *)(self->field_0x78 + 8 + uVar11 * 0x10);
        *(float *)(self->field_0x78 + 8 + uVar9 * 0x10) =
             fVar17 * 0.3125 + *(float *)(self->field_0x78 + 8 + uVar9 * 0x10);
        fVar16 = fVar17 * 0.4375;
        *(float *)(self->field_0x78 + 8 + uVar4 * 0x10) =
             fVar17 * 0.0625 + *(float *)(self->field_0x78 + 8 + uVar4 * 0x10);
        fVar18 = (local_d8[3] - (float)(int)local_e8[3]) / 3.0;
        *(float *)(self->field_0x78 + 0xc + uVar11 * 0x10) =
             fVar18 * 0.1875 + *(float *)(self->field_0x78 + 0xc + uVar11 * 0x10);
        *(float *)(self->field_0x78 + 0xc + uVar9 * 0x10) =
             fVar18 * 0.3125 + *(float *)(self->field_0x78 + 0xc + uVar9 * 0x10);
        fVar17 = fVar18 * 0.4375;
        *(float *)(self->field_0x78 + 0xc + uVar4 * 0x10) =
             fVar18 * 0.0625 + *(float *)(self->field_0x78 + 0xc + uVar4 * 0x10);
      }
      if (((int)local_e8[0] < 0x3ff) && ((int)local_e8[0] < 1)) {
        uVar10 = 0;
      }
      else {
        uVar10 = 0x3ff;
        if ((int)local_e8[0] < 0x3ff) {
          uVar10 = local_e8[0];
        }
      }
      if (((int)local_e8[1] < 0x3ff) && ((int)local_e8[1] < 1)) {
        uVar7 = 0;
      }
      else {
        uVar7 = 0x3ff;
        if ((int)local_e8[1] < 0x3ff) {
          uVar7 = local_e8[1];
        }
      }
      if (((int)local_e8[2] < 0x3ff) && ((int)local_e8[2] < 1)) {
        uVar5 = 0;
      }
      else {
        uVar5 = 0x3ff;
        if ((int)local_e8[2] < 0x3ff) {
          uVar5 = local_e8[2];
        }
      }
      if (((int)local_e8[3] < 3) && ((int)local_e8[3] < 1)) {
        uVar3 = 0;
      }
      else {
        uVar3 = 3;
        if ((int)local_e8[3] < 3) {
          uVar3 = local_e8[3];
        }
      }
      uVar12 = uVar12 + 1;
      uVar6 = uVar6 + local_res10;
      *puVar13 = ((uVar3 << 10 | uVar10) << 10 | uVar7) << 10 | uVar5;
      puVar13 = puVar13 + ((ulonglong)uVar2 - 1);
      local_e8[0] = uVar10;
      local_e8[1] = uVar7;
      local_e8[2] = uVar5;
      local_e8[3] = uVar3;
    } while (uVar12 < *(uint *)&self->field_0x88);
  }
  return;
}

