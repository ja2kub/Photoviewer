// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex__CCodec_L6V5U5
#include "../types.h"

// ==========================================================================
// D3DXTex__CCodec_L6V5U5__Decode
// Address: 1800bb040   Size: 261 bytes
// Mangled: ?Decode@CCodec_L6V5U5@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __cdecl D3DXTex__CCodec_L6V5U5__Decode(unsigned int,unsigned int,struct
   D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex__CCodec_L6V5U5__Decode(CCodec_L6V5U5 *self,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  ushort *puVar1;
  char cVar2;
  char cVar3;
  ushort *puVar4;
  
  puVar4 = (ushort *)
           ((ulonglong)(param_2 * *(int *)((longlong)&self->field_0x80 + 4)) +
            (ulonglong)(param_1 * *(int *)&self->field_0x80) + self->field_0x28);
  puVar1 = puVar4 + *(uint *)&self->field_0x88;
  for (; puVar4 < puVar1; puVar4 = puVar4 + 1) {
    cVar3 = (char)((char)(*puVar4 >> 5) << 3) >> 3;
    cVar2 = (char)((char)*puVar4 << 3) >> 3;
    *(undefined4 *)(param_3 + 8) = 0x3f800000;
    *(float *)param_3 = (float)(int)(char)((cVar2 == -0x10) + cVar2) * 0.06666667;
    *(float *)(param_3 + 4) = (float)(int)(char)((cVar3 == -0x10) + cVar3) * 0.06666667;
    *(float *)(param_3 + 0xc) = (float)(*puVar4 >> 10) * 0.015873017;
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
// D3DXTex__CCodec_L6V5U5__Encode
// Address: 1800c0bc0   Size: 902 bytes
// Mangled: ?Encode@CCodec_L6V5U5@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __cdecl D3DXTex__CCodec_L6V5U5__Encode(unsigned int,unsigned int,struct
   D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex__CCodec_L6V5U5__Encode(CCodec_L6V5U5 *self,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  ulonglong uVar8;
  uint uVar9;
  ulonglong uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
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
  uVar6 = *(int *)&self->field_0x88 - 1;
  fVar18 = 0.0;
  fVar19 = 0.0;
  fVar20 = 0.0;
  puVar14 = (ushort *)
            ((ulonglong)(param_1 * *(int *)&self->field_0x80) +
             (ulonglong)(param_1 & 1) * (ulonglong)uVar6 * 2 +
             (ulonglong)(param_2 * *(int *)((longlong)&self->field_0x80 + 4)) + self->field_0x28);
  lVar1 = self->field_0x40;
  uVar6 = -(uint)((param_1 & 1) != 0) & uVar6;
  uVar3 = (param_1 & 1 ^ 1) * 2;
  if (self->field_0x78 != 0) {
    CCodec__AddDiffusionError((CCodec *)self,param_3);
  }
  uVar9 = 0;
  if (*(int *)&self->field_0x88 != 0) {
    do {
      lVar2 = self->field_0x78;
      fVar21 = *(float *)(lVar1 + ((ulonglong)((param_1 & 3) << 3) + (ulonglong)(param_2 & 3)) * 4 +
                         (ulonglong)(uVar9 & 3) * 4);
      uVar4 = (ulonglong)uVar6;
      fVar15 = (fVar18 + *(float *)(param_3 + uVar4 * 0x10)) * 15.0;
      fVar16 = (fVar19 + *(float *)(param_3 + uVar4 * 0x10 + 4)) * 15.0;
      fVar17 = (fVar20 + *(float *)(param_3 + uVar4 * 0x10 + 0xc)) * 63.0;
      iVar13 = (int)(fVar21 + fVar15);
      iVar11 = (int)(fVar21 + fVar16);
      iVar12 = (int)(fVar21 + fVar17);
      if (lVar2 != 0) {
        uVar8 = (ulonglong)(uVar6 + 1);
        uVar10 = (ulonglong)((uVar6 - (uVar3 - 1)) + 1);
        fVar19 = (fVar15 - (float)iVar13) / 15.0;
        *(float *)(lVar2 + uVar10 * 0x10) = fVar19 * 0.1875 + *(float *)(lVar2 + uVar10 * 0x10);
        uVar4 = (ulonglong)(uVar3 + uVar6);
        *(float *)(self->field_0x78 + uVar8 * 0x10) =
             fVar19 * 0.3125 + *(float *)(self->field_0x78 + uVar8 * 0x10);
        fVar18 = fVar19 * 0.4375;
        *(float *)(self->field_0x78 + uVar4 * 0x10) =
             fVar19 * 0.0625 + *(float *)(self->field_0x78 + uVar4 * 0x10);
        fVar20 = (fVar16 - (float)iVar11) / 15.0;
        *(float *)(self->field_0x78 + 4 + uVar10 * 0x10) =
             fVar20 * 0.1875 + *(float *)(self->field_0x78 + 4 + uVar10 * 0x10);
        *(float *)(self->field_0x78 + 4 + uVar8 * 0x10) =
             fVar20 * 0.3125 + *(float *)(self->field_0x78 + 4 + uVar8 * 0x10);
        fVar19 = fVar20 * 0.4375;
        *(float *)(self->field_0x78 + 4 + uVar4 * 0x10) =
             fVar20 * 0.0625 + *(float *)(self->field_0x78 + 4 + uVar4 * 0x10);
        fVar21 = (fVar17 - (float)iVar12) / 63.0;
        *(float *)(self->field_0x78 + 0xc + uVar10 * 0x10) =
             fVar21 * 0.1875 + *(float *)(self->field_0x78 + 0xc + uVar10 * 0x10);
        *(float *)(self->field_0x78 + 0xc + uVar8 * 0x10) =
             fVar21 * 0.3125 + *(float *)(self->field_0x78 + 0xc + uVar8 * 0x10);
        fVar20 = fVar21 * 0.4375;
        *(float *)(self->field_0x78 + 0xc + uVar4 * 0x10) =
             fVar21 * 0.0625 + *(float *)(self->field_0x78 + 0xc + uVar4 * 0x10);
      }
      if (iVar13 < 0xf) {
        iVar7 = -0xf;
        if (-0xf < iVar13) {
          iVar7 = iVar13;
        }
        uVar5 = (ushort)iVar7;
      }
      else {
        uVar5 = 0xf;
      }
      if ((iVar11 < 0xf) && (iVar11 < -0xe)) {
        iVar13 = -0xf;
      }
      else {
        iVar13 = 0xf;
        if (iVar11 < 0xf) {
          iVar13 = iVar11;
        }
      }
      if ((iVar12 < 0x3f) && (iVar12 < -0x3e)) {
        iVar11 = -0x3f;
      }
      else {
        iVar11 = 0x3f;
        if (iVar12 < 0x3f) {
          iVar11 = iVar12;
        }
      }
      uVar6 = uVar6 + (uVar3 - 1);
      uVar9 = uVar9 + 1;
      *puVar14 = ((ushort)iVar13 & 0x1f | (short)iVar11 << 5) << 5 | uVar5 & 0x1f;
      puVar14 = puVar14 + ((ulonglong)uVar3 - 1);
    } while (uVar9 < *(uint *)&self->field_0x88);
  }
  return;
}

