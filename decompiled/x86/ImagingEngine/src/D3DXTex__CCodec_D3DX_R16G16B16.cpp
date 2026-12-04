// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex::CCodec_D3DX_R16G16B16
#include "../types.h"

// ==========================================================================
// D3DXTex::CCodec_D3DX_R16G16B16::Encode
// Address: 10111810   Size: 901 bytes
// Mangled: ?Encode@CCodec_D3DX_R16G16B16@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex::CCodec_D3DX_R16G16B16::Encode(unsigned int,unsigned
   int,struct D3DXCOLOR *) */

void __thiscall
D3DXTex::CCodec_D3DX_R16G16B16::Encode
          (CCodec_D3DX_R16G16B16 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined2 in_FPUControlWord;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined2 local_2c;
  float local_20;
  uint local_1c;
  int local_18;
  float local_14;
  float local_10;
  D3DXCOLOR *local_c;
  undefined2 *local_8;
  
  if (*(int *)(this->pad_0x28 + 0x2c) != 0) {
    param_3 = CCodec::Convert((CCodec *)this,param_3);
  }
  local_c = param_3;
  if (*(int *)&this->field_0x10 != 0) {
    local_c = CCodec::EncodeGamma22((CCodec *)this,param_3);
  }
  iVar11 = *(int *)&this->field_0x60;
  uVar12 = param_1 & 1;
  iVar10 = *(int *)&this->field_0x68 + -1;
  local_20 = 0.0;
  local_10 = 0.0;
  local_14 = 0.0;
  iVar7 = *(int *)((int)&this->field_0x60 + 4);
  iVar5 = uVar12 * iVar10;
  iVar2 = *(int *)&this->field_0x20;
  iVar3 = *(int *)(this->pad_0x28 + 0xc);
  if (uVar12 == 0) {
    iVar10 = 0;
  }
  iVar1 = (uVar12 ^ 1) * 2 + -1;
  local_1c = CONCAT22(local_1c._2_2_,in_FPUControlWord);
  *(uint *)&this[1].field_0xc = local_1c;
  if (*(int *)(this->pad_0x28 + 0x34) != 0) {
    CCodec::AddDiffusionError((CCodec *)this,local_c);
  }
  local_1c = 0;
  if (*(int *)&this->field_0x68 != 0) {
    iVar8 = iVar10 << 4;
    iVar6 = iVar1 * 0x10;
    local_8 = (undefined2 *)(iVar11 * param_1 + iVar7 * param_2 + iVar5 * 6 + iVar2 + 4);
    local_18 = (iVar1 + iVar10) * 0x10;
    iVar11 = (iVar10 - iVar1) * 0x10;
    do {
      fVar14 = *(float *)(iVar3 + ((param_2 & 3) + (param_1 & 3) * 8) * 4 + (local_1c & 3) * 4);
      fVar13 = (local_20 + *(float *)(local_c + iVar8)) * 65535.0;
      fVar15 = (local_10 + *(float *)(local_c + iVar8 + 4)) * 65535.0;
      fVar16 = (local_14 + *(float *)(local_c + iVar8 + 8)) * 65535.0;
      iVar7 = (int)ROUND(fVar14 + fVar13);
      iVar2 = (int)ROUND(fVar15 + fVar14);
      iVar5 = (int)ROUND(fVar16 + fVar14);
      iVar10 = *(int *)(this->pad_0x28 + 0x34);
      if (iVar10 != 0) {
        fVar14 = (fVar13 - (float)iVar7) / 65535.0;
        *(float *)(iVar10 + 0x10 + iVar11) = fVar14 * 0.1875 + *(float *)(iVar10 + 0x10 + iVar11);
        *(float *)(iVar8 + 0x10 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar14 * 0.3125 + *(float *)(iVar8 + 0x10 + *(int *)(this->pad_0x28 + 0x34));
        local_20 = fVar14 * 0.4375;
        *(float *)(local_18 + 0x10 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar14 * 0.0625 + *(float *)(local_18 + 0x10 + *(int *)(this->pad_0x28 + 0x34));
        fVar14 = (fVar15 - (float)iVar2) / 65535.0;
        *(float *)(iVar11 + 0x14 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar14 * 0.1875 + *(float *)(iVar11 + 0x14 + *(int *)(this->pad_0x28 + 0x34));
        *(float *)(iVar8 + 0x14 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar14 * 0.3125 + *(float *)(iVar8 + 0x14 + *(int *)(this->pad_0x28 + 0x34));
        local_10 = fVar14 * 0.4375;
        *(float *)(local_18 + 0x14 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar14 * 0.0625 + *(float *)(local_18 + 0x14 + *(int *)(this->pad_0x28 + 0x34));
        fVar14 = (fVar16 - (float)iVar5) / 65535.0;
        *(float *)(iVar11 + 0x18 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar14 * 0.1875 + *(float *)(iVar11 + 0x18 + *(int *)(this->pad_0x28 + 0x34));
        *(float *)(iVar8 + 0x18 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar14 * 0.3125 + *(float *)(iVar8 + 0x18 + *(int *)(this->pad_0x28 + 0x34));
        local_14 = fVar14 * 0.4375;
        *(float *)(local_18 + 0x18 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar14 * 0.0625 + *(float *)(local_18 + 0x18 + *(int *)(this->pad_0x28 + 0x34));
      }
      iVar10 = 0xffff;
      if (iVar7 < 0xffff) {
        iVar10 = iVar7;
      }
      if (iVar10 < 1) {
        local_2c = 0;
      }
      else {
        iVar10 = 0xffff;
        if (iVar7 < 0xffff) {
          iVar10 = iVar7;
        }
        local_2c = (undefined2)iVar10;
      }
      iVar7 = 0xffff;
      if (iVar2 < 0xffff) {
        iVar7 = iVar2;
      }
      if (iVar7 < 1) {
        uVar9 = 0;
      }
      else {
        iVar7 = 0xffff;
        if (iVar2 < 0xffff) {
          iVar7 = iVar2;
        }
        uVar9 = (undefined2)iVar7;
      }
      iVar7 = 0xffff;
      if (iVar5 < 0xffff) {
        iVar7 = iVar5;
      }
      if (iVar7 < 1) {
        uVar4 = 0;
      }
      else {
        iVar7 = 0xffff;
        if (iVar5 < 0xffff) {
          iVar7 = iVar5;
        }
        uVar4 = (undefined2)iVar7;
      }
      local_8[-2] = uVar4;
      local_8[-1] = uVar9;
      *local_8 = local_2c;
      local_8 = local_8 + iVar1 * 3;
      iVar8 = iVar8 + iVar6;
      local_18 = local_18 + iVar6;
      iVar11 = iVar11 + iVar6;
      local_1c = local_1c + 1;
    } while (local_1c < *(uint *)&this->field_0x68);
  }
  return;
}

// ==========================================================================
// D3DXTex::CCodec_D3DX_R16G16B16::Decode
// Address: 10113ad0   Size: 175 bytes
// Mangled: ?Decode@CCodec_D3DX_R16G16B16@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex::CCodec_D3DX_R16G16B16::Decode(unsigned int,unsigned
   int,struct D3DXCOLOR *) */

void __thiscall
D3DXTex::CCodec_D3DX_R16G16B16::Decode
          (CCodec_D3DX_R16G16B16 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  ushort uVar1;
  ushort *puVar2;
  ushort *puVar3;
  
  puVar3 = (ushort *)
           (*(int *)&this->field_0x60 * param_1 + *(int *)((int)&this->field_0x60 + 4) * param_2 +
           *(int *)&this->field_0x20);
  puVar2 = (ushort *)(*(int *)&this[1].field_0x4 + (int)puVar3);
  for (; puVar3 < puVar2; puVar3 = puVar3 + 3) {
    *(float *)param_3 = (float)puVar3[2] * 1.5259022e-05;
    *(float *)(param_3 + 4) = (float)puVar3[1] * 1.5259022e-05;
    uVar1 = *puVar3;
    *(float *)(param_3 + 0xc) = 1.0;
    *(float *)(param_3 + 8) = (float)uVar1 * 1.5259022e-05;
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

