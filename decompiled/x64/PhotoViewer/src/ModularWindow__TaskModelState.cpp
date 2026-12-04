// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ModularWindow::TaskModelState
#include "../types.h"

// ==========================================================================
// ModularWindow::TaskModelState::AddCommand
// Address: 180021400   Size: 96 bytes
// Mangled: ?AddCommand@TaskModelState@ModularWindow@@QEAAXW4ModularWindowCommand@@IW4TaskState@12@@Z
// ==========================================================================
/* public: void __cdecl ModularWindow::TaskModelState::AddCommand(enum ModularWindowCommand,unsigned
   int,enum ModularWindow::TaskModelState::TaskState) __ptr64 */

void __thiscall
ModularWindow::TaskModelState::AddCommand
          (TaskModelState *this,ModularWindowCommand param_1,uint param_2,TaskState param_3)

{
  __POSITION *p_Var1;
  ModularWindowCommand local_res10 [4];
  TaskState local_res20 [2];
  
  local_res10[0] = param_1;
  local_res20[0] = param_3;
  p_Var1 = ATL::
           CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
           ::SetAt((CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
                    *)&this->field_0x48,param_2,local_res10);
  if (p_Var1 == (__POSITION *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  p_Var1 = ATL::
           CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
           ::SetAt((CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
                    *)this,local_res10,local_res20);
  if (p_Var1 == (__POSITION *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  return;
}

// ==========================================================================
// ModularWindow::TaskModelState::SetCommandState
// Address: 1800259c4   Size: 66 bytes
// Mangled: ?SetCommandState@TaskModelState@ModularWindow@@QEAA_NW4ModularWindowCommand@@W4TaskState@12@_N@Z
// ==========================================================================
/* public: bool __cdecl ModularWindow::TaskModelState::SetCommandState(enum
   ModularWindowCommand,enum ModularWindow::TaskModelState::TaskState,bool) __ptr64 */

bool __thiscall
ModularWindow::TaskModelState::SetCommandState
          (TaskModelState *this,ModularWindowCommand param_1,TaskState param_2,bool param_3)

{
  ModularWindowCommand *pMVar1;
  
  if (*(longlong *)this->pad_0x0 != 0) {
    for (pMVar1 = *(ModularWindowCommand **)
                   (*(longlong *)this->pad_0x0 +
                   ((ulonglong)param_1 % (ulonglong)*(uint *)&this->field_0x10) * 8);
        pMVar1 != (ModularWindowCommand *)0x0; pMVar1 = *(ModularWindowCommand **)(pMVar1 + 2)) {
      if ((pMVar1[4] == param_1) && (*pMVar1 == param_1)) {
        if ((param_3) || (pMVar1[1] != 2)) {
          pMVar1[1] = param_2;
        }
        return true;
      }
    }
  }
  return false;
}

// ==========================================================================
// ModularWindow::TaskModelState::GetCommandState
// Address: 18003332c   Size: 75 bytes
// Mangled: ?GetCommandState@TaskModelState@ModularWindow@@QEAA_NIPEAW4TaskState@12@@Z
// ==========================================================================
/* public: bool __cdecl ModularWindow::TaskModelState::GetCommandState(unsigned int,enum
   ModularWindow::TaskModelState::TaskState * __ptr64) __ptr64 */

bool __thiscall
ModularWindow::TaskModelState::GetCommandState(TaskModelState *this,uint param_1,TaskState *param_2)

{
  bool bVar1;
  uint *puVar2;
  
  if (this->field_0x48 != 0) {
    for (puVar2 = *(uint **)(this->field_0x48 +
                            ((ulonglong)param_1 % (ulonglong)*(uint *)&this->field_0x58) * 8);
        puVar2 != (uint *)0x0; puVar2 = *(uint **)(puVar2 + 2)) {
      if ((puVar2[4] == param_1) && (*puVar2 == param_1)) {
        bVar1 = GetCommandState(this,puVar2[1],param_2);
        return bVar1;
      }
    }
  }
  return false;
}

// ==========================================================================
// ModularWindow::TaskModelState::GetCommandState
// Address: 180033380   Size: 60 bytes
// Mangled: ?GetCommandState@TaskModelState@ModularWindow@@QEAA_NW4ModularWindowCommand@@PEAW4TaskState@12@@Z
// ==========================================================================
/* public: bool __cdecl ModularWindow::TaskModelState::GetCommandState(enum
   ModularWindowCommand,enum ModularWindow::TaskModelState::TaskState * __ptr64) __ptr64 */

bool __thiscall
ModularWindow::TaskModelState::GetCommandState
          (TaskModelState *this,ModularWindowCommand param_1,TaskState *param_2)

{
  ModularWindowCommand *pMVar1;
  
  if (*(longlong *)this->pad_0x0 != 0) {
    for (pMVar1 = *(ModularWindowCommand **)
                   (*(longlong *)this->pad_0x0 +
                   ((ulonglong)param_1 % (ulonglong)*(uint *)&this->field_0x10) * 8);
        pMVar1 != (ModularWindowCommand *)0x0; pMVar1 = *(ModularWindowCommand **)(pMVar1 + 2)) {
      if ((pMVar1[4] == param_1) && (*pMVar1 == param_1)) {
        *param_2 = pMVar1[1];
        return true;
      }
    }
  }
  return false;
}

// ==========================================================================
// ModularWindow::TaskModelState::~TaskModelState
// Address: 180071da4   Size: 31 bytes
// Mangled: ??1TaskModelState@ModularWindow@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ModularWindow::TaskModelState::~TaskModelState(void) __ptr64 */

void __thiscall ModularWindow::TaskModelState::~TaskModelState(TaskModelState *this)

{
  ATL::
  CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
  ::RemoveAll((CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
               *)&this->field_0x48);
  ATL::
  CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
  ::RemoveAll((CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
               *)this);
  return;
}

// ==========================================================================
// ModularWindow::TaskModelState::UpdateMenu
// Address: 180071efc   Size: 272 bytes
// Mangled: ?UpdateMenu@TaskModelState@ModularWindow@@QEAAXPEAUHMENU__@@@Z
// ==========================================================================
/* public: void __cdecl ModularWindow::TaskModelState::UpdateMenu(struct HMENU__ * __ptr64) __ptr64
    */

void __thiscall ModularWindow::TaskModelState::UpdateMenu(TaskModelState *this,HMENU__ *param_1)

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
        bVar2 = GetCommandState(this,local_68.wID,local_res18);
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

