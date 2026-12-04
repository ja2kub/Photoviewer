// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex::CCodec_R3G3B2
#include "../types.h"

// ==========================================================================
// D3DXTex::CCodec_R3G3B2::Decode
// Address: 1800bb5a0   Size: 213 bytes
// Mangled: ?Decode@CCodec_R3G3B2@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __cdecl D3DXTex::CCodec_R3G3B2::Decode(unsigned int,unsigned int,struct
   D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex::CCodec_R3G3B2::Decode(CCodec_R3G3B2 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar2 = (byte *)((ulonglong)(param_1 * *(int *)&this->field_0x80) +
                    (ulonglong)(param_2 * *(int *)((longlong)&this->field_0x80 + 4)) +
                   this->field_0x28);
  pbVar3 = pbVar2 + *(uint *)&this->field_0x88;
  for (; pbVar2 < pbVar3; pbVar2 = pbVar2 + 1) {
    *(float *)param_3 = (float)(*pbVar2 >> 5) * 0.14285715;
    *(float *)(param_3 + 4) = (float)(*pbVar2 >> 2 & 7) * 0.14285715;
    bVar1 = *pbVar2;
    *(undefined4 *)(param_3 + 0xc) = 0x3f800000;
    *(float *)(param_3 + 8) = (float)(bVar1 & 3) * 0.33333334;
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
// D3DXTex::CCodec_R3G3B2::Encode
// Address: 1800c1c80   Size: 881 bytes
// Mangled: ?Encode@CCodec_R3G3B2@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __cdecl D3DXTex::CCodec_R3G3B2::Encode(unsigned int,unsigned int,struct
   D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex::CCodec_R3G3B2::Encode(CCodec_R3G3B2 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  byte *pbVar9;
  ulonglong uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  
  if (*(int *)&this->field_0x68 != 0) {
    param_3 = CCodec::Convert((CCodec *)this,param_3);
  }
  if (*(int *)&this->field_0x14 != 0) {
    param_3 = CCodec::EncodeGamma22((CCodec *)this,param_3);
  }
  uVar7 = *(int *)&this->field_0x88 - 1;
  fVar18 = 0.0;
  fVar19 = 0.0;
  fVar20 = 0.0;
  pbVar9 = (byte *)((ulonglong)(param_1 & 1) * (ulonglong)uVar7 +
                    (ulonglong)(param_1 * *(int *)&this->field_0x80) +
                    (ulonglong)(param_2 * *(int *)((longlong)&this->field_0x80 + 4)) +
                   this->field_0x28);
  lVar1 = this->field_0x40;
  uVar7 = -(uint)((param_1 & 1) != 0) & uVar7;
  uVar3 = (param_1 & 1 ^ 1) * 2;
  if (this->field_0x78 != 0) {
    CCodec::AddDiffusionError((CCodec *)this,param_3);
  }
  uVar13 = 0;
  if (*(int *)&this->field_0x88 != 0) {
    do {
      lVar2 = this->field_0x78;
      fVar21 = *(float *)(lVar1 + ((ulonglong)((param_1 & 3) << 3) + (ulonglong)(param_2 & 3)) * 4 +
                         (ulonglong)(uVar13 & 3) * 4);
      uVar6 = (ulonglong)uVar7;
      fVar15 = (fVar18 + *(float *)(param_3 + uVar6 * 0x10)) * 7.0;
      fVar16 = (fVar19 + *(float *)(param_3 + uVar6 * 0x10 + 4)) * 7.0;
      fVar17 = (fVar20 + *(float *)(param_3 + uVar6 * 0x10 + 8)) * 3.0;
      iVar14 = (int)(fVar21 + fVar15);
      iVar11 = (int)(fVar21 + fVar16);
      iVar12 = (int)(fVar21 + fVar17);
      if (lVar2 != 0) {
        uVar8 = (ulonglong)(uVar7 + 1);
        uVar10 = (ulonglong)((uVar7 - (uVar3 - 1)) + 1);
        fVar19 = (fVar15 - (float)iVar14) / 7.0;
        *(float *)(lVar2 + uVar10 * 0x10) = fVar19 * 0.1875 + *(float *)(lVar2 + uVar10 * 0x10);
        uVar6 = (ulonglong)(uVar3 + uVar7);
        *(float *)(this->field_0x78 + uVar8 * 0x10) =
             fVar19 * 0.3125 + *(float *)(this->field_0x78 + uVar8 * 0x10);
        fVar18 = fVar19 * 0.4375;
        *(float *)(this->field_0x78 + uVar6 * 0x10) =
             fVar19 * 0.0625 + *(float *)(this->field_0x78 + uVar6 * 0x10);
        fVar20 = (fVar16 - (float)iVar11) / 7.0;
        *(float *)(this->field_0x78 + 4 + uVar10 * 0x10) =
             fVar20 * 0.1875 + *(float *)(this->field_0x78 + 4 + uVar10 * 0x10);
        *(float *)(this->field_0x78 + 4 + uVar8 * 0x10) =
             fVar20 * 0.3125 + *(float *)(this->field_0x78 + 4 + uVar8 * 0x10);
        fVar19 = fVar20 * 0.4375;
        *(float *)(this->field_0x78 + 4 + uVar6 * 0x10) =
             fVar20 * 0.0625 + *(float *)(this->field_0x78 + 4 + uVar6 * 0x10);
        fVar21 = (fVar17 - (float)iVar12) / 3.0;
        *(float *)(this->field_0x78 + 8 + uVar10 * 0x10) =
             fVar21 * 0.1875 + *(float *)(this->field_0x78 + 8 + uVar10 * 0x10);
        *(float *)(this->field_0x78 + 8 + uVar8 * 0x10) =
             fVar21 * 0.3125 + *(float *)(this->field_0x78 + 8 + uVar8 * 0x10);
        fVar20 = fVar21 * 0.4375;
        *(float *)(this->field_0x78 + 8 + uVar6 * 0x10) =
             fVar21 * 0.0625 + *(float *)(this->field_0x78 + 8 + uVar6 * 0x10);
      }
      if (iVar14 < 7) {
        iVar5 = 0;
        if (0 < iVar14) {
          iVar5 = iVar14;
        }
        cVar4 = (char)iVar5;
      }
      else {
        cVar4 = '\a';
      }
      if ((iVar11 < 7) && (iVar11 < 1)) {
        iVar14 = 0;
      }
      else {
        iVar14 = 7;
        if (iVar11 < 7) {
          iVar14 = iVar11;
        }
      }
      if ((iVar12 < 3) && (iVar12 < 1)) {
        iVar11 = 0;
      }
      else {
        iVar11 = 3;
        if (iVar12 < 3) {
          iVar11 = iVar12;
        }
      }
      uVar7 = uVar7 + (uVar3 - 1);
      uVar13 = uVar13 + 1;
      *pbVar9 = (cVar4 << 3 | (byte)iVar14) << 2 | (byte)iVar11;
      pbVar9 = pbVar9 + ((ulonglong)uVar3 - 1);
    } while (uVar13 < *(uint *)&this->field_0x88);
  }
  return;
}

