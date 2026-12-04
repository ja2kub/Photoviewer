// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex::CCodec_A2R10G10B10
#include "../types.h"

// ==========================================================================
// D3DXTex::CCodec_A2R10G10B10::Encode
// Address: 1010de40   Size: 1102 bytes
// Mangled: ?Encode@CCodec_A2R10G10B10@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex::CCodec_A2R10G10B10::Encode(unsigned int,unsigned
   int,struct D3DXCOLOR *) */

void __thiscall
D3DXTex::CCodec_A2R10G10B10::Encode
          (CCodec_A2R10G10B10 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined2 in_FPUControlWord;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float local_34;
  uint local_30;
  int local_2c;
  uint *local_28;
  uint local_24;
  float local_20;
  float local_1c;
  float local_18;
  uint local_14;
  uint local_10;
  D3DXCOLOR *local_8;
  
  if (*(int *)(this->pad_0x28 + 0x2c) != 0) {
    param_3 = CCodec::Convert((CCodec *)this,param_3);
  }
  local_8 = param_3;
  if (*(int *)&this->field_0x10 != 0) {
    local_8 = CCodec::EncodeGamma22((CCodec *)this,param_3);
  }
  iVar6 = *(int *)&this->field_0x68 + -1;
  uVar10 = param_1 & 1;
  local_34 = 0.0;
  local_18 = 0.0;
  local_1c = 0.0;
  local_20 = 0.0;
  local_28 = (uint *)(*(int *)&this->field_0x60 * param_1 +
                      *(int *)((int)&this->field_0x60 + 4) * param_2 + uVar10 * iVar6 * 4 +
                     *(int *)&this->field_0x20);
  iVar5 = *(int *)(this->pad_0x28 + 0xc);
  if (uVar10 == 0) {
    iVar6 = 0;
  }
  iVar1 = (uVar10 ^ 1) * 2 + -1;
  local_30 = CONCAT22(local_30._2_2_,in_FPUControlWord);
  *(uint *)&this[1].field_0xc = local_30;
  if (*(int *)(this->pad_0x28 + 0x34) != 0) {
    CCodec::AddDiffusionError((CCodec *)this,local_8);
  }
  local_30 = 0;
  if (*(int *)&this->field_0x68 != 0) {
    local_2c = (iVar1 + iVar6) * 0x10;
    iVar9 = iVar6 << 4;
    iVar11 = iVar1 * 0x10;
    iVar6 = (iVar6 - iVar1) * 0x10;
    do {
      fVar13 = *(float *)(iVar5 + ((param_2 & 3) + (param_1 & 3) * 8) * 4 + (local_30 & 3) * 4);
      fVar12 = (local_34 + *(float *)(local_8 + iVar9)) * 1023.0;
      fVar14 = (local_18 + *(float *)(local_8 + iVar9 + 4)) * 1023.0;
      fVar15 = (local_1c + *(float *)(local_8 + iVar9 + 8)) * 1023.0;
      fVar16 = (local_20 + *(float *)(local_8 + iVar9 + 0xc)) * 3.0;
      uVar10 = (uint)ROUND(fVar12 + fVar13);
      uVar2 = (uint)ROUND(fVar13 + fVar14);
      uVar3 = (uint)ROUND(fVar13 + fVar15);
      iVar4 = (int)ROUND(fVar13 + fVar16);
      if (*(int *)(this->pad_0x28 + 0x34) != 0) {
        fVar13 = (fVar12 - (float)(int)uVar10) / 1023.0;
        *(float *)(iVar6 + 0x10 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar13 * 0.1875 + *(float *)(iVar6 + 0x10 + *(int *)(this->pad_0x28 + 0x34));
        *(float *)(iVar9 + 0x10 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar13 * 0.3125 + *(float *)(iVar9 + 0x10 + *(int *)(this->pad_0x28 + 0x34));
        local_34 = fVar13 * 0.4375;
        *(float *)(local_2c + 0x10 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar13 * 0.0625 + *(float *)(local_2c + 0x10 + *(int *)(this->pad_0x28 + 0x34));
        fVar13 = (fVar14 - (float)(int)uVar2) / 1023.0;
        *(float *)(iVar6 + 0x14 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar13 * 0.1875 + *(float *)(iVar6 + 0x14 + *(int *)(this->pad_0x28 + 0x34));
        *(float *)(iVar9 + 0x14 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar13 * 0.3125 + *(float *)(iVar9 + 0x14 + *(int *)(this->pad_0x28 + 0x34));
        local_18 = fVar13 * 0.4375;
        *(float *)(local_2c + 0x14 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar13 * 0.0625 + *(float *)(local_2c + 0x14 + *(int *)(this->pad_0x28 + 0x34));
        fVar13 = (fVar15 - (float)(int)uVar3) / 1023.0;
        *(float *)(iVar6 + 0x18 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar13 * 0.1875 + *(float *)(iVar6 + 0x18 + *(int *)(this->pad_0x28 + 0x34));
        *(float *)(iVar9 + 0x18 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar13 * 0.3125 + *(float *)(iVar9 + 0x18 + *(int *)(this->pad_0x28 + 0x34));
        local_1c = fVar13 * 0.4375;
        *(float *)(local_2c + 0x18 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar13 * 0.0625 + *(float *)(local_2c + 0x18 + *(int *)(this->pad_0x28 + 0x34));
        fVar13 = (fVar16 - (float)iVar4) / 3.0;
        *(float *)(iVar6 + 0x1c + *(int *)(this->pad_0x28 + 0x34)) =
             fVar13 * 0.1875 + *(float *)(iVar6 + 0x1c + *(int *)(this->pad_0x28 + 0x34));
        *(float *)(iVar9 + 0x1c + *(int *)(this->pad_0x28 + 0x34)) =
             fVar13 * 0.3125 + *(float *)(iVar9 + 0x1c + *(int *)(this->pad_0x28 + 0x34));
        local_20 = fVar13 * 0.4375;
        *(float *)(local_2c + 0x1c + *(int *)(this->pad_0x28 + 0x34)) =
             fVar13 * 0.0625 + *(float *)(local_2c + 0x1c + *(int *)(this->pad_0x28 + 0x34));
      }
      uVar7 = 0x3ff;
      if ((int)uVar10 < 0x3ff) {
        uVar7 = uVar10;
      }
      if ((int)uVar7 < 1) {
        local_14 = 0;
      }
      else {
        local_14 = 0x3ff;
        if ((int)uVar10 < 0x3ff) {
          local_14 = uVar10;
        }
      }
      uVar10 = 0x3ff;
      if ((int)uVar2 < 0x3ff) {
        uVar10 = uVar2;
      }
      if ((int)uVar10 < 1) {
        local_24 = 0;
      }
      else {
        local_24 = 0x3ff;
        if ((int)uVar2 < 0x3ff) {
          local_24 = uVar2;
        }
      }
      uVar10 = 0x3ff;
      if ((int)uVar3 < 0x3ff) {
        uVar10 = uVar3;
      }
      if ((int)uVar10 < 1) {
        local_10 = 0;
      }
      else {
        local_10 = 0x3ff;
        if ((int)uVar3 < 0x3ff) {
          local_10 = uVar3;
        }
      }
      iVar8 = 3;
      if (iVar4 < 3) {
        iVar8 = iVar4;
      }
      if (iVar8 < 1) {
        iVar8 = 0;
      }
      else {
        iVar8 = 3;
        if (iVar4 < 3) {
          iVar8 = iVar4;
        }
      }
      iVar9 = iVar9 + iVar11;
      local_2c = local_2c + iVar11;
      iVar6 = iVar6 + iVar11;
      *local_28 = ((iVar8 << 10 | local_14) << 10 | local_24) << 10 | local_10;
      local_28 = local_28 + iVar1;
      local_30 = local_30 + 1;
    } while (local_30 < *(uint *)&this->field_0x68);
  }
  return;
}

// ==========================================================================
// D3DXTex::CCodec_A2R10G10B10::Decode
// Address: 10112560   Size: 284 bytes
// Mangled: ?Decode@CCodec_A2R10G10B10@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex::CCodec_A2R10G10B10::Decode(unsigned int,unsigned
   int,struct D3DXCOLOR *) */

void __thiscall
D3DXTex::CCodec_A2R10G10B10::Decode
          (CCodec_A2R10G10B10 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  
  puVar3 = (uint *)(*(int *)&this->field_0x60 * param_1 +
                    *(int *)((int)&this->field_0x60 + 4) * param_2 + *(int *)&this->field_0x20);
  puVar1 = puVar3 + *(int *)&this->field_0x68;
  if (puVar3 < puVar1) {
    do {
      *(float *)param_3 = ((float)(*puVar3 >> 0x14 & 0x3ff) + 0.0) * 0.0009775171;
      *(float *)(param_3 + 4) = ((float)(*puVar3 >> 10 & 0x3ff) + 0.0) * 0.0009775171;
      *(float *)(param_3 + 8) = ((float)(*puVar3 & 0x3ff) + 0.0) * 0.0009775171;
      uVar2 = *puVar3;
      puVar3 = puVar3 + 1;
      *(float *)(param_3 + 0xc) = ((float)(uVar2 >> 0x1e) + 0.0) * 0.33333334;
      param_3 = param_3 + 0x10;
    } while (puVar3 < puVar1);
  }
  if (*(int *)&this->field_0x18 != 0) {
    CCodec::ColorKey((CCodec *)this,param_3 + *(int *)&this->field_0x68 * -0x10);
  }
  if (*(int *)&this->field_0x10 != 0) {
    CCodec::DecodeGamma22((CCodec *)this,param_3 + *(int *)&this->field_0x68 * -0x10);
  }
  return;
}

