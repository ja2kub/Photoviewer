// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: BaseChildImpl_NavigationPane_ATL_CWindowImpl_NavigationPane_ATL_CWindow_ATL_CWinTraits_1107296256_65536
#include "../compat.h"

// ==========================================================================
// ModularWindow::(void (*)(void))0
// Address: 10042a4d   Size: 79 bytes
// Mangled: ??1?$BaseChildImpl@VNavigationPane@@V?$CWindowImpl@VNavigationPane@@VCWindow@ATL@@V?$CWinTraits@$0ECAAAAAA@$0BAAAA@@3@@ATL@@@ModularWindow@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ModularWindow::BaseChildImpl<class NavigationPane,class
   ATL__CWindowImpl<class NavigationPane,class ATL__CWindow,class ATL__CWinTraits<1107296256,65536>
   > >::dtor_BaseChildImpl<class NavigationPane,class ATL__CWindowImpl<class NavigationPane,class
   ATL__CWindow,class GhidraTemplateCall(void) */

void __thiscall
ModularWindow__BaseChildImpl_NavigationPane_ATL_CWindowImpl_NavigationPane_ATL_CWindow_ATL_CWinTraits_1107296256_65536__dtor_BaseChildImpl_NavigationPane_ATL_CWindowImpl_NavigationPane_ATL_CWindow_ATL_CWinTraits_1107296256_65536(BaseChildImpl_NavigationPane_ATL_CWindowImpl_NavigationPane_ATL_CWindow_ATL_CWinTraits_1107296256_65536
           *self)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1007d1fe;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  ATL__CComObjectRootEx_ATL_CComMultiThreadModel__dtor_CComObjectRootEx_ATL_CComMultiThreadModel((CComObjectRootEx_ATL_CComMultiThreadModel *)(self + 0x2c));
  local_8 = 0;
  if (*(int *)(self + 0x14) != 0) {
    _AtlThunk_FreeData_4(*(int **)(self + 0x14));
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// BaseChildImpl_NavigationPane_ATL_CWindowImpl_NavigationPane_ATL_CWindow_ATL_CWinTraits_1107296256_65536::BaseCreate
// Address: 1005711c   Size: 233 bytes
// Mangled: ?BaseCreate@?$BaseChildImpl@VNavigationPane@@V?$CWindowImpl@VNavigationPane@@VCWindow@ATL@@V?$CWinTraits@$0ECAAAAAA@$0BAAAA@@3@@ATL@@@ModularWindow@@QAGJPAUHWND__@@@Z
// ==========================================================================
/* public: long __stdcall ModularWindow::BaseChildImpl<class NavigationPane,class
   ATL__CWindowImpl<class NavigationPane,class ATL__CWindow,class ATL__CWinTraits<1107296256,65536>
   > >::BaseCreate(struct HWND__ *) */

long ModularWindow__BaseChildImpl_NavigationPane_ATL_CWindowImpl_NavigationPane_ATL_CWindow_ATL_CWinTraits_1107296256_65536__BaseCreate(HWND__ *param_1)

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
  puStack_c = &DAT_100806f9;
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
    if (DAT_1008f680 == 0) {
      DAT_1008f680 = 0;
    }
    ATL_AtlModuleRegisterWndClassInfoT_ATL_AtlModuleRegisterWndClassInfoParamW
              (&GhidraQ_public__static_struct_ATL___ATL_WNDCLASSINFOW____stdcall_NavigationPane__GetWndClassInfo_void_wc,in_ECX + 8,in_EDX);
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


