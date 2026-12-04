// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::AccPrivate::WindowRoot<UIControls::ButtonEx>
#include "../types.h"

// ==========================================================================
// UIBase::AccPrivate::WindowRoot<UIControls::ButtonEx>::Accessible_GetParent
// Address: 18004daa4   Size: 166 bytes
// Mangled: ?Accessible_GetParent@?$WindowRoot@VButtonEx@UIControls@@@AccPrivate@UIBase@@QEAAJPEAPEAUIDispatch@@@Z
// ==========================================================================
/* public: long __cdecl UIBase::AccPrivate::WindowRoot<class
   UIControls::ButtonEx>::Accessible_GetParent(struct IDispatch * __ptr64 * __ptr64) __ptr64 */

long __thiscall
UIBase::AccPrivate::WindowRoot<UIControls::ButtonEx>::Accessible_GetParent
          (WindowRoot<UIControls::ButtonEx> *this,IDispatch **param_1)

{
  HWND hWnd;
  BOOL BVar1;
  uint uVar2;
  WindowRoot<UIControls::ButtonEx> *pWVar3;
  bool bVar4;
  IDispatch *local_res8;
  
  pWVar3 = this + -0x70;
  if (this == (WindowRoot<UIControls::ButtonEx> *)0x0) {
    pWVar3 = (WindowRoot<UIControls::ButtonEx> *)&DAT_00000008;
  }
  hWnd = *(HWND *)pWVar3;
  BVar1 = IsWindow(hWnd);
  if (BVar1 == 0) {
    uVar2 = 0x80004005;
  }
  else {
    local_res8 = (IDispatch *)0x0;
    uVar2 = AccessibleObjectFromWindow
                      (hWnd,0,(IID *)&_GUID_618736e0_3c3d_11cf_810c_00aa00389b71,&local_res8);
    if ((int)uVar2 < 0) {
      ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                ((CComPtrBase<IDestinationStreamFactory> *)&local_res8);
    }
    else {
      bVar4 = local_res8 == (IDispatch *)0x0;
      *param_1 = local_res8;
      local_res8 = (IDispatch *)0x0;
      uVar2 = (uint)bVar4;
      ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                ((CComPtrBase<IDestinationStreamFactory> *)&local_res8);
    }
  }
  return uVar2;
}

// ==========================================================================
// UIBase::AccPrivate::WindowRoot<UIControls::ButtonEx>::Accessible_HitTestEx
// Address: 18004db70   Size: 183 bytes
// Mangled: ?Accessible_HitTestEx@?$WindowRoot@VButtonEx@UIControls@@@AccPrivate@UIBase@@QEAAJJJAEAUtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: long __cdecl UIBase::AccPrivate::WindowRoot<class
   UIControls::ButtonEx>::Accessible_HitTestEx(long,long,struct tagVARIANT & __ptr64) __ptr64 */

long __thiscall
UIBase::AccPrivate::WindowRoot<UIControls::ButtonEx>::Accessible_HitTestEx
          (WindowRoot<UIControls::ButtonEx> *this,long param_1,long param_2,tagVARIANT *param_3)

{
  HWND hWnd;
  POINT pt;
  BOOL BVar1;
  long lVar2;
  WindowRoot<UIControls::ButtonEx> *pWVar3;
  undefined1 auStack_68 [32];
  LONG local_48;
  LONG LStack_44;
  tagRECT local_40;
  ulonglong local_30;
  
  local_30 = __security_cookie ^ (ulonglong)auStack_68;
  pWVar3 = this + -0x70;
  if (this == (WindowRoot<UIControls::ButtonEx> *)0x0) {
    pWVar3 = (WindowRoot<UIControls::ButtonEx> *)&DAT_00000008;
  }
  hWnd = *(HWND *)pWVar3;
  BVar1 = IsWindow(hWnd);
  if (BVar1 == 0) {
    lVar2 = -0x7fffbffb;
  }
  else {
    local_40.left = 0;
    local_40.top = 0;
    local_40.right = 0;
    local_40.bottom = 0;
    local_48 = param_1;
    LStack_44 = param_2;
    BVar1 = GetWindowRect(hWnd,&local_40);
    if ((BVar1 != 0) &&
       (pt.y = LStack_44, pt.x = local_48, BVar1 = PtInRect(&local_40,pt), BVar1 != 0)) {
      (param_3->n1).n2.n3.lVal = 0;
      (param_3->n1).n2.vt = 3;
      return 0;
    }
    lVar2 = 1;
  }
  return lVar2;
}

// ==========================================================================
// UIBase::AccPrivate::WindowRoot<UIControls::ButtonEx>::~WindowRoot<UIControls::ButtonEx>
// Address: 180074ae8   Size: 47 bytes
// Mangled: ??1?$WindowRoot@VButtonEx@UIControls@@@AccPrivate@UIBase@@IEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: __cdecl UIBase::AccPrivate::WindowRoot<class UIControls::ButtonEx>::~WindowRoot<class
   UIControls::ButtonEx>(void) __ptr64 */

void __thiscall
UIBase::AccPrivate::WindowRoot<UIControls::ButtonEx>::~WindowRoot<UIControls::ButtonEx>
          (WindowRoot<UIControls::ButtonEx> *this)

{
  if (*(longlong *)this != 0) {
    *(undefined8 *)(*(longlong *)this + 0x20) = 0;
    (**(code **)(**(longlong **)this + 0x10))();
    *(undefined8 *)this = 0;
  }
  return;
}

