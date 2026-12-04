// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlList_DocumentCacheEntry_ATL_CElementTraits_DocumentCacheEntry
#include "../../compat.h"

// ==========================================================================
// ATL__CAtlList_DocumentCacheEntry_ATL_CElementTraits_DocumentCacheEntry::RemoveAll
// Address: 1004051a   Size: 117 bytes
// Mangled: ?RemoveAll@?$CAtlList@VDocumentCacheEntry@@V?$CElementTraits@VDocumentCacheEntry@@@ATL@@@ATL@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ATL__CAtlList<class DocumentCacheEntry,class ATL__CElementTraits<class
   GhidraMethod_RemoveAll(void) */

void __thiscall
ATL__CAtlList_DocumentCacheEntry_ATL_CElementTraits_DocumentCacheEntry__RemoveAll(CAtlList_DocumentCacheEntry_ATL_CElementTraits_DocumentCacheEntry *self)

{
  CNode *pCVar1;
  CAtlPlex *this_00;
  code *pcVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c8ac;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  while( true ) {
    if (*(int *)&self->field_0x8 == 0) {
      this_00 = *(CAtlPlex **)((int)&self->field_0x8 + 4);
      *(undefined4 *)self->pad_0x0 = 0;
      *(undefined4 *)(self->pad_0x0 + 4) = 0;
      *(undefined4 *)&self->field_0x10 = 0;
      if (this_00 != (CAtlPlex *)0x0) {
        CAtlPlex__FreeDataChain(this_00);
        *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
      }
      ExceptionList = local_10;
      return;
    }
    pCVar1 = *(CNode **)self->pad_0x0;
    if (pCVar1 == (CNode *)0x0) break;
    *(undefined4 *)self->pad_0x0 = *(undefined4 *)pCVar1;
    FreeNode(self,pCVar1);
  }
  ATL__BaseAtlThrow(-0x7fffbffb);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

// ==========================================================================
// ATL__CAtlList_DocumentCacheEntry_ATL_CElementTraits_DocumentCacheEntry::FreeNode
// Address: 1004062b   Size: 47 bytes
// Mangled: ?FreeNode@?$CAtlList@VDocumentCacheEntry@@V?$CElementTraits@VDocumentCacheEntry@@@ATL@@@ATL@@AAEXPAVCNode@12@@Z
// ==========================================================================
/* private: void __thiscall ATL__CAtlList<class DocumentCacheEntry,class ATL__CElementTraits<class
   GhidraMethod_FreeNode(class ATL__CAtlList<class DocumentCacheEntry,class
   ATL__CElementTraits<class DocumentCacheEntry> >::CNode *) */

void __thiscall
ATL__CAtlList_DocumentCacheEntry_ATL_CElementTraits_DocumentCacheEntry__FreeNode(CAtlList_DocumentCacheEntry_ATL_CElementTraits_DocumentCacheEntry *self,
          CNode *param_1)

{
  undefined8 *puVar1;
  
  DocumentCacheEntry__dtor_DocumentCacheEntry((DocumentCacheEntry *)(param_1 + 8));
  *(undefined4 *)param_1 = *(undefined4 *)&self->field_0x10;
  puVar1 = &self->field_0x8;
  *(int *)puVar1 = *(int *)puVar1 + -1;
  *(CNode **)&self->field_0x10 = param_1;
  if (*(int *)puVar1 == 0) {
    RemoveAll(self);
  }
  return;
}

// ==========================================================================
// ATL__CAtlList_DocumentCacheEntry_ATL_CElementTraits_DocumentCacheEntry::AddHead
// Address: 10040ac0   Size: 115 bytes
// Mangled: ?AddHead@?$CAtlList@VDocumentCacheEntry@@V?$CElementTraits@VDocumentCacheEntry@@@ATL@@@ATL@@QAEPAU__POSITION@@XZ
// ==========================================================================
/* public: struct __POSITION * __thiscall ATL__CAtlList<class DocumentCacheEntry,class
   GhidraMethod_AddHead(void) */

__POSITION * __thiscall
ATL__CAtlList_DocumentCacheEntry_ATL_CElementTraits_DocumentCacheEntry__AddHead(CAtlList_DocumentCacheEntry_ATL_CElementTraits_DocumentCacheEntry *self)

{
  undefined4 uVar1;
  __POSITION *p_Var2;
  CAtlPlex *pCVar3;
  int iVar4;
  CAtlPlex *extraout_EDX;
  uint unaff_ESI;
  uint unaff_EDI;
  
  uVar1 = *(undefined4 *)self->pad_0x0;
  if (*(int *)&self->field_0x10 == 0) {
    pCVar3 = CAtlPlex__Create((CAtlPlex **)0xc,unaff_EDI,unaff_ESI);
    if (pCVar3 == (CAtlPlex *)0x0) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
      pCVar3 = extraout_EDX;
    }
    iVar4 = *(int *)((int)&self->field_0x10 + 4);
    pCVar3 = pCVar3 + iVar4 * 0xc + -8;
    while (iVar4 = iVar4 + -1, -1 < iVar4) {
      *(undefined4 *)pCVar3 = *(undefined4 *)&self->field_0x10;
      *(CAtlPlex **)&self->field_0x10 = pCVar3;
      pCVar3 = pCVar3 + -0xc;
    }
  }
  p_Var2 = *(__POSITION **)&self->field_0x10;
  *(undefined4 *)(p_Var2 + 8) = 0;
  *(undefined4 *)&self->field_0x10 = *(undefined4 *)p_Var2;
  *(undefined4 *)(p_Var2 + 4) = 0;
  *(undefined4 *)p_Var2 = uVar1;
  *(int *)&self->field_0x8 = *(int *)&self->field_0x8 + 1;
  if (*(int *)self->pad_0x0 == 0) {
    *(__POSITION **)(self->pad_0x0 + 4) = p_Var2;
  }
  else {
    *(__POSITION **)(*(int *)self->pad_0x0 + 4) = p_Var2;
  }
  *(__POSITION **)self->pad_0x0 = p_Var2;
  return p_Var2;
}

// ==========================================================================
// ATL__CAtlList_DocumentCacheEntry_ATL_CElementTraits_DocumentCacheEntry::MoveToHead
// Address: 10040b39   Size: 74 bytes
// Mangled: ?MoveToHead@?$CAtlList@VDocumentCacheEntry@@V?$CElementTraits@VDocumentCacheEntry@@@ATL@@@ATL@@QAEXPAU__POSITION@@@Z
// ==========================================================================
/* public: void __thiscall ATL__CAtlList<class DocumentCacheEntry,class ATL__CElementTraits<class
   GhidraMethod_MoveToHead(struct __POSITION *) */

void __thiscall
ATL__CAtlList_DocumentCacheEntry_ATL_CElementTraits_DocumentCacheEntry__MoveToHead(CAtlList_DocumentCacheEntry_ATL_CElementTraits_DocumentCacheEntry *self,
          __POSITION *param_1)

{
  int iVar1;
  __POSITION *extraout_EDX;
  
  if (param_1 == (__POSITION *)0x0) {
    ATL__BaseAtlThrow(-0x7fffbffb);
    param_1 = extraout_EDX;
  }
  if (param_1 != *(__POSITION **)self->pad_0x0) {
    if (*(int *)param_1 == 0) {
      *(int *)(self->pad_0x0 + 4) = *(int *)(param_1 + 4);
    }
    else {
      *(int *)(*(int *)param_1 + 4) = *(int *)(param_1 + 4);
    }
    **(int **)(param_1 + 4) = *(int *)param_1;
    *(__POSITION **)(*(int *)self->pad_0x0 + 4) = param_1;
    iVar1 = *(int *)self->pad_0x0;
    *(int *)(param_1 + 4) = 0;
    *(int *)param_1 = iVar1;
    *(__POSITION **)self->pad_0x0 = param_1;
  }
  return;
}


