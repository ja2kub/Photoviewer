// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex::CCodec_A4R4G4B4
#include "../types.h"

// ==========================================================================
// D3DXTex::CCodec_A4R4G4B4::Encode
// Address: 1010bd70   Size: 1075 bytes
// Mangled: ?Encode@CCodec_A4R4G4B4@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex::CCodec_A4R4G4B4::Encode(unsigned int,unsigned int,struct
   D3DXCOLOR *) */

void __thiscall
D3DXTex::CCodec_A4R4G4B4::Encode(CCodec_A4R4G4B4 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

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
  int iVar10;
  ushort uVar11;
  uint uVar12;
  undefined2 in_FPUControlWord;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  ushort *local_34;
  uint local_30;
  float local_2c;
  uint local_28;
  int local_24;
  uint local_1c;
  float local_18;
  float local_14;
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
  uVar12 = param_1 & 1;
  local_2c = 0.0;
  local_10 = 0.0;
  local_14 = 0.0;
  local_18 = 0.0;
  local_34 = (ushort *)
             (*(int *)&this->field_0x60 * param_1 + *(int *)((int)&this->field_0x60 + 4) * param_2 +
              uVar12 * iVar5 * 2 + *(int *)&this->field_0x20);
  iVar4 = *(int *)(this->pad_0x28 + 0xc);
  if (uVar12 == 0) {
    iVar5 = 0;
  }
  iVar1 = (uVar12 ^ 1) * 2 + -1;
  local_28 = CONCAT22(local_28._2_2_,in_FPUControlWord);
  *(uint *)&this[1].field_0xc = local_28;
  if (*(int *)(this->pad_0x28 + 0x34) != 0) {
    CCodec::AddDiffusionError((CCodec *)this,local_8);
  }
  local_28 = 0;
  if (*(int *)&this->field_0x68 != 0) {
    iVar6 = iVar1 * 0x10;
    local_24 = (iVar1 + iVar5) * 0x10;
    iVar10 = iVar5 << 4;
    iVar5 = (iVar5 - iVar1) * 0x10;
    do {
      fVar14 = *(float *)(iVar4 + ((param_2 & 3) + (param_1 & 3) * 8) * 4 + (local_28 & 3) * 4);
      fVar13 = (local_2c + *(float *)(local_8 + iVar10)) * 15.0;
      fVar15 = (local_10 + *(float *)(local_8 + iVar10 + 4)) * 15.0;
      fVar16 = (local_14 + *(float *)(local_8 + iVar10 + 8)) * 15.0;
      fVar17 = (local_18 + *(float *)(local_8 + iVar10 + 0xc)) * 15.0;
      uVar12 = (uint)ROUND(fVar14 + fVar13);
      uVar2 = (uint)ROUND(fVar14 + fVar15);
      iVar9 = (int)ROUND(fVar14 + fVar16);
      iVar3 = (int)ROUND(fVar14 + fVar17);
      iVar8 = *(int *)(this->pad_0x28 + 0x34);
      if (iVar8 != 0) {
        fVar14 = (fVar13 - (float)(int)uVar12) / 15.0;
        *(float *)(iVar5 + 0x10 + iVar8) = fVar14 * 0.1875 + *(float *)(iVar5 + 0x10 + iVar8);
        *(float *)(iVar10 + 0x10 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar14 * 0.3125 + *(float *)(iVar10 + 0x10 + *(int *)(this->pad_0x28 + 0x34));
        local_2c = fVar14 * 0.4375;
        *(float *)(local_24 + 0x10 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar14 * 0.0625 + *(float *)(local_24 + 0x10 + *(int *)(this->pad_0x28 + 0x34));
        fVar14 = (fVar15 - (float)(int)uVar2) / 15.0;
        *(float *)(iVar5 + 0x14 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar14 * 0.1875 + *(float *)(iVar5 + 0x14 + *(int *)(this->pad_0x28 + 0x34));
        *(float *)(iVar10 + 0x14 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar14 * 0.3125 + *(float *)(iVar10 + 0x14 + *(int *)(this->pad_0x28 + 0x34));
        local_10 = fVar14 * 0.4375;
        *(float *)(local_24 + 0x14 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar14 * 0.0625 + *(float *)(local_24 + 0x14 + *(int *)(this->pad_0x28 + 0x34));
        fVar14 = (fVar16 - (float)iVar9) / 15.0;
        *(float *)(iVar5 + 0x18 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar14 * 0.1875 + *(float *)(iVar5 + 0x18 + *(int *)(this->pad_0x28 + 0x34));
        *(float *)(iVar10 + 0x18 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar14 * 0.3125 + *(float *)(iVar10 + 0x18 + *(int *)(this->pad_0x28 + 0x34));
        local_14 = fVar14 * 0.4375;
        *(float *)(local_24 + 0x18 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar14 * 0.0625 + *(float *)(local_24 + 0x18 + *(int *)(this->pad_0x28 + 0x34));
        fVar14 = (fVar17 - (float)iVar3) / 15.0;
        *(float *)(iVar5 + 0x1c + *(int *)(this->pad_0x28 + 0x34)) =
             fVar14 * 0.1875 + *(float *)(iVar5 + 0x1c + *(int *)(this->pad_0x28 + 0x34));
        *(float *)(iVar10 + 0x1c + *(int *)(this->pad_0x28 + 0x34)) =
             fVar14 * 0.3125 + *(float *)(iVar10 + 0x1c + *(int *)(this->pad_0x28 + 0x34));
        local_18 = fVar14 * 0.4375;
        *(float *)(local_24 + 0x1c + *(int *)(this->pad_0x28 + 0x34)) =
             fVar14 * 0.0625 + *(float *)(local_24 + 0x1c + *(int *)(this->pad_0x28 + 0x34));
      }
      if ((int)uVar12 < 0xf) {
        uVar7 = uVar12;
      }
      else {
        uVar7 = 0xf;
      }
      if ((int)uVar7 < 1) {
        local_30 = 0;
      }
      else {
        local_30 = 0xf;
        if ((int)uVar12 < 0xf) {
          local_30 = uVar12;
        }
      }
      uVar12 = 0xf;
      if ((int)uVar2 < 0xf) {
        uVar12 = uVar2;
      }
      if ((int)uVar12 < 1) {
        local_1c = 0;
      }
      else {
        local_1c = 0xf;
        if ((int)uVar2 < 0xf) {
          local_1c = uVar2;
        }
      }
      iVar8 = 0xf;
      if (iVar9 < 0xf) {
        iVar8 = iVar9;
      }
      if (iVar8 < 1) {
        uVar11 = 0;
      }
      else {
        iVar8 = 0xf;
        if (iVar9 < 0xf) {
          iVar8 = iVar9;
        }
        uVar11 = (ushort)iVar8;
      }
      iVar9 = 0xf;
      if (iVar3 < 0xf) {
        iVar9 = iVar3;
      }
      if (iVar9 < 1) {
        iVar9 = 0;
      }
      else {
        iVar9 = 0xf;
        if (iVar3 < 0xf) {
          iVar9 = iVar3;
        }
      }
      *local_34 = (ushort)(((iVar9 << 4 | local_30) << 4 | local_1c) << 4) | uVar11;
      iVar10 = iVar10 + iVar6;
      local_24 = local_24 + iVar6;
      iVar5 = iVar5 + iVar6;
      local_34 = local_34 + iVar1;
      local_28 = local_28 + 1;
    } while (local_28 < *(uint *)&this->field_0x68);
  }
  return;
}

// ==========================================================================
// D3DXTex::CCodec_A4R4G4B4::Decode
// Address: 101120d0   Size: 219 bytes
// Mangled: ?Decode@CCodec_A4R4G4B4@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex::CCodec_A4R4G4B4::Decode(unsigned int,unsigned int,struct
   D3DXCOLOR *) */

void __thiscall
D3DXTex::CCodec_A4R4G4B4::Decode(CCodec_A4R4G4B4 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  ushort *puVar1;
  ushort *puVar2;
  
  puVar2 = (ushort *)
           (*(int *)&this->field_0x60 * param_1 + *(int *)((int)&this->field_0x60 + 4) * param_2 +
           *(int *)&this->field_0x20);
  puVar1 = puVar2 + *(int *)&this->field_0x68;
  for (; puVar2 < puVar1; puVar2 = puVar2 + 1) {
    *(float *)param_3 = (float)(*(byte *)((int)puVar2 + 1) & 0xf) * 0.06666667;
    *(float *)(param_3 + 4) = (float)(*puVar2 >> 4 & 0xf) * 0.06666667;
    *(float *)(param_3 + 8) = (float)(*puVar2 & 0xf) * 0.06666667;
    *(float *)(param_3 + 0xc) = (float)(*puVar2 >> 0xc) * 0.06666667;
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

