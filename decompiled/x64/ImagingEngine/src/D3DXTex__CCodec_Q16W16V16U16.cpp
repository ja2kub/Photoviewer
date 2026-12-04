// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex::CCodec_Q16W16V16U16
#include "../types.h"

// ==========================================================================
// D3DXTex::CCodec_Q16W16V16U16::Decode
// Address: 1800bb2a0   Size: 268 bytes
// Mangled: ?Decode@CCodec_Q16W16V16U16@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __cdecl D3DXTex::CCodec_Q16W16V16U16::Decode(unsigned int,unsigned
   int,struct D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex::CCodec_Q16W16V16U16::Decode
          (CCodec_Q16W16V16U16 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  short *psVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  float fVar4;
  float fVar5;
  float fVar6;
  short sVar7;
  short sVar8;
  short *psVar9;
  
  psVar9 = (short *)((ulonglong)(param_1 * *(int *)&this->field_0x80) +
                     (ulonglong)(param_2 * *(int *)((longlong)&this->field_0x80 + 4)) +
                    this->field_0x28);
  psVar1 = psVar9 + (ulonglong)*(uint *)&this->field_0x88 * 4;
  for (; psVar9 < psVar1; psVar9 = psVar9 + 4) {
    uVar2 = *(undefined8 *)psVar9;
    sVar7 = (short)((ulonglong)uVar2 >> 0x20);
    sVar8 = (short)((ulonglong)uVar2 >> 0x10);
    fVar4 = (float)(int)(short)((ushort)(sVar8 == -0x8000) + sVar8) * 3.051851e-05;
    fVar5 = (float)(int)(short)((ushort)(sVar7 == -0x8000) + sVar7) * 3.051851e-05;
    fVar6 = (float)(int)(short)((ulonglong)uVar2 >> 0x30) * 3.051851e-05;
    auVar3._4_2_ = SUB42(fVar4,0);
    auVar3._0_4_ = (float)(int)(short)((ushort)(*psVar9 == -0x8000) + *psVar9) * 3.051851e-05;
    auVar3._6_2_ = (short)((uint)fVar4 >> 0x10);
    auVar3._8_2_ = SUB42(fVar5,0);
    auVar3._10_2_ = (short)((uint)fVar5 >> 0x10);
    auVar3._12_2_ = SUB42(fVar6,0);
    auVar3._14_2_ = (short)((uint)fVar6 >> 0x10);
    *(undefined1 (*) [16])param_3 = auVar3;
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
// D3DXTex::CCodec_Q16W16V16U16::Encode
// Address: 1800c12b0   Size: 1151 bytes
// Mangled: ?Encode@CCodec_Q16W16V16U16@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __cdecl D3DXTex::CCodec_Q16W16V16U16::Encode(unsigned int,unsigned
   int,struct D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex::CCodec_Q16W16V16U16::Encode
          (CCodec_Q16W16V16U16 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  uint uVar12;
  ulonglong *puVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  int local_res10;
  int local_d8 [2];
  int local_d0;
  int local_cc;
  float local_c8 [36];
  
  uVar12 = 0;
  if (*(int *)&this->field_0x68 != 0) {
    param_3 = CCodec::Convert((CCodec *)this,param_3);
  }
  if (*(int *)&this->field_0x14 != 0) {
    param_3 = CCodec::EncodeGamma22((CCodec *)this,param_3);
  }
  uVar8 = *(int *)&this->field_0x88 - 1;
  fVar14 = 0.0;
  fVar15 = 0.0;
  fVar16 = 0.0;
  fVar17 = 0.0;
  puVar13 = (ulonglong *)
            ((ulonglong)(param_1 * *(int *)&this->field_0x80) +
             (ulonglong)(param_1 & 1) * (ulonglong)uVar8 * 8 +
             (ulonglong)(param_2 * *(int *)((longlong)&this->field_0x80 + 4)) + this->field_0x28);
  lVar1 = this->field_0x40;
  uVar2 = (param_1 & 1 ^ 1) * 2;
  uVar8 = -(uint)((param_1 & 1) != 0) & uVar8;
  if (this->field_0x78 != 0) {
    CCodec::AddDiffusionError((CCodec *)this,param_3);
  }
  if (*(int *)&this->field_0x88 != 0) {
    do {
      uVar6 = (ulonglong)uVar8;
      lVar9 = 0;
      local_c8[0] = (fVar14 + *(float *)(param_3 + uVar6 * 0x10)) * 32767.0;
      local_c8[1] = (fVar15 + *(float *)(param_3 + uVar6 * 0x10 + 4)) * 32767.0;
      local_c8[2] = (fVar16 + *(float *)(param_3 + uVar6 * 0x10 + 8)) * 32767.0;
      local_c8[3] = (fVar17 + *(float *)(param_3 + uVar6 * 0x10 + 0xc)) * 32767.0;
      do {
        local_res10 = uVar2 - 1;
        *(int *)((longlong)local_d8 + lVar9) =
             (int)(*(float *)(lVar1 + ((ulonglong)((param_1 & 3) << 3) + (ulonglong)(param_2 & 3)) *
                                      4 + (ulonglong)(uVar12 & 3) * 4) +
                  *(float *)((longlong)local_c8 + lVar9));
        lVar9 = lVar9 + 4;
      } while (lVar9 < 0x10);
      lVar9 = this->field_0x78;
      if (lVar9 != 0) {
        uVar10 = (ulonglong)(uVar8 + 1);
        uVar11 = (ulonglong)((uVar8 - (uVar2 - 1)) + 1);
        fVar15 = (local_c8[0] - (float)local_d8[0]) / 32767.0;
        *(float *)(lVar9 + uVar11 * 0x10) = fVar15 * 0.1875 + *(float *)(lVar9 + uVar11 * 0x10);
        uVar6 = (ulonglong)(uVar2 + uVar8);
        *(float *)(this->field_0x78 + uVar10 * 0x10) =
             fVar15 * 0.3125 + *(float *)(this->field_0x78 + uVar10 * 0x10);
        fVar14 = fVar15 * 0.4375;
        *(float *)(this->field_0x78 + uVar6 * 0x10) =
             fVar15 * 0.0625 + *(float *)(this->field_0x78 + uVar6 * 0x10);
        fVar16 = (local_c8[1] - (float)local_d8[1]) / 32767.0;
        *(float *)(this->field_0x78 + 4 + uVar11 * 0x10) =
             fVar16 * 0.1875 + *(float *)(this->field_0x78 + 4 + uVar11 * 0x10);
        *(float *)(this->field_0x78 + 4 + uVar10 * 0x10) =
             fVar16 * 0.3125 + *(float *)(this->field_0x78 + 4 + uVar10 * 0x10);
        fVar15 = fVar16 * 0.4375;
        *(float *)(this->field_0x78 + 4 + uVar6 * 0x10) =
             fVar16 * 0.0625 + *(float *)(this->field_0x78 + 4 + uVar6 * 0x10);
        fVar17 = (local_c8[2] - (float)local_d0) / 32767.0;
        *(float *)(this->field_0x78 + 8 + uVar11 * 0x10) =
             fVar17 * 0.1875 + *(float *)(this->field_0x78 + 8 + uVar11 * 0x10);
        *(float *)(this->field_0x78 + 8 + uVar10 * 0x10) =
             fVar17 * 0.3125 + *(float *)(this->field_0x78 + 8 + uVar10 * 0x10);
        fVar16 = fVar17 * 0.4375;
        *(float *)(this->field_0x78 + 8 + uVar6 * 0x10) =
             fVar17 * 0.0625 + *(float *)(this->field_0x78 + 8 + uVar6 * 0x10);
        fVar18 = (local_c8[3] - (float)local_cc) / 32767.0;
        *(float *)(this->field_0x78 + 0xc + uVar11 * 0x10) =
             fVar18 * 0.1875 + *(float *)(this->field_0x78 + 0xc + uVar11 * 0x10);
        *(float *)(this->field_0x78 + 0xc + uVar10 * 0x10) =
             fVar18 * 0.3125 + *(float *)(this->field_0x78 + 0xc + uVar10 * 0x10);
        fVar17 = fVar18 * 0.4375;
        *(float *)(this->field_0x78 + 0xc + uVar6 * 0x10) =
             fVar18 * 0.0625 + *(float *)(this->field_0x78 + 0xc + uVar6 * 0x10);
      }
      if ((local_d8[0] < 0x7fff) && (local_d8[0] < -0x7ffe)) {
        iVar3 = -0x7fff;
      }
      else {
        iVar3 = 0x7fff;
        if (local_d8[0] < 0x7fff) {
          iVar3 = local_d8[0];
        }
      }
      if ((local_d8[1] < 0x7fff) && (local_d8[1] < -0x7ffe)) {
        uVar7 = 0xffff8001;
      }
      else {
        uVar7 = 0x7fff;
        if (local_d8[1] < 0x7fff) {
          uVar7 = local_d8[1];
        }
      }
      if ((local_d0 < 0x7fff) && (local_d0 < -0x7ffe)) {
        iVar4 = -0x7fff;
      }
      else {
        iVar4 = 0x7fff;
        if (local_d0 < 0x7fff) {
          iVar4 = local_d0;
        }
      }
      if ((local_cc < 0x7fff) && (local_cc < -0x7ffe)) {
        iVar5 = -0x7fff;
      }
      else {
        iVar5 = 0x7fff;
        if (local_cc < 0x7fff) {
          iVar5 = local_cc;
        }
      }
      local_d0._0_2_ = (undefined2)iVar4;
      uVar12 = uVar12 + 1;
      uVar8 = uVar8 + local_res10;
      local_d8[0]._0_2_ = (ushort)iVar3;
      *puVar13 = ((longlong)CONCAT42(iVar5,(undefined2)local_d0) << 0x10 |
                 (ulonglong)(uVar7 & 0xffff)) << 0x10 | (ulonglong)(ushort)local_d8[0];
      puVar13 = puVar13 + ((ulonglong)uVar2 - 1);
      local_d8[0] = iVar3;
      local_d8[1] = uVar7;
      local_d0 = iVar4;
      local_cc = iVar5;
    } while (uVar12 < *(uint *)&this->field_0x88);
  }
  return;
}

