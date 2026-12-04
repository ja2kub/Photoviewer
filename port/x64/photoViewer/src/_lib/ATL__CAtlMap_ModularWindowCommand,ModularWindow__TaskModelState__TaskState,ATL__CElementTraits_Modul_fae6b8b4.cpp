// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlMap<ModularWindowCommand,ModularWindow__TaskModelState__TaskState,ATL__CElementTraits<ModularWindowCommand>,ATL__CElementTraits<ModularWindow__TaskModelState__TaskState>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState__SetAt
// Address: 180021474   Size: 171 bytes
// Mangled: ?SetAt@?$CAtlMap@W4ModularWindowCommand@@W4TaskState@TaskModelState@ModularWindow@@V?$CElementTraits@W4ModularWindowCommand@@@ATL@@V?$CElementTraits@W4TaskState@TaskModelState@ModularWindow@@@6@@ATL@@QEAAPEAU__POSITION@@AEBW4ModularWindowCommand@@AEBW4TaskState@TaskModelState@ModularWindow@@@Z
// ==========================================================================
/* public: struct __POSITION * __ptr64 __cdecl ATL__CAtlMap<enum ModularWindowCommand,enum
   ModularWindow__TaskModelState__TaskState,class ATL__CElementTraits__enum_ModularWindowCommand,class ATL__CElementTraits__enum_ModularWindow_TaskModelState_TaskState
   >::SetAt(enum ModularWindowCommand const & __ptr64,enum ModularWindow__TaskModelState__TaskState
   const & __ptr64) __ptr64 */

__POSITION * __thiscall
ATL__CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState__SetAt(CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState
        *self,ModularWindowCommand *param_1,TaskState *param_2)

{
  ModularWindowCommand MVar1;
  ulonglong uVar2;
  code *pcVar3;
  bool bVar4;
  __POSITION *p_Var5;
  CNode *pCVar6;
  
  MVar1 = *param_1;
  uVar2 = (ulonglong)MVar1 % (ulonglong)*(uint *)&self->field_0x10;
  if (*(longlong *)self->pad_0x0 == 0) {
    bVar4 = CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__InitHashTable((CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand
                             *)self,*(uint *)&self->field_0x10,true);
    if (!bVar4) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
      pcVar3 = (code *)swi(3);
      p_Var5 = (__POSITION *)(((code *)pcVar3))();
      return p_Var5;
    }
  }
  else {
    for (p_Var5 = *(__POSITION **)(*(longlong *)self->pad_0x0 + uVar2 * 8);
        p_Var5 != (__POSITION *)0x0; p_Var5 = *(__POSITION **)(p_Var5 + 8)) {
      if ((*(ModularWindowCommand *)(p_Var5 + 0x10) == MVar1) &&
         (*(ModularWindowCommand *)p_Var5 == MVar1)) {
        *(TaskState *)(p_Var5 + 4) = *param_2;
        return p_Var5;
      }
    }
  }
  pCVar6 = ATL__CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState__NewNode(self,param_1,(uint)uVar2,MVar1);
  *(TaskState *)(pCVar6 + 4) = *param_2;
  return (__POSITION *)pCVar6;
}

// ==========================================================================
// ATL__CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState__NewNode
// Address: 180021528   Size: 259 bytes
// Mangled: ?NewNode@?$CAtlMap@W4ModularWindowCommand@@W4TaskState@TaskModelState@ModularWindow@@V?$CElementTraits@W4ModularWindowCommand@@@ATL@@V?$CElementTraits@W4TaskState@TaskModelState@ModularWindow@@@6@@ATL@@AEAAPEAVCNode@12@AEBW4ModularWindowCommand@@II@Z
// ==========================================================================
/* private: class ATL__CAtlMap<enum ModularWindowCommand,enum
   ModularWindow__TaskModelState__TaskState,class ATL__CElementTraits__enum_ModularWindowCommand,class ATL__CElementTraits__enum_ModularWindow_TaskModelState_TaskState
   >::CNode * __ptr64 __cdecl ATL__CAtlMap__enum_ModularWindowCommand_enum_ModularWindow_TaskModelState_TaskState_class_ATL_CElementTraits_enum_ModularWindowCommand_class_ATL_CElementTraits_enum_ModularWindow_TaskModelState_TaskState::NewNode(enum ModularWindowCommand const & __ptr64,unsigned int,unsigned int) __ptr64 */

CNode * __thiscall
ATL__CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState__NewNode(CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState
          *self,ModularWindowCommand *param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  CAtlPlex *pCVar2;
  CNode *pCVar3;
  uint uVar4;
  ulonglong uVar5;
  
  if (self->field_0x40 == 0) {
    pCVar2 = CAtlPlex__Create((CAtlPlex **)&self->field_0x38,
                              (ulonglong)*(uint *)((longlong)&self->field_0x30 + 4),0x18);
    if (pCVar2 == (CAtlPlex *)0x0) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
      pcVar1 = (code *)swi(3);
      pCVar3 = (CNode *)(((code *)pcVar1))();
      return pCVar3;
    }
    uVar4 = *(int *)((longlong)&self->field_0x30 + 4) - 1;
    uVar5 = (ulonglong)uVar4;
    pCVar2 = pCVar2 + (uVar5 * 3 + 1) * 8;
    while (-1 < (int)uVar4) {
      *(undefined8 *)(pCVar2 + 8) = self->field_0x40;
      self->field_0x40 = pCVar2;
      pCVar2 = pCVar2 + -0x18;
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
  self->field_0x40 = *(undefined8 *)(pCVar3 + 8);
  *(ModularWindowCommand *)pCVar3 = *param_1;
  *(uint *)(pCVar3 + 0x10) = param_3;
  self->field_0x8 = self->field_0x8 + 1;
  *(undefined8 *)(pCVar3 + 8) = *(undefined8 *)(*(longlong *)self->pad_0x0 + (ulonglong)param_2 * 8)
  ;
  *(CNode **)(*(longlong *)self->pad_0x0 + (ulonglong)param_2 * 8) = pCVar3;
  if (((ulonglong)self->field_0x20 < (ulonglong)self->field_0x8) && (*(int *)&self->field_0x30 == 0)
     ) {
    uVar4 = PickSize(self,self->field_0x8);
    ATL__CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState__Rehash(self,uVar4);
  }
  return pCVar3;
}

// ==========================================================================
// ATL__CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState__Rehash
// Address: 1800298a8   Size: 287 bytes
// Mangled: ?Rehash@?$CAtlMap@W4ModularWindowCommand@@W4TaskState@TaskModelState@ModularWindow@@V?$CElementTraits@W4ModularWindowCommand@@@ATL@@V?$CElementTraits@W4TaskState@TaskModelState@ModularWindow@@@6@@ATL@@QEAAXI@Z
// ==========================================================================
/* public: void __cdecl ATL__CAtlMap<enum ModularWindowCommand,enum
   ModularWindow__TaskModelState__TaskState,class ATL__CElementTraits__enum_ModularWindowCommand,class ATL__CElementTraits__enum_ModularWindow_TaskModelState_TaskState
   >::Rehash(unsigned int) __ptr64 */

void __thiscall
ATL__CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState__Rehash(CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState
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
    param_1 = PickSize(self,self->field_0x8);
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
      BasePrivate__Delete(*(void **)self->pad_0x0);
      *(void **)self->pad_0x0 = _Dst;
      *(uint *)&self->field_0x10 = param_1;
      UpdateRehashThresholds(self);
    }
  }
  return;
}

// ==========================================================================
// ATL__CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState__UpdateRehashThresholds
// Address: 18002e688   Size: 116 bytes
// Mangled: ?UpdateRehashThresholds@?$CAtlMap@W4ModularWindowCommand@@W4TaskState@TaskModelState@ModularWindow@@V?$CElementTraits@W4ModularWindowCommand@@@ATL@@V?$CElementTraits@W4TaskState@TaskModelState@ModularWindow@@@6@@ATL@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl ATL__CAtlMap<enum ModularWindowCommand,enum
   ModularWindow__TaskModelState__TaskState,class ATL__CElementTraits__enum_ModularWindowCommand,class ATL__CElementTraits__enum_ModularWindow_TaskModelState_TaskState
   >::UpdateRehashThresholds(void) __ptr64 */

void __thiscall
ATL__CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState__UpdateRehashThresholds
          (CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState
           *self)

{
  longlong lVar1;
  longlong lVar2;
  float fVar3;
  float fVar4;
  
  lVar1 = 0;
  fVar4 = (float)*(uint *)&self->field_0x10 * *(float *)((longlong)&self->field_0x18 + 4);
  if ((9.223372e+18 <= fVar4) && (fVar4 = fVar4 - 9.223372e+18, fVar4 < 9.223372e+18)) {
    lVar1 = -0x8000000000000000;
  }
  fVar3 = (float)*(uint *)&self->field_0x10 * *(float *)&self->field_0x18;
  lVar2 = 0;
  self->field_0x20 = (longlong)fVar4 + lVar1;
  if ((9.223372e+18 <= fVar3) && (fVar3 = fVar3 - 9.223372e+18, fVar3 < 9.223372e+18)) {
    lVar2 = -0x8000000000000000;
  }
  self->field_0x28 = (longlong)fVar3 + lVar2;
  if ((ulonglong)((longlong)fVar3 + lVar2) < 0x11) {
    self->field_0x28 = 0;
  }
  return;
}

// ==========================================================================
// ATL__CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState__FreeNode
// Address: 18002e87c   Size: 104 bytes
// Mangled: ?FreeNode@?$CAtlMap@W4ModularWindowCommand@@W4TaskState@TaskModelState@ModularWindow@@V?$CElementTraits@W4ModularWindowCommand@@@ATL@@V?$CElementTraits@W4TaskState@TaskModelState@ModularWindow@@@6@@ATL@@AEAAXPEAVCNode@12@@Z
// ==========================================================================
/* private: void __cdecl ATL__CAtlMap<enum ModularWindowCommand,enum
   ModularWindow__TaskModelState__TaskState,class ATL__CElementTraits__enum_ModularWindowCommand,class ATL__CElementTraits__enum_ModularWindow_TaskModelState_TaskState
   >::FreeNode(class ATL__CAtlMap__enum_ModularWindowCommand_enum_ModularWindow_TaskModelState_TaskState_class_ATL_CElementTraits_enum_ModularWindowCommand_class_ATL_CElementTraits_enum_ModularWindow_TaskModelState_TaskState::CNode * __ptr64) __ptr64 */

void __thiscall
ATL__CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState__FreeNode(CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState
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
  *(undefined8 *)(param_1 + 8) = self->field_0x40;
  self->field_0x40 = param_1;
  uVar3 = self->field_0x8 - 1;
  self->field_0x8 = uVar3;
  if ((uVar3 < (ulonglong)self->field_0x28) && (*(int *)&self->field_0x30 == 0)) {
    uVar2 = PickSize(self,uVar3);
    ATL__CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState__Rehash(self,uVar2);
  }
  if (self->field_0x8 == 0) {
    FreePlexes(self);
  }
  return;
}

// ==========================================================================
// ATL__CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState__PickSize
// Address: 18002e8ec   Size: 151 bytes
// Mangled: ?PickSize@?$CAtlMap@W4ModularWindowCommand@@W4TaskState@TaskModelState@ModularWindow@@V?$CElementTraits@W4ModularWindowCommand@@@ATL@@V?$CElementTraits@W4TaskState@TaskModelState@ModularWindow@@@6@@ATL@@AEBAI_K@Z
// ==========================================================================
/* private: unsigned int __cdecl ATL__CAtlMap<enum ModularWindowCommand,enum
   ModularWindow__TaskModelState__TaskState,class ATL__CElementTraits__enum_ModularWindowCommand,class ATL__CElementTraits__enum_ModularWindow_TaskModelState_TaskState
   >::PickSize(unsigned __int64)const __ptr64 */

uint __thiscall
ATL__CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState__PickSize(CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState
           *self,__uint64 param_1)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint **ppuVar6;
  
  lVar4 = 0;
  fVar1 = (float)param_1 / *(float *)((longlong)&self->field_0x10 + 4);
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
  ppuVar6 = &Gh_hf6315b05____l2__s_anPrimes;
  do {
    iVar2 = iVar2 + 1;
    ppuVar6 = (uint **)((longlong)ppuVar6 + 4);
  } while (*(uint *)ppuVar6 < (uint)uVar5);
LAB_18002e976:
  uVar3 = *(uint *)((longlong)
                    &Gh_hf6315b05____l2__s_anPrimes + (longlong)iVar2 * 4);
  if (uVar3 == 0xffffffff) {
    uVar3 = (uint)uVar5;
  }
  return uVar3;
}

// ==========================================================================
// ATL__CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState__FreePlexes
// Address: 18002e98c   Size: 39 bytes
// Mangled: ?FreePlexes@?$CAtlMap@W4ModularWindowCommand@@W4TaskState@TaskModelState@ModularWindow@@V?$CElementTraits@W4ModularWindowCommand@@@ATL@@V?$CElementTraits@W4TaskState@TaskModelState@ModularWindow@@@6@@ATL@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl ATL__CAtlMap<enum ModularWindowCommand,enum
   ModularWindow__TaskModelState__TaskState,class ATL__CElementTraits__enum_ModularWindowCommand,class ATL__CElementTraits__enum_ModularWindow_TaskModelState_TaskState
   >::FreePlexes(void) __ptr64 */

void __thiscall
ATL__CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState__FreePlexes(CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState
             *self)

{
  self->field_0x40 = 0;
  if ((CAtlPlex *)self->field_0x38 != (CAtlPlex *)0x0) {
    CAtlPlex__FreeDataChain((CAtlPlex *)self->field_0x38);
    self->field_0x38 = 0;
  }
  return;
}

// ==========================================================================
// ATL__CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState__RemoveAtPos
// Address: 180071e80   Size: 115 bytes
// Mangled: ?RemoveAtPos@?$CAtlMap@W4ModularWindowCommand@@W4TaskState@TaskModelState@ModularWindow@@V?$CElementTraits@W4ModularWindowCommand@@@ATL@@V?$CElementTraits@W4TaskState@TaskModelState@ModularWindow@@@6@@ATL@@QEAAXPEAU__POSITION@@@Z
// ==========================================================================
/* public: void __cdecl ATL__CAtlMap<enum ModularWindowCommand,enum
   ModularWindow__TaskModelState__TaskState,class ATL__CElementTraits__enum_ModularWindowCommand,class ATL__CElementTraits__enum_ModularWindow_TaskModelState_TaskState
   >::RemoveAtPos(struct __POSITION * __ptr64) __ptr64 */

void __thiscall
ATL__CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState__RemoveAtPos(CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState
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
  uVar1 = (ulonglong)*(uint *)(param_1 + 0x10) % (ulonglong)*(uint *)&self->field_0x10;
  p_Var3 = *(__POSITION **)(*(longlong *)self->pad_0x0 + uVar1 * 8);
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
    *(undefined8 *)(*(longlong *)self->pad_0x0 + uVar1 * 8) = *(undefined8 *)(param_1 + 8);
  }
  else {
    *(undefined8 *)(p_Var3 + 8) = *(undefined8 *)(param_1 + 8);
  }
  ATL__CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState__FreeNode(self,(CNode *)param_1);
  return;
}

