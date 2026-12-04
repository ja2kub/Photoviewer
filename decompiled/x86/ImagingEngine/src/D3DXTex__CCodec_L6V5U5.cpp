// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex::CCodec_L6V5U5
#include "../types.h"

// ==========================================================================
// D3DXTex::CCodec_L6V5U5::Encode
// Address: 1010f830   Size: 929 bytes
// Mangled: ?Encode@CCodec_L6V5U5@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex::CCodec_L6V5U5::Encode(unsigned int,unsigned int,struct
   D3DXCOLOR *) */

void __thiscall
D3DXTex::CCodec_L6V5U5::Encode(CCodec_L6V5U5 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined2 in_FPUControlWord;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  ushort *local_30;
  ushort local_2c;
  float local_28;
  int local_24;
  float local_18;
  float local_14;
  int local_10;
  D3DXCOLOR *local_8;
  
  if (*(int *)(this->pad_0x28 + 0x2c) != 0) {
    param_3 = CCodec::Convert((CCodec *)this,param_3);
  }
  local_8 = param_3;
  if (*(int *)&this->field_0x10 != 0) {
    local_8 = CCodec::EncodeGamma22((CCodec *)this,param_3);
  }
  iVar6 = *(int *)&this->field_0x68 + -1;
  uVar10 = param_1 & 1;
  local_28 = 0.0;
  local_14 = 0.0;
  local_18 = 0.0;
  local_30 = (ushort *)
             (*(int *)&this->field_0x60 * param_1 + *(int *)((int)&this->field_0x60 + 4) * param_2 +
              uVar10 * iVar6 * 2 + *(int *)&this->field_0x20);
  iVar4 = *(int *)(this->pad_0x28 + 0xc);
  if (uVar10 == 0) {
    iVar6 = 0;
  }
  iVar1 = (uVar10 ^ 1) * 2 + -1;
  local_24 = CONCAT22(local_24._2_2_,in_FPUControlWord);
  uVar10 = 0;
  *(int *)&this[1].field_0xc = local_24;
  if (*(int *)(this->pad_0x28 + 0x34) != 0) {
    CCodec::AddDiffusionError((CCodec *)this,local_8);
  }
  if (*(int *)&this->field_0x68 != 0) {
    iVar5 = iVar1 * 0x10;
    local_10 = (iVar1 + iVar6) * 0x10;
    local_24 = iVar6 << 4;
    iVar6 = (iVar6 - iVar1) * 0x10;
    do {
      fVar12 = *(float *)(iVar4 + ((param_2 & 3) + (param_1 & 3) * 8) * 4 + (uVar10 & 3) * 4);
      fVar11 = (local_28 + *(float *)(local_8 + local_24)) * 15.0;
      fVar13 = (local_14 + *(float *)(local_8 + local_24 + 4)) * 15.0;
      fVar14 = (local_18 + *(float *)(local_8 + local_24 + 0xc)) * 63.0;
      iVar8 = (int)ROUND(fVar12 + fVar11);
      uVar2 = (uint)ROUND(fVar13 + fVar12);
      iVar3 = (int)ROUND(fVar14 + fVar12);
      if (*(int *)(this->pad_0x28 + 0x34) != 0) {
        fVar12 = (fVar11 - (float)iVar8) / 15.0;
        *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x10 + iVar6) =
             fVar12 * 0.1875 + *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x10 + iVar6);
        *(float *)(local_24 + 0x10 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar12 * 0.3125 + *(float *)(local_24 + 0x10 + *(int *)(this->pad_0x28 + 0x34));
        local_28 = fVar12 * 0.4375;
        *(float *)(local_10 + 0x10 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar12 * 0.0625 + *(float *)(local_10 + 0x10 + *(int *)(this->pad_0x28 + 0x34));
        fVar12 = (fVar13 - (float)(int)uVar2) / 15.0;
        *(float *)(iVar6 + 0x14 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar12 * 0.1875 + *(float *)(iVar6 + 0x14 + *(int *)(this->pad_0x28 + 0x34));
        *(float *)(local_24 + 0x14 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar12 * 0.3125 + *(float *)(local_24 + 0x14 + *(int *)(this->pad_0x28 + 0x34));
        local_14 = fVar12 * 0.4375;
        *(float *)(local_10 + 0x14 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar12 * 0.0625 + *(float *)(local_10 + 0x14 + *(int *)(this->pad_0x28 + 0x34));
        fVar12 = (fVar14 - (float)iVar3) / 63.0;
        *(float *)(iVar6 + 0x1c + *(int *)(this->pad_0x28 + 0x34)) =
             fVar12 * 0.1875 + *(float *)(iVar6 + 0x1c + *(int *)(this->pad_0x28 + 0x34));
        *(float *)(local_24 + 0x1c + *(int *)(this->pad_0x28 + 0x34)) =
             fVar12 * 0.3125 + *(float *)(local_24 + 0x1c + *(int *)(this->pad_0x28 + 0x34));
        local_18 = fVar12 * 0.4375;
        *(float *)(local_10 + 0x1c + *(int *)(this->pad_0x28 + 0x34)) =
             fVar12 * 0.0625 + *(float *)(local_10 + 0x1c + *(int *)(this->pad_0x28 + 0x34));
      }
      if (iVar8 < 0xf) {
        iVar9 = iVar8;
      }
      else {
        iVar9 = 0xf;
      }
      if (iVar9 < -0xe) {
        local_2c = 0xfff1;
      }
      else {
        iVar9 = 0xf;
        if (iVar8 < 0xf) {
          iVar9 = iVar8;
        }
        local_2c = (ushort)iVar9;
      }
      uVar7 = 0xf;
      if ((int)uVar2 < 0xf) {
        uVar7 = uVar2;
      }
      if ((int)uVar7 < -0xe) {
        uVar7 = 0xfffffff1;
      }
      else {
        uVar7 = 0xf;
        if ((int)uVar2 < 0xf) {
          uVar7 = uVar2;
        }
      }
      iVar8 = 0x3f;
      if (iVar3 < 0x3f) {
        iVar8 = iVar3;
      }
      if (iVar8 < -0x3e) {
        iVar8 = -0x3f;
      }
      else {
        iVar8 = 0x3f;
        if (iVar3 < 0x3f) {
          iVar8 = iVar3;
        }
      }
      *local_30 = (ushort)((uVar7 & 0x1f | iVar8 << 5) << 5) | local_2c & 0x1f;
      local_30 = local_30 + iVar1;
      iVar6 = iVar6 + iVar5;
      local_24 = local_24 + iVar5;
      local_10 = local_10 + iVar5;
      uVar10 = uVar10 + 1;
    } while (uVar10 < *(uint *)&this->field_0x68);
  }
  return;
}

// ==========================================================================
// D3DXTex::CCodec_L6V5U5::Decode
// Address: 10112f90   Size: 238 bytes
// Mangled: ?Decode@CCodec_L6V5U5@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex::CCodec_L6V5U5::Decode(unsigned int,unsigned int,struct
   D3DXCOLOR *) */

void __thiscall
D3DXTex::CCodec_L6V5U5::Decode(CCodec_L6V5U5 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  ushort *puVar1;
  ushort uVar2;
  char cVar3;
  char cVar4;
  ushort *puVar5;
  
  puVar5 = (ushort *)
           (*(int *)&this->field_0x60 * param_1 + *(int *)((int)&this->field_0x60 + 4) * param_2 +
           *(int *)&this->field_0x20);
  puVar1 = puVar5 + *(int *)&this->field_0x68;
  if (puVar5 < puVar1) {
    do {
      cVar3 = (char)((char)*puVar5 << 3) >> 3;
      cVar4 = (char)((char)(*puVar5 >> 5) << 3) >> 3;
      *(float *)(param_3 + 8) = 1.0;
      *(float *)param_3 = (float)(int)(char)((cVar3 == -0x10) + cVar3) * 0.06666667;
      *(float *)(param_3 + 4) = (float)(int)(char)((cVar4 == -0x10) + cVar4) * 0.06666667;
      uVar2 = *puVar5;
      puVar5 = puVar5 + 1;
      *(float *)(param_3 + 0xc) = (float)(uVar2 >> 10) * 0.015873017;
      param_3 = param_3 + 0x10;
    } while (puVar5 < puVar1);
  }
  if (*(int *)&this->field_0x18 != 0) {
    CCodec::ColorKey((CCodec *)this,param_3 + *(int *)&this->field_0x68 * -0x10);
  }
  if (*(int *)&this->field_0x10 != 0) {
    CCodec::DecodeGamma22((CCodec *)this,param_3 + *(int *)&this->field_0x68 * -0x10);
  }
  return;
}

