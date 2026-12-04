// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ModularWindow::TaskModelState
#include "../compat.h"

// ==========================================================================
// ModularWindow::(void (*)(void))0
// Address: 100614ce   Size: 21 bytes
// Mangled: ??1TaskModelState@ModularWindow@@QAE@XZ
// ==========================================================================
/* public: __thiscall ModularWindow__TaskModelState__dtor_TaskModelState(void) */

void __thiscall ModularWindow__TaskModelState__dtor_TaskModelState(TaskModelState *self)

{
  ATL__CAtlMap_ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState__dtor_CAtlMap_ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState((CAtlMap_ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState
              *)&self->field_0x30);
  ATL__CAtlMap_ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState__dtor_CAtlMap_ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState((CAtlMap_ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState
              *)self);
  return;
}

// ==========================================================================
// ModularWindow::TaskModelState::AddCommand
// Address: 100614e9   Size: 118 bytes
// Mangled: ?AddCommand@TaskModelState@ModularWindow@@QAEXW4ModularWindowCommand@@IW4TaskState@12@@Z
// ==========================================================================
/* public: void __thiscall ModularWindow_TaskModelState_AddCommand(enum
   ModularWindowCommand,unsigned int,enum ModularWindow::TaskModelState::TaskState) */

void __thiscall
ModularWindow_TaskModelState_AddCommand
          (TaskModelState *self,ModularWindowCommand param_1,uint param_2,TaskState param_3)

{
  __POSITION *p_Var1;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10081104;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  p_Var1 = ATL__CAtlMap_unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__SetAt((CAtlMap_unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand
                    *)&self->field_0x30,param_2,&param_1);
  if (p_Var1 != (__POSITION *)0x0) {
    p_Var1 = ATL__CAtlMap_ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState__SetAt((CAtlMap_ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState
                      *)self,&param_1,&param_3);
    if (p_Var1 != (__POSITION *)0x0) {
      ExceptionList = local_10;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(-0x7fffbffb);
}

// ==========================================================================
// ModularWindow::TaskModelState::GetCommandState
// Address: 10061579   Size: 51 bytes
// Mangled: ?GetCommandState@TaskModelState@ModularWindow@@QAE_NW4ModularWindowCommand@@PAW4TaskState@12@@Z
// ==========================================================================
/* public: bool __thiscall ModularWindow_TaskModelState_GetCommandState(enum
   ModularWindowCommand,enum ModularWindow::TaskModelState::TaskState *) */

bool __thiscall
ModularWindow_TaskModelState_GetCommandState
          (TaskModelState *self,ModularWindowCommand param_1,TaskState *param_2)

{
  CNode *pCVar1;
  uint local_10;
  uint local_c;
  CNode *local_8;
  
  pCVar1 = ATL__CAtlMap_IUnknown_const_ATL_CComQIPtr_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444__GetNode((CAtlMap_IUnknown_const_ATL_CComQIPtr_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444
                      *)self,(IUnknown **)&param_1,&local_10,&local_c,&local_8);
  if (pCVar1 != (CNode *)0x0) {
    *param_2 = *(TaskState *)(pCVar1 + 4);
  }
  return pCVar1 != (CNode *)0x0;
}

// ==========================================================================
// ModularWindow::TaskModelState::GetCommandState
// Address: 100615b2   Size: 50 bytes
// Mangled: ?GetCommandState@TaskModelState@ModularWindow@@QAE_NIPAW4TaskState@12@@Z
// ==========================================================================
/* public: bool __thiscall ModularWindow_TaskModelState_GetCommandState(unsigned int,enum
   ModularWindow::TaskModelState::TaskState *) */

bool __thiscall
ModularWindow_TaskModelState_GetCommandState(TaskModelState *self,uint param_1,TaskState *param_2)

{
  bool bVar1;
  TaskModelState *local_8;
  
  local_8 = self;
  bVar1 = ATL__CAtlMap_unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__Lookup((CAtlMap_unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand
                    *)&self->field_0x30,param_1,(ModularWindowCommand *)&local_8);
  if (bVar1) {
    bVar1 = GetCommandState(self,(ModularWindowCommand)(intptr_t)local_8,param_2);
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}

// ==========================================================================
// ModularWindow::TaskModelState::SetCommandState
// Address: 100615ea   Size: 62 bytes
// Mangled: ?SetCommandState@TaskModelState@ModularWindow@@QAE_NW4ModularWindowCommand@@W4TaskState@12@_N@Z
// ==========================================================================
/* public: bool __thiscall ModularWindow_TaskModelState_SetCommandState(enum
   ModularWindowCommand,enum ModularWindow::TaskModelState::TaskState,bool) */

bool __thiscall
ModularWindow_TaskModelState_SetCommandState
          (TaskModelState *self,ModularWindowCommand param_1,TaskState param_2,bool param_3)

{
  bool bVar1;
  CNode *pCVar2;
  uint local_10;
  uint local_c;
  CNode *local_8;
  
  pCVar2 = ATL__CAtlMap_IUnknown_const_ATL_CComQIPtr_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444__GetNode((CAtlMap_IUnknown_const_ATL_CComQIPtr_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444
                      *)self,(IUnknown **)&param_1,&local_10,&local_c,&local_8);
  if (pCVar2 == (CNode *)0x0) {
    bVar1 = false;
  }
  else {
    if ((param_3 != false) || (*(int *)(pCVar2 + 4) != 2)) {
      *(TaskState *)(pCVar2 + 4) = param_2;
    }
    bVar1 = true;
  }
  return bVar1;
}

// ==========================================================================
// ModularWindow::TaskModelState::UpdateMenu
// Address: 1006162e   Size: 209 bytes
// Mangled: ?UpdateMenu@TaskModelState@ModularWindow@@QAEXPAUHMENU__@@@Z
// ==========================================================================
/* public: void __thiscall ModularWindow_TaskModelState_UpdateMenu(struct HMENU__ *) */

void __thiscall ModularWindow_TaskModelState_UpdateMenu(TaskModelState *self,HMENU__ *param_1)

{
  bool bVar1;
  int iVar2;
  UINT item;
  UINT uEnable;
  tagMENUITEMINFOW local_44;
  TaskState local_14;
  TaskModelState *local_10;
  char local_9;
  
  local_10 = self;
  iVar2 = GetMenuItemCount(param_1);
  local_9 = '\0';
  item = 0;
  if (0 < iVar2) {
    do {
      memset(&local_44,0,0x30);
      local_44.cbSize = 0x30;
      local_44.fMask = 0x102;
      GetMenuItemInfoW(param_1,item,1,&local_44);
      if (local_44.wID == 0xffffffff) {
LAB_100616d6:
        if ((local_44.fType & 0x800) == 0) {
          local_9 = '\0';
        }
        else {
          if (local_9 != '\0') goto LAB_100616ad;
          local_9 = '\x01';
        }
      }
      else {
        bVar1 = GetCommandState(local_10,local_44.wID,&local_14);
        if (!bVar1) goto LAB_100616d6;
        if (local_14 == 0) {
          uEnable = 3;
LAB_100616cc:
          EnableMenuItem(param_1,local_44.wID,uEnable);
          goto LAB_100616d6;
        }
        if (local_14 == 1) {
          uEnable = 0;
          goto LAB_100616cc;
        }
        if (local_14 != 2) goto LAB_100616d6;
LAB_100616ad:
        DeleteMenu(param_1,item,0x400);
        iVar2 = GetMenuItemCount(param_1);
        item = item - 1;
      }
      item = item + 1;
    } while ((int)item < iVar2);
  }
  return;
}


