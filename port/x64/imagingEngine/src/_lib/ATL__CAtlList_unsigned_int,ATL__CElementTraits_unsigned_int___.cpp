// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlList<unsigned_int,ATL__CElementTraits<unsigned_int>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlList<unsigned_int,ATL__CElementTraits<unsigned_int>_>::FreeNode
// Address: 180012140   Size: 32 bytes
// Mangled: ?FreeNode@?$CAtlList@IV?$CElementTraits@I@ATL@@@ATL@@AEAAXPEAVCNode@12@@Z
// ==========================================================================
/* private: void __cdecl ATL__CAtlList<unsigned int,class ATL__CElementTraits__unsigned_int
   >::FreeNode(class ATL__CAtlList__unsigned_int_class_ATL_CElementTraits_unsigned_int__CNode *
   __ptr64) __ptr64 */

void __thiscall
ATL__CAtlList__unsigned_int_ATL_CElementTraits_unsigned_int__FreeNode
          (CAtlList__unsigned_int_ATL_CElementTraits_unsigned_int *self,CNode *param_1)

{
  undefined8 *puVar1;
  
  *(undefined8 *)param_1 = self->field_0x20;
  puVar1 = &self->field_0x10;
  *puVar1 = *puVar1 + -1;
  self->field_0x20 = param_1;
  if (*puVar1 == 0) {
    ATL__CAtlList__unsigned_int_ATL_CElementTraits_unsigned_int__RemoveAll(self);
  }
  return;
}

// ==========================================================================
// ATL__CAtlList<unsigned_int,ATL__CElementTraits<unsigned_int>_>::RemoveAll
// Address: 180013b74   Size: 97 bytes
// Mangled: ?RemoveAll@?$CAtlList@IV?$CElementTraits@I@ATL@@@ATL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ATL__CAtlList<unsigned int,class ATL__CElementTraits__unsigned_int
   >::RemoveAll(void) __ptr64 */

void __thiscall
ATL__CAtlList__unsigned_int_ATL_CElementTraits_unsigned_int__RemoveAll
          (CAtlList__unsigned_int_ATL_CElementTraits_unsigned_int *self)

{
  CNode *pCVar1;
  code *pcVar2;
  
  while( true ) {
    if (self->field_0x10 == 0) {
      *(undefined8 *)self->pad_0x0 = 0;
      self->field_0x8 = 0;
      self->field_0x20 = 0;
      if ((CAtlPlex *)self->field_0x18 != (CAtlPlex *)0x0) {
        CAtlPlex__FreeDataChain((CAtlPlex *)self->field_0x18);
        self->field_0x18 = 0;
      }
      return;
    }
    pCVar1 = *(CNode **)self->pad_0x0;
    if (pCVar1 == (CNode *)0x0) break;
    *(undefined8 *)self->pad_0x0 = *(undefined8 *)pCVar1;
    ATL__CAtlList__unsigned_int_ATL_CElementTraits_unsigned_int__FreeNode(self,pCVar1);
  }
  ATL__BaseAtlThrow(-0x7fffbffb);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

// ==========================================================================
// ATL__CAtlList<unsigned_int,ATL__CElementTraits<unsigned_int>_>::NewNode
// Address: 18006ebec   Size: 160 bytes
// Mangled: ?NewNode@?$CAtlList@IV?$CElementTraits@I@ATL@@@ATL@@AEAAPEAVCNode@12@IPEAV312@0@Z
// ==========================================================================
/* private: class ATL__CAtlList__unsigned_int_class_ATL_CElementTraits_unsigned_int__CNode *
   __ptr64 __cdecl ATL__CAtlList<unsigned int,class ATL__CElementTraits__unsigned_int
   >::NewNode(unsigned int,class ATL__CAtlList<unsigned int,class ATL__CElementTraits__unsigned_int
   >::CNode * __ptr64,class ATL__CAtlList<unsigned int,class ATL__CElementTraits__unsigned_int
   >::CNode * __ptr64) __ptr64 */

CNode * __thiscall
ATL__CAtlList__unsigned_int_ATL_CElementTraits_unsigned_int__NewNode
          (CAtlList__unsigned_int_ATL_CElementTraits_unsigned_int *self,uint param_1,
          CNode *param_2,CNode *param_3)

{
  code *pcVar1;
  CAtlPlex *pCVar2;
  CNode *pCVar3;
  uint uVar4;
  ulonglong uVar5;
  
  if (self->field_0x20 == 0) {
    pCVar2 = CAtlPlex__Create((CAtlPlex **)&self->field_0x18,(ulonglong)*(uint *)&self->field_0x28,
                              0x18);
    if (pCVar2 == (CAtlPlex *)0x0) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
      pcVar1 = (code *)swi(3);
      pCVar3 = (CNode *)(*pcVar1)();
      return pCVar3;
    }
    uVar4 = *(int *)&self->field_0x28 - 1;
    uVar5 = (ulonglong)uVar4;
    pCVar2 = pCVar2 + (uVar5 * 3 + 1) * 8;
    while (-1 < (int)uVar4) {
      *(undefined8 *)pCVar2 = self->field_0x20;
      self->field_0x20 = pCVar2;
      pCVar2 = pCVar2 + -0x18;
      uVar4 = (int)uVar5 - 1;
      uVar5 = (ulonglong)uVar4;
    }
  }
  pCVar3 = (CNode *)self->field_0x20;
  *(uint *)(((char *)pCVar3 + 0x10)) = param_1;
  self->field_0x20 = *(undefined8 *)pCVar3;
  *(undefined8 *)(((char *)pCVar3 + 8)) = 0;
  *(CNode **)pCVar3 = param_3;
  self->field_0x10 = self->field_0x10 + 1;
  return pCVar3;
}

