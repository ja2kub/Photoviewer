// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex::CCodec_X8L8V8U8
#include "../types.h"

// ==========================================================================
// D3DXTex::CCodec_X8L8V8U8::Encode
// Address: 1010fbe0   Size: 938 bytes
// Mangled: ?Encode@CCodec_X8L8V8U8@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex::CCodec_X8L8V8U8::Encode(unsigned int,unsigned int,struct
   D3DXCOLOR *) */

void __thiscall
D3DXTex::CCodec_X8L8V8U8::Encode(CCodec_X8L8V8U8 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined2 in_FPUControlWord;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  uint *local_2c;
  uint local_28;
  float local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  int local_10;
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
  uVar9 = param_1 & 1;
  local_20 = 0.0;
  local_14 = 0.0;
  local_18 = 0.0;
  local_2c = (uint *)(*(int *)&this->field_0x60 * param_1 +
                      *(int *)((int)&this->field_0x60 + 4) * param_2 + uVar9 * iVar5 * 4 +
                     *(int *)&this->field_0x20);
  iVar4 = *(int *)(this->pad_0x28 + 0xc);
  if (uVar9 == 0) {
    iVar5 = 0;
  }
  iVar1 = (uVar9 ^ 1) * 2 + -1;
  local_1c = CONCAT22(local_1c._2_2_,in_FPUControlWord);
  uVar9 = 0;
  *(undefined4 *)&this[1].field_0xc = local_1c;
  if (*(int *)(this->pad_0x28 + 0x34) != 0) {
    CCodec::AddDiffusionError((CCodec *)this,local_8);
  }
  if (*(int *)&this->field_0x68 != 0) {
    iVar6 = iVar1 * 0x10;
    local_c = iVar5 << 4;
    local_10 = (iVar1 + iVar5) * 0x10;
    iVar5 = (iVar5 - iVar1) * 0x10;
    do {
      fVar11 = *(float *)(iVar4 + ((param_2 & 3) + (param_1 & 3) * 8) * 4 + (uVar9 & 3) * 4);
      fVar10 = (local_20 + *(float *)(local_8 + local_c)) * 127.0;
      fVar12 = (local_14 + *(float *)(local_8 + local_c + 4)) * 127.0;
      fVar13 = (local_18 + *(float *)(local_8 + local_c + 0xc)) * 255.0;
      uVar8 = (uint)ROUND(fVar11 + fVar10);
      uVar2 = (uint)ROUND(fVar12 + fVar11);
      uVar3 = (uint)ROUND(fVar13 + fVar11);
      if (*(int *)(this->pad_0x28 + 0x34) != 0) {
        fVar11 = (fVar10 - (float)(int)uVar8) / 127.0;
        *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x10 + iVar5) =
             fVar11 * 0.1875 + *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x10 + iVar5);
        *(float *)(local_c + 0x10 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar11 * 0.3125 + *(float *)(local_c + 0x10 + *(int *)(this->pad_0x28 + 0x34));
        local_20 = fVar11 * 0.4375;
        *(float *)(local_10 + 0x10 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar11 * 0.0625 + *(float *)(local_10 + 0x10 + *(int *)(this->pad_0x28 + 0x34));
        fVar11 = (fVar12 - (float)(int)uVar2) / 127.0;
        *(float *)(iVar5 + 0x14 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar11 * 0.1875 + *(float *)(iVar5 + 0x14 + *(int *)(this->pad_0x28 + 0x34));
        *(float *)(local_c + 0x14 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar11 * 0.3125 + *(float *)(local_c + 0x14 + *(int *)(this->pad_0x28 + 0x34));
        local_14 = fVar11 * 0.4375;
        *(float *)(local_10 + 0x14 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar11 * 0.0625 + *(float *)(local_10 + 0x14 + *(int *)(this->pad_0x28 + 0x34));
        fVar11 = (fVar13 - (float)(int)uVar3) / 255.0;
        *(float *)(iVar5 + 0x1c + *(int *)(this->pad_0x28 + 0x34)) =
             fVar11 * 0.1875 + *(float *)(iVar5 + 0x1c + *(int *)(this->pad_0x28 + 0x34));
        *(float *)(local_c + 0x1c + *(int *)(this->pad_0x28 + 0x34)) =
             fVar11 * 0.3125 + *(float *)(local_c + 0x1c + *(int *)(this->pad_0x28 + 0x34));
        local_18 = fVar11 * 0.4375;
        *(float *)(local_10 + 0x1c + *(int *)(this->pad_0x28 + 0x34)) =
             fVar11 * 0.0625 + *(float *)(local_10 + 0x1c + *(int *)(this->pad_0x28 + 0x34));
      }
      uVar7 = 0x7f;
      if ((int)uVar8 < 0x7f) {
        uVar7 = uVar8;
      }
      if ((int)uVar7 < -0x7e) {
        local_28 = 0xffffff81;
      }
      else {
        local_28 = 0x7f;
        if ((int)uVar8 < 0x7f) {
          local_28 = uVar8;
        }
      }
      uVar8 = 0x7f;
      if ((int)uVar2 < 0x7f) {
        uVar8 = uVar2;
      }
      uVar7 = 0xffffff81;
      if ((-0x7f < (int)uVar8) && (uVar7 = 0x7f, (int)uVar2 < 0x7f)) {
        uVar7 = uVar2;
      }
      uVar8 = 0xff;
      if ((int)uVar3 < 0xff) {
        uVar8 = uVar3;
      }
      if ((int)uVar8 < -0xfe) {
        uVar8 = 0xffffff01;
      }
      else {
        uVar8 = 0xff;
        if ((int)uVar3 < 0xff) {
          uVar8 = uVar3;
        }
      }
      *local_2c = ((uVar8 & 0xff) << 8 | uVar7 & 0xff) << 8 | local_28 & 0xff;
      local_2c = local_2c + iVar1;
      iVar5 = iVar5 + iVar6;
      local_c = local_c + iVar6;
      local_10 = local_10 + iVar6;
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(uint *)&this->field_0x68);
  }
  return;
}

// ==========================================================================
// D3DXTex::CCodec_X8L8V8U8::Decode
// Address: 10113090   Size: 208 bytes
// Mangled: ?Decode@CCodec_X8L8V8U8@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex::CCodec_X8L8V8U8::Decode(unsigned int,unsigned int,struct
   D3DXCOLOR *) */

void __thiscall
D3DXTex::CCodec_X8L8V8U8::Decode(CCodec_X8L8V8U8 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  byte *pbVar1;
  char *pcVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char *pcVar6;
  
  pcVar6 = (char *)(*(int *)&this->field_0x60 * param_1 +
                    *(int *)((int)&this->field_0x60 + 4) * param_2 + *(int *)&this->field_0x20);
  pcVar2 = pcVar6 + *(int *)&this->field_0x68 * 4;
  if (pcVar6 < pcVar2) {
    do {
      cVar3 = *pcVar6;
      cVar4 = *pcVar6;
      cVar5 = (char)((uint)*(undefined4 *)pcVar6 >> 8);
      *(float *)(param_3 + 8) = 1.0;
      *(float *)param_3 = (float)(int)(char)((cVar3 == -0x80) + cVar4) * 0.007874016;
      *(float *)(param_3 + 4) = (float)(int)(char)((cVar5 == -0x80) + cVar5) * 0.007874016;
      pbVar1 = (byte *)(pcVar6 + 2);
      pcVar6 = pcVar6 + 4;
      *(float *)(param_3 + 0xc) = (float)*pbVar1 * 0.003921569;
      param_3 = param_3 + 0x10;
    } while (pcVar6 < pcVar2);
  }
  if (*(int *)&this->field_0x18 != 0) {
    CCodec::ColorKey((CCodec *)this,param_3 + *(int *)&this->field_0x68 * -0x10);
  }
  if (*(int *)&this->field_0x10 != 0) {
    CCodec::DecodeGamma22((CCodec *)this,param_3 + *(int *)&this->field_0x68 * -0x10);
  }
  return;
}

