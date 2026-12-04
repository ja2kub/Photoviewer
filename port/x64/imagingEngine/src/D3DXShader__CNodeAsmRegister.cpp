// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader__CNodeAsmRegister
#include "../types.h"

// ==========================================================================
// D3DXShader__CNodeAsmRegister__Copy
// Address: 180163090   Size: 181 bytes
// Mangled: ?Copy@CNodeAsmRegister@D3DXShader@@UEAAPEAV12@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual class D3DXShader__CNodeAsmRegister * __ptr64 __cdecl
   D3DXShader__CNodeAsmRegister__Copy(void) __ptr64 */

CNodeAsmRegister * __thiscall D3DXShader__CNodeAsmRegister__Copy(CNodeAsmRegister *self)

{
  CNodeAsmRegister *pCVar1;
  longlong lVar2;
  
  pCVar1 = (CNodeAsmRegister *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x40,0x10);
  if (pCVar1 != (CNodeAsmRegister *)0x0) {
    *(undefined4 *)&pCVar1->field_0x8 = 0x13;
    *(undefined8 *)&pCVar1->field_0x10 = 0;
    *(undefined8 *)&pCVar1->field_0x18 = 0;
    pCVar1->vftable = (CNodeAsmRegister_vtbl *)&D3DXShader_CNodeAsmRegister___vftable_;
    pCVar1->field_0x20 = 0;
    pCVar1->field_0x28 = 0;
    *(undefined4 *)&pCVar1->field_0x30 = 0xf0000;
    *(undefined4 *)((longlong)&pCVar1->field_0x30 + 4) = 0xe40000;
    pCVar1->field_0x38 = 0;
    *(undefined4 *)&pCVar1->field_0x20 = *(undefined4 *)&self->field_0x20;
    *(undefined4 *)((longlong)&pCVar1->field_0x20 + 4) =
         *(undefined4 *)((longlong)&self->field_0x20 + 4);
    *(undefined4 *)&pCVar1->field_0x28 = *(undefined4 *)&self->field_0x28;
    *(undefined4 *)((longlong)&pCVar1->field_0x28 + 4) =
         *(undefined4 *)((longlong)&self->field_0x28 + 4);
    *(undefined4 *)&pCVar1->field_0x30 = *(undefined4 *)&self->field_0x30;
    *(undefined4 *)((longlong)&pCVar1->field_0x30 + 4) =
         *(undefined4 *)((longlong)&self->field_0x30 + 4);
    if ((longlong *)self->field_0x38 != (longlong *)0x0) {
      lVar2 = (**(code **)(*(longlong *)self->field_0x38 + 8))(self->field_0x38);
      pCVar1->field_0x38 = lVar2;
      pCVar1 = (CNodeAsmRegister *)(-(ulonglong)(lVar2 != 0) & (ulonglong)pCVar1);
    }
  }
  return pCVar1;
}

