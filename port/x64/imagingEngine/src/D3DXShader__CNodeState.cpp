// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader__CNodeState
#include "../types.h"

// ==========================================================================
// D3DXShader__CNodeState__Print
// Address: 180007890   Size: 3 bytes
// Mangled: ?Print@CNodeState@D3DXShader@@UEAAXXZ
// ==========================================================================
/* public: virtual void __cdecl D3DXShader__CNodeState__Print(void) __ptr64 */

void __thiscall D3DXShader__CNodeState__Print(CNodeState *self)

{
  return;
}

// ==========================================================================
// D3DXShader__CNodeState__Copy
// Address: 1800fb700   Size: 202 bytes
// Mangled: ?Copy@CNodeState@D3DXShader@@UEAAPEAV12@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual class D3DXShader__CNodeState * __ptr64 __cdecl D3DXShader__CNodeState__Copy(void)
   __ptr64 */

CNodeState * __thiscall D3DXShader__CNodeState__Copy(CNodeState *self)

{
  CNodeState *pCVar1;
  longlong lVar2;
  
  pCVar1 = (CNodeState *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
  if (pCVar1 == (CNodeState *)0x0) {
LAB_1800fb7bd:
    pCVar1 = (CNodeState *)0x0;
  }
  else {
    *(undefined8 *)&pCVar1->field_0x10 = 0;
    *(undefined8 *)&pCVar1->field_0x18 = 0;
    pCVar1->field_0x20 = 0;
    pCVar1->field_0x28 = 0;
    pCVar1->field_0x30 = 0;
    *(undefined4 *)&pCVar1->field_0x8 = 0x10;
    pCVar1->vftable = (CNodeState_vtbl *)&D3DXShader_CNodeState___vftable_;
    if ((longlong *)self->field_0x20 != (longlong *)0x0) {
      lVar2 = (**(code **)(*(longlong *)self->field_0x20 + 8))(self->field_0x20);
      pCVar1->field_0x20 = lVar2;
      if (lVar2 == 0) goto LAB_1800fb7bd;
    }
    if ((longlong *)self->field_0x28 != (longlong *)0x0) {
      lVar2 = (**(code **)(*(longlong *)self->field_0x28 + 8))(self->field_0x28);
      pCVar1->field_0x28 = lVar2;
      if (lVar2 == 0) goto LAB_1800fb7bd;
    }
    if ((longlong *)self->field_0x30 != (longlong *)0x0) {
      lVar2 = (**(code **)(*(longlong *)self->field_0x30 + 8))(self->field_0x30);
      pCVar1->field_0x30 = lVar2;
      pCVar1 = (CNodeState *)(-(ulonglong)(lVar2 != 0) & (ulonglong)pCVar1);
    }
  }
  return pCVar1;
}

// ==========================================================================
// D3DXShader__CNodeState__IsEqual
// Address: 1800fc2b0   Size: 106 bytes
// Mangled: ?IsEqual@CNodeState@D3DXShader@@UEAAHPEAVCNode@2@@Z
// ==========================================================================
/* public: virtual int __cdecl D3DXShader__CNodeState__IsEqual(class D3DXShader__CNode * __ptr64)
   __ptr64 */

int __thiscall D3DXShader__CNodeState__IsEqual(CNodeState *self,CNode *param_1)

{
  int iVar1;
  
  iVar1 = CNode__IsEqual((CNode *)self,param_1);
  if (((iVar1 == 0) ||
      (iVar1 = CNode__IsEqual((CNode *)self->field_0x20,*(CNode **)param_1[2].pad_0x0), iVar1 == 0))
     || (iVar1 = CNode__IsEqual((CNode *)self->field_0x28,(CNode *)param_1[2].field_0x8), iVar1 == 0
        )) {
    return 0;
  }
  iVar1 = CNode__IsEqual((CNode *)self->field_0x30,*(CNode **)param_1[3].pad_0x0);
  return (uint)(iVar1 != 0);
}

