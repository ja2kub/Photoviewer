// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ModularWindow::BaseChildImpl<PhotoMediaHandlerCanvas,ATL::CWindowImpl<PhotoMediaHandlerCanvas,ATL::CWindow,ATL::CWinTraits<1107296256,0>_>_>
#include "../types.h"

// ==========================================================================
// ModularWindow::BaseChildImpl<PhotoMediaHandlerCanvas,ATL::CWindowImpl<PhotoMediaHandlerCanvas,ATL::CWindow,ATL::CWinTraits<1107296256,0>_>_>::BaseCreate
// Address: 180058940   Size: 259 bytes
// Mangled: ?BaseCreate@?$BaseChildImpl@VPhotoMediaHandlerCanvas@@V?$CWindowImpl@VPhotoMediaHandlerCanvas@@VCWindow@ATL@@V?$CWinTraits@$0ECAAAAAA@$0A@@3@@ATL@@@ModularWindow@@QEAAJPEAUHWND__@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl ModularWindow::BaseChildImpl<class PhotoMediaHandlerCanvas,class
   ATL::CWindowImpl<class PhotoMediaHandlerCanvas,class ATL::CWindow,class
   ATL::CWinTraits<1107296256,0> > >::BaseCreate(struct HWND__ * __ptr64) __ptr64 */

long __thiscall
ModularWindow::
BaseChildImpl<PhotoMediaHandlerCanvas,ATL::CWindowImpl<PhotoMediaHandlerCanvas,ATL::CWindow,ATL::CWinTraits<1107296256,0>_>_>
::BaseCreate(BaseChildImpl<PhotoMediaHandlerCanvas,ATL::CWindowImpl<PhotoMediaHandlerCanvas,ATL::CWindow,ATL::CWinTraits<1107296256,0>_>_>
             *this,HWND__ *param_1)

{
  char cVar1;
  ushort uVar2;
  DWORD DVar3;
  CAtlStringMgr *pCVar4;
  _ATL_WNDCLASSINFOW *p_Var5;
  HWND__ *pHVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong local_res20;
  
  uVar7 = 0;
  if (this->field_0x8 == 0) {
    pCVar4 = Base::String::GetBaseStringManager();
    ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
              ((CSimpleStringT<unsigned_short,0> *)&local_res20,(IAtlStringMgr *)pCVar4);
    cVar1 = (**(code **)(*(longlong *)this->pad_0x0 + 0x20))(this,&local_res20);
    uVar8 = -(ulonglong)(cVar1 != '\0') & local_res20;
    p_Var5 = PhotoMediaHandlerCanvas::GetWndClassInfo();
    if (*(longlong *)(p_Var5 + 0x50) == 0) {
      p_Var5 = PhotoMediaHandlerCanvas::GetWndClassInfo();
      *(undefined8 *)(p_Var5 + 0x50) = 0;
    }
    PhotoMediaHandlerCanvas::GetWndClassInfo();
    uVar2 = ATL::AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>();
    pHVar6 = ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>::Create
                       ((CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1107296256,65536>_> *)this,
                        param_1,0,-(ulonglong)(uVar8 != 0) & uVar8,0x42000000,0,0,uVar2);
    if (pHVar6 == (HWND__ *)0x0) {
      DVar3 = GetLastError();
      uVar7 = DVar3 & 0xffff | 0x80070000;
    }
    Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)&local_res20);
  }
  else {
    uVar7 = 1;
  }
  return uVar7;
}

// ==========================================================================
// ModularWindow::BaseChildImpl<PhotoMediaHandlerCanvas,ATL::CWindowImpl<PhotoMediaHandlerCanvas,ATL::CWindow,ATL::CWinTraits<1107296256,0>_>_>::BaseDeferSetRect
// Address: 180058a64   Size: 364 bytes
// Mangled: ?BaseDeferSetRect@?$BaseChildImpl@VPhotoMediaHandlerCanvas@@V?$CWindowImpl@VPhotoMediaHandlerCanvas@@VCWindow@ATL@@V?$CWinTraits@$0ECAAAAAA@$0A@@3@@ATL@@@ModularWindow@@QEAAJPEBUtagRECT@@_NPEAPEAX@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: long __cdecl ModularWindow::BaseChildImpl<class PhotoMediaHandlerCanvas,class
   ATL::CWindowImpl<class PhotoMediaHandlerCanvas,class ATL::CWindow,class
   ATL::CWinTraits<1107296256,0> > >::BaseDeferSetRect(struct tagRECT const * __ptr64,bool,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ModularWindow::
BaseChildImpl<PhotoMediaHandlerCanvas,ATL::CWindowImpl<PhotoMediaHandlerCanvas,ATL::CWindow,ATL::CWinTraits<1107296256,0>_>_>
::BaseDeferSetRect(BaseChildImpl<PhotoMediaHandlerCanvas,ATL::CWindowImpl<PhotoMediaHandlerCanvas,ATL::CWindow,ATL::CWinTraits<1107296256,0>_>_>
                   *this,tagRECT *param_1,bool param_2,void **param_3)

{
  undefined8 *this_00;
  int x;
  byte bVar1;
  BOOL BVar2;
  DWORD DVar3;
  uint uVar4;
  undefined8 *puVar5;
  HDWP pvVar6;
  int y;
  undefined1 auStackY_88 [32];
  tagRECT local_40;
  ulonglong local_30;
  
  local_30 = __security_cookie ^ (ulonglong)auStackY_88;
  this_00 = &this->field_0x8;
  BVar2 = IsWindow((HWND)*this_00);
  if (BVar2 == 0) {
    uVar4 = 0x80070057;
  }
  else if ((param_1 == (tagRECT *)0x0) || (param_3 == (void **)0x0)) {
    uVar4 = 0x80004003;
  }
  else if (*param_3 == (void *)0x0) {
    uVar4 = 0x80070006;
  }
  else {
    local_40.left = 0;
    local_40.top = 0;
    local_40.right = 0;
    local_40.bottom = 0;
    puVar5 = (undefined8 *)ATL::CWindow::GetParent((CWindow *)this_00);
    UIBase::GetControlRectRelativeToParent((HWND__ *)*this_00,(HWND__ *)*puVar5,&local_40);
    x = param_1->left;
    if ((local_40.right - local_40.left == param_1->right - x) &&
       (local_40.bottom - local_40.top == param_1->bottom - param_1->top)) {
      bVar1 = 1;
    }
    else {
      bVar1 = 0;
    }
    if ((local_40.left == x) && (y = param_1->top, local_40.top == y)) {
      uVar4 = 2;
    }
    else {
      y = param_1->top;
      uVar4 = 0;
    }
    pvVar6 = DeferWindowPos(*param_3,(HWND)this->field_0x8,(HWND)0x1,x,y,param_1->right - x,
                            param_1->bottom - y,(param_2 ^ 1) << 2 | bVar1 + 0x210 | uVar4);
    *param_3 = pvVar6;
    if (pvVar6 == (HDWP)0x0) {
      DVar3 = GetLastError();
      uVar4 = DVar3 & 0xffff | 0x80070000;
    }
    else {
      uVar4 = 0;
    }
  }
  return uVar4;
}

