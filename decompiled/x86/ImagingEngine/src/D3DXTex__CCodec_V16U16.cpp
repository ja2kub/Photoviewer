// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex::CCodec_V16U16
#include "../types.h"

// ==========================================================================
// D3DXTex::CCodec_V16U16::Encode
// Address: 101103f0   Size: 727 bytes
// Mangled: ?Encode@CCodec_V16U16@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex::CCodec_V16U16::Encode(unsigned int,unsigned int,struct
   D3DXCOLOR *) */

void __thiscall
D3DXTex::CCodec_V16U16::Encode(CCodec_V16U16 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined2 in_FPUControlWord;
  float fVar12;
  float fVar13;
  float fVar14;
  uint *local_24;
  float local_1c;
  int local_18;
  float local_14;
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
  uVar11 = param_1 & 1;
  local_1c = 0.0;
  local_14 = 0.0;
  local_24 = (uint *)(*(int *)&this->field_0x60 * param_1 +
                      *(int *)((int)&this->field_0x60 + 4) * param_2 + uVar11 * iVar5 * 4 +
                     *(int *)&this->field_0x20);
  iVar4 = *(int *)(this->pad_0x28 + 0xc);
  if (uVar11 == 0) {
    iVar5 = 0;
  }
  iVar1 = (uVar11 ^ 1) * 2 + -1;
  local_18 = CONCAT22(local_18._2_2_,in_FPUControlWord);
  uVar11 = 0;
  *(int *)&this[1].field_0xc = local_18;
  if (*(int *)(this->pad_0x28 + 0x34) != 0) {
    CCodec::AddDiffusionError((CCodec *)this,local_8);
  }
  if (*(int *)&this->field_0x68 != 0) {
    iVar6 = iVar1 * 0x10;
    local_c = (iVar1 + iVar5) * 0x10;
    local_18 = iVar5 << 4;
    iVar5 = (iVar5 - iVar1) * 0x10;
    do {
      fVar13 = *(float *)(iVar4 + ((param_2 & 3) + (param_1 & 3) * 8) * 4 + (uVar11 & 3) * 4);
      fVar12 = (local_1c + *(float *)(local_8 + local_18)) * 32767.0;
      fVar14 = (local_14 + *(float *)(local_8 + local_18 + 4)) * 32767.0;
      uVar2 = (uint)ROUND(fVar13 + fVar12);
      iVar3 = (int)ROUND(fVar13 + fVar14);
      if (*(int *)(this->pad_0x28 + 0x34) != 0) {
        fVar13 = (fVar12 - (float)(int)uVar2) / 32767.0;
        *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x10 + iVar5) =
             fVar13 * 0.1875 + *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x10 + iVar5);
        *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x10 + local_18) =
             fVar13 * 0.3125 + *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x10 + local_18);
        local_1c = fVar13 * 0.4375;
        *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x10 + local_c) =
             fVar13 * 0.0625 + *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x10 + local_c);
        fVar13 = (fVar14 - (float)iVar3) / 32767.0;
        *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x14 + iVar5) =
             fVar13 * 0.1875 + *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x14 + iVar5);
        *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x14 + local_18) =
             fVar13 * 0.3125 + *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x14 + local_18);
        local_14 = fVar13 * 0.4375;
        *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x14 + local_c) =
             fVar13 * 0.0625 + *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x14 + local_c);
      }
      uVar7 = 0x7fff;
      if ((int)uVar2 < 0x7fff) {
        uVar7 = uVar2;
      }
      uVar9 = 0xffff8001;
      if ((-0x7fff < (int)uVar7) && (uVar9 = 0x7fff, (int)uVar2 < 0x7fff)) {
        uVar9 = uVar2;
      }
      iVar8 = 0x7fff;
      if (iVar3 < 0x7fff) {
        iVar8 = iVar3;
      }
      iVar10 = -0x7fff;
      if ((-0x7fff < iVar8) && (iVar10 = 0x7fff, iVar3 < 0x7fff)) {
        iVar10 = iVar3;
      }
      *local_24 = iVar10 << 0x10 | uVar9 & 0xffff;
      local_24 = local_24 + iVar1;
      local_18 = local_18 + iVar6;
      local_c = local_c + iVar6;
      iVar5 = iVar5 + iVar6;
      uVar11 = uVar11 + 1;
    } while (uVar11 < *(uint *)&this->field_0x68);
  }
  return;
}

// ==========================================================================
// D3DXTex::CCodec_V16U16::Decode
// Address: 10113280   Size: 213 bytes
// Mangled: ?Decode@CCodec_V16U16@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex::CCodec_V16U16::Decode(unsigned int,unsigned int,struct
   D3DXCOLOR *) */

void __thiscall
D3DXTex::CCodec_V16U16::Decode(CCodec_V16U16 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  short *psVar4;
  
  psVar4 = (short *)(*(int *)&this->field_0x60 * param_1 +
                     *(int *)((int)&this->field_0x60 + 4) * param_2 + *(int *)&this->field_0x20);
  psVar1 = psVar4 + *(int *)&this->field_0x68 * 2;
  if (psVar4 < psVar1) {
    do {
      sVar2 = *psVar4;
      sVar3 = psVar4[1];
      *(float *)(param_3 + 8) = 1.0;
      *(float *)(param_3 + 0xc) = 1.0;
      psVar4 = psVar4 + 2;
      *(float *)param_3 = (float)(int)(short)((ushort)(sVar2 == -0x8000) + sVar2) * 3.051851e-05;
      *(float *)(param_3 + 4) =
           (float)(int)(short)((ushort)(sVar3 == -0x8000) + sVar3) * 3.051851e-05;
      param_3 = param_3 + 0x10;
    } while (psVar4 < psVar1);
  }
  if (*(int *)&this->field_0x18 != 0) {
    CCodec::ColorKey((CCodec *)this,param_3 + *(int *)&this->field_0x68 * -0x10);
  }
  if (*(int *)&this->field_0x10 != 0) {
    CCodec::DecodeGamma22((CCodec *)this,param_3 + *(int *)&this->field_0x68 * -0x10);
  }
  return;
}

