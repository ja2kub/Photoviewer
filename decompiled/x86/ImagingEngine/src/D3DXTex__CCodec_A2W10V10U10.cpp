// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex::CCodec_A2W10V10U10
#include "../types.h"

// ==========================================================================
// D3DXTex::CCodec_A2W10V10U10::Encode
// Address: 101106d0   Size: 1125 bytes
// Mangled: ?Encode@CCodec_A2W10V10U10@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex::CCodec_A2W10V10U10::Encode(unsigned int,unsigned
   int,struct D3DXCOLOR *) */

void __thiscall
D3DXTex::CCodec_A2W10V10U10::Encode
          (CCodec_A2W10V10U10 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined2 in_FPUControlWord;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float local_34;
  int local_30;
  uint *local_28;
  float local_24;
  float local_20;
  float local_1c;
  uint local_18;
  uint local_14;
  uint local_c;
  D3DXCOLOR *local_8;
  
  if (*(int *)(this->pad_0x28 + 0x2c) != 0) {
    param_3 = CCodec::Convert((CCodec *)this,param_3);
  }
  local_8 = param_3;
  if (*(int *)&this->field_0x10 != 0) {
    local_8 = CCodec::EncodeGamma22((CCodec *)this,param_3);
  }
  iVar7 = *(int *)&this->field_0x68 + -1;
  uVar12 = param_1 & 1;
  local_34 = 0.0;
  local_1c = 0.0;
  local_20 = 0.0;
  local_24 = 0.0;
  local_28 = (uint *)(*(int *)&this->field_0x60 * param_1 +
                      *(int *)((int)&this->field_0x60 + 4) * param_2 + uVar12 * iVar7 * 4 +
                     *(int *)&this->field_0x20);
  iVar5 = *(int *)(this->pad_0x28 + 0xc);
  if (uVar12 == 0) {
    iVar7 = 0;
  }
  iVar1 = (uVar12 ^ 1) * 2 + -1;
  local_30 = CONCAT22(local_30._2_2_,in_FPUControlWord);
  uVar12 = 0;
  *(int *)&this[1].field_0xc = local_30;
  if (*(int *)(this->pad_0x28 + 0x34) != 0) {
    CCodec::AddDiffusionError((CCodec *)this,local_8);
  }
  if (*(int *)&this->field_0x68 != 0) {
    iVar6 = iVar1 * 0x10;
    local_30 = (iVar1 + iVar7) * 0x10;
    iVar11 = iVar7 << 4;
    iVar7 = (iVar7 - iVar1) * 0x10;
    do {
      fVar14 = *(float *)(iVar5 + ((param_2 & 3) + (param_1 & 3) * 8) * 4 + (uVar12 & 3) * 4);
      fVar13 = (local_34 + *(float *)(local_8 + iVar11)) * 511.0;
      fVar15 = (local_1c + *(float *)(local_8 + iVar11 + 4)) * 511.0;
      fVar16 = (local_20 + *(float *)(local_8 + iVar11 + 8)) * 511.0;
      fVar17 = (local_24 + *(float *)(local_8 + iVar11 + 0xc)) * 3.0;
      uVar9 = (uint)ROUND(fVar13 + fVar14);
      uVar2 = (uint)ROUND(fVar14 + fVar15);
      uVar3 = (uint)ROUND(fVar14 + fVar16);
      iVar4 = (int)ROUND(fVar14 + fVar17);
      if (*(int *)(this->pad_0x28 + 0x34) != 0) {
        fVar14 = (fVar13 - (float)(int)uVar9) / 511.0;
        *(float *)(iVar7 + 0x10 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar14 * 0.1875 + *(float *)(iVar7 + 0x10 + *(int *)(this->pad_0x28 + 0x34));
        *(float *)(iVar11 + 0x10 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar14 * 0.3125 + *(float *)(iVar11 + 0x10 + *(int *)(this->pad_0x28 + 0x34));
        local_34 = fVar14 * 0.4375;
        *(float *)(local_30 + 0x10 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar14 * 0.0625 + *(float *)(local_30 + 0x10 + *(int *)(this->pad_0x28 + 0x34));
        fVar14 = (fVar15 - (float)(int)uVar2) / 511.0;
        *(float *)(iVar7 + 0x14 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar14 * 0.1875 + *(float *)(iVar7 + 0x14 + *(int *)(this->pad_0x28 + 0x34));
        *(float *)(iVar11 + 0x14 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar14 * 0.3125 + *(float *)(iVar11 + 0x14 + *(int *)(this->pad_0x28 + 0x34));
        local_1c = fVar14 * 0.4375;
        *(float *)(local_30 + 0x14 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar14 * 0.0625 + *(float *)(local_30 + 0x14 + *(int *)(this->pad_0x28 + 0x34));
        fVar14 = (fVar16 - (float)(int)uVar3) / 511.0;
        *(float *)(iVar7 + 0x18 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar14 * 0.1875 + *(float *)(iVar7 + 0x18 + *(int *)(this->pad_0x28 + 0x34));
        *(float *)(iVar11 + 0x18 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar14 * 0.3125 + *(float *)(iVar11 + 0x18 + *(int *)(this->pad_0x28 + 0x34));
        local_20 = fVar14 * 0.4375;
        *(float *)(local_30 + 0x18 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar14 * 0.0625 + *(float *)(local_30 + 0x18 + *(int *)(this->pad_0x28 + 0x34));
        fVar14 = (fVar17 - (float)iVar4) / 3.0;
        *(float *)(iVar7 + 0x1c + *(int *)(this->pad_0x28 + 0x34)) =
             fVar14 * 0.1875 + *(float *)(iVar7 + 0x1c + *(int *)(this->pad_0x28 + 0x34));
        *(float *)(iVar11 + 0x1c + *(int *)(this->pad_0x28 + 0x34)) =
             fVar14 * 0.3125 + *(float *)(iVar11 + 0x1c + *(int *)(this->pad_0x28 + 0x34));
        local_24 = fVar14 * 0.4375;
        *(float *)(local_30 + 0x1c + *(int *)(this->pad_0x28 + 0x34)) =
             fVar14 * 0.0625 + *(float *)(local_30 + 0x1c + *(int *)(this->pad_0x28 + 0x34));
      }
      uVar8 = 0x1ff;
      if ((int)uVar9 < 0x1ff) {
        uVar8 = uVar9;
      }
      if ((int)uVar8 < -0x1fe) {
        local_18 = 0xfffffe01;
      }
      else {
        local_18 = 0x1ff;
        if ((int)uVar9 < 0x1ff) {
          local_18 = uVar9;
        }
      }
      uVar9 = 0x1ff;
      if ((int)uVar2 < 0x1ff) {
        uVar9 = uVar2;
      }
      if ((int)uVar9 < -0x1fe) {
        local_c = 0xfffffe01;
      }
      else {
        local_c = 0x1ff;
        if ((int)uVar2 < 0x1ff) {
          local_c = uVar2;
        }
      }
      uVar9 = 0x1ff;
      if ((int)uVar3 < 0x1ff) {
        uVar9 = uVar3;
      }
      if ((int)uVar9 < -0x1fe) {
        local_14 = 0xfffffe01;
      }
      else {
        local_14 = 0x1ff;
        if ((int)uVar3 < 0x1ff) {
          local_14 = uVar3;
        }
      }
      iVar10 = 3;
      if (iVar4 < 3) {
        iVar10 = iVar4;
      }
      if (iVar10 < -2) {
        iVar10 = -3;
      }
      else {
        iVar10 = 3;
        if (iVar4 < 3) {
          iVar10 = iVar4;
        }
      }
      *local_28 = ((iVar10 << 10 | local_14 & 0x3ff) << 10 | local_c & 0x3ff) << 10 |
                  local_18 & 0x3ff;
      local_28 = local_28 + iVar1;
      iVar11 = iVar11 + iVar6;
      local_30 = local_30 + iVar6;
      iVar7 = iVar7 + iVar6;
      uVar12 = uVar12 + 1;
    } while (uVar12 < *(uint *)&this->field_0x68);
  }
  return;
}

// ==========================================================================
// D3DXTex::CCodec_A2W10V10U10::Decode
// Address: 10113360   Size: 320 bytes
// Mangled: ?Decode@CCodec_A2W10V10U10@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex::CCodec_A2W10V10U10::Decode(unsigned int,unsigned
   int,struct D3DXCOLOR *) */

void __thiscall
D3DXTex::CCodec_A2W10V10U10::Decode
          (CCodec_A2W10V10U10 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  uint *puVar1;
  uint uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  uint *puVar6;
  
  puVar6 = (uint *)(*(int *)&this->field_0x60 * param_1 +
                    *(int *)((int)&this->field_0x60 + 4) * param_2 + *(int *)&this->field_0x20);
  puVar1 = puVar6 + *(int *)&this->field_0x68;
  if (puVar6 < puVar1) {
    do {
      sVar3 = (short)((short)*puVar6 << 6) >> 6;
      sVar4 = (short)((short)(*puVar6 >> 10) << 6) >> 6;
      sVar5 = (short)((ushort)(*puVar6 >> 0x14) << 6) >> 6;
      *(float *)param_3 = (float)(int)(short)((ushort)(sVar3 == -0x200) + sVar3) * 0.0019569471;
      *(float *)(param_3 + 4) =
           (float)(int)(short)((ushort)(sVar4 == -0x200) + sVar4) * 0.0019569471;
      *(float *)(param_3 + 8) =
           (float)(int)(short)((ushort)(sVar5 == -0x200) + sVar5) * 0.0019569471;
      uVar2 = *puVar6;
      puVar6 = puVar6 + 1;
      *(float *)(param_3 + 0xc) = ((float)(uVar2 >> 0x1e) + 0.0) * 0.33333334;
      param_3 = param_3 + 0x10;
    } while (puVar6 < puVar1);
  }
  if (*(int *)&this->field_0x18 != 0) {
    CCodec::ColorKey((CCodec *)this,param_3 + *(int *)&this->field_0x68 * -0x10);
  }
  if (*(int *)&this->field_0x10 != 0) {
    CCodec::DecodeGamma22((CCodec *)this,param_3 + *(int *)&this->field_0x68 * -0x10);
  }
  return;
}

