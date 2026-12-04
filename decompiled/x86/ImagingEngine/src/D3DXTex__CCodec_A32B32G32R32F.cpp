// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex::CCodec_A32B32G32R32F
#include "../types.h"

// ==========================================================================
// D3DXTex::CCodec_A32B32G32R32F::Encode
// Address: 101114b0   Size: 70 bytes
// Mangled: ?Encode@CCodec_A32B32G32R32F@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex::CCodec_A32B32G32R32F::Encode(unsigned int,unsigned
   int,struct D3DXCOLOR *) */

void __thiscall
D3DXTex::CCodec_A32B32G32R32F::Encode
          (CCodec_A32B32G32R32F *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  if (*(int *)&this->field_0x10 != 0) {
    param_3 = CCodec::EncodeGamma22((CCodec *)this,param_3);
  }
  memcpy((void *)(*(int *)&this->field_0x60 * param_1 +
                  *(int *)((int)&this->field_0x60 + 4) * param_2 + *(int *)&this->field_0x20),
         param_3,*(int *)&this->field_0x68 << 4);
  return;
}

// ==========================================================================
// D3DXTex::CCodec_A32B32G32R32F::Decode
// Address: 101139b0   Size: 83 bytes
// Mangled: ?Decode@CCodec_A32B32G32R32F@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex::CCodec_A32B32G32R32F::Decode(unsigned int,unsigned
   int,struct D3DXCOLOR *) */

void __thiscall
D3DXTex::CCodec_A32B32G32R32F::Decode
          (CCodec_A32B32G32R32F *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  memcpy(param_3,(void *)(*(int *)&this->field_0x60 * param_1 +
                          *(int *)((int)&this->field_0x60 + 4) * param_2 + *(int *)&this->field_0x20
                         ),*(int *)&this->field_0x68 << 4);
  if (*(int *)&this->field_0x18 != 0) {
    CCodec::ColorKey((CCodec *)this,param_3);
  }
  if (*(int *)&this->field_0x10 != 0) {
    CCodec::DecodeGamma22((CCodec *)this,param_3);
  }
  return;
}

