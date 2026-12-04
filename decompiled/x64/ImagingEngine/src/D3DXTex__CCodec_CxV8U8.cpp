// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex::CCodec_CxV8U8
#include "../types.h"

// ==========================================================================
// D3DXTex::CCodec_CxV8U8::Decode
// Address: 1800ba9e0   Size: 309 bytes
// Mangled: ?Decode@CCodec_CxV8U8@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __cdecl D3DXTex::CCodec_CxV8U8::Decode(unsigned int,unsigned int,struct
   D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex::CCodec_CxV8U8::Decode(CCodec_CxV8U8 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  char *pcVar1;
  undefined1 auVar2 [14];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  char cVar6;
  char *pcVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  
  pcVar7 = (char *)((ulonglong)(param_1 * *(int *)&this->field_0x80) +
                    (ulonglong)(param_2 * *(int *)((longlong)&this->field_0x80 + 4)) +
                   this->field_0x28);
  pcVar1 = pcVar7 + (ulonglong)*(uint *)&this->field_0x88 * 2;
  for (; pcVar7 < pcVar1; pcVar7 = pcVar7 + 2) {
    cVar6 = (*pcVar7 == -0x80) + *pcVar7;
    auVar5._9_7_ = 0;
    auVar5._0_9_ = SUB169(ZEXT816(0),7);
    auVar4._10_6_ = 0;
    auVar4._0_10_ = SUB1610(auVar5 << 0x38,6);
    auVar3._11_5_ = 0;
    auVar3._0_11_ = SUB1611(auVar4 << 0x30,5);
    auVar2._2_12_ = SUB1612(auVar3 << 0x28,4);
    auVar2[1] = pcVar7[1];
    auVar2[0] = pcVar7[1];
    fVar9 = (float)((int)CONCAT11(cVar6,cVar6) >> 8) * 0.007874016;
    fVar10 = (float)((int)auVar2._0_2_ >> 8) * 0.007874016;
    *(float *)param_3 = fVar9;
    *(float *)(param_3 + 4) = fVar10;
    if (0.0 < (1.0 - fVar9 * fVar9) - fVar10 * fVar10) {
      uVar8 = sqrtf();
    }
    else {
      uVar8 = 0;
    }
    *(undefined4 *)(param_3 + 8) = uVar8;
    *(undefined4 *)(param_3 + 0xc) = 0x3f800000;
    param_3 = param_3 + 0x10;
  }
  if (*(int *)&this->field_0x1c != 0) {
    CCodec::ColorKey((CCodec *)this,param_3 + (ulonglong)*(uint *)&this->field_0x88 * -0x10);
  }
  if (*(int *)&this->field_0x14 != 0) {
    CCodec::DecodeGamma22((CCodec *)this,param_3 + (ulonglong)*(uint *)&this->field_0x88 * -0x10);
  }
  return;
}

// ==========================================================================
// D3DXTex::CCodec_CxV8U8::Encode
// Address: 1800bfbb0   Size: 734 bytes
// Mangled: ?Encode@CCodec_CxV8U8@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __cdecl D3DXTex::CCodec_CxV8U8::Encode(unsigned int,unsigned int,struct
   D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex::CCodec_CxV8U8::Encode(CCodec_CxV8U8 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  ushort uVar4;
  int iVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  int iVar10;
  int iVar11;
  ushort *puVar12;
  uint uVar13;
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
  puVar12 = (ushort *)
            ((ulonglong)(param_1 * *(int *)&this->field_0x80) +
             (ulonglong)(param_1 & 1) * (ulonglong)uVar7 * 2 +
             (ulonglong)(param_2 * *(int *)((longlong)&this->field_0x80 + 4)) + this->field_0x28);
  lVar1 = this->field_0x40;
  uVar3 = (param_1 & 1 ^ 1) * 2;
  uVar7 = -(uint)((param_1 & 1) != 0) & uVar7;
  if (this->field_0x78 != 0) {
    CCodec::AddDiffusionError((CCodec *)this,param_3);
  }
  uVar13 = 0;
  if (*(int *)&this->field_0x88 != 0) {
    do {
      D3DXVec3Normalize();
      lVar2 = this->field_0x78;
      fVar18 = *(float *)(lVar1 + ((ulonglong)((param_1 & 3) << 3) + (ulonglong)(param_2 & 3)) * 4 +
                         (ulonglong)(uVar13 & 3) * 4);
      fVar14 = (fVar16 + *(float *)(param_3 + (ulonglong)uVar7 * 0x10)) * 127.0;
      fVar15 = (fVar17 + *(float *)(param_3 + (ulonglong)uVar7 * 0x10 + 4)) * 127.0;
      iVar11 = (int)(fVar18 + fVar14);
      iVar10 = (int)(fVar18 + fVar15);
      if (lVar2 != 0) {
        uVar8 = (ulonglong)(uVar7 + 1);
        uVar9 = (ulonglong)((uVar7 - (uVar3 - 1)) + 1);
        fVar17 = (fVar14 - (float)iVar11) / 127.0;
        *(float *)(lVar2 + uVar9 * 0x10) = fVar17 * 0.1875 + *(float *)(lVar2 + uVar9 * 0x10);
        uVar6 = (ulonglong)(uVar3 + uVar7);
        *(float *)(this->field_0x78 + uVar8 * 0x10) =
             fVar17 * 0.3125 + *(float *)(this->field_0x78 + uVar8 * 0x10);
        fVar16 = fVar17 * 0.4375;
        *(float *)(this->field_0x78 + uVar6 * 0x10) =
             fVar17 * 0.0625 + *(float *)(this->field_0x78 + uVar6 * 0x10);
        fVar18 = (fVar15 - (float)iVar10) / 127.0;
        *(float *)(this->field_0x78 + 4 + uVar9 * 0x10) =
             fVar18 * 0.1875 + *(float *)(this->field_0x78 + 4 + uVar9 * 0x10);
        *(float *)(this->field_0x78 + 4 + uVar8 * 0x10) =
             fVar18 * 0.3125 + *(float *)(this->field_0x78 + 4 + uVar8 * 0x10);
        fVar17 = fVar18 * 0.4375;
        *(float *)(this->field_0x78 + 4 + uVar6 * 0x10) =
             fVar18 * 0.0625 + *(float *)(this->field_0x78 + 4 + uVar6 * 0x10);
      }
      if (iVar11 < 0x7f) {
        iVar5 = -0x7f;
        if (-0x7f < iVar11) {
          iVar5 = iVar11;
        }
        uVar4 = (ushort)iVar5;
      }
      else {
        uVar4 = 0x7f;
      }
      if ((iVar10 < 0x7f) && (iVar10 < -0x7e)) {
        iVar11 = -0x7f;
      }
      else {
        iVar11 = 0x7f;
        if (iVar10 < 0x7f) {
          iVar11 = iVar10;
        }
      }
      uVar7 = uVar7 + (uVar3 - 1);
      uVar13 = uVar13 + 1;
      *puVar12 = uVar4 & 0xff | (short)iVar11 << 8;
      puVar12 = puVar12 + ((ulonglong)uVar3 - 1);
    } while (uVar13 < *(uint *)&this->field_0x88);
  }
  return;
}

