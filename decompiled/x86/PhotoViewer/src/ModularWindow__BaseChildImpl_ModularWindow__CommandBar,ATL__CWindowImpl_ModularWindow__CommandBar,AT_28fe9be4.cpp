// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ModularWindow::BaseChildImpl<ModularWindow::CommandBar,ATL::CWindowImpl<ModularWindow::CommandBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
#include "../types.h"

// ==========================================================================
// ModularWindow::BaseChildImpl<ModularWindow::CommandBar,ATL::CWindowImpl<ModularWindow::CommandBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>::BaseDeferSetRect
// Address: 10041982   Size: 316 bytes
// Mangled: ?BaseDeferSetRect@?$BaseChildImpl@VCommandBar@ModularWindow@@V?$CWindowImpl@VCommandBar@ModularWindow@@VCWindow@ATL@@V?$CWinTraits@$0ECAAAAAA@$0BAAAA@@4@@ATL@@@ModularWindow@@QAGJPBUtagRECT@@_NPAPAX@Z
// ==========================================================================
/* public: long __stdcall ModularWindow::BaseChildImpl<class ModularWindow::CommandBar,class
   ATL::CWindowImpl<class ModularWindow::CommandBar,class ATL::CWindow,class
   ATL::CWinTraits<1107296256,65536> > >::BaseDeferSetRect(struct tagRECT const *,bool,void * *) */

long ModularWindow::
     BaseChildImpl<ModularWindow::CommandBar,ATL::CWindowImpl<ModularWindow::CommandBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
     ::BaseDeferSetRect(tagRECT *param_1,bool param_2,void **param_3)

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
                            in_EDX[3] - y,((uint)param_1 & 0xff ^ 1) << 2 | uVar4 | uVar5);
    *_param_2 = (int)pvVar2;
    if (pvVar2 == (HDWP)0x0) {
      GetLastError();
    }
  }
  lVar3 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return lVar3;
}

// ==========================================================================
// ModularWindow::BaseChildImpl<ModularWindow::CommandBar,ATL::CWindowImpl<ModularWindow::CommandBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>::GetWindowName
// Address: 10041ad0   Size: 5 bytes
// Mangled: ?GetWindowName@?$BaseChildImpl@VCommandBar@ModularWindow@@V?$CWindowImpl@VCommandBar@ModularWindow@@VCWindow@ATL@@V?$CWinTraits@$0ECAAAAAA@$0BAAAA@@4@@ATL@@@ModularWindow@@MAE_NPAVString@Base@@@Z
// ==========================================================================
/* protected: virtual bool __thiscall ModularWindow::BaseChildImpl<class
   ModularWindow::CommandBar,class ATL::CWindowImpl<class ModularWindow::CommandBar,class
   ATL::CWindow,class ATL::CWinTraits<1107296256,65536> > >::GetWindowName(class Base::String *) */

bool __thiscall
ModularWindow::
BaseChildImpl<ModularWindow::CommandBar,ATL::CWindowImpl<ModularWindow::CommandBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
::GetWindowName(BaseChildImpl<ModularWindow::CommandBar,ATL::CWindowImpl<ModularWindow::CommandBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
                *this,String *param_1)

{
  return false;
}

// ==========================================================================
// ModularWindow::BaseChildImpl<ModularWindow::CommandBar,ATL::CWindowImpl<ModularWindow::CommandBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>::BaseCreate
// Address: 10056a85   Size: 233 bytes
// Mangled: ?BaseCreate@?$BaseChildImpl@VCommandBar@ModularWindow@@V?$CWindowImpl@VCommandBar@ModularWindow@@VCWindow@ATL@@V?$CWinTraits@$0ECAAAAAA@$0BAAAA@@4@@ATL@@@ModularWindow@@QAGJPAUHWND__@@@Z
// ==========================================================================
/* public: long __stdcall ModularWindow::BaseChildImpl<class ModularWindow::CommandBar,class
   ATL::CWindowImpl<class ModularWindow::CommandBar,class ATL::CWindow,class
   ATL::CWinTraits<1107296256,65536> > >::BaseCreate(struct HWND__ *) */

long ModularWindow::
     BaseChildImpl<ModularWindow::CommandBar,ATL::CWindowImpl<ModularWindow::CommandBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
     ::BaseCreate(HWND__ *param_1)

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
    Base::String::String((String *)&local_18);
    local_8 = 1;
    pcVar1 = *(code **)(*in_ECX + 0x10);
    piVar5 = &local_18;
    __empty_global_delete();
    (*pcVar1)(piVar5);
    local_8 = 0;
    if (DAT_1008f718 == 0) {
      DAT_1008f718 = 0;
    }
    ATL::AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>
              (&`public:_static_struct_ATL::_ATL_WNDCLASSINFOW&___stdcall_ModularWindow::CommandBar::GetWndClassInfo(void)'
                ::__l2::wc,in_ECX + 8,in_EDX);
    pHVar2 = ATL::CWindowImplBaseT<WTL::CTrackBarCtrlT<ATL::CWindow>,ATL::CWinTraits<1442840576,0>_>
             ::Create();
    if (pHVar2 == (HWND__ *)0x0) {
      DVar3 = GetLastError();
      uVar4 = DVar3 & 0xffff | 0x80070000;
    }
    ATL::CStringData::Release((CStringData *)(local_18 + -0x10));
  }
  else {
    uVar4 = 1;
  }
  ExceptionList = local_10;
  return uVar4;
}

