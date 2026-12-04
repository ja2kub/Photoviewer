// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
#include "../../compat.h"

// ==========================================================================
// ATL__CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long::RemoveAll
// Address: 10004a88   Size: 45 bytes
// Mangled: ?RemoveAll@?$CRBTree@KKV?$CElementTraits@K@ATL@@V12@@ATL@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ATL__CRBTree<unsigned long,unsigned long,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<unsigned long> >::RemoveAll(void) */

void __thiscall
ATL__CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__RemoveAll(CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
            *self)

{
  undefined4 uVar1;
  
  if (*(CNode **)self->pad_0x0 != *(CNode **)((int)&self->field_0x10 + 4)) {
    RemovePostOrder(self,*(CNode **)self->pad_0x0);
  }
  *(undefined4 *)(self->pad_0x0 + 4) = 0;
  CAtlPlex__FreeDataChain(*(CAtlPlex **)((int)&self->field_0x8 + 4));
  uVar1 = *(undefined4 *)((int)&self->field_0x10 + 4);
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined4 *)self->pad_0x0 = uVar1;
  return;
}

// ==========================================================================
// ATL__CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long::RemovePostOrder
// Address: 100052ae   Size: 49 bytes
// Mangled: ?RemovePostOrder@?$CRBTree@KKV?$CElementTraits@K@ATL@@V12@@ATL@@AAEXPAVCNode@12@@Z
// ==========================================================================
/* private: void __thiscall ATL__CRBTree<unsigned long,unsigned long,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<unsigned long>
   >::RemovePostOrder(class ATL__CRBTree<unsigned long,unsigned long,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<unsigned long> >::CNode *) */

void __thiscall
ATL__CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__RemovePostOrder(CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                  *self,CNode *param_1)

{
  if (param_1 != *(CNode **)((int)&self->field_0x10 + 4)) {
    RemovePostOrder(self,*(CNode **)(param_1 + 0xc));
    RemovePostOrder(self,*(CNode **)(param_1 + 0x10));
    FreeNode(self,param_1);
  }
  return;
}

// ==========================================================================
// ATL__CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long::Minimum
// Address: 100052e5   Size: 37 bytes
// Mangled: ?Minimum@?$CRBTree@KKV?$CElementTraits@K@ATL@@V12@@ATL@@IBEPAVCNode@12@PAV312@@Z
// ==========================================================================
/* protected: class ATL__CRBTree<unsigned long,unsigned long,class ATL__CElementTraits<unsigned
   long>,class ATL__CElementTraits<unsigned long> >::CNode * __thiscall ATL__CRBTree<unsigned
   long,unsigned long,class ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<unsigned
   long> >::Minimum(class ATL__CRBTree<unsigned long,unsigned long,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<unsigned long> >::CNode *)const  */

CNode * __thiscall
ATL__CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__Minimum(CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
          *self,CNode *param_1)

{
  if ((param_1 == (CNode *)0x0) || (param_1 == *(CNode **)((int)&self->field_0x10 + 4))) {
    param_1 = (CNode *)0x0;
  }
  else {
    while (*(CNode **)(param_1 + 0xc) != *(CNode **)((int)&self->field_0x10 + 4)) {
      param_1 = *(CNode **)(param_1 + 0xc);
    }
  }
  return param_1;
}

// ==========================================================================
// ATL__CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long::Successor
// Address: 10005310   Size: 62 bytes
// Mangled: ?Successor@?$CRBTree@KKV?$CElementTraits@K@ATL@@V12@@ATL@@IBEPAVCNode@12@PAV312@@Z
// ==========================================================================
/* protected: class ATL__CRBTree<unsigned long,unsigned long,class ATL__CElementTraits<unsigned
   long>,class ATL__CElementTraits<unsigned long> >::CNode * __thiscall ATL__CRBTree<unsigned
   long,unsigned long,class ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<unsigned
   long> >::Successor(class ATL__CRBTree<unsigned long,unsigned long,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<unsigned long> >::CNode *)const  */

CNode * __thiscall
ATL__CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__Successor(CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
            *self,CNode *param_1)

{
  CNode *pCVar1;
  CNode *pCVar2;
  CNode *pCVar3;
  
  pCVar2 = (CNode *)0x0;
  if (param_1 != (CNode *)0x0) {
    pCVar1 = *(CNode **)((int)&self->field_0x10 + 4);
    if (*(CNode **)(param_1 + 0x10) == pCVar1) {
      for (pCVar3 = *(CNode **)(param_1 + 0x14);
          (pCVar3 != pCVar1 && (param_1 == *(CNode **)(pCVar3 + 0x10)));
          pCVar3 = *(CNode **)(pCVar3 + 0x14)) {
        param_1 = pCVar3;
      }
      pCVar2 = (CNode *)0x0;
      if (pCVar3 != pCVar1) {
        pCVar2 = pCVar3;
      }
    }
    else {
      pCVar2 = Minimum(self,*(CNode **)(param_1 + 0x10));
    }
  }
  return pCVar2;
}

// ==========================================================================
// ATL__CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long::RBInsert
// Address: 10005354   Size: 307 bytes
// Mangled: ?RBInsert@?$CRBTree@KKV?$CElementTraits@K@ATL@@V12@@ATL@@IAEPAVCNode@12@KK@Z
// ==========================================================================
/* protected: class ATL__CRBTree<unsigned long,unsigned long,class ATL__CElementTraits<unsigned
   long>,class ATL__CElementTraits<unsigned long> >::CNode * __thiscall ATL__CRBTree<unsigned
   long,unsigned long,class ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<unsigned
   long> >::RBInsert(unsigned long,unsigned long) */

CNode * __thiscall
ATL__CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__RBInsert(CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
           *self,ulong param_1,ulong param_2)

{
  CNode *pCVar1;
  CNode *pCVar2;
  CNode *pCVar3;
  uint *puVar4;
  uint *puVar5;
  CNode *pCVar6;
  
  pCVar2 = NewNode(self,param_1,param_2);
  puVar4 = *(uint **)self->pad_0x0;
  puVar5 = (uint *)0x0;
  while (puVar4 != *(uint **)((int)&self->field_0x10 + 4)) {
    puVar5 = puVar4;
    if ((param_1 < *puVar4) || (param_1 == *puVar4)) {
      puVar4 = (uint *)puVar4[3];
    }
    else {
      puVar4 = (uint *)puVar4[4];
    }
  }
  *(uint **)(pCVar2 + 0x14) = puVar5;
  if (puVar5 == (uint *)0x0) {
    *(CNode **)self->pad_0x0 = pCVar2;
  }
  else if ((param_1 < *puVar5) || (param_1 == *puVar5)) {
    puVar5[3] = (uint)pCVar2;
  }
  else {
    puVar5[4] = (uint)pCVar2;
  }
  *(undefined4 *)(pCVar2 + 8) = 0;
  pCVar3 = *(CNode **)self->pad_0x0;
  pCVar6 = pCVar2;
  if (pCVar2 != pCVar3) {
    do {
      pCVar1 = *(CNode **)(pCVar6 + 0x14);
      if (*(int *)(pCVar1 + 8) != 0) break;
      pCVar3 = *(CNode **)(*(int *)(pCVar1 + 0x14) + 0xc);
      if (pCVar1 == pCVar3) {
        pCVar3 = *(CNode **)(*(int *)(pCVar1 + 0x14) + 0x10);
        if ((pCVar3 == (CNode *)0x0) || (*(int *)(pCVar3 + 8) != 0)) {
          if (pCVar6 == *(CNode **)(pCVar1 + 0x10)) {
            LeftRotate(self,pCVar1);
            pCVar6 = pCVar1;
          }
          *(undefined4 *)(*(int *)(pCVar6 + 0x14) + 8) = 1;
          *(undefined4 *)(*(int *)(*(int *)(pCVar6 + 0x14) + 0x14) + 8) = 0;
          RightRotate(self,*(CNode **)(*(int *)(pCVar6 + 0x14) + 0x14));
        }
        else {
LAB_10005410:
          *(undefined4 *)(pCVar1 + 8) = 1;
          *(undefined4 *)(pCVar3 + 8) = 1;
          *(undefined4 *)(*(int *)(*(int *)(pCVar6 + 0x14) + 0x14) + 8) = 0;
          pCVar6 = *(CNode **)(*(int *)(pCVar6 + 0x14) + 0x14);
        }
      }
      else {
        if ((pCVar3 != (CNode *)0x0) && (*(int *)(pCVar3 + 8) == 0)) goto LAB_10005410;
        if (pCVar6 == *(CNode **)(pCVar1 + 0xc)) {
          RightRotate(self,pCVar1);
          pCVar6 = pCVar1;
        }
        *(undefined4 *)(*(int *)(pCVar6 + 0x14) + 8) = 1;
        *(undefined4 *)(*(int *)(*(int *)(pCVar6 + 0x14) + 0x14) + 8) = 0;
        LeftRotate(self,*(CNode **)(*(int *)(pCVar6 + 0x14) + 0x14));
      }
      pCVar3 = *(CNode **)self->pad_0x0;
    } while (pCVar6 != pCVar3);
  }
  *(undefined4 *)(pCVar3 + 8) = 1;
  SetNil(self,(CNode **)(*(int *)self->pad_0x0 + 0x14));
  return pCVar2;
}

// ==========================================================================
// ATL__CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long::Find
// Address: 1000548d   Size: 127 bytes
// Mangled: ?Find@?$CRBTree@KKV?$CElementTraits@K@ATL@@V12@@ATL@@IBEPAVCNode@12@K@Z
// ==========================================================================
/* protected: class ATL__CRBTree<unsigned long,unsigned long,class ATL__CElementTraits<unsigned
   long>,class ATL__CElementTraits<unsigned long> >::CNode * __thiscall ATL__CRBTree<unsigned
   long,unsigned long,class ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<unsigned
   long> >::Find(unsigned long)const  */

CNode * __thiscall
ATL__CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__Find(CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
       *self,ulong param_1)

{
  CNode *pCVar1;
  CNode *pCVar2;
  CNode *pCVar3;
  CNode *pCVar4;
  
  pCVar2 = *(CNode **)self->pad_0x0;
  pCVar4 = (CNode *)0x0;
  pCVar1 = *(CNode **)((int)&self->field_0x10 + 4);
  if (pCVar2 != pCVar1) {
    do {
      if (pCVar4 != (CNode *)0x0) goto LAB_100054c0;
      if (param_1 < *(uint *)pCVar2) {
        pCVar2 = *(CNode **)(pCVar2 + 0xc);
      }
      else if (param_1 == *(uint *)pCVar2) {
        pCVar4 = pCVar2;
      }
      else {
        pCVar2 = *(CNode **)(pCVar2 + 0x10);
      }
    } while (pCVar2 != pCVar1);
    if (pCVar4 != (CNode *)0x0) {
LAB_100054c0:
      while( true ) {
        pCVar2 = *(CNode **)(pCVar4 + 0xc);
        if (pCVar2 == pCVar1) {
          pCVar2 = pCVar4;
          for (pCVar3 = *(CNode **)(pCVar4 + 0x14);
              (pCVar3 != pCVar1 && (pCVar2 == *(CNode **)(pCVar3 + 0xc)));
              pCVar3 = *(CNode **)(pCVar3 + 0x14)) {
            pCVar2 = pCVar3;
          }
          pCVar2 = (CNode *)0x0;
          if (pCVar3 != pCVar1) {
            pCVar2 = pCVar3;
          }
        }
        else if (pCVar2 != (CNode *)0x0) {
          while (*(CNode **)(pCVar2 + 0x10) != pCVar1) {
            pCVar2 = *(CNode **)(pCVar2 + 0x10);
          }
        }
        if ((pCVar2 == (CNode *)0x0) || (param_1 != *(uint *)pCVar2)) break;
        pCVar4 = pCVar2;
      }
      return pCVar4;
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// (void (*)(void))0
// Address: 10005512   Size: 28 bytes
// Mangled: ??1?$CRBTree@KKV?$CElementTraits@K@ATL@@V12@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CRBTree<unsigned long,unsigned long,class ATL__CElementTraits<unsigned
   long>,class ATL__CElementTraits<unsigned long> >::dtor_CRBTree<unsigned long,unsigned long,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<unsigned long> >(void) */

void __thiscall
ATL__CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__dtor_CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long(CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
           *self)

{
  RemoveAll(self);
  if (*(int *)((int)&self->field_0x10 + 4) != 0) {
    o_free(*(undefined4 *)((int)&self->field_0x10 + 4));
  }
  return;
}

// ==========================================================================
// ATL__CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long::SetNil
// Address: 10005cfa   Size: 73 bytes
// Mangled: ?SetNil@?$CRBTree@KKV?$CElementTraits@K@ATL@@V12@@ATL@@AAEXPAPAVCNode@12@@Z
// ==========================================================================
/* private: void __thiscall ATL__CRBTree<unsigned long,unsigned long,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<unsigned long> >::SetNil(class
   ATL__CRBTree<unsigned long,unsigned long,class ATL__CElementTraits<unsigned long>,class
   ATL__CElementTraits<unsigned long> >::CNode * *) */

void __thiscall
ATL__CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__SetNil(CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
         *self,CNode **param_1)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_10008d04;
  local_10 = ExceptionList;
  if (param_1 == (CNode **)0x0) {
    ExceptionList = &local_10;
                    /* WARNING: Subroutine does not return */
    BaseAtlThrow(-0x7fffbffb);
  }
  *param_1 = *(CNode **)((int)&self->field_0x10 + 4);
  return;
}

// ==========================================================================
// ATL__CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long::FreeNode
// Address: 10005d4f   Size: 80 bytes
// Mangled: ?FreeNode@?$CRBTree@KKV?$CElementTraits@K@ATL@@V12@@ATL@@AAEXPAVCNode@12@@Z
// ==========================================================================
/* private: void __thiscall ATL__CRBTree<unsigned long,unsigned long,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<unsigned long> >::FreeNode(class
   ATL__CRBTree<unsigned long,unsigned long,class ATL__CElementTraits<unsigned long>,class
   ATL__CElementTraits<unsigned long> >::CNode *) */

void __thiscall
ATL__CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__FreeNode(CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
           *self,CNode *param_1)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_10008d04;
  local_10 = ExceptionList;
  if (param_1 == (CNode *)0x0) {
    ExceptionList = &local_10;
                    /* WARNING: Subroutine does not return */
    BaseAtlThrow(-0x7fffbffb);
  }
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)&self->field_0x8;
  *(int *)(self->pad_0x0 + 4) = *(int *)(self->pad_0x0 + 4) + -1;
  *(CNode **)&self->field_0x8 = param_1;
  return;
}

// ==========================================================================
// ATL__CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long::LeftRotate
// Address: 10005dab   Size: 83 bytes
// Mangled: ?LeftRotate@?$CRBTree@KKV?$CElementTraits@K@ATL@@V12@@ATL@@AAEPAVCNode@12@PAV312@@Z
// ==========================================================================
/* private: class ATL__CRBTree<unsigned long,unsigned long,class ATL__CElementTraits<unsigned
   long>,class ATL__CElementTraits<unsigned long> >::CNode * __thiscall ATL__CRBTree<unsigned
   long,unsigned long,class ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<unsigned
   long> >::LeftRotate(class ATL__CRBTree<unsigned long,unsigned long,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<unsigned long> >::CNode *) */

CNode * __thiscall
ATL__CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__LeftRotate(CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
             *self,CNode *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (CNode *)0x0) {
    param_1 = (CNode *)0x0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar1 + 0xc);
    if (*(int *)(iVar1 + 0xc) != *(int *)((int)&self->field_0x10 + 4)) {
      *(CNode **)(*(int *)(iVar1 + 0xc) + 0x14) = param_1;
    }
    *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(param_1 + 0x14);
    iVar2 = *(int *)(param_1 + 0x14);
    if (iVar2 == *(int *)((int)&self->field_0x10 + 4)) {
      *(int *)self->pad_0x0 = iVar1;
    }
    else if (param_1 == *(CNode **)(iVar2 + 0xc)) {
      *(int *)(iVar2 + 0xc) = iVar1;
    }
    else {
      *(int *)(iVar2 + 0x10) = iVar1;
    }
    *(CNode **)(iVar1 + 0xc) = param_1;
    *(int *)(param_1 + 0x14) = iVar1;
  }
  return param_1;
}

// ==========================================================================
// ATL__CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long::RightRotate
// Address: 10005e04   Size: 83 bytes
// Mangled: ?RightRotate@?$CRBTree@KKV?$CElementTraits@K@ATL@@V12@@ATL@@AAEPAVCNode@12@PAV312@@Z
// ==========================================================================
/* private: class ATL__CRBTree<unsigned long,unsigned long,class ATL__CElementTraits<unsigned
   long>,class ATL__CElementTraits<unsigned long> >::CNode * __thiscall ATL__CRBTree<unsigned
   long,unsigned long,class ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<unsigned
   long> >::RightRotate(class ATL__CRBTree<unsigned long,unsigned long,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<unsigned long> >::CNode *) */

CNode * __thiscall
ATL__CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__RightRotate(CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
              *self,CNode *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (CNode *)0x0) {
    param_1 = (CNode *)0x0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar1 + 0x10);
    if (*(int *)(iVar1 + 0x10) != *(int *)((int)&self->field_0x10 + 4)) {
      *(CNode **)(*(int *)(iVar1 + 0x10) + 0x14) = param_1;
    }
    *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(param_1 + 0x14);
    iVar2 = *(int *)(param_1 + 0x14);
    if (iVar2 == *(int *)((int)&self->field_0x10 + 4)) {
      *(int *)self->pad_0x0 = iVar1;
    }
    else if (param_1 == *(CNode **)(iVar2 + 0x10)) {
      *(int *)(iVar2 + 0x10) = iVar1;
    }
    else {
      *(int *)(iVar2 + 0xc) = iVar1;
    }
    *(CNode **)(iVar1 + 0x10) = param_1;
    *(int *)(param_1 + 0x14) = iVar1;
  }
  return param_1;
}

// ==========================================================================
// ATL__CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long::RBDelete
// Address: 10005e5d   Size: 151 bytes
// Mangled: ?RBDelete@?$CRBTree@KKV?$CElementTraits@K@ATL@@V12@@ATL@@AAE_NPAVCNode@12@@Z
// ==========================================================================
/* private: bool __thiscall ATL__CRBTree<unsigned long,unsigned long,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<unsigned long> >::RBDelete(class
   ATL__CRBTree<unsigned long,unsigned long,class ATL__CElementTraits<unsigned long>,class
   ATL__CElementTraits<unsigned long> >::CNode *) */

bool __thiscall
ATL__CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__RBDelete(CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
           *self,CNode *param_1)

{
  int iVar1;
  bool bVar2;
  CNode *pCVar3;
  CNode *pCVar4;
  CNode *pCVar5;
  
  if (param_1 == (CNode *)0x0) {
    bVar2 = false;
  }
  else {
    pCVar4 = *(CNode **)((int)&self->field_0x10 + 4);
    if ((*(CNode **)(param_1 + 0xc) == pCVar4) || (*(CNode **)(param_1 + 0x10) == pCVar4)) {
      pCVar3 = param_1;
    }
    else {
      pCVar3 = Successor(self,param_1);
      pCVar4 = *(CNode **)((int)&self->field_0x10 + 4);
    }
    pCVar5 = *(CNode **)(pCVar3 + 0xc);
    if (pCVar5 == pCVar4) {
      pCVar5 = *(CNode **)(pCVar3 + 0x10);
    }
    *(undefined4 *)(pCVar5 + 0x14) = *(undefined4 *)(pCVar3 + 0x14);
    iVar1 = *(int *)(pCVar3 + 0x14);
    if (iVar1 == *(int *)((int)&self->field_0x10 + 4)) {
      *(CNode **)self->pad_0x0 = pCVar5;
    }
    else if (pCVar3 == *(CNode **)(iVar1 + 0xc)) {
      *(CNode **)(iVar1 + 0xc) = pCVar5;
    }
    else {
      *(CNode **)(iVar1 + 0x10) = pCVar5;
    }
    if (*(int *)(pCVar3 + 8) == 1) {
      RBDeleteFixup(self,pCVar5);
    }
    if (pCVar3 != param_1) {
      SwapNode(self,pCVar3,param_1);
    }
    if (*(int *)self->pad_0x0 != 0) {
      SetNil(self,(CNode **)(*(int *)self->pad_0x0 + 0x14));
    }
    FreeNode(self,param_1);
    bVar2 = true;
  }
  return bVar2;
}

// ==========================================================================
// ATL__CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long::NewNode
// Address: 1000625c   Size: 223 bytes
// Mangled: ?NewNode@?$CRBTree@KKV?$CElementTraits@K@ATL@@V12@@ATL@@AAEPAVCNode@12@KK@Z
// ==========================================================================
/* private: class ATL__CRBTree<unsigned long,unsigned long,class ATL__CElementTraits<unsigned
   long>,class ATL__CElementTraits<unsigned long> >::CNode * __thiscall ATL__CRBTree<unsigned
   long,unsigned long,class ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<unsigned
   long> >::NewNode(unsigned long,unsigned long) */

CNode * __thiscall
ATL__CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__NewNode(CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
          *self,ulong param_1,ulong param_2)

{
  undefined4 uVar1;
  CNode *pCVar2;
  undefined4 *puVar3;
  CAtlPlex *pCVar4;
  int iVar5;
  uint unaff_ESI;
  uint unaff_EDI;
  
  if (*(int *)&self->field_0x8 == 0) {
    if (*(int *)((int)&self->field_0x10 + 4) == 0) {
      puVar3 = (undefined4 *)o_malloc(0x18);
      *(undefined4 **)((int)&self->field_0x10 + 4) = puVar3;
      if (puVar3 == (undefined4 *)0x0) goto LAB_10006331;
      for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      }
      *(undefined4 *)(*(int *)((int)&self->field_0x10 + 4) + 8) = 1;
      iVar5 = *(int *)((int)&self->field_0x10 + 4);
      *(int *)(iVar5 + 0x10) = iVar5;
      iVar5 = *(int *)((int)&self->field_0x10 + 4);
      uVar1 = *(undefined4 *)(iVar5 + 0x10);
      *(undefined4 *)(iVar5 + 0xc) = uVar1;
      *(undefined4 *)(*(int *)((int)&self->field_0x10 + 4) + 0x14) = uVar1;
      *(undefined4 *)self->pad_0x0 = *(undefined4 *)((int)&self->field_0x10 + 4);
    }
    pCVar4 = CAtlPlex__Create((CAtlPlex **)0x18,unaff_EDI,unaff_ESI);
    if (pCVar4 == (CAtlPlex *)0x0) {
LAB_10006331:
                    /* WARNING: Subroutine does not return */
      BaseAtlThrow(-0x7ff8fff2);
    }
    iVar5 = *(int *)&self->field_0x10;
    pCVar4 = pCVar4 + iVar5 * 0x18 + -0x14;
    while (iVar5 = iVar5 + -1, -1 < iVar5) {
      *(undefined4 *)(pCVar4 + 0xc) = *(undefined4 *)&self->field_0x8;
      *(CAtlPlex **)&self->field_0x8 = pCVar4;
      pCVar4 = pCVar4 + -0x18;
    }
  }
  pCVar2 = *(CNode **)&self->field_0x8;
  *(undefined4 *)(pCVar2 + 8) = 1;
  *(CNode **)(pCVar2 + 0x14) = (CNode *)0x0;
  *(ulong *)pCVar2 = param_1;
  *(ulong *)(pCVar2 + 4) = param_2;
  *(undefined4 *)&self->field_0x8 = *(undefined4 *)(*(int *)&self->field_0x8 + 0xc);
  *(undefined4 *)(pCVar2 + 8) = 0;
  SetNil(self,(CNode **)(pCVar2 + 0xc));
  SetNil(self,(CNode **)(pCVar2 + 0x10));
  SetNil(self,(CNode **)(pCVar2 + 0x14));
  *(int *)(self->pad_0x0 + 4) = *(int *)(self->pad_0x0 + 4) + 1;
  return pCVar2;
}

// ==========================================================================
// ATL__CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long::SwapNode
// Address: 10006342   Size: 136 bytes
// Mangled: ?SwapNode@?$CRBTree@KKV?$CElementTraits@K@ATL@@V12@@ATL@@AAEXPAVCNode@12@0@Z
// ==========================================================================
/* private: void __thiscall ATL__CRBTree<unsigned long,unsigned long,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<unsigned long> >::SwapNode(class
   ATL__CRBTree<unsigned long,unsigned long,class ATL__CElementTraits<unsigned long>,class
   ATL__CElementTraits<unsigned long> >::CNode *,class ATL__CRBTree<unsigned long,unsigned
   long,class ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<unsigned long> >::CNode
   *) */

void __thiscall
ATL__CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__SwapNode(CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
           *self,CNode *param_1,CNode *param_2)

{
  int iVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_100087d8;
  local_10 = ExceptionList;
  if ((param_1 == (CNode *)0x0) || (param_2 == (CNode *)0x0)) {
    ExceptionList = &local_10;
                    /* WARNING: Subroutine does not return */
    BaseAtlThrow(-0x7fffbffb);
  }
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  iVar1 = *(int *)(param_2 + 0x14);
  if (*(CNode **)(iVar1 + 0xc) == param_2) {
    *(CNode **)(iVar1 + 0xc) = param_1;
  }
  else {
    *(CNode **)(iVar1 + 0x10) = param_1;
  }
  iVar1 = *(int *)(param_2 + 0x10);
  *(int *)(param_1 + 0x10) = iVar1;
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  *(CNode **)(iVar1 + 0x14) = param_1;
  *(CNode **)(*(int *)(param_1 + 0xc) + 0x14) = param_1;
  if (*(CNode **)self->pad_0x0 == param_2) {
    *(CNode **)self->pad_0x0 = param_1;
  }
  return;
}

// ==========================================================================
// ATL__CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long::RBDeleteFixup
// Address: 100063d6   Size: 397 bytes
// Mangled: ?RBDeleteFixup@?$CRBTree@KKV?$CElementTraits@K@ATL@@V12@@ATL@@AAEXPAVCNode@12@@Z
// ==========================================================================
/* private: void __thiscall ATL__CRBTree<unsigned long,unsigned long,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<unsigned long>
   >::RBDeleteFixup(class ATL__CRBTree<unsigned long,unsigned long,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<unsigned long> >::CNode *) */

void __thiscall
ATL__CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__RBDeleteFixup(CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                *self,CNode *param_1)

{
  CNode *pCVar1;
  int iVar2;
  CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
  *pCVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_10008e62;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1 == (CNode *)0x0) {
                    /* WARNING: Subroutine does not return */
    BaseAtlThrow(-0x7fffbffb);
  }
  do {
    if ((param_1 == *(CNode **)self->pad_0x0) || (*(int *)(param_1 + 8) != 1)) {
      *(undefined4 *)(param_1 + 8) = 1;
      ExceptionList = local_10;
      return;
    }
    pCVar3 = (CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
              *)(param_1 + 0x14);
    iVar2 = *(int *)pCVar3->pad_0x0;
    pCVar1 = *(CNode **)(iVar2 + 0xc);
    if (param_1 == pCVar1) {
      pCVar1 = *(CNode **)(iVar2 + 0x10);
      if (*(int *)(pCVar1 + 8) == 0) {
        *(undefined4 *)(pCVar1 + 8) = 1;
        *(undefined4 *)(*(int *)(pCVar1 + 0x14) + 8) = 0;
        LeftRotate(self,*(CNode **)pCVar3->pad_0x0);
        iVar2 = *(int *)pCVar3->pad_0x0;
        pCVar1 = *(CNode **)(iVar2 + 0x10);
      }
      if ((*(int *)(*(int *)(pCVar1 + 0xc) + 8) == 1) &&
         (*(int *)(*(int *)(pCVar1 + 0x10) + 8) == 1)) goto LAB_100064ea;
      if (*(int *)(*(int *)(pCVar1 + 0x10) + 8) == 1) {
        *(undefined4 *)(*(int *)(pCVar1 + 0xc) + 8) = 1;
        *(undefined4 *)(pCVar1 + 8) = 0;
        RightRotate(self,pCVar1);
        iVar2 = *(int *)(param_1 + 0x14);
        pCVar1 = *(CNode **)(iVar2 + 0x10);
      }
      *(undefined4 *)(pCVar1 + 8) = *(undefined4 *)(iVar2 + 8);
      *(undefined4 *)(*(int *)(param_1 + 0x14) + 8) = 1;
      *(undefined4 *)(*(int *)(pCVar1 + 0x10) + 8) = 1;
      LeftRotate(self,*(CNode **)(param_1 + 0x14));
LAB_10006535:
      pCVar3 = self;
    }
    else {
      if (*(int *)(pCVar1 + 8) == 0) {
        *(undefined4 *)(pCVar1 + 8) = 1;
        *(undefined4 *)(*(int *)(pCVar1 + 0x14) + 8) = 0;
        RightRotate(self,*(CNode **)pCVar3->pad_0x0);
        iVar2 = *(int *)pCVar3->pad_0x0;
        pCVar1 = *(CNode **)(iVar2 + 0xc);
      }
      if ((*(int *)(*(int *)(pCVar1 + 0x10) + 8) != 1) ||
         (*(int *)(*(int *)(pCVar1 + 0xc) + 8) != 1)) {
        if (*(int *)(*(int *)(pCVar1 + 0xc) + 8) == 1) {
          *(undefined4 *)(*(int *)(pCVar1 + 0x10) + 8) = 1;
          *(undefined4 *)(pCVar1 + 8) = 0;
          LeftRotate(self,pCVar1);
          iVar2 = *(int *)pCVar3->pad_0x0;
          pCVar1 = *(CNode **)(iVar2 + 0xc);
        }
        *(undefined4 *)(pCVar1 + 8) = *(undefined4 *)(iVar2 + 8);
        *(undefined4 *)(*(int *)(param_1 + 0x14) + 8) = 1;
        *(undefined4 *)(*(int *)(pCVar1 + 0xc) + 8) = 1;
        RightRotate(self,*(CNode **)(param_1 + 0x14));
        goto LAB_10006535;
      }
LAB_100064ea:
      *(undefined4 *)(pCVar1 + 8) = 0;
    }
    param_1 = *(CNode **)pCVar3->pad_0x0;
  } while( true );
}

