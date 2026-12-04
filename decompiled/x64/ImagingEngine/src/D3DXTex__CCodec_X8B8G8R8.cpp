// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex::CCodec_X8B8G8R8
#include "../types.h"

// ==========================================================================
// D3DXTex::CCodec_X8B8G8R8::Decode
// Address: 1800bbbd0   Size: 203 bytes
// Mangled: ?Decode@CCodec_X8B8G8R8@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __cdecl D3DXTex::CCodec_X8B8G8R8::Decode(unsigned int,unsigned int,struct
   D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex::CCodec_X8B8G8R8::Decode(CCodec_X8B8G8R8 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  
  pbVar3 = (byte *)((ulonglong)(param_1 * *(int *)&this->field_0x80) +
                    (ulonglong)(param_2 * *(int *)((longlong)&this->field_0x80 + 4)) +
                   this->field_0x28);
  pbVar1 = pbVar3 + (ulonglong)*(uint *)&this->field_0x88 * 4;
  for (; pbVar3 < pbVar1; pbVar3 = pbVar3 + 4) {
    *(float *)param_3 = (float)*pbVar3 * 0.003921569;
    *(float *)(param_3 + 4) = (float)pbVar3[1] * 0.003921569;
    bVar2 = pbVar3[2];
    *(undefined4 *)(param_3 + 0xc) = 0x3f800000;
    *(float *)(param_3 + 8) = (float)bVar2 * 0.003921569;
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
// D3DXTex::CCodec_X8B8G8R8::Encode
// Address: 1800c3370   Size: 864 bytes
// Mangled: ?Encode@CCodec_X8B8G8R8@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __cdecl D3DXTex::CCodec_X8B8G8R8::Encode(unsigned int,unsigned int,struct
   D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex::CCodec_X8B8G8R8::Encode(CCodec_X8B8G8R8 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  int iVar9;
  ulonglong uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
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
  uVar6 = *(int *)&this->field_0x88 - 1;
  fVar18 = 0.0;
  fVar19 = 0.0;
  fVar20 = 0.0;
  puVar14 = (uint *)((ulonglong)(param_1 * *(int *)&this->field_0x80) +
                     (ulonglong)(param_1 & 1) * (ulonglong)uVar6 * 4 +
                     (ulonglong)(param_2 * *(int *)((longlong)&this->field_0x80 + 4)) +
                    this->field_0x28);
  lVar1 = this->field_0x40;
  uVar6 = -(uint)((param_1 & 1) != 0) & uVar6;
  uVar3 = (param_1 & 1 ^ 1) * 2;
  if (this->field_0x78 != 0) {
    CCodec::AddDiffusionError((CCodec *)this,param_3);
  }
  uVar11 = 0;
  if (*(int *)&this->field_0x88 != 0) {
    do {
      lVar2 = this->field_0x78;
      fVar21 = *(float *)(lVar1 + ((ulonglong)((param_1 & 3) << 3) + (ulonglong)(param_2 & 3)) * 4 +
                         (ulonglong)(uVar11 & 3) * 4);
      uVar5 = (ulonglong)uVar6;
      fVar15 = (fVar18 + *(float *)(param_3 + uVar5 * 0x10)) * 255.0;
      fVar16 = (fVar19 + *(float *)(param_3 + uVar5 * 0x10 + 4)) * 255.0;
      fVar17 = (fVar20 + *(float *)(param_3 + uVar5 * 0x10 + 8)) * 255.0;
      uVar12 = (uint)(fVar21 + fVar15);
      uVar13 = (uint)(fVar21 + fVar16);
      iVar9 = (int)(fVar21 + fVar17);
      if (lVar2 != 0) {
        uVar8 = (ulonglong)(uVar6 + 1);
        uVar10 = (ulonglong)((uVar6 - (uVar3 - 1)) + 1);
        fVar19 = (fVar15 - (float)(int)uVar12) / 255.0;
        *(float *)(lVar2 + uVar10 * 0x10) = fVar19 * 0.1875 + *(float *)(lVar2 + uVar10 * 0x10);
        uVar5 = (ulonglong)(uVar3 + uVar6);
        *(float *)(this->field_0x78 + uVar8 * 0x10) =
             fVar19 * 0.3125 + *(float *)(this->field_0x78 + uVar8 * 0x10);
        fVar18 = fVar19 * 0.4375;
        *(float *)(this->field_0x78 + uVar5 * 0x10) =
             fVar19 * 0.0625 + *(float *)(this->field_0x78 + uVar5 * 0x10);
        fVar20 = (fVar16 - (float)(int)uVar13) / 255.0;
        *(float *)(this->field_0x78 + 4 + uVar10 * 0x10) =
             fVar20 * 0.1875 + *(float *)(this->field_0x78 + 4 + uVar10 * 0x10);
        *(float *)(this->field_0x78 + 4 + uVar8 * 0x10) =
             fVar20 * 0.3125 + *(float *)(this->field_0x78 + 4 + uVar8 * 0x10);
        fVar19 = fVar20 * 0.4375;
        *(float *)(this->field_0x78 + 4 + uVar5 * 0x10) =
             fVar20 * 0.0625 + *(float *)(this->field_0x78 + 4 + uVar5 * 0x10);
        fVar21 = (fVar17 - (float)iVar9) / 255.0;
        *(float *)(this->field_0x78 + 8 + uVar10 * 0x10) =
             fVar21 * 0.1875 + *(float *)(this->field_0x78 + 8 + uVar10 * 0x10);
        *(float *)(this->field_0x78 + 8 + uVar8 * 0x10) =
             fVar21 * 0.3125 + *(float *)(this->field_0x78 + 8 + uVar8 * 0x10);
        fVar20 = fVar21 * 0.4375;
        *(float *)(this->field_0x78 + 8 + uVar5 * 0x10) =
             fVar21 * 0.0625 + *(float *)(this->field_0x78 + 8 + uVar5 * 0x10);
      }
      if ((int)uVar12 < 0xff) {
        uVar7 = 0;
        if (0 < (int)uVar12) {
          uVar7 = uVar12;
        }
      }
      else {
        uVar7 = 0xff;
      }
      if ((int)uVar13 < 0xff) {
        uVar12 = 0;
        if (0 < (int)uVar13) {
          uVar12 = uVar13;
        }
      }
      else {
        uVar12 = 0xff;
      }
      if (iVar9 < 0xff) {
        iVar4 = 0;
        if (0 < iVar9) {
          iVar4 = iVar9;
        }
      }
      else {
        iVar4 = 0xff;
      }
      uVar6 = uVar6 + (uVar3 - 1);
      uVar11 = uVar11 + 1;
      *puVar14 = (iVar4 << 8 | uVar12) << 8 | uVar7;
      puVar14 = puVar14 + ((ulonglong)uVar3 - 1);
    } while (uVar11 < *(uint *)&this->field_0x88);
  }
  return;
}

