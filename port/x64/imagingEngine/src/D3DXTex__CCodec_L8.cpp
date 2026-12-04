// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex__CCodec_L8
#include "../types.h"

// ==========================================================================
// D3DXTex__CCodec_L8__Decode
// Address: 1800bb150   Size: 158 bytes
// Mangled: ?Decode@CCodec_L8@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __cdecl D3DXTex__CCodec_L8__Decode(unsigned int,unsigned int,struct
   D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex__CCodec_L8__Decode(CCodec_L8 *self,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  float fVar4;
  
  pbVar2 = (byte *)((ulonglong)(param_1 * *(int *)&self->field_0x80) +
                    (ulonglong)(param_2 * *(int *)((longlong)&self->field_0x80 + 4)) +
                   self->field_0x28);
  pbVar3 = pbVar2 + *(uint *)&self->field_0x88;
  for (; pbVar2 < pbVar3; pbVar2 = pbVar2 + 1) {
    bVar1 = *pbVar2;
    *(undefined4 *)(param_3 + 0xc) = 0x3f800000;
    fVar4 = (float)bVar1 * 0.003921569;
    *(float *)(param_3 + 8) = fVar4;
    *(float *)(param_3 + 4) = fVar4;
    *(float *)param_3 = fVar4;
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
// D3DXTex__CCodec_L8__Encode
// Address: 1800c0f50   Size: 557 bytes
// Mangled: ?Encode@CCodec_L8@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __cdecl D3DXTex__CCodec_L8__Encode(unsigned int,unsigned int,struct
   D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex__CCodec_L8__Encode(CCodec_L8 *self,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  uint uVar8;
  undefined1 *puVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  
  if (*(int *)&self->field_0x68 != 0) {
    param_3 = CCodec__Convert((CCodec *)self,param_3);
  }
  if (*(int *)&self->field_0x14 != 0) {
    param_3 = CCodec__EncodeGamma22((CCodec *)self,param_3);
  }
  fVar12 = 0.0;
  uVar8 = *(int *)&self->field_0x88 - 1;
  puVar9 = (undefined1 *)
           ((ulonglong)(param_1 & 1) * (ulonglong)uVar8 +
            (ulonglong)(param_1 * *(int *)&self->field_0x80) +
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
      fVar11 = (fVar12 + *(float *)(param_3 + (ulonglong)uVar8 * 0x10)) * 255.0;
      iVar10 = (int)(fVar11 + *(float *)(lVar1 + ((ulonglong)((param_1 & 3) << 3) +
                                                 (ulonglong)(param_2 & 3)) * 4 +
                                        (ulonglong)(uVar6 & 3) * 4));
      if (lVar2 != 0) {
        uVar7 = (ulonglong)((uVar8 - (uVar3 - 1)) + 1);
        fVar11 = (fVar11 - (float)iVar10) / 255.0;
        *(float *)(lVar2 + uVar7 * 0x10) = fVar11 * 0.1875 + *(float *)(lVar2 + uVar7 * 0x10);
        *(float *)(self->field_0x78 + (ulonglong)(uVar8 + 1) * 0x10) =
             fVar11 * 0.3125 + *(float *)(self->field_0x78 + (ulonglong)(uVar8 + 1) * 0x10);
        fVar12 = fVar11 * 0.4375;
        *(float *)(self->field_0x78 + (ulonglong)(uVar3 + uVar8) * 0x10) =
             fVar11 * 0.0625 + *(float *)(self->field_0x78 + (ulonglong)(uVar3 + uVar8) * 0x10);
      }
      if (iVar10 < 0xff) {
        iVar5 = 0;
        if (0 < iVar10) {
          iVar5 = iVar10;
        }
        uVar4 = (undefined1)iVar5;
      }
      else {
        uVar4 = 0xff;
      }
      *puVar9 = uVar4;
      uVar8 = uVar8 + (uVar3 - 1);
      puVar9 = puVar9 + ((ulonglong)uVar3 - 1);
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)&self->field_0x88);
  }
  return;
}

