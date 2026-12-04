// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex::CCodec_V8U8
#include "../types.h"

// ==========================================================================
// D3DXTex::CCodec_V8U8::Encode
// Address: 1010f550   Size: 730 bytes
// Mangled: ?Encode@CCodec_V8U8@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex::CCodec_V8U8::Encode(unsigned int,unsigned int,struct
   D3DXCOLOR *) */

void __thiscall
D3DXTex::CCodec_V8U8::Encode(CCodec_V8U8 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined2 in_FPUControlWord;
  float fVar9;
  float fVar10;
  float fVar11;
  ushort *local_24;
  ushort local_20;
  float local_1c;
  undefined4 local_18;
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
  iVar4 = *(int *)&this->field_0x68 + -1;
  uVar8 = param_1 & 1;
  local_1c = 0.0;
  local_14 = 0.0;
  local_24 = (ushort *)
             (*(int *)&this->field_0x60 * param_1 + *(int *)((int)&this->field_0x60 + 4) * param_2 +
              uVar8 * iVar4 * 2 + *(int *)&this->field_0x20);
  iVar3 = *(int *)(this->pad_0x28 + 0xc);
  if (uVar8 == 0) {
    iVar4 = 0;
  }
  iVar1 = (uVar8 ^ 1) * 2 + -1;
  local_18 = CONCAT22(local_18._2_2_,in_FPUControlWord);
  uVar8 = 0;
  *(undefined4 *)&this[1].field_0xc = local_18;
  if (*(int *)(this->pad_0x28 + 0x34) != 0) {
    CCodec::AddDiffusionError((CCodec *)this,local_8);
  }
  if (*(int *)&this->field_0x68 != 0) {
    iVar5 = iVar1 * 0x10;
    local_c = iVar4 << 4;
    local_10 = (iVar1 + iVar4) * 0x10;
    iVar4 = (iVar4 - iVar1) * 0x10;
    do {
      fVar10 = *(float *)(iVar3 + ((param_2 & 3) + (param_1 & 3) * 8) * 4 + (uVar8 & 3) * 4);
      fVar9 = (local_1c + *(float *)(local_8 + local_c)) * 127.0;
      fVar11 = (local_14 + *(float *)(local_8 + local_c + 4)) * 127.0;
      iVar7 = (int)ROUND(fVar10 + fVar9);
      iVar2 = (int)ROUND(fVar10 + fVar11);
      iVar6 = *(int *)(this->pad_0x28 + 0x34);
      if (iVar6 != 0) {
        fVar10 = (fVar9 - (float)iVar7) / 127.0;
        *(float *)(iVar6 + 0x10 + iVar4) = fVar10 * 0.1875 + *(float *)(iVar6 + 0x10 + iVar4);
        *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x10 + local_c) =
             fVar10 * 0.3125 + *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x10 + local_c);
        local_1c = fVar10 * 0.4375;
        *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x10 + local_10) =
             fVar10 * 0.0625 + *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x10 + local_10);
        fVar10 = (fVar11 - (float)iVar2) / 127.0;
        *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x14 + iVar4) =
             fVar10 * 0.1875 + *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x14 + iVar4);
        *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x14 + local_c) =
             fVar10 * 0.3125 + *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x14 + local_c);
        local_14 = fVar10 * 0.4375;
        *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x14 + local_10) =
             fVar10 * 0.0625 + *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x14 + local_10);
      }
      if (iVar7 < 0x7f) {
        iVar6 = iVar7;
      }
      else {
        iVar6 = 0x7f;
      }
      if (iVar6 < -0x7e) {
        local_20 = 0xff81;
      }
      else {
        iVar6 = 0x7f;
        if (iVar7 < 0x7f) {
          iVar6 = iVar7;
        }
        local_20 = (ushort)iVar6;
      }
      iVar7 = 0x7f;
      if (iVar2 < 0x7f) {
        iVar7 = iVar2;
      }
      if (iVar7 < -0x7e) {
        iVar7 = -0x7f;
      }
      else {
        iVar7 = 0x7f;
        if (iVar2 < 0x7f) {
          iVar7 = iVar2;
        }
      }
      *local_24 = local_20 & 0xff | (ushort)(iVar7 << 8);
      iVar4 = iVar4 + iVar5;
      local_24 = local_24 + iVar1;
      local_c = local_c + iVar5;
      local_10 = local_10 + iVar5;
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)&this->field_0x68);
  }
  return;
}

// ==========================================================================
// D3DXTex::CCodec_V8U8::Decode
// Address: 10112ec0   Size: 189 bytes
// Mangled: ?Decode@CCodec_V8U8@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex::CCodec_V8U8::Decode(unsigned int,unsigned int,struct
   D3DXCOLOR *) */

void __thiscall
D3DXTex::CCodec_V8U8::Decode(CCodec_V8U8 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char *pcVar5;
  
  pcVar5 = (char *)(*(int *)&this->field_0x60 * param_1 +
                    *(int *)((int)&this->field_0x60 + 4) * param_2 + *(int *)&this->field_0x20);
  pcVar1 = pcVar5 + *(int *)&this->field_0x68 * 2;
  if (pcVar5 < pcVar1) {
    do {
      cVar2 = *pcVar5;
      cVar3 = pcVar5[1];
      cVar4 = *pcVar5;
      *(float *)(param_3 + 8) = 1.0;
      *(float *)(param_3 + 0xc) = 1.0;
      pcVar5 = pcVar5 + 2;
      *(float *)param_3 = (float)(int)(char)((cVar2 == -0x80) + cVar4) * 0.007874016;
      *(float *)(param_3 + 4) = (float)(int)(char)((cVar3 == -0x80) + cVar3) * 0.007874016;
      param_3 = param_3 + 0x10;
    } while (pcVar5 < pcVar1);
  }
  if (*(int *)&this->field_0x18 != 0) {
    CCodec::ColorKey((CCodec *)this,param_3 + *(int *)&this->field_0x68 * -0x10);
  }
  if (*(int *)&this->field_0x10 != 0) {
    CCodec::DecodeGamma22((CCodec *)this,param_3 + *(int *)&this->field_0x68 * -0x10);
  }
  return;
}

