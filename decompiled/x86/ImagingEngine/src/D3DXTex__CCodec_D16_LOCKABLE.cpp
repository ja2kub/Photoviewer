// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex::CCodec_D16_LOCKABLE
#include "../types.h"

// ==========================================================================
// D3DXTex::CCodec_D16_LOCKABLE::Encode
// Address: 1010f320   Size: 552 bytes
// Mangled: ?Encode@CCodec_D16_LOCKABLE@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex::CCodec_D16_LOCKABLE::Encode(unsigned int,unsigned
   int,struct D3DXCOLOR *) */

void __thiscall
D3DXTex::CCodec_D16_LOCKABLE::Encode
          (CCodec_D16_LOCKABLE *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  D3DXCOLOR *pDVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined2 in_FPUControlWord;
  float fVar11;
  float fVar12;
  undefined2 *local_18;
  uint local_10;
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
  local_18 = (undefined2 *)
             (*(int *)&this->field_0x60 * param_1 + *(int *)((int)&this->field_0x60 + 4) * param_2 +
              uVar9 * iVar5 * 2 + *(int *)&this->field_0x20);
  iVar3 = *(int *)(this->pad_0x28 + 0xc);
  if (uVar9 == 0) {
    iVar5 = 0;
  }
  iVar1 = (uVar9 ^ 1) * 2 + -1;
  local_10 = CONCAT22(local_10._2_2_,in_FPUControlWord);
  uVar9 = 0;
  *(uint *)&this[1].field_0xc = local_10;
  if (*(int *)&this->field_0x68 != 0) {
    pDVar6 = local_8;
    do {
      uVar9 = uVar9 + 1;
      *(float *)pDVar6 =
           *(float *)(pDVar6 + 4) * 0.7154 + *(float *)pDVar6 * 0.2125 +
           *(float *)(pDVar6 + 8) * 0.0721;
      pDVar6 = pDVar6 + 0x10;
    } while (uVar9 < *(uint *)&this->field_0x68);
  }
  if (*(int *)(this->pad_0x28 + 0x34) != 0) {
    CCodec::AddDiffusionError((CCodec *)this,local_8);
  }
  fVar12 = 0.0;
  local_10 = 0;
  if (*(int *)&this->field_0x68 != 0) {
    iVar10 = iVar1 * 0x10;
    local_c = (iVar1 + iVar5) * 0x10;
    iVar8 = iVar5 << 4;
    iVar5 = (iVar5 - iVar1) * 0x10;
    do {
      fVar11 = (fVar12 + *(float *)(local_8 + iVar8)) * 65535.0;
      iVar2 = (int)ROUND(fVar11 + *(float *)(iVar3 + ((param_2 & 3) + (param_1 & 3) * 8) * 4 +
                                            (local_10 & 3) * 4));
      iVar7 = *(int *)(this->pad_0x28 + 0x34);
      if (iVar7 != 0) {
        fVar11 = (fVar11 - (float)iVar2) / 65535.0;
        *(float *)(iVar7 + 0x10 + iVar5) = fVar11 * 0.1875 + *(float *)(iVar7 + 0x10 + iVar5);
        *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x10 + iVar8) =
             fVar11 * 0.3125 + *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x10 + iVar8);
        fVar12 = fVar11 * 0.4375;
        *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x10 + local_c) =
             fVar11 * 0.0625 + *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x10 + local_c);
      }
      iVar7 = 0xffff;
      if (iVar2 < 0xffff) {
        iVar7 = iVar2;
      }
      if (iVar7 < 1) {
        uVar4 = 0;
      }
      else {
        iVar7 = 0xffff;
        if (iVar2 < 0xffff) {
          iVar7 = iVar2;
        }
        uVar4 = (undefined2)iVar7;
      }
      *local_18 = uVar4;
      iVar8 = iVar8 + iVar10;
      local_c = local_c + iVar10;
      iVar5 = iVar5 + iVar10;
      local_18 = local_18 + iVar1;
      local_10 = local_10 + 1;
    } while (local_10 < *(uint *)&this->field_0x68);
  }
  return;
}

// ==========================================================================
// D3DXTex::CCodec_D16_LOCKABLE::Decode
// Address: 10112e20   Size: 140 bytes
// Mangled: ?Decode@CCodec_D16_LOCKABLE@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex::CCodec_D16_LOCKABLE::Decode(unsigned int,unsigned
   int,struct D3DXCOLOR *) */

void __thiscall
D3DXTex::CCodec_D16_LOCKABLE::Decode
          (CCodec_D16_LOCKABLE *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  ushort *puVar1;
  ushort uVar2;
  ushort *puVar3;
  float fVar4;
  
  puVar3 = (ushort *)
           (*(int *)&this->field_0x60 * param_1 + *(int *)((int)&this->field_0x60 + 4) * param_2 +
           *(int *)&this->field_0x20);
  puVar1 = puVar3 + *(int *)&this->field_0x68;
  for (; puVar3 < puVar1; puVar3 = puVar3 + 1) {
    uVar2 = *puVar3;
    *(float *)(param_3 + 0xc) = 1.0;
    fVar4 = (float)uVar2 * 1.5259022e-05;
    *(float *)(param_3 + 8) = fVar4;
    *(float *)(param_3 + 4) = fVar4;
    *(float *)param_3 = fVar4;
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

