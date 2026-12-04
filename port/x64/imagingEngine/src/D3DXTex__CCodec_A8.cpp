// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex__CCodec_A8
#include "../types.h"

// ==========================================================================
// D3DXTex__CCodec_A8__Decode
// Address: 1800ba4e0   Size: 149 bytes
// Mangled: ?Decode@CCodec_A8@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __cdecl D3DXTex__CCodec_A8__Decode(unsigned int,unsigned int,struct
   D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex__CCodec_A8__Decode(CCodec_A8 *self,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  
  pbVar1 = (byte *)((ulonglong)(param_1 * *(int *)&self->field_0x80) +
                    (ulonglong)(param_2 * *(int *)((longlong)&self->field_0x80 + 4)) +
                   self->field_0x28);
  pbVar2 = pbVar1 + *(uint *)&self->field_0x88;
  iVar3 = 0;
  for (; pbVar1 < pbVar2; pbVar1 = pbVar1 + 1) {
    *(undefined8 *)param_3 = 0;
    *(undefined4 *)(param_3 + 8) = 0;
    *(float *)(param_3 + 0xc) = (float)*pbVar1 * 0.003921569;
    param_3 = param_3 + 0x10;
  }
  if (*(int *)&self->field_0x1c != 0) {
    iVar3 = 0;
    CCodec__ColorKey((CCodec *)self,param_3 + (ulonglong)*(uint *)&self->field_0x88 * -0x10);
  }
  if (*(int *)((longlong)&((CCodec *)self)->field_0x10 + 4) != iVar3) {
    CCodec__DecodeGamma22
              ((CCodec *)self,param_3 + (ulonglong)*(uint *)&((CCodec *)self)->field_0x88 * -0x10);
  }
  return;
}

// ==========================================================================
// D3DXTex__CCodec_A8__Encode
// Address: 1800be6b0   Size: 489 bytes
// Mangled: ?Encode@CCodec_A8@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __cdecl D3DXTex__CCodec_A8__Encode(unsigned int,unsigned int,struct
   D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex__CCodec_A8__Encode(CCodec_A8 *self,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  undefined1 uVar4;
  int iVar5;
  ulonglong uVar6;
  uint uVar7;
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
  uVar7 = *(int *)&self->field_0x88 - 1;
  fVar12 = 0.0;
  puVar9 = (undefined1 *)
           ((ulonglong)(param_1 & 1) * (ulonglong)uVar7 +
            (ulonglong)(param_1 * *(int *)&self->field_0x80) +
            (ulonglong)(param_2 * *(int *)((longlong)&self->field_0x80 + 4)) + self->field_0x28);
  lVar1 = self->field_0x40;
  uVar7 = -(uint)((param_1 & 1) != 0) & uVar7;
  uVar3 = (param_1 & 1 ^ 1) * 2;
  if (self->field_0x78 != 0) {
    CCodec__AddDiffusionError((CCodec *)self,param_3);
  }
  uVar8 = 0;
  if (*(int *)&self->field_0x88 != 0) {
    do {
      lVar2 = self->field_0x78;
      fVar11 = (fVar12 + *(float *)(param_3 + (ulonglong)uVar7 * 0x10 + 0xc)) * 255.0;
      iVar10 = (int)(fVar11 + *(float *)(lVar1 + ((ulonglong)((param_1 & 3) << 3) +
                                                 (ulonglong)(param_2 & 3)) * 4 +
                                        (ulonglong)(uVar8 & 3) * 4));
      if (lVar2 != 0) {
        uVar6 = (ulonglong)((uVar7 - (uVar3 - 1)) + 1);
        fVar11 = (fVar11 - (float)iVar10) / 255.0;
        *(float *)(lVar2 + 0xc + uVar6 * 0x10) =
             fVar11 * 0.1875 + *(float *)(lVar2 + 0xc + uVar6 * 0x10);
        *(float *)(self->field_0x78 + 0xc + (ulonglong)(uVar7 + 1) * 0x10) =
             fVar11 * 0.3125 + *(float *)(self->field_0x78 + 0xc + (ulonglong)(uVar7 + 1) * 0x10);
        fVar12 = fVar11 * 0.4375;
        *(float *)(self->field_0x78 + 0xc + (ulonglong)(uVar3 + uVar7) * 0x10) =
             fVar11 * 0.0625 +
             *(float *)(self->field_0x78 + 0xc + (ulonglong)(uVar3 + uVar7) * 0x10);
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
      uVar7 = uVar7 + (uVar3 - 1);
      puVar9 = puVar9 + ((ulonglong)uVar3 - 1);
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)&self->field_0x88);
  }
  return;
}

