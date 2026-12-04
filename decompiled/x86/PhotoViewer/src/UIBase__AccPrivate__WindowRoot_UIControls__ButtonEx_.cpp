// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::AccPrivate::WindowRoot<UIControls::ButtonEx>
#include "../types.h"

// ==========================================================================
// UIBase::AccPrivate::WindowRoot<UIControls::ButtonEx>::~WindowRoot<UIControls::ButtonEx>
// Address: 10052fb5   Size: 40 bytes
// Mangled: ??1?$WindowRoot@VButtonEx@UIControls@@@AccPrivate@UIBase@@IAE@XZ
// ==========================================================================
/* protected: __thiscall UIBase::AccPrivate::WindowRoot<class
   UIControls::ButtonEx>::~WindowRoot<class UIControls::ButtonEx>(void) */

void __thiscall
UIBase::AccPrivate::WindowRoot<UIControls::ButtonEx>::~WindowRoot<UIControls::ButtonEx>
          (WindowRoot<UIControls::ButtonEx> *this)

{
  code *pcVar1;
  int *piVar2;
  
  if (*(int *)this != 0) {
    *(undefined4 *)(*(int *)this + 0x2c) = 0;
    piVar2 = *(int **)this;
    pcVar1 = *(code **)(*piVar2 + 8);
    __empty_global_delete();
    (*pcVar1)(piVar2);
    *(undefined4 *)this = 0;
  }
  return;
}

// ==========================================================================
// UIBase::AccPrivate::WindowRoot<UIControls::ButtonEx>::OnGetObject
// Address: 1005f4f0   Size: 92 bytes
// Mangled: ?OnGetObject@?$WindowRoot@VButtonEx@UIControls@@@AccPrivate@UIBase@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall UIBase::AccPrivate::WindowRoot<class
   UIControls::ButtonEx>::OnGetObject(unsigned int,unsigned int,long,int &) */

long __thiscall
UIBase::AccPrivate::WindowRoot<UIControls::ButtonEx>::OnGetObject
          (WindowRoot<UIControls::ButtonEx> *this,uint param_1,uint param_2,long param_3,
          int *param_4)

{
  code *pcVar1;
  long lVar2;
  CComObject<class_UIBase::AccPrivate::AccessibleProxy<class_UIControls::ButtonEx>_> **unaff_EDI;
  int *piVar3;
  
  if (param_3 == -4) {
    if (*(int *)this == 0) {
      ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_>::CreateInstance
                (unaff_EDI);
      piVar3 = *(int **)this;
      if (piVar3 != (int *)0x0) {
        pcVar1 = *(code **)(*piVar3 + 4);
        __empty_global_delete();
        (*pcVar1)(piVar3);
        *(WindowRoot<UIControls::ButtonEx> **)(*(int *)this + 0x2c) = this + -0x3c;
      }
      if (*(int *)this == 0) goto LAB_1005f53f;
    }
    lVar2 = LresultFromObject((IID *)&__GUID_618736e0_3c3d_11cf_810c_00aa00389b71,param_2,
                              *(LPUNKNOWN *)this);
  }
  else {
LAB_1005f53f:
    *param_4 = 0;
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// UIBase::AccPrivate::WindowRoot<UIControls::ButtonEx>::Accessible_GetParent
// Address: 100602de   Size: 102 bytes
// Mangled: ?Accessible_GetParent@?$WindowRoot@VButtonEx@UIControls@@@AccPrivate@UIBase@@QAEJPAPAUIDispatch@@@Z
// ==========================================================================
/* public: long __thiscall UIBase::AccPrivate::WindowRoot<class
   UIControls::ButtonEx>::Accessible_GetParent(struct IDispatch * *) */

long __thiscall
UIBase::AccPrivate::WindowRoot<UIControls::ButtonEx>::Accessible_GetParent
          (WindowRoot<UIControls::ButtonEx> *this,IDispatch **param_1)

{
  HWND hWnd;
  WindowRoot<UIControls::ButtonEx> *pWVar1;
  BOOL BVar2;
  uint uVar3;
  WindowRoot<UIControls::ButtonEx> *local_8;
  
  pWVar1 = this + -0x38;
  if (this == (WindowRoot<UIControls::ButtonEx> *)0x0) {
    pWVar1 = (WindowRoot<UIControls::ButtonEx> *)&DAT_00000004;
  }
  hWnd = *(HWND *)pWVar1;
  local_8 = this;
  BVar2 = IsWindow(hWnd);
  if (BVar2 == 0) {
    uVar3 = 0x80004005;
  }
  else {
    local_8 = (WindowRoot<UIControls::ButtonEx> *)0x0;
    uVar3 = AccessibleObjectFromWindow
                      (hWnd,0,(IID *)&__GUID_618736e0_3c3d_11cf_810c_00aa00389b71,&local_8);
    pWVar1 = local_8;
    if (-1 < (int)uVar3) {
      local_8 = (WindowRoot<UIControls::ButtonEx> *)0x0;
      uVar3 = (uint)(pWVar1 == (WindowRoot<UIControls::ButtonEx> *)0x0);
      *param_1 = (IDispatch *)pWVar1;
    }
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_8);
  }
  return uVar3;
}

// ==========================================================================
// UIBase::AccPrivate::WindowRoot<UIControls::ButtonEx>::Accessible_HitTestEx
// Address: 1006034a   Size: 133 bytes
// Mangled: ?Accessible_HitTestEx@?$WindowRoot@VButtonEx@UIControls@@@AccPrivate@UIBase@@QAEJJJAAUtagVARIANT@@@Z
// ==========================================================================
/* public: long __thiscall UIBase::AccPrivate::WindowRoot<class
   UIControls::ButtonEx>::Accessible_HitTestEx(long,long,struct tagVARIANT &) */

long __thiscall
UIBase::AccPrivate::WindowRoot<UIControls::ButtonEx>::Accessible_HitTestEx
          (WindowRoot<UIControls::ButtonEx> *this,long param_1,long param_2,tagVARIANT *param_3)

{
  HWND hWnd;
  POINT pt;
  WindowRoot<UIControls::ButtonEx> *pWVar1;
  BOOL BVar2;
  long lVar3;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  pWVar1 = this + -0x38;
  if (this == (WindowRoot<UIControls::ButtonEx> *)0x0) {
    pWVar1 = (WindowRoot<UIControls::ButtonEx> *)&DAT_00000004;
  }
  hWnd = *(HWND *)pWVar1;
  BVar2 = IsWindow(hWnd);
  if (BVar2 != 0) {
    local_18.left = 0;
    local_18.top = 0;
    local_18.right = 0;
    local_18.bottom = 0;
    BVar2 = GetWindowRect(hWnd,&local_18);
    if ((BVar2 != 0) && (pt.y = param_2, pt.x = param_1, BVar2 = PtInRect(&local_18,pt), BVar2 != 0)
       ) {
      (param_3->n1).n2.n3.lVal = 0;
      (param_3->n1).n2.vt = 3;
    }
  }
  lVar3 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return lVar3;
}

