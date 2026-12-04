// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex__CCodec_A16B16G16R16
#include "../types.h"

// ==========================================================================
// D3DXTex__CCodec_A16B16G16R16__Decode
// Address: 1800b9cd0   Size: 223 bytes
// Mangled: ?Decode@CCodec_A16B16G16R16@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __cdecl D3DXTex__CCodec_A16B16G16R16__Decode(unsigned int,unsigned
   int,struct D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex__CCodec_A16B16G16R16__Decode
          (CCodec_A16B16G16R16 *self,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  ulonglong *puVar1;
  ulonglong *puVar2;
  
  puVar2 = (ulonglong *)
           ((ulonglong)(param_1 * *(int *)&self->field_0x80) +
            (ulonglong)(param_2 * *(int *)((longlong)&self->field_0x80 + 4)) + self->field_0x28);
  puVar1 = puVar2 + *(uint *)&self->field_0x88;
  for (; puVar2 < puVar1; puVar2 = puVar2 + 1) {
    *(float *)param_3 = (float)(ushort)*puVar2 * 1.5259022e-05;
    *(float *)(param_3 + 4) = (float)((uint)*puVar2 >> 0x10) * 1.5259022e-05;
    *(float *)(param_3 + 8) = (float)(*puVar2 >> 0x20 & 0xffff) * 1.5259022e-05;
    *(float *)(param_3 + 0xc) = (float)*(ushort *)((longlong)puVar2 + 6) * 1.5259022e-05;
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
// D3DXTex__CCodec_A16B16G16R16__Encode
// Address: 1800bc7a0   Size: 1155 bytes
// Mangled: ?Encode@CCodec_A16B16G16R16@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __cdecl D3DXTex__CCodec_A16B16G16R16__Encode(unsigned int,unsigned
   int,struct D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex__CCodec_A16B16G16R16__Encode
          (CCodec_A16B16G16R16 *self,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  uint uVar5;
  int iVar6;
  longlong lVar7;
  ulonglong uVar8;
  int iVar9;
  ulonglong uVar10;
  int iVar11;
  uint uVar12;
  ulonglong *puVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  int local_res10;
  int local_e0 [4];
  float local_d0 [38];
  
  if (*(int *)&self->field_0x68 != 0) {
    param_3 = CCodec__Convert((CCodec *)self,param_3);
  }
  if (*(int *)&self->field_0x14 != 0) {
    param_3 = CCodec__EncodeGamma22((CCodec *)self,param_3);
  }
  uVar5 = *(int *)&self->field_0x88 - 1;
  fVar14 = 0.0;
  fVar15 = 0.0;
  fVar16 = 0.0;
  fVar17 = 0.0;
  puVar13 = (ulonglong *)
            ((ulonglong)(param_1 * *(int *)&self->field_0x80) +
             (ulonglong)(param_1 & 1) * (ulonglong)uVar5 * 8 +
             (ulonglong)(param_2 * *(int *)((longlong)&self->field_0x80 + 4)) + self->field_0x28);
  lVar1 = self->field_0x40;
  uVar2 = (param_1 & 1 ^ 1) * 2;
  uVar5 = -(uint)((param_1 & 1) != 0) & uVar5;
  if (self->field_0x78 != 0) {
    CCodec__AddDiffusionError((CCodec *)self,param_3);
  }
  uVar12 = 0;
  if (*(int *)&self->field_0x88 != 0) {
    do {
      uVar4 = (ulonglong)uVar5;
      lVar7 = 0;
      local_d0[0] = (fVar14 + *(float *)(param_3 + uVar4 * 0x10)) * 65535.0;
      local_d0[1] = (fVar15 + *(float *)(param_3 + uVar4 * 0x10 + 4)) * 65535.0;
      local_d0[2] = (fVar16 + *(float *)(param_3 + uVar4 * 0x10 + 8)) * 65535.0;
      local_d0[3] = (fVar17 + *(float *)(param_3 + uVar4 * 0x10 + 0xc)) * 65535.0;
      do {
        local_res10 = uVar2 - 1;
        *(int *)((longlong)local_e0 + lVar7) =
             (int)(*(float *)(lVar1 + ((ulonglong)((param_1 & 3) << 3) + (ulonglong)(param_2 & 3)) *
                                      4 + (ulonglong)(uVar12 & 3) * 4) +
                  *(float *)((longlong)local_d0 + lVar7));
        lVar7 = lVar7 + 4;
      } while (lVar7 < 0x10);
      lVar7 = self->field_0x78;
      if (lVar7 != 0) {
        uVar8 = (ulonglong)(uVar5 + 1);
        uVar10 = (ulonglong)((uVar5 - (uVar2 - 1)) + 1);
        fVar15 = (local_d0[0] - (float)local_e0[0]) / 65535.0;
        *(float *)(lVar7 + uVar10 * 0x10) = fVar15 * 0.1875 + *(float *)(lVar7 + uVar10 * 0x10);
        uVar4 = (ulonglong)(uVar5 + 1 + (uVar2 - 1));
        *(float *)(self->field_0x78 + uVar8 * 0x10) =
             fVar15 * 0.3125 + *(float *)(self->field_0x78 + uVar8 * 0x10);
        fVar14 = fVar15 * 0.4375;
        *(float *)(self->field_0x78 + uVar4 * 0x10) =
             fVar15 * 0.0625 + *(float *)(self->field_0x78 + uVar4 * 0x10);
        fVar16 = (local_d0[1] - (float)local_e0[1]) / 65535.0;
        *(float *)(self->field_0x78 + 4 + uVar10 * 0x10) =
             fVar16 * 0.1875 + *(float *)(self->field_0x78 + 4 + uVar10 * 0x10);
        *(float *)(self->field_0x78 + 4 + uVar8 * 0x10) =
             fVar16 * 0.3125 + *(float *)(self->field_0x78 + 4 + uVar8 * 0x10);
        fVar15 = fVar16 * 0.4375;
        *(float *)(self->field_0x78 + 4 + uVar4 * 0x10) =
             fVar16 * 0.0625 + *(float *)(self->field_0x78 + 4 + uVar4 * 0x10);
        fVar17 = (local_d0[2] - (float)local_e0[2]) / 65535.0;
        *(float *)(self->field_0x78 + 8 + uVar10 * 0x10) =
             fVar17 * 0.1875 + *(float *)(self->field_0x78 + 8 + uVar10 * 0x10);
        *(float *)(self->field_0x78 + 8 + uVar8 * 0x10) =
             fVar17 * 0.3125 + *(float *)(self->field_0x78 + 8 + uVar8 * 0x10);
        fVar16 = fVar17 * 0.4375;
        *(float *)(self->field_0x78 + 8 + uVar4 * 0x10) =
             fVar17 * 0.0625 + *(float *)(self->field_0x78 + 8 + uVar4 * 0x10);
        fVar18 = (local_d0[3] - (float)local_e0[3]) / 65535.0;
        *(float *)(self->field_0x78 + 0xc + uVar10 * 0x10) =
             fVar18 * 0.1875 + *(float *)(self->field_0x78 + 0xc + uVar10 * 0x10);
        *(float *)(self->field_0x78 + 0xc + uVar8 * 0x10) =
             fVar18 * 0.3125 + *(float *)(self->field_0x78 + 0xc + uVar8 * 0x10);
        fVar17 = fVar18 * 0.4375;
        *(float *)(self->field_0x78 + 0xc + uVar4 * 0x10) =
             fVar18 * 0.0625 + *(float *)(self->field_0x78 + 0xc + uVar4 * 0x10);
      }
      if ((local_e0[0] < 0xffff) && (local_e0[0] < 1)) {
        iVar11 = 0;
      }
      else {
        iVar11 = 0xffff;
        if (local_e0[0] < 0xffff) {
          iVar11 = local_e0[0];
        }
      }
      if ((local_e0[1] < 0xffff) && (local_e0[1] < 1)) {
        iVar9 = 0;
      }
      else {
        iVar9 = 0xffff;
        if (local_e0[1] < 0xffff) {
          iVar9 = local_e0[1];
        }
      }
      if ((local_e0[2] < 0xffff) && (local_e0[2] < 1)) {
        iVar6 = 0;
      }
      else {
        iVar6 = 0xffff;
        if (local_e0[2] < 0xffff) {
          iVar6 = local_e0[2];
        }
      }
      if ((local_e0[3] < 0xffff) && (local_e0[3] < 1)) {
        iVar3 = 0;
      }
      else {
        iVar3 = 0xffff;
        if (local_e0[3] < 0xffff) {
          iVar3 = local_e0[3];
        }
      }
      uVar12 = uVar12 + 1;
      uVar5 = uVar5 + local_res10;
      *puVar13 = (((longlong)iVar3 << 0x10 | (longlong)iVar6) << 0x10 | (longlong)iVar9) << 0x10 |
                 (longlong)iVar11;
      puVar13 = puVar13 + ((ulonglong)uVar2 - 1);
      local_e0[0] = iVar11;
      local_e0[1] = iVar9;
      local_e0[2] = iVar6;
      local_e0[3] = iVar3;
    } while (uVar12 < *(uint *)&self->field_0x88);
  }
  return;
}

