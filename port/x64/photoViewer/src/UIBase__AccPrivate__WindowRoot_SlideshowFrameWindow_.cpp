// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase__AccPrivate__WindowRoot<SlideshowFrameWindow>
#include "../types.h"

// ==========================================================================
// UIBase__AccPrivate__WindowRoot__SlideshowFrameWindow__~WindowRoot<SlideshowFrameWindow>
// Address: 180029ae0   Size: 47 bytes
// Mangled: ??1?$WindowRoot@VSlideshowFrameWindow@@@AccPrivate@UIBase@@IEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: __cdecl UIBase__AccPrivate__WindowRoot__class_SlideshowFrameWindow__dtor_WindowRoot<class
   SlideshowFrameWindow>(void) __ptr64 */

void __thiscall
UIBase__AccPrivate__WindowRoot__SlideshowFrameWindow__dtor_WindowRoot__SlideshowFrameWindow
          (WindowRoot__SlideshowFrameWindow *self)

{
  if (*(longlong *)self != 0) {
    *(undefined8 *)(*(longlong *)self + 0x50) = 0;
    (**(code **)(**(longlong **)self + 0x10))(*(longlong **)self);
    *(undefined8 *)self = 0;
  }
  return;
}

// ==========================================================================
// UIBase__AccPrivate__WindowRoot__SlideshowFrameWindow__Accessible_GetParent
// Address: 1800631f0   Size: 169 bytes
// Mangled: ?Accessible_GetParent@?$WindowRoot@VSlideshowFrameWindow@@@AccPrivate@UIBase@@QEAAJPEAPEAUIDispatch@@@Z
// ==========================================================================
/* public: long __cdecl UIBase__AccPrivate__WindowRoot<class
   SlideshowFrameWindow>::Accessible_GetParent(struct IDispatch * __ptr64 * __ptr64) __ptr64 */

long __thiscall
UIBase__AccPrivate__WindowRoot__SlideshowFrameWindow__Accessible_GetParent
          (WindowRoot__SlideshowFrameWindow *self,IDispatch **param_1)

{
  HWND hWnd;
  BOOL BVar1;
  uint uVar2;
  WindowRoot__SlideshowFrameWindow *pWVar3;
  bool bVar4;
  IDispatch *local_res8;
  
  pWVar3 = self + -0xd0;
  if (self == (WindowRoot__SlideshowFrameWindow *)0x0) {
    pWVar3 = (WindowRoot__SlideshowFrameWindow *)&DAT_00000008;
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
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_res8);
    }
    else {
      bVar4 = local_res8 == (IDispatch *)0x0;
      *param_1 = local_res8;
      local_res8 = (IDispatch *)0x0;
      uVar2 = (uint)bVar4;
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_res8);
    }
  }
  return uVar2;
}

// ==========================================================================
// UIBase__AccPrivate__WindowRoot__SlideshowFrameWindow__Accessible_HitTestEx
// Address: 180063350   Size: 240 bytes
// Mangled: ?Accessible_HitTestEx@?$WindowRoot@VSlideshowFrameWindow@@@AccPrivate@UIBase@@QEAAJJJAEAUtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: long __cdecl UIBase__AccPrivate__WindowRoot<class
   SlideshowFrameWindow>::Accessible_HitTestEx(long,long,struct tagVARIANT & __ptr64) __ptr64 */

long __thiscall
UIBase__AccPrivate__WindowRoot__SlideshowFrameWindow__Accessible_HitTestEx
          (WindowRoot__SlideshowFrameWindow *self,long param_1,long param_2,tagVARIANT *param_3)

{
  HWND hWnd;
  POINT pt;
  BOOL BVar1;
  long lVar2;
  WindowRoot__SlideshowFrameWindow *pWVar3;
  undefined1 auStack_78[32];
  LONG local_58;
  LONG LStack_54;
  tagRECT local_50;
  ulonglong local_40;
  
  local_40 = __security_cookie ^ (ulonglong)auStack_78;
  pWVar3 = self + -0xd0;
  if (self == (WindowRoot__SlideshowFrameWindow *)0x0) {
    pWVar3 = (WindowRoot__SlideshowFrameWindow *)&DAT_00000008;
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
      lVar2 = SlideshowFrameWindow__Accessible_HitTest
                        ((SlideshowFrameWindow *)
                         (-(ulonglong)(self != (WindowRoot__SlideshowFrameWindow *)0x0) &
                         (ulonglong)(self + -0xd8)),param_1,param_2,param_3);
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
// UIBase__AccPrivate__WindowRoot__SlideshowFrameWindow__ProcessWindowMessage
// Address: 180066914   Size: 146 bytes
// Mangled: ?ProcessWindowMessage@?$WindowRoot@VSlideshowFrameWindow@@@AccPrivate@UIBase@@QEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: int __cdecl UIBase__AccPrivate__WindowRoot<class
   SlideshowFrameWindow>::ProcessWindowMessage(struct HWND__ * __ptr64,unsigned int,unsigned
   __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
UIBase__AccPrivate__WindowRoot__SlideshowFrameWindow__ProcessWindowMessage
          (WindowRoot__SlideshowFrameWindow *self,HWND__ *param_1,uint param_2,__uint64 param_3,
          __int64 param_4,__int64 *param_5,ulong param_6)

{
  LRESULT LVar1;
  
  if (param_2 == 0x3d) {
    if ((int)param_4 == -4) {
      if (*(longlong *)self == 0) {
        ATL__CComObject__UIBase_AccPrivate_AccessibleProxy_SlideshowFrameWindow__CreateInstance
                  ((CComObject__class_UIBase_AccPrivate_AccessibleProxy_class_SlideshowFrameWindow
                    **)self);
        if (*(longlong **)self != (longlong *)0x0) {
          (**(code **)(**(longlong **)self + 8))(*(longlong **)self);
          *(WindowRoot__SlideshowFrameWindow **)(*(longlong *)self + 0x50) = self + -0xd8;
        }
      }
      if (*(LPUNKNOWN *)self != (LPUNKNOWN)0x0) {
        LVar1 = LresultFromObject((IID *)&_GUID_618736e0_3c3d_11cf_810c_00aa00389b71,param_3,
                                  *(LPUNKNOWN *)self);
        *param_5 = LVar1;
        return 1;
      }
    }
    *param_5 = 0;
  }
  return 0;
}

