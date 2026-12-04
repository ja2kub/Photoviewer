// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex::CCodec_V16U16
#include "../types.h"

// ==========================================================================
// D3DXTex::CCodec_V16U16::Decode
// Address: 1800bb840   Size: 199 bytes
// Mangled: ?Decode@CCodec_V16U16@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __cdecl D3DXTex::CCodec_V16U16::Decode(unsigned int,unsigned int,struct
   D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex::CCodec_V16U16::Decode(CCodec_V16U16 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short *psVar5;
  
  psVar5 = (short *)((ulonglong)(param_1 * *(int *)&this->field_0x80) +
                     (ulonglong)(param_2 * *(int *)((longlong)&this->field_0x80 + 4)) +
                    this->field_0x28);
  psVar1 = psVar5 + (ulonglong)*(uint *)&this->field_0x88 * 2;
  for (; psVar5 < psVar1; psVar5 = psVar5 + 2) {
    sVar3 = *psVar5;
    sVar4 = *psVar5;
    sVar2 = psVar5[1];
    *(undefined4 *)(param_3 + 8) = 0x3f800000;
    *(undefined4 *)(param_3 + 0xc) = 0x3f800000;
    *(float *)param_3 = (float)(int)(short)((ushort)(sVar3 == -0x8000) + sVar4) * 3.051851e-05;
    *(float *)(param_3 + 4) = (float)(int)sVar2 * 3.051851e-05;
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
// D3DXTex::CCodec_V16U16::Encode
// Address: 1800c2700   Size: 681 bytes
// Mangled: ?Encode@CCodec_V16U16@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __cdecl D3DXTex::CCodec_V16U16::Encode(unsigned int,unsigned int,struct
   D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex::CCodec_V16U16::Encode(CCodec_V16U16 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint *puVar13;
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
  uVar7 = *(int *)&this->field_0x88 - 1;
  fVar16 = 0.0;
  fVar17 = 0.0;
  puVar13 = (uint *)((ulonglong)(param_1 * *(int *)&this->field_0x80) +
                     (ulonglong)(param_1 & 1) * (ulonglong)uVar7 * 4 +
                     (ulonglong)(param_2 * *(int *)((longlong)&this->field_0x80 + 4)) +
                    this->field_0x28);
  lVar1 = this->field_0x40;
  uVar7 = -(uint)((param_1 & 1) != 0) & uVar7;
  uVar3 = (param_1 & 1 ^ 1) * 2;
  if (this->field_0x78 != 0) {
    CCodec::AddDiffusionError((CCodec *)this,param_3);
  }
  uVar10 = 0;
  if (*(int *)&this->field_0x88 != 0) {
    do {
      lVar2 = this->field_0x78;
      fVar18 = *(float *)(lVar1 + ((ulonglong)((param_1 & 3) << 3) + (ulonglong)(param_2 & 3)) * 4 +
                         (ulonglong)(uVar10 & 3) * 4);
      fVar14 = (fVar16 + *(float *)(param_3 + (ulonglong)uVar7 * 0x10)) * 32767.0;
      fVar15 = (fVar17 + *(float *)(param_3 + (ulonglong)uVar7 * 0x10 + 4)) * 32767.0;
      uVar11 = (uint)(fVar18 + fVar14);
      iVar12 = (int)(fVar18 + fVar15);
      if (lVar2 != 0) {
        uVar8 = (ulonglong)(uVar7 + 1);
        uVar9 = (ulonglong)((uVar7 - (uVar3 - 1)) + 1);
        fVar17 = (fVar14 - (float)(int)uVar11) / 32767.0;
        *(float *)(lVar2 + uVar9 * 0x10) = fVar17 * 0.1875 + *(float *)(lVar2 + uVar9 * 0x10);
        uVar6 = (ulonglong)(uVar3 + uVar7);
        *(float *)(this->field_0x78 + uVar8 * 0x10) =
             fVar17 * 0.3125 + *(float *)(this->field_0x78 + uVar8 * 0x10);
        fVar16 = fVar17 * 0.4375;
        *(float *)(this->field_0x78 + uVar6 * 0x10) =
             fVar17 * 0.0625 + *(float *)(this->field_0x78 + uVar6 * 0x10);
        fVar18 = (fVar15 - (float)iVar12) / 32767.0;
        *(float *)(this->field_0x78 + 4 + uVar9 * 0x10) =
             fVar18 * 0.1875 + *(float *)(this->field_0x78 + 4 + uVar9 * 0x10);
        *(float *)(this->field_0x78 + 4 + uVar8 * 0x10) =
             fVar18 * 0.3125 + *(float *)(this->field_0x78 + 4 + uVar8 * 0x10);
        fVar17 = fVar18 * 0.4375;
        *(float *)(this->field_0x78 + 4 + uVar6 * 0x10) =
             fVar18 * 0.0625 + *(float *)(this->field_0x78 + 4 + uVar6 * 0x10);
      }
      if ((int)uVar11 < 0x7fff) {
        uVar4 = 0xffff8001;
        if (-0x7fff < (int)uVar11) {
          uVar4 = uVar11;
        }
      }
      else {
        uVar4 = 0x7fff;
      }
      if (iVar12 < 0x7fff) {
        iVar5 = -0x7fff;
        if (-0x7fff < iVar12) {
          iVar5 = iVar12;
        }
      }
      else {
        iVar5 = 0x7fff;
      }
      uVar7 = uVar7 + (uVar3 - 1);
      uVar10 = uVar10 + 1;
      *puVar13 = iVar5 << 0x10 | uVar4 & 0xffff;
      puVar13 = puVar13 + ((ulonglong)uVar3 - 1);
    } while (uVar10 < *(uint *)&this->field_0x88);
  }
  return;
}

