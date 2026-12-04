// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex::CCodec_A16B16G16R16
#include "../types.h"

// ==========================================================================
// D3DXTex::CCodec_A16B16G16R16::Encode
// Address: 1010e2a0   Size: 1128 bytes
// Mangled: ?Encode@CCodec_A16B16G16R16@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex::CCodec_A16B16G16R16::Encode(unsigned int,unsigned
   int,struct D3DXCOLOR *) */

void __thiscall
D3DXTex::CCodec_A16B16G16R16::Encode
          (CCodec_A16B16G16R16 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined2 in_FPUControlWord;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  uint *local_38;
  uint local_34;
  uint local_30;
  uint local_28;
  float local_24;
  uint local_20;
  float local_1c;
  float local_18;
  float local_14;
  int local_10;
  D3DXCOLOR *local_c;
  int local_8;
  
  if (*(int *)(this->pad_0x28 + 0x2c) != 0) {
    param_3 = CCodec::Convert((CCodec *)this,param_3);
  }
  local_c = param_3;
  if (*(int *)&this->field_0x10 != 0) {
    local_c = CCodec::EncodeGamma22((CCodec *)this,param_3);
  }
  iVar5 = *(int *)&this->field_0x68 + -1;
  uVar9 = param_1 & 1;
  local_24 = 0.0;
  local_14 = 0.0;
  local_18 = 0.0;
  local_1c = 0.0;
  local_38 = (uint *)(*(int *)&this->field_0x60 * param_1 +
                      *(int *)((int)&this->field_0x60 + 4) * param_2 + uVar9 * iVar5 * 8 +
                     *(int *)&this->field_0x20);
  iVar4 = *(int *)(this->pad_0x28 + 0xc);
  if (uVar9 == 0) {
    iVar5 = 0;
  }
  iVar1 = (uVar9 ^ 1) * 2 + -1;
  local_20 = CONCAT22(local_20._2_2_,in_FPUControlWord);
  *(uint *)&this[1].field_0xc = local_20;
  if (*(int *)(this->pad_0x28 + 0x34) != 0) {
    CCodec::AddDiffusionError((CCodec *)this,local_c);
  }
  local_20 = 0;
  if (*(int *)&this->field_0x68 != 0) {
    iVar6 = iVar1 * 0x10;
    local_10 = (iVar1 + iVar5) * 0x10;
    iVar10 = iVar5 << 4;
    local_8 = (iVar5 - iVar1) * 0x10;
    do {
      fVar12 = *(float *)(iVar4 + ((param_2 & 3) + (param_1 & 3) * 8) * 4 + (local_20 & 3) * 4);
      fVar11 = (local_24 + *(float *)(local_c + iVar10)) * 65535.0;
      fVar13 = (local_14 + *(float *)(local_c + iVar10 + 4)) * 65535.0;
      fVar14 = (local_18 + *(float *)(local_c + iVar10 + 8)) * 65535.0;
      fVar15 = (local_1c + *(float *)(local_c + iVar10 + 0xc)) * 65535.0;
      uVar9 = (uint)ROUND(fVar11 + fVar12);
      uVar2 = (uint)ROUND(fVar12 + fVar13);
      uVar3 = (uint)ROUND(fVar12 + fVar14);
      iVar5 = (int)ROUND(fVar12 + fVar15);
      iVar8 = *(int *)(this->pad_0x28 + 0x34);
      if (iVar8 != 0) {
        fVar12 = (fVar11 - (float)(int)uVar9) / 65535.0;
        *(float *)(local_8 + 0x10 + iVar8) = fVar12 * 0.1875 + *(float *)(local_8 + 0x10 + iVar8);
        *(float *)(iVar10 + 0x10 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar12 * 0.3125 + *(float *)(iVar10 + 0x10 + *(int *)(this->pad_0x28 + 0x34));
        local_24 = fVar12 * 0.4375;
        *(float *)(local_10 + 0x10 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar12 * 0.0625 + *(float *)(local_10 + 0x10 + *(int *)(this->pad_0x28 + 0x34));
        fVar12 = (fVar13 - (float)(int)uVar2) / 65535.0;
        *(float *)(local_8 + 0x14 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar12 * 0.1875 + *(float *)(local_8 + 0x14 + *(int *)(this->pad_0x28 + 0x34));
        *(float *)(iVar10 + 0x14 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar12 * 0.3125 + *(float *)(iVar10 + 0x14 + *(int *)(this->pad_0x28 + 0x34));
        local_14 = fVar12 * 0.4375;
        *(float *)(local_10 + 0x14 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar12 * 0.0625 + *(float *)(local_10 + 0x14 + *(int *)(this->pad_0x28 + 0x34));
        fVar12 = (fVar14 - (float)(int)uVar3) / 65535.0;
        *(float *)(local_8 + 0x18 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar12 * 0.1875 + *(float *)(local_8 + 0x18 + *(int *)(this->pad_0x28 + 0x34));
        *(float *)(iVar10 + 0x18 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar12 * 0.3125 + *(float *)(iVar10 + 0x18 + *(int *)(this->pad_0x28 + 0x34));
        local_18 = fVar12 * 0.4375;
        *(float *)(local_10 + 0x18 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar12 * 0.0625 + *(float *)(local_10 + 0x18 + *(int *)(this->pad_0x28 + 0x34));
        fVar12 = (fVar15 - (float)iVar5) / 65535.0;
        *(float *)(local_8 + 0x1c + *(int *)(this->pad_0x28 + 0x34)) =
             fVar12 * 0.1875 + *(float *)(local_8 + 0x1c + *(int *)(this->pad_0x28 + 0x34));
        *(float *)(iVar10 + 0x1c + *(int *)(this->pad_0x28 + 0x34)) =
             fVar12 * 0.3125 + *(float *)(iVar10 + 0x1c + *(int *)(this->pad_0x28 + 0x34));
        local_1c = fVar12 * 0.4375;
        *(float *)(local_10 + 0x1c + *(int *)(this->pad_0x28 + 0x34)) =
             fVar12 * 0.0625 + *(float *)(local_10 + 0x1c + *(int *)(this->pad_0x28 + 0x34));
      }
      uVar7 = 0xffff;
      if ((int)uVar9 < 0xffff) {
        uVar7 = uVar9;
      }
      if ((int)uVar7 < 1) {
        local_34 = 0;
      }
      else {
        local_34 = 0xffff;
        if ((int)uVar9 < 0xffff) {
          local_34 = uVar9;
        }
      }
      uVar9 = 0xffff;
      if ((int)uVar2 < 0xffff) {
        uVar9 = uVar2;
      }
      if ((int)uVar9 < 1) {
        local_30 = 0;
      }
      else {
        local_30 = 0xffff;
        if ((int)uVar2 < 0xffff) {
          local_30 = uVar2;
        }
      }
      uVar9 = 0xffff;
      if ((int)uVar3 < 0xffff) {
        uVar9 = uVar3;
      }
      if ((int)uVar9 < 1) {
        local_28 = 0;
      }
      else {
        local_28 = 0xffff;
        if ((int)uVar3 < 0xffff) {
          local_28 = uVar3;
        }
      }
      iVar8 = 0xffff;
      if (iVar5 < 0xffff) {
        iVar8 = iVar5;
      }
      if (iVar8 < 1) {
        iVar8 = 0;
      }
      else {
        iVar8 = 0xffff;
        if (iVar5 < 0xffff) {
          iVar8 = iVar5;
        }
      }
      *local_38 = local_30 << 0x10 | local_34;
      local_38[1] = ((iVar8 << 0x10 | local_28) >> 0x10 | (int)local_30 >> 0x1f) << 0x10 |
                    (local_28 << 0x10 | local_30) >> 0x10 | (int)local_34 >> 0x1f;
      local_38 = local_38 + iVar1 * 2;
      local_8 = local_8 + iVar6;
      local_10 = local_10 + iVar6;
      iVar10 = iVar10 + iVar6;
      local_20 = local_20 + 1;
    } while (local_20 < *(uint *)&this->field_0x68);
  }
  return;
}

// ==========================================================================
// D3DXTex::CCodec_A16B16G16R16::Decode
// Address: 10112690   Size: 287 bytes
// Mangled: ?Decode@CCodec_A16B16G16R16@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex::CCodec_A16B16G16R16::Decode(unsigned int,unsigned
   int,struct D3DXCOLOR *) */

void __thiscall
D3DXTex::CCodec_A16B16G16R16::Decode
          (CCodec_A16B16G16R16 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  ushort *puVar1;
  uint *puVar2;
  uint *puVar3;
  ulonglong uVar4;
  
  puVar3 = (uint *)(*(int *)&this->field_0x60 * param_1 +
                    *(int *)((int)&this->field_0x60 + 4) * param_2 + *(int *)&this->field_0x20);
  puVar2 = puVar3 + *(int *)&this->field_0x68 * 2;
  if (puVar3 < puVar2) {
    do {
      *(float *)param_3 = ((float)(ushort)*puVar3 + 0.0) * 1.5259022e-05;
      *(float *)(param_3 + 4) = ((float)(*puVar3 >> 0x10) + 0.0) * 1.5259022e-05;
      uVar4 = __aullshr(0x20,puVar3[1]);
      *(float *)(param_3 + 8) = ((float)((uint)uVar4 & 0xffff) + 0.0) * 1.5259022e-05;
      puVar1 = (ushort *)((int)puVar3 + 6);
      puVar3 = puVar3 + 2;
      *(float *)(param_3 + 0xc) = (float)*puVar1 * 1.5259022e-05;
      param_3 = param_3 + 0x10;
    } while (puVar3 < puVar2);
  }
  if (*(int *)&this->field_0x18 != 0) {
    CCodec::ColorKey((CCodec *)this,param_3 + *(int *)&this->field_0x68 * -0x10);
  }
  if (*(int *)&this->field_0x10 != 0) {
    CCodec::DecodeGamma22((CCodec *)this,param_3 + *(int *)&this->field_0x68 * -0x10);
  }
  return;
}

