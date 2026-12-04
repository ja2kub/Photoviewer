// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader__CNodeScope
#include "../types.h"

// ==========================================================================
// D3DXShader__CNodeScope__Copy
// Address: 1800fb610   Size: 225 bytes
// Mangled: ?Copy@CNodeScope@D3DXShader@@UEAAPEAV12@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual class D3DXShader__CNodeScope * __ptr64 __cdecl D3DXShader__CNodeScope__Copy(void)
   __ptr64 */

CNodeScope * __thiscall D3DXShader__CNodeScope__Copy(CNodeScope *self)

{
  CNodeScope *pCVar1;
  longlong lVar2;
  
  pCVar1 = (CNodeScope *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x48,0x10);
  if (pCVar1 == (CNodeScope *)0x0) {
LAB_1800fb6e4:
    pCVar1 = (CNodeScope *)0x0;
  }
  else {
    *(undefined8 *)&pCVar1->field_0x10 = 0;
    *(undefined8 *)&pCVar1->field_0x18 = 0;
    *(undefined4 *)&pCVar1->field_0x20 = 0;
    pCVar1->field_0x28 = 0;
    pCVar1->field_0x30 = 0;
    pCVar1->field_0x38 = 0;
    pCVar1->field_0x40 = 0;
    *(undefined4 *)&pCVar1->field_0x8 = 5;
    pCVar1->vftable = (CNodeScope_vtbl *)&D3DXShader_CNodeScope___vftable_;
    *(undefined4 *)&pCVar1->field_0x20 = *(undefined4 *)&self->field_0x20;
    pCVar1->field_0x28 = self->field_0x28;
    if ((longlong *)self->field_0x30 != (longlong *)0x0) {
      lVar2 = (**(code **)(*(longlong *)self->field_0x30 + 8))(self->field_0x30);
      pCVar1->field_0x30 = lVar2;
      if (lVar2 == 0) goto LAB_1800fb6e4;
    }
    if ((longlong *)self->field_0x38 != (longlong *)0x0) {
      lVar2 = (**(code **)(*(longlong *)self->field_0x38 + 8))(self->field_0x38);
      pCVar1->field_0x38 = lVar2;
      if (lVar2 == 0) goto LAB_1800fb6e4;
    }
    if ((longlong *)self->field_0x40 != (longlong *)0x0) {
      lVar2 = (**(code **)(*(longlong *)self->field_0x40 + 8))(self->field_0x40);
      pCVar1->field_0x40 = lVar2;
      pCVar1 = (CNodeScope *)(-(ulonglong)(lVar2 != 0) & (ulonglong)pCVar1);
    }
  }
  return pCVar1;
}

// ==========================================================================
// D3DXShader__CNodeScope__IsEqual
// Address: 1800fc230   Size: 114 bytes
// Mangled: ?IsEqual@CNodeScope@D3DXShader@@UEAAHPEAVCNode@2@@Z
// ==========================================================================
/* public: virtual int __cdecl D3DXShader__CNodeScope__IsEqual(class D3DXShader__CNode * __ptr64)
   __ptr64 */

int __thiscall D3DXShader__CNodeScope__IsEqual(CNodeScope *self,CNode *param_1)

{
  int iVar1;
  
  iVar1 = CNode__IsEqual((CNode *)self,param_1);
  if ((((iVar1 == 0) || (*(int *)&self->field_0x20 != *(int *)param_1[2].pad_0x0)) ||
      (self->field_0x28 != param_1[2].field_0x8)) ||
     (((iVar1 = CNode__IsEqual((CNode *)self->field_0x30,*(CNode **)param_1[3].pad_0x0), iVar1 == 0
       || (iVar1 = CNode__IsEqual((CNode *)self->field_0x38,(CNode *)param_1[3].field_0x8),
          iVar1 == 0)) ||
      (iVar1 = CNode__IsEqual((CNode *)self->field_0x40,*(CNode **)param_1[4].pad_0x0), iVar1 == 0))
     )) {
    return 0;
  }
  return 1;
}

