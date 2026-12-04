// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex::CCodec_R3G3B2
#include "../types.h"

// ==========================================================================
// D3DXTex::CCodec_R3G3B2::Encode
// Address: 1010c1b0   Size: 895 bytes
// Mangled: ?Encode@CCodec_R3G3B2@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex::CCodec_R3G3B2::Encode(unsigned int,unsigned int,struct
   D3DXCOLOR *) */

void __thiscall
D3DXTex::CCodec_R3G3B2::Encode(CCodec_R3G3B2 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined2 in_FPUControlWord;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  uint local_30;
  byte local_2c;
  float local_28;
  int local_24;
  float local_20;
  float local_1c;
  D3DXCOLOR *local_c;
  byte *local_8;
  
  if (*(int *)(this->pad_0x28 + 0x2c) != 0) {
    param_3 = CCodec::Convert((CCodec *)this,param_3);
  }
  local_c = param_3;
  if (*(int *)&this->field_0x10 != 0) {
    local_c = CCodec::EncodeGamma22((CCodec *)this,param_3);
  }
  uVar12 = param_1 & 1;
  iVar11 = *(int *)&this->field_0x68 + -1;
  local_28 = 0.0;
  local_1c = 0.0;
  local_20 = 0.0;
  local_8 = (byte *)(*(int *)&this->field_0x60 * param_1 +
                     *(int *)((int)&this->field_0x60 + 4) * param_2 + uVar12 * iVar11 +
                    *(int *)&this->field_0x20);
  iVar4 = *(int *)(this->pad_0x28 + 0xc);
  if (uVar12 == 0) {
    iVar11 = 0;
  }
  iVar1 = (uVar12 ^ 1) * 2 + -1;
  local_24 = CONCAT22(local_24._2_2_,in_FPUControlWord);
  *(int *)&this[1].field_0xc = local_24;
  if (*(int *)(this->pad_0x28 + 0x34) != 0) {
    CCodec::AddDiffusionError((CCodec *)this,local_c);
  }
  local_30 = 0;
  if (*(int *)&this->field_0x68 != 0) {
    iVar8 = iVar1 * 0x10;
    iVar10 = iVar11 << 4;
    local_24 = (iVar1 + iVar11) * 0x10;
    iVar11 = (iVar11 - iVar1) * 0x10;
    do {
      fVar14 = *(float *)(iVar4 + ((param_2 & 3) + (param_1 & 3) * 8) * 4 + (local_30 & 3) * 4);
      fVar13 = (local_28 + *(float *)(local_c + iVar10)) * 7.0;
      fVar15 = (local_1c + *(float *)(local_c + iVar10 + 4)) * 7.0;
      fVar16 = (local_20 + *(float *)(local_c + iVar10 + 8)) * 3.0;
      iVar6 = (int)ROUND(fVar14 + fVar13);
      iVar2 = (int)ROUND(fVar15 + fVar14);
      iVar3 = (int)ROUND(fVar16 + fVar14);
      if (*(int *)(this->pad_0x28 + 0x34) != 0) {
        fVar14 = (fVar13 - (float)iVar6) / 7.0;
        *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x10 + iVar11) =
             fVar14 * 0.1875 + *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x10 + iVar11);
        *(float *)(iVar10 + 0x10 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar14 * 0.3125 + *(float *)(iVar10 + 0x10 + *(int *)(this->pad_0x28 + 0x34));
        local_28 = fVar14 * 0.4375;
        *(float *)(local_24 + 0x10 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar14 * 0.0625 + *(float *)(local_24 + 0x10 + *(int *)(this->pad_0x28 + 0x34));
        fVar14 = (fVar15 - (float)iVar2) / 7.0;
        *(float *)(iVar11 + 0x14 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar14 * 0.1875 + *(float *)(iVar11 + 0x14 + *(int *)(this->pad_0x28 + 0x34));
        *(float *)(iVar10 + 0x14 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar14 * 0.3125 + *(float *)(iVar10 + 0x14 + *(int *)(this->pad_0x28 + 0x34));
        local_1c = fVar14 * 0.4375;
        *(float *)(local_24 + 0x14 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar14 * 0.0625 + *(float *)(local_24 + 0x14 + *(int *)(this->pad_0x28 + 0x34));
        fVar14 = (fVar16 - (float)iVar3) / 3.0;
        *(float *)(iVar11 + 0x18 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar14 * 0.1875 + *(float *)(iVar11 + 0x18 + *(int *)(this->pad_0x28 + 0x34));
        *(float *)(iVar10 + 0x18 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar14 * 0.3125 + *(float *)(iVar10 + 0x18 + *(int *)(this->pad_0x28 + 0x34));
        local_20 = fVar14 * 0.4375;
        *(float *)(local_24 + 0x18 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar14 * 0.0625 + *(float *)(local_24 + 0x18 + *(int *)(this->pad_0x28 + 0x34));
      }
      if (iVar6 < 7) {
        iVar9 = iVar6;
      }
      else {
        iVar9 = 7;
      }
      if (iVar9 < 1) {
        cVar7 = '\0';
      }
      else {
        iVar9 = 7;
        if (iVar6 < 7) {
          iVar9 = iVar6;
        }
        cVar7 = (char)iVar9;
      }
      iVar6 = 7;
      if (iVar2 < 7) {
        iVar6 = iVar2;
      }
      if (iVar6 < 1) {
        local_2c = 0;
      }
      else {
        iVar6 = 7;
        if (iVar2 < 7) {
          iVar6 = iVar2;
        }
        local_2c = (byte)iVar6;
      }
      iVar6 = 3;
      if (iVar3 < 3) {
        iVar6 = iVar3;
      }
      if (iVar6 < 1) {
        bVar5 = 0;
      }
      else {
        iVar6 = 3;
        if (iVar3 < 3) {
          iVar6 = iVar3;
        }
        bVar5 = (byte)iVar6;
      }
      *local_8 = (cVar7 << 3 | local_2c) << 2 | bVar5;
      local_8 = local_8 + iVar1;
      iVar10 = iVar10 + iVar8;
      local_24 = local_24 + iVar8;
      iVar11 = iVar11 + iVar8;
      local_30 = local_30 + 1;
    } while (local_30 < *(uint *)&this->field_0x68);
  }
  return;
}

// ==========================================================================
// D3DXTex::CCodec_R3G3B2::Decode
// Address: 101127c0   Size: 191 bytes
// Mangled: ?Decode@CCodec_R3G3B2@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex::CCodec_R3G3B2::Decode(unsigned int,unsigned int,struct
   D3DXCOLOR *) */

void __thiscall
D3DXTex::CCodec_R3G3B2::Decode(CCodec_R3G3B2 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar2 = (byte *)(*(int *)&this->field_0x60 * param_1 +
                    *(int *)((int)&this->field_0x60 + 4) * param_2 + *(int *)&this->field_0x20);
  pbVar3 = pbVar2 + *(int *)&this->field_0x68;
  for (; pbVar2 < pbVar3; pbVar2 = pbVar2 + 1) {
    *(float *)param_3 = (float)(*pbVar2 >> 5) * 0.14285715;
    *(float *)(param_3 + 4) = (float)(*pbVar2 >> 2 & 7) * 0.14285715;
    bVar1 = *pbVar2;
    *(float *)(param_3 + 0xc) = 1.0;
    *(float *)(param_3 + 8) = (float)(bVar1 & 3) * 0.33333334;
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

