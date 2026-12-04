// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex::CCodec_CxV8U8
#include "../types.h"

// ==========================================================================
// D3DXTex::CCodec_CxV8U8::Encode
// Address: 10110fd0   Size: 745 bytes
// Mangled: ?Encode@CCodec_CxV8U8@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex::CCodec_CxV8U8::Encode(unsigned int,unsigned int,struct
   D3DXCOLOR *) */

void __thiscall
D3DXTex::CCodec_CxV8U8::Encode(CCodec_CxV8U8 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  D3DXVECTOR3 *pDVar8;
  uint uVar9;
  undefined2 in_FPUControlWord;
  float fVar10;
  float fVar11;
  float fVar12;
  ushort *local_24;
  float local_20;
  float local_1c;
  int local_18;
  int local_10;
  D3DXCOLOR *local_c;
  int local_8;
  
  if (*(int *)(this->pad_0x28 + 0x2c) != 0) {
    param_3 = CCodec::Convert((CCodec *)this,param_3);
  }
  local_c = param_3;
  if (*(int *)&this->field_0x10 != 0) {
    local_c = CCodec::EncodeGamma22((CCodec *)this,param_3);
  }
  iVar5 = *(int *)&this->field_0x68 + -1;
  uVar9 = param_1 & 1;
  local_1c = 0.0;
  local_20 = 0.0;
  local_24 = (ushort *)
             (*(int *)&this->field_0x60 * param_1 + *(int *)((int)&this->field_0x60 + 4) * param_2 +
              uVar9 * iVar5 * 2 + *(int *)&this->field_0x20);
  iVar3 = *(int *)(this->pad_0x28 + 0xc);
  if (uVar9 == 0) {
    iVar5 = 0;
  }
  iVar1 = (uVar9 ^ 1) * 2 + -1;
  local_18 = CONCAT22(local_18._2_2_,in_FPUControlWord);
  uVar9 = 0;
  *(int *)&this[1].field_0xc = local_18;
  if (*(int *)(this->pad_0x28 + 0x34) != 0) {
    CCodec::AddDiffusionError((CCodec *)this,local_c);
  }
  if (*(int *)&this->field_0x68 != 0) {
    iVar7 = iVar1 * 0x10;
    local_18 = iVar5 << 4;
    local_10 = (iVar5 + iVar1) * 0x10;
    local_8 = (iVar5 - iVar1) * 0x10;
    do {
      iVar4 = local_10;
      pDVar8 = (D3DXVECTOR3 *)(local_c + local_18);
      _D3DXVec3Normalize_8(pDVar8,pDVar8);
      fVar10 = *(float *)(iVar3 + ((param_2 & 3) + (param_1 & 3) * 8) * 4 + (uVar9 & 3) * 4);
      fVar11 = (local_1c + *(float *)pDVar8) * 127.0;
      fVar12 = (local_20 + *(float *)(pDVar8 + 4)) * 127.0;
      iVar5 = (int)ROUND(fVar10 + fVar11);
      iVar2 = (int)ROUND(fVar10 + fVar12);
      iVar6 = *(int *)(this->pad_0x28 + 0x34);
      if (iVar6 != 0) {
        fVar10 = (fVar11 - (float)iVar5) / 127.0;
        *(float *)(iVar6 + 0x10 + local_8) = fVar10 * 0.1875 + *(float *)(iVar6 + 0x10 + local_8);
        *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x10 + local_18) =
             fVar10 * 0.3125 + *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x10 + local_18);
        local_1c = fVar10 * 0.4375;
        *(float *)(local_10 + 0x10 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar10 * 0.0625 + *(float *)(local_10 + 0x10 + *(int *)(this->pad_0x28 + 0x34));
        fVar10 = (fVar12 - (float)iVar2) / 127.0;
        *(float *)(local_8 + 0x14 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar10 * 0.1875 + *(float *)(local_8 + 0x14 + *(int *)(this->pad_0x28 + 0x34));
        *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x14 + local_18) =
             fVar10 * 0.3125 + *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x14 + local_18);
        local_20 = fVar10 * 0.4375;
        *(float *)(local_10 + 0x14 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar10 * 0.0625 + *(float *)(local_10 + 0x14 + *(int *)(this->pad_0x28 + 0x34));
      }
      if (iVar5 < 0x7f) {
        iVar6 = iVar5;
      }
      else {
        iVar6 = 0x7f;
      }
      if (iVar6 < -0x7e) {
        local_10._0_2_ = 0xff81;
      }
      else {
        iVar6 = 0x7f;
        if (iVar5 < 0x7f) {
          iVar6 = iVar5;
        }
        local_10._0_2_ = (ushort)iVar6;
      }
      iVar5 = 0x7f;
      if (iVar2 < 0x7f) {
        iVar5 = iVar2;
      }
      if (iVar5 < -0x7e) {
        iVar5 = -0x7f;
      }
      else {
        iVar5 = 0x7f;
        if (iVar2 < 0x7f) {
          iVar5 = iVar2;
        }
      }
      *local_24 = (ushort)local_10 & 0xff | (ushort)(iVar5 << 8);
      local_24 = local_24 + iVar1;
      local_10 = iVar4 + iVar7;
      local_18 = local_18 + iVar7;
      local_8 = local_8 + iVar7;
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(uint *)&this->field_0x68);
  }
  return;
}

// ==========================================================================
// D3DXTex::CCodec_CxV8U8::Decode
// Address: 101135f0   Size: 251 bytes
// Mangled: ?Decode@CCodec_CxV8U8@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex::CCodec_CxV8U8::Decode(unsigned int,unsigned int,struct
   D3DXCOLOR *) */

void __thiscall
D3DXTex::CCodec_CxV8U8::Decode(CCodec_CxV8U8 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  float fVar4;
  undefined1 auVar5 [16];
  float fVar6;
  
  pcVar3 = (char *)(*(int *)&this->field_0x60 * param_1 +
                    *(int *)((int)&this->field_0x60 + 4) * param_2 + *(int *)&this->field_0x20);
  pcVar1 = pcVar3 + *(int *)&this->field_0x68 * 2;
  if (pcVar3 < pcVar1) {
    do {
      cVar2 = pcVar3[1];
      fVar6 = (float)(int)(char)((*pcVar3 == -0x80) + *pcVar3) * 0.007874016;
      *(float *)param_3 = fVar6;
      fVar4 = (float)(int)(char)((cVar2 == -0x80) + cVar2) * 0.007874016;
      *(float *)(param_3 + 4) = fVar4;
      fVar6 = (1.0 - fVar6 * fVar6) - fVar4 * fVar4;
      fVar4 = 0.0;
      if (0.0 < fVar6) {
        auVar5._0_8_ = (double)fVar6;
        auVar5._8_8_ = 0;
        __libm_sse2_sqrt_precise();
        fVar4 = (float)auVar5._0_8_;
      }
      *(float *)(param_3 + 8) = fVar4;
      pcVar3 = pcVar3 + 2;
      *(float *)(param_3 + 0xc) = 1.0;
      param_3 = param_3 + 0x10;
    } while (pcVar3 < pcVar1);
  }
  if (*(int *)&this->field_0x18 != 0) {
    CCodec::ColorKey((CCodec *)this,param_3 + *(int *)&this->field_0x68 * -0x10);
  }
  if (*(int *)&this->field_0x10 != 0) {
    CCodec::DecodeGamma22((CCodec *)this,param_3 + *(int *)&this->field_0x68 * -0x10);
  }
  return;
}

