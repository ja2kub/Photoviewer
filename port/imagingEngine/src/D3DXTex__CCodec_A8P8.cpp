// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CCodec_A8P8
#include "../compat.h"

// ==========================================================================
// Encode
// Address: 1010e710   Size: 663 bytes
// Mangled: ?Encode@CCodec_A8P8@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex_CCodec_A8P8_Encode(unsigned int,unsigned int,struct
   D3DXCOLOR *) */

void D3DXTex_CCodec_A8P8_Encode(CCodec_A8P8 *self,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  D3DXCOLOR *pDVar11;
  undefined2 in_FPUControlWord;
  float fVar12;
  float fVar13;
  float fVar14;
  uint local_30;
  D3DXCOLOR *local_2c;
  undefined4 local_28;
  ushort *local_24;
  
  if (*(int *)(self->pad_0x40 + 0x14) != 0) {
    param_3 = CCodec__Convert((CCodec *)self,param_3);
  }
  local_2c = param_3;
  if (*(int *)&self->field_0x10 != 0) {
    local_2c = CCodec__EncodeGamma22((CCodec *)self,param_3);
  }
  iVar4 = *(int *)&self->field_0x68 + -1;
  uVar10 = param_1 & 1;
  local_24 = (ushort *)
             (*(int *)&self->field_0x60 * param_1 + *(int *)((int)&self->field_0x60 + 4) * param_2 +
              uVar10 * iVar4 * 2 + *(int *)&self->field_0x20);
  iVar2 = *(int *)(self->pad_0x28 + 0xc);
  if (uVar10 == 0) {
    iVar4 = 0;
  }
  iVar1 = (uVar10 ^ 1) * 2 + -1;
  local_28 = CONCAT22(GhidraSub(&(local_28), 2, 2),in_FPUControlWord);
  *(undefined4 *)&self[1].field_0xc = local_28;
  if (*(int *)(self->pad_0x40 + 0x1c) != 0) {
    CCodec__AddDiffusionError((CCodec *)self,local_2c);
  }
  fVar13 = 0.0;
  local_30 = 0;
  if (*(int *)&self->field_0x68 != 0) {
    iVar5 = iVar1 * 0x10;
    iVar6 = (iVar4 - iVar1) * 0x10;
    pDVar11 = local_2c + iVar4 * 0x10 + 8;
    iVar3 = -(int)local_2c;
    local_2c = (D3DXCOLOR *)((iVar1 + iVar4) * 0x10);
    do {
      fVar14 = 3.4028235e+38;
      uVar10 = 0;
      uVar9 = 0;
      do {
        pfVar7 = (float *)(uVar9 * 0x10 + *(int *)&self->field_0x38);
        fVar12 = (*(float *)(pDVar11 + -4) - pfVar7[1]) * (*(float *)(pDVar11 + -4) - pfVar7[1]) +
                 (*(float *)(pDVar11 + -8) - *pfVar7) * (*(float *)(pDVar11 + -8) - *pfVar7) +
                 (*(float *)pDVar11 - pfVar7[2]) * (*(float *)pDVar11 - pfVar7[2]);
        if (fVar12 < fVar14) {
          uVar10 = uVar9;
          fVar14 = fVar12;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < 0x100);
      fVar14 = (fVar13 + *(float *)(pDVar11 + 4)) * 255.0;
      iVar4 = (int)ROUND(fVar14 + *(float *)(iVar2 + ((param_2 & 3) + (param_1 & 3) * 8) * 4 +
                                            (local_30 & 3) * 4));
      iVar8 = *(int *)(self->pad_0x40 + 0x1c);
      if (iVar8 != 0) {
        fVar14 = (fVar14 - (float)iVar4) / 255.0;
        *(float *)(iVar8 + 0x1c + iVar6) = fVar14 * 0.1875 + *(float *)(iVar8 + 0x1c + iVar6);
        *(float *)(pDVar11 + *(int *)(self->pad_0x40 + 0x1c) + iVar3 + 0x14) =
             fVar14 * 0.3125 + *(float *)(pDVar11 + *(int *)(self->pad_0x40 + 0x1c) + iVar3 + 0x14);
        fVar13 = fVar14 * 0.4375;
        *(float *)((int)local_2c + 0x1c + *(int *)(self->pad_0x40 + 0x1c)) =
             fVar14 * 0.0625 + *(float *)((int)local_2c + 0x1c + *(int *)(self->pad_0x40 + 0x1c));
      }
      iVar8 = 0xff;
      if (iVar4 < 0xff) {
        iVar8 = iVar4;
      }
      if (iVar8 < 1) {
        iVar8 = 0;
      }
      else {
        iVar8 = 0xff;
        if (iVar4 < 0xff) {
          iVar8 = iVar4;
        }
      }
      *local_24 = (ushort)(iVar8 << 8) | (ushort)uVar10;
      local_24 = local_24 + iVar1;
      pDVar11 = pDVar11 + iVar5;
      local_2c = (D3DXCOLOR *)((int)local_2c + iVar5);
      iVar6 = iVar6 + iVar5;
      local_30 = local_30 + 1;
    } while (local_30 < *(uint *)&self->field_0x68);
  }
  return;
}

// ==========================================================================
// Decode
// Address: 10112ae0   Size: 155 bytes
// Mangled: ?Decode@CCodec_A8P8@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex_CCodec_A8P8_Decode(unsigned int,unsigned int,struct
   D3DXCOLOR *) */

void D3DXTex_CCodec_A8P8_Decode(CCodec_A8P8 *self,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  byte *pbVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  
  puVar3 = (undefined2 *)
           (*(int *)&self->field_0x60 * param_1 + *(int *)((int)&self->field_0x60 + 4) * param_2 +
           *(int *)&self->field_0x20);
  puVar2 = puVar3 + *(int *)&self->field_0x68;
  if (puVar3 < puVar2) {
    do {
      puVar4 = (undefined4 *)((uint)(byte)*puVar3 * 0x10 + *(int *)&self->field_0x38);
      *(undefined4 *)param_3 = *puVar4;
      *(undefined4 *)(param_3 + 4) = puVar4[1];
      *(undefined4 *)(param_3 + 8) = puVar4[2];
      *(undefined4 *)(param_3 + 0xc) = puVar4[3];
      pbVar1 = (byte *)((int)puVar3 + 1);
      puVar3 = puVar3 + 1;
      *(float *)(param_3 + 0xc) = (float)*pbVar1 * 0.003921569;
      param_3 = param_3 + 0x10;
    } while (puVar3 < puVar2);
  }
  if (*(int *)&self->field_0x18 != 0) {
    CCodec__ColorKey((CCodec *)self,param_3 + *(int *)&self->field_0x68 * -0x10);
  }
  if (*(int *)&self->field_0x10 != 0) {
    CCodec__DecodeGamma22((CCodec *)self,param_3 + *(int *)&self->field_0x68 * -0x10);
  }
  return;
}

