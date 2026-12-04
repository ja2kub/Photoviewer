// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex__CCodec_X4R4G4B4
#include "../types.h"

// ==========================================================================
// D3DXTex__CCodec_X4R4G4B4__Decode
// Address: 1800bbaf0   Size: 217 bytes
// Mangled: ?Decode@CCodec_X4R4G4B4@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __cdecl D3DXTex__CCodec_X4R4G4B4__Decode(unsigned int,unsigned int,struct
   D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex__CCodec_X4R4G4B4__Decode(CCodec_X4R4G4B4 *self,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  ushort *puVar1;
  ushort uVar2;
  ushort *puVar3;
  
  puVar3 = (ushort *)
           ((ulonglong)(param_1 * *(int *)&self->field_0x80) +
            (ulonglong)(param_2 * *(int *)((longlong)&self->field_0x80 + 4)) + self->field_0x28);
  puVar1 = puVar3 + *(uint *)&self->field_0x88;
  for (; puVar3 < puVar1; puVar3 = puVar3 + 1) {
    *(float *)param_3 = (float)(*(byte *)((longlong)puVar3 + 1) & 0xf) * 0.06666667;
    *(float *)(param_3 + 4) = (float)(*puVar3 >> 4 & 0xf) * 0.06666667;
    uVar2 = *puVar3;
    *(undefined4 *)(param_3 + 0xc) = 0x3f800000;
    *(float *)(param_3 + 8) = (float)(uVar2 & 0xf) * 0.06666667;
    param_3 = param_3 + 0x10;
  }
  if (*(int *)&self->field_0x1c != 0) {
    CCodec__ColorKey((CCodec *)self,param_3 + (ulonglong)*(uint *)&self->field_0x88 * -0x10);
  }
  if (*(int *)((longlong)&((CCodec *)self)->field_0x10 + 4) != 0) {
    CCodec__DecodeGamma22
              ((CCodec *)self,param_3 + (ulonglong)*(uint *)&((CCodec *)self)->field_0x88 * -0x10);
  }
  return;
}

// ==========================================================================
// D3DXTex__CCodec_X4R4G4B4__Encode
// Address: 1800c2ff0   Size: 877 bytes
// Mangled: ?Encode@CCodec_X4R4G4B4@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __cdecl D3DXTex__CCodec_X4R4G4B4__Encode(unsigned int,unsigned int,struct
   D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex__CCodec_X4R4G4B4__Encode(CCodec_X4R4G4B4 *self,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  short sVar4;
  int iVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  int iVar9;
  ulonglong uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  ushort *puVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  
  if (*(int *)&self->field_0x68 != 0) {
    param_3 = CCodec__Convert((CCodec *)self,param_3);
  }
  if (*(int *)&self->field_0x14 != 0) {
    param_3 = CCodec__EncodeGamma22((CCodec *)self,param_3);
  }
  uVar7 = *(int *)&self->field_0x88 - 1;
  fVar18 = 0.0;
  fVar19 = 0.0;
  fVar20 = 0.0;
  puVar14 = (ushort *)
            ((ulonglong)(param_1 * *(int *)&self->field_0x80) +
             (ulonglong)(param_1 & 1) * (ulonglong)uVar7 * 2 +
             (ulonglong)(param_2 * *(int *)((longlong)&self->field_0x80 + 4)) + self->field_0x28);
  lVar1 = self->field_0x40;
  uVar7 = -(uint)((param_1 & 1) != 0) & uVar7;
  uVar3 = (param_1 & 1 ^ 1) * 2;
  if (self->field_0x78 != 0) {
    CCodec__AddDiffusionError((CCodec *)self,param_3);
  }
  uVar13 = 0;
  if (*(int *)&self->field_0x88 != 0) {
    do {
      lVar2 = self->field_0x78;
      fVar21 = *(float *)(lVar1 + ((ulonglong)((param_1 & 3) << 3) + (ulonglong)(param_2 & 3)) * 4 +
                         (ulonglong)(uVar13 & 3) * 4);
      uVar6 = (ulonglong)uVar7;
      fVar15 = (fVar18 + *(float *)(param_3 + uVar6 * 0x10)) * 15.0;
      fVar16 = (fVar19 + *(float *)(param_3 + uVar6 * 0x10 + 4)) * 15.0;
      fVar17 = (fVar20 + *(float *)(param_3 + uVar6 * 0x10 + 8)) * 15.0;
      iVar9 = (int)(fVar21 + fVar15);
      iVar11 = (int)(fVar21 + fVar16);
      iVar12 = (int)(fVar21 + fVar17);
      if (lVar2 != 0) {
        uVar8 = (ulonglong)(uVar7 + 1);
        uVar10 = (ulonglong)((uVar7 - (uVar3 - 1)) + 1);
        fVar19 = (fVar15 - (float)iVar9) / 15.0;
        *(float *)(lVar2 + uVar10 * 0x10) = fVar19 * 0.1875 + *(float *)(lVar2 + uVar10 * 0x10);
        uVar6 = (ulonglong)(uVar3 + uVar7);
        *(float *)(self->field_0x78 + uVar8 * 0x10) =
             fVar19 * 0.3125 + *(float *)(self->field_0x78 + uVar8 * 0x10);
        fVar18 = fVar19 * 0.4375;
        *(float *)(self->field_0x78 + uVar6 * 0x10) =
             fVar19 * 0.0625 + *(float *)(self->field_0x78 + uVar6 * 0x10);
        fVar20 = (fVar16 - (float)iVar11) / 15.0;
        *(float *)(self->field_0x78 + 4 + uVar10 * 0x10) =
             fVar20 * 0.1875 + *(float *)(self->field_0x78 + 4 + uVar10 * 0x10);
        *(float *)(self->field_0x78 + 4 + uVar8 * 0x10) =
             fVar20 * 0.3125 + *(float *)(self->field_0x78 + 4 + uVar8 * 0x10);
        fVar19 = fVar20 * 0.4375;
        *(float *)(self->field_0x78 + 4 + uVar6 * 0x10) =
             fVar20 * 0.0625 + *(float *)(self->field_0x78 + 4 + uVar6 * 0x10);
        fVar21 = (fVar17 - (float)iVar12) / 15.0;
        *(float *)(self->field_0x78 + 8 + uVar10 * 0x10) =
             fVar21 * 0.1875 + *(float *)(self->field_0x78 + 8 + uVar10 * 0x10);
        *(float *)(self->field_0x78 + 8 + uVar8 * 0x10) =
             fVar21 * 0.3125 + *(float *)(self->field_0x78 + 8 + uVar8 * 0x10);
        fVar20 = fVar21 * 0.4375;
        *(float *)(self->field_0x78 + 8 + uVar6 * 0x10) =
             fVar21 * 0.0625 + *(float *)(self->field_0x78 + 8 + uVar6 * 0x10);
      }
      if (iVar9 < 0xf) {
        iVar5 = 0;
        if (0 < iVar9) {
          iVar5 = iVar9;
        }
        sVar4 = (short)iVar5;
      }
      else {
        sVar4 = 0xf;
      }
      if ((iVar11 < 0xf) && (iVar11 < 1)) {
        iVar9 = 0;
      }
      else {
        iVar9 = 0xf;
        if (iVar11 < 0xf) {
          iVar9 = iVar11;
        }
      }
      if ((iVar12 < 0xf) && (iVar12 < 1)) {
        iVar11 = 0;
      }
      else {
        iVar11 = 0xf;
        if (iVar12 < 0xf) {
          iVar11 = iVar12;
        }
      }
      uVar7 = uVar7 + (uVar3 - 1);
      uVar13 = uVar13 + 1;
      *puVar14 = (sVar4 << 4 | (ushort)iVar9) << 4 | (ushort)iVar11;
      puVar14 = puVar14 + ((ulonglong)uVar3 - 1);
    } while (uVar13 < *(uint *)&self->field_0x88);
  }
  return;
}

