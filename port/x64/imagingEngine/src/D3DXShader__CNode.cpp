// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader__CNode
#include "../types.h"

// ==========================================================================
// D3DXShader__CNode__Append
// Address: 1800faef4   Size: 31 bytes
// Mangled: ?Append@CNode@D3DXShader@@SAPEAV12@PEAV12@0@Z
// ==========================================================================
/* public: static class D3DXShader__CNode * __ptr64 __cdecl D3DXShader__CNode__Append(class
   D3DXShader__CNode * __ptr64,class D3DXShader__CNode * __ptr64) */

CNode * __cdecl D3DXShader__CNode__Append(CNode *param_1,CNode *param_2)

{
  CNode *pCVar1;
  CNode *pCVar2;
  
  if (param_1 == (CNode *)0x0) {
    return param_2;
  }
  pCVar2 = param_1;
  do {
    pCVar1 = pCVar2 + 1;
    pCVar2 = (CNode *)pCVar1->field_0x8;
  } while (pCVar2 != (CNode *)0x0);
  pCVar1->field_0x8 = param_2;
  return param_1;
}

// ==========================================================================
// D3DXShader__CNode__Copy
// Address: 1800faf1c   Size: 20 bytes
// Mangled: ?Copy@CNode@D3DXShader@@SAPEAV12@PEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static class D3DXShader__CNode * __ptr64 __cdecl D3DXShader__CNode__Copy(class
   D3DXShader__CNode * __ptr64) */

CNode * __cdecl D3DXShader__CNode__Copy(CNode *param_1)

{
  CNode *pCVar1;
  
  if (param_1 == (CNode *)0x0) {
    return (CNode *)0x0;
  }
  pCVar1 = (CNode *)(**(code **)(*(longlong *)param_1->pad_0x0 + 8))(param_1);
  return pCVar1;
}

// ==========================================================================
// D3DXShader__CNode__IsEqual
// Address: 1800fbdac   Size: 25 bytes
// Mangled: ?IsEqual@CNode@D3DXShader@@SAHPEAV12@0@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static int __cdecl D3DXShader__CNode__IsEqual(class D3DXShader__CNode * __ptr64,class
   D3DXShader__CNode * __ptr64) */

int __cdecl D3DXShader__CNode__IsEqual(CNode *param_1,CNode *param_2)

{
  int iVar1;
  
  if (param_1 == (CNode *)0x0) {
    return (int)(param_2 == (CNode *)0x0);
  }
  iVar1 = (*(code *)**(undefined8 **)param_1->pad_0x0)();
  return iVar1;
}

// ==========================================================================
// D3DXShader__CNode__IsEqual
// Address: 1800fbdd0   Size: 17 bytes
// Mangled: ?IsEqual@CNode@D3DXShader@@UEAAHPEAV12@@Z
// ==========================================================================
/* public: virtual int __cdecl D3DXShader__CNode__IsEqual(class D3DXShader__CNode * __ptr64) __ptr64
    */

int __thiscall D3DXShader__CNode__IsEqual_1800fbdd0(CNode *self,CNode *param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_1 != (CNode *)0x0) {
    uVar1 = (uint)(*(int *)&param_1->field_0x8 == *(int *)&self->field_0x8);
  }
  return uVar1;
}

