// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex__CCodec_R16F
#include "../types.h"

// ==========================================================================
// D3DXTex__CCodec_R16F__Decode
// Address: 1800bb4c0   Size: 204 bytes
// Mangled: ?Decode@CCodec_R16F@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl D3DXTex__CCodec_R16F__Decode(unsigned int,unsigned int,struct
   D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex__CCodec_R16F__Decode(CCodec_R16F *self,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  uVar2 = (ulonglong)(param_1 * *(int *)&self->field_0x80) +
          (ulonglong)(param_2 * *(int *)((longlong)&self->field_0x80 + 4)) + self->field_0x28;
  uVar1 = uVar2 + (ulonglong)*(uint *)&self->field_0x88 * 2;
  for (; uVar2 < uVar1; uVar2 = uVar2 + 2) {
    (*(code *)PTR_init_D3DXFloat16To32Array_1801d4578)(param_3,uVar2,1);
    *(undefined4 *)(param_3 + 0xc) = 0x3f800000;
    *(undefined4 *)(param_3 + 8) = 0x3f800000;
    *(undefined4 *)(param_3 + 4) = 0x3f800000;
    param_3 = param_3 + 0x10;
  }
  if (*(int *)&self->field_0x1c != 0) {
    CCodec__ColorKey((CCodec *)self,param_3 + (ulonglong)*(uint *)&self->field_0x88 * -0x10);
  }
  if (*(int *)&self->field_0x14 != 0) {
    CCodec__DecodeGamma22((CCodec *)self,param_3 + (ulonglong)*(uint *)&self->field_0x88 * -0x10);
  }
  return;
}

// ==========================================================================
// D3DXTex__CCodec_R16F__Encode
// Address: 1800c1bd0   Size: 158 bytes
// Mangled: ?Encode@CCodec_R16F@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl D3DXTex__CCodec_R16F__Encode(unsigned int,unsigned int,struct
   D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex__CCodec_R16F__Encode(CCodec_R16F *self,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar3 = 0;
  if (*(int *)&self->field_0x14 != 0) {
    param_3 = CCodec__EncodeGamma22((CCodec *)self,param_3);
  }
  lVar1 = (ulonglong)(param_1 * *(int *)&self->field_0x80) +
          (ulonglong)(param_2 * *(int *)((longlong)&self->field_0x80 + 4)) + self->field_0x28;
  if (*(int *)&self->field_0x88 != 0) {
    do {
      (*(code *)PTR_init_D3DXFloat32To16Array_1801d4570)(lVar1,param_3 + uVar3 * 0x10,1);
      lVar1 = lVar1 + 2;
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar2;
    } while (uVar2 < *(uint *)&self->field_0x88);
  }
  return;
}

