// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CD3DXRefObject
#include "../compat.h"

// ==========================================================================
// D3DXEffects__CD3DXRefObject__GhidraQ_vector_deleting_destructor
// Address: 10161809   Size: 35 bytes
// Mangled: ??_ECD3DXRefObject@D3DXEffects@@QAEPAXI@Z
// ==========================================================================
/* public: void * __thiscall D3DXEffects__CD3DXRefObject__GhidraQ_vector_deleting_destructor(unsigned int)
    */

void * __thiscall
D3DXEffects__CD3DXRefObject___vector_deleting_destructor_(CD3DXRefObject *self,uint param_1)

{
  CD3DXRefObject *pCVar1;
  uint unaff_ESI;
  _func_void_void_ptr *unaff_retaddr;
  
  pCVar1 = self + -4;
  _vector_destructor_iterator_(*(void **)pCVar1,0x10162880,unaff_ESI,unaff_retaddr);
  BasePrivate__Delete(pCVar1);
  return pCVar1;
}

// ==========================================================================
// CD3DXRefObject__CD3DXRefObject
// Address: 10162860   Size: 13 bytes
// Mangled: ??0CD3DXRefObject@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects_CD3DXRefObject_CD3DXRefObject(void) */

CD3DXRefObject * __thiscall D3DXEffects_CD3DXRefObject_CD3DXRefObject(CD3DXRefObject *self)

{
  *(undefined4 *)(self + 4) = 0;
  *(undefined4 *)self = 4;
  return self;
}

// ==========================================================================
// D3DXEffects__CD3DXRefObject__dtor_CD3DXRefObject
// Address: 10162880   Size: 75 bytes
// Mangled: ??1CD3DXRefObject@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects__CD3DXRefObject__dtor_CD3DXRefObject(void) */

void __thiscall D3DXEffects__CD3DXRefObject__dtor_CD3DXRefObject(CD3DXRefObject *self)

{
  CNodeVariable *this_00;
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)self;
  if (iVar1 < 9) {
    if (((iVar1 == 8) || (iVar1 == 4)) || (iVar1 == 5)) goto LAB_101628a3;
  }
  else {
    iVar1 = iVar1 + -9;
    if (iVar1 == 0) goto LAB_101628a3;
  }
  if ((iVar1 != 6) && (iVar1 != 7)) {
    return;
  }
LAB_101628a3:
  piVar2 = *(int **)(self + 4);
  if (piVar2 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(piVar2);
    *(undefined4 *)(self + 4) = 0;
  }
  return;
}

