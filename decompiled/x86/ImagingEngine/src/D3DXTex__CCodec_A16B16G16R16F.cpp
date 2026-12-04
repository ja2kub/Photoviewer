// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex::CCodec_A16B16G16R16F
#include "../types.h"

// ==========================================================================
// D3DXTex::CCodec_A16B16G16R16F::Encode
// Address: 10111400   Size: 67 bytes
// Mangled: ?Encode@CCodec_A16B16G16R16F@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex::CCodec_A16B16G16R16F::Encode(unsigned int,unsigned
   int,struct D3DXCOLOR *) */

void __thiscall
D3DXTex::CCodec_A16B16G16R16F::Encode
          (CCodec_A16B16G16R16F *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  if (*(int *)&this->field_0x10 != 0) {
    param_3 = CCodec::EncodeGamma22((CCodec *)this,param_3);
  }
  _D3DXFloat32To16Array_12
            ((D3DXFLOAT16 *)
             (*(int *)&this->field_0x60 * param_1 + *(int *)((int)&this->field_0x60 + 4) * param_2 +
             *(int *)&this->field_0x20),(float *)param_3,*(int *)&this->field_0x68 << 2);
  return;
}

// ==========================================================================
// D3DXTex::CCodec_A16B16G16R16F::Decode
// Address: 101138c0   Size: 80 bytes
// Mangled: ?Decode@CCodec_A16B16G16R16F@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex::CCodec_A16B16G16R16F::Decode(unsigned int,unsigned
   int,struct D3DXCOLOR *) */

void __thiscall
D3DXTex::CCodec_A16B16G16R16F::Decode
          (CCodec_A16B16G16R16F *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  _D3DXFloat16To32Array_12
            ((float *)param_3,
             (D3DXFLOAT16 *)
             (*(int *)&this->field_0x60 * param_1 + *(int *)((int)&this->field_0x60 + 4) * param_2 +
             *(int *)&this->field_0x20),*(int *)&this->field_0x68 << 2);
  if (*(int *)&this->field_0x18 != 0) {
    CCodec::ColorKey((CCodec *)this,param_3);
  }
  if (*(int *)&this->field_0x10 != 0) {
    CCodec::DecodeGamma22((CCodec *)this,param_3);
  }
  return;
}

