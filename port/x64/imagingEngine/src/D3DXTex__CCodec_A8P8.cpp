// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex__CCodec_A8P8
#include "../types.h"

// ==========================================================================
// D3DXTex__CCodec_A8P8::GhidraQ_scalar_deleting_destructor
// Address: 1800b82a0   Size: 54 bytes
// Mangled: ??_GCCodec_A8P8@D3DXTex@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl D3DXTex__CCodec_A8P8::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall D3DXTex__CCodec_A8P8___scalar_deleting_destructor_(CCodec_A8P8 *self,uint param_1)

{
  CCodec__dtor_CCodec((CCodec *)self);
  if ((param_1 & 1) != 0) {
    BasePrivate__Delete(self);
  }
  return self;
}

// ==========================================================================
// D3DXTex__CCodec_A8P8__Decode
// Address: 1800ba730   Size: 177 bytes
// Mangled: ?Decode@CCodec_A8P8@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __cdecl D3DXTex__CCodec_A8P8__Decode(unsigned int,unsigned int,struct
   D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex__CCodec_A8P8__Decode(CCodec_A8P8 *self,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  undefined2 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined2 *puVar4;
  
  puVar4 = (undefined2 *)
           ((ulonglong)(param_1 * *(int *)&self->field_0x80) +
            (ulonglong)(param_2 * *(int *)((longlong)&self->field_0x80 + 4)) + self->field_0x28);
  puVar1 = puVar4 + *(uint *)&self->field_0x88;
  for (; puVar4 < puVar1; puVar4 = puVar4 + 1) {
    puVar2 = (undefined8 *)(self->field_0x48 + (ulonglong)(byte)*puVar4 * 0x10);
    uVar3 = puVar2[1];
    *(undefined8 *)param_3 = *puVar2;
    *(undefined8 *)(param_3 + 8) = uVar3;
    *(float *)(param_3 + 0xc) = (float)*(byte *)((longlong)puVar4 + 1) * 0.003921569;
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
// D3DXTex__CCodec_A8P8__Encode
// Address: 1800bf010   Size: 606 bytes
// Mangled: ?Encode@CCodec_A8P8@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __cdecl D3DXTex__CCodec_A8P8__Encode(unsigned int,unsigned int,struct
   D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex__CCodec_A8P8__Encode(CCodec_A8P8 *self,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  ulonglong uVar7;
  uint uVar8;
  int iVar9;
  float *pfVar10;
  uint uVar11;
  uint uVar12;
  ushort *puVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  if (*(int *)&self->field_0x68 != 0) {
    param_3 = CCodec__Convert((CCodec *)self,param_3);
  }
  if (*(int *)&self->field_0x14 != 0) {
    param_3 = CCodec__EncodeGamma22((CCodec *)self,param_3);
  }
  uVar8 = *(int *)&self->field_0x88 - 1;
  fVar16 = 0.0;
  puVar13 = (ushort *)
            ((ulonglong)(param_1 * *(int *)&self->field_0x80) +
             (ulonglong)(param_1 & 1) * (ulonglong)uVar8 * 2 +
             (ulonglong)(param_2 * *(int *)((longlong)&self->field_0x80 + 4)) + self->field_0x28);
  lVar1 = self->field_0x40;
  uVar8 = -(uint)((param_1 & 1) != 0) & uVar8;
  uVar3 = (param_1 & 1 ^ 1) * 2;
  if (self->field_0x78 != 0) {
    CCodec__AddDiffusionError((CCodec *)self,param_3);
  }
  uVar11 = 0;
  if (*(int *)&self->field_0x88 != 0) {
    do {
      fVar15 = 3.4028235e+38;
      uVar5 = 0;
      pfVar10 = (float *)self->field_0x48;
      uVar12 = 0;
      uVar7 = (ulonglong)uVar8;
      do {
        fVar14 = (*(float *)(param_3 + uVar7 * 0x10 + 4) - pfVar10[1]) *
                 (*(float *)(param_3 + uVar7 * 0x10 + 4) - pfVar10[1]) +
                 (*(float *)(param_3 + uVar7 * 0x10) - *pfVar10) *
                 (*(float *)(param_3 + uVar7 * 0x10) - *pfVar10) +
                 (*(float *)(param_3 + uVar7 * 0x10 + 8) - pfVar10[2]) *
                 (*(float *)(param_3 + uVar7 * 0x10 + 8) - pfVar10[2]);
        if (fVar14 < fVar15) {
          uVar5 = uVar12;
          fVar15 = fVar14;
        }
        uVar12 = uVar12 + 1;
        pfVar10 = pfVar10 + 4;
      } while (uVar12 < 0x100);
      lVar2 = self->field_0x78;
      fVar15 = (fVar16 + *(float *)(param_3 + uVar7 * 0x10 + 0xc)) * 255.0;
      iVar9 = (int)(fVar15 + *(float *)(lVar1 + ((ulonglong)((param_1 & 3) << 3) +
                                                (ulonglong)(param_2 & 3)) * 4 +
                                       (ulonglong)(uVar11 & 3) * 4));
      if (lVar2 != 0) {
        uVar7 = (ulonglong)((uVar8 - (uVar3 - 1)) + 1);
        fVar15 = (fVar15 - (float)iVar9) / 255.0;
        *(float *)(lVar2 + 0xc + uVar7 * 0x10) =
             fVar15 * 0.1875 + *(float *)(lVar2 + 0xc + uVar7 * 0x10);
        *(float *)(self->field_0x78 + 0xc + (ulonglong)(uVar8 + 1) * 0x10) =
             fVar15 * 0.3125 + *(float *)(self->field_0x78 + 0xc + (ulonglong)(uVar8 + 1) * 0x10);
        fVar16 = fVar15 * 0.4375;
        *(float *)(self->field_0x78 + 0xc + (ulonglong)(uVar3 + uVar8) * 0x10) =
             fVar15 * 0.0625 +
             *(float *)(self->field_0x78 + 0xc + (ulonglong)(uVar3 + uVar8) * 0x10);
      }
      if (iVar9 < 0xff) {
        iVar6 = 0;
        if (0 < iVar9) {
          iVar6 = iVar9;
        }
        sVar4 = (short)iVar6;
      }
      else {
        sVar4 = 0xff;
      }
      uVar8 = uVar8 + (uVar3 - 1);
      uVar11 = uVar11 + 1;
      *puVar13 = sVar4 << 8 | (ushort)uVar5;
      puVar13 = puVar13 + ((ulonglong)uVar3 - 1);
    } while (uVar11 < *(uint *)&self->field_0x88);
  }
  return;
}

