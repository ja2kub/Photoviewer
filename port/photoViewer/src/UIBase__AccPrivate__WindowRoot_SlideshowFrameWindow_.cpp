// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AccPrivate::WindowRoot_SlideshowFrameWindow
#include "../compat.h"

// ==========================================================================
// AccPrivate::WindowRoot_SlideshowFrameWindow::OnGetObject
// Address: 10052fe3   Size: 92 bytes
// Mangled: ?OnGetObject@?$WindowRoot@VSlideshowFrameWindow@@@AccPrivate@UIBase@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall AccPrivate::WindowRoot<class
   GhidraMethod_OnGetObject(unsigned int,unsigned int,long,int &) */

long __thiscall
UIBase__AccPrivate__WindowRoot_SlideshowFrameWindow__OnGetObject
          (WindowRoot_SlideshowFrameWindow *self,uint param_1,uint param_2,long param_3,
          int *param_4)

{
  code *pcVar1;
  long lVar2;
  CComObject_class_UIBase_AccPrivate_AccessibleProxy_class_SlideshowFrameWindow **unaff_EDI;
  int *piVar3;
  
  if (param_3 == -4) {
    if (*(int *)self == 0) {
      ATL__CComObject_UIBase_AccPrivate_AccessibleProxy_SlideshowFrameWindow__CreateInstance(unaff_EDI);
      piVar3 = *(int **)self;
      if (piVar3 != (int *)0x0) {
        pcVar1 = *(code **)(*piVar3 + 4);
        __empty_global_delete();
        (*pcVar1)(piVar3);
        *(WindowRoot_SlideshowFrameWindow **)(*(int *)self + 0x2c) = self + -0x70;
      }
      if (*(int *)self == 0) goto LAB_10053032;
    }
    lVar2 = LresultFromObject((IID *)&__GUID_618736e0_3c3d_11cf_810c_00aa00389b71,param_2,
                              *(LPUNKNOWN *)self);
  }
  else {
LAB_10053032:
    *param_4 = 0;
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// AccPrivate::WindowRoot_SlideshowFrameWindow::Accessible_GetParent
// Address: 10053e2e   Size: 102 bytes
// Mangled: ?Accessible_GetParent@?$WindowRoot@VSlideshowFrameWindow@@@AccPrivate@UIBase@@QAEJPAPAUIDispatch@@@Z
// ==========================================================================
/* public: long __thiscall AccPrivate::WindowRoot<class
   GhidraMethod_Accessible_GetParent(struct IDispatch * *) */

long __thiscall
UIBase__AccPrivate__WindowRoot_SlideshowFrameWindow__Accessible_GetParent
          (WindowRoot_SlideshowFrameWindow *self,IDispatch **param_1)

{
  HWND hWnd;
  WindowRoot_SlideshowFrameWindow *pWVar1;
  BOOL BVar2;
  uint uVar3;
  WindowRoot_SlideshowFrameWindow *local_8;
  
  pWVar1 = self + -0x6c;
  if (self == (WindowRoot_SlideshowFrameWindow *)0x0) {
    pWVar1 = (WindowRoot_SlideshowFrameWindow *)&DAT_00000004;
  }
  hWnd = *(HWND *)pWVar1;
  local_8 = self;
  BVar2 = IsWindow(hWnd);
  if (BVar2 == 0) {
    uVar3 = 0x80004005;
  }
  else {
    local_8 = (WindowRoot_SlideshowFrameWindow *)0x0;
    uVar3 = AccessibleObjectFromWindow
                      (hWnd,0,(IID *)&__GUID_618736e0_3c3d_11cf_810c_00aa00389b71,&local_8);
    pWVar1 = local_8;
    if (-1 < (int)uVar3) {
      local_8 = (WindowRoot_SlideshowFrameWindow *)0x0;
      uVar3 = (uint)(pWVar1 == (WindowRoot_SlideshowFrameWindow *)0x0);
      *param_1 = (IDispatch *)pWVar1;
    }
    ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_8);
  }
  return uVar3;
}

// ==========================================================================
// AccPrivate::WindowRoot_SlideshowFrameWindow::Accessible_HitTestEx
// Address: 10053e9a   Size: 173 bytes
// Mangled: ?Accessible_HitTestEx@?$WindowRoot@VSlideshowFrameWindow@@@AccPrivate@UIBase@@QAEJJJAAUtagVARIANT@@@Z
// ==========================================================================
/* public: long __thiscall AccPrivate::WindowRoot<class
   GhidraMethod_Accessible_HitTestEx(long,long,struct tagVARIANT &) */

long __thiscall
UIBase__AccPrivate__WindowRoot_SlideshowFrameWindow__Accessible_HitTestEx
          (WindowRoot_SlideshowFrameWindow *self,long param_1,long param_2,tagVARIANT *param_3)

{
  HWND hWnd;
  POINT pt;
  WindowRoot_SlideshowFrameWindow *pWVar1;
  BOOL BVar2;
  long lVar3;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  pWVar1 = self + -0x6c;
  if (self == (WindowRoot_SlideshowFrameWindow *)0x0) {
    pWVar1 = (WindowRoot_SlideshowFrameWindow *)&DAT_00000004;
  }
  hWnd = *(HWND *)pWVar1;
  BVar2 = IsWindow(hWnd);
  if (BVar2 != 0) {
    local_18.left = 0;
    local_18.top = 0;
    local_18.right = 0;
    local_18.bottom = 0;
    BVar2 = GetWindowRect(hWnd,&local_18);
    if (((BVar2 != 0) &&
        (pt.y = param_2, pt.x = param_1, BVar2 = PtInRect(&local_18,pt), BVar2 != 0)) &&
       ((lVar3 = SlideshowFrameWindow_Accessible_HitTest
                           ((SlideshowFrameWindow *)
                            ((uint)(self + -0x70) &
                            -(uint)(self != (WindowRoot_SlideshowFrameWindow *)0x0)),param_1,
                            param_2,param_3), lVar3 == 1 || ((param_3->n1).n2.vt == 0)))) {
      (param_3->n1).n2.n3.lVal = 0;
      (param_3->n1).n2.vt = 3;
    }
  }
  lVar3 = GhidraSecurityCheck(local_8 ^ (int)register0x00000010 - 4U);
  return lVar3;
}


