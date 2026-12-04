// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex::CCodec_A32B32G32R32F
#include "../types.h"

// ==========================================================================
// D3DXTex::CCodec_A32B32G32R32F::Decode
// Address: 1800ba290   Size: 108 bytes
// Mangled: ?Decode@CCodec_A32B32G32R32F@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __cdecl D3DXTex::CCodec_A32B32G32R32F::Decode(unsigned int,unsigned
   int,struct D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex::CCodec_A32B32G32R32F::Decode
          (CCodec_A32B32G32R32F *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  memcpy(param_3,(void *)((ulonglong)(param_1 * *(int *)&this->field_0x80) +
                          (ulonglong)(param_2 * *(int *)((longlong)&this->field_0x80 + 4)) +
                         this->field_0x28),(ulonglong)*(uint *)&this->field_0x88 << 4);
  if (*(int *)&this->field_0x1c != 0) {
    CCodec::ColorKey((CCodec *)this,param_3);
  }
  if (*(int *)&this->field_0x14 != 0) {
    CCodec::DecodeGamma22((CCodec *)this,param_3);
  }
  return;
}

// ==========================================================================
// D3DXTex::CCodec_A32B32G32R32F::Encode
// Address: 1800bded0   Size: 99 bytes
// Mangled: ?Encode@CCodec_A32B32G32R32F@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __cdecl D3DXTex::CCodec_A32B32G32R32F::Encode(unsigned int,unsigned
   int,struct D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex::CCodec_A32B32G32R32F::Encode
          (CCodec_A32B32G32R32F *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  if (*(int *)&this->field_0x14 != 0) {
    param_3 = CCodec::EncodeGamma22((CCodec *)this,param_3);
  }
  memcpy((void *)((ulonglong)(param_1 * *(int *)&this->field_0x80) +
                  (ulonglong)(param_2 * *(int *)((longlong)&this->field_0x80 + 4)) +
                 this->field_0x28),param_3,(ulonglong)*(uint *)&this->field_0x88 << 4);
  return;
}

