// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader__CNodeAsmInstruction
#include "../types.h"

// ==========================================================================
// D3DXShader__CNodeAsmInstruction__Copy
// Address: 180162f30   Size: 344 bytes
// Mangled: ?Copy@CNodeAsmInstruction@D3DXShader@@UEAAPEAV12@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual class D3DXShader__CNodeAsmInstruction * __ptr64 __cdecl
   D3DXShader__CNodeAsmInstruction__Copy(void) __ptr64 */

CNodeAsmInstruction * __thiscall D3DXShader__CNodeAsmInstruction__Copy(CNodeAsmInstruction *self)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  CNodeAsmInstruction *pCVar5;
  longlong lVar6;
  ulonglong uVar7;
  
  pCVar5 = (CNodeAsmInstruction *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x98,0x10);
  if (pCVar5 == (CNodeAsmInstruction *)0x0) {
LAB_180163071:
    pCVar5 = (CNodeAsmInstruction *)0x0;
  }
  else {
    *(undefined8 *)&pCVar5->field_0x10 = 0;
    *(undefined8 *)&pCVar5->field_0x18 = 0;
    *(undefined4 *)&pCVar5->field_0x50 = 0;
    *(undefined4 *)((longlong)&pCVar5->field_0x50 + 4) = 0;
    *(undefined4 *)&pCVar5->field_0x58 = 0;
    pCVar5->field_0x60 = 0;
    pCVar5->field_0x68 = 0;
    *(undefined4 *)&pCVar5->field_0x90 = 0;
    *(undefined4 *)((longlong)&pCVar5->field_0x90 + 4) = 0;
    *(undefined4 *)&pCVar5->field_0x8 = 0x12;
    pCVar5->vftable = (CNodeAsmInstruction_vtbl *)&D3DXShader_CNodeAsmInstruction___vftable_;
    pCVar5->field_0x20 = 0;
    pCVar5->field_0x28 = 0;
    pCVar5->field_0x30 = 0;
    pCVar5->field_0x38 = 0;
    pCVar5->field_0x40 = 0;
    pCVar5->field_0x48 = 0;
    *(undefined8 *)pCVar5->pad_0x70 = 0;
    *(undefined8 *)(pCVar5->pad_0x70 + 8) = 0;
    *(undefined8 *)(pCVar5->pad_0x70 + 0x10) = 0;
    *(undefined8 *)(pCVar5->pad_0x70 + 0x18) = 0;
    uVar4 = self->field_0x28;
    pCVar5->field_0x20 = self->field_0x20;
    pCVar5->field_0x28 = uVar4;
    uVar1 = *(undefined4 *)((longlong)&self->field_0x30 + 4);
    uVar2 = *(undefined4 *)&self->field_0x38;
    uVar3 = *(undefined4 *)((longlong)&self->field_0x38 + 4);
    *(undefined4 *)&pCVar5->field_0x30 = *(undefined4 *)&self->field_0x30;
    *(undefined4 *)((longlong)&pCVar5->field_0x30 + 4) = uVar1;
    *(undefined4 *)&pCVar5->field_0x38 = uVar2;
    *(undefined4 *)((longlong)&pCVar5->field_0x38 + 4) = uVar3;
    uVar1 = *(undefined4 *)((longlong)&self->field_0x40 + 4);
    uVar2 = *(undefined4 *)&self->field_0x48;
    uVar3 = *(undefined4 *)((longlong)&self->field_0x48 + 4);
    *(undefined4 *)&pCVar5->field_0x40 = *(undefined4 *)&self->field_0x40;
    *(undefined4 *)((longlong)&pCVar5->field_0x40 + 4) = uVar1;
    *(undefined4 *)&pCVar5->field_0x48 = uVar2;
    *(undefined4 *)((longlong)&pCVar5->field_0x48 + 4) = uVar3;
    *(undefined4 *)&pCVar5->field_0x50 = *(undefined4 *)&self->field_0x50;
    *(undefined4 *)((longlong)&pCVar5->field_0x50 + 4) =
         *(undefined4 *)((longlong)&self->field_0x50 + 4);
    *(undefined4 *)&pCVar5->field_0x58 = *(undefined4 *)&self->field_0x58;
    *(undefined4 *)&pCVar5->field_0x90 = *(undefined4 *)&self->field_0x90;
    *(undefined4 *)((longlong)&pCVar5->field_0x90 + 4) =
         *(undefined4 *)((longlong)&self->field_0x90 + 4);
    if ((longlong *)self->field_0x60 != (longlong *)0x0) {
      lVar6 = (**(code **)(*(longlong *)self->field_0x60 + 8))(self->field_0x60);
      pCVar5->field_0x60 = lVar6;
      if (lVar6 == 0) goto LAB_180163071;
    }
    if ((longlong *)self->field_0x68 != (longlong *)0x0) {
      lVar6 = (**(code **)(*(longlong *)self->field_0x68 + 8))(self->field_0x68);
      pCVar5->field_0x68 = lVar6;
      if (lVar6 == 0) goto LAB_180163071;
    }
    for (uVar7 = 0; (uint)uVar7 < 4; uVar7 = (ulonglong)((uint)uVar7 + 1)) {
      if (*(longlong **)(self->pad_0x70 + uVar7 * 8) != (longlong *)0x0) {
        lVar6 = (**(code **)(**(longlong **)(self->pad_0x70 + uVar7 * 8) + 8))(*(void **)((self->pad_0x70 + uVar7 * 8)));
        *(longlong *)(pCVar5->pad_0x70 + uVar7 * 8) = lVar6;
        if (lVar6 == 0) goto LAB_180163071;
      }
    }
  }
  return pCVar5;
}

