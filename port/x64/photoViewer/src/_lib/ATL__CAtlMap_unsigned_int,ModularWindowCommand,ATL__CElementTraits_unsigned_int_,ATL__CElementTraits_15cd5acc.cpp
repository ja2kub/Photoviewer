// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlMap<unsigned_int,ModularWindowCommand,ATL__CElementTraits<unsigned_int>,ATL__CElementTraits<ModularWindowCommand>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__SetAt
// Address: 180021634   Size: 155 bytes
// Mangled: ?SetAt@?$CAtlMap@IW4ModularWindowCommand@@V?$CElementTraits@I@ATL@@V?$CElementTraits@W4ModularWindowCommand@@@3@@ATL@@QEAAPEAU__POSITION@@IAEBW4ModularWindowCommand@@@Z
// ==========================================================================
/* public: struct __POSITION * __ptr64 __cdecl ATL__CAtlMap<unsigned int,enum
   ModularWindowCommand,class ATL__CElementTraits__unsigned_int,class ATL__CElementTraits__enum_ModularWindowCommand >::SetAt(unsigned int,enum ModularWindowCommand const & __ptr64) __ptr64 */

__POSITION * __thiscall
ATL__CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__SetAt(CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand
        *self,uint param_1,ModularWindowCommand *param_2)

{
  ulonglong uVar1;
  code *pcVar2;
  bool bVar3;
  __POSITION *p_Var4;
  CNode *pCVar5;
  
  uVar1 = (ulonglong)param_1 % (ulonglong)*(uint *)&self->field_0x10;
  if (*(longlong *)self->pad_0x0 == 0) {
    bVar3 = ATL__CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__InitHashTable(self,*(uint *)&self->field_0x10,true);
    if (!bVar3) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
      pcVar2 = (code *)swi(3);
      p_Var4 = (__POSITION *)(((code *)pcVar2))();
      return p_Var4;
    }
  }
  else {
    for (p_Var4 = *(__POSITION **)(*(longlong *)self->pad_0x0 + uVar1 * 8);
        p_Var4 != (__POSITION *)0x0; p_Var4 = *(__POSITION **)(p_Var4 + 8)) {
      if ((*(uint *)(p_Var4 + 0x10) == param_1) && (*(uint *)p_Var4 == param_1)) {
        *(ModularWindowCommand *)(p_Var4 + 4) = *param_2;
        return p_Var4;
      }
    }
  }
  pCVar5 = ATL__CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__NewNode(self,param_1,(uint)uVar1,param_1);
  *(ModularWindowCommand *)(pCVar5 + 4) = *param_2;
  return (__POSITION *)pCVar5;
}

// ==========================================================================
// ATL__CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__NewNode
// Address: 1800216d8   Size: 257 bytes
// Mangled: ?NewNode@?$CAtlMap@IW4ModularWindowCommand@@V?$CElementTraits@I@ATL@@V?$CElementTraits@W4ModularWindowCommand@@@3@@ATL@@AEAAPEAVCNode@12@III@Z
// ==========================================================================
/* private: class ATL__CAtlMap<unsigned int,enum ModularWindowCommand,class
   ATL__CElementTraits__unsigned_int,class ATL__CElementTraits__enum_ModularWindowCommand >::CNode *
   __ptr64 __cdecl ATL__CAtlMap__unsigned_int_enum_ModularWindowCommand_class_ATL_CElementTraits_unsigned_int_class_ATL_CElementTraits_enum_ModularWindowCommand::NewNode(unsigned int,unsigned int,unsigned int) __ptr64 */

CNode * __thiscall
ATL__CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__NewNode(CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand
          *self,uint param_1,uint param_2,uint param_3)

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
  *(uint *)pCVar3 = param_1;
  *(uint *)(pCVar3 + 0x10) = param_3;
  self->field_0x8 = self->field_0x8 + 1;
  *(undefined8 *)(pCVar3 + 8) = *(undefined8 *)(*(longlong *)self->pad_0x0 + (ulonglong)param_2 * 8)
  ;
  *(CNode **)(*(longlong *)self->pad_0x0 + (ulonglong)param_2 * 8) = pCVar3;
  if (((ulonglong)self->field_0x20 < (ulonglong)self->field_0x8) && (*(int *)&self->field_0x30 == 0)
     ) {
    uVar4 = CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState__PickSize((CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState
                        *)self,self->field_0x8);
    ATL__CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__Rehash(self,uVar4);
  }
  return pCVar3;
}

// ==========================================================================
// ATL__CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__InitHashTable
// Address: 1800299e8   Size: 150 bytes
// Mangled: ?InitHashTable@?$CAtlMap@IW4ModularWindowCommand@@V?$CElementTraits@I@ATL@@V?$CElementTraits@W4ModularWindowCommand@@@3@@ATL@@QEAA_NI_N@Z
// ==========================================================================
/* public: bool __cdecl ATL__CAtlMap<unsigned int,enum ModularWindowCommand,class
   ATL__CElementTraits__unsigned_int,class ATL__CElementTraits__enum_ModularWindowCommand
   >::InitHashTable(unsigned int,bool) __ptr64 */

bool __thiscall
ATL__CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__InitHashTable(CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand
                *self,uint param_1,bool param_2)

{
  undefined1 auVar1[16];
  __uint64 _Var2;
  void *pvVar3;
  
  if (*(void **)self->pad_0x0 != (void *)0x0) {
    BasePrivate__Delete(*(void **)self->pad_0x0);
    *(undefined8 *)self->pad_0x0 = 0;
  }
  if (param_2) {
    GhidraSub((void *)&(auVar1), 8, 8) = 0;
    GhidraSub((void *)&(auVar1), 0, 8) = CONCAT44(0,param_1);
    _Var2 = SUB168(ZEXT816(8) * auVar1,0);
    if (SUB168(ZEXT816(8) * auVar1,8) != 0) {
      _Var2 = 0xffffffffffffffff;
    }
    pvVar3 = BasePrivate__New(_Var2,true);
    *(void **)self->pad_0x0 = pvVar3;
    if (*(void **)self->pad_0x0 == (void *)0x0) {
      return false;
    }
    memset(*(void **)self->pad_0x0,0,CONCAT44(0,param_1) * 8);
  }
  *(uint *)&self->field_0x10 = param_1;
  CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState__UpdateRehashThresholds
            ((CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState
              *)self);
  return true;
}

// ==========================================================================
// ATL__CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__RemoveAll
// Address: 18002a330   Size: 150 bytes
// Mangled: ?RemoveAll@?$CAtlMap@IW4ModularWindowCommand@@V?$CElementTraits@I@ATL@@V?$CElementTraits@W4ModularWindowCommand@@@3@@ATL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ATL__CAtlMap<unsigned int,enum ModularWindowCommand,class
   ATL__CElementTraits__unsigned_int,class ATL__CElementTraits__enum_ModularWindowCommand
   >::RemoveAll(void) __ptr64 */

void __thiscall
ATL__CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__RemoveAll(CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand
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
        pCVar1 = *(CNode **)(pCVar2 + 8);
        ATL__CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__FreeNode(self,pCVar2);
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
    ATL__CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__InitHashTable(self,uVar3,false);
  }
  CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState__FreePlexes((CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState
                *)self);
  *(int *)&self->field_0x30 = *(int *)&self->field_0x30 + -1;
  return;
}

// ==========================================================================
// ATL__CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__Rehash
// Address: 180034a5c   Size: 287 bytes
// Mangled: ?Rehash@?$CAtlMap@IW4ModularWindowCommand@@V?$CElementTraits@I@ATL@@V?$CElementTraits@W4ModularWindowCommand@@@3@@ATL@@QEAAXI@Z
// ==========================================================================
/* public: void __cdecl ATL__CAtlMap<unsigned int,enum ModularWindowCommand,class
   ATL__CElementTraits__unsigned_int,class ATL__CElementTraits__enum_ModularWindowCommand
   >::Rehash(unsigned int) __ptr64 */

void __thiscall
ATL__CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__Rehash(CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand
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
      ATL__CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__InitHashTable(self,param_1,false);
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
      CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState__UpdateRehashThresholds
                ((CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState
                  *)self);
    }
  }
  return;
}

// ==========================================================================
// ATL__CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__Lookup
// Address: 18003505c   Size: 57 bytes
// Mangled: ?Lookup@?$CAtlMap@IW4ModularWindowCommand@@V?$CElementTraits@I@ATL@@V?$CElementTraits@W4ModularWindowCommand@@@3@@ATL@@QEBA_NIAEAW4ModularWindowCommand@@@Z
// ==========================================================================
/* public: bool __cdecl ATL__CAtlMap<unsigned int,enum ModularWindowCommand,class
   ATL__CElementTraits__unsigned_int,class ATL__CElementTraits__enum_ModularWindowCommand
   >::Lookup(unsigned int,enum ModularWindowCommand & __ptr64)const __ptr64 */

bool __thiscall
ATL__CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__Lookup(CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand
         *self,uint param_1,ModularWindowCommand *param_2)

{
  uint *puVar1;
  
  if (*(longlong *)self->pad_0x0 != 0) {
    for (puVar1 = *(uint **)(*(longlong *)self->pad_0x0 +
                            ((ulonglong)param_1 % (ulonglong)*(uint *)&self->field_0x10) * 8);
        puVar1 != (uint *)0x0; puVar1 = *(uint **)(puVar1 + 2)) {
      if ((puVar1[4] == param_1) && (*puVar1 == param_1)) {
        *param_2 = puVar1[1];
        return true;
      }
    }
  }
  return false;
}

// ==========================================================================
// ATL__CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__FreeNode
// Address: 18003537c   Size: 104 bytes
// Mangled: ?FreeNode@?$CAtlMap@IW4ModularWindowCommand@@V?$CElementTraits@I@ATL@@V?$CElementTraits@W4ModularWindowCommand@@@3@@ATL@@AEAAXPEAVCNode@12@@Z
// ==========================================================================
/* private: void __cdecl ATL__CAtlMap<unsigned int,enum ModularWindowCommand,class
   ATL__CElementTraits__unsigned_int,class ATL__CElementTraits__enum_ModularWindowCommand
   >::FreeNode(class ATL__CAtlMap__unsigned_int_enum_ModularWindowCommand_class_ATL_CElementTraits_unsigned_int_class_ATL_CElementTraits_enum_ModularWindowCommand::CNode *
   __ptr64) __ptr64 */

void __thiscall
ATL__CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__FreeNode(CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand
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
    uVar2 = CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState__PickSize((CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState
                        *)self,uVar3);
    ATL__CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__Rehash(self,uVar2);
  }
  if (self->field_0x8 == 0) {
    CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState__FreePlexes((CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState
                  *)self);
  }
  return;
}

// ==========================================================================
// ATL__CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__CAtlMap<unsigned_int,ModularWindowCommand,ATL__CElementTraits<unsigned_int>,ATL__CElementTraits<ModularWindowCommand>_>
// Address: 18006dd0c   Size: 85 bytes
// Mangled: ??0?$CAtlMap@IW4ModularWindowCommand@@V?$CElementTraits@I@ATL@@V?$CElementTraits@W4ModularWindowCommand@@@3@@ATL@@QEAA@IMMMI@Z
// ==========================================================================
/* public: __cdecl ATL__CAtlMap<unsigned int,enum ModularWindowCommand,class
   ATL__CElementTraits__unsigned_int,class ATL__CElementTraits__enum_ModularWindowCommand
   >::CAtlMap__unsigned_int_enum_ModularWindowCommand_class_ATL_CElementTraits_unsigned_int_class_ATL_CElementTraits_enum_ModularWindowCommand(unsigned int,float,float,float,unsigned int)
   __ptr64 */

CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand
* __thiscall
ATL__CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand
          (CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand
           *self,uint param_1,float param_2,float param_3,float param_4,uint param_5)

{
  *(undefined8 *)self->pad_0x0 = 0;
  self->field_0x8 = 0;
  *(undefined4 *)&self->field_0x10 = 0x11;
  self->field_0x20 = 0xffffffff;
  self->field_0x28 = 0;
  *(undefined4 *)&self->field_0x30 = 0;
  *(undefined4 *)((longlong)&self->field_0x30 + 4) = 10;
  self->field_0x38 = 0;
  self->field_0x40 = 0;
  *(float *)((longlong)&self->field_0x10 + 4) = param_2;
  *(float *)&self->field_0x18 = param_3;
  *(float *)((longlong)&self->field_0x18 + 4) = param_4;
  CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState__UpdateRehashThresholds
            ((CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState
              *)self);
  return self;
}

// ==========================================================================
// ATL__CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__RemoveAtPos
// Address: 180071e04   Size: 115 bytes
// Mangled: ?RemoveAtPos@?$CAtlMap@IW4ModularWindowCommand@@V?$CElementTraits@I@ATL@@V?$CElementTraits@W4ModularWindowCommand@@@3@@ATL@@QEAAXPEAU__POSITION@@@Z
// ==========================================================================
/* public: void __cdecl ATL__CAtlMap<unsigned int,enum ModularWindowCommand,class
   ATL__CElementTraits__unsigned_int,class ATL__CElementTraits__enum_ModularWindowCommand
   >::RemoveAtPos(struct __POSITION * __ptr64) __ptr64 */

void __thiscall
ATL__CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__RemoveAtPos(CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand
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
  ATL__CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__FreeNode(self,(CNode *)param_1);
  return;
}

