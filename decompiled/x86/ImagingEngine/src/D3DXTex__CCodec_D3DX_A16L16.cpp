// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex::CCodec_D3DX_A16L16
#include "../types.h"

// ==========================================================================
// D3DXTex::CCodec_D3DX_A16L16::Encode
// Address: 10111500   Size: 770 bytes
// Mangled: ?Encode@CCodec_D3DX_A16L16@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex::CCodec_D3DX_A16L16::Encode(unsigned int,unsigned
   int,struct D3DXCOLOR *) */

void __thiscall
D3DXTex::CCodec_D3DX_A16L16::Encode
          (CCodec_D3DX_A16L16 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  D3DXCOLOR *pDVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined2 in_FPUControlWord;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_24;
  uint local_20;
  int local_1c;
  uint *local_18;
  float local_14;
  uint local_10;
  D3DXCOLOR *local_8;
  
  if (*(int *)(this->pad_0x28 + 0x2c) != 0) {
    param_3 = CCodec::Convert((CCodec *)this,param_3);
  }
  local_8 = param_3;
  if (*(int *)&this->field_0x10 != 0) {
    local_8 = CCodec::EncodeGamma22((CCodec *)this,param_3);
  }
  iVar4 = *(int *)&this->field_0x68 + -1;
  uVar9 = param_1 & 1;
  local_24 = 0.0;
  local_14 = 0.0;
  local_18 = (uint *)(*(int *)&this->field_0x60 * param_1 +
                      *(int *)((int)&this->field_0x60 + 4) * param_2 + uVar9 * iVar4 * 4 +
                     *(int *)&this->field_0x20);
  iVar3 = *(int *)(this->pad_0x28 + 0xc);
  if (uVar9 == 0) {
    iVar4 = 0;
  }
  iVar1 = (uVar9 ^ 1) * 2 + -1;
  local_20 = CONCAT22(local_20._2_2_,in_FPUControlWord);
  uVar9 = 0;
  *(uint *)&this[1].field_0xc = local_20;
  if (*(int *)&this->field_0x68 != 0) {
    pDVar5 = local_8;
    do {
      uVar9 = uVar9 + 1;
      *(float *)pDVar5 =
           *(float *)(pDVar5 + 4) * 0.7154 + *(float *)pDVar5 * 0.2125 +
           *(float *)(pDVar5 + 8) * 0.0721;
      pDVar5 = pDVar5 + 0x10;
    } while (uVar9 < *(uint *)&this->field_0x68);
  }
  if (*(int *)(this->pad_0x28 + 0x34) != 0) {
    CCodec::AddDiffusionError((CCodec *)this,local_8);
  }
  local_20 = 0;
  if (*(int *)&this->field_0x68 != 0) {
    iVar8 = iVar4 << 4;
    local_1c = (iVar1 + iVar4) * 0x10;
    iVar10 = iVar1 * 0x10;
    iVar4 = (iVar4 - iVar1) * 0x10;
    do {
      fVar12 = *(float *)(iVar3 + ((param_2 & 3) + (param_1 & 3) * 8) * 4 + (local_20 & 3) * 4);
      fVar11 = (local_24 + *(float *)(local_8 + iVar8)) * 65535.0;
      fVar13 = (local_14 + *(float *)(local_8 + iVar8 + 0xc)) * 65535.0;
      uVar9 = (uint)ROUND(fVar12 + fVar11);
      iVar2 = (int)ROUND(fVar12 + fVar13);
      if (*(int *)(this->pad_0x28 + 0x34) != 0) {
        fVar12 = (fVar11 - (float)(int)uVar9) / 65535.0;
        *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x10 + iVar4) =
             fVar12 * 0.1875 + *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x10 + iVar4);
        *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x10 + iVar8) =
             fVar12 * 0.3125 + *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x10 + iVar8);
        local_24 = fVar12 * 0.4375;
        *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x10 + local_1c) =
             fVar12 * 0.0625 + *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x10 + local_1c);
        fVar12 = (fVar13 - (float)iVar2) / 65535.0;
        *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x1c + iVar4) =
             fVar12 * 0.1875 + *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x1c + iVar4);
        *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x1c + iVar8) =
             fVar12 * 0.3125 + *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x1c + iVar8);
        local_14 = fVar12 * 0.4375;
        *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x1c + local_1c) =
             fVar12 * 0.0625 + *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x1c + local_1c);
      }
      uVar6 = 0xffff;
      if ((int)uVar9 < 0xffff) {
        uVar6 = uVar9;
      }
      if ((int)uVar6 < 1) {
        local_10 = 0;
      }
      else {
        local_10 = 0xffff;
        if ((int)uVar9 < 0xffff) {
          local_10 = uVar9;
        }
      }
      iVar7 = 0xffff;
      if (iVar2 < 0xffff) {
        iVar7 = iVar2;
      }
      if (iVar7 < 1) {
        iVar7 = 0;
      }
      else {
        iVar7 = 0xffff;
        if (iVar2 < 0xffff) {
          iVar7 = iVar2;
        }
      }
      iVar8 = iVar8 + iVar10;
      local_1c = local_1c + iVar10;
      iVar4 = iVar4 + iVar10;
      *local_18 = iVar7 << 0x10 | local_10;
      local_18 = local_18 + iVar1;
      local_20 = local_20 + 1;
    } while (local_20 < *(uint *)&this->field_0x68);
  }
  return;
}

// ==========================================================================
// D3DXTex::CCodec_D3DX_A16L16::Decode
// Address: 10113a10   Size: 176 bytes
// Mangled: ?Decode@CCodec_D3DX_A16L16@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex::CCodec_D3DX_A16L16::Decode(unsigned int,unsigned
   int,struct D3DXCOLOR *) */

void __thiscall
D3DXTex::CCodec_D3DX_A16L16::Decode
          (CCodec_D3DX_A16L16 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  ushort *puVar1;
  ushort *puVar2;
  float fVar3;
  
  puVar2 = (ushort *)
           (*(int *)&this->field_0x60 * param_1 + *(int *)((int)&this->field_0x60 + 4) * param_2 +
           *(int *)&this->field_0x20);
  puVar1 = puVar2 + *(int *)&this->field_0x68 * 2;
  for (; puVar2 < puVar1; puVar2 = puVar2 + 2) {
    fVar3 = ((float)*puVar2 + 0.0) * 1.5259022e-05;
    *(float *)(param_3 + 8) = fVar3;
    *(float *)(param_3 + 4) = fVar3;
    *(float *)param_3 = fVar3;
    *(float *)(param_3 + 0xc) = (float)puVar2[1] * 1.5259022e-05;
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

