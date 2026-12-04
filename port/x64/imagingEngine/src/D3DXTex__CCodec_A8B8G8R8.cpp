// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex__CCodec_A8B8G8R8
#include "../types.h"

// ==========================================================================
// D3DXTex__CCodec_A8B8G8R8__Decode
// Address: 1800ba580   Size: 217 bytes
// Mangled: ?Decode@CCodec_A8B8G8R8@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __cdecl D3DXTex__CCodec_A8B8G8R8__Decode(unsigned int,unsigned int,struct
   D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex__CCodec_A8B8G8R8__Decode(CCodec_A8B8G8R8 *self,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  
  pbVar2 = (byte *)((ulonglong)(param_1 * *(int *)&self->field_0x80) +
                    (ulonglong)(param_2 * *(int *)((longlong)&self->field_0x80 + 4)) +
                   self->field_0x28);
  pbVar1 = pbVar2 + (ulonglong)*(uint *)&self->field_0x88 * 4;
  for (; pbVar2 < pbVar1; pbVar2 = pbVar2 + 4) {
    *(float *)param_3 = (float)*pbVar2 * 0.003921569;
    *(float *)(param_3 + 4) = (float)pbVar2[1] * 0.003921569;
    *(float *)(param_3 + 8) = (float)pbVar2[2] * 0.003921569;
    *(float *)(param_3 + 0xc) = (float)pbVar2[3] * 0.003921569;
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
// D3DXTex__CCodec_A8B8G8R8__Encode
// Address: 1800be8a0   Size: 1126 bytes
// Mangled: ?Encode@CCodec_A8B8G8R8@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __cdecl D3DXTex__CCodec_A8B8G8R8__Encode(unsigned int,unsigned int,struct
   D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex__CCodec_A8B8G8R8__Encode(CCodec_A8B8G8R8 *self,uint param_1,uint param_2,D3DXCOLOR *param_3)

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
  uint local_d8 [4];
  float local_c8 [36];
  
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
      local_c8[0] = (fVar14 + *(float *)(param_3 + uVar4 * 0x10)) * 255.0;
      local_c8[1] = (fVar15 + *(float *)(param_3 + uVar4 * 0x10 + 4)) * 255.0;
      local_c8[2] = (fVar16 + *(float *)(param_3 + uVar4 * 0x10 + 8)) * 255.0;
      local_c8[3] = (fVar17 + *(float *)(param_3 + uVar4 * 0x10 + 0xc)) * 255.0;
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
        fVar15 = (local_c8[0] - (float)(int)local_d8[0]) / 255.0;
        *(float *)(lVar8 + uVar11 * 0x10) = fVar15 * 0.1875 + *(float *)(lVar8 + uVar11 * 0x10);
        uVar4 = (ulonglong)(uVar2 + uVar6);
        *(float *)(self->field_0x78 + uVar9 * 0x10) =
             fVar15 * 0.3125 + *(float *)(self->field_0x78 + uVar9 * 0x10);
        fVar14 = fVar15 * 0.4375;
        *(float *)(self->field_0x78 + uVar4 * 0x10) =
             fVar15 * 0.0625 + *(float *)(self->field_0x78 + uVar4 * 0x10);
        fVar16 = (local_c8[1] - (float)(int)local_d8[1]) / 255.0;
        *(float *)(self->field_0x78 + 4 + uVar11 * 0x10) =
             fVar16 * 0.1875 + *(float *)(self->field_0x78 + 4 + uVar11 * 0x10);
        *(float *)(self->field_0x78 + 4 + uVar9 * 0x10) =
             fVar16 * 0.3125 + *(float *)(self->field_0x78 + 4 + uVar9 * 0x10);
        fVar15 = fVar16 * 0.4375;
        *(float *)(self->field_0x78 + 4 + uVar4 * 0x10) =
             fVar16 * 0.0625 + *(float *)(self->field_0x78 + 4 + uVar4 * 0x10);
        fVar17 = (local_c8[2] - (float)(int)local_d8[2]) / 255.0;
        *(float *)(self->field_0x78 + 8 + uVar11 * 0x10) =
             fVar17 * 0.1875 + *(float *)(self->field_0x78 + 8 + uVar11 * 0x10);
        *(float *)(self->field_0x78 + 8 + uVar9 * 0x10) =
             fVar17 * 0.3125 + *(float *)(self->field_0x78 + 8 + uVar9 * 0x10);
        fVar16 = fVar17 * 0.4375;
        *(float *)(self->field_0x78 + 8 + uVar4 * 0x10) =
             fVar17 * 0.0625 + *(float *)(self->field_0x78 + 8 + uVar4 * 0x10);
        fVar18 = (local_c8[3] - (float)(int)local_d8[3]) / 255.0;
        *(float *)(self->field_0x78 + 0xc + uVar11 * 0x10) =
             fVar18 * 0.1875 + *(float *)(self->field_0x78 + 0xc + uVar11 * 0x10);
        *(float *)(self->field_0x78 + 0xc + uVar9 * 0x10) =
             fVar18 * 0.3125 + *(float *)(self->field_0x78 + 0xc + uVar9 * 0x10);
        fVar17 = fVar18 * 0.4375;
        *(float *)(self->field_0x78 + 0xc + uVar4 * 0x10) =
             fVar18 * 0.0625 + *(float *)(self->field_0x78 + 0xc + uVar4 * 0x10);
      }
      if (((int)local_d8[0] < 0xff) && ((int)local_d8[0] < 1)) {
        uVar10 = 0;
      }
      else {
        uVar10 = 0xff;
        if ((int)local_d8[0] < 0xff) {
          uVar10 = local_d8[0];
        }
      }
      if (((int)local_d8[1] < 0xff) && ((int)local_d8[1] < 1)) {
        uVar7 = 0;
      }
      else {
        uVar7 = 0xff;
        if ((int)local_d8[1] < 0xff) {
          uVar7 = local_d8[1];
        }
      }
      if (((int)local_d8[2] < 0xff) && ((int)local_d8[2] < 1)) {
        uVar5 = 0;
      }
      else {
        uVar5 = 0xff;
        if ((int)local_d8[2] < 0xff) {
          uVar5 = local_d8[2];
        }
      }
      if (((int)local_d8[3] < 0xff) && ((int)local_d8[3] < 1)) {
        uVar3 = 0;
      }
      else {
        uVar3 = 0xff;
        if ((int)local_d8[3] < 0xff) {
          uVar3 = local_d8[3];
        }
      }
      uVar12 = uVar12 + 1;
      *puVar13 = ((uVar3 << 8 | uVar5) << 8 | uVar7) << 8 | uVar10;
      uVar6 = uVar6 + local_res10;
      puVar13 = puVar13 + ((ulonglong)uVar2 - 1);
      local_d8[0] = uVar10;
      local_d8[1] = uVar7;
      local_d8[2] = uVar5;
      local_d8[3] = uVar3;
    } while (uVar12 < *(uint *)&self->field_0x88);
  }
  return;
}

