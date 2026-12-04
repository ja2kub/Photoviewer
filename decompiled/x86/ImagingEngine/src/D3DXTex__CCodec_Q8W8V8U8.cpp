// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex::CCodec_Q8W8V8U8
#include "../types.h"

// ==========================================================================
// D3DXTex::CCodec_Q8W8V8U8::Encode
// Address: 1010ff90   Size: 1109 bytes
// Mangled: ?Encode@CCodec_Q8W8V8U8@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex::CCodec_Q8W8V8U8::Encode(unsigned int,unsigned int,struct
   D3DXCOLOR *) */

void __thiscall
D3DXTex::CCodec_Q8W8V8U8::Encode(CCodec_Q8W8V8U8 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined2 in_FPUControlWord;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  uint *local_34;
  uint local_30;
  float local_2c;
  undefined4 local_28;
  float local_1c;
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
  uVar11 = param_1 & 1;
  local_2c = 0.0;
  local_14 = 0.0;
  local_18 = 0.0;
  local_1c = 0.0;
  local_34 = (uint *)(*(int *)&this->field_0x60 * param_1 +
                      *(int *)((int)&this->field_0x60 + 4) * param_2 + uVar11 * iVar5 * 4 +
                     *(int *)&this->field_0x20);
  iVar4 = *(int *)(this->pad_0x28 + 0xc);
  if (uVar11 == 0) {
    iVar5 = 0;
  }
  iVar1 = (uVar11 ^ 1) * 2 + -1;
  local_28 = CONCAT22(local_28._2_2_,in_FPUControlWord);
  uVar11 = 0;
  *(undefined4 *)&this[1].field_0xc = local_28;
  if (*(int *)(this->pad_0x28 + 0x34) != 0) {
    CCodec::AddDiffusionError((CCodec *)this,local_8);
  }
  if (*(int *)&this->field_0x68 != 0) {
    iVar6 = iVar1 * 0x10;
    local_c = iVar5 << 4;
    local_10 = (iVar1 + iVar5) * 0x10;
    iVar5 = (iVar5 - iVar1) * 0x10;
    do {
      fVar13 = *(float *)(iVar4 + ((param_2 & 3) + (param_1 & 3) * 8) * 4 + (uVar11 & 3) * 4);
      fVar12 = (local_2c + *(float *)(local_8 + local_c)) * 127.0;
      fVar14 = (local_14 + *(float *)(local_8 + local_c + 4)) * 127.0;
      fVar15 = (local_18 + *(float *)(local_8 + local_c + 8)) * 127.0;
      fVar16 = (local_1c + *(float *)(local_8 + local_c + 0xc)) * 127.0;
      uVar8 = (uint)ROUND(fVar12 + fVar13);
      uVar10 = (uint)ROUND(fVar13 + fVar14);
      uVar2 = (uint)ROUND(fVar13 + fVar15);
      iVar3 = (int)ROUND(fVar13 + fVar16);
      if (*(int *)(this->pad_0x28 + 0x34) != 0) {
        fVar13 = (fVar12 - (float)(int)uVar8) / 127.0;
        *(float *)(iVar5 + 0x10 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar13 * 0.1875 + *(float *)(iVar5 + 0x10 + *(int *)(this->pad_0x28 + 0x34));
        *(float *)(local_c + 0x10 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar13 * 0.3125 + *(float *)(local_c + 0x10 + *(int *)(this->pad_0x28 + 0x34));
        local_2c = fVar13 * 0.4375;
        *(float *)(local_10 + 0x10 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar13 * 0.0625 + *(float *)(local_10 + 0x10 + *(int *)(this->pad_0x28 + 0x34));
        fVar13 = (fVar14 - (float)(int)uVar10) / 127.0;
        *(float *)(iVar5 + 0x14 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar13 * 0.1875 + *(float *)(iVar5 + 0x14 + *(int *)(this->pad_0x28 + 0x34));
        *(float *)(local_c + 0x14 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar13 * 0.3125 + *(float *)(local_c + 0x14 + *(int *)(this->pad_0x28 + 0x34));
        local_14 = fVar13 * 0.4375;
        *(float *)(local_10 + 0x14 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar13 * 0.0625 + *(float *)(local_10 + 0x14 + *(int *)(this->pad_0x28 + 0x34));
        fVar13 = (fVar15 - (float)(int)uVar2) / 127.0;
        *(float *)(iVar5 + 0x18 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar13 * 0.1875 + *(float *)(iVar5 + 0x18 + *(int *)(this->pad_0x28 + 0x34));
        *(float *)(local_c + 0x18 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar13 * 0.3125 + *(float *)(local_c + 0x18 + *(int *)(this->pad_0x28 + 0x34));
        local_18 = fVar13 * 0.4375;
        *(float *)(local_10 + 0x18 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar13 * 0.0625 + *(float *)(local_10 + 0x18 + *(int *)(this->pad_0x28 + 0x34));
        fVar13 = (fVar16 - (float)iVar3) / 127.0;
        *(float *)(iVar5 + 0x1c + *(int *)(this->pad_0x28 + 0x34)) =
             fVar13 * 0.1875 + *(float *)(iVar5 + 0x1c + *(int *)(this->pad_0x28 + 0x34));
        *(float *)(local_c + 0x1c + *(int *)(this->pad_0x28 + 0x34)) =
             fVar13 * 0.3125 + *(float *)(local_c + 0x1c + *(int *)(this->pad_0x28 + 0x34));
        local_1c = fVar13 * 0.4375;
        *(float *)(local_10 + 0x1c + *(int *)(this->pad_0x28 + 0x34)) =
             fVar13 * 0.0625 + *(float *)(local_10 + 0x1c + *(int *)(this->pad_0x28 + 0x34));
      }
      uVar7 = 0x7f;
      if ((int)uVar8 < 0x7f) {
        uVar7 = uVar8;
      }
      if ((int)uVar7 < -0x7e) {
        local_30 = 0xffffff81;
      }
      else {
        local_30 = 0x7f;
        if ((int)uVar8 < 0x7f) {
          local_30 = uVar8;
        }
      }
      uVar8 = 0x7f;
      if ((int)uVar10 < 0x7f) {
        uVar8 = uVar10;
      }
      uVar7 = 0xffffff81;
      if ((-0x7f < (int)uVar8) && (uVar7 = 0x7f, (int)uVar10 < 0x7f)) {
        uVar7 = uVar10;
      }
      uVar8 = 0x7f;
      if ((int)uVar2 < 0x7f) {
        uVar8 = uVar2;
      }
      uVar10 = 0xffffff81;
      if ((-0x7f < (int)uVar8) && (uVar10 = 0x7f, (int)uVar2 < 0x7f)) {
        uVar10 = uVar2;
      }
      iVar9 = 0x7f;
      if (iVar3 < 0x7f) {
        iVar9 = iVar3;
      }
      if (iVar9 < -0x7e) {
        iVar9 = -0x7f;
      }
      else {
        iVar9 = 0x7f;
        if (iVar3 < 0x7f) {
          iVar9 = iVar3;
        }
      }
      *local_34 = ((iVar9 << 8 | uVar10 & 0xff) << 8 | uVar7 & 0xff) << 8 | local_30 & 0xff;
      local_34 = local_34 + iVar1;
      iVar5 = iVar5 + iVar6;
      local_c = local_c + iVar6;
      local_10 = local_10 + iVar6;
      uVar11 = uVar11 + 1;
    } while (uVar11 < *(uint *)&this->field_0x68);
  }
  return;
}

// ==========================================================================
// D3DXTex::CCodec_Q8W8V8U8::Decode
// Address: 10113170   Size: 264 bytes
// Mangled: ?Decode@CCodec_Q8W8V8U8@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex::CCodec_Q8W8V8U8::Decode(unsigned int,unsigned int,struct
   D3DXCOLOR *) */

void __thiscall
D3DXTex::CCodec_Q8W8V8U8::Decode(CCodec_Q8W8V8U8 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  char cVar3;
  char *pcVar4;
  char cVar5;
  char cVar6;
  
  pcVar4 = (char *)(*(int *)&this->field_0x60 * param_1 +
                    *(int *)((int)&this->field_0x60 + 4) * param_2 + *(int *)&this->field_0x20);
  pcVar1 = pcVar4 + *(int *)&this->field_0x68 * 4;
  if (pcVar4 < pcVar1) {
    do {
      uVar2 = *(undefined4 *)pcVar4;
      cVar5 = (char)((uint)uVar2 >> 8);
      cVar6 = (char)((uint)uVar2 >> 0x10);
      *(float *)param_3 = (float)(int)(char)((*pcVar4 == -0x80) + *pcVar4) * 0.007874016;
      cVar3 = (char)((uint)uVar2 >> 0x18);
      *(float *)(param_3 + 4) = (float)(int)(char)((cVar5 == -0x80) + cVar5) * 0.007874016;
      pcVar4 = pcVar4 + 4;
      *(float *)(param_3 + 8) = (float)(int)(char)((cVar6 == -0x80) + cVar6) * 0.007874016;
      *(float *)(param_3 + 0xc) = (float)(int)(char)((cVar3 == -0x80) + cVar3) * 0.007874016;
      param_3 = param_3 + 0x10;
    } while (pcVar4 < pcVar1);
  }
  if (*(int *)&this->field_0x18 != 0) {
    CCodec::ColorKey((CCodec *)this,param_3 + *(int *)&this->field_0x68 * -0x10);
  }
  if (*(int *)&this->field_0x10 != 0) {
    CCodec::DecodeGamma22((CCodec *)this,param_3 + *(int *)&this->field_0x68 * -0x10);
  }
  return;
}

