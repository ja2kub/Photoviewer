// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex::CCodec_D32F_LOCKABLE
#include "../types.h"

// ==========================================================================
// D3DXTex::CCodec_D32F_LOCKABLE::Encode
// Address: 101112c0   Size: 77 bytes
// Mangled: ?Encode@CCodec_D32F_LOCKABLE@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex::CCodec_D32F_LOCKABLE::Encode(unsigned int,unsigned
   int,struct D3DXCOLOR *) */

void __thiscall
D3DXTex::CCodec_D32F_LOCKABLE::Encode
          (CCodec_D32F_LOCKABLE *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)&this->field_0x10 != 0) {
    param_3 = CCodec::EncodeGamma22((CCodec *)this,param_3);
  }
  puVar1 = (undefined4 *)
           (*(int *)&this->field_0x60 * param_1 + *(int *)((int)&this->field_0x60 + 4) * param_2 +
           *(int *)&this->field_0x20);
  if (*(int *)&this->field_0x68 != 0) {
    do {
      uVar2 = uVar2 + 1;
      *puVar1 = *(undefined4 *)param_3;
      param_3 = param_3 + 0x10;
      puVar1 = puVar1 + 1;
    } while (uVar2 < *(uint *)&this->field_0x68);
  }
  return;
}

// ==========================================================================
// D3DXTex::CCodec_D32F_LOCKABLE::Decode
// Address: 10113700   Size: 126 bytes
// Mangled: ?Decode@CCodec_D32F_LOCKABLE@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex::CCodec_D32F_LOCKABLE::Decode(unsigned int,unsigned
   int,struct D3DXCOLOR *) */

void __thiscall
D3DXTex::CCodec_D32F_LOCKABLE::Decode
          (CCodec_D32F_LOCKABLE *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)
           (*(int *)&this->field_0x60 * param_1 + *(int *)((int)&this->field_0x60 + 4) * param_2 +
           *(int *)&this->field_0x20);
  puVar1 = puVar2 + *(int *)&this->field_0x68;
  for (; puVar2 < puVar1; puVar2 = puVar2 + 1) {
    *(undefined4 *)param_3 = *puVar2;
    *(undefined4 *)(param_3 + 0xc) = 0x3f800000;
    *(undefined4 *)(param_3 + 8) = 0x3f800000;
    *(undefined4 *)(param_3 + 4) = 0x3f800000;
    param_3 = param_3 + 0x10;
  }
  if (*(int *)&this->field_0x18 != 0) {
    CCodec::ColorKey((CCodec *)this,param_3 + *(int *)&this->field_0x68 * -0x10);
  }
  if (*(int *)&this->field_0x10 != 0) {
    CCodec::DecodeGamma22((CCodec *)this,param_3 + *(int *)&this->field_0x68 * -0x10);
  }
  return;
}

