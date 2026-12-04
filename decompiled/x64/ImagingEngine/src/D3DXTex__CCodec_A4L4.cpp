// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex::CCodec_A4L4
#include "../types.h"

// ==========================================================================
// D3DXTex::CCodec_A4L4::Decode
// Address: 1800ba310   Size: 186 bytes
// Mangled: ?Decode@CCodec_A4L4@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __cdecl D3DXTex::CCodec_A4L4::Decode(unsigned int,unsigned int,struct
   D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex::CCodec_A4L4::Decode(CCodec_A4L4 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  float fVar3;
  
  pbVar1 = (byte *)((ulonglong)(param_1 * *(int *)&this->field_0x80) +
                    (ulonglong)(param_2 * *(int *)((longlong)&this->field_0x80 + 4)) +
                   this->field_0x28);
  pbVar2 = pbVar1 + *(uint *)&this->field_0x88;
  for (; pbVar1 < pbVar2; pbVar1 = pbVar1 + 1) {
    fVar3 = (float)(*pbVar1 & 0xf) * 0.06666667;
    *(float *)(param_3 + 8) = fVar3;
    *(float *)(param_3 + 4) = fVar3;
    *(float *)param_3 = fVar3;
    *(float *)(param_3 + 0xc) = (float)(*pbVar1 >> 4) * 0.06666667;
    param_3 = param_3 + 0x10;
  }
  if (*(int *)&this->field_0x1c != 0) {
    CCodec::ColorKey((CCodec *)this,param_3 + (ulonglong)*(uint *)&this->field_0x88 * -0x10);
  }
  if (*(int *)((longlong)&((CCodec *)this)->field_0x10 + 4) != 0) {
    CCodec::DecodeGamma22
              ((CCodec *)this,param_3 + (ulonglong)*(uint *)&((CCodec *)this)->field_0x88 * -0x10);
  }
  return;
}

// ==========================================================================
// D3DXTex::CCodec_A4L4::Encode
// Address: 1800bdf40   Size: 742 bytes
// Mangled: ?Encode@CCodec_A4L4@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __cdecl D3DXTex::CCodec_A4L4::Encode(unsigned int,unsigned int,struct
   D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex::CCodec_A4L4::Encode(CCodec_A4L4 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  uint uVar9;
  byte *pbVar10;
  ulonglong uVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  if (*(int *)&this->field_0x68 != 0) {
    param_3 = CCodec::Convert((CCodec *)this,param_3);
  }
  if (*(int *)&this->field_0x14 != 0) {
    param_3 = CCodec::EncodeGamma22((CCodec *)this,param_3);
  }
  fVar16 = 0.0;
  fVar17 = 0.0;
  uVar9 = *(int *)&this->field_0x88 - 1;
  pbVar10 = (byte *)((ulonglong)(param_1 & 1) * (ulonglong)uVar9 +
                     (ulonglong)(param_1 * *(int *)&this->field_0x80) +
                     (ulonglong)(param_2 * *(int *)((longlong)&this->field_0x80 + 4)) +
                    this->field_0x28);
  lVar1 = this->field_0x40;
  uVar9 = -(uint)((param_1 & 1) != 0) & uVar9;
  uVar3 = (param_1 & 1 ^ 1) * 2;
  uVar7 = 0;
  if (*(int *)&this->field_0x88 != 0) {
    do {
      uVar5 = (int)uVar7 + 1;
      *(float *)(param_3 + uVar7 * 0x10) =
           *(float *)(param_3 + uVar7 * 0x10 + 4) * 0.7154 +
           *(float *)(param_3 + uVar7 * 0x10) * 0.2125 +
           *(float *)(param_3 + uVar7 * 0x10 + 8) * 0.0721;
      uVar7 = (ulonglong)uVar5;
    } while (uVar5 < *(uint *)&this->field_0x88);
  }
  if (this->field_0x78 != 0) {
    CCodec::AddDiffusionError((CCodec *)this,param_3);
  }
  uVar5 = 0;
  if (*(int *)&this->field_0x88 != 0) {
    do {
      lVar2 = this->field_0x78;
      fVar18 = *(float *)(lVar1 + ((ulonglong)((param_1 & 3) << 3) + (ulonglong)(param_2 & 3)) * 4 +
                         (ulonglong)(uVar5 & 3) * 4);
      fVar14 = (fVar16 + *(float *)(param_3 + (ulonglong)uVar9 * 0x10)) * 15.0;
      fVar15 = (fVar17 + *(float *)(param_3 + (ulonglong)uVar9 * 0x10 + 0xc)) * 15.0;
      iVar13 = (int)(fVar18 + fVar14);
      iVar12 = (int)(fVar18 + fVar15);
      if (lVar2 != 0) {
        uVar8 = (ulonglong)(uVar9 + 1);
        uVar11 = (ulonglong)((uVar9 - (uVar3 - 1)) + 1);
        fVar17 = (fVar14 - (float)iVar13) / 15.0;
        *(float *)(lVar2 + uVar11 * 0x10) = fVar17 * 0.1875 + *(float *)(lVar2 + uVar11 * 0x10);
        uVar7 = (ulonglong)(uVar3 + uVar9);
        *(float *)(this->field_0x78 + uVar8 * 0x10) =
             fVar17 * 0.3125 + *(float *)(this->field_0x78 + uVar8 * 0x10);
        fVar16 = fVar17 * 0.4375;
        *(float *)(this->field_0x78 + uVar7 * 0x10) =
             fVar17 * 0.0625 + *(float *)(this->field_0x78 + uVar7 * 0x10);
        fVar18 = (fVar15 - (float)iVar12) / 15.0;
        *(float *)(this->field_0x78 + 0xc + uVar11 * 0x10) =
             fVar18 * 0.1875 + *(float *)(this->field_0x78 + 0xc + uVar11 * 0x10);
        *(float *)(this->field_0x78 + 0xc + uVar8 * 0x10) =
             fVar18 * 0.3125 + *(float *)(this->field_0x78 + 0xc + uVar8 * 0x10);
        fVar17 = fVar18 * 0.4375;
        *(float *)(this->field_0x78 + 0xc + uVar7 * 0x10) =
             fVar18 * 0.0625 + *(float *)(this->field_0x78 + 0xc + uVar7 * 0x10);
      }
      if (iVar13 < 0xf) {
        iVar6 = 0;
        if (0 < iVar13) {
          iVar6 = iVar13;
        }
        bVar4 = (byte)iVar6;
      }
      else {
        bVar4 = 0xf;
      }
      if ((iVar12 < 0xf) && (iVar12 < 1)) {
        iVar13 = 0;
      }
      else {
        iVar13 = 0xf;
        if (iVar12 < 0xf) {
          iVar13 = iVar12;
        }
      }
      uVar9 = uVar9 + (uVar3 - 1);
      uVar5 = uVar5 + 1;
      *pbVar10 = (char)iVar13 << 4 | bVar4;
      pbVar10 = pbVar10 + ((ulonglong)uVar3 - 1);
    } while (uVar5 < *(uint *)&this->field_0x88);
  }
  return;
}

