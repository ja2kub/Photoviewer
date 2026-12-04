// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ModularWindow::BaseChildImpl_ModularWindow_CommandBar_ATL_CWindowImpl_ModularWindow_CommandBar_ATL_CWindow_ATL_CWinTraits_1107296256_65536
#include "../compat.h"

// ==========================================================================
// ModularWindow::BaseChildImpl_ModularWindow_CommandBar_ATL_CWindowImpl_ModularWindow_CommandBar_ATL_CWindow_ATL_CWinTraits_1107296256_65536::BaseDeferSetRect
// Address: 10041982   Size: 316 bytes
// Mangled: ?BaseDeferSetRect@?$BaseChildImpl@VCommandBar@ModularWindow@@V?$CWindowImpl@VCommandBar@ModularWindow@@VCWindow@ATL@@V?$CWinTraits@$0ECAAAAAA@$0BAAAA@@4@@ATL@@@ModularWindow@@QAGJPBUtagRECT@@_NPAPAX@Z
// ==========================================================================
/* public: long __stdcall ModularWindow::BaseChildImpl<class GhidraStatic_ModularWindow_CommandBar,class
   ATL__CWindowImpl<class GhidraStatic_ModularWindow_CommandBar,class ATL__CWindow,class
   GhidraMethod_BaseDeferSetRect(struct tagRECT const *,bool,void * *) */

long ModularWindow__BaseChildImpl_ModularWindow_CommandBar_ATL_CWindowImpl_ModularWindow_CommandBar_ATL_CWindow_ATL_CWinTraits_1107296256_65536__BaseDeferSetRect(tagRECT *param_1,bool param_2,void **param_3)

{
  int x;
  int y;
  BOOL BVar1;
  HWND hWndTo;
  HDWP pvVar2;
  long lVar3;
  int in_ECX;
  uint uVar4;
  int *in_EDX;
  uint uVar5;
  undefined3 in_stack_00000009;
  GhidraExtAny _param_2;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  BVar1 = IsWindow(*(HWND *)(in_ECX + 4));
  if ((((BVar1 != 0) && (in_EDX != (int *)0x0)) && (_param_2 != (int *)0x0)) && (*_param_2 != 0)) {
    local_18.left = 0;
    local_18.top = 0;
    local_18.right = 0;
    local_18.bottom = 0;
    hWndTo = GetParent(*(HWND *)(in_ECX + 4));
    GetWindowRect(*(HWND *)(in_ECX + 4),&local_18);
    MapWindowPoints((HWND)0x0,hWndTo,(LPPOINT)&local_18,2);
    x = *in_EDX;
    y = in_EDX[1];
    if ((local_18.right - local_18.left != in_EDX[2] - x) ||
       (uVar4 = 0x211, local_18.bottom - local_18.top != in_EDX[3] - y)) {
      uVar4 = 0x210;
    }
    if ((local_18.left == x) && (local_18.top == y)) {
      uVar5 = 2;
    }
    else {
      uVar5 = 0;
    }
    pvVar2 = DeferWindowPos((HDWP)*_param_2,*(HWND *)(in_ECX + 4),(HWND)0x1,x,y,in_EDX[2] - x,
                            in_EDX[3] - y,(((uint)(uintptr_t)param_1) & 0xff ^ 1) << 2 | uVar4 | uVar5);
    *_param_2 = (int)pvVar2;
    if (pvVar2 == (HDWP)0x0) {
      GetLastError();
    }
  }
  lVar3 = GhidraSecurityCheck(local_8 ^ (int)register0x00000010 - 4U);
  return lVar3;
}

// ==========================================================================
// ModularWindow::BaseChildImpl_ModularWindow_CommandBar_ATL_CWindowImpl_ModularWindow_CommandBar_ATL_CWindow_ATL_CWinTraits_1107296256_65536::GetWindowName
// Address: 10041ad0   Size: 5 bytes
// Mangled: ?GetWindowName@?$BaseChildImpl@VCommandBar@ModularWindow@@V?$CWindowImpl@VCommandBar@ModularWindow@@VCWindow@ATL@@V?$CWinTraits@$0ECAAAAAA@$0BAAAA@@4@@ATL@@@ModularWindow@@MAE_NPAVString@Base@@@Z
// ==========================================================================
/* protected: virtual bool __thiscall ModularWindow::BaseChildImpl<class
   GhidraStatic_ModularWindow_CommandBar,class ATL__CWindowImpl<class GhidraStatic_ModularWindow_CommandBar,class
   GhidraMethod_GetWindowName(class Base::String *) */

bool __thiscall
GhidraMethod_BaseChildImpl_ModularWindow_CommandBar_ATL_CWindowImpl_ModularWindow_CommandBar_ATL_CWindow_ATL_CWinTraits_1107296256_65536__GetWindowName(BaseChildImpl_ModularWindow_CommandBar_ATL_CWindowImpl_ModularWindow_CommandBar_ATL_CWindow_ATL_CWinTraits_1107296256_65536
                *self,String *param_1)

{
  return false;
}

// ==========================================================================
// ModularWindow::BaseChildImpl_ModularWindow_CommandBar_ATL_CWindowImpl_ModularWindow_CommandBar_ATL_CWindow_ATL_CWinTraits_1107296256_65536::BaseCreate
// Address: 10056a85   Size: 233 bytes
// Mangled: ?BaseCreate@?$BaseChildImpl@VCommandBar@ModularWindow@@V?$CWindowImpl@VCommandBar@ModularWindow@@VCWindow@ATL@@V?$CWinTraits@$0ECAAAAAA@$0BAAAA@@4@@ATL@@@ModularWindow@@QAGJPAUHWND__@@@Z
// ==========================================================================
/* public: long __stdcall ModularWindow::BaseChildImpl<class GhidraStatic_ModularWindow_CommandBar,class
   ATL__CWindowImpl<class GhidraStatic_ModularWindow_CommandBar,class ATL__CWindow,class
   GhidraMethod_BaseCreate(struct HWND__ *) */

GhidraMethod_BaseChildImpl_ModularWindow_CommandBar_ATL_CWindowImpl_ModularWindow_CommandBar_ATL_CWindow_ATL_CWinTraits_1107296256_65536__BaseCreate(HWND__ *param_1)

{
  code *pcVar1;
  HWND__ *pHVar2;
  DWORD DVar3;
  int *in_ECX;
  undefined4 in_EDX;
  uint uVar4;
  int *piVar5;
  uint uStack_30;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_100805df;
  local_10 = ExceptionList;
  uStack_30 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_30;
  ExceptionList = &local_10;
  uVar4 = 0;
  if (in_ECX[1] == 0) {
    Base_String_String((String *)&local_18);
    local_8 = 1;
    pcVar1 = *(code **)(*in_ECX + 0x10);
    piVar5 = &local_18;
    __empty_global_delete();
    (*pcVar1)(piVar5);
    local_8 = 0;
    if (DAT_1008f718 == 0) {
      DAT_1008f718 = 0;
    }
    ATL_AtlModuleRegisterWndClassInfoT_ATL_AtlModuleRegisterWndClassInfoParamW
              (&GhidraQ_public__static_struct_ATL___ATL_WNDCLASSINFOW____stdcall_ModularWindow__CommandBar__GetWndClassInfo_void_wc,in_ECX + 8,in_EDX);
    pHVar2 = ATL__CWindowImplBaseT_WTL_CTrackBarCtrlT_ATL_CWindow_ATL_CWinTraits_1442840576_0__Create();
    if (pHVar2 == (HWND__ *)0x0) {
      DVar3 = GetLastError();
      uVar4 = DVar3 & 0xffff | 0x80070000;
    }
    ATL_CStringData_Release((CStringData *)(local_18 + -0x10));
  }
  else {
    uVar4 = 1;
  }
  ExceptionList = local_10;
  return uVar4;
}


