// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex__CCodec_Q8W8V8U8
#include "../types.h"

// ==========================================================================
// D3DXTex__CCodec_Q8W8V8U8__Decode
// Address: 1800bb3c0   Size: 249 bytes
// Mangled: ?Decode@CCodec_Q8W8V8U8@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __cdecl D3DXTex__CCodec_Q8W8V8U8__Decode(unsigned int,unsigned int,struct
   D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex__CCodec_Q8W8V8U8__Decode(CCodec_Q8W8V8U8 *self,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined1 auVar3[12];
  undefined6 uVar4;
  ulonglong uVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  undefined1 uVar9;
  char *pcVar10;
  short sVar11;
  undefined2 uVar15;
  undefined1 auVar14[16];
  undefined1 auVar13[16];
  undefined1 auVar12[16];
  
  pcVar10 = (char *)((ulonglong)(param_1 * *(int *)&self->field_0x80) +
                     (ulonglong)(param_2 * *(int *)((longlong)&self->field_0x80 + 4)) +
                    self->field_0x28);
  pcVar1 = pcVar10 + (ulonglong)*(uint *)&self->field_0x88 * 4;
  for (; pcVar10 < pcVar1; pcVar10 = pcVar10 + 4) {
    uVar2 = *(undefined4 *)pcVar10;
    cVar8 = (char)((uint)uVar2 >> 0x10);
    uVar9 = (undefined1)((uint)uVar2 >> 0x18);
    cVar8 = (cVar8 == -0x80) + cVar8;
    cVar7 = (char)((uint)uVar2 >> 8);
    cVar7 = (cVar7 == -0x80) + cVar7;
    cVar6 = (*pcVar10 == -0x80) + *pcVar10;
    uVar15 = CONCAT11(uVar9,uVar9);
    uVar2 = CONCAT31(CONCAT21(uVar15,cVar8),cVar8);
    uVar4 = CONCAT51(CONCAT41(uVar2,cVar7),cVar7);
    sVar11 = CONCAT11(cVar6,cVar6);
    uVar5 = CONCAT62(uVar4,sVar11);
    GhidraSub((void *)&(auVar14), 8, 4) = 0;
    GhidraSub((void *)&(auVar14), 0, 8) = uVar5;
    GhidraSub((void *)&(auVar14), 12, 2) = uVar15;
    GhidraSub((void *)&(auVar14), 14, 2) = uVar15;
    uVar15 = (undefined2)uVar2;
    GhidraSub((void *)&(auVar13), 12, 4) = GhidraSub((void *)&(auVar14), 12, 4);
    GhidraSub((void *)&(auVar13), 8, 2) = 0;
    GhidraSub((void *)&(auVar13), 0, 8) = uVar5;
    GhidraSub((void *)&(auVar13), 10, 2) = uVar15;
    GhidraSub((void *)&(auVar12), 10, 6) = GhidraSub((void *)&(auVar13), 10, 6);
    GhidraSub((void *)&(auVar12), 8, 2) = uVar15;
    GhidraSub((void *)&(auVar12), 0, 8) = uVar5;
    uVar15 = (undefined2)uVar4;
    GhidraSub((void *)&(auVar3), 4, 8) = GhidraSub((void *)&(auVar12), 8, 8);
    GhidraSub((void *)&(auVar3), 2, 2) = uVar15;
    GhidraSub((void *)&(auVar3), 0, 2) = uVar15;
    *(float *)param_3 = (float)((int)sVar11 >> 8) * 0.007874016;
    *(float *)(param_3 + 4) = (float)(GhidraSub((void *)&(auVar3), 0, 4) >> 0x18) * 0.007874016;
    *(float *)(param_3 + 8) = (float)(GhidraSub((void *)&(auVar12), 8, 4) >> 0x18) * 0.007874016;
    *(float *)(param_3 + 0xc) = (float)(GhidraSub((void *)&(auVar13), 12, 4) >> 0x18) * 0.007874016;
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
// D3DXTex__CCodec_Q8W8V8U8__Encode
// Address: 1800c1740   Size: 1149 bytes
// Mangled: ?Encode@CCodec_Q8W8V8U8@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __cdecl D3DXTex__CCodec_Q8W8V8U8__Encode(unsigned int,unsigned int,struct
   D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex__CCodec_Q8W8V8U8__Encode(CCodec_Q8W8V8U8 *self,uint param_1,uint param_2,D3DXCOLOR *param_3)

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
  int local_res10;
  uint local_d8 [4];
  float local_c8 [36];
  
  uVar12 = 0;
  if (*(int *)&self->field_0x68 != 0) {
    param_3 = CCodec__Convert((CCodec *)self,param_3);
  }
  if (*(int *)&self->field_0x14 != 0) {
    param_3 = CCodec__EncodeGamma22((CCodec *)self,param_3);
  }
  uVar6 = *(int *)&self->field_0x88 - 1;
  fVar14 = 0.0;
  fVar15 = 0.0;
  fVar16 = 0.0;
  fVar17 = 0.0;
  puVar13 = (uint *)((ulonglong)(param_1 * *(int *)&self->field_0x80) +
                     (ulonglong)(param_1 & 1) * (ulonglong)uVar6 * 4 +
                     (ulonglong)(param_2 * *(int *)((longlong)&self->field_0x80 + 4)) +
                    self->field_0x28);
  lVar1 = self->field_0x40;
  uVar2 = (param_1 & 1 ^ 1) * 2;
  uVar6 = -(uint)((param_1 & 1) != 0) & uVar6;
  if (self->field_0x78 != 0) {
    CCodec__AddDiffusionError((CCodec *)self,param_3);
  }
  if (*(int *)&self->field_0x88 != 0) {
    do {
      uVar4 = (ulonglong)uVar6;
      lVar8 = 0;
      local_c8[0] = (fVar14 + *(float *)(param_3 + uVar4 * 0x10)) * 127.0;
      local_c8[1] = (fVar15 + *(float *)(param_3 + uVar4 * 0x10 + 4)) * 127.0;
      local_c8[2] = (fVar16 + *(float *)(param_3 + uVar4 * 0x10 + 8)) * 127.0;
      local_c8[3] = (fVar17 + *(float *)(param_3 + uVar4 * 0x10 + 0xc)) * 127.0;
      do {
        local_res10 = uVar2 - 1;
        *(int *)((longlong)local_d8 + lVar8) =
             (int)(*(float *)(lVar1 + ((ulonglong)((param_1 & 3) << 3) + (ulonglong)(param_2 & 3)) *
                                      4 + (ulonglong)(uVar12 & 3) * 4) +
                  *(float *)((longlong)local_c8 + lVar8));
        lVar8 = lVar8 + 4;
      } while (lVar8 < 0x10);
      lVar8 = self->field_0x78;
      if (lVar8 != 0) {
        uVar9 = (ulonglong)(uVar6 + 1);
        uVar11 = (ulonglong)((uVar6 - (uVar2 - 1)) + 1);
        fVar15 = (local_c8[0] - (float)(int)local_d8[0]) / 127.0;
        *(float *)(lVar8 + uVar11 * 0x10) = fVar15 * 0.1875 + *(float *)(lVar8 + uVar11 * 0x10);
        uVar4 = (ulonglong)(uVar2 + uVar6);
        *(float *)(self->field_0x78 + uVar9 * 0x10) =
             fVar15 * 0.3125 + *(float *)(self->field_0x78 + uVar9 * 0x10);
        fVar14 = fVar15 * 0.4375;
        *(float *)(self->field_0x78 + uVar4 * 0x10) =
             fVar15 * 0.0625 + *(float *)(self->field_0x78 + uVar4 * 0x10);
        fVar16 = (local_c8[1] - (float)(int)local_d8[1]) / 127.0;
        *(float *)(self->field_0x78 + 4 + uVar11 * 0x10) =
             fVar16 * 0.1875 + *(float *)(self->field_0x78 + 4 + uVar11 * 0x10);
        *(float *)(self->field_0x78 + 4 + uVar9 * 0x10) =
             fVar16 * 0.3125 + *(float *)(self->field_0x78 + 4 + uVar9 * 0x10);
        fVar15 = fVar16 * 0.4375;
        *(float *)(self->field_0x78 + 4 + uVar4 * 0x10) =
             fVar16 * 0.0625 + *(float *)(self->field_0x78 + 4 + uVar4 * 0x10);
        fVar17 = (local_c8[2] - (float)(int)local_d8[2]) / 127.0;
        *(float *)(self->field_0x78 + 8 + uVar11 * 0x10) =
             fVar17 * 0.1875 + *(float *)(self->field_0x78 + 8 + uVar11 * 0x10);
        *(float *)(self->field_0x78 + 8 + uVar9 * 0x10) =
             fVar17 * 0.3125 + *(float *)(self->field_0x78 + 8 + uVar9 * 0x10);
        fVar16 = fVar17 * 0.4375;
        *(float *)(self->field_0x78 + 8 + uVar4 * 0x10) =
             fVar17 * 0.0625 + *(float *)(self->field_0x78 + 8 + uVar4 * 0x10);
        fVar18 = (local_c8[3] - (float)(int)local_d8[3]) / 127.0;
        *(float *)(self->field_0x78 + 0xc + uVar11 * 0x10) =
             fVar18 * 0.1875 + *(float *)(self->field_0x78 + 0xc + uVar11 * 0x10);
        *(float *)(self->field_0x78 + 0xc + uVar9 * 0x10) =
             fVar18 * 0.3125 + *(float *)(self->field_0x78 + 0xc + uVar9 * 0x10);
        fVar17 = fVar18 * 0.4375;
        *(float *)(self->field_0x78 + 0xc + uVar4 * 0x10) =
             fVar18 * 0.0625 + *(float *)(self->field_0x78 + 0xc + uVar4 * 0x10);
      }
      if (((int)local_d8[0] < 0x7f) && ((int)local_d8[0] < -0x7e)) {
        uVar10 = 0xffffff81;
      }
      else {
        uVar10 = 0x7f;
        if ((int)local_d8[0] < 0x7f) {
          uVar10 = local_d8[0];
        }
      }
      if (((int)local_d8[1] < 0x7f) && ((int)local_d8[1] < -0x7e)) {
        uVar7 = 0xffffff81;
      }
      else {
        uVar7 = 0x7f;
        if ((int)local_d8[1] < 0x7f) {
          uVar7 = local_d8[1];
        }
      }
      if (((int)local_d8[2] < 0x7f) && ((int)local_d8[2] < -0x7e)) {
        uVar3 = 0xffffff81;
      }
      else {
        uVar3 = 0x7f;
        if ((int)local_d8[2] < 0x7f) {
          uVar3 = local_d8[2];
        }
      }
      if (((int)local_d8[3] < 0x7f) && ((int)local_d8[3] < -0x7e)) {
        uVar5 = -0x7f;
      }
      else {
        uVar5 = 0x7f;
        if ((int)local_d8[3] < 0x7f) {
          uVar5 = local_d8[3];
        }
      }
      uVar12 = uVar12 + 1;
      uVar6 = uVar6 + local_res10;
      *puVar13 = ((uVar5 << 8 | uVar3 & 0xff) << 8 | uVar7 & 0xff) << 8 | uVar10 & 0xff;
      puVar13 = puVar13 + ((ulonglong)uVar2 - 1);
      local_d8[0] = uVar10;
      local_d8[1] = uVar7;
      local_d8[2] = uVar3;
      local_d8[3] = uVar5;
    } while (uVar12 < *(uint *)&self->field_0x88);
  }
  return;
}

