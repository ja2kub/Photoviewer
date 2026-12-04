// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlMap<unsigned_int,WTL::CBitmapT<1>,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<WTL::CBitmapT<1>_>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlMap<unsigned_int,WTL::CBitmapT<1>,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<WTL::CBitmapT<1>_>_>::SetAt
// Address: 180032a90   Size: 105 bytes
// Mangled: ?SetAt@?$CAtlMap@IV?$CBitmapT@$00@WTL@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$CBitmapT@$00@WTL@@@4@@ATL@@QEAAPEAU__POSITION@@IAEBV?$CBitmapT@$00@WTL@@@Z
// ==========================================================================
/* public: struct __POSITION * __ptr64 __cdecl ATL::CAtlMap<unsigned int,class
   WTL::CBitmapT<1>,class ATL::CElementTraits<unsigned int>,class ATL::CElementTraits<class
   WTL::CBitmapT<1> > >::SetAt(unsigned int,class WTL::CBitmapT<1> const & __ptr64) __ptr64 */

__POSITION * __thiscall
ATL::
CAtlMap<unsigned_int,WTL::CBitmapT<1>,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<WTL::CBitmapT<1>_>_>
::SetAt(CAtlMap<unsigned_int,WTL::CBitmapT<1>,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<WTL::CBitmapT<1>_>_>
        *this,uint param_1,CBitmapT<1> *param_2)

{
  ulonglong uVar1;
  CNode *pCVar2;
  __POSITION *p_Var3;
  
  uVar1 = (ulonglong)param_1 % (ulonglong)*(uint *)&this->field_0x10;
  if (*(longlong *)this->pad_0x0 != 0) {
    for (p_Var3 = *(__POSITION **)(*(longlong *)this->pad_0x0 + uVar1 * 8);
        p_Var3 != (__POSITION *)0x0; p_Var3 = *(__POSITION **)(p_Var3 + 0x10)) {
      if ((*(uint *)(p_Var3 + 0x18) == param_1) && (*(uint *)p_Var3 == param_1)) {
        *(undefined8 *)(p_Var3 + 8) = *(undefined8 *)param_2;
        return p_Var3;
      }
    }
  }
  pCVar2 = CreateNode(this,param_1,(uint)uVar1,param_1);
  *(undefined8 *)(pCVar2 + 8) = *(undefined8 *)param_2;
  return (__POSITION *)pCVar2;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_int,WTL::CBitmapT<1>,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<WTL::CBitmapT<1>_>_>::Rehash
// Address: 180041e10   Size: 287 bytes
// Mangled: ?Rehash@?$CAtlMap@IV?$CBitmapT@$00@WTL@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$CBitmapT@$00@WTL@@@4@@ATL@@QEAAXI@Z
// ==========================================================================
/* public: void __cdecl ATL::CAtlMap<unsigned int,class WTL::CBitmapT<1>,class
   ATL::CElementTraits<unsigned int>,class ATL::CElementTraits<class WTL::CBitmapT<1> >
   >::Rehash(unsigned int) __ptr64 */

void __thiscall
ATL::
CAtlMap<unsigned_int,WTL::CBitmapT<1>,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<WTL::CBitmapT<1>_>_>
::Rehash(CAtlMap<unsigned_int,WTL::CBitmapT<1>,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<WTL::CBitmapT<1>_>_>
         *this,uint param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  code *pcVar4;
  undefined1 auVar5 [16];
  longlong lVar6;
  __uint64 _Var7;
  void *_Dst;
  uint uVar8;
  ulonglong uVar9;
  
  if (param_1 == 0) {
    param_1 = CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
              ::PickSize((CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
                          *)this,this->field_0x8);
  }
  puVar1 = &this->field_0x10;
  if (param_1 != *(uint *)puVar1) {
    if (*(longlong *)this->pad_0x0 == 0) {
      CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
      ::InitHashTable((CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
                       *)this,param_1,false);
    }
    else {
      auVar5._8_8_ = 0;
      auVar5._0_8_ = CONCAT44(0,param_1);
      _Var7 = SUB168(ZEXT816(8) * auVar5,0);
      if (SUB168(ZEXT816(8) * auVar5,8) != 0) {
        _Var7 = 0xffffffffffffffff;
      }
      _Dst = BasePrivate::New(_Var7,true);
      if (_Dst == (void *)0x0) {
        ATL::BaseAtlThrow(-0x7ff8fff2);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      memset(_Dst,0,CONCAT44(0,param_1) * 8);
      uVar9 = 0;
      if (*(int *)puVar1 != 0) {
        do {
          lVar6 = *(longlong *)(*(longlong *)this->pad_0x0 + uVar9 * 8);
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
      BasePrivate::Delete(*(void **)this->pad_0x0);
      *(void **)this->pad_0x0 = _Dst;
      *(uint *)&this->field_0x10 = param_1;
      CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
      ::UpdateRehashThresholds
                ((CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
                  *)this);
    }
  }
  return;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_int,WTL::CBitmapT<1>,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<WTL::CBitmapT<1>_>_>::CreateNode
// Address: 18006e9bc   Size: 106 bytes
// Mangled: ?CreateNode@?$CAtlMap@IV?$CBitmapT@$00@WTL@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$CBitmapT@$00@WTL@@@4@@ATL@@AEAAPEAVCNode@12@III@Z
// ==========================================================================
/* private: class ATL::CAtlMap<unsigned int,class WTL::CBitmapT<1>,class
   ATL::CElementTraits<unsigned int>,class ATL::CElementTraits<class WTL::CBitmapT<1> > >::CNode *
   __ptr64 __cdecl ATL::CAtlMap<unsigned int,class WTL::CBitmapT<1>,class
   ATL::CElementTraits<unsigned int>,class ATL::CElementTraits<class WTL::CBitmapT<1> >
   >::CreateNode(unsigned int,unsigned int,unsigned int) __ptr64 */

CNode * __thiscall
ATL::
CAtlMap<unsigned_int,WTL::CBitmapT<1>,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<WTL::CBitmapT<1>_>_>
::CreateNode(CAtlMap<unsigned_int,WTL::CBitmapT<1>,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<WTL::CBitmapT<1>_>_>
             *this,uint param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  bool bVar2;
  CNode *pCVar3;
  
  if (*(longlong *)this->pad_0x0 == 0) {
    bVar2 = CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
            ::InitHashTable((CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
                             *)this,*(uint *)&this->field_0x10,true);
    if (!bVar2) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pcVar1 = (code *)swi(3);
      pCVar3 = (CNode *)(*pcVar1)();
      return pCVar3;
    }
  }
  pCVar3 = NewNode(this,param_1,param_2,param_3);
  return pCVar3;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_int,WTL::CBitmapT<1>,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<WTL::CBitmapT<1>_>_>::FreeNode
// Address: 18006eec0   Size: 128 bytes
// Mangled: ?FreeNode@?$CAtlMap@IV?$CBitmapT@$00@WTL@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$CBitmapT@$00@WTL@@@4@@ATL@@AEAAXPEAVCNode@12@@Z
// ==========================================================================
/* private: void __cdecl ATL::CAtlMap<unsigned int,class WTL::CBitmapT<1>,class
   ATL::CElementTraits<unsigned int>,class ATL::CElementTraits<class WTL::CBitmapT<1> >
   >::FreeNode(class ATL::CAtlMap<unsigned int,class WTL::CBitmapT<1>,class
   ATL::CElementTraits<unsigned int>,class ATL::CElementTraits<class WTL::CBitmapT<1> > >::CNode *
   __ptr64) __ptr64 */

void __thiscall
ATL::
CAtlMap<unsigned_int,WTL::CBitmapT<1>,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<WTL::CBitmapT<1>_>_>
::FreeNode(CAtlMap<unsigned_int,WTL::CBitmapT<1>,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<WTL::CBitmapT<1>_>_>
           *this,CNode *param_1)

{
  code *pcVar1;
  uint uVar2;
  ulonglong uVar3;
  
  if (param_1 == (CNode *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  WTL::CBitmapT<1>::~CBitmapT<1>((CBitmapT<1> *)(param_1 + 8));
  *(undefined8 *)(param_1 + 0x10) = this->field_0x40;
  this->field_0x40 = param_1;
  uVar3 = this->field_0x8 - 1;
  this->field_0x8 = uVar3;
  if ((uVar3 < (ulonglong)this->field_0x28) && (*(int *)&this->field_0x30 == 0)) {
    uVar2 = CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
            ::PickSize((CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
                        *)this,uVar3);
    Rehash(this,uVar2);
  }
  if (this->field_0x8 == 0) {
    CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
    ::FreePlexes((CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
                  *)this);
  }
  return;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_int,WTL::CBitmapT<1>,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<WTL::CBitmapT<1>_>_>::NewNode
// Address: 18006f7fc   Size: 260 bytes
// Mangled: ?NewNode@?$CAtlMap@IV?$CBitmapT@$00@WTL@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$CBitmapT@$00@WTL@@@4@@ATL@@AEAAPEAVCNode@12@III@Z
// ==========================================================================
/* private: class ATL::CAtlMap<unsigned int,class WTL::CBitmapT<1>,class
   ATL::CElementTraits<unsigned int>,class ATL::CElementTraits<class WTL::CBitmapT<1> > >::CNode *
   __ptr64 __cdecl ATL::CAtlMap<unsigned int,class WTL::CBitmapT<1>,class
   ATL::CElementTraits<unsigned int>,class ATL::CElementTraits<class WTL::CBitmapT<1> >
   >::NewNode(unsigned int,unsigned int,unsigned int) __ptr64 */

CNode * __thiscall
ATL::
CAtlMap<unsigned_int,WTL::CBitmapT<1>,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<WTL::CBitmapT<1>_>_>
::NewNode(CAtlMap<unsigned_int,WTL::CBitmapT<1>,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<WTL::CBitmapT<1>_>_>
          *this,uint param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  CAtlPlex *pCVar2;
  CNode *pCVar3;
  uint uVar4;
  ulonglong uVar5;
  
  if (this->field_0x40 == 0) {
    pCVar2 = CAtlPlex::Create((CAtlPlex **)&this->field_0x38,
                              (ulonglong)*(uint *)((longlong)&this->field_0x30 + 4),0x20);
    if (pCVar2 == (CAtlPlex *)0x0) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pcVar1 = (code *)swi(3);
      pCVar3 = (CNode *)(*pcVar1)();
      return pCVar3;
    }
    uVar4 = *(int *)((longlong)&this->field_0x30 + 4) - 1;
    uVar5 = (ulonglong)uVar4;
    pCVar2 = pCVar2 + uVar5 * 0x20 + 8;
    while (-1 < (int)uVar4) {
      *(undefined8 *)(pCVar2 + 0x10) = this->field_0x40;
      this->field_0x40 = pCVar2;
      pCVar2 = pCVar2 + -0x20;
      uVar4 = (int)uVar5 - 1;
      uVar5 = (ulonglong)uVar4;
    }
  }
  pCVar3 = (CNode *)this->field_0x40;
  if (pCVar3 == (CNode *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    pcVar1 = (code *)swi(3);
    pCVar3 = (CNode *)(*pcVar1)();
    return pCVar3;
  }
  this->field_0x40 = *(undefined8 *)(pCVar3 + 0x10);
  *(uint *)pCVar3 = param_1;
  *(undefined8 *)(pCVar3 + 8) = 0;
  *(uint *)(pCVar3 + 0x18) = param_3;
  this->field_0x8 = this->field_0x8 + 1;
  *(undefined8 *)(pCVar3 + 0x10) =
       *(undefined8 *)(*(longlong *)this->pad_0x0 + (ulonglong)param_2 * 8);
  *(CNode **)(*(longlong *)this->pad_0x0 + (ulonglong)param_2 * 8) = pCVar3;
  if (((ulonglong)this->field_0x20 < (ulonglong)this->field_0x8) && (*(int *)&this->field_0x30 == 0)
     ) {
    uVar4 = CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
            ::PickSize((CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
                        *)this,this->field_0x8);
    Rehash(this,uVar4);
  }
  return pCVar3;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_int,WTL::CBitmapT<1>,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<WTL::CBitmapT<1>_>_>::RemoveAll
// Address: 180070204   Size: 150 bytes
// Mangled: ?RemoveAll@?$CAtlMap@IV?$CBitmapT@$00@WTL@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$CBitmapT@$00@WTL@@@4@@ATL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ATL::CAtlMap<unsigned int,class WTL::CBitmapT<1>,class
   ATL::CElementTraits<unsigned int>,class ATL::CElementTraits<class WTL::CBitmapT<1> >
   >::RemoveAll(void) __ptr64 */

void __thiscall
ATL::
CAtlMap<unsigned_int,WTL::CBitmapT<1>,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<WTL::CBitmapT<1>_>_>
::RemoveAll(CAtlMap<unsigned_int,WTL::CBitmapT<1>,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<WTL::CBitmapT<1>_>_>
            *this)

{
  CNode *pCVar1;
  CNode *pCVar2;
  uint uVar3;
  ulonglong uVar4;
  
  *(int *)&this->field_0x30 = *(int *)&this->field_0x30 + 1;
  if ((*(longlong *)this->pad_0x0 != 0) && (uVar4 = 0, *(int *)&this->field_0x10 != 0)) {
    do {
      pCVar2 = *(CNode **)(*(longlong *)this->pad_0x0 + uVar4 * 8);
      while (pCVar2 != (CNode *)0x0) {
        pCVar1 = *(CNode **)(pCVar2 + 0x10);
        FreeNode(this,pCVar2);
        pCVar2 = pCVar1;
      }
      uVar3 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar3;
    } while (uVar3 < *(uint *)&this->field_0x10);
  }
  BasePrivate::Delete(*(void **)this->pad_0x0);
  *(undefined8 *)this->pad_0x0 = 0;
  this->field_0x8 = 0;
  if (*(int *)&this->field_0x30 == 0) {
    uVar3 = CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
            ::PickSize((CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
                        *)this,0);
    CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
    ::InitHashTable((CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
                     *)this,uVar3,false);
  }
  CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
  ::FreePlexes((CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
                *)this);
  *(int *)&this->field_0x30 = *(int *)&this->field_0x30 + -1;
  return;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_int,WTL::CBitmapT<1>,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<WTL::CBitmapT<1>_>_>::RemoveAtPos
// Address: 1800702a4   Size: 115 bytes
// Mangled: ?RemoveAtPos@?$CAtlMap@IV?$CBitmapT@$00@WTL@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$CBitmapT@$00@WTL@@@4@@ATL@@QEAAXPEAU__POSITION@@@Z
// ==========================================================================
/* public: void __cdecl ATL::CAtlMap<unsigned int,class WTL::CBitmapT<1>,class
   ATL::CElementTraits<unsigned int>,class ATL::CElementTraits<class WTL::CBitmapT<1> >
   >::RemoveAtPos(struct __POSITION * __ptr64) __ptr64 */

void __thiscall
ATL::
CAtlMap<unsigned_int,WTL::CBitmapT<1>,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<WTL::CBitmapT<1>_>_>
::RemoveAtPos(CAtlMap<unsigned_int,WTL::CBitmapT<1>,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<WTL::CBitmapT<1>_>_>
              *this,__POSITION *param_1)

{
  ulonglong uVar1;
  code *pcVar2;
  __POSITION *p_Var3;
  __POSITION *p_Var4;
  
  if (param_1 == (__POSITION *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  uVar1 = (ulonglong)*(uint *)(param_1 + 0x18) % (ulonglong)*(uint *)&this->field_0x10;
  p_Var3 = *(__POSITION **)(*(longlong *)this->pad_0x0 + uVar1 * 8);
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
    *(undefined8 *)(*(longlong *)this->pad_0x0 + uVar1 * 8) = *(undefined8 *)(param_1 + 0x10);
  }
  else {
    *(undefined8 *)(p_Var3 + 0x10) = *(undefined8 *)(param_1 + 0x10);
  }
  FreeNode(this,(CNode *)param_1);
  return;
}

