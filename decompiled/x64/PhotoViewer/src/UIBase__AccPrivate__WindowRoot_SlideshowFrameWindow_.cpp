// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::AccPrivate::WindowRoot<SlideshowFrameWindow>
#include "../types.h"

// ==========================================================================
// UIBase::AccPrivate::WindowRoot<SlideshowFrameWindow>::~WindowRoot<SlideshowFrameWindow>
// Address: 180029ae0   Size: 47 bytes
// Mangled: ??1?$WindowRoot@VSlideshowFrameWindow@@@AccPrivate@UIBase@@IEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: __cdecl UIBase::AccPrivate::WindowRoot<class SlideshowFrameWindow>::~WindowRoot<class
   SlideshowFrameWindow>(void) __ptr64 */

void __thiscall
UIBase::AccPrivate::WindowRoot<SlideshowFrameWindow>::~WindowRoot<SlideshowFrameWindow>
          (WindowRoot<SlideshowFrameWindow> *this)

{
  if (*(longlong *)this != 0) {
    *(undefined8 *)(*(longlong *)this + 0x50) = 0;
    (**(code **)(**(longlong **)this + 0x10))();
    *(undefined8 *)this = 0;
  }
  return;
}

// ==========================================================================
// UIBase::AccPrivate::WindowRoot<SlideshowFrameWindow>::Accessible_GetParent
// Address: 1800631f0   Size: 169 bytes
// Mangled: ?Accessible_GetParent@?$WindowRoot@VSlideshowFrameWindow@@@AccPrivate@UIBase@@QEAAJPEAPEAUIDispatch@@@Z
// ==========================================================================
/* public: long __cdecl UIBase::AccPrivate::WindowRoot<class
   SlideshowFrameWindow>::Accessible_GetParent(struct IDispatch * __ptr64 * __ptr64) __ptr64 */

long __thiscall
UIBase::AccPrivate::WindowRoot<SlideshowFrameWindow>::Accessible_GetParent
          (WindowRoot<SlideshowFrameWindow> *this,IDispatch **param_1)

{
  HWND hWnd;
  BOOL BVar1;
  uint uVar2;
  WindowRoot<SlideshowFrameWindow> *pWVar3;
  bool bVar4;
  IDispatch *local_res8;
  
  pWVar3 = this + -0xd0;
  if (this == (WindowRoot<SlideshowFrameWindow> *)0x0) {
    pWVar3 = (WindowRoot<SlideshowFrameWindow> *)&DAT_00000008;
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
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)&local_res8);
    }
    else {
      bVar4 = local_res8 == (IDispatch *)0x0;
      *param_1 = local_res8;
      local_res8 = (IDispatch *)0x0;
      uVar2 = (uint)bVar4;
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)&local_res8);
    }
  }
  return uVar2;
}

// ==========================================================================
// UIBase::AccPrivate::WindowRoot<SlideshowFrameWindow>::Accessible_HitTestEx
// Address: 180063350   Size: 240 bytes
// Mangled: ?Accessible_HitTestEx@?$WindowRoot@VSlideshowFrameWindow@@@AccPrivate@UIBase@@QEAAJJJAEAUtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: long __cdecl UIBase::AccPrivate::WindowRoot<class
   SlideshowFrameWindow>::Accessible_HitTestEx(long,long,struct tagVARIANT & __ptr64) __ptr64 */

long __thiscall
UIBase::AccPrivate::WindowRoot<SlideshowFrameWindow>::Accessible_HitTestEx
          (WindowRoot<SlideshowFrameWindow> *this,long param_1,long param_2,tagVARIANT *param_3)

{
  HWND hWnd;
  POINT pt;
  BOOL BVar1;
  long lVar2;
  WindowRoot<SlideshowFrameWindow> *pWVar3;
  undefined1 auStack_78 [32];
  LONG local_58;
  LONG LStack_54;
  tagRECT local_50;
  ulonglong local_40;
  
  local_40 = __security_cookie ^ (ulonglong)auStack_78;
  pWVar3 = this + -0xd0;
  if (this == (WindowRoot<SlideshowFrameWindow> *)0x0) {
    pWVar3 = (WindowRoot<SlideshowFrameWindow> *)&DAT_00000008;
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
      lVar2 = SlideshowFrameWindow::Accessible_HitTest
                        ((SlideshowFrameWindow *)
                         (-(ulonglong)(this != (WindowRoot<SlideshowFrameWindow> *)0x0) &
                         (ulonglong)(this + -0xd8)),param_1,param_2,param_3);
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

// ==========================================================================
// UIBase::AccPrivate::WindowRoot<SlideshowFrameWindow>::ProcessWindowMessage
// Address: 180066914   Size: 146 bytes
// Mangled: ?ProcessWindowMessage@?$WindowRoot@VSlideshowFrameWindow@@@AccPrivate@UIBase@@QEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: int __cdecl UIBase::AccPrivate::WindowRoot<class
   SlideshowFrameWindow>::ProcessWindowMessage(struct HWND__ * __ptr64,unsigned int,unsigned
   __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
UIBase::AccPrivate::WindowRoot<SlideshowFrameWindow>::ProcessWindowMessage
          (WindowRoot<SlideshowFrameWindow> *this,HWND__ *param_1,uint param_2,__uint64 param_3,
          __int64 param_4,__int64 *param_5,ulong param_6)

{
  LRESULT LVar1;
  
  if (param_2 == 0x3d) {
    if ((int)param_4 == -4) {
      if (*(longlong *)this == 0) {
        ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>_>::CreateInstance
                  ((CComObject<class_UIBase::AccPrivate::AccessibleProxy<class_SlideshowFrameWindow>_>
                    **)this);
        if (*(longlong **)this != (longlong *)0x0) {
          (**(code **)(**(longlong **)this + 8))();
          *(WindowRoot<SlideshowFrameWindow> **)(*(longlong *)this + 0x50) = this + -0xd8;
        }
      }
      if (*(LPUNKNOWN *)this != (LPUNKNOWN)0x0) {
        LVar1 = LresultFromObject((IID *)&_GUID_618736e0_3c3d_11cf_810c_00aa00389b71,param_3,
                                  *(LPUNKNOWN *)this);
        *param_5 = LVar1;
        return 1;
      }
    }
    *param_5 = 0;
  }
  return 0;
}

