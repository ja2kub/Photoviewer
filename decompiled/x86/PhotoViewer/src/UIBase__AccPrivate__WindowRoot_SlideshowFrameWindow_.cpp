// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::AccPrivate::WindowRoot<SlideshowFrameWindow>
#include "../types.h"

// ==========================================================================
// UIBase::AccPrivate::WindowRoot<SlideshowFrameWindow>::OnGetObject
// Address: 10052fe3   Size: 92 bytes
// Mangled: ?OnGetObject@?$WindowRoot@VSlideshowFrameWindow@@@AccPrivate@UIBase@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall UIBase::AccPrivate::WindowRoot<class
   SlideshowFrameWindow>::OnGetObject(unsigned int,unsigned int,long,int &) */

long __thiscall
UIBase::AccPrivate::WindowRoot<SlideshowFrameWindow>::OnGetObject
          (WindowRoot<SlideshowFrameWindow> *this,uint param_1,uint param_2,long param_3,
          int *param_4)

{
  code *pcVar1;
  long lVar2;
  CComObject<class_UIBase::AccPrivate::AccessibleProxy<class_SlideshowFrameWindow>_> **unaff_EDI;
  int *piVar3;
  
  if (param_3 == -4) {
    if (*(int *)this == 0) {
      ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>_>::CreateInstance
                (unaff_EDI);
      piVar3 = *(int **)this;
      if (piVar3 != (int *)0x0) {
        pcVar1 = *(code **)(*piVar3 + 4);
        __empty_global_delete();
        (*pcVar1)(piVar3);
        *(WindowRoot<SlideshowFrameWindow> **)(*(int *)this + 0x2c) = this + -0x70;
      }
      if (*(int *)this == 0) goto LAB_10053032;
    }
    lVar2 = LresultFromObject((IID *)&__GUID_618736e0_3c3d_11cf_810c_00aa00389b71,param_2,
                              *(LPUNKNOWN *)this);
  }
  else {
LAB_10053032:
    *param_4 = 0;
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// UIBase::AccPrivate::WindowRoot<SlideshowFrameWindow>::Accessible_GetParent
// Address: 10053e2e   Size: 102 bytes
// Mangled: ?Accessible_GetParent@?$WindowRoot@VSlideshowFrameWindow@@@AccPrivate@UIBase@@QAEJPAPAUIDispatch@@@Z
// ==========================================================================
/* public: long __thiscall UIBase::AccPrivate::WindowRoot<class
   SlideshowFrameWindow>::Accessible_GetParent(struct IDispatch * *) */

long __thiscall
UIBase::AccPrivate::WindowRoot<SlideshowFrameWindow>::Accessible_GetParent
          (WindowRoot<SlideshowFrameWindow> *this,IDispatch **param_1)

{
  HWND hWnd;
  WindowRoot<SlideshowFrameWindow> *pWVar1;
  BOOL BVar2;
  uint uVar3;
  WindowRoot<SlideshowFrameWindow> *local_8;
  
  pWVar1 = this + -0x6c;
  if (this == (WindowRoot<SlideshowFrameWindow> *)0x0) {
    pWVar1 = (WindowRoot<SlideshowFrameWindow> *)&DAT_00000004;
  }
  hWnd = *(HWND *)pWVar1;
  local_8 = this;
  BVar2 = IsWindow(hWnd);
  if (BVar2 == 0) {
    uVar3 = 0x80004005;
  }
  else {
    local_8 = (WindowRoot<SlideshowFrameWindow> *)0x0;
    uVar3 = AccessibleObjectFromWindow
                      (hWnd,0,(IID *)&__GUID_618736e0_3c3d_11cf_810c_00aa00389b71,&local_8);
    pWVar1 = local_8;
    if (-1 < (int)uVar3) {
      local_8 = (WindowRoot<SlideshowFrameWindow> *)0x0;
      uVar3 = (uint)(pWVar1 == (WindowRoot<SlideshowFrameWindow> *)0x0);
      *param_1 = (IDispatch *)pWVar1;
    }
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_8);
  }
  return uVar3;
}

// ==========================================================================
// UIBase::AccPrivate::WindowRoot<SlideshowFrameWindow>::Accessible_HitTestEx
// Address: 10053e9a   Size: 173 bytes
// Mangled: ?Accessible_HitTestEx@?$WindowRoot@VSlideshowFrameWindow@@@AccPrivate@UIBase@@QAEJJJAAUtagVARIANT@@@Z
// ==========================================================================
/* public: long __thiscall UIBase::AccPrivate::WindowRoot<class
   SlideshowFrameWindow>::Accessible_HitTestEx(long,long,struct tagVARIANT &) */

long __thiscall
UIBase::AccPrivate::WindowRoot<SlideshowFrameWindow>::Accessible_HitTestEx
          (WindowRoot<SlideshowFrameWindow> *this,long param_1,long param_2,tagVARIANT *param_3)

{
  HWND hWnd;
  POINT pt;
  WindowRoot<SlideshowFrameWindow> *pWVar1;
  BOOL BVar2;
  long lVar3;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  pWVar1 = this + -0x6c;
  if (this == (WindowRoot<SlideshowFrameWindow> *)0x0) {
    pWVar1 = (WindowRoot<SlideshowFrameWindow> *)&DAT_00000004;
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
       ((lVar3 = SlideshowFrameWindow::Accessible_HitTest
                           ((SlideshowFrameWindow *)
                            ((uint)(this + -0x70) &
                            -(uint)(this != (WindowRoot<SlideshowFrameWindow> *)0x0)),param_1,
                            param_2,param_3), lVar3 == 1 || ((param_3->n1).n2.vt == 0)))) {
      (param_3->n1).n2.n3.lVal = 0;
      (param_3->n1).n2.vt = 3;
    }
  }
  lVar3 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return lVar3;
}

