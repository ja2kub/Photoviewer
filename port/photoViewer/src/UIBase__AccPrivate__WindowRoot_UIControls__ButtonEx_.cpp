// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AccPrivate::WindowRoot_UIControls_ButtonEx
#include "../compat.h"

// ==========================================================================
// AccPrivate::(void (*)(void))0
// Address: 10052fb5   Size: 40 bytes
// Mangled: ??1?$WindowRoot@VButtonEx@UIControls@@@AccPrivate@UIBase@@IAE@XZ
// ==========================================================================
/* protected: __thiscall AccPrivate::WindowRoot<class
   GhidraMethod_dtor_WindowRoot(void) */

void __thiscall
UIBase__AccPrivate__WindowRoot_UIControls_ButtonEx__dtor_WindowRoot_UIControls_ButtonEx
          (WindowRoot_UIControls_ButtonEx *self)

{
  code *pcVar1;
  int *piVar2;
  
  if (*(int *)self != 0) {
    *(undefined4 *)(*(int *)self + 0x2c) = 0;
    piVar2 = *(int **)self;
    pcVar1 = *(code **)(*piVar2 + 8);
    __empty_global_delete();
    (*pcVar1)(piVar2);
    *(undefined4 *)self = 0;
  }
  return;
}

// ==========================================================================
// AccPrivate::WindowRoot_UIControls_ButtonEx::OnGetObject
// Address: 1005f4f0   Size: 92 bytes
// Mangled: ?OnGetObject@?$WindowRoot@VButtonEx@UIControls@@@AccPrivate@UIBase@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall AccPrivate::WindowRoot<class
   GhidraMethod_OnGetObject(unsigned int,unsigned int,long,int &) */

long __thiscall
UIBase__AccPrivate__WindowRoot_UIControls_ButtonEx__OnGetObject
          (WindowRoot_UIControls_ButtonEx *self,uint param_1,uint param_2,long param_3,
          int *param_4)

{
  code *pcVar1;
  long lVar2;
  CComObject_class_UIBase_AccPrivate_AccessibleProxy_class_UIControls_ButtonEx **unaff_EDI;
  int *piVar3;
  
  if (param_3 == -4) {
    if (*(int *)self == 0) {
      ATL__CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx__CreateInstance(unaff_EDI);
      piVar3 = *(int **)self;
      if (piVar3 != (int *)0x0) {
        pcVar1 = *(code **)(*piVar3 + 4);
        __empty_global_delete();
        (*pcVar1)(piVar3);
        *(WindowRoot_UIControls_ButtonEx **)(*(int *)self + 0x2c) = self + -0x3c;
      }
      if (*(int *)self == 0) goto LAB_1005f53f;
    }
    lVar2 = LresultFromObject((IID *)&__GUID_618736e0_3c3d_11cf_810c_00aa00389b71,param_2,
                              *(LPUNKNOWN *)self);
  }
  else {
LAB_1005f53f:
    *param_4 = 0;
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// AccPrivate::WindowRoot_UIControls_ButtonEx::Accessible_GetParent
// Address: 100602de   Size: 102 bytes
// Mangled: ?Accessible_GetParent@?$WindowRoot@VButtonEx@UIControls@@@AccPrivate@UIBase@@QAEJPAPAUIDispatch@@@Z
// ==========================================================================
/* public: long __thiscall AccPrivate::WindowRoot<class
   GhidraMethod_Accessible_GetParent(struct IDispatch * *) */

long __thiscall
UIBase__AccPrivate__WindowRoot_UIControls_ButtonEx__Accessible_GetParent
          (WindowRoot_UIControls_ButtonEx *self,IDispatch **param_1)

{
  HWND hWnd;
  WindowRoot_UIControls_ButtonEx *pWVar1;
  BOOL BVar2;
  uint uVar3;
  WindowRoot_UIControls_ButtonEx *local_8;
  
  pWVar1 = self + -0x38;
  if (self == (WindowRoot_UIControls_ButtonEx *)0x0) {
    pWVar1 = (WindowRoot_UIControls_ButtonEx *)&DAT_00000004;
  }
  hWnd = *(HWND *)pWVar1;
  local_8 = self;
  BVar2 = IsWindow(hWnd);
  if (BVar2 == 0) {
    uVar3 = 0x80004005;
  }
  else {
    local_8 = (WindowRoot_UIControls_ButtonEx *)0x0;
    uVar3 = AccessibleObjectFromWindow
                      (hWnd,0,(IID *)&__GUID_618736e0_3c3d_11cf_810c_00aa00389b71,&local_8);
    pWVar1 = local_8;
    if (-1 < (int)uVar3) {
      local_8 = (WindowRoot_UIControls_ButtonEx *)0x0;
      uVar3 = (uint)(pWVar1 == (WindowRoot_UIControls_ButtonEx *)0x0);
      *param_1 = (IDispatch *)pWVar1;
    }
    ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_8);
  }
  return uVar3;
}

// ==========================================================================
// AccPrivate::WindowRoot_UIControls_ButtonEx::Accessible_HitTestEx
// Address: 1006034a   Size: 133 bytes
// Mangled: ?Accessible_HitTestEx@?$WindowRoot@VButtonEx@UIControls@@@AccPrivate@UIBase@@QAEJJJAAUtagVARIANT@@@Z
// ==========================================================================
/* public: long __thiscall AccPrivate::WindowRoot<class
   GhidraMethod_Accessible_HitTestEx(long,long,struct tagVARIANT &) */

long __thiscall
UIBase__AccPrivate__WindowRoot_UIControls_ButtonEx__Accessible_HitTestEx
          (WindowRoot_UIControls_ButtonEx *self,long param_1,long param_2,tagVARIANT *param_3)

{
  HWND hWnd;
  POINT pt;
  WindowRoot_UIControls_ButtonEx *pWVar1;
  BOOL BVar2;
  long lVar3;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  pWVar1 = self + -0x38;
  if (self == (WindowRoot_UIControls_ButtonEx *)0x0) {
    pWVar1 = (WindowRoot_UIControls_ButtonEx *)&DAT_00000004;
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
  lVar3 = GhidraSecurityCheck(local_8 ^ (int)register0x00000010 - 4U);
  return lVar3;
}


