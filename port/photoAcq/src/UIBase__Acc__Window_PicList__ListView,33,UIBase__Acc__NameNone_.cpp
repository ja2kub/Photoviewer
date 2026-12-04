// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Window_PicList_ListView_33_UIBase_Acc_NameNone
#include "../compat.h"

// ==========================================================================
// UIBase__Acc__Window_PicList_ListView_33_UIBase_Acc_NameNone__Accessible_GetKeyboardShortcut
// Address: 10080c30   Size: 36 bytes
// Mangled: ?Accessible_GetKeyboardShortcut@?$Window@VListView@PicList@@$0CB@VNameNone@Acc@UIBase@@@Acc@UIBase@@QAEJAAPAG@Z
// ==========================================================================
/* public: long __thiscall UIBase__Acc__Window<class ListView,33,class
   UIBase__Acc__NameNone>Accessible_GetKeyboardShortcut(unsigned short * &) */

long __thiscall
UIBase__Acc__Window_PicList_ListView_33_UIBase_Acc_NameNone__Accessible_GetKeyboardShortcut
          (Window_PicList_ListView_33_UIBase_Acc_NameNone *self,ushort **param_1)

{
  Window_PicList_ListView_33_UIBase_Acc_NameNone *pWVar1;
  BOOL BVar2;
  
  pWVar1 = self + -0x44;
  if (self == (Window_PicList_ListView_33_UIBase_Acc_NameNone *)0x0) {
    pWVar1 = (Window_PicList_ListView_33_UIBase_Acc_NameNone *)&DAT_00000004;
  }
  BVar2 = IsWindow(*(HWND *)pWVar1);
  return (-(uint)(BVar2 != 0) & 0x1bffe) + 0x80004005;
}

// ==========================================================================
// Acc__Window_PicList_ListView_33_UIBase_Acc_NameNone__Accessible_GetLocation
// Address: 10080c5a   Size: 66 bytes
// Mangled: ?Accessible_GetLocation@?$Window@VListView@PicList@@$0CB@VNameNone@Acc@UIBase@@@Acc@UIBase@@QAEJAAUtagRECT@@@Z
// ==========================================================================
/* public: long __thiscall UIBase__Acc__Window<class ListView,33,class
   UIBase__Acc__NameNone>Accessible_GetLocation(struct tagRECT &) */

long __thiscall
UIBase__Acc__Window_PicList_ListView_33_UIBase_Acc_NameNone__Accessible_GetLocation
          (Window_PicList_ListView_33_UIBase_Acc_NameNone *self,tagRECT *param_1)

{
  BOOL BVar1;
  long lVar2;
  Window_PicList_ListView_33_UIBase_Acc_NameNone *pWVar3;
  
  pWVar3 = self + -0x44;
  if (self == (Window_PicList_ListView_33_UIBase_Acc_NameNone *)0x0) {
    pWVar3 = (Window_PicList_ListView_33_UIBase_Acc_NameNone *)&DAT_00000004;
  }
  BVar1 = IsWindow(*(HWND *)pWVar3);
  if (BVar1 == 0) {
    lVar2 = -0x7fffbffb;
  }
  else {
    pWVar3 = self + -0x44;
    if (self == (Window_PicList_ListView_33_UIBase_Acc_NameNone *)0x0) {
      pWVar3 = (Window_PicList_ListView_33_UIBase_Acc_NameNone *)&DAT_00000004;
    }
    GetWindowRect(*(HWND *)pWVar3,param_1);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// UIBase__Acc__Window_PicList_ListView_33_UIBase_Acc_NameNone__Accessible_GetName
// Address: 10080cb0   Size: 36 bytes
// Mangled: ?Accessible_GetName@?$Window@VListView@PicList@@$0CB@VNameNone@Acc@UIBase@@@Acc@UIBase@@QAEJAAPAG@Z
// ==========================================================================
/* public: long __thiscall UIBase__Acc__Window<class ListView,33,class
   UIBase__Acc__NameNone>Accessible_GetName(unsigned short * &) */

long __thiscall
UIBase__Acc__Window_PicList_ListView_33_UIBase_Acc_NameNone__Accessible_GetName
          (Window_PicList_ListView_33_UIBase_Acc_NameNone *self,ushort **param_1)

{
  Window_PicList_ListView_33_UIBase_Acc_NameNone *pWVar1;
  BOOL BVar2;
  
  pWVar1 = self + -0x44;
  if (self == (Window_PicList_ListView_33_UIBase_Acc_NameNone *)0x0) {
    pWVar1 = (Window_PicList_ListView_33_UIBase_Acc_NameNone *)&DAT_00000004;
  }
  BVar2 = IsWindow(*(HWND *)pWVar1);
  return (-(uint)(BVar2 != 0) & 0x7fffbffc) + 0x80004005;
}

// ==========================================================================
// UIBase__Acc__Window_PicList_ListView_33_UIBase_Acc_NameNone__Accessible_GetRole
// Address: 10080ce0   Size: 4 bytes
// Mangled: ?Accessible_GetRole@?$Window@VListView@PicList@@$0CB@VNameNone@Acc@UIBase@@@Acc@UIBase@@QAEJXZ
// ==========================================================================
/* public: long __thiscall UIBase__Acc__Window<class ListView,33,class
   UIBase__Acc__NameNone>Accessible_GetRole(void) */

long __thiscall
UIBase__Acc__Window_PicList_ListView_33_UIBase_Acc_NameNone__Accessible_GetRole
          (Window_PicList_ListView_33_UIBase_Acc_NameNone *self)

{
  return 0x21;
}

