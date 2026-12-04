// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex::CCodec_A2W10V10U10
#include "../types.h"

// ==========================================================================
// D3DXTex::CCodec_A2W10V10U10::Decode
// Address: 1800ba140   Size: 323 bytes
// Mangled: ?Decode@CCodec_A2W10V10U10@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __cdecl D3DXTex::CCodec_A2W10V10U10::Decode(unsigned int,unsigned int,struct
   D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex::CCodec_A2W10V10U10::Decode
          (CCodec_A2W10V10U10 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  uint *puVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  uint *puVar5;
  
  puVar5 = (uint *)((ulonglong)(param_1 * *(int *)&this->field_0x80) +
                    (ulonglong)(param_2 * *(int *)((longlong)&this->field_0x80 + 4)) +
                   this->field_0x28);
  puVar1 = puVar5 + *(uint *)&this->field_0x88;
  for (; puVar5 < puVar1; puVar5 = puVar5 + 1) {
    sVar3 = (short)((short)(*puVar5 >> 10) << 6) >> 6;
    sVar2 = (short)((short)*puVar5 << 6) >> 6;
    sVar4 = (short)((ushort)(*puVar5 >> 0x14) << 6) >> 6;
    *(float *)param_3 = (float)(int)(short)((ushort)(sVar2 == -0x200) + sVar2) * 0.0019569471;
    *(float *)(param_3 + 4) = (float)(int)(short)((ushort)(sVar3 == -0x200) + sVar3) * 0.0019569471;
    *(float *)(param_3 + 8) = (float)(int)(short)((ushort)(sVar4 == -0x200) + sVar4) * 0.0019569471;
    *(float *)(param_3 + 0xc) = (float)(*puVar5 >> 0x1e) * 0.33333334;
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
// D3DXTex::CCodec_A2W10V10U10::Encode
// Address: 1800bda50   Size: 1131 bytes
// Mangled: ?Encode@CCodec_A2W10V10U10@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __cdecl D3DXTex::CCodec_A2W10V10U10::Encode(unsigned int,unsigned int,struct
   D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex::CCodec_A2W10V10U10::Encode
          (CCodec_A2W10V10U10 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  uint uVar12;
  uint *puVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  uint local_90 [4];
  float local_80 [22];
  
  uVar12 = 0;
  if (*(int *)&this->field_0x68 != 0) {
    param_3 = CCodec::Convert((CCodec *)this,param_3);
  }
  if (*(int *)&this->field_0x14 != 0) {
    param_3 = CCodec::EncodeGamma22((CCodec *)this,param_3);
  }
  uVar6 = *(int *)&this->field_0x88 - 1;
  fVar14 = 0.0;
  fVar15 = 0.0;
  fVar16 = 0.0;
  fVar17 = 0.0;
  puVar13 = (uint *)((ulonglong)(param_1 * *(int *)&this->field_0x80) +
                     (ulonglong)(param_1 & 1) * (ulonglong)uVar6 * 4 +
                     (ulonglong)(param_2 * *(int *)((longlong)&this->field_0x80 + 4)) +
                    this->field_0x28);
  lVar1 = this->field_0x40;
  uVar6 = -(uint)((param_1 & 1) != 0) & uVar6;
  uVar2 = (param_1 & 1 ^ 1) * 2;
  if (this->field_0x78 != 0) {
    CCodec::AddDiffusionError((CCodec *)this,param_3);
  }
  if (*(int *)&this->field_0x88 != 0) {
    do {
      uVar4 = (ulonglong)uVar6;
      lVar8 = 0;
      local_80[0] = (fVar14 + *(float *)(param_3 + uVar4 * 0x10)) * 511.0;
      local_80[1] = (fVar15 + *(float *)(param_3 + uVar4 * 0x10 + 4)) * 511.0;
      local_80[3] = (fVar17 + *(float *)(param_3 + uVar4 * 0x10 + 0xc)) * 3.0;
      local_80[2] = (fVar16 + *(float *)(param_3 + uVar4 * 0x10 + 8)) * 511.0;
      do {
        *(int *)((longlong)local_90 + lVar8) =
             (int)(*(float *)(lVar1 + ((ulonglong)((param_1 & 3) << 3) + (ulonglong)(param_2 & 3)) *
                                      4 + (ulonglong)(uVar12 & 3) * 4) +
                  *(float *)((longlong)local_80 + lVar8));
        lVar8 = lVar8 + 4;
      } while (lVar8 < 0x10);
      lVar8 = this->field_0x78;
      if (lVar8 != 0) {
        uVar9 = (ulonglong)(uVar6 + 1);
        uVar11 = (ulonglong)((uVar6 - (uVar2 - 1)) + 1);
        fVar15 = (local_80[0] - (float)(int)local_90[0]) / 511.0;
        *(float *)(lVar8 + uVar11 * 0x10) = fVar15 * 0.1875 + *(float *)(lVar8 + uVar11 * 0x10);
        uVar4 = (ulonglong)(uVar2 + uVar6);
        *(float *)(this->field_0x78 + uVar9 * 0x10) =
             fVar15 * 0.3125 + *(float *)(this->field_0x78 + uVar9 * 0x10);
        fVar14 = fVar15 * 0.4375;
        *(float *)(this->field_0x78 + uVar4 * 0x10) =
             fVar15 * 0.0625 + *(float *)(this->field_0x78 + uVar4 * 0x10);
        fVar16 = (local_80[1] - (float)(int)local_90[1]) / 511.0;
        *(float *)(this->field_0x78 + 4 + uVar11 * 0x10) =
             fVar16 * 0.1875 + *(float *)(this->field_0x78 + 4 + uVar11 * 0x10);
        *(float *)(this->field_0x78 + 4 + uVar9 * 0x10) =
             fVar16 * 0.3125 + *(float *)(this->field_0x78 + 4 + uVar9 * 0x10);
        fVar15 = fVar16 * 0.4375;
        *(float *)(this->field_0x78 + 4 + uVar4 * 0x10) =
             fVar16 * 0.0625 + *(float *)(this->field_0x78 + 4 + uVar4 * 0x10);
        fVar17 = (local_80[2] - (float)(int)local_90[2]) / 511.0;
        *(float *)(this->field_0x78 + 8 + uVar11 * 0x10) =
             fVar17 * 0.1875 + *(float *)(this->field_0x78 + 8 + uVar11 * 0x10);
        *(float *)(this->field_0x78 + 8 + uVar9 * 0x10) =
             fVar17 * 0.3125 + *(float *)(this->field_0x78 + 8 + uVar9 * 0x10);
        fVar16 = fVar17 * 0.4375;
        *(float *)(this->field_0x78 + 8 + uVar4 * 0x10) =
             fVar17 * 0.0625 + *(float *)(this->field_0x78 + 8 + uVar4 * 0x10);
        fVar18 = (local_80[3] - (float)(int)local_90[3]) / 3.0;
        *(float *)(this->field_0x78 + 0xc + uVar11 * 0x10) =
             fVar18 * 0.1875 + *(float *)(this->field_0x78 + 0xc + uVar11 * 0x10);
        *(float *)(this->field_0x78 + 0xc + uVar9 * 0x10) =
             fVar18 * 0.3125 + *(float *)(this->field_0x78 + 0xc + uVar9 * 0x10);
        fVar17 = fVar18 * 0.4375;
        *(float *)(this->field_0x78 + 0xc + uVar4 * 0x10) =
             fVar18 * 0.0625 + *(float *)(this->field_0x78 + 0xc + uVar4 * 0x10);
      }
      if (((int)local_90[0] < 0x1ff) && ((int)local_90[0] < -0x1fe)) {
        uVar10 = 0xfffffe01;
      }
      else {
        uVar10 = 0x1ff;
        if ((int)local_90[0] < 0x1ff) {
          uVar10 = local_90[0];
        }
      }
      if (((int)local_90[1] < 0x1ff) && ((int)local_90[1] < -0x1fe)) {
        uVar7 = 0xfffffe01;
      }
      else {
        uVar7 = 0x1ff;
        if ((int)local_90[1] < 0x1ff) {
          uVar7 = local_90[1];
        }
      }
      if (((0x1fe < (int)local_90[2]) || (uVar5 = 0xfffffe01, -0x1ff < (int)local_90[2])) &&
         (uVar5 = 0x1ff, (int)local_90[2] < 0x1ff)) {
        uVar5 = local_90[2];
      }
      if (((int)local_90[3] < 3) && ((int)local_90[3] < -2)) {
        uVar3 = -3;
      }
      else {
        uVar3 = 3;
        if ((int)local_90[3] < 3) {
          uVar3 = local_90[3];
        }
      }
      uVar6 = uVar6 + (uVar2 - 1);
      uVar12 = uVar12 + 1;
      *puVar13 = ((uVar3 << 10 | uVar5 & 0x3ff) << 10 | uVar7 & 0x3ff) << 10 | uVar10 & 0x3ff;
      puVar13 = puVar13 + ((ulonglong)uVar2 - 1);
      local_90[0] = uVar10;
      local_90[1] = uVar7;
      local_90[2] = uVar5;
      local_90[3] = uVar3;
    } while (uVar12 < *(uint *)&this->field_0x88);
  }
  return;
}

