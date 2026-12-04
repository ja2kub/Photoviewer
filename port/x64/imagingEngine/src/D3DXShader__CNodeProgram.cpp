// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader__CNodeProgram
#include "../types.h"

// ==========================================================================
// D3DXShader__CNodeProgram__Copy
// Address: 1800fb4c0   Size: 148 bytes
// Mangled: ?Copy@CNodeProgram@D3DXShader@@UEAAPEAV12@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual class D3DXShader__CNodeProgram * __ptr64 __cdecl
   D3DXShader__CNodeProgram__Copy(void) __ptr64 */

CNodeProgram * __thiscall D3DXShader__CNodeProgram__Copy(CNodeProgram *self)

{
  CNodeProgram *pCVar1;
  longlong lVar2;
  
  pCVar1 = (CNodeProgram *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
  if (pCVar1 != (CNodeProgram *)0x0) {
    *(undefined4 *)&pCVar1->field_0x8 = 4;
    *(undefined8 *)&pCVar1->field_0x10 = 0;
    *(undefined8 *)&pCVar1->field_0x18 = 0;
    pCVar1->vftable = (CNodeProgram_vtbl *)&D3DXShader_CNodeProgram___vftable_;
    pCVar1->field_0x20 = 0;
    *(undefined4 *)&pCVar1->field_0x28 = 0;
    pCVar1->field_0x30 = 0;
    *(undefined4 *)&pCVar1->field_0x20 = *(undefined4 *)&self->field_0x20;
    *(undefined4 *)((longlong)&pCVar1->field_0x20 + 4) =
         *(undefined4 *)((longlong)&self->field_0x20 + 4);
    *(undefined4 *)&pCVar1->field_0x28 = *(undefined4 *)&self->field_0x28;
    if ((longlong *)self->field_0x30 != (longlong *)0x0) {
      lVar2 = (**(code **)(*(longlong *)self->field_0x30 + 8))(self->field_0x30);
      pCVar1->field_0x30 = lVar2;
      pCVar1 = (CNodeProgram *)(-(ulonglong)(lVar2 != 0) & (ulonglong)pCVar1);
    }
  }
  return pCVar1;
}

// ==========================================================================
// D3DXShader__CNodeProgram__IsEqual
// Address: 1800fc170   Size: 86 bytes
// Mangled: ?IsEqual@CNodeProgram@D3DXShader@@UEAAHPEAVCNode@2@@Z
// ==========================================================================
/* public: virtual int __cdecl D3DXShader__CNodeProgram__IsEqual(class D3DXShader__CNode * __ptr64)
   __ptr64 */

int __thiscall D3DXShader__CNodeProgram__IsEqual(CNodeProgram *self,CNode *param_1)

{
  int iVar1;
  
  iVar1 = CNode__IsEqual((CNode *)self,param_1);
  if ((((iVar1 == 0) || (*(int *)&self->field_0x20 != *(int *)param_1[2].pad_0x0)) ||
      (*(int *)((longlong)&self->field_0x20 + 4) != *(int *)(param_1[2].pad_0x0 + 4))) ||
     ((*(int *)&self->field_0x28 != *(int *)&param_1[2].field_0x8 ||
      (iVar1 = CNode__IsEqual((CNode *)self->field_0x30,*(CNode **)param_1[3].pad_0x0), iVar1 == 0))
     )) {
    return 0;
  }
  return 1;
}

