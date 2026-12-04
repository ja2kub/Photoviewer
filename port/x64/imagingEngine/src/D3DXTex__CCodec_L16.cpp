// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex__CCodec_L16
#include "../types.h"

// ==========================================================================
// D3DXTex__CCodec_L16__Decode
// Address: 1800bab20   Size: 159 bytes
// Mangled: ?Decode@CCodec_L16@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __cdecl D3DXTex__CCodec_L16__Decode(unsigned int,unsigned int,struct
   D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex__CCodec_L16__Decode(CCodec_L16 *self,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  ushort *puVar1;
  ushort uVar2;
  ushort *puVar3;
  float fVar4;
  
  puVar3 = (ushort *)
           ((ulonglong)(param_1 * *(int *)&self->field_0x80) +
            (ulonglong)(param_2 * *(int *)((longlong)&self->field_0x80 + 4)) + self->field_0x28);
  puVar1 = puVar3 + *(uint *)&self->field_0x88;
  for (; puVar3 < puVar1; puVar3 = puVar3 + 1) {
    uVar2 = *puVar3;
    *(undefined4 *)(param_3 + 0xc) = 0x3f800000;
    fVar4 = (float)uVar2 * 1.5259022e-05;
    *(float *)(param_3 + 8) = fVar4;
    *(float *)(param_3 + 4) = fVar4;
    *(float *)param_3 = fVar4;
    param_3 = param_3 + 0x10;
  }
  if (*(int *)(self->pad_0x0 + 0x1c) != 0) {
    CCodec__ColorKey((CCodec *)self,param_3 + (ulonglong)*(uint *)&self->field_0x88 * -0x10);
  }
  if (*(int *)((longlong)&((CCodec *)self)->field_0x10 + 4) != 0) {
    CCodec__DecodeGamma22
              ((CCodec *)self,param_3 + (ulonglong)*(uint *)&((CCodec *)self)->field_0x88 * -0x10);
  }
  return;
}

// ==========================================================================
// D3DXTex__CCodec_L16__Encode
// Address: 1800bfea0   Size: 559 bytes
// Mangled: ?Encode@CCodec_L16@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __cdecl D3DXTex__CCodec_L16__Encode(unsigned int,unsigned int,struct
   D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex__CCodec_L16__Encode(CCodec_L16 *self,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  uint uVar8;
  int iVar9;
  undefined2 *puVar10;
  float fVar11;
  float fVar12;
  
  if (*(int *)&self->field_0x68 != 0) {
    param_3 = CCodec__Convert((CCodec *)self,param_3);
  }
  if (*(int *)(self->pad_0x0 + 0x14) != 0) {
    param_3 = CCodec__EncodeGamma22((CCodec *)self,param_3);
  }
  fVar12 = 0.0;
  uVar8 = *(int *)&self->field_0x88 - 1;
  puVar10 = (undefined2 *)
            ((ulonglong)(param_1 * *(int *)&self->field_0x80) +
             (ulonglong)(param_1 & 1) * (ulonglong)uVar8 * 2 +
             (ulonglong)(param_2 * *(int *)((longlong)&self->field_0x80 + 4)) + self->field_0x28);
  lVar1 = self->field_0x40;
  uVar8 = -(uint)((param_1 & 1) != 0) & uVar8;
  uVar3 = (param_1 & 1 ^ 1) * 2;
  uVar7 = 0;
  if (*(int *)&self->field_0x88 != 0) {
    do {
      uVar6 = (int)uVar7 + 1;
      *(float *)(param_3 + uVar7 * 0x10) =
           *(float *)(param_3 + uVar7 * 0x10 + 4) * 0.7154 +
           *(float *)(param_3 + uVar7 * 0x10) * 0.2125 +
           *(float *)(param_3 + uVar7 * 0x10 + 8) * 0.0721;
      uVar7 = (ulonglong)uVar6;
    } while (uVar6 < *(uint *)&self->field_0x88);
  }
  if (self->field_0x78 != 0) {
    CCodec__AddDiffusionError((CCodec *)self,param_3);
  }
  uVar6 = 0;
  if (*(int *)&self->field_0x88 != 0) {
    do {
      lVar2 = self->field_0x78;
      fVar11 = (fVar12 + *(float *)(param_3 + (ulonglong)uVar8 * 0x10)) * 65535.0;
      iVar9 = (int)(fVar11 + *(float *)(lVar1 + ((ulonglong)((param_1 & 3) << 3) +
                                                (ulonglong)(param_2 & 3)) * 4 +
                                       (ulonglong)(uVar6 & 3) * 4));
      if (lVar2 != 0) {
        uVar7 = (ulonglong)((uVar8 - (uVar3 - 1)) + 1);
        fVar11 = (fVar11 - (float)iVar9) / 65535.0;
        *(float *)(lVar2 + uVar7 * 0x10) = fVar11 * 0.1875 + *(float *)(lVar2 + uVar7 * 0x10);
        *(float *)(self->field_0x78 + (ulonglong)(uVar8 + 1) * 0x10) =
             fVar11 * 0.3125 + *(float *)(self->field_0x78 + (ulonglong)(uVar8 + 1) * 0x10);
        fVar12 = fVar11 * 0.4375;
        *(float *)(self->field_0x78 + (ulonglong)(uVar3 + uVar8) * 0x10) =
             fVar11 * 0.0625 + *(float *)(self->field_0x78 + (ulonglong)(uVar3 + uVar8) * 0x10);
      }
      if (iVar9 < 0xffff) {
        iVar5 = 0;
        if (0 < iVar9) {
          iVar5 = iVar9;
        }
        uVar4 = (undefined2)iVar5;
      }
      else {
        uVar4 = 0xffff;
      }
      *puVar10 = uVar4;
      uVar8 = uVar8 + (uVar3 - 1);
      puVar10 = puVar10 + ((ulonglong)uVar3 - 1);
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)&self->field_0x88);
  }
  return;
}

