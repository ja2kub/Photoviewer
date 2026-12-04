// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader__CNodeUsage
#include "../types.h"

// ==========================================================================
// D3DXShader__CNodeUsage__Copy
// Address: 1800fba90   Size: 173 bytes
// Mangled: ?Copy@CNodeUsage@D3DXShader@@UEAAPEAV12@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual class D3DXShader__CNodeUsage * __ptr64 __cdecl D3DXShader__CNodeUsage__Copy(void)
   __ptr64 */

CNodeUsage * __thiscall D3DXShader__CNodeUsage__Copy(CNodeUsage *self)

{
  CNodeUsage *pCVar1;
  longlong lVar2;
  
  pCVar1 = (CNodeUsage *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
  if (pCVar1 == (CNodeUsage *)0x0) {
LAB_1800fbb30:
    pCVar1 = (CNodeUsage *)0x0;
  }
  else {
    *(undefined8 *)&pCVar1->field_0x10 = 0;
    *(undefined8 *)&pCVar1->field_0x18 = 0;
    *(undefined4 *)&pCVar1->field_0x20 = 0;
    pCVar1->field_0x28 = 0;
    pCVar1->field_0x30 = 0;
    *(undefined4 *)&pCVar1->field_0x8 = 7;
    pCVar1->vftable = (CNodeUsage_vtbl *)&D3DXShader_CNodeUsage___vftable_;
    *(undefined4 *)&pCVar1->field_0x20 = *(undefined4 *)&self->field_0x20;
    if ((longlong *)self->field_0x28 != (longlong *)0x0) {
      lVar2 = (**(code **)(*(longlong *)self->field_0x28 + 8))(self->field_0x28);
      pCVar1->field_0x28 = lVar2;
      if (lVar2 == 0) goto LAB_1800fbb30;
    }
    if ((longlong *)self->field_0x30 != (longlong *)0x0) {
      lVar2 = (**(code **)(*(longlong *)self->field_0x30 + 8))(self->field_0x30);
      pCVar1->field_0x30 = lVar2;
      pCVar1 = (CNodeUsage *)(-(ulonglong)(lVar2 != 0) & (ulonglong)pCVar1);
    }
  }
  return pCVar1;
}

// ==========================================================================
// D3DXShader__CNodeUsage__IsEqual
// Address: 1800fc4f0   Size: 97 bytes
// Mangled: ?IsEqual@CNodeUsage@D3DXShader@@UEAAHPEAVCNode@2@@Z
// ==========================================================================
/* public: virtual int __cdecl D3DXShader__CNodeUsage__IsEqual(class D3DXShader__CNode * __ptr64)
   __ptr64 */

int __thiscall D3DXShader__CNodeUsage__IsEqual(CNodeUsage *self,CNode *param_1)

{
  int iVar1;
  
  iVar1 = CNode__IsEqual((CNode *)self,param_1);
  if (((iVar1 == 0) || (*(int *)&self->field_0x20 != *(int *)param_1[2].pad_0x0)) ||
     (iVar1 = CNode__IsEqual((CNode *)self->field_0x28,(CNode *)param_1[2].field_0x8), iVar1 == 0))
  {
    return 0;
  }
  iVar1 = CNode__IsEqual((CNode *)self->field_0x30,*(CNode **)param_1[3].pad_0x0);
  return (uint)(iVar1 != 0);
}

