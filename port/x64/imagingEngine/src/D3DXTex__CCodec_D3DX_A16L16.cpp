// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex__CCodec_D3DX_A16L16
#include "../types.h"

// ==========================================================================
// D3DXTex__CCodec_D3DX_A16L16__Decode
// Address: 1800bac70   Size: 185 bytes
// Mangled: ?Decode@CCodec_D3DX_A16L16@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __cdecl D3DXTex__CCodec_D3DX_A16L16__Decode(unsigned int,unsigned int,struct
   D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex__CCodec_D3DX_A16L16__Decode
          (CCodec_D3DX_A16L16 *self,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  ushort *puVar1;
  ushort *puVar2;
  float fVar3;
  
  puVar2 = (ushort *)
           ((ulonglong)(param_1 * *(int *)&self->field_0x80) +
            (ulonglong)(param_2 * *(int *)((longlong)&self->field_0x80 + 4)) + self->field_0x28);
  puVar1 = puVar2 + (ulonglong)*(uint *)&self->field_0x88 * 2;
  for (; puVar2 < puVar1; puVar2 = puVar2 + 2) {
    fVar3 = (float)*puVar2 * 1.5259022e-05;
    *(float *)(param_3 + 8) = fVar3;
    *(float *)(param_3 + 4) = fVar3;
    *(float *)param_3 = fVar3;
    *(float *)(param_3 + 0xc) = (float)puVar2[1] * 1.5259022e-05;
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
// D3DXTex__CCodec_D3DX_A16L16__Encode
// Address: 1800c0170   Size: 743 bytes
// Mangled: ?Encode@CCodec_D3DX_A16L16@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __cdecl D3DXTex__CCodec_D3DX_A16L16__Encode(unsigned int,unsigned int,struct
   D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex__CCodec_D3DX_A16L16__Encode
          (CCodec_D3DX_A16L16 *self,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  uint uVar9;
  ulonglong uVar10;
  uint uVar11;
  int iVar12;
  uint *puVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  if (*(int *)&self->field_0x68 != 0) {
    param_3 = CCodec__Convert((CCodec *)self,param_3);
  }
  if (*(int *)&self->field_0x14 != 0) {
    param_3 = CCodec__EncodeGamma22((CCodec *)self,param_3);
  }
  fVar16 = 0.0;
  fVar17 = 0.0;
  uVar9 = *(int *)&self->field_0x88 - 1;
  puVar13 = (uint *)((ulonglong)(param_1 * *(int *)&self->field_0x80) +
                     (ulonglong)(param_1 & 1) * (ulonglong)uVar9 * 4 +
                     (ulonglong)(param_2 * *(int *)((longlong)&self->field_0x80 + 4)) +
                    self->field_0x28);
  lVar1 = self->field_0x40;
  uVar9 = -(uint)((param_1 & 1) != 0) & uVar9;
  uVar3 = (param_1 & 1 ^ 1) * 2;
  uVar7 = 0;
  if (*(int *)&self->field_0x88 != 0) {
    do {
      uVar5 = (int)uVar7 + 1;
      *(float *)(param_3 + uVar7 * 0x10) =
           *(float *)(param_3 + uVar7 * 0x10 + 4) * 0.7154 +
           *(float *)(param_3 + uVar7 * 0x10) * 0.2125 +
           *(float *)(param_3 + uVar7 * 0x10 + 8) * 0.0721;
      uVar7 = (ulonglong)uVar5;
    } while (uVar5 < *(uint *)&self->field_0x88);
  }
  if (self->field_0x78 != 0) {
    CCodec__AddDiffusionError((CCodec *)self,param_3);
  }
  uVar5 = 0;
  if (*(int *)&self->field_0x88 != 0) {
    do {
      lVar2 = self->field_0x78;
      fVar18 = *(float *)(lVar1 + ((ulonglong)((param_1 & 3) << 3) + (ulonglong)(param_2 & 3)) * 4 +
                         (ulonglong)(uVar5 & 3) * 4);
      fVar14 = (fVar16 + *(float *)(param_3 + (ulonglong)uVar9 * 0x10)) * 65535.0;
      fVar15 = (fVar17 + *(float *)(param_3 + (ulonglong)uVar9 * 0x10 + 0xc)) * 65535.0;
      uVar11 = (uint)(fVar18 + fVar14);
      iVar12 = (int)(fVar18 + fVar15);
      if (lVar2 != 0) {
        uVar8 = (ulonglong)(uVar9 + 1);
        uVar10 = (ulonglong)((uVar9 - (uVar3 - 1)) + 1);
        fVar17 = (fVar14 - (float)(int)uVar11) / 65535.0;
        *(float *)(lVar2 + uVar10 * 0x10) = fVar17 * 0.1875 + *(float *)(lVar2 + uVar10 * 0x10);
        uVar7 = (ulonglong)(uVar3 + uVar9);
        *(float *)(self->field_0x78 + uVar8 * 0x10) =
             fVar17 * 0.3125 + *(float *)(self->field_0x78 + uVar8 * 0x10);
        fVar16 = fVar17 * 0.4375;
        *(float *)(self->field_0x78 + uVar7 * 0x10) =
             fVar17 * 0.0625 + *(float *)(self->field_0x78 + uVar7 * 0x10);
        fVar18 = (fVar15 - (float)iVar12) / 65535.0;
        *(float *)(self->field_0x78 + 0xc + uVar10 * 0x10) =
             fVar18 * 0.1875 + *(float *)(self->field_0x78 + 0xc + uVar10 * 0x10);
        *(float *)(self->field_0x78 + 0xc + uVar8 * 0x10) =
             fVar18 * 0.3125 + *(float *)(self->field_0x78 + 0xc + uVar8 * 0x10);
        fVar17 = fVar18 * 0.4375;
        *(float *)(self->field_0x78 + 0xc + uVar7 * 0x10) =
             fVar18 * 0.0625 + *(float *)(self->field_0x78 + 0xc + uVar7 * 0x10);
      }
      if ((int)uVar11 < 0xffff) {
        uVar6 = 0;
        if (0 < (int)uVar11) {
          uVar6 = uVar11;
        }
      }
      else {
        uVar6 = 0xffff;
      }
      if (iVar12 < 0xffff) {
        iVar4 = 0;
        if (0 < iVar12) {
          iVar4 = iVar12;
        }
      }
      else {
        iVar4 = 0xffff;
      }
      uVar9 = uVar9 + (uVar3 - 1);
      uVar5 = uVar5 + 1;
      *puVar13 = iVar4 << 0x10 | uVar6;
      puVar13 = puVar13 + ((ulonglong)uVar3 - 1);
    } while (uVar5 < *(uint *)&self->field_0x88);
  }
  return;
}

