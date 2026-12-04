// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlMap_unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1
#include "../../compat.h"

// ==========================================================================
// ATL__CAtlMap_unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1::SetAt
// Address: 1005f7aa   Size: 101 bytes
// Mangled: ?SetAt@?$CAtlMap@IV?$CBitmapT@$00@WTL@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$CBitmapT@$00@WTL@@@4@@ATL@@QAEPAU__POSITION@@IABV?$CBitmapT@$00@WTL@@@Z
// ==========================================================================
/* public: struct __POSITION * __thiscall ATL__CAtlMap<unsigned int,class WTL::CBitmapT_1,class
   ATL__CElementTraits<unsigned int>,class ATL__CElementTraits<class WTL::CBitmapT_1 >
   >::SetAt(unsigned int,class WTL::CBitmapT_1 const &) */

__POSITION * __thiscall
ATL__CAtlMap_unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1__SetAt(CAtlMap_unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1
        *self,uint param_1,CBitmapT_1 *param_2)

{
  bool bVar1;
  CNode *pCVar2;
  CNode *local_10;
  uint local_c;
  uint local_8;
  
  pCVar2 = GetNode(self,param_1,&local_c,&local_8,&local_10);
  if (pCVar2 == (CNode *)0x0) {
    if (*(int *)self->pad_0x0 == 0) {
      bVar1 = CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__InitHashTable((CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                               *)self,*(uint *)&self->field_0x8,true);
      if (!bVar1) {
        ATL__BaseAtlThrow(-0x7ff8fff2);
      }
    }
    pCVar2 = NewNode(self,param_1,local_c,local_8);
  }
  *(undefined4 *)(pCVar2 + 4) = *(undefined4 *)param_2;
  return (__POSITION *)pCVar2;
}

// ==========================================================================
// (void (*)(void))0
// Address: 1005f815   Size: 161 bytes
// Mangled: ??1?$CAtlMap@IV?$CBitmapT@$00@WTL@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$CBitmapT@$00@WTL@@@4@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CAtlMap<unsigned int,class WTL::CBitmapT_1,class
   ATL__CElementTraits<unsigned int>,class ATL__CElementTraits<class WTL::CBitmapT_1 >
   >::dtor_CAtlMap<unsigned int,class WTL::CBitmapT_1,class ATL__CElementTraits<unsigned int>,class
   GhidraTemplateCall(void) */

void __thiscall
ATL__CAtlMap_unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1__dtor_CAtlMap_unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1(CAtlMap_unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1
           *self)

{
  CNode *pCVar1;
  CAtlPlex *this_00;
  bool bVar2;
  CNode *pCVar3;
  uint uVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007cebc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  *(int *)&self->field_0x20 = *(int *)&self->field_0x20 + 1;
  if ((*(int *)self->pad_0x0 != 0) && (uVar4 = 0, *(int *)&self->field_0x8 != 0)) {
    do {
      pCVar3 = *(CNode **)(*(int *)self->pad_0x0 + uVar4 * 4);
      while (pCVar3 != (CNode *)0x0) {
        pCVar1 = *(CNode **)(pCVar3 + 8);
        FreeNode(self,pCVar3);
        pCVar3 = pCVar1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)&self->field_0x8);
  }
  bVar2 = false;
  BasePrivate__Delete(*(void **)self->pad_0x0);
  *(undefined4 *)self->pad_0x0 = 0;
  *(undefined4 *)(self->pad_0x0 + 4) = 0;
  if (*(int *)&self->field_0x20 == 0) {
    uVar4 = CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__PickSize((CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                        *)self,0);
    CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__InitHashTable((CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                     *)self,uVar4,bVar2);
  }
  this_00 = *(CAtlPlex **)&self->field_0x8;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  if (this_00 != (CAtlPlex *)0x0) {
    CAtlPlex__FreeDataChain(this_00);
    *(undefined4 *)&self->field_0x8 = 0;
  }
  *(int *)&self->field_0x20 = *(int *)&self->field_0x20 + -1;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ATL__CAtlMap_unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1::GetNode
// Address: 1006002f   Size: 88 bytes
// Mangled: ?GetNode@?$CAtlMap@IV?$CBitmapT@$00@WTL@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$CBitmapT@$00@WTL@@@4@@ATL@@ABEPAVCNode@12@IAAI0AAPAV312@@Z
// ==========================================================================
/* private: class ATL__CAtlMap<unsigned int,class WTL::CBitmapT_1,class
   ATL__CElementTraits<unsigned int>,class ATL__CElementTraits<class WTL::CBitmapT_1 > >::CNode *
   __thiscall ATL__CAtlMap<unsigned int,class WTL::CBitmapT_1,class ATL__CElementTraits<unsigned
   GhidraMethod_GetNode(unsigned int,unsigned int
   &,unsigned int &,class ATL__CAtlMap<unsigned int,class WTL::CBitmapT_1,class
   ATL__CElementTraits<unsigned int>,class ATL__CElementTraits<class WTL::CBitmapT_1 > >::CNode *
   &)const  */

CNode * __thiscall
ATL__CAtlMap_unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1__GetNode(CAtlMap_unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1
          *self,uint param_1,uint *param_2,uint *param_3,CNode **param_4)

{
  CNode *pCVar1;
  CNode *pCVar2;
  CNode *pCVar3;
  
  *param_3 = param_1;
  *param_2 = param_1 % *(uint *)&self->field_0x8;
  if (*(int *)self->pad_0x0 != 0) {
    *param_4 = (CNode *)0x0;
    pCVar1 = *(CNode **)(*(int *)self->pad_0x0 + *param_2 * 4);
    if (pCVar1 != (CNode *)0x0) {
      pCVar3 = (CNode *)0x0;
      do {
        pCVar2 = pCVar1;
        if ((*(uint *)(pCVar2 + 0xc) == *param_3) && (*(uint *)pCVar2 == param_1)) {
          *param_4 = pCVar3;
          return pCVar2;
        }
        pCVar1 = *(CNode **)(pCVar2 + 8);
        pCVar3 = pCVar2;
      } while (*(CNode **)(pCVar2 + 8) != (CNode *)0x0);
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// ATL__CAtlMap_unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1::NewNode
// Address: 100604b1   Size: 169 bytes
// Mangled: ?NewNode@?$CAtlMap@IV?$CBitmapT@$00@WTL@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$CBitmapT@$00@WTL@@@4@@ATL@@AAEPAVCNode@12@III@Z
// ==========================================================================
/* private: class ATL__CAtlMap<unsigned int,class WTL::CBitmapT_1,class
   ATL__CElementTraits<unsigned int>,class ATL__CElementTraits<class WTL::CBitmapT_1 > >::CNode *
   __thiscall ATL__CAtlMap<unsigned int,class WTL::CBitmapT_1,class ATL__CElementTraits<unsigned
   GhidraMethod_NewNode(unsigned int,unsigned
   int,unsigned int) */

CNode * __thiscall
ATL__CAtlMap_unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1__NewNode(CAtlMap_unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1
          *self,uint param_1,uint param_2,uint param_3)

{
  CNode *pCVar1;
  CAtlPlex *pCVar2;
  uint uVar3;
  int iVar4;
  CAtlPlex *extraout_EDX;
  uint unaff_ESI;
  uint unaff_EDI;
  long lVar5;
  
  if (*(int *)((int)&self->field_0x8 + 4) != 0) goto LAB_100604fe;
  pCVar2 = CAtlPlex__Create((CAtlPlex **)0x10,unaff_EDI,unaff_ESI);
  if (pCVar2 != (CAtlPlex *)0x0) goto LAB_100604de;
  lVar5 = -0x7ff8fff2;
  while( true ) {
    ATL__BaseAtlThrow(lVar5);
    pCVar2 = extraout_EDX;
LAB_100604de:
    iVar4 = *(int *)((int)&self->field_0x20 + 4);
    pCVar2 = pCVar2 + iVar4 * 0x10 + -0xc;
    while (iVar4 = iVar4 + -1, -1 < iVar4) {
      *(undefined4 *)(pCVar2 + 8) = *(undefined4 *)((int)&self->field_0x8 + 4);
      *(CAtlPlex **)((int)&self->field_0x8 + 4) = pCVar2;
      pCVar2 = pCVar2 + -0x10;
    }
LAB_100604fe:
    pCVar1 = *(CNode **)((int)&self->field_0x8 + 4);
    if (pCVar1 != (CNode *)0x0) break;
    lVar5 = -0x7fffbffb;
  }
  *(undefined4 *)((int)&self->field_0x8 + 4) = *(undefined4 *)(pCVar1 + 8);
  *(undefined4 *)(pCVar1 + 4) = 0;
  *(uint *)pCVar1 = param_1;
  *(uint *)(pCVar1 + 0xc) = param_3;
  iVar4 = *(int *)self->pad_0x0;
  *(int *)(self->pad_0x0 + 4) = *(int *)(self->pad_0x0 + 4) + 1;
  *(undefined4 *)(pCVar1 + 8) = *(undefined4 *)(iVar4 + param_2 * 4);
  *(CNode **)(*(int *)self->pad_0x0 + param_2 * 4) = pCVar1;
  if ((*(uint *)&self->field_0x8 < *(uint *)(self->pad_0x0 + 4)) &&
     (*(int *)&self->field_0x20 == 0)) {
    uVar3 = CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__PickSize((CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                        *)self,*(uint *)(self->pad_0x0 + 4));
    CAtlMap_unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__Rehash((CAtlMap_unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand
              *)self,uVar3);
  }
  return pCVar1;
}

// ==========================================================================
// ATL__CAtlMap_unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1::FreeNode
// Address: 10060560   Size: 150 bytes
// Mangled: ?FreeNode@?$CAtlMap@IV?$CBitmapT@$00@WTL@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$CBitmapT@$00@WTL@@@4@@ATL@@AAEXPAVCNode@12@@Z
// ==========================================================================
/* private: void __thiscall ATL__CAtlMap<unsigned int,class WTL::CBitmapT_1,class
   ATL__CElementTraits<unsigned int>,class ATL__CElementTraits<class WTL::CBitmapT_1 >
   >::FreeNode(class ATL__CAtlMap<unsigned int,class WTL::CBitmapT_1,class
   ATL__CElementTraits<unsigned int>,class ATL__CElementTraits<class WTL::CBitmapT_1 > >::CNode *)
    */

void __thiscall
ATL__CAtlMap_unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1__FreeNode(CAtlMap_unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1
           *self,CNode *param_1)

{
  CAtlPlex *this_00;
  uint uVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c8ac;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1 == (CNode *)0x0) {
    ATL__BaseAtlThrow(-0x7fffbffb);
  }
  WTL__CBitmapT_1__dtor_CBitmapT_1((CBitmapT_1 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)((int)&self->field_0x8 + 4);
  uVar1 = *(int *)(self->pad_0x0 + 4) - 1;
  *(CNode **)((int)&self->field_0x8 + 4) = param_1;
  *(uint *)(self->pad_0x0 + 4) = uVar1;
  if ((uVar1 < *(uint *)((int)&self->field_0x8 + 4)) && (*(int *)&self->field_0x20 == 0)) {
    uVar1 = CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__PickSize((CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                        *)self,uVar1);
    CAtlMap_unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__Rehash((CAtlMap_unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand
              *)self,uVar1);
  }
  if (*(int *)(self->pad_0x0 + 4) == 0) {
    this_00 = *(CAtlPlex **)&self->field_0x8;
    *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
    if (this_00 != (CAtlPlex *)0x0) {
      CAtlPlex__FreeDataChain(this_00);
      *(undefined4 *)&self->field_0x8 = 0;
    }
  }
  ExceptionList = local_10;
  return;
}


