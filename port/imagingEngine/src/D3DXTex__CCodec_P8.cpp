// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CCodec_P8
#include "../compat.h"

// ==========================================================================
// Encode
// Address: 1010e9b0   Size: 243 bytes
// Mangled: ?Encode@CCodec_P8@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex_CCodec_P8_Encode(unsigned int,unsigned int,struct
   D3DXCOLOR *) */

void D3DXTex_CCodec_P8_Encode(CCodec_P8 *self,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  float *pfVar1;
  uint uVar2;
  D3DXCOLOR *pDVar3;
  uint uVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  undefined1 *local_10;
  
  if (*(int *)(self->pad_0x40 + 0x14) != 0) {
    param_3 = CCodec__Convert((CCodec *)self,param_3);
  }
  if (*(int *)&self->field_0x10 != 0) {
    param_3 = CCodec__EncodeGamma22((CCodec *)self,param_3);
  }
  uVar5 = 0;
  local_10 = (undefined1 *)
             (*(int *)&self->field_0x60 * param_1 + *(int *)((int)&self->field_0x60 + 4) * param_2 +
             *(int *)&self->field_0x20);
  if (*(int *)&self->field_0x68 != 0) {
    pDVar3 = param_3 + 8;
    do {
      fVar7 = 3.4028235e+38;
      uVar2 = 0;
      uVar4 = 0;
      do {
        pfVar1 = (float *)(uVar4 * 0x10 + *(int *)&self->field_0x38);
        fVar6 = (*(float *)(pDVar3 + -8) - *pfVar1) * (*(float *)(pDVar3 + -8) - *pfVar1) +
                (*(float *)(pDVar3 + -4) - pfVar1[1]) * (*(float *)(pDVar3 + -4) - pfVar1[1]) +
                (*(float *)pDVar3 - pfVar1[2]) * (*(float *)pDVar3 - pfVar1[2]) +
                (*(float *)(pDVar3 + 4) - pfVar1[3]) * (*(float *)(pDVar3 + 4) - pfVar1[3]);
        if (fVar6 < fVar7) {
          uVar2 = uVar4;
          fVar7 = fVar6;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < 0x100);
      pDVar3 = pDVar3 + 0x10;
      *local_10 = (char)uVar2;
      local_10 = local_10 + 1;
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)&self->field_0x68);
  }
  return;
}

// ==========================================================================
// Decode
// Address: 10112b90   Size: 127 bytes
// Mangled: ?Decode@CCodec_P8@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex_CCodec_P8_Decode(unsigned int,unsigned int,struct
   D3DXCOLOR *) */

void D3DXTex_CCodec_P8_Decode(CCodec_P8 *self,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  
  pbVar1 = (byte *)(*(int *)&self->field_0x20 +
                   *(int *)&self->field_0x60 * param_1 +
                   *(int *)((int)&self->field_0x60 + 4) * param_2);
  pbVar2 = pbVar1 + *(int *)&self->field_0x68;
  if (pbVar1 < pbVar2) {
    do {
      puVar3 = (undefined4 *)((uint)*pbVar1 * 0x10 + *(int *)&self->field_0x38);
      *(undefined4 *)param_3 = *puVar3;
      *(undefined4 *)(param_3 + 4) = puVar3[1];
      *(undefined4 *)(param_3 + 8) = puVar3[2];
      *(undefined4 *)(param_3 + 0xc) = puVar3[3];
      param_3 = param_3 + 0x10;
      pbVar1 = pbVar1 + 1;
    } while (pbVar1 < pbVar2);
  }
  if (*(int *)&self->field_0x18 != 0) {
    CCodec__ColorKey((CCodec *)self,param_3 + *(int *)&self->field_0x68 * -0x10);
  }
  if (*(int *)&self->field_0x10 != 0) {
    CCodec__DecodeGamma22((CCodec *)self,param_3 + *(int *)&self->field_0x68 * -0x10);
  }
  return;
}

