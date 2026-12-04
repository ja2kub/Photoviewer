// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CCodec_A32B32G32R32F
#include "../compat.h"

// ==========================================================================
// Encode
// Address: 101114b0   Size: 70 bytes
// Mangled: ?Encode@CCodec_A32B32G32R32F@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex_CCodec_A32B32G32R32F_Encode(unsigned int,unsigned
   int,struct D3DXCOLOR *) */

void __thiscall
D3DXTex_CCodec_A32B32G32R32F_Encode
          (CCodec_A32B32G32R32F *self,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  if (*(int *)&self->field_0x10 != 0) {
    param_3 = CCodec__EncodeGamma22((CCodec *)self,param_3);
  }
  memcpy((void *)(*(int *)&self->field_0x60 * param_1 +
                  *(int *)((int)&self->field_0x60 + 4) * param_2 + *(int *)&self->field_0x20),
         param_3,*(int *)&self->field_0x68 << 4);
  return;
}

// ==========================================================================
// Decode
// Address: 101139b0   Size: 83 bytes
// Mangled: ?Decode@CCodec_A32B32G32R32F@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex_CCodec_A32B32G32R32F_Decode(unsigned int,unsigned
   int,struct D3DXCOLOR *) */

void __thiscall
D3DXTex_CCodec_A32B32G32R32F_Decode
          (CCodec_A32B32G32R32F *self,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  memcpy(param_3,(void *)(*(int *)&self->field_0x60 * param_1 +
                          *(int *)((int)&self->field_0x60 + 4) * param_2 + *(int *)&self->field_0x20
                         ),*(int *)&self->field_0x68 << 4);
  if (*(int *)&self->field_0x18 != 0) {
    CCodec__ColorKey((CCodec *)self,param_3);
  }
  if (*(int *)&self->field_0x10 != 0) {
    CCodec__DecodeGamma22((CCodec *)self,param_3);
  }
  return;
}

