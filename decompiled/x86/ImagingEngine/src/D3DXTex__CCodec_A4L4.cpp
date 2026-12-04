// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex::CCodec_A4L4
#include "../types.h"

// ==========================================================================
// D3DXTex::CCodec_A4L4::Encode
// Address: 1010f000   Size: 780 bytes
// Mangled: ?Encode@CCodec_A4L4@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex::CCodec_A4L4::Encode(unsigned int,unsigned int,struct
   D3DXCOLOR *) */

void __thiscall
D3DXTex::CCodec_A4L4::Encode(CCodec_A4L4 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  byte *pbVar5;
  D3DXCOLOR *pDVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined2 in_FPUControlWord;
  float fVar13;
  float fVar14;
  float fVar15;
  float local_20;
  uint local_1c;
  int local_18;
  float local_14;
  int local_10;
  D3DXCOLOR *local_c;
  
  if (*(int *)(this->pad_0x28 + 0x2c) != 0) {
    param_3 = CCodec::Convert((CCodec *)this,param_3);
  }
  local_c = param_3;
  if (*(int *)&this->field_0x10 != 0) {
    local_c = CCodec::EncodeGamma22((CCodec *)this,param_3);
  }
  uVar12 = param_1 & 1;
  iVar11 = *(int *)&this->field_0x68 + -1;
  local_20 = 0.0;
  local_14 = 0.0;
  pbVar5 = (byte *)(*(int *)&this->field_0x60 * param_1 +
                    *(int *)((int)&this->field_0x60 + 4) * param_2 + uVar12 * iVar11 +
                   *(int *)&this->field_0x20);
  iVar3 = *(int *)(this->pad_0x28 + 0xc);
  if (uVar12 == 0) {
    iVar11 = 0;
  }
  iVar1 = (uVar12 ^ 1) * 2 + -1;
  local_1c = CONCAT22(local_1c._2_2_,in_FPUControlWord);
  uVar12 = 0;
  *(uint *)&this[1].field_0xc = local_1c;
  if (*(int *)&this->field_0x68 != 0) {
    pDVar6 = local_c;
    do {
      uVar12 = uVar12 + 1;
      *(float *)pDVar6 =
           *(float *)(pDVar6 + 4) * 0.7154 + *(float *)pDVar6 * 0.2125 +
           *(float *)(pDVar6 + 8) * 0.0721;
      pDVar6 = pDVar6 + 0x10;
    } while (uVar12 < *(uint *)&this->field_0x68);
  }
  if (*(int *)(this->pad_0x28 + 0x34) != 0) {
    CCodec::AddDiffusionError((CCodec *)this,local_c);
  }
  local_1c = 0;
  if (*(int *)&this->field_0x68 != 0) {
    iVar7 = iVar1 * 0x10;
    local_18 = (iVar1 + iVar11) * 0x10;
    iVar10 = iVar11 << 4;
    iVar11 = (iVar11 - iVar1) * 0x10;
    do {
      fVar14 = *(float *)(iVar3 + ((param_2 & 3) + (param_1 & 3) * 8) * 4 + (local_1c & 3) * 4);
      fVar13 = (local_20 + *(float *)(local_c + iVar10)) * 15.0;
      fVar15 = (local_14 + *(float *)(local_c + iVar10 + 0xc)) * 15.0;
      iVar9 = (int)ROUND(fVar14 + fVar13);
      iVar2 = (int)ROUND(fVar14 + fVar15);
      if (*(int *)(this->pad_0x28 + 0x34) != 0) {
        fVar14 = (fVar13 - (float)iVar9) / 15.0;
        *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x10 + iVar11) =
             fVar14 * 0.1875 + *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x10 + iVar11);
        *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x10 + iVar10) =
             fVar14 * 0.3125 + *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x10 + iVar10);
        local_20 = fVar14 * 0.4375;
        *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x10 + local_18) =
             fVar14 * 0.0625 + *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x10 + local_18);
        fVar14 = (fVar15 - (float)iVar2) / 15.0;
        *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x1c + iVar11) =
             fVar14 * 0.1875 + *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x1c + iVar11);
        *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x1c + iVar10) =
             fVar14 * 0.3125 + *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x1c + iVar10);
        local_14 = fVar14 * 0.4375;
        *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x1c + local_18) =
             fVar14 * 0.0625 + *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x1c + local_18);
      }
      local_10 = iVar9;
      if (0xe < iVar9) {
        local_10 = 0xf;
      }
      if (local_10 < 1) {
        local_10._0_1_ = 0;
      }
      else {
        iVar8 = 0xf;
        if (iVar9 < 0xf) {
          iVar8 = iVar9;
        }
        local_10._0_1_ = (byte)iVar8;
      }
      iVar9 = 0xf;
      if (iVar2 < 0xf) {
        iVar9 = iVar2;
      }
      if (iVar9 < 1) {
        cVar4 = '\0';
      }
      else {
        iVar9 = 0xf;
        if (iVar2 < 0xf) {
          iVar9 = iVar2;
        }
        cVar4 = (char)iVar9;
      }
      *pbVar5 = cVar4 << 4 | (byte)local_10;
      iVar10 = iVar10 + iVar7;
      local_18 = local_18 + iVar7;
      iVar11 = iVar11 + iVar7;
      pbVar5 = pbVar5 + iVar1;
      local_1c = local_1c + 1;
    } while (local_1c < *(uint *)&this->field_0x68);
  }
  return;
}

// ==========================================================================
// D3DXTex::CCodec_A4L4::Decode
// Address: 10112d70   Size: 164 bytes
// Mangled: ?Decode@CCodec_A4L4@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex::CCodec_A4L4::Decode(unsigned int,unsigned int,struct
   D3DXCOLOR *) */

void __thiscall
D3DXTex::CCodec_A4L4::Decode(CCodec_A4L4 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  float fVar3;
  
  pbVar1 = (byte *)(*(int *)&this->field_0x60 * param_1 +
                    *(int *)((int)&this->field_0x60 + 4) * param_2 + *(int *)&this->field_0x20);
  pbVar2 = pbVar1 + *(int *)&this->field_0x68;
  for (; pbVar1 < pbVar2; pbVar1 = pbVar1 + 1) {
    fVar3 = (float)(*pbVar1 & 0xf) * 0.06666667;
    *(float *)(param_3 + 8) = fVar3;
    *(float *)(param_3 + 4) = fVar3;
    *(float *)param_3 = fVar3;
    *(float *)(param_3 + 0xc) = (float)(*pbVar1 >> 4) * 0.06666667;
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

