// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::AccPrivate::WindowRoot<PicList::ListView>
#include "../types.h"

// ==========================================================================
// UIBase::AccPrivate::WindowRoot<PicList::ListView>::~WindowRoot<PicList::ListView>
// Address: 1007f9c5   Size: 40 bytes
// Mangled: ??1?$WindowRoot@VListView@PicList@@@AccPrivate@UIBase@@IAE@XZ
// ==========================================================================
/* protected: __thiscall UIBase::AccPrivate::WindowRoot<class PicList::ListView>::~WindowRoot<class
   PicList::ListView>(void) */

void __thiscall
UIBase::AccPrivate::WindowRoot<PicList::ListView>::~WindowRoot<PicList::ListView>
          (WindowRoot<PicList::ListView> *this)

{
  code *pcVar1;
  uint unaff_ESI;
  
  if (*(int *)this != 0) {
    *(undefined4 *)(*(int *)this + 0x2c) = 0;
    pcVar1 = *(code **)(*(int *)*(ItemData **)this + 8);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(*(ItemData **)this,unaff_ESI);
    (*pcVar1)();
    *(undefined4 *)this = 0;
  }
  return;
}

// ==========================================================================
// UIBase::AccPrivate::WindowRoot<PicList::ListView>::OnGetObject
// Address: 1007f9f3   Size: 92 bytes
// Mangled: ?OnGetObject@?$WindowRoot@VListView@PicList@@@AccPrivate@UIBase@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall UIBase::AccPrivate::WindowRoot<class
   PicList::ListView>::OnGetObject(unsigned int,unsigned int,long,int &) */

long __thiscall
UIBase::AccPrivate::WindowRoot<PicList::ListView>::OnGetObject
          (WindowRoot<PicList::ListView> *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  ItemData *pIVar1;
  code *pcVar2;
  long lVar3;
  uint unaff_ESI;
  CComObject<class_UIBase::AccPrivate::AccessibleProxy<class_PicList::ListView>_> **unaff_EDI;
  
  if (param_3 == -4) {
    if (*(int *)this == 0) {
      ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<PicList::ListView>_>::CreateInstance
                (unaff_EDI);
      pIVar1 = *(ItemData **)this;
      if (pIVar1 != (ItemData *)0x0) {
        pcVar2 = *(code **)(*(int *)pIVar1 + 4);
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(pIVar1,unaff_ESI);
        (*pcVar2)();
        *(WindowRoot<PicList::ListView> **)(*(int *)this + 0x2c) = this + -0x48;
      }
      if (*(int *)this == 0) goto LAB_1007fa42;
    }
    lVar3 = LresultFromObject((IID *)&__GUID_618736e0_3c3d_11cf_810c_00aa00389b71,param_2,
                              *(LPUNKNOWN *)this);
  }
  else {
LAB_1007fa42:
    *param_4 = 0;
    lVar3 = 0;
  }
  return lVar3;
}

// ==========================================================================
// UIBase::AccPrivate::WindowRoot<PicList::ListView>::Accessible_GetParent
// Address: 10080d8e   Size: 102 bytes
// Mangled: ?Accessible_GetParent@?$WindowRoot@VListView@PicList@@@AccPrivate@UIBase@@QAEJPAPAUIDispatch@@@Z
// ==========================================================================
/* public: long __thiscall UIBase::AccPrivate::WindowRoot<class
   PicList::ListView>::Accessible_GetParent(struct IDispatch * *) */

long __thiscall
UIBase::AccPrivate::WindowRoot<PicList::ListView>::Accessible_GetParent
          (WindowRoot<PicList::ListView> *this,IDispatch **param_1)

{
  HWND hWnd;
  WindowRoot<PicList::ListView> *pWVar1;
  BOOL BVar2;
  uint uVar3;
  WindowRoot<PicList::ListView> *local_8;
  
  pWVar1 = this + -0x44;
  if (this == (WindowRoot<PicList::ListView> *)0x0) {
    pWVar1 = (WindowRoot<PicList::ListView> *)&DAT_00000004;
  }
  hWnd = *(HWND *)pWVar1;
  local_8 = this;
  BVar2 = IsWindow(hWnd);
  if (BVar2 == 0) {
    uVar3 = 0x80004005;
  }
  else {
    local_8 = (WindowRoot<PicList::ListView> *)0x0;
    uVar3 = AccessibleObjectFromWindow
                      (hWnd,0,(IID *)&__GUID_618736e0_3c3d_11cf_810c_00aa00389b71,&local_8);
    pWVar1 = local_8;
    if (-1 < (int)uVar3) {
      local_8 = (WindowRoot<PicList::ListView> *)0x0;
      uVar3 = (uint)(pWVar1 == (WindowRoot<PicList::ListView> *)0x0);
      *param_1 = (IDispatch *)pWVar1;
    }
    ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
              ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_8);
  }
  return uVar3;
}

// ==========================================================================
// UIBase::AccPrivate::WindowRoot<PicList::ListView>::Accessible_HitTestEx
// Address: 10080dfa   Size: 185 bytes
// Mangled: ?Accessible_HitTestEx@?$WindowRoot@VListView@PicList@@@AccPrivate@UIBase@@QAEJJJAAUtagVARIANT@@@Z
// ==========================================================================
/* public: long __thiscall UIBase::AccPrivate::WindowRoot<class
   PicList::ListView>::Accessible_HitTestEx(long,long,struct tagVARIANT &) */

long __thiscall
UIBase::AccPrivate::WindowRoot<PicList::ListView>::Accessible_HitTestEx
          (WindowRoot<PicList::ListView> *this,long param_1,long param_2,tagVARIANT *param_3)

{
  POINT pt;
  WindowRoot<PicList::ListView> *pWVar1;
  BOOL BVar2;
  long lVar3;
  undefined1 auStack_24 [4];
  HWND local_20;
  tagRECT local_1c;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)auStack_24;
  pWVar1 = this + -0x44;
  if (this == (WindowRoot<PicList::ListView> *)0x0) {
    pWVar1 = (WindowRoot<PicList::ListView> *)&DAT_00000004;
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
       ((lVar3 = PicList::ListView::Accessible_HitTest
                           ((ListView *)
                            ((uint)(this + -0x48) &
                            -(uint)(this != (WindowRoot<PicList::ListView> *)0x0)),param_1,param_2,
                            param_3), lVar3 == 1 || ((param_3->n1).n2.vt == 0)))) {
      (param_3->n1).n2.n3.lVal = 0;
      (param_3->n1).n2.vt = 3;
    }
  }
  lVar3 = __security_check_cookie(local_c ^ (uint)auStack_24);
  return lVar3;
}

// ==========================================================================
// UIBase::AccPrivate::WindowRoot<PicList::ListView>::Accessible_GetState
// Address: 10080ec0   Size: 18 bytes
// Mangled: ?Accessible_GetState@?$WindowRoot@VListView@PicList@@@AccPrivate@UIBase@@QAEJXZ
// ==========================================================================
/* public: long __thiscall UIBase::AccPrivate::WindowRoot<class
   PicList::ListView>::Accessible_GetState(void) */

long __thiscall
UIBase::AccPrivate::WindowRoot<PicList::ListView>::Accessible_GetState
          (WindowRoot<PicList::ListView> *this)

{
  long lVar1;
  HWND__ *in_stack_00000004;
  
  lVar1 = Acc::GetStateForWindow(in_stack_00000004);
  return lVar1;
}

