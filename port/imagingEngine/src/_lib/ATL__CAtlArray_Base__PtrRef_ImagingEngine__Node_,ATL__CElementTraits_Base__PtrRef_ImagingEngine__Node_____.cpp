// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray_Base_PtrRef_ImagingEngine_Node_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Node
#include "../../compat.h"

// ==========================================================================
// CallConstructors
// Address: 100a6fa0   Size: 17 bytes
// Mangled: ?CallConstructors@?$CAtlArray@V?$PtrRef@VNode@ImagingEngine@@@Base@@V?$CElementTraits@V?$PtrRef@VNode@ImagingEngine@@@Base@@@ATL@@@ATL@@CGXPAV?$PtrRef@VNode@ImagingEngine@@@Base@@I@Z
#if 0 // funkcja z resztkami dekompilacji
// ==========================================================================
/* private: static void __stdcall ATL__CAtlArray<class Base__PtrRef<class Node>,class
   ATL__CElementTraits<class Base__PtrRef<class Node> > >CallConstructors(class
   Base__PtrRef<class Node> *,unsigned int) */

void ATL__CAtlArray_Base_PtrRef_ImagingEngine_Node_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Node__CallConstructors(PtrRef_ImagingEngine_Node *param_1,uint param_2)

{
  undefined4 *in_ECX;
  int in_EDX;
#if 0 // duplikat definicji: for
  
  if (in_EDX != 0) {
    for (; in_EDX != 0; in_EDX = in_EDX + -1) {
      *in_ECX = 0;
      in_ECX = in_ECX + 1;
    }
#endif
  }
  return;
}

#endif
// ==========================================================================
// SetCount
// Address: 100fab10   Size: 300 bytes
// Mangled: ?SetCount@?$CAtlArray@V?$PtrRef@VNode@ImagingEngine@@@Base@@V?$CElementTraits@V?$PtrRef@VNode@ImagingEngine@@@Base@@@ATL@@@ATL@@QAE_NIH@Z
// ==========================================================================
/* public: bool __thiscall ATL__CAtlArray<class Base__PtrRef<class Node>,class
   ATL__CElementTraits<class Base__PtrRef<class Node> > >SetCount(unsigned int,int)
    */

bool __thiscall

SetCount(CAtlArray_Base_PtrRef_ImagingEngine_Node_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Node
           *self,uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint unaff_ESI;
  PtrRef_ImagingEngine_Node *unaff_EDI;
  
  if (param_1 == 0) {
    if (*(int *)self->pad_0x0 != 0) {
      CallDestructors(unaff_EDI,unaff_ESI);
      o_free(*(undefined4 *)self->pad_0x0);
      *(undefined4 *)self->pad_0x0 = 0;
    }
    *(undefined4 *)&self->field_0x8 = 0;
    *(undefined4 *)(self->pad_0x0 + 4) = 0;
    return true;
  }
  uVar1 = *(uint *)&self->field_0x8;
  if (uVar1 < param_1) {
    uVar3 = *(uint *)((int)&self->field_0x8 + 4);
    uVar4 = param_1;
    if (*(int *)self->pad_0x0 == 0) {
      if (param_1 < uVar3) {
        uVar4 = uVar3;
      }
      iVar2 = o_calloc(uVar4,4);
      *(int *)self->pad_0x0 = iVar2;
      if (iVar2 == 0) {
        return false;
      }
    }
    else {
      if (uVar3 == 0) {
        uVar3 = uVar1 >> 1;
        if (uVar1 >> 1 < param_1 - uVar1) {
          uVar3 = param_1 - uVar1;
        }
      }
      if (param_1 < uVar1 + uVar3) {
        uVar4 = uVar1 + uVar3;
      }
      iVar2 = o_calloc(uVar4,4);
      if (iVar2 == 0) {
        return false;
      }
      Checked__memmove_s(*(void **)self->pad_0x0,*(int *)(self->pad_0x0 + 4) << 2,unaff_EDI,
                         unaff_ESI);
      o_free(*(undefined4 *)self->pad_0x0);
      *(int *)self->pad_0x0 = iVar2;
    }
    *(uint *)&self->field_0x8 = uVar4;
    CallConstructors(unaff_EDI,unaff_ESI);
  }
  else {
    if (*(uint *)(self->pad_0x0 + 4) < param_1) {
      CallConstructors(unaff_EDI,unaff_ESI);
      *(uint *)(self->pad_0x0 + 4) = param_1;
      return true;
    }
    if (param_1 < *(uint *)(self->pad_0x0 + 4)) {
      CallDestructors(unaff_EDI,unaff_ESI);
      *(uint *)(self->pad_0x0 + 4) = param_1;
      return true;
    }
  }
  *(uint *)(self->pad_0x0 + 4) = param_1;
  return true;
}

// ==========================================================================
// ATL__CAtlArray_Base_PtrRef_ImagingEngine_Node_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Node__dtor_CAtlArray_Base_PtrRef_ImagingEngine_Node_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Node
// Address: 100fac50   Size: 32 bytes
// Mangled: ??1?$CAtlArray@V?$PtrRef@VNode@ImagingEngine@@@Base@@V?$CElementTraits@V?$PtrRef@VNode@ImagingEngine@@@Base@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CAtlArray<class Base__PtrRef<class Node>,class
   ATL__CElementTraits<class Base__PtrRef<class Node> > >dtor_CAtlArray<class
   Base__PtrRef<class Node>,class ATL__CElementTraits<class Base__PtrRef<class
   Node> > >(void) */

void ATL__CAtlArray_Base_PtrRef_ImagingEngine_Node_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Node__dtor_CAtlArray_Base_PtrRef_ImagingEngine_Node_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Node(CAtlArray_Base_PtrRef_ImagingEngine_Node_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Node
           *self)

{
  PtrRef_ImagingEngine_Node *unaff_ESI;
  uint unaff_retaddr;
  
  if (*(int *)self->pad_0x0 != 0) {
    CallDestructors(unaff_ESI,unaff_retaddr);
    o_free(*(undefined4 *)self->pad_0x0);
  }
  return;
}

// ==========================================================================
// CallDestructors
// Address: 100fb0b0   Size: 67 bytes
// Mangled: ?CallDestructors@?$CAtlArray@V?$PtrRef@VNode@ImagingEngine@@@Base@@V?$CElementTraits@V?$PtrRef@VNode@ImagingEngine@@@Base@@@ATL@@@ATL@@CGXPAV?$PtrRef@VNode@ImagingEngine@@@Base@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL__CAtlArray<class Base__PtrRef<class Node>,class
   ATL__CElementTraits<class Base__PtrRef<class Node> > >CallDestructors(class
   Base__PtrRef<class Node> *,unsigned int) */

void ATL__CAtlArray_Base_PtrRef_ImagingEngine_Node_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Node__CallDestructors(PtrRef_ImagingEngine_Node *param_1,uint param_2)

{
  CNodeVariable *self;
  int in_ECX;
  uint in_EDX;
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  if (in_EDX != 0) {
    do {
      piVar2 = *(int **)(in_ECX + uVar1 * 4);
      if (piVar2 != (int *)0x0) {
        self = *(CNodeVariable **)(*piVar2 + 8);
        D3DXShader_CNodeVariable_Print(self);
        ((code)self)(piVar2);
        *(undefined4 *)(in_ECX + uVar1 * 4) = 0;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < in_EDX);
  }
  return;
}

