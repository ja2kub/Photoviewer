// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CCodec_R16F
#include "../compat.h"

// ==========================================================================
// Encode
// Address: 10111320   Size: 97 bytes
// Mangled: ?Encode@CCodec_R16F@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex_CCodec_R16F_Encode(unsigned int,unsigned int,struct
   D3DXCOLOR *) */

void D3DXTex_CCodec_R16F_Encode(CCodec_R16F *self,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  uint uVar1;
  D3DXFLOAT16 *pDVar2;
  D3DXCOLOR *local_8;
  
  uVar1 = 0;
  if (*(int *)&self->field_0x10 == 0) {
    local_8 = param_3;
  }
  else {
    local_8 = CCodec__EncodeGamma22((CCodec *)self,param_3);
  }
  pDVar2 = (D3DXFLOAT16 *)
           (*(int *)&self->field_0x60 * param_1 + *(int *)((int)&self->field_0x60 + 4) * param_2 +
           *(int *)&self->field_0x20);
  if (*(int *)&self->field_0x68 != 0) {
    do {
      _D3DXFloat32To16Array_12(pDVar2,(float *)local_8,1);
      pDVar2 = pDVar2 + 2;
      uVar1 = uVar1 + 1;
      local_8 = local_8 + 0x10;
    } while (uVar1 < *(uint *)&self->field_0x68);
  }
  return;
}

// ==========================================================================
// Decode
// Address: 10113790   Size: 145 bytes
// Mangled: ?Decode@CCodec_R16F@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex_CCodec_R16F_Decode(unsigned int,unsigned int,struct
   D3DXCOLOR *) */

void D3DXTex_CCodec_R16F_Decode(CCodec_R16F *self,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  D3DXFLOAT16 *pDVar1;
  D3DXFLOAT16 *pDVar2;
  
  pDVar2 = (D3DXFLOAT16 *)
           (*(int *)&self->field_0x60 * param_1 + *(int *)((int)&self->field_0x60 + 4) * param_2 +
           *(int *)&self->field_0x20);
  pDVar1 = pDVar2 + *(int *)&self->field_0x68 * 2;
  if (pDVar2 < pDVar1) {
    do {
      _D3DXFloat16To32Array_12((float *)param_3,pDVar2,1);
      *(float *)(param_3 + 0xc) = 1.0;
      pDVar2 = pDVar2 + 2;
      *(float *)(param_3 + 8) = 1.0;
      *(float *)(param_3 + 4) = 1.0;
      param_3 = param_3 + 0x10;
    } while (pDVar2 < pDVar1);
  }
  if (*(int *)&self->field_0x18 != 0) {
    CCodec__ColorKey((CCodec *)self,param_3 + *(int *)&self->field_0x68 * -0x10);
  }
  if (*(int *)&self->field_0x10 != 0) {
    CCodec__DecodeGamma22((CCodec *)self,param_3 + *(int *)&self->field_0x68 * -0x10);
  }
  return;
}

