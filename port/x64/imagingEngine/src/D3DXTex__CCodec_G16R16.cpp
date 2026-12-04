// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex__CCodec_G16R16
#include "../types.h"

// ==========================================================================
// D3DXTex__CCodec_G16R16__Decode
// Address: 1800bae00   Size: 187 bytes
// Mangled: ?Decode@CCodec_G16R16@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __cdecl D3DXTex__CCodec_G16R16__Decode(unsigned int,unsigned int,struct
   D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex__CCodec_G16R16__Decode(CCodec_G16R16 *self,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  ushort *puVar1;
  ushort uVar2;
  ushort *puVar3;
  
  puVar3 = (ushort *)
           ((ulonglong)(param_1 * *(int *)&self->field_0x80) +
            (ulonglong)(param_2 * *(int *)((longlong)&self->field_0x80 + 4)) + self->field_0x28);
  puVar1 = puVar3 + (ulonglong)*(uint *)&self->field_0x88 * 2;
  for (; puVar3 < puVar1; puVar3 = puVar3 + 2) {
    *(float *)param_3 = (float)*puVar3 * 1.5259022e-05;
    uVar2 = puVar3[1];
    *(undefined4 *)(param_3 + 8) = 0x3f800000;
    *(undefined4 *)(param_3 + 0xc) = 0x3f800000;
    *(float *)(param_3 + 4) = (float)uVar2 * 1.5259022e-05;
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
// D3DXTex__CCodec_G16R16__Encode
// Address: 1800c07e0   Size: 664 bytes
// Mangled: ?Encode@CCodec_G16R16@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __cdecl D3DXTex__CCodec_G16R16__Encode(unsigned int,unsigned int,struct
   D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex__CCodec_G16R16__Encode(CCodec_G16R16 *self,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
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
  
  if (*(int *)&self->field_0x68 != 0) {
    param_3 = CCodec__Convert((CCodec *)self,param_3);
  }
  if (*(int *)&self->field_0x14 != 0) {
    param_3 = CCodec__EncodeGamma22((CCodec *)self,param_3);
  }
  uVar7 = *(int *)&self->field_0x88 - 1;
  fVar16 = 0.0;
  fVar17 = 0.0;
  puVar13 = (uint *)((ulonglong)(param_1 * *(int *)&self->field_0x80) +
                     (ulonglong)(param_1 & 1) * (ulonglong)uVar7 * 4 +
                     (ulonglong)(param_2 * *(int *)((longlong)&self->field_0x80 + 4)) +
                    self->field_0x28);
  lVar1 = self->field_0x40;
  uVar7 = -(uint)((param_1 & 1) != 0) & uVar7;
  uVar3 = (param_1 & 1 ^ 1) * 2;
  if (self->field_0x78 != 0) {
    CCodec__AddDiffusionError((CCodec *)self,param_3);
  }
  uVar10 = 0;
  if (*(int *)&self->field_0x88 != 0) {
    do {
      lVar2 = self->field_0x78;
      fVar18 = *(float *)(lVar1 + ((ulonglong)((param_1 & 3) << 3) + (ulonglong)(param_2 & 3)) * 4 +
                         (ulonglong)(uVar10 & 3) * 4);
      fVar14 = (fVar16 + *(float *)(param_3 + (ulonglong)uVar7 * 0x10)) * 65535.0;
      fVar15 = (fVar17 + *(float *)(param_3 + (ulonglong)uVar7 * 0x10 + 4)) * 65535.0;
      uVar11 = (uint)(fVar18 + fVar14);
      iVar12 = (int)(fVar18 + fVar15);
      if (lVar2 != 0) {
        uVar8 = (ulonglong)(uVar7 + 1);
        uVar9 = (ulonglong)((uVar7 - (uVar3 - 1)) + 1);
        fVar17 = (fVar14 - (float)(int)uVar11) / 65535.0;
        *(float *)(lVar2 + uVar9 * 0x10) = fVar17 * 0.1875 + *(float *)(lVar2 + uVar9 * 0x10);
        uVar6 = (ulonglong)(uVar3 + uVar7);
        *(float *)(self->field_0x78 + uVar8 * 0x10) =
             fVar17 * 0.3125 + *(float *)(self->field_0x78 + uVar8 * 0x10);
        fVar16 = fVar17 * 0.4375;
        *(float *)(self->field_0x78 + uVar6 * 0x10) =
             fVar17 * 0.0625 + *(float *)(self->field_0x78 + uVar6 * 0x10);
        fVar18 = (fVar15 - (float)iVar12) / 65535.0;
        *(float *)(self->field_0x78 + 4 + uVar9 * 0x10) =
             fVar18 * 0.1875 + *(float *)(self->field_0x78 + 4 + uVar9 * 0x10);
        *(float *)(self->field_0x78 + 4 + uVar8 * 0x10) =
             fVar18 * 0.3125 + *(float *)(self->field_0x78 + 4 + uVar8 * 0x10);
        fVar17 = fVar18 * 0.4375;
        *(float *)(self->field_0x78 + 4 + uVar6 * 0x10) =
             fVar18 * 0.0625 + *(float *)(self->field_0x78 + 4 + uVar6 * 0x10);
      }
      if ((int)uVar11 < 0xffff) {
        uVar5 = 0;
        if (0 < (int)uVar11) {
          uVar5 = uVar11;
        }
      }
      else {
        uVar5 = 0xffff;
      }
      if (iVar12 < 0xffff) {
        iVar4 = 0;
        if (0 < iVar12) {
          iVar4 = iVar12;
        }
      }
      else {
        iVar4 = 0xffff;
      }
      uVar7 = uVar7 + (uVar3 - 1);
      uVar10 = uVar10 + 1;
      *puVar13 = iVar4 << 0x10 | uVar5;
      puVar13 = puVar13 + ((ulonglong)uVar3 - 1);
    } while (uVar10 < *(uint *)&self->field_0x88);
  }
  return;
}

