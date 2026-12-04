// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>::SetAt
// Address: 180021474   Size: 171 bytes
// Mangled: ?SetAt@?$CAtlMap@W4ModularWindowCommand@@W4TaskState@TaskModelState@ModularWindow@@V?$CElementTraits@W4ModularWindowCommand@@@ATL@@V?$CElementTraits@W4TaskState@TaskModelState@ModularWindow@@@6@@ATL@@QEAAPEAU__POSITION@@AEBW4ModularWindowCommand@@AEBW4TaskState@TaskModelState@ModularWindow@@@Z
// ==========================================================================
/* public: struct __POSITION * __ptr64 __cdecl ATL::CAtlMap<enum ModularWindowCommand,enum
   ModularWindow::TaskModelState::TaskState,class ATL::CElementTraits<enum
   ModularWindowCommand>,class ATL::CElementTraits<enum ModularWindow::TaskModelState::TaskState>
   >::SetAt(enum ModularWindowCommand const & __ptr64,enum ModularWindow::TaskModelState::TaskState
   const & __ptr64) __ptr64 */

__POSITION * __thiscall
ATL::
CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
::SetAt(CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
        *this,ModularWindowCommand *param_1,TaskState *param_2)

{
  ModularWindowCommand MVar1;
  ulonglong uVar2;
  code *pcVar3;
  bool bVar4;
  __POSITION *p_Var5;
  CNode *pCVar6;
  
  MVar1 = *param_1;
  uVar2 = (ulonglong)MVar1 % (ulonglong)*(uint *)&this->field_0x10;
  if (*(longlong *)this->pad_0x0 == 0) {
    bVar4 = CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
            ::InitHashTable((CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
                             *)this,*(uint *)&this->field_0x10,true);
    if (!bVar4) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pcVar3 = (code *)swi(3);
      p_Var5 = (__POSITION *)(*pcVar3)();
      return p_Var5;
    }
  }
  else {
    for (p_Var5 = *(__POSITION **)(*(longlong *)this->pad_0x0 + uVar2 * 8);
        p_Var5 != (__POSITION *)0x0; p_Var5 = *(__POSITION **)(p_Var5 + 8)) {
      if ((*(ModularWindowCommand *)(p_Var5 + 0x10) == MVar1) &&
         (*(ModularWindowCommand *)p_Var5 == MVar1)) {
        *(TaskState *)(p_Var5 + 4) = *param_2;
        return p_Var5;
      }
    }
  }
  pCVar6 = NewNode(this,param_1,(uint)uVar2,MVar1);
  *(TaskState *)(pCVar6 + 4) = *param_2;
  return (__POSITION *)pCVar6;
}

// ==========================================================================
// ATL::CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>::NewNode
// Address: 180021528   Size: 259 bytes
// Mangled: ?NewNode@?$CAtlMap@W4ModularWindowCommand@@W4TaskState@TaskModelState@ModularWindow@@V?$CElementTraits@W4ModularWindowCommand@@@ATL@@V?$CElementTraits@W4TaskState@TaskModelState@ModularWindow@@@6@@ATL@@AEAAPEAVCNode@12@AEBW4ModularWindowCommand@@II@Z
// ==========================================================================
/* private: class ATL::CAtlMap<enum ModularWindowCommand,enum
   ModularWindow::TaskModelState::TaskState,class ATL::CElementTraits<enum
   ModularWindowCommand>,class ATL::CElementTraits<enum ModularWindow::TaskModelState::TaskState>
   >::CNode * __ptr64 __cdecl ATL::CAtlMap<enum ModularWindowCommand,enum
   ModularWindow::TaskModelState::TaskState,class ATL::CElementTraits<enum
   ModularWindowCommand>,class ATL::CElementTraits<enum ModularWindow::TaskModelState::TaskState>
   >::NewNode(enum ModularWindowCommand const & __ptr64,unsigned int,unsigned int) __ptr64 */

CNode * __thiscall
ATL::
CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
::NewNode(CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
          *this,ModularWindowCommand *param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  CAtlPlex *pCVar2;
  CNode *pCVar3;
  uint uVar4;
  ulonglong uVar5;
  
  if (this->field_0x40 == 0) {
    pCVar2 = CAtlPlex::Create((CAtlPlex **)&this->field_0x38,
                              (ulonglong)*(uint *)((longlong)&this->field_0x30 + 4),0x18);
    if (pCVar2 == (CAtlPlex *)0x0) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pcVar1 = (code *)swi(3);
      pCVar3 = (CNode *)(*pcVar1)();
      return pCVar3;
    }
    uVar4 = *(int *)((longlong)&this->field_0x30 + 4) - 1;
    uVar5 = (ulonglong)uVar4;
    pCVar2 = pCVar2 + (uVar5 * 3 + 1) * 8;
    while (-1 < (int)uVar4) {
      *(undefined8 *)(pCVar2 + 8) = this->field_0x40;
      this->field_0x40 = pCVar2;
      pCVar2 = pCVar2 + -0x18;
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
  this->field_0x40 = *(undefined8 *)(pCVar3 + 8);
  *(ModularWindowCommand *)pCVar3 = *param_1;
  *(uint *)(pCVar3 + 0x10) = param_3;
  this->field_0x8 = this->field_0x8 + 1;
  *(undefined8 *)(pCVar3 + 8) = *(undefined8 *)(*(longlong *)this->pad_0x0 + (ulonglong)param_2 * 8)
  ;
  *(CNode **)(*(longlong *)this->pad_0x0 + (ulonglong)param_2 * 8) = pCVar3;
  if (((ulonglong)this->field_0x20 < (ulonglong)this->field_0x8) && (*(int *)&this->field_0x30 == 0)
     ) {
    uVar4 = PickSize(this,this->field_0x8);
    Rehash(this,uVar4);
  }
  return pCVar3;
}

// ==========================================================================
// ATL::CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>::Rehash
// Address: 1800298a8   Size: 287 bytes
// Mangled: ?Rehash@?$CAtlMap@W4ModularWindowCommand@@W4TaskState@TaskModelState@ModularWindow@@V?$CElementTraits@W4ModularWindowCommand@@@ATL@@V?$CElementTraits@W4TaskState@TaskModelState@ModularWindow@@@6@@ATL@@QEAAXI@Z
// ==========================================================================
/* public: void __cdecl ATL::CAtlMap<enum ModularWindowCommand,enum
   ModularWindow::TaskModelState::TaskState,class ATL::CElementTraits<enum
   ModularWindowCommand>,class ATL::CElementTraits<enum ModularWindow::TaskModelState::TaskState>
   >::Rehash(unsigned int) __ptr64 */

void __thiscall
ATL::
CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
::Rehash(CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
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
    param_1 = PickSize(this,this->field_0x8);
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
            lVar2 = *(longlong *)(lVar6 + 8);
            uVar3 = (ulonglong)*(uint *)(lVar6 + 0x10) % (ulonglong)param_1;
            *(undefined8 *)(lVar6 + 8) = *(undefined8 *)((longlong)_Dst + uVar3 * 8);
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
      UpdateRehashThresholds(this);
    }
  }
  return;
}

// ==========================================================================
// ATL::CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>::UpdateRehashThresholds
// Address: 18002e688   Size: 116 bytes
// Mangled: ?UpdateRehashThresholds@?$CAtlMap@W4ModularWindowCommand@@W4TaskState@TaskModelState@ModularWindow@@V?$CElementTraits@W4ModularWindowCommand@@@ATL@@V?$CElementTraits@W4TaskState@TaskModelState@ModularWindow@@@6@@ATL@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl ATL::CAtlMap<enum ModularWindowCommand,enum
   ModularWindow::TaskModelState::TaskState,class ATL::CElementTraits<enum
   ModularWindowCommand>,class ATL::CElementTraits<enum ModularWindow::TaskModelState::TaskState>
   >::UpdateRehashThresholds(void) __ptr64 */

void __thiscall
ATL::
CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
::UpdateRehashThresholds
          (CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
           *this)

{
  longlong lVar1;
  longlong lVar2;
  float fVar3;
  float fVar4;
  
  lVar1 = 0;
  fVar4 = (float)*(uint *)&this->field_0x10 * *(float *)((longlong)&this->field_0x18 + 4);
  if ((9.223372e+18 <= fVar4) && (fVar4 = fVar4 - 9.223372e+18, fVar4 < 9.223372e+18)) {
    lVar1 = -0x8000000000000000;
  }
  fVar3 = (float)*(uint *)&this->field_0x10 * *(float *)&this->field_0x18;
  lVar2 = 0;
  this->field_0x20 = (longlong)fVar4 + lVar1;
  if ((9.223372e+18 <= fVar3) && (fVar3 = fVar3 - 9.223372e+18, fVar3 < 9.223372e+18)) {
    lVar2 = -0x8000000000000000;
  }
  this->field_0x28 = (longlong)fVar3 + lVar2;
  if ((ulonglong)((longlong)fVar3 + lVar2) < 0x11) {
    this->field_0x28 = 0;
  }
  return;
}

// ==========================================================================
// ATL::CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>::FreeNode
// Address: 18002e87c   Size: 104 bytes
// Mangled: ?FreeNode@?$CAtlMap@W4ModularWindowCommand@@W4TaskState@TaskModelState@ModularWindow@@V?$CElementTraits@W4ModularWindowCommand@@@ATL@@V?$CElementTraits@W4TaskState@TaskModelState@ModularWindow@@@6@@ATL@@AEAAXPEAVCNode@12@@Z
// ==========================================================================
/* private: void __cdecl ATL::CAtlMap<enum ModularWindowCommand,enum
   ModularWindow::TaskModelState::TaskState,class ATL::CElementTraits<enum
   ModularWindowCommand>,class ATL::CElementTraits<enum ModularWindow::TaskModelState::TaskState>
   >::FreeNode(class ATL::CAtlMap<enum ModularWindowCommand,enum
   ModularWindow::TaskModelState::TaskState,class ATL::CElementTraits<enum
   ModularWindowCommand>,class ATL::CElementTraits<enum ModularWindow::TaskModelState::TaskState>
   >::CNode * __ptr64) __ptr64 */

void __thiscall
ATL::
CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
::FreeNode(CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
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
  *(undefined8 *)(param_1 + 8) = this->field_0x40;
  this->field_0x40 = param_1;
  uVar3 = this->field_0x8 - 1;
  this->field_0x8 = uVar3;
  if ((uVar3 < (ulonglong)this->field_0x28) && (*(int *)&this->field_0x30 == 0)) {
    uVar2 = PickSize(this,uVar3);
    Rehash(this,uVar2);
  }
  if (this->field_0x8 == 0) {
    FreePlexes(this);
  }
  return;
}

// ==========================================================================
// ATL::CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>::PickSize
// Address: 18002e8ec   Size: 151 bytes
// Mangled: ?PickSize@?$CAtlMap@W4ModularWindowCommand@@W4TaskState@TaskModelState@ModularWindow@@V?$CElementTraits@W4ModularWindowCommand@@@ATL@@V?$CElementTraits@W4TaskState@TaskModelState@ModularWindow@@@6@@ATL@@AEBAI_K@Z
// ==========================================================================
/* private: unsigned int __cdecl ATL::CAtlMap<enum ModularWindowCommand,enum
   ModularWindow::TaskModelState::TaskState,class ATL::CElementTraits<enum
   ModularWindowCommand>,class ATL::CElementTraits<enum ModularWindow::TaskModelState::TaskState>
   >::PickSize(unsigned __int64)const __ptr64 */

uint __thiscall
ATL::
CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
::PickSize(CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
           *this,__uint64 param_1)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint **ppuVar6;
  
  lVar4 = 0;
  fVar1 = (float)param_1 / *(float *)((longlong)&this->field_0x10 + 4);
  if ((9.223372e+18 <= fVar1) && (fVar1 = fVar1 - 9.223372e+18, fVar1 < 9.223372e+18)) {
    lVar4 = -0x8000000000000000;
  }
  uVar5 = (longlong)fVar1 + lVar4;
  iVar2 = 0;
  if (uVar5 < 0x100000000) {
    if ((uint)uVar5 < 0x12) goto LAB_18002e976;
  }
  else {
    uVar5 = 0xffffffff;
  }
  ppuVar6 = &`private:_unsigned_int___cdecl_ATL::CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>::PickSize(unsigned___int64)const___ptr64'
             ::__l2::s_anPrimes;
  do {
    iVar2 = iVar2 + 1;
    ppuVar6 = (uint **)((longlong)ppuVar6 + 4);
  } while (*(uint *)ppuVar6 < (uint)uVar5);
LAB_18002e976:
  uVar3 = *(uint *)((longlong)
                    &`private:_unsigned_int___cdecl_ATL::CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>::PickSize(unsigned___int64)const___ptr64'
                     ::__l2::s_anPrimes + (longlong)iVar2 * 4);
  if (uVar3 == 0xffffffff) {
    uVar3 = (uint)uVar5;
  }
  return uVar3;
}

// ==========================================================================
// ATL::CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>::FreePlexes
// Address: 18002e98c   Size: 39 bytes
// Mangled: ?FreePlexes@?$CAtlMap@W4ModularWindowCommand@@W4TaskState@TaskModelState@ModularWindow@@V?$CElementTraits@W4ModularWindowCommand@@@ATL@@V?$CElementTraits@W4TaskState@TaskModelState@ModularWindow@@@6@@ATL@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl ATL::CAtlMap<enum ModularWindowCommand,enum
   ModularWindow::TaskModelState::TaskState,class ATL::CElementTraits<enum
   ModularWindowCommand>,class ATL::CElementTraits<enum ModularWindow::TaskModelState::TaskState>
   >::FreePlexes(void) __ptr64 */

void __thiscall
ATL::
CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
::FreePlexes(CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
             *this)

{
  this->field_0x40 = 0;
  if ((CAtlPlex *)this->field_0x38 != (CAtlPlex *)0x0) {
    CAtlPlex::FreeDataChain((CAtlPlex *)this->field_0x38);
    this->field_0x38 = 0;
  }
  return;
}

// ==========================================================================
// ATL::CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>::RemoveAtPos
// Address: 180071e80   Size: 115 bytes
// Mangled: ?RemoveAtPos@?$CAtlMap@W4ModularWindowCommand@@W4TaskState@TaskModelState@ModularWindow@@V?$CElementTraits@W4ModularWindowCommand@@@ATL@@V?$CElementTraits@W4TaskState@TaskModelState@ModularWindow@@@6@@ATL@@QEAAXPEAU__POSITION@@@Z
// ==========================================================================
/* public: void __cdecl ATL::CAtlMap<enum ModularWindowCommand,enum
   ModularWindow::TaskModelState::TaskState,class ATL::CElementTraits<enum
   ModularWindowCommand>,class ATL::CElementTraits<enum ModularWindow::TaskModelState::TaskState>
   >::RemoveAtPos(struct __POSITION * __ptr64) __ptr64 */

void __thiscall
ATL::
CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
::RemoveAtPos(CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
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
  uVar1 = (ulonglong)*(uint *)(param_1 + 0x10) % (ulonglong)*(uint *)&this->field_0x10;
  p_Var3 = *(__POSITION **)(*(longlong *)this->pad_0x0 + uVar1 * 8);
  if (param_1 == p_Var3) {
    p_Var3 = (__POSITION *)0x0;
  }
  else {
    for (p_Var4 = *(__POSITION **)(p_Var3 + 8); p_Var4 != param_1;
        p_Var4 = *(__POSITION **)(p_Var4 + 8)) {
      p_Var3 = p_Var4;
    }
  }
  if (p_Var3 == (__POSITION *)0x0) {
    *(undefined8 *)(*(longlong *)this->pad_0x0 + uVar1 * 8) = *(undefined8 *)(param_1 + 8);
  }
  else {
    *(undefined8 *)(p_Var3 + 8) = *(undefined8 *)(param_1 + 8);
  }
  FreeNode(this,(CNode *)param_1);
  return;
}

