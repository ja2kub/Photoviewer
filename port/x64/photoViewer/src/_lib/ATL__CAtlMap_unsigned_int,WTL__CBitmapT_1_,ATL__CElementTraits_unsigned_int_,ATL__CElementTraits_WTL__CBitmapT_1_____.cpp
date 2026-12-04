// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlMap<unsigned_int,WTL__CBitmapT<1>,ATL__CElementTraits<unsigned_int>,ATL__CElementTraits<WTL__CBitmapT<1>_>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlMap__unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1__SetAt
// Address: 180032a90   Size: 105 bytes
// Mangled: ?SetAt@?$CAtlMap@IV?$CBitmapT@$00@WTL@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$CBitmapT@$00@WTL@@@4@@ATL@@QEAAPEAU__POSITION@@IAEBV?$CBitmapT@$00@WTL@@@Z
// ==========================================================================
/* public: struct __POSITION * __ptr64 __cdecl ATL__CAtlMap<unsigned int,class
   WTL__CBitmapT__1,class ATL__CElementTraits__unsigned_int,class ATL__CElementTraits__class_WTL_CBitmapT_1 >::SetAt(unsigned int,class WTL__CBitmapT__1 const & __ptr64) __ptr64 */

__POSITION * __thiscall
ATL__CAtlMap__unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1__SetAt(CAtlMap__unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1
        *self,uint param_1,CBitmapT__1 *param_2)

{
  ulonglong uVar1;
  CNode *pCVar2;
  __POSITION *p_Var3;
  
  uVar1 = (ulonglong)param_1 % (ulonglong)*(uint *)&self->field_0x10;
  if (*(longlong *)self->pad_0x0 != 0) {
    for (p_Var3 = *(__POSITION **)(*(longlong *)self->pad_0x0 + uVar1 * 8);
        p_Var3 != (__POSITION *)0x0; p_Var3 = *(__POSITION **)(p_Var3 + 0x10)) {
      if ((*(uint *)(p_Var3 + 0x18) == param_1) && (*(uint *)p_Var3 == param_1)) {
        *(undefined8 *)(p_Var3 + 8) = *(undefined8 *)param_2;
        return p_Var3;
      }
    }
  }
  pCVar2 = CreateNode(self,param_1,(uint)uVar1,param_1);
  *(undefined8 *)(pCVar2 + 8) = *(undefined8 *)param_2;
  return (__POSITION *)pCVar2;
}

// ==========================================================================
// ATL__CAtlMap__unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1__Rehash
// Address: 180041e10   Size: 287 bytes
// Mangled: ?Rehash@?$CAtlMap@IV?$CBitmapT@$00@WTL@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$CBitmapT@$00@WTL@@@4@@ATL@@QEAAXI@Z
// ==========================================================================
/* public: void __cdecl ATL__CAtlMap<unsigned int,class WTL__CBitmapT__1,class
   ATL__CElementTraits__unsigned_int,class ATL__CElementTraits__class_WTL_CBitmapT_1
   >::Rehash(unsigned int) __ptr64 */

void __thiscall
ATL__CAtlMap__unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1__Rehash(CAtlMap__unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1
         *self,uint param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  code *pcVar4;
  undefined1 auVar5[16];
  longlong lVar6;
  __uint64 _Var7;
  void *_Dst;
  uint uVar8;
  ulonglong uVar9;
  
  if (param_1 == 0) {
    param_1 = CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState__PickSize((CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState
                          *)self,self->field_0x8);
  }
  puVar1 = &self->field_0x10;
  if (param_1 != *(uint *)puVar1) {
    if (*(longlong *)self->pad_0x0 == 0) {
      CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__InitHashTable((CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand
                       *)self,param_1,false);
    }
    else {
      GhidraSub((void *)&(auVar5), 8, 8) = 0;
      GhidraSub((void *)&(auVar5), 0, 8) = CONCAT44(0,param_1);
      _Var7 = SUB168(ZEXT816(8) * auVar5,0);
      if (SUB168(ZEXT816(8) * auVar5,8) != 0) {
        _Var7 = 0xffffffffffffffff;
      }
      _Dst = BasePrivate__New(_Var7,true);
      if (_Dst == (void *)0x0) {
        ATL__BaseAtlThrow(-0x7ff8fff2);
        pcVar4 = (code *)swi(3);
        (((code *)pcVar4))();
        return;
      }
      memset(_Dst,0,CONCAT44(0,param_1) * 8);
      uVar9 = 0;
      if (*(int *)puVar1 != 0) {
        do {
          lVar6 = *(longlong *)(*(longlong *)self->pad_0x0 + uVar9 * 8);
          while (lVar6 != 0) {
            lVar2 = *(longlong *)(lVar6 + 0x10);
            uVar3 = (ulonglong)*(uint *)(lVar6 + 0x18) % (ulonglong)param_1;
            *(undefined8 *)(lVar6 + 0x10) = *(undefined8 *)((longlong)_Dst + uVar3 * 8);
            *(longlong *)((longlong)_Dst + uVar3 * 8) = lVar6;
            lVar6 = lVar2;
          }
          uVar8 = (int)uVar9 + 1;
          uVar9 = (ulonglong)uVar8;
        } while (uVar8 < *(uint *)puVar1);
      }
      BasePrivate__Delete(*(void **)self->pad_0x0);
      *(void **)self->pad_0x0 = _Dst;
      *(uint *)&self->field_0x10 = param_1;
      CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState__UpdateRehashThresholds
                ((CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState
                  *)self);
    }
  }
  return;
}

// ==========================================================================
// ATL__CAtlMap__unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1__CreateNode
// Address: 18006e9bc   Size: 106 bytes
// Mangled: ?CreateNode@?$CAtlMap@IV?$CBitmapT@$00@WTL@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$CBitmapT@$00@WTL@@@4@@ATL@@AEAAPEAVCNode@12@III@Z
// ==========================================================================
/* private: class ATL__CAtlMap<unsigned int,class WTL__CBitmapT__1,class
   ATL__CElementTraits__unsigned_int,class ATL__CElementTraits__class_WTL_CBitmapT_1 >::CNode *
   __ptr64 __cdecl ATL__CAtlMap__unsigned_int_class_WTL_CBitmapT_1_class_ATL_CElementTraits_unsigned_int_class_ATL_CElementTraits_class_WTL_CBitmapT_1::CreateNode(unsigned int,unsigned int,unsigned int) __ptr64 */

CNode * __thiscall
ATL__CAtlMap__unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1__CreateNode(CAtlMap__unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1
             *self,uint param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  bool bVar2;
  CNode *pCVar3;
  
  if (*(longlong *)self->pad_0x0 == 0) {
    bVar2 = CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__InitHashTable((CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand
                             *)self,*(uint *)&self->field_0x10,true);
    if (!bVar2) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
      pcVar1 = (code *)swi(3);
      pCVar3 = (CNode *)(((code *)pcVar1))();
      return pCVar3;
    }
  }
  pCVar3 = ATL__CAtlMap__unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1__NewNode(self,param_1,param_2,param_3);
  return pCVar3;
}

// ==========================================================================
// ATL__CAtlMap__unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1__FreeNode
// Address: 18006eec0   Size: 128 bytes
// Mangled: ?FreeNode@?$CAtlMap@IV?$CBitmapT@$00@WTL@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$CBitmapT@$00@WTL@@@4@@ATL@@AEAAXPEAVCNode@12@@Z
// ==========================================================================
/* private: void __cdecl ATL__CAtlMap<unsigned int,class WTL__CBitmapT__1,class
   ATL__CElementTraits__unsigned_int,class ATL__CElementTraits__class_WTL_CBitmapT_1
   >::FreeNode(class ATL__CAtlMap__unsigned_int_class_WTL_CBitmapT_1_class_ATL_CElementTraits_unsigned_int_class_ATL_CElementTraits_class_WTL_CBitmapT_1::CNode *
   __ptr64) __ptr64 */

void __thiscall
ATL__CAtlMap__unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1__FreeNode(CAtlMap__unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1
           *self,CNode *param_1)

{
  code *pcVar1;
  uint uVar2;
  ulonglong uVar3;
  
  if (param_1 == (CNode *)0x0) {
    ATL__BaseAtlThrow(-0x7fffbffb);
    pcVar1 = (code *)swi(3);
    (((code *)pcVar1))();
    return;
  }
  WTL__CBitmapT__1__dtor_CBitmapT__1((CBitmapT__1 *)(param_1 + 8));
  *(undefined8 *)(param_1 + 0x10) = self->field_0x40;
  self->field_0x40 = param_1;
  uVar3 = self->field_0x8 - 1;
  self->field_0x8 = uVar3;
  if ((uVar3 < (ulonglong)self->field_0x28) && (*(int *)&self->field_0x30 == 0)) {
    uVar2 = CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState__PickSize((CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState
                        *)self,uVar3);
    ATL__CAtlMap__unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1__Rehash(self,uVar2);
  }
  if (self->field_0x8 == 0) {
    CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState__FreePlexes((CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState
                  *)self);
  }
  return;
}

// ==========================================================================
// ATL__CAtlMap__unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1__NewNode
// Address: 18006f7fc   Size: 260 bytes
// Mangled: ?NewNode@?$CAtlMap@IV?$CBitmapT@$00@WTL@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$CBitmapT@$00@WTL@@@4@@ATL@@AEAAPEAVCNode@12@III@Z
// ==========================================================================
/* private: class ATL__CAtlMap<unsigned int,class WTL__CBitmapT__1,class
   ATL__CElementTraits__unsigned_int,class ATL__CElementTraits__class_WTL_CBitmapT_1 >::CNode *
   __ptr64 __cdecl ATL__CAtlMap__unsigned_int_class_WTL_CBitmapT_1_class_ATL_CElementTraits_unsigned_int_class_ATL_CElementTraits_class_WTL_CBitmapT_1::NewNode(unsigned int,unsigned int,unsigned int) __ptr64 */

CNode * __thiscall
ATL__CAtlMap__unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1__NewNode(CAtlMap__unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1
          *self,uint param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  CAtlPlex *pCVar2;
  CNode *pCVar3;
  uint uVar4;
  ulonglong uVar5;
  
  if (self->field_0x40 == 0) {
    pCVar2 = CAtlPlex__Create((CAtlPlex **)&self->field_0x38,
                              (ulonglong)*(uint *)((longlong)&self->field_0x30 + 4),0x20);
    if (pCVar2 == (CAtlPlex *)0x0) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
      pcVar1 = (code *)swi(3);
      pCVar3 = (CNode *)(((code *)pcVar1))();
      return pCVar3;
    }
    uVar4 = *(int *)((longlong)&self->field_0x30 + 4) - 1;
    uVar5 = (ulonglong)uVar4;
    pCVar2 = pCVar2 + uVar5 * 0x20 + 8;
    while (-1 < (int)uVar4) {
      *(undefined8 *)(pCVar2 + 0x10) = self->field_0x40;
      self->field_0x40 = pCVar2;
      pCVar2 = pCVar2 + -0x20;
      uVar4 = (int)uVar5 - 1;
      uVar5 = (ulonglong)uVar4;
    }
  }
  pCVar3 = (CNode *)self->field_0x40;
  if (pCVar3 == (CNode *)0x0) {
    ATL__BaseAtlThrow(-0x7fffbffb);
    pcVar1 = (code *)swi(3);
    pCVar3 = (CNode *)(((code *)pcVar1))();
    return pCVar3;
  }
  self->field_0x40 = *(undefined8 *)(pCVar3 + 0x10);
  *(uint *)pCVar3 = param_1;
  *(undefined8 *)(pCVar3 + 8) = 0;
  *(uint *)(pCVar3 + 0x18) = param_3;
  self->field_0x8 = self->field_0x8 + 1;
  *(undefined8 *)(pCVar3 + 0x10) =
       *(undefined8 *)(*(longlong *)self->pad_0x0 + (ulonglong)param_2 * 8);
  *(CNode **)(*(longlong *)self->pad_0x0 + (ulonglong)param_2 * 8) = pCVar3;
  if (((ulonglong)self->field_0x20 < (ulonglong)self->field_0x8) && (*(int *)&self->field_0x30 == 0)
     ) {
    uVar4 = CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState__PickSize((CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState
                        *)self,self->field_0x8);
    ATL__CAtlMap__unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1__Rehash(self,uVar4);
  }
  return pCVar3;
}

// ==========================================================================
// ATL__CAtlMap__unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1__RemoveAll
// Address: 180070204   Size: 150 bytes
// Mangled: ?RemoveAll@?$CAtlMap@IV?$CBitmapT@$00@WTL@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$CBitmapT@$00@WTL@@@4@@ATL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ATL__CAtlMap<unsigned int,class WTL__CBitmapT__1,class
   ATL__CElementTraits__unsigned_int,class ATL__CElementTraits__class_WTL_CBitmapT_1
   >::RemoveAll(void) __ptr64 */

void __thiscall
ATL__CAtlMap__unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1__RemoveAll(CAtlMap__unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1
            *self)

{
  CNode *pCVar1;
  CNode *pCVar2;
  uint uVar3;
  ulonglong uVar4;
  
  *(int *)&self->field_0x30 = *(int *)&self->field_0x30 + 1;
  if ((*(longlong *)self->pad_0x0 != 0) && (uVar4 = 0, *(int *)&self->field_0x10 != 0)) {
    do {
      pCVar2 = *(CNode **)(*(longlong *)self->pad_0x0 + uVar4 * 8);
      while (pCVar2 != (CNode *)0x0) {
        pCVar1 = *(CNode **)(pCVar2 + 0x10);
        ATL__CAtlMap__unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1__FreeNode(self,pCVar2);
        pCVar2 = pCVar1;
      }
      uVar3 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar3;
    } while (uVar3 < *(uint *)&self->field_0x10);
  }
  BasePrivate__Delete(*(void **)self->pad_0x0);
  *(undefined8 *)self->pad_0x0 = 0;
  self->field_0x8 = 0;
  if (*(int *)&self->field_0x30 == 0) {
    uVar3 = CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState__PickSize((CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState
                        *)self,0);
    CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__InitHashTable((CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand
                     *)self,uVar3,false);
  }
  CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState__FreePlexes((CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState
                *)self);
  *(int *)&self->field_0x30 = *(int *)&self->field_0x30 + -1;
  return;
}

// ==========================================================================
// ATL__CAtlMap__unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1__RemoveAtPos
// Address: 1800702a4   Size: 115 bytes
// Mangled: ?RemoveAtPos@?$CAtlMap@IV?$CBitmapT@$00@WTL@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$CBitmapT@$00@WTL@@@4@@ATL@@QEAAXPEAU__POSITION@@@Z
// ==========================================================================
/* public: void __cdecl ATL__CAtlMap<unsigned int,class WTL__CBitmapT__1,class
   ATL__CElementTraits__unsigned_int,class ATL__CElementTraits__class_WTL_CBitmapT_1
   >::RemoveAtPos(struct __POSITION * __ptr64) __ptr64 */

void __thiscall
ATL__CAtlMap__unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1__RemoveAtPos(CAtlMap__unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1
              *self,__POSITION *param_1)

{
  ulonglong uVar1;
  code *pcVar2;
  __POSITION *p_Var3;
  __POSITION *p_Var4;
  
  if (param_1 == (__POSITION *)0x0) {
    ATL__BaseAtlThrow(-0x7fffbffb);
    pcVar2 = (code *)swi(3);
    (((code *)pcVar2))();
    return;
  }
  uVar1 = (ulonglong)*(uint *)(param_1 + 0x18) % (ulonglong)*(uint *)&self->field_0x10;
  p_Var3 = *(__POSITION **)(*(longlong *)self->pad_0x0 + uVar1 * 8);
  if (param_1 == p_Var3) {
    p_Var3 = (__POSITION *)0x0;
  }
  else {
    for (p_Var4 = *(__POSITION **)(p_Var3 + 0x10); p_Var4 != param_1;
        p_Var4 = *(__POSITION **)(p_Var4 + 0x10)) {
      p_Var3 = p_Var4;
    }
  }
  if (p_Var3 == (__POSITION *)0x0) {
    *(undefined8 *)(*(longlong *)self->pad_0x0 + uVar1 * 8) = *(undefined8 *)(param_1 + 0x10);
  }
  else {
    *(undefined8 *)(p_Var3 + 0x10) = *(undefined8 *)(param_1 + 0x10);
  }
  ATL__CAtlMap__unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1__FreeNode(self,(CNode *)param_1);
  return;
}

