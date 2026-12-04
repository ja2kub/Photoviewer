// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::AccPrivate::WindowRoot<PicList::ListView>
#include "../types.h"

// ==========================================================================
// UIBase::AccPrivate::WindowRoot<PicList::ListView>::~WindowRoot<PicList::ListView>
// Address: 180079e50   Size: 47 bytes
// Mangled: ??1?$WindowRoot@VListView@PicList@@@AccPrivate@UIBase@@IEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: __cdecl UIBase::AccPrivate::WindowRoot<class PicList::ListView>::~WindowRoot<class
   PicList::ListView>(void) __ptr64 */

void __thiscall
UIBase::AccPrivate::WindowRoot<PicList::ListView>::~WindowRoot<PicList::ListView>
          (WindowRoot<PicList::ListView> *this)

{
  if (*(longlong *)this != 0) {
    *(undefined8 *)(*(longlong *)this + 0x50) = 0;
    (**(code **)(**(longlong **)this + 0x10))();
    *(undefined8 *)this = 0;
  }
  return;
}

// ==========================================================================
// UIBase::AccPrivate::WindowRoot<PicList::ListView>::Accessible_GetParent
// Address: 18007aea0   Size: 166 bytes
// Mangled: ?Accessible_GetParent@?$WindowRoot@VListView@PicList@@@AccPrivate@UIBase@@QEAAJPEAPEAUIDispatch@@@Z
// ==========================================================================
/* public: long __cdecl UIBase::AccPrivate::WindowRoot<class
   PicList::ListView>::Accessible_GetParent(struct IDispatch * __ptr64 * __ptr64) __ptr64 */

long __thiscall
UIBase::AccPrivate::WindowRoot<PicList::ListView>::Accessible_GetParent
          (WindowRoot<PicList::ListView> *this,IDispatch **param_1)

{
  HWND hWnd;
  BOOL BVar1;
  uint uVar2;
  WindowRoot<PicList::ListView> *pWVar3;
  bool bVar4;
  IDispatch *local_res8;
  
  pWVar3 = this + -0x80;
  if (this == (WindowRoot<PicList::ListView> *)0x0) {
    pWVar3 = (WindowRoot<PicList::ListView> *)&DAT_00000008;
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
// UIBase::AccPrivate::WindowRoot<PicList::ListView>::Accessible_GetState
// Address: 18007af60   Size: 27 bytes
// Mangled: ?Accessible_GetState@?$WindowRoot@VListView@PicList@@@AccPrivate@UIBase@@QEAAJXZ
// ==========================================================================
/* public: long __cdecl UIBase::AccPrivate::WindowRoot<class
   PicList::ListView>::Accessible_GetState(void) __ptr64 */

long __thiscall
UIBase::AccPrivate::WindowRoot<PicList::ListView>::Accessible_GetState
          (WindowRoot<PicList::ListView> *this)

{
  long lVar1;
  WindowRoot<PicList::ListView> *pWVar2;
  
  pWVar2 = this + -0x80;
  if (this == (WindowRoot<PicList::ListView> *)0x0) {
    pWVar2 = (WindowRoot<PicList::ListView> *)&DAT_00000008;
  }
  lVar1 = Acc::GetStateForWindow(*(HWND__ **)pWVar2);
  return lVar1;
}

// ==========================================================================
// UIBase::AccPrivate::WindowRoot<PicList::ListView>::Accessible_HitTestEx
// Address: 18007b070   Size: 237 bytes
// Mangled: ?Accessible_HitTestEx@?$WindowRoot@VListView@PicList@@@AccPrivate@UIBase@@QEAAJJJAEAUtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: long __cdecl UIBase::AccPrivate::WindowRoot<class
   PicList::ListView>::Accessible_HitTestEx(long,long,struct tagVARIANT & __ptr64) __ptr64 */

long __thiscall
UIBase::AccPrivate::WindowRoot<PicList::ListView>::Accessible_HitTestEx
          (WindowRoot<PicList::ListView> *this,long param_1,long param_2,tagVARIANT *param_3)

{
  HWND hWnd;
  POINT pt;
  BOOL BVar1;
  long lVar2;
  WindowRoot<PicList::ListView> *pWVar3;
  undefined1 auStack_78 [32];
  LONG local_58;
  LONG LStack_54;
  tagRECT local_50;
  ulonglong local_40;
  
  local_40 = __security_cookie ^ (ulonglong)auStack_78;
  pWVar3 = this + -0x80;
  if (this == (WindowRoot<PicList::ListView> *)0x0) {
    pWVar3 = (WindowRoot<PicList::ListView> *)&DAT_00000008;
  }
  hWnd = *(HWND *)pWVar3;
  BVar1 = IsWindow(hWnd);
  if (BVar1 == 0) {
    lVar2 = -0x7fffbffb;
  }
  else {
    local_50.left = 0;
    local_50.top = 0;
    local_50.right = 0;
    local_50.bottom = 0;
    local_58 = param_1;
    LStack_54 = param_2;
    BVar1 = GetWindowRect(hWnd,&local_50);
    if ((BVar1 != 0) &&
       (pt.y = LStack_54, pt.x = local_58, BVar1 = PtInRect(&local_50,pt), BVar1 != 0)) {
      lVar2 = PicList::ListView::Accessible_HitTest
                        ((ListView *)
                         (-(ulonglong)(this != (WindowRoot<PicList::ListView> *)0x0) &
                         (ulonglong)(this + -0x88)),param_1,param_2,param_3);
      if ((lVar2 == 1) || ((param_3->n1).n2.vt == 0)) {
        (param_3->n1).n2.vt = 3;
        (param_3->n1).n2.n3.lVal = 0;
        return 0;
      }
      return lVar2;
    }
    lVar2 = 1;
  }
  return lVar2;
}

