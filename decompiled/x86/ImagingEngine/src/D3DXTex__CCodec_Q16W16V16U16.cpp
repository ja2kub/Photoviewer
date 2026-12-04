// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex::CCodec_Q16W16V16U16
#include "../types.h"

// ==========================================================================
// D3DXTex::CCodec_Q16W16V16U16::Encode
// Address: 10110b40   Size: 1151 bytes
// Mangled: ?Encode@CCodec_Q16W16V16U16@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex::CCodec_Q16W16V16U16::Encode(unsigned int,unsigned
   int,struct D3DXCOLOR *) */

void __thiscall
D3DXTex::CCodec_Q16W16V16U16::Encode
          (CCodec_Q16W16V16U16 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined2 in_FPUControlWord;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  int local_38;
  uint *local_34;
  uint local_30;
  uint local_28;
  int local_24;
  float local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  float local_10;
  int local_c;
  D3DXCOLOR *local_8;
  
  if (*(int *)(this->pad_0x28 + 0x2c) != 0) {
    param_3 = CCodec::Convert((CCodec *)this,param_3);
  }
  local_8 = param_3;
  if (*(int *)&this->field_0x10 != 0) {
    local_8 = CCodec::EncodeGamma22((CCodec *)this,param_3);
  }
  iVar5 = *(int *)&this->field_0x68 + -1;
  uVar10 = param_1 & 1;
  local_20 = 0.0;
  local_10 = 0.0;
  local_14 = 0.0;
  local_18 = 0.0;
  local_34 = (uint *)(*(int *)&this->field_0x60 * param_1 +
                      *(int *)((int)&this->field_0x60 + 4) * param_2 + uVar10 * iVar5 * 8 +
                     *(int *)&this->field_0x20);
  iVar4 = *(int *)(this->pad_0x28 + 0xc);
  iVar9 = iVar5;
  if (uVar10 == 0) {
    iVar9 = 0;
  }
  iVar1 = (uVar10 ^ 1) * 2 + -1;
  local_1c = CONCAT22((short)((uint)iVar5 >> 0x10),in_FPUControlWord);
  *(uint *)&this[1].field_0xc = local_1c;
  if (*(int *)(this->pad_0x28 + 0x34) != 0) {
    CCodec::AddDiffusionError((CCodec *)this,local_8);
  }
  local_1c = 0;
  if (*(int *)&this->field_0x68 != 0) {
    iVar5 = iVar1 * 0x10;
    local_c = (iVar1 + iVar9) * 0x10;
    local_38 = iVar9 << 4;
    iVar9 = (iVar9 - iVar1) * 0x10;
    do {
      fVar12 = *(float *)(iVar4 + ((param_2 & 3) + (param_1 & 3) * 8) * 4 + (local_1c & 3) * 4);
      fVar11 = (local_20 + *(float *)(local_8 + local_38)) * 32767.0;
      fVar13 = (local_10 + *(float *)(local_8 + local_38 + 4)) * 32767.0;
      fVar14 = (local_14 + *(float *)(local_8 + local_38 + 8)) * 32767.0;
      fVar15 = (local_18 + *(float *)(local_8 + local_38 + 0xc)) * 32767.0;
      uVar10 = (uint)ROUND(fVar11 + fVar12);
      iVar8 = (int)ROUND(fVar12 + fVar13);
      uVar2 = (uint)ROUND(fVar12 + fVar14);
      iVar3 = (int)ROUND(fVar12 + fVar15);
      iVar7 = *(int *)(this->pad_0x28 + 0x34);
      if (iVar7 != 0) {
        fVar12 = (fVar11 - (float)(int)uVar10) / 32767.0;
        *(float *)(iVar9 + 0x10 + iVar7) = fVar12 * 0.1875 + *(float *)(iVar9 + 0x10 + iVar7);
        *(float *)(local_38 + 0x10 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar12 * 0.3125 + *(float *)(local_38 + 0x10 + *(int *)(this->pad_0x28 + 0x34));
        local_20 = fVar12 * 0.4375;
        *(float *)(local_c + 0x10 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar12 * 0.0625 + *(float *)(local_c + 0x10 + *(int *)(this->pad_0x28 + 0x34));
        fVar12 = (fVar13 - (float)iVar8) / 32767.0;
        *(float *)(iVar9 + 0x14 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar12 * 0.1875 + *(float *)(iVar9 + 0x14 + *(int *)(this->pad_0x28 + 0x34));
        *(float *)(local_38 + 0x14 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar12 * 0.3125 + *(float *)(local_38 + 0x14 + *(int *)(this->pad_0x28 + 0x34));
        local_10 = fVar12 * 0.4375;
        *(float *)(local_c + 0x14 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar12 * 0.0625 + *(float *)(local_c + 0x14 + *(int *)(this->pad_0x28 + 0x34));
        fVar12 = (fVar14 - (float)(int)uVar2) / 32767.0;
        *(float *)(iVar9 + 0x18 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar12 * 0.1875 + *(float *)(iVar9 + 0x18 + *(int *)(this->pad_0x28 + 0x34));
        *(float *)(local_38 + 0x18 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar12 * 0.3125 + *(float *)(local_38 + 0x18 + *(int *)(this->pad_0x28 + 0x34));
        local_14 = fVar12 * 0.4375;
        *(float *)(local_c + 0x18 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar12 * 0.0625 + *(float *)(local_c + 0x18 + *(int *)(this->pad_0x28 + 0x34));
        fVar12 = (fVar15 - (float)iVar3) / 32767.0;
        *(float *)(iVar9 + 0x1c + *(int *)(this->pad_0x28 + 0x34)) =
             fVar12 * 0.1875 + *(float *)(iVar9 + 0x1c + *(int *)(this->pad_0x28 + 0x34));
        *(float *)(local_38 + 0x1c + *(int *)(this->pad_0x28 + 0x34)) =
             fVar12 * 0.3125 + *(float *)(local_38 + 0x1c + *(int *)(this->pad_0x28 + 0x34));
        local_18 = fVar12 * 0.4375;
        *(float *)(local_c + 0x1c + *(int *)(this->pad_0x28 + 0x34)) =
             fVar12 * 0.0625 + *(float *)(local_c + 0x1c + *(int *)(this->pad_0x28 + 0x34));
      }
      uVar6 = 0x7fff;
      if ((int)uVar10 < 0x7fff) {
        uVar6 = uVar10;
      }
      if ((int)uVar6 < -0x7ffe) {
        local_30 = 0xffff8001;
      }
      else {
        local_30 = 0x7fff;
        if ((int)uVar10 < 0x7fff) {
          local_30 = uVar10;
        }
      }
      iVar7 = 0x7fff;
      if (iVar8 < 0x7fff) {
        iVar7 = iVar8;
      }
      if (iVar7 < -0x7ffe) {
        local_24 = -0x7fff;
      }
      else {
        local_24 = 0x7fff;
        if (iVar8 < 0x7fff) {
          local_24 = iVar8;
        }
      }
      uVar10 = 0x7fff;
      if ((int)uVar2 < 0x7fff) {
        uVar10 = uVar2;
      }
      if ((int)uVar10 < -0x7ffe) {
        local_28 = 0xffff8001;
      }
      else {
        local_28 = 0x7fff;
        if ((int)uVar2 < 0x7fff) {
          local_28 = uVar2;
        }
      }
      iVar8 = 0x7fff;
      if (iVar3 < 0x7fff) {
        iVar8 = iVar3;
      }
      if (iVar8 < -0x7ffe) {
        iVar8 = -0x7fff;
      }
      else {
        iVar8 = 0x7fff;
        if (iVar3 < 0x7fff) {
          iVar8 = iVar3;
        }
      }
      local_34[1] = iVar8 << 0x10 | local_28 & 0xffff;
      *local_34 = local_24 << 0x10 | local_30 & 0xffff;
      local_34 = local_34 + iVar1 * 2;
      local_38 = local_38 + iVar5;
      local_c = local_c + iVar5;
      iVar9 = iVar9 + iVar5;
      local_1c = local_1c + 1;
    } while (local_1c < *(uint *)&this->field_0x68);
  }
  return;
}

// ==========================================================================
// D3DXTex::CCodec_Q16W16V16U16::Decode
// Address: 101134b0   Size: 301 bytes
// Mangled: ?Decode@CCodec_Q16W16V16U16@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex::CCodec_Q16W16V16U16::Decode(unsigned int,unsigned
   int,struct D3DXCOLOR *) */

void __thiscall
D3DXTex::CCodec_Q16W16V16U16::Decode
          (CCodec_Q16W16V16U16 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  short *psVar1;
  undefined4 uVar2;
  short sVar3;
  short sVar4;
  short *local_8;
  
  local_8 = (short *)(*(int *)&this->field_0x60 * param_1 +
                      *(int *)((int)&this->field_0x60 + 4) * param_2 + *(int *)&this->field_0x20);
  psVar1 = local_8 + *(int *)&this->field_0x68 * 4;
  if (local_8 < psVar1) {
    do {
      uVar2 = *(undefined4 *)(local_8 + 2);
      sVar4 = (short)((uint)*(undefined4 *)local_8 >> 0x10);
      sVar3 = (short)uVar2;
      *(float *)param_3 =
           (float)(int)(short)((ushort)(*local_8 == -0x8000) + *local_8) * 3.051851e-05;
      *(float *)(param_3 + 4) =
           (float)(int)(short)((ushort)(sVar4 == -0x8000) + sVar4) * 3.051851e-05;
      sVar4 = (short)((uint)uVar2 >> 0x10);
      local_8 = local_8 + 4;
      *(float *)(param_3 + 8) =
           (float)(int)(short)((ushort)(sVar3 == -0x8000) + sVar3) * 3.051851e-05;
      *(float *)(param_3 + 0xc) =
           (float)(int)(short)((ushort)(sVar4 == -0x8000) + sVar4) * 3.051851e-05;
      param_3 = param_3 + 0x10;
    } while (local_8 < psVar1);
  }
  if (*(int *)&this->field_0x18 != 0) {
    CCodec::ColorKey((CCodec *)this,param_3 + *(int *)&this->field_0x68 * -0x10);
  }
  if (*(int *)&this->field_0x10 != 0) {
    CCodec::DecodeGamma22((CCodec *)this,param_3 + *(int *)&this->field_0x68 * -0x10);
  }
  return;
}

