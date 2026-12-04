// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex::CCodec_R5G6B5
#include "../types.h"

// ==========================================================================
// D3DXTex::CCodec_R5G6B5::Encode
// Address: 1010b200   Size: 909 bytes
// Mangled: ?Encode@CCodec_R5G6B5@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex::CCodec_R5G6B5::Encode(unsigned int,unsigned int,struct
   D3DXCOLOR *) */

void __thiscall
D3DXTex::CCodec_R5G6B5::Encode(CCodec_R5G6B5 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined2 in_FPUControlWord;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  ushort *local_2c;
  uint local_28;
  float local_24;
  uint local_20;
  int local_1c;
  float local_18;
  float local_14;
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
  local_24 = 0.0;
  local_14 = 0.0;
  local_18 = 0.0;
  local_2c = (ushort *)
             (*(int *)&this->field_0x60 * param_1 + *(int *)((int)&this->field_0x60 + 4) * param_2 +
              uVar10 * iVar5 * 2 + *(int *)&this->field_0x20);
  iVar3 = *(int *)(this->pad_0x28 + 0xc);
  if (uVar10 == 0) {
    iVar5 = 0;
  }
  iVar1 = (uVar10 ^ 1) * 2 + -1;
  local_20 = CONCAT22(local_20._2_2_,in_FPUControlWord);
  *(uint *)&this[1].field_0xc = local_20;
  if (*(int *)(this->pad_0x28 + 0x34) != 0) {
    CCodec::AddDiffusionError((CCodec *)this,local_8);
  }
  local_20 = 0;
  if (*(int *)&this->field_0x68 != 0) {
    iVar6 = iVar1 * 0x10;
    local_1c = (iVar1 + iVar5) * 0x10;
    iVar11 = iVar5 << 4;
    iVar5 = (iVar5 - iVar1) * 0x10;
    do {
      fVar13 = *(float *)(iVar3 + ((param_2 & 3) + (param_1 & 3) * 8) * 4 + (local_20 & 3) * 4);
      fVar12 = (local_24 + *(float *)(local_8 + iVar11)) * 31.0;
      fVar14 = (local_14 + *(float *)(local_8 + iVar11 + 4)) * 63.0;
      fVar15 = (local_18 + *(float *)(local_8 + iVar11 + 8)) * 31.0;
      iVar8 = (int)ROUND(fVar13 + fVar12);
      uVar10 = (uint)ROUND(fVar14 + fVar13);
      iVar2 = (int)ROUND(fVar15 + fVar13);
      if (*(int *)(this->pad_0x28 + 0x34) != 0) {
        fVar13 = (fVar12 - (float)iVar8) / 31.0;
        *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x10 + iVar5) =
             fVar13 * 0.1875 + *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x10 + iVar5);
        *(float *)(iVar11 + 0x10 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar13 * 0.3125 + *(float *)(iVar11 + 0x10 + *(int *)(this->pad_0x28 + 0x34));
        local_24 = fVar13 * 0.4375;
        *(float *)(local_1c + 0x10 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar13 * 0.0625 + *(float *)(local_1c + 0x10 + *(int *)(this->pad_0x28 + 0x34));
        fVar13 = (fVar14 - (float)(int)uVar10) / 63.0;
        *(float *)(iVar5 + 0x14 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar13 * 0.1875 + *(float *)(iVar5 + 0x14 + *(int *)(this->pad_0x28 + 0x34));
        *(float *)(iVar11 + 0x14 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar13 * 0.3125 + *(float *)(iVar11 + 0x14 + *(int *)(this->pad_0x28 + 0x34));
        local_14 = fVar13 * 0.4375;
        *(float *)(local_1c + 0x14 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar13 * 0.0625 + *(float *)(local_1c + 0x14 + *(int *)(this->pad_0x28 + 0x34));
        fVar13 = (fVar15 - (float)iVar2) / 31.0;
        *(float *)(iVar5 + 0x18 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar13 * 0.1875 + *(float *)(iVar5 + 0x18 + *(int *)(this->pad_0x28 + 0x34));
        *(float *)(iVar11 + 0x18 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar13 * 0.3125 + *(float *)(iVar11 + 0x18 + *(int *)(this->pad_0x28 + 0x34));
        local_18 = fVar13 * 0.4375;
        *(float *)(local_1c + 0x18 + *(int *)(this->pad_0x28 + 0x34)) =
             fVar13 * 0.0625 + *(float *)(local_1c + 0x18 + *(int *)(this->pad_0x28 + 0x34));
      }
      if (iVar8 < 0x1f) {
        iVar9 = iVar8;
      }
      else {
        iVar9 = 0x1f;
      }
      if (iVar9 < 1) {
        iVar9 = 0;
      }
      else {
        iVar9 = 0x1f;
        if (iVar8 < 0x1f) {
          iVar9 = iVar8;
        }
      }
      uVar7 = 0x3f;
      if ((int)uVar10 < 0x3f) {
        uVar7 = uVar10;
      }
      if ((int)uVar7 < 1) {
        local_28 = 0;
      }
      else {
        local_28 = 0x3f;
        if ((int)uVar10 < 0x3f) {
          local_28 = uVar10;
        }
      }
      iVar8 = 0x1f;
      if (iVar2 < 0x1f) {
        iVar8 = iVar2;
      }
      if (iVar8 < 1) {
        uVar4 = 0;
      }
      else {
        iVar8 = 0x1f;
        if (iVar2 < 0x1f) {
          iVar8 = iVar2;
        }
        uVar4 = (ushort)iVar8;
      }
      *local_2c = (ushort)((iVar9 << 6 | local_28) << 5) | uVar4;
      local_2c = local_2c + iVar1;
      iVar11 = iVar11 + iVar6;
      local_1c = local_1c + iVar6;
      iVar5 = iVar5 + iVar6;
      local_20 = local_20 + 1;
    } while (local_20 < *(uint *)&this->field_0x68);
  }
  return;
}

// ==========================================================================
// D3DXTex::CCodec_R5G6B5::Decode
// Address: 10111e10   Size: 203 bytes
// Mangled: ?Decode@CCodec_R5G6B5@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex::CCodec_R5G6B5::Decode(unsigned int,unsigned int,struct
   D3DXCOLOR *) */

void __thiscall
D3DXTex::CCodec_R5G6B5::Decode(CCodec_R5G6B5 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  ushort *puVar1;
  ushort uVar2;
  ushort *puVar3;
  
  puVar3 = (ushort *)
           (*(int *)&this->field_0x60 * param_1 + *(int *)((int)&this->field_0x60 + 4) * param_2 +
           *(int *)&this->field_0x20);
  puVar1 = puVar3 + *(int *)&this->field_0x68;
  for (; puVar3 < puVar1; puVar3 = puVar3 + 1) {
    *(float *)param_3 = (float)(*puVar3 >> 0xb) * 0.032258064;
    *(float *)(param_3 + 4) = (float)(*puVar3 >> 5 & 0x3f) * 0.015873017;
    uVar2 = *puVar3;
    *(float *)(param_3 + 0xc) = 1.0;
    *(float *)(param_3 + 8) = (float)(uVar2 & 0x1f) * 0.032258064;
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

// ==========================================================================
// D3DXTex::CCodec_R5G6B5::`scalar_deleting_destructor'
// Address: 10115380   Size: 34 bytes
// Mangled: ??_GCCodec_R5G6B5@D3DXTex@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall D3DXTex::CCodec_R5G6B5::`scalar deleting destructor'(unsigned
   int) */

void * __thiscall
D3DXTex::CCodec_R5G6B5::_scalar_deleting_destructor_(CCodec_R5G6B5 *this,uint param_1)

{
  CCodec::~CCodec((CCodec *)this);
  if ((param_1 & 1) != 0) {
    BasePrivate::Delete(this);
  }
  return this;
}

