// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlMap_ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState
#include "../../compat.h"

// ==========================================================================
// ATL__CAtlMap_ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState::SetAt
// Address: 10061705   Size: 101 bytes
// Mangled: ?SetAt@?$CAtlMap@W4ModularWindowCommand@@W4TaskState@TaskModelState@ModularWindow@@V?$CElementTraits@W4ModularWindowCommand@@@ATL@@V?$CElementTraits@W4TaskState@TaskModelState@ModularWindow@@@6@@ATL@@QAEPAU__POSITION@@ABW4ModularWindowCommand@@ABW4TaskState@TaskModelState@ModularWindow@@@Z
// ==========================================================================
/* public: struct __POSITION * __thiscall ATL__CAtlMap<enum ModularWindowCommand,enum
   ModularWindow::TaskModelState::TaskState,class ATL__CElementTraits<enum
   ModularWindowCommand>,class ATL__CElementTraits<enum ModularWindow::TaskModelState::TaskState>
   >::SetAt(enum ModularWindowCommand const &,enum ModularWindow::TaskModelState::TaskState const &)
    */

__POSITION * __thiscall
ATL__CAtlMap_ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState__SetAt(CAtlMap_ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState
        *self,ModularWindowCommand *param_1,TaskState *param_2)

{
  bool bVar1;
  CNode *pCVar2;
  CNode *local_10;
  uint local_c;
  uint local_8;
  
  pCVar2 = CAtlMap_IUnknown_const_ATL_CComQIPtr_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444__GetNode((CAtlMap_IUnknown_const_ATL_CComQIPtr_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444
                      *)self,(IUnknown **)param_1,&local_c,&local_8,&local_10);
  if (pCVar2 == (CNode *)0x0) {
    if (*(int *)self->pad_0x0 == 0) {
      bVar1 = CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__InitHashTable((CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                               *)self,*(uint *)&self->field_0x8,true);
      if (!bVar1) {
        ATL__BaseAtlThrow(-0x7ff8fff2);
      }
    }
    pCVar2 = (CNode *)NewNode(self,param_1,local_c,local_8);
  }
  *(TaskState *)(pCVar2 + 4) = *param_2;
  return (__POSITION *)pCVar2;
}

// ==========================================================================
// (void (*)(void))0
// Address: 10061770   Size: 161 bytes
// Mangled: ??1?$CAtlMap@W4ModularWindowCommand@@W4TaskState@TaskModelState@ModularWindow@@V?$CElementTraits@W4ModularWindowCommand@@@ATL@@V?$CElementTraits@W4TaskState@TaskModelState@ModularWindow@@@6@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CAtlMap<enum ModularWindowCommand,enum
   ModularWindow::TaskModelState::TaskState,class ATL__CElementTraits<enum
   ModularWindowCommand>,class ATL__CElementTraits<enum ModularWindow::TaskModelState::TaskState>
   >::dtor_CAtlMap<enum ModularWindowCommand,enum ModularWindow::TaskModelState::TaskState,class
   ATL__CElementTraits<enum ModularWindowCommand>,class ATL__CElementTraits<enum
   ModularWindow::TaskModelState::TaskState> >(void) */

void __thiscall
ATL__CAtlMap_ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState__dtor_CAtlMap_ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState(CAtlMap_ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState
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
// ATL__CAtlMap_ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState::NewNode
// Address: 10061941   Size: 167 bytes
// Mangled: ?NewNode@?$CAtlMap@W4ModularWindowCommand@@W4TaskState@TaskModelState@ModularWindow@@V?$CElementTraits@W4ModularWindowCommand@@@ATL@@V?$CElementTraits@W4TaskState@TaskModelState@ModularWindow@@@6@@ATL@@AAEPAVCNode@12@ABW4ModularWindowCommand@@II@Z
// ==========================================================================
/* private: class ATL__CAtlMap<enum ModularWindowCommand,enum
   ModularWindow::TaskModelState::TaskState,class ATL__CElementTraits<enum
   ModularWindowCommand>,class ATL__CElementTraits<enum ModularWindow::TaskModelState::TaskState>
   >::CNode * __thiscall ATL__CAtlMap<enum ModularWindowCommand,enum
   ModularWindow::TaskModelState::TaskState,class ATL__CElementTraits<enum
   ModularWindowCommand>,class ATL__CElementTraits<enum ModularWindow::TaskModelState::TaskState>
   >::NewNode(enum ModularWindowCommand const &,unsigned int,unsigned int) */

CNode * __thiscall
ATL__CAtlMap_ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState__NewNode(CAtlMap_ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState
          *self,ModularWindowCommand *param_1,uint param_2,uint param_3)

{
  CNode *pCVar1;
  CAtlPlex *pCVar2;
  uint uVar3;
  int iVar4;
  CAtlPlex *extraout_EDX;
  uint unaff_ESI;
  uint unaff_EDI;
  long lVar5;
  
  if (*(int *)((int)&self->field_0x8 + 4) != 0) goto LAB_1006198e;
  pCVar2 = CAtlPlex__Create((CAtlPlex **)0x10,unaff_EDI,unaff_ESI);
  if (pCVar2 != (CAtlPlex *)0x0) goto LAB_1006196e;
  lVar5 = -0x7ff8fff2;
  while( true ) {
    ATL__BaseAtlThrow(lVar5);
    pCVar2 = extraout_EDX;
LAB_1006196e:
    iVar4 = *(int *)((int)&self->field_0x20 + 4);
    pCVar2 = pCVar2 + iVar4 * 0x10 + -0xc;
    while (iVar4 = iVar4 + -1, -1 < iVar4) {
      *(undefined4 *)(pCVar2 + 8) = *(undefined4 *)((int)&self->field_0x8 + 4);
      *(CAtlPlex **)((int)&self->field_0x8 + 4) = pCVar2;
      pCVar2 = pCVar2 + -0x10;
    }
LAB_1006198e:
    pCVar1 = *(CNode **)((int)&self->field_0x8 + 4);
    if (pCVar1 != (CNode *)0x0) break;
    lVar5 = -0x7fffbffb;
  }
  *(undefined4 *)((int)&self->field_0x8 + 4) = *(undefined4 *)(pCVar1 + 8);
  *(ModularWindowCommand *)pCVar1 = *param_1;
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
// ATL__CAtlMap_ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState::FreeNode
// Address: 100619ee   Size: 142 bytes
// Mangled: ?FreeNode@?$CAtlMap@W4ModularWindowCommand@@W4TaskState@TaskModelState@ModularWindow@@V?$CElementTraits@W4ModularWindowCommand@@@ATL@@V?$CElementTraits@W4TaskState@TaskModelState@ModularWindow@@@6@@ATL@@AAEXPAVCNode@12@@Z
// ==========================================================================
/* private: void __thiscall ATL__CAtlMap<enum ModularWindowCommand,enum
   ModularWindow::TaskModelState::TaskState,class ATL__CElementTraits<enum
   ModularWindowCommand>,class ATL__CElementTraits<enum ModularWindow::TaskModelState::TaskState>
   >::FreeNode(class ATL__CAtlMap<enum ModularWindowCommand,enum
   ModularWindow::TaskModelState::TaskState,class ATL__CElementTraits<enum
   ModularWindowCommand>,class ATL__CElementTraits<enum ModularWindow::TaskModelState::TaskState>
   >::CNode *) */

void __thiscall
ATL__CAtlMap_ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState__FreeNode(CAtlMap_ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState
           *self,CNode *param_1)

{
  CAtlPlex *this_00;
  uint uVar1;
  CNode *extraout_ECX;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c8ac;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1 == (CNode *)0x0) {
    ATL__BaseAtlThrow(-0x7fffbffb);
    param_1 = extraout_ECX;
  }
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


