// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex::CCodec_P8
#include "../types.h"

// ==========================================================================
// D3DXTex::CCodec_P8::Decode
// Address: 1800bb200   Size: 149 bytes
// Mangled: ?Decode@CCodec_P8@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __cdecl D3DXTex::CCodec_P8::Decode(unsigned int,unsigned int,struct
   D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex::CCodec_P8::Decode(CCodec_P8 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  pbVar3 = (byte *)((ulonglong)(param_1 * *(int *)&this->field_0x80) +
                    (ulonglong)(param_2 * *(int *)((longlong)&this->field_0x80 + 4)) +
                   this->field_0x28);
  pbVar4 = pbVar3 + *(uint *)&this->field_0x88;
  for (; pbVar3 < pbVar4; pbVar3 = pbVar3 + 1) {
    puVar1 = (undefined8 *)(this->field_0x48 + (ulonglong)*pbVar3 * 0x10);
    uVar2 = puVar1[1];
    *(undefined8 *)param_3 = *puVar1;
    *(undefined8 *)(param_3 + 8) = uVar2;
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
// D3DXTex::CCodec_P8::Encode
// Address: 1800c1190   Size: 276 bytes
// Mangled: ?Encode@CCodec_P8@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __cdecl D3DXTex::CCodec_P8::Encode(unsigned int,unsigned int,struct
   D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex::CCodec_P8::Encode(CCodec_P8 *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  uint uVar1;
  undefined1 *puVar2;
  float *pfVar3;
  uint uVar4;
  ulonglong uVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  
  if (*(int *)&this->field_0x68 != 0) {
    param_3 = CCodec::Convert((CCodec *)this,param_3);
  }
  if (*(int *)&this->field_0x14 != 0) {
    param_3 = CCodec::EncodeGamma22((CCodec *)this,param_3);
  }
  uVar5 = 0;
  puVar2 = (undefined1 *)
           ((ulonglong)(param_1 * *(int *)&this->field_0x80) +
            (ulonglong)(param_2 * *(int *)((longlong)&this->field_0x80 + 4)) + this->field_0x28);
  if (*(int *)&this->field_0x88 != 0) {
    do {
      fVar8 = 3.4028235e+38;
      pfVar3 = (float *)this->field_0x48;
      uVar6 = 0;
      uVar4 = 0;
      do {
        fVar7 = (*(float *)(param_3 + uVar5 * 0x10 + 4) - pfVar3[1]) *
                (*(float *)(param_3 + uVar5 * 0x10 + 4) - pfVar3[1]) +
                (*(float *)(param_3 + uVar5 * 0x10) - *pfVar3) *
                (*(float *)(param_3 + uVar5 * 0x10) - *pfVar3) +
                (*(float *)(param_3 + uVar5 * 0x10 + 8) - pfVar3[2]) *
                (*(float *)(param_3 + uVar5 * 0x10 + 8) - pfVar3[2]) +
                (*(float *)(param_3 + uVar5 * 0x10 + 0xc) - pfVar3[3]) *
                (*(float *)(param_3 + uVar5 * 0x10 + 0xc) - pfVar3[3]);
        uVar1 = uVar6;
        if (fVar8 <= fVar7) {
          uVar1 = uVar4;
          fVar7 = fVar8;
        }
        fVar8 = fVar7;
        uVar6 = uVar6 + 1;
        pfVar3 = pfVar3 + 4;
        uVar4 = uVar1;
      } while (uVar6 < 0x100);
      *puVar2 = (char)uVar1;
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
      puVar2 = puVar2 + 1;
    } while (uVar4 < *(uint *)&this->field_0x88);
  }
  return;
}

