// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex::CCodec_G32R32F
#include "../types.h"

// ==========================================================================
// D3DXTex::CCodec_G32R32F::Decode
// Address: 1800bafa0   Size: 152 bytes
// Mangled: ?Decode@CCodec_G32R32F@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __cdecl D3DXTex::CCodec_G32R32F::Decode(unsigned int,unsigned int,struct
   D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex::CCodec_G32R32F::Decode(CCodec_G32R32F *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)
           ((ulonglong)(param_1 * *(int *)&this->field_0x80) +
            (ulonglong)(param_2 * *(int *)((longlong)&this->field_0x80 + 4)) + this->field_0x28);
  puVar1 = puVar2 + (uint)(*(int *)&this->field_0x88 * 2);
  for (; puVar2 < puVar1; puVar2 = puVar2 + 2) {
    *(undefined4 *)param_3 = *puVar2;
    *(undefined4 *)(param_3 + 4) = puVar2[1];
    *(undefined4 *)(param_3 + 0xc) = 0x3f800000;
    *(undefined4 *)(param_3 + 8) = 0x3f800000;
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
// D3DXTex::CCodec_G32R32F::Encode
// Address: 1800c0b30   Size: 133 bytes
// Mangled: ?Encode@CCodec_G32R32F@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __cdecl D3DXTex::CCodec_G32R32F::Encode(unsigned int,unsigned int,struct
   D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex::CCodec_G32R32F::Encode(CCodec_G32R32F *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  ulonglong uVar3;
  
  if (*(int *)&this->field_0x14 != 0) {
    param_3 = CCodec::EncodeGamma22((CCodec *)this,param_3);
  }
  puVar1 = (undefined4 *)
           ((ulonglong)(param_1 * *(int *)&this->field_0x80) +
            (ulonglong)(param_2 * *(int *)((longlong)&this->field_0x80 + 4)) + this->field_0x28);
  uVar3 = 0;
  if (*(int *)&this->field_0x88 != 0) {
    do {
      uVar2 = (int)uVar3 + 1;
      *puVar1 = *(undefined4 *)(param_3 + uVar3 * 0x10);
      puVar1[1] = *(undefined4 *)(param_3 + uVar3 * 0x10 + 4);
      puVar1 = puVar1 + 2;
      uVar3 = (ulonglong)uVar2;
    } while (uVar2 < *(uint *)&this->field_0x88);
  }
  return;
}

