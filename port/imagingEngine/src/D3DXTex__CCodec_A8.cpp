// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CCodec_A8
#include "../compat.h"

// ==========================================================================
// Encode
// Address: 1010c540   Size: 503 bytes
// Mangled: ?Encode@CCodec_A8@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex_CCodec_A8_Encode(unsigned int,unsigned int,struct
   D3DXCOLOR *) */

void D3DXTex_CCodec_A8_Encode(CCodec_A8 *self,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined2 in_FPUControlWord;
  float fVar11;
  float local_1c;
  uint local_14;
  int local_c;
  
  if (*(int *)(self->pad_0x28 + 0x2c) != 0) {
    param_3 = CCodec__Convert((CCodec *)self,param_3);
  }
  if (*(int *)&self->field_0x10 != 0) {
    param_3 = CCodec__EncodeGamma22((CCodec *)self,param_3);
  }
  iVar5 = *(int *)&self->field_0x68 + -1;
  uVar9 = param_1 & 1;
  local_1c = 0.0;
  puVar6 = (undefined1 *)
           (*(int *)&self->field_0x60 * param_1 + *(int *)((int)&self->field_0x60 + 4) * param_2 +
            uVar9 * iVar5 + *(int *)&self->field_0x20);
  iVar3 = *(int *)(self->pad_0x28 + 0xc);
  if (uVar9 == 0) {
    iVar5 = 0;
  }
  iVar1 = (uVar9 ^ 1) * 2 + -1;
  local_14 = CONCAT22(GhidraSub(&(local_14), 2, 2),in_FPUControlWord);
  *(uint *)&self[1].field_0xc = local_14;
  if (*(int *)(self->pad_0x28 + 0x34) != 0) {
    CCodec__AddDiffusionError((CCodec *)self,param_3);
  }
  local_14 = 0;
  if (*(int *)&self->field_0x68 != 0) {
    iVar10 = iVar1 * 0x10;
    iVar8 = iVar5 << 4;
    local_c = (iVar1 + iVar5) * 0x10;
    iVar5 = (iVar5 - iVar1) * 0x10;
    do {
      fVar11 = (local_1c + *(float *)(param_3 + iVar8 + 0xc)) * 255.0;
      iVar2 = (int)ROUND(fVar11 + *(float *)(iVar3 + ((param_2 & 3) + (param_1 & 3) * 8) * 4 +
                                            (local_14 & 3) * 4));
      if (*(int *)(self->pad_0x28 + 0x34) != 0) {
        fVar11 = (fVar11 - (float)iVar2) / 255.0;
        *(float *)(*(int *)(self->pad_0x28 + 0x34) + 0x1c + iVar5) =
             fVar11 * 0.1875 + *(float *)(*(int *)(self->pad_0x28 + 0x34) + 0x1c + iVar5);
        *(float *)(*(int *)(self->pad_0x28 + 0x34) + 0x1c + iVar8) =
             fVar11 * 0.3125 + *(float *)(*(int *)(self->pad_0x28 + 0x34) + 0x1c + iVar8);
        local_1c = fVar11 * 0.4375;
        *(float *)(*(int *)(self->pad_0x28 + 0x34) + 0x1c + local_c) =
             fVar11 * 0.0625 + *(float *)(*(int *)(self->pad_0x28 + 0x34) + 0x1c + local_c);
      }
      iVar7 = 0xff;
      if (iVar2 < 0xff) {
        iVar7 = iVar2;
      }
      if (iVar7 < 1) {
        uVar4 = 0;
      }
      else {
        iVar7 = 0xff;
        if (iVar2 < 0xff) {
          iVar7 = iVar2;
        }
        uVar4 = (undefined1)iVar7;
      }
      *puVar6 = uVar4;
      iVar8 = iVar8 + iVar10;
      local_c = local_c + iVar10;
      iVar5 = iVar5 + iVar10;
      puVar6 = puVar6 + iVar1;
      local_14 = local_14 + 1;
    } while (local_14 < *(uint *)&self->field_0x68);
  }
  return;
}

// ==========================================================================
// Decode
// Address: 10112890   Size: 132 bytes
// Mangled: ?Decode@CCodec_A8@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex_CCodec_A8_Decode(unsigned int,unsigned int,struct
   D3DXCOLOR *) */

void D3DXTex_CCodec_A8_Decode(CCodec_A8 *self,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  
  pbVar1 = (byte *)(*(int *)&self->field_0x60 * param_1 +
                    *(int *)((int)&self->field_0x60 + 4) * param_2 + *(int *)&self->field_0x20);
  pbVar2 = pbVar1 + *(int *)&self->field_0x68;
  for (; pbVar1 < pbVar2; pbVar1 = pbVar1 + 1) {
    *(undefined4 *)param_3 = 0;
    *(undefined4 *)(param_3 + 4) = 0;
    *(undefined4 *)(param_3 + 8) = 0;
    *(float *)(param_3 + 0xc) = (float)*pbVar1 * 0.003921569;
    param_3 = param_3 + 0x10;
  }
  if (*(int *)&self->field_0x18 != 0) {
    CCodec__ColorKey((CCodec *)self,param_3 + *(int *)&self->field_0x68 * -0x10);
  }
  if (*(int *)&self->field_0x10 != 0) {
    CCodec__DecodeGamma22((CCodec *)self,param_3 + *(int *)&self->field_0x68 * -0x10);
  }
  return;
}

