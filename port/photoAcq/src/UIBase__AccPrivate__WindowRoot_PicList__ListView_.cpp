// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WindowRoot_PicList_ListView
#include "../compat.h"

// ==========================================================================
// UIBase__AccPrivate__WindowRoot_PicList_ListView__dtor_WindowRoot_PicList_ListView
// Address: 1007f9c5   Size: 40 bytes
// Mangled: ??1?$WindowRoot@VListView@PicList@@@AccPrivate@UIBase@@IAE@XZ
// ==========================================================================
/* protected: __thiscall UIBase__AccPrivate__WindowRoot<class ListView>dtor_WindowRoot<class
   ListView>(void) */

void __thiscall
UIBase__AccPrivate__WindowRoot_PicList_ListView__dtor_WindowRoot_PicList_ListView
          (WindowRoot_PicList_ListView *self)

{
  code *pcVar1;
  uint unaff_ESI;
  
  if (*(int *)self != 0) {
    *(undefined4 *)(*(int *)self + 0x2c) = 0;
    pcVar1 = *(code **)(*(int *)*(ItemData **)self + 8);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(*(ItemData **)self,unaff_ESI);
    (*pcVar1)();
    *(undefined4 *)self = 0;
  }
  return;
}

// ==========================================================================
// UIBase__AccPrivate__WindowRoot_PicList_ListView__OnGetObject
// Address: 1007f9f3   Size: 92 bytes
// Mangled: ?OnGetObject@?$WindowRoot@VListView@PicList@@@AccPrivate@UIBase@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall UIBase__AccPrivate__WindowRoot<class
   ListView>OnGetObject(unsigned int,unsigned int,long,int &) */

long __thiscall
UIBase__AccPrivate__WindowRoot_PicList_ListView__OnGetObject
          (WindowRoot_PicList_ListView *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  ItemData *pIVar1;
  code *pcVar2;
  long lVar3;
  uint unaff_ESI;
  CComObject_class_UIBase_AccPrivate_AccessibleProxy_class_PicList_ListView **unaff_EDI;
  
  if (param_3 == -4) {
    if (*(int *)self == 0) {
      ATL__CComObject_UIBase_AccPrivate_AccessibleProxy_PicList_ListView__CreateInstance
                (unaff_EDI);
      pIVar1 = *(ItemData **)self;
      if (pIVar1 != (ItemData *)0x0) {
        pcVar2 = *(code **)(*(int *)pIVar1 + 4);
        ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar1,unaff_ESI);
        (*pcVar2)();
        *(WindowRoot_PicList_ListView **)(*(int *)self + 0x2c) = self + -0x48;
      }
      if (*(int *)self == 0) goto LAB_1007fa42;
    }
    lVar3 = LresultFromObject((IID *)&__GUID_618736e0_3c3d_11cf_810c_00aa00389b71,param_2,
                              *(LPUNKNOWN *)self);
  }
  else {
LAB_1007fa42:
    *param_4 = 0;
    lVar3 = 0;
  }
  return lVar3;
}

// ==========================================================================
// WindowRoot_PicList_ListView__Accessible_GetParent
// Address: 10080d8e   Size: 102 bytes
// Mangled: ?Accessible_GetParent@?$WindowRoot@VListView@PicList@@@AccPrivate@UIBase@@QAEJPAPAUIDispatch@@@Z
// ==========================================================================
/* public: long __thiscall UIBase__AccPrivate__WindowRoot<class
   ListView>Accessible_GetParent(struct IDispatch * *) */

long __thiscall
UIBase__AccPrivate__WindowRoot_PicList_ListView__Accessible_GetParent
          (WindowRoot_PicList_ListView *self,IDispatch **param_1)

{
  HWND hWnd;
  WindowRoot_PicList_ListView *pWVar1;
  BOOL BVar2;
  uint uVar3;
  WindowRoot_PicList_ListView *local_8;
  
  pWVar1 = self + -0x44;
  if (self == (WindowRoot_PicList_ListView *)0x0) {
    pWVar1 = (WindowRoot_PicList_ListView *)&DAT_00000004;
  }
  hWnd = *(HWND *)pWVar1;
  local_8 = self;
  BVar2 = IsWindow(hWnd);
  if (BVar2 == 0) {
    uVar3 = 0x80004005;
  }
  else {
    local_8 = (WindowRoot_PicList_ListView *)0x0;
    uVar3 = AccessibleObjectFromWindow
                      (hWnd,0,(IID *)&__GUID_618736e0_3c3d_11cf_810c_00aa00389b71,&local_8);
    pWVar1 = local_8;
    if (-1 < (int)uVar3) {
      local_8 = (WindowRoot_PicList_ListView *)0x0;
      uVar3 = (uint)(pWVar1 == (WindowRoot_PicList_ListView *)0x0);
      *param_1 = (IDispatch *)pWVar1;
    }
    ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
              ((CComPtrBase_IPhotoAcquisitionWizard *)&local_8);
  }
  return uVar3;
}

// ==========================================================================
// WindowRoot_PicList_ListView__Accessible_HitTestEx
// Address: 10080dfa   Size: 185 bytes
// Mangled: ?Accessible_HitTestEx@?$WindowRoot@VListView@PicList@@@AccPrivate@UIBase@@QAEJJJAAUtagVARIANT@@@Z
// ==========================================================================
/* public: long __thiscall UIBase__AccPrivate__WindowRoot<class
   ListView>Accessible_HitTestEx(long,long,struct tagVARIANT &) */

long __thiscall
UIBase__AccPrivate__WindowRoot_PicList_ListView__Accessible_HitTestEx
          (WindowRoot_PicList_ListView *self,long param_1,long param_2,tagVARIANT *param_3)

{
  POINT pt;
  WindowRoot_PicList_ListView *pWVar1;
  BOOL BVar2;
  long lVar3;
  undefined1 auStack_24 [4];
  HWND local_20;
  tagRECT local_1c;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)auStack_24;
  pWVar1 = self + -0x44;
  if (self == (WindowRoot_PicList_ListView *)0x0) {
    pWVar1 = (WindowRoot_PicList_ListView *)&DAT_00000004;
  }
  local_20 = *(HWND *)pWVar1;
  BVar2 = IsWindow(local_20);
  if (BVar2 != 0) {
    local_1c.left = 0;
    local_1c.top = 0;
    local_1c.right = 0;
    local_1c.bottom = 0;
    BVar2 = GetWindowRect(local_20,&local_1c);
    if (((BVar2 != 0) &&
        (pt.y = param_2, pt.x = param_1, BVar2 = PtInRect(&local_1c,pt), BVar2 != 0)) &&
       ((lVar3 = PicList_ListView_Accessible_HitTest
                           ((ListView *)
                            ((uint)(self + -0x48) &
                            -(uint)(self != (WindowRoot_PicList_ListView *)0x0)),param_1,param_2,
                            param_3), lVar3 == 1 || ((param_3->n1).n2.vt == 0)))) {
      (param_3->n1).n2.n3.lVal = 0;
      (param_3->n1).n2.vt = 3;
    }
  }
  lVar3 = __security_check_cookie(local_c ^ (uint)auStack_24);
  return lVar3;
}

// ==========================================================================
// UIBase__AccPrivate__WindowRoot_PicList_ListView__Accessible_GetState
// Address: 10080ec0   Size: 18 bytes
// Mangled: ?Accessible_GetState@?$WindowRoot@VListView@PicList@@@AccPrivate@UIBase@@QAEJXZ
// ==========================================================================
/* public: long __thiscall UIBase__AccPrivate__WindowRoot<class
   ListView>Accessible_GetState(void) */

long __thiscall
UIBase__AccPrivate__WindowRoot_PicList_ListView__Accessible_GetState
          (WindowRoot_PicList_ListView *self)

{
  long lVar1;
  HWND__ *in_stack_00000004;
  
  lVar1 = Acc__GetStateForWindow(in_stack_00000004);
  return lVar1;
}

