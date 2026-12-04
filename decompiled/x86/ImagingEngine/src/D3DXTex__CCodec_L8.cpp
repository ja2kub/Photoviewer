// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex::CCodec_L8
#include "../types.h"

// ==========================================================================
// D3DXTex::CCodec_L8::Encode
// Address: 1010eab0   Size: 561 bytes
// Mangled: ?Encode@CCodec_L8@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex::CCodec_L8::Encode(unsigned int,unsigned int,struct
   D3DXCOLOR *) */

void __thiscall
D3DXTex::CCodec_L8::Encode(CCodec_L8 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  undefined1 *puVar6;
  D3DXCOLOR *pDVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined2 in_FPUControlWord;
  float fVar12;
  float fVar13;
  uint local_10;
  int local_c;
  
  if (*(int *)(this->pad_0x28 + 0x2c) != 0) {
    param_3 = CCodec::Convert((CCodec *)this,param_3);
  }
  if (*(int *)&this->field_0x10 != 0) {
    param_3 = CCodec::EncodeGamma22((CCodec *)this,param_3);
  }
  iVar5 = *(int *)&this->field_0x68 + -1;
  uVar11 = param_1 & 1;
  puVar6 = (undefined1 *)
           (*(int *)&this->field_0x60 * param_1 + *(int *)((int)&this->field_0x60 + 4) * param_2 +
            uVar11 * iVar5 + *(int *)&this->field_0x20);
  iVar3 = *(int *)(this->pad_0x28 + 0xc);
  if (uVar11 == 0) {
    iVar5 = 0;
  }
  iVar1 = (uVar11 ^ 1) * 2 + -1;
  local_10 = CONCAT22(local_10._2_2_,in_FPUControlWord);
  uVar11 = 0;
  *(uint *)&this[1].field_0xc = local_10;
  if (*(int *)&this->field_0x68 != 0) {
    pDVar7 = param_3;
    do {
      uVar11 = uVar11 + 1;
      *(float *)pDVar7 =
           *(float *)(pDVar7 + 4) * 0.7154 + *(float *)pDVar7 * 0.2125 +
           *(float *)(pDVar7 + 8) * 0.0721;
      pDVar7 = pDVar7 + 0x10;
    } while (uVar11 < *(uint *)&this->field_0x68);
  }
  if (*(int *)(this->pad_0x28 + 0x34) != 0) {
    CCodec::AddDiffusionError((CCodec *)this,param_3);
  }
  fVar13 = 0.0;
  local_10 = 0;
  if (*(int *)&this->field_0x68 != 0) {
    iVar8 = iVar1 * 0x10;
    local_c = (iVar1 + iVar5) * 0x10;
    iVar10 = iVar5 << 4;
    iVar5 = (iVar5 - iVar1) * 0x10;
    do {
      fVar12 = (fVar13 + *(float *)(param_3 + iVar10)) * 255.0;
      iVar2 = (int)ROUND(fVar12 + *(float *)(iVar3 + ((param_2 & 3) + (param_1 & 3) * 8) * 4 +
                                            (local_10 & 3) * 4));
      if (*(int *)(this->pad_0x28 + 0x34) != 0) {
        fVar12 = (fVar12 - (float)iVar2) / 255.0;
        *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x10 + iVar5) =
             fVar12 * 0.1875 + *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x10 + iVar5);
        *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x10 + iVar10) =
             fVar12 * 0.3125 + *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x10 + iVar10);
        fVar13 = fVar12 * 0.4375;
        *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x10 + local_c) =
             fVar12 * 0.0625 + *(float *)(*(int *)(this->pad_0x28 + 0x34) + 0x10 + local_c);
      }
      iVar9 = 0xff;
      if (iVar2 < 0xff) {
        iVar9 = iVar2;
      }
      if (iVar9 < 1) {
        uVar4 = 0;
      }
      else {
        iVar9 = 0xff;
        if (iVar2 < 0xff) {
          iVar9 = iVar2;
        }
        uVar4 = (undefined1)iVar9;
      }
      *puVar6 = uVar4;
      iVar10 = iVar10 + iVar8;
      local_c = local_c + iVar8;
      iVar5 = iVar5 + iVar8;
      puVar6 = puVar6 + iVar1;
      local_10 = local_10 + 1;
    } while (local_10 < *(uint *)&this->field_0x68);
  }
  return;
}

// ==========================================================================
// D3DXTex::CCodec_L8::Decode
// Address: 10112c20   Size: 137 bytes
// Mangled: ?Decode@CCodec_L8@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex::CCodec_L8::Decode(unsigned int,unsigned int,struct
   D3DXCOLOR *) */

void __thiscall
D3DXTex::CCodec_L8::Decode(CCodec_L8 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  float fVar4;
  
  pbVar2 = (byte *)(*(int *)&this->field_0x60 * param_1 +
                    *(int *)((int)&this->field_0x60 + 4) * param_2 + *(int *)&this->field_0x20);
  pbVar3 = pbVar2 + *(int *)&this->field_0x68;
  for (; pbVar2 < pbVar3; pbVar2 = pbVar2 + 1) {
    bVar1 = *pbVar2;
    *(float *)(param_3 + 0xc) = 1.0;
    fVar4 = (float)bVar1 * 0.003921569;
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

