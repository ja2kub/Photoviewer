// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex::CCodec_G16R16
#include "../types.h"

// ==========================================================================
// D3DXTex::CCodec_G16R16::Encode
// Address: 1010db70   Size: 702 bytes
// Mangled: ?Encode@CCodec_G16R16@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex::CCodec_G16R16::Encode(unsigned int,unsigned int,struct
   D3DXCOLOR *) */

void __thiscall
D3DXTex::CCodec_G16R16::Encode(CCodec_G16R16 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined2 in_FPUControlWord;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_24;
  uint local_20;
  int local_1c;
  uint *local_18;
  float local_14;
  uint local_10;
  D3DXCOLOR *local_8;
  
  if (*(int *)(this->pad_0x28 + 0x2c) != 0) {
    param_3 = CCodec::Convert((CCodec *)this,param_3);
  }
  local_8 = param_3;
  if (*(int *)&this->field_0x10 != 0) {
    local_8 = CCodec::EncodeGamma22((CCodec *)this,param_3);
  }
  iVar4 = *(int *)&this->field_0x68 + -1;
  uVar8 = param_1 & 1;
  local_24 = 0.0;
  local_14 = 0.0;
  local_18 = (uint *)(*(int *)&this->field_0x60 * param_1 +
                      *(int *)((int)&this->field_0x60 + 4) * param_2 + uVar8 * iVar4 * 4 +
                     *(int *)&this->field_0x20);
  iVar3 = *(int *)(this->pad_0x28 + 0xc);
  if (uVar8 == 0) {
    iVar4 = 0;
  }
  iVar1 = (uVar8 ^ 1) * 2 + -1;
  local_20 = CONCAT22(local_20._2_2_,in_FPUControlWord);
  *(uint *)&this[1].field_0xc = local_20;
  if (*(int *)(this->pad_0x28 + 0x34) != 0) {
    CCodec::AddDiffusionError((CCodec *)this,local_8);
  }
  local_20 = 0;
  if (*(int *)&this->field_0x68 != 0) {
    iVar7 = iVar4 << 4;
    local_1c = (iVar1 + iVar4) * 0x10;
    iVar9 = iVar1 * 0x10;
    iVar4 = (iVar4 - iVar1) * 0x10;
    do {
      fVar11 = *(float *)(iVar3 + ((param_2 & 3) + (param_1 & 3) * 8) * 4 + (local_20 & 3) * 4);
      fVar10 = (local_24 + *(float *)(local_8 + iVar7)) * 65535.0;
      fVar12 = (local_14 + *(float *)(local_8 + iVar7 + 4)) * 65535.0;
      uVar8 = (uint)ROUND(fVar11 + fVar10);
      iVar2 = (int)ROUND(fVar11 + fVar12);
      if (*(int *)(this->pad_0x28 + 0x34) != 0) {
        fVar11 = (fVar10 - (float)(int)uVar8) / 65535.0;
        *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x10 + iVar4) =
             fVar11 * 0.1875 + *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x10 + iVar4);
        *(float *)(iVar7 + 0x10 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar11 * 0.3125 + *(float *)(iVar7 + 0x10 + *(int *)(this->pad_0x28 + 0x34));
        local_24 = fVar11 * 0.4375;
        *(float *)(local_1c + 0x10 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar11 * 0.0625 + *(float *)(local_1c + 0x10 + *(int *)(this->pad_0x28 + 0x34));
        fVar11 = (fVar12 - (float)iVar2) / 65535.0;
        *(float *)(iVar4 + 0x14 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar11 * 0.1875 + *(float *)(iVar4 + 0x14 + *(int *)(this->pad_0x28 + 0x34));
        *(float *)(iVar7 + 0x14 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar11 * 0.3125 + *(float *)(iVar7 + 0x14 + *(int *)(this->pad_0x28 + 0x34));
        local_14 = fVar11 * 0.4375;
        *(float *)(local_1c + 0x14 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar11 * 0.0625 + *(float *)(local_1c + 0x14 + *(int *)(this->pad_0x28 + 0x34));
      }
      uVar5 = 0xffff;
      if ((int)uVar8 < 0xffff) {
        uVar5 = uVar8;
      }
      if ((int)uVar5 < 1) {
        local_10 = 0;
      }
      else {
        local_10 = 0xffff;
        if ((int)uVar8 < 0xffff) {
          local_10 = uVar8;
        }
      }
      iVar6 = 0xffff;
      if (iVar2 < 0xffff) {
        iVar6 = iVar2;
      }
      if (iVar6 < 1) {
        iVar6 = 0;
      }
      else {
        iVar6 = 0xffff;
        if (iVar2 < 0xffff) {
          iVar6 = iVar2;
        }
      }
      iVar7 = iVar7 + iVar9;
      local_1c = local_1c + iVar9;
      iVar4 = iVar4 + iVar9;
      *local_18 = iVar6 << 0x10 | local_10;
      local_18 = local_18 + iVar1;
      local_20 = local_20 + 1;
    } while (local_20 < *(uint *)&this->field_0x68);
  }
  return;
}

// ==========================================================================
// D3DXTex::CCodec_G16R16::Decode
// Address: 101124a0   Size: 180 bytes
// Mangled: ?Decode@CCodec_G16R16@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex::CCodec_G16R16::Decode(unsigned int,unsigned int,struct
   D3DXCOLOR *) */

void __thiscall
D3DXTex::CCodec_G16R16::Decode(CCodec_G16R16 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  ushort *puVar1;
  ushort uVar2;
  ushort *puVar3;
  
  puVar3 = (ushort *)
           (*(int *)&this->field_0x60 * param_1 + *(int *)((int)&this->field_0x60 + 4) * param_2 +
           *(int *)&this->field_0x20);
  puVar1 = puVar3 + *(int *)&this->field_0x68 * 2;
  for (; puVar3 < puVar1; puVar3 = puVar3 + 2) {
    *(float *)param_3 = ((float)*puVar3 + 0.0) * 1.5259022e-05;
    uVar2 = puVar3[1];
    *(float *)(param_3 + 8) = 1.0;
    *(float *)(param_3 + 0xc) = 1.0;
    *(float *)(param_3 + 4) = (float)uVar2 * 1.5259022e-05;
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

