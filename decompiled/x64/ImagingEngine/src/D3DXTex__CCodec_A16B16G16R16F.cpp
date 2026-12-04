// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex::CCodec_A16B16G16R16F
#include "../types.h"

// ==========================================================================
// D3DXTex::CCodec_A16B16G16R16F::Decode
// Address: 1800b9dc0   Size: 115 bytes
// Mangled: ?Decode@CCodec_A16B16G16R16F@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl D3DXTex::CCodec_A16B16G16R16F::Decode(unsigned int,unsigned
   int,struct D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex::CCodec_A16B16G16R16F::Decode
          (CCodec_A16B16G16R16F *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  (*(code *)PTR_init_D3DXFloat16To32Array_1801d4578)
            (param_3,(ulonglong)(param_1 * *(int *)&this->field_0x80) +
                     (ulonglong)(param_2 * *(int *)((longlong)&this->field_0x80 + 4)) +
                     this->field_0x28,*(int *)&this->field_0x88 << 2);
  if (*(int *)&this->field_0x1c != 0) {
    CCodec::ColorKey((CCodec *)this,param_3);
  }
  if (*(int *)&this->field_0x14 != 0) {
    CCodec::DecodeGamma22((CCodec *)this,param_3);
  }
  return;
}

// ==========================================================================
// D3DXTex::CCodec_A16B16G16R16F::Encode
// Address: 1800bcc30   Size: 106 bytes
// Mangled: ?Encode@CCodec_A16B16G16R16F@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl D3DXTex::CCodec_A16B16G16R16F::Encode(unsigned int,unsigned
   int,struct D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex::CCodec_A16B16G16R16F::Encode
          (CCodec_A16B16G16R16F *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  if (*(int *)&this->field_0x14 != 0) {
    param_3 = CCodec::EncodeGamma22((CCodec *)this,param_3);
  }
  (*(code *)PTR_init_D3DXFloat32To16Array_1801d4570)
            ((ulonglong)(param_1 * *(int *)&this->field_0x80) +
             (ulonglong)(param_2 * *(int *)((longlong)&this->field_0x80 + 4)) + this->field_0x28,
             param_3,*(int *)&this->field_0x88 << 2);
  return;
}

