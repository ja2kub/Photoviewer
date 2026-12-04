// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex__CCodec_D3DX_R16G16B16
#include "../types.h"

// ==========================================================================
// D3DXTex__CCodec_D3DX_R16G16B16__Decode
// Address: 1800bad30   Size: 201 bytes
// Mangled: ?Decode@CCodec_D3DX_R16G16B16@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __cdecl D3DXTex__CCodec_D3DX_R16G16B16__Decode(unsigned int,unsigned
   int,struct D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex__CCodec_D3DX_R16G16B16__Decode
          (CCodec_D3DX_R16G16B16 *self,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  ushort uVar1;
  ushort *puVar2;
  ushort *puVar3;
  
  puVar3 = (ushort *)
           ((ulonglong)(param_1 * *(int *)&self->field_0x80) +
            (ulonglong)(param_2 * *(int *)((longlong)&self->field_0x80 + 4)) + self->field_0x28);
  puVar2 = (ushort *)((ulonglong)*(uint *)((longlong)&self[1].vftable + 4) + (longlong)puVar3);
  for (; puVar3 < puVar2; puVar3 = puVar3 + 3) {
    *(float *)param_3 = (float)puVar3[2] * 1.5259022e-05;
    *(float *)(param_3 + 4) = (float)puVar3[1] * 1.5259022e-05;
    uVar1 = *puVar3;
    *(undefined4 *)(param_3 + 0xc) = 0x3f800000;
    *(float *)(param_3 + 8) = (float)uVar1 * 1.5259022e-05;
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
// D3DXTex__CCodec_D3DX_R16G16B16__Encode
// Address: 1800c0460   Size: 885 bytes
// Mangled: ?Encode@CCodec_D3DX_R16G16B16@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __cdecl D3DXTex__CCodec_D3DX_R16G16B16__Encode(unsigned int,unsigned
   int,struct D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex__CCodec_D3DX_R16G16B16__Encode
          (CCodec_D3DX_R16G16B16 *self,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined2 uVar6;
  uint uVar7;
  int iVar8;
  ulonglong uVar9;
  undefined2 *puVar10;
  ulonglong uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  
  if (*(int *)&self->field_0x68 != 0) {
    param_3 = CCodec__Convert((CCodec *)self,param_3);
  }
  if (*(int *)&self->field_0x14 != 0) {
    param_3 = CCodec__EncodeGamma22((CCodec *)self,param_3);
  }
  uVar7 = *(int *)&self->field_0x88 - 1;
  fVar19 = 0.0;
  fVar20 = 0.0;
  fVar21 = 0.0;
  puVar10 = (undefined2 *)
            ((ulonglong)(param_1 * *(int *)&self->field_0x80) +
             (ulonglong)(param_1 & 1) * (ulonglong)uVar7 * 6 +
             (ulonglong)(param_2 * *(int *)((longlong)&self->field_0x80 + 4)) + self->field_0x28);
  lVar3 = self->field_0x40;
  uVar7 = -(uint)((param_1 & 1) != 0) & uVar7;
  iVar1 = (param_1 & 1 ^ 1) * 2;
  iVar2 = iVar1 + -1;
  if (self->field_0x78 != 0) {
    CCodec__AddDiffusionError((CCodec *)self,param_3);
  }
  uVar14 = 0;
  if (*(int *)&self->field_0x88 != 0) {
    do {
      lVar4 = self->field_0x78;
      fVar22 = *(float *)(lVar3 + ((ulonglong)((param_1 & 3) << 3) + (ulonglong)(param_2 & 3)) * 4 +
                         (ulonglong)(uVar14 & 3) * 4);
      uVar5 = (ulonglong)uVar7;
      fVar16 = (fVar19 + *(float *)(param_3 + uVar5 * 0x10)) * 65535.0;
      fVar17 = (fVar20 + *(float *)(param_3 + uVar5 * 0x10 + 4)) * 65535.0;
      fVar18 = (fVar21 + *(float *)(param_3 + uVar5 * 0x10 + 8)) * 65535.0;
      iVar15 = (int)(fVar22 + fVar16);
      iVar12 = (int)(fVar22 + fVar17);
      iVar13 = (int)(fVar22 + fVar18);
      if (lVar4 != 0) {
        uVar9 = (ulonglong)(uVar7 + 1);
        uVar11 = (ulonglong)((uVar7 - iVar2) + 1);
        fVar20 = (fVar16 - (float)iVar15) / 65535.0;
        *(float *)(lVar4 + uVar11 * 0x10) = fVar20 * 0.1875 + *(float *)(lVar4 + uVar11 * 0x10);
        uVar5 = (ulonglong)(iVar1 + uVar7);
        *(float *)(self->field_0x78 + uVar9 * 0x10) =
             fVar20 * 0.3125 + *(float *)(self->field_0x78 + uVar9 * 0x10);
        fVar19 = fVar20 * 0.4375;
        *(float *)(self->field_0x78 + uVar5 * 0x10) =
             fVar20 * 0.0625 + *(float *)(self->field_0x78 + uVar5 * 0x10);
        fVar21 = (fVar17 - (float)iVar12) / 65535.0;
        *(float *)(self->field_0x78 + 4 + uVar11 * 0x10) =
             fVar21 * 0.1875 + *(float *)(self->field_0x78 + 4 + uVar11 * 0x10);
        *(float *)(self->field_0x78 + 4 + uVar9 * 0x10) =
             fVar21 * 0.3125 + *(float *)(self->field_0x78 + 4 + uVar9 * 0x10);
        fVar20 = fVar21 * 0.4375;
        *(float *)(self->field_0x78 + 4 + uVar5 * 0x10) =
             fVar21 * 0.0625 + *(float *)(self->field_0x78 + 4 + uVar5 * 0x10);
        fVar22 = (fVar18 - (float)iVar13) / 65535.0;
        *(float *)(self->field_0x78 + 8 + uVar11 * 0x10) =
             fVar22 * 0.1875 + *(float *)(self->field_0x78 + 8 + uVar11 * 0x10);
        *(float *)(self->field_0x78 + 8 + uVar9 * 0x10) =
             fVar22 * 0.3125 + *(float *)(self->field_0x78 + 8 + uVar9 * 0x10);
        fVar21 = fVar22 * 0.4375;
        *(float *)(self->field_0x78 + 8 + uVar5 * 0x10) =
             fVar22 * 0.0625 + *(float *)(self->field_0x78 + 8 + uVar5 * 0x10);
      }
      if (iVar15 < 0xffff) {
        iVar8 = 0;
        if (0 < iVar15) {
          iVar8 = iVar15;
        }
        uVar6 = (undefined2)iVar8;
      }
      else {
        uVar6 = 0xffff;
      }
      if ((iVar12 < 0xffff) && (iVar12 < 1)) {
        iVar15 = 0;
      }
      else {
        iVar15 = 0xffff;
        if (iVar12 < 0xffff) {
          iVar15 = iVar12;
        }
      }
      if ((iVar13 < 0xffff) && (iVar13 < 1)) {
        iVar12 = 0;
      }
      else {
        iVar12 = 0xffff;
        if (iVar13 < 0xffff) {
          iVar12 = iVar13;
        }
      }
      *puVar10 = (short)iVar12;
      uVar7 = uVar7 + iVar2;
      puVar10[1] = (short)iVar15;
      uVar14 = uVar14 + 1;
      puVar10[2] = uVar6;
      puVar10 = puVar10 + iVar2 * 3;
    } while (uVar14 < *(uint *)&self->field_0x88);
  }
  return;
}

