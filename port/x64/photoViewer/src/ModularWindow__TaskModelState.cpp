// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ModularWindow__TaskModelState
#include "../types.h"

// ==========================================================================
// ModularWindow__TaskModelState__AddCommand
// Address: 180021400   Size: 96 bytes
// Mangled: ?AddCommand@TaskModelState@ModularWindow@@QEAAXW4ModularWindowCommand@@IW4TaskState@12@@Z
// ==========================================================================
/* public: void __cdecl ModularWindow__TaskModelState__AddCommand(enum ModularWindowCommand,unsigned
   int,enum ModularWindow__TaskModelState__TaskState) __ptr64 */

void __thiscall
ModularWindow__TaskModelState__AddCommand
          (TaskModelState *self,ModularWindowCommand param_1,uint param_2,TaskState param_3)

{
  __POSITION *p_Var1;
  ModularWindowCommand local_res10 [4];
  TaskState local_res20 [2];
  
  local_res10[0] = param_1;
  local_res20[0] = param_3;
  p_Var1 = ATL__CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__SetAt((CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand
                    *)&self->field_0x48,param_2,local_res10);
  if (p_Var1 == (__POSITION *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  p_Var1 = ATL__CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState__SetAt((CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState
                    *)self,local_res10,local_res20);
  if (p_Var1 == (__POSITION *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  return;
}

// ==========================================================================
// ModularWindow__TaskModelState__SetCommandState
// Address: 1800259c4   Size: 66 bytes
// Mangled: ?SetCommandState@TaskModelState@ModularWindow@@QEAA_NW4ModularWindowCommand@@W4TaskState@12@_N@Z
// ==========================================================================
/* public: bool __cdecl ModularWindow__TaskModelState__SetCommandState(enum
   ModularWindowCommand,enum ModularWindow__TaskModelState__TaskState,bool) __ptr64 */

bool __thiscall
ModularWindow__TaskModelState__SetCommandState
          (TaskModelState *self,ModularWindowCommand param_1,TaskState param_2,bool param_3)

{
  ModularWindowCommand *pMVar1;
  
  if (*(longlong *)self->pad_0x0 != 0) {
    for (pMVar1 = *(ModularWindowCommand **)
                   (*(longlong *)self->pad_0x0 +
                   ((ulonglong)param_1 % (ulonglong)*(uint *)&self->field_0x10) * 8);
        pMVar1 != (ModularWindowCommand *)0x0; pMVar1 = *(ModularWindowCommand **)(pMVar1 + 2)) {
      if ((pMVar1[4] == param_1) && (*pMVar1 == param_1)) {
        if ((param_3) || (pMVar1[1] != 2)) {
          pMVar1[1] = (ModularWindowCommand)(param_2);
        }
        return true;
      }
    }
  }
  return false;
}

// ==========================================================================
// ModularWindow__TaskModelState__GetCommandState
// Address: 18003332c   Size: 75 bytes
// Mangled: ?GetCommandState@TaskModelState@ModularWindow@@QEAA_NIPEAW4TaskState@12@@Z
// ==========================================================================
/* public: bool __cdecl ModularWindow__TaskModelState__GetCommandState(unsigned int,enum
   ModularWindow__TaskModelState__TaskState * __ptr64) __ptr64 */

bool __thiscall
ModularWindow__TaskModelState__GetCommandState(TaskModelState *self,uint param_1,TaskState *param_2)

{
  bool bVar1;
  uint *puVar2;
  
  if (self->field_0x48 != 0) {
    for (puVar2 = *(uint **)(self->field_0x48 +
                            ((ulonglong)param_1 % (ulonglong)*(uint *)&self->field_0x58) * 8);
        puVar2 != (uint *)0x0; puVar2 = *(uint **)(puVar2 + 2)) {
      if ((puVar2[4] == param_1) && (*puVar2 == param_1)) {
        bVar1 = ModularWindow__TaskModelState__GetCommandState(self,(ModularWindowCommand)puVar2[1],param_2);
        return bVar1;
      }
    }
  }
  return false;
}

// ==========================================================================
// ModularWindow__TaskModelState__GetCommandState
// Address: 180033380   Size: 60 bytes
// Mangled: ?GetCommandState@TaskModelState@ModularWindow@@QEAA_NW4ModularWindowCommand@@PEAW4TaskState@12@@Z
// ==========================================================================
/* public: bool __cdecl ModularWindow__TaskModelState__GetCommandState(enum
   ModularWindowCommand,enum ModularWindow__TaskModelState__TaskState * __ptr64) __ptr64 */

bool __thiscall
ModularWindow__TaskModelState__GetCommandState
          (TaskModelState *self,ModularWindowCommand param_1,TaskState *param_2)

{
  ModularWindowCommand *pMVar1;

  if (*(longlong *)self->pad_0x0 != 0) {
    for (pMVar1 = *(ModularWindowCommand **)
                   (*(longlong *)self->pad_0x0 +
                   ((ulonglong)param_1 % (ulonglong)*(uint *)&self->field_0x10) * 8);
        pMVar1 != (ModularWindowCommand *)0x0; pMVar1 = *(ModularWindowCommand **)(pMVar1 + 2)) {
      if ((pMVar1[4] == param_1) && (*pMVar1 == param_1)) {
        *param_2 = (TaskState)pMVar1[1];
        return true;
      }
    }
  }
  return false;
}

// ==========================================================================
// ModularWindow__TaskModelState__dtor_TaskModelState
// Address: 180071da4   Size: 31 bytes
// Mangled: ??1TaskModelState@ModularWindow@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ModularWindow__TaskModelState__dtor_TaskModelState(void) __ptr64 */

void __thiscall ModularWindow__TaskModelState__dtor_TaskModelState(TaskModelState *self)

{
  ATL__CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__RemoveAll((CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand
               *)&self->field_0x48);
  ATL__CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__RemoveAll((CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
               *)self);
  return;
}

// ==========================================================================
// ModularWindow__TaskModelState__UpdateMenu
// Address: 180071efc   Size: 272 bytes
// Mangled: ?UpdateMenu@TaskModelState@ModularWindow@@QEAAXPEAUHMENU__@@@Z
// ==========================================================================
/* public: void __cdecl ModularWindow__TaskModelState__UpdateMenu(struct HMENU__ * __ptr64) __ptr64
    */

void __thiscall ModularWindow__TaskModelState__UpdateMenu(TaskModelState *self,HMENU__ *param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  UINT item;
  UINT uEnable;
  TaskState local_res18 [4];
  tagMENUITEMINFOW local_68;
  
  iVar3 = GetMenuItemCount(param_1);
  bVar1 = false;
  item = 0;
  if (0 < iVar3) {
    do {
      memset(&local_68,0,0x50);
      local_68.cbSize = 0x50;
      local_68.fMask = 0x102;
      GetMenuItemInfoW(param_1,item,1,&local_68);
      if (local_68.wID == 0xffffffff) {
LAB_180071fd6:
        if ((local_68.fType & 0x800) == 0) {
          bVar1 = false;
        }
        else {
          if (bVar1) goto LAB_180071fa8;
          bVar1 = true;
        }
      }
      else {
        local_res18[0] = 0;
        bVar2 = ModularWindow__TaskModelState__GetCommandState(self,local_68.wID,local_res18);
        if (!bVar2) goto LAB_180071fd6;
        if (local_res18[0] == 0) {
          uEnable = 3;
LAB_180071fc3:
          EnableMenuItem(param_1,local_68.wID,uEnable);
          goto LAB_180071fd6;
        }
        if (local_res18[0] == 1) {
          uEnable = 0;
          goto LAB_180071fc3;
        }
        if (local_res18[0] != 2) goto LAB_180071fd6;
LAB_180071fa8:
        iVar3 = DeleteMenuItem(param_1,item);
        item = item - 1;
      }
      item = item + 1;
    } while ((int)item < iVar3);
  }
  return;
}

