// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CCodec_A16B16G16R16F
#include "../compat.h"

// ==========================================================================
// Encode
// Address: 10111400   Size: 67 bytes
// Mangled: ?Encode@CCodec_A16B16G16R16F@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex_CCodec_A16B16G16R16F_Encode(unsigned int,unsigned
   int,struct D3DXCOLOR *) */

void __thiscall
D3DXTex_CCodec_A16B16G16R16F_Encode
          (CCodec_A16B16G16R16F *self,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  if (*(int *)&self->field_0x10 != 0) {
    param_3 = CCodec__EncodeGamma22((CCodec *)self,param_3);
  }
  _D3DXFloat32To16Array_12
            ((D3DXFLOAT16 *)
             (*(int *)&self->field_0x60 * param_1 + *(int *)((int)&self->field_0x60 + 4) * param_2 +
             *(int *)&self->field_0x20),(float *)param_3,*(int *)&self->field_0x68 << 2);
  return;
}

// ==========================================================================
// Decode
// Address: 101138c0   Size: 80 bytes
// Mangled: ?Decode@CCodec_A16B16G16R16F@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex_CCodec_A16B16G16R16F_Decode(unsigned int,unsigned
   int,struct D3DXCOLOR *) */

void __thiscall
D3DXTex_CCodec_A16B16G16R16F_Decode
          (CCodec_A16B16G16R16F *self,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  _D3DXFloat16To32Array_12
            ((float *)param_3,
             (D3DXFLOAT16 *)
             (*(int *)&self->field_0x60 * param_1 + *(int *)((int)&self->field_0x60 + 4) * param_2 +
             *(int *)&self->field_0x20),*(int *)&self->field_0x68 << 2);
  if (*(int *)&self->field_0x18 != 0) {
    CCodec__ColorKey((CCodec *)self,param_3);
  }
  if (*(int *)&self->field_0x10 != 0) {
    CCodec__DecodeGamma22((CCodec *)self,param_3);
  }
  return;
}

