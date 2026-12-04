// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex::CCodec_X8L8V8U8
#include "../types.h"

// ==========================================================================
// D3DXTex::CCodec_X8L8V8U8::Decode
// Address: 1800bbcb0   Size: 240 bytes
// Mangled: ?Decode@CCodec_X8L8V8U8@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __cdecl D3DXTex::CCodec_X8L8V8U8::Decode(unsigned int,unsigned int,struct
   D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex::CCodec_X8L8V8U8::Decode(CCodec_X8L8V8U8 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char *pcVar5;
  
  pcVar5 = (char *)((ulonglong)(param_1 * *(int *)&this->field_0x80) +
                    (ulonglong)(param_2 * *(int *)((longlong)&this->field_0x80 + 4)) +
                   this->field_0x28);
  pcVar1 = pcVar5 + (ulonglong)*(uint *)&this->field_0x88 * 4;
  for (; pcVar5 < pcVar1; pcVar5 = pcVar5 + 4) {
    cVar2 = *pcVar5;
    cVar3 = *pcVar5;
    cVar4 = (char)((uint)*(undefined4 *)pcVar5 >> 8);
    *(undefined4 *)(param_3 + 8) = 0x3f800000;
    *(float *)param_3 = (float)(int)(char)((cVar2 == -0x80) + cVar3) * 0.007874016;
    *(float *)(param_3 + 4) = (float)(int)(char)((cVar4 == -0x80) + cVar4) * 0.007874016;
    *(float *)(param_3 + 0xc) = (float)(byte)pcVar5[2] * 0.003921569;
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
// D3DXTex::CCodec_X8L8V8U8::Encode
// Address: 1800c36e0   Size: 888 bytes
// Mangled: ?Encode@CCodec_X8L8V8U8@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __cdecl D3DXTex::CCodec_X8L8V8U8::Encode(unsigned int,unsigned int,struct
   D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex::CCodec_X8L8V8U8::Encode(CCodec_X8L8V8U8 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
  if (*(int *)&this->field_0x68 != 0) {
    param_3 = CCodec::Convert((CCodec *)this,param_3);
  }
  if (*(int *)&this->field_0x14 != 0) {
    param_3 = CCodec::EncodeGamma22((CCodec *)this,param_3);
  }
  uVar5 = *(int *)&this->field_0x88 - 1;
  fVar17 = 0.0;
  fVar18 = 0.0;
  fVar19 = 0.0;
  puVar13 = (uint *)((ulonglong)(param_1 * *(int *)&this->field_0x80) +
                     (ulonglong)(param_1 & 1) * (ulonglong)uVar5 * 4 +
                     (ulonglong)(param_2 * *(int *)((longlong)&this->field_0x80 + 4)) +
                    this->field_0x28);
  lVar1 = this->field_0x40;
  uVar5 = -(uint)((param_1 & 1) != 0) & uVar5;
  uVar3 = (param_1 & 1 ^ 1) * 2;
  if (this->field_0x78 != 0) {
    CCodec::AddDiffusionError((CCodec *)this,param_3);
  }
  uVar10 = 0;
  if (*(int *)&this->field_0x88 != 0) {
    do {
      lVar2 = this->field_0x78;
      fVar20 = *(float *)(lVar1 + ((ulonglong)((param_1 & 3) << 3) + (ulonglong)(param_2 & 3)) * 4 +
                         (ulonglong)(uVar10 & 3) * 4);
      uVar4 = (ulonglong)uVar5;
      fVar14 = (fVar17 + *(float *)(param_3 + uVar4 * 0x10)) * 127.0;
      fVar15 = (fVar18 + *(float *)(param_3 + uVar4 * 0x10 + 4)) * 127.0;
      fVar16 = (fVar19 + *(float *)(param_3 + uVar4 * 0x10 + 0xc)) * 255.0;
      uVar11 = (uint)(fVar20 + fVar14);
      uVar12 = (uint)(fVar20 + fVar15);
      uVar7 = (uint)(fVar20 + fVar16);
      if (lVar2 != 0) {
        uVar6 = (ulonglong)(uVar5 + 1);
        uVar9 = (ulonglong)((uVar5 - (uVar3 - 1)) + 1);
        fVar18 = (fVar14 - (float)(int)uVar11) / 127.0;
        *(float *)(lVar2 + uVar9 * 0x10) = fVar18 * 0.1875 + *(float *)(lVar2 + uVar9 * 0x10);
        uVar4 = (ulonglong)(uVar3 + uVar5);
        *(float *)(this->field_0x78 + uVar6 * 0x10) =
             fVar18 * 0.3125 + *(float *)(this->field_0x78 + uVar6 * 0x10);
        fVar17 = fVar18 * 0.4375;
        *(float *)(this->field_0x78 + uVar4 * 0x10) =
             fVar18 * 0.0625 + *(float *)(this->field_0x78 + uVar4 * 0x10);
        fVar19 = (fVar15 - (float)(int)uVar12) / 127.0;
        *(float *)(this->field_0x78 + 4 + uVar9 * 0x10) =
             fVar19 * 0.1875 + *(float *)(this->field_0x78 + 4 + uVar9 * 0x10);
        *(float *)(this->field_0x78 + 4 + uVar6 * 0x10) =
             fVar19 * 0.3125 + *(float *)(this->field_0x78 + 4 + uVar6 * 0x10);
        fVar18 = fVar19 * 0.4375;
        *(float *)(this->field_0x78 + 4 + uVar4 * 0x10) =
             fVar19 * 0.0625 + *(float *)(this->field_0x78 + 4 + uVar4 * 0x10);
        fVar20 = (fVar16 - (float)(int)uVar7) / 255.0;
        *(float *)(this->field_0x78 + 0xc + uVar9 * 0x10) =
             fVar20 * 0.1875 + *(float *)(this->field_0x78 + 0xc + uVar9 * 0x10);
        *(float *)(this->field_0x78 + 0xc + uVar6 * 0x10) =
             fVar20 * 0.3125 + *(float *)(this->field_0x78 + 0xc + uVar6 * 0x10);
        fVar19 = fVar20 * 0.4375;
        *(float *)(this->field_0x78 + 0xc + uVar4 * 0x10) =
             fVar20 * 0.0625 + *(float *)(this->field_0x78 + 0xc + uVar4 * 0x10);
      }
      if ((int)uVar11 < 0x7f) {
        uVar8 = 0xffffff81;
        if (-0x7f < (int)uVar11) {
          uVar8 = uVar11;
        }
      }
      else {
        uVar8 = 0x7f;
      }
      if ((int)uVar12 < 0x7f) {
        uVar11 = 0xffffff81;
        if (-0x7f < (int)uVar12) {
          uVar11 = uVar12;
        }
      }
      else {
        uVar11 = 0x7f;
      }
      uVar12 = 0xff;
      if (((int)uVar7 < 0xff) && (uVar12 = 0xffffff01, -0xff < (int)uVar7)) {
        uVar12 = uVar7;
      }
      uVar5 = uVar5 + (uVar3 - 1);
      uVar10 = uVar10 + 1;
      *puVar13 = ((uVar12 & 0xff) << 8 | uVar11 & 0xff) << 8 | uVar8 & 0xff;
      puVar13 = puVar13 + ((ulonglong)uVar3 - 1);
    } while (uVar10 < *(uint *)&this->field_0x88);
  }
  return;
}

