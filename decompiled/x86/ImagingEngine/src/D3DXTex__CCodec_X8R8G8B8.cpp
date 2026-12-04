// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex::CCodec_X8R8G8B8
#include "../types.h"

// ==========================================================================
// D3DXTex::CCodec_X8R8G8B8::Encode
// Address: 1010ae70   Size: 900 bytes
// Mangled: ?Encode@CCodec_X8R8G8B8@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex::CCodec_X8R8G8B8::Encode(unsigned int,unsigned int,struct
   D3DXCOLOR *) */

void __thiscall
D3DXTex::CCodec_X8R8G8B8::Encode(CCodec_X8R8G8B8 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  int iVar1;
  int iVar2;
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
  uint *local_28;
  float local_24;
  uint local_20;
  int local_1c;
  float local_18;
  float local_14;
  uint local_c;
  D3DXCOLOR *local_8;
  
  if (*(int *)(this->pad_0x28 + 0x2c) != 0) {
    param_3 = CCodec::Convert((CCodec *)this,param_3);
  }
  local_8 = param_3;
  if (*(int *)&this->field_0x10 != 0) {
    local_8 = CCodec::EncodeGamma22((CCodec *)this,param_3);
  }
  iVar5 = *(int *)&this->field_0x68 + -1;
  uVar9 = param_1 & 1;
  local_24 = 0.0;
  local_14 = 0.0;
  local_18 = 0.0;
  local_28 = (uint *)(*(int *)&this->field_0x60 * param_1 +
                      *(int *)((int)&this->field_0x60 + 4) * param_2 + uVar9 * iVar5 * 4 +
                     *(int *)&this->field_0x20);
  iVar4 = *(int *)(this->pad_0x28 + 0xc);
  if (uVar9 == 0) {
    iVar5 = 0;
  }
  iVar1 = (uVar9 ^ 1) * 2 + -1;
  local_20 = CONCAT22(local_20._2_2_,in_FPUControlWord);
  *(uint *)&this[1].field_0xc = local_20;
  if (*(int *)(this->pad_0x28 + 0x34) != 0) {
    CCodec::AddDiffusionError((CCodec *)this,local_8);
  }
  local_20 = 0;
  if (*(int *)&this->field_0x68 != 0) {
    iVar8 = iVar1 * 0x10;
    iVar10 = iVar5 << 4;
    local_1c = (iVar1 + iVar5) * 0x10;
    iVar5 = (iVar5 - iVar1) * 0x10;
    do {
      fVar12 = *(float *)(iVar4 + ((param_2 & 3) + (param_1 & 3) * 8) * 4 + (local_20 & 3) * 4);
      fVar11 = (local_24 + *(float *)(local_8 + iVar10)) * 255.0;
      fVar13 = (local_14 + *(float *)(local_8 + iVar10 + 4)) * 255.0;
      fVar14 = (local_18 + *(float *)(local_8 + iVar10 + 8)) * 255.0;
      iVar2 = (int)ROUND(fVar12 + fVar11);
      uVar9 = (uint)ROUND(fVar13 + fVar12);
      uVar3 = (uint)ROUND(fVar14 + fVar12);
      iVar6 = *(int *)(this->pad_0x28 + 0x34);
      if (iVar6 != 0) {
        fVar12 = (fVar11 - (float)iVar2) / 255.0;
        *(float *)(iVar6 + 0x10 + iVar5) = fVar12 * 0.1875 + *(float *)(iVar6 + 0x10 + iVar5);
        *(float *)(iVar10 + 0x10 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar12 * 0.3125 + *(float *)(iVar10 + 0x10 + *(int *)(this->pad_0x28 + 0x34));
        local_24 = fVar12 * 0.4375;
        *(float *)(local_1c + 0x10 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar12 * 0.0625 + *(float *)(local_1c + 0x10 + *(int *)(this->pad_0x28 + 0x34));
        fVar12 = (fVar13 - (float)(int)uVar9) / 255.0;
        *(float *)(iVar5 + 0x14 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar12 * 0.1875 + *(float *)(iVar5 + 0x14 + *(int *)(this->pad_0x28 + 0x34));
        *(float *)(iVar10 + 0x14 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar12 * 0.3125 + *(float *)(iVar10 + 0x14 + *(int *)(this->pad_0x28 + 0x34));
        local_14 = fVar12 * 0.4375;
        *(float *)(local_1c + 0x14 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar12 * 0.0625 + *(float *)(local_1c + 0x14 + *(int *)(this->pad_0x28 + 0x34));
        fVar12 = (fVar14 - (float)(int)uVar3) / 255.0;
        *(float *)(iVar5 + 0x18 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar12 * 0.1875 + *(float *)(iVar5 + 0x18 + *(int *)(this->pad_0x28 + 0x34));
        *(float *)(iVar10 + 0x18 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar12 * 0.3125 + *(float *)(iVar10 + 0x18 + *(int *)(this->pad_0x28 + 0x34));
        local_18 = fVar12 * 0.4375;
        *(float *)(local_1c + 0x18 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar12 * 0.0625 + *(float *)(local_1c + 0x18 + *(int *)(this->pad_0x28 + 0x34));
      }
      iVar6 = 0xff;
      if (iVar2 < 0xff) {
        iVar6 = iVar2;
      }
      if (iVar6 < 1) {
        iVar6 = 0;
      }
      else {
        iVar6 = 0xff;
        if (iVar2 < 0xff) {
          iVar6 = iVar2;
        }
      }
      uVar7 = 0xff;
      if ((int)uVar9 < 0xff) {
        uVar7 = uVar9;
      }
      if ((int)uVar7 < 1) {
        local_c = 0;
      }
      else {
        local_c = 0xff;
        if ((int)uVar9 < 0xff) {
          local_c = uVar9;
        }
      }
      uVar9 = 0xff;
      if ((int)uVar3 < 0xff) {
        uVar9 = uVar3;
      }
      if ((int)uVar9 < 1) {
        uVar9 = 0;
      }
      else {
        uVar9 = 0xff;
        if ((int)uVar3 < 0xff) {
          uVar9 = uVar3;
        }
      }
      *local_28 = (iVar6 << 8 | local_c) << 8 | uVar9;
      local_28 = local_28 + iVar1;
      iVar10 = iVar10 + iVar8;
      local_1c = local_1c + iVar8;
      iVar5 = iVar5 + iVar8;
      local_20 = local_20 + 1;
    } while (local_20 < *(uint *)&this->field_0x68);
  }
  return;
}

// ==========================================================================
// D3DXTex::CCodec_X8R8G8B8::Decode
// Address: 10111d40   Size: 193 bytes
// Mangled: ?Decode@CCodec_X8R8G8B8@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex::CCodec_X8R8G8B8::Decode(unsigned int,unsigned int,struct
   D3DXCOLOR *) */

void __thiscall
D3DXTex::CCodec_X8R8G8B8::Decode(CCodec_X8R8G8B8 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  
  pbVar3 = (byte *)(*(int *)&this->field_0x60 * param_1 +
                    *(int *)((int)&this->field_0x60 + 4) * param_2 + *(int *)&this->field_0x20);
  pbVar1 = pbVar3 + *(int *)&this->field_0x68 * 4;
  for (; pbVar3 < pbVar1; pbVar3 = pbVar3 + 4) {
    *(float *)param_3 = (float)pbVar3[2] * 0.003921569;
    *(float *)(param_3 + 4) = (float)pbVar3[1] * 0.003921569;
    bVar2 = *pbVar3;
    *(float *)(param_3 + 0xc) = 1.0;
    *(float *)(param_3 + 8) = ((float)bVar2 + 0.0) * 0.003921569;
    param_3 = param_3 + 0x10;
  }
  if (*(int *)&this->field_0x18 != 0) {
    CCodec::ColorKey((CCodec *)this,param_3 + *(int *)&this->field_0x68 * -0x10);
  }
  if (*(int *)&this->field_0x10 != 0) {
    CCodec::DecodeGamma22((CCodec *)this,param_3 + *(int *)&this->field_0x68 * -0x10);
  }
  return;
}

