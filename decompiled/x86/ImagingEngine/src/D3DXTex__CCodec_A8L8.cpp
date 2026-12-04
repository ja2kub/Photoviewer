// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex::CCodec_A8L8
#include "../types.h"

// ==========================================================================
// D3DXTex::CCodec_A8L8::Encode
// Address: 1010ecf0   Size: 778 bytes
// Mangled: ?Encode@CCodec_A8L8@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex::CCodec_A8L8::Encode(unsigned int,unsigned int,struct
   D3DXCOLOR *) */

void __thiscall
D3DXTex::CCodec_A8L8::Encode(CCodec_A8L8 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  int iVar5;
  D3DXCOLOR *pDVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined2 in_FPUControlWord;
  float fVar12;
  float fVar13;
  float fVar14;
  ushort *local_24;
  float local_1c;
  uint local_18;
  int local_14;
  float local_10;
  D3DXCOLOR *local_8;
  
  if (*(int *)(this->pad_0x28 + 0x2c) != 0) {
    param_3 = CCodec::Convert((CCodec *)this,param_3);
  }
  local_8 = param_3;
  if (*(int *)&this->field_0x10 != 0) {
    local_8 = CCodec::EncodeGamma22((CCodec *)this,param_3);
  }
  iVar5 = *(int *)&this->field_0x68 + -1;
  uVar10 = param_1 & 1;
  local_1c = 0.0;
  local_10 = 0.0;
  local_24 = (ushort *)
             (*(int *)&this->field_0x60 * param_1 + *(int *)((int)&this->field_0x60 + 4) * param_2 +
              uVar10 * iVar5 * 2 + *(int *)&this->field_0x20);
  iVar3 = *(int *)(this->pad_0x28 + 0xc);
  if (uVar10 == 0) {
    iVar5 = 0;
  }
  iVar1 = (uVar10 ^ 1) * 2 + -1;
  local_18 = CONCAT22(local_18._2_2_,in_FPUControlWord);
  uVar10 = 0;
  *(uint *)&this[1].field_0xc = local_18;
  if (*(int *)&this->field_0x68 != 0) {
    pDVar6 = local_8;
    do {
      uVar10 = uVar10 + 1;
      *(float *)pDVar6 =
           *(float *)(pDVar6 + 4) * 0.7154 + *(float *)pDVar6 * 0.2125 +
           *(float *)(pDVar6 + 8) * 0.0721;
      pDVar6 = pDVar6 + 0x10;
    } while (uVar10 < *(uint *)&this->field_0x68);
  }
  if (*(int *)(this->pad_0x28 + 0x34) != 0) {
    CCodec::AddDiffusionError((CCodec *)this,local_8);
  }
  local_18 = 0;
  if (*(int *)&this->field_0x68 != 0) {
    iVar7 = iVar1 * 0x10;
    local_14 = (iVar1 + iVar5) * 0x10;
    iVar11 = iVar5 << 4;
    iVar5 = (iVar5 - iVar1) * 0x10;
    do {
      fVar13 = *(float *)(iVar3 + ((param_2 & 3) + (param_1 & 3) * 8) * 4 + (local_18 & 3) * 4);
      fVar12 = (local_1c + *(float *)(local_8 + iVar11)) * 255.0;
      fVar14 = (local_10 + *(float *)(local_8 + iVar11 + 0xc)) * 255.0;
      iVar9 = (int)ROUND(fVar13 + fVar12);
      iVar2 = (int)ROUND(fVar13 + fVar14);
      iVar8 = *(int *)(this->pad_0x28 + 0x34);
      if (iVar8 != 0) {
        fVar13 = (fVar12 - (float)iVar9) / 255.0;
        *(float *)(iVar8 + 0x10 + iVar5) = fVar13 * 0.1875 + *(float *)(iVar8 + 0x10 + iVar5);
        *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x10 + iVar11) =
             fVar13 * 0.3125 + *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x10 + iVar11);
        local_1c = fVar13 * 0.4375;
        *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x10 + local_14) =
             fVar13 * 0.0625 + *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x10 + local_14);
        fVar13 = (fVar14 - (float)iVar2) / 255.0;
        *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x1c + iVar5) =
             fVar13 * 0.1875 + *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x1c + iVar5);
        *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x1c + iVar11) =
             fVar13 * 0.3125 + *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x1c + iVar11);
        local_10 = fVar13 * 0.4375;
        *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x1c + local_14) =
             fVar13 * 0.0625 + *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x1c + local_14);
      }
      iVar8 = 0xff;
      if (iVar9 < 0xff) {
        iVar8 = iVar9;
      }
      if (iVar8 < 1) {
        uVar4 = 0;
      }
      else {
        iVar8 = 0xff;
        if (iVar9 < 0xff) {
          iVar8 = iVar9;
        }
        uVar4 = (ushort)iVar8;
      }
      iVar9 = 0xff;
      if (iVar2 < 0xff) {
        iVar9 = iVar2;
      }
      if (iVar9 < 1) {
        iVar9 = 0;
      }
      else {
        iVar9 = 0xff;
        if (iVar2 < 0xff) {
          iVar9 = iVar2;
        }
      }
      *local_24 = (ushort)(iVar9 << 8) | uVar4;
      iVar11 = iVar11 + iVar7;
      local_14 = local_14 + iVar7;
      iVar5 = iVar5 + iVar7;
      local_24 = local_24 + iVar1;
      local_18 = local_18 + 1;
    } while (local_18 < *(uint *)&this->field_0x68);
  }
  return;
}

// ==========================================================================
// D3DXTex::CCodec_A8L8::Decode
// Address: 10112cb0   Size: 172 bytes
// Mangled: ?Decode@CCodec_A8L8@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex::CCodec_A8L8::Decode(unsigned int,unsigned int,struct
   D3DXCOLOR *) */

void __thiscall
D3DXTex::CCodec_A8L8::Decode(CCodec_A8L8 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  byte *pbVar1;
  ushort *puVar2;
  ushort *puVar3;
  float fVar4;
  
  puVar3 = (ushort *)
           (*(int *)&this->field_0x60 * param_1 + *(int *)((int)&this->field_0x60 + 4) * param_2 +
           *(int *)&this->field_0x20);
  puVar2 = puVar3 + *(int *)&this->field_0x68;
  if (puVar3 < puVar2) {
    do {
      fVar4 = (float)(*puVar3 & 0xff) * 0.003921569;
      *(float *)(param_3 + 8) = fVar4;
      *(float *)(param_3 + 4) = fVar4;
      *(float *)param_3 = fVar4;
      pbVar1 = (byte *)((int)puVar3 + 1);
      puVar3 = puVar3 + 1;
      *(float *)(param_3 + 0xc) = (float)*pbVar1 * 0.003921569;
      param_3 = param_3 + 0x10;
    } while (puVar3 < puVar2);
  }
  if (*(int *)&this->field_0x18 != 0) {
    CCodec::ColorKey((CCodec *)this,param_3 + *(int *)&this->field_0x68 * -0x10);
  }
  if (*(int *)&this->field_0x10 != 0) {
    CCodec::DecodeGamma22((CCodec *)this,param_3 + *(int *)&this->field_0x68 * -0x10);
  }
  return;
}

