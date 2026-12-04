// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase__Acc__Window<PicList__ListView,33,UIBase__Acc__NameNone>
#include "../types.h"

// ==========================================================================
// UIBase__Acc__Window<PicList__ListView,33,UIBase__Acc__NameNone>::Accessible_GetKeyboardShortcut
// Address: 18007ada0   Size: 57 bytes
// Mangled: ?Accessible_GetKeyboardShortcut@?$Window@VListView@PicList@@$0CB@VNameNone@Acc@UIBase@@@Acc@UIBase@@QEAAJAEAPEAG@Z
// ==========================================================================
/* public: long __cdecl UIBase__Acc__Window<class PicList__ListView,33,class
   UIBase__Acc__NameNone>::Accessible_GetKeyboardShortcut(unsigned short * __ptr64 & __ptr64)
   __ptr64 */

long __thiscall
UIBase__Acc__Window__PicList_ListView_33_UIBase_Acc_NameNone__Accessible_GetKeyboardShortcut
          (Window__PicList_ListView_33_UIBase_Acc_NameNone *self,ushort **param_1)

{
  BOOL BVar1;
  Window__PicList_ListView_33_UIBase_Acc_NameNone *pWVar2;
  
  pWVar2 = self + -0x80;
  if (self == (Window__PicList_ListView_33_UIBase_Acc_NameNone *)0x0) {
    pWVar2 = (Window__PicList_ListView_33_UIBase_Acc_NameNone *)&DAT_00000008;
  }
  BVar1 = IsWindow(*(HWND *)pWVar2);
  return (-(uint)(BVar1 != 0) & 0x1bffe) + 0x80004005;
}

// ==========================================================================
// UIBase__Acc__Window<PicList__ListView,33,UIBase__Acc__NameNone>::Accessible_GetLocation
// Address: 18007ade0   Size: 110 bytes
// Mangled: ?Accessible_GetLocation@?$Window@VListView@PicList@@$0CB@VNameNone@Acc@UIBase@@@Acc@UIBase@@QEAAJAEAUtagRECT@@@Z
// ==========================================================================
/* public: long __cdecl UIBase__Acc__Window<class PicList__ListView,33,class
   UIBase__Acc__NameNone>::Accessible_GetLocation(struct tagRECT & __ptr64) __ptr64 */

long __thiscall
UIBase__Acc__Window__PicList_ListView_33_UIBase_Acc_NameNone__Accessible_GetLocation
          (Window__PicList_ListView_33_UIBase_Acc_NameNone *self,tagRECT *param_1)

{
  BOOL BVar1;
  long lVar2;
  Window__PicList_ListView_33_UIBase_Acc_NameNone *pWVar3;
  
  pWVar3 = self + -0x80;
  if (self == (Window__PicList_ListView_33_UIBase_Acc_NameNone *)0x0) {
    pWVar3 = (Window__PicList_ListView_33_UIBase_Acc_NameNone *)&DAT_00000008;
  }
  BVar1 = IsWindow(*(HWND *)pWVar3);
  if (BVar1 == 0) {
    lVar2 = -0x7fffbffb;
  }
  else {
    pWVar3 = self + -0x80;
    if (self == (Window__PicList_ListView_33_UIBase_Acc_NameNone *)0x0) {
      pWVar3 = (Window__PicList_ListView_33_UIBase_Acc_NameNone *)&DAT_00000008;
    }
    GetWindowRect(*(HWND *)pWVar3,param_1);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// UIBase__Acc__Window<PicList__ListView,33,UIBase__Acc__NameNone>::Accessible_GetName
// Address: 18007ae60   Size: 57 bytes
// Mangled: ?Accessible_GetName@?$Window@VListView@PicList@@$0CB@VNameNone@Acc@UIBase@@@Acc@UIBase@@QEAAJAEAPEAG@Z
// ==========================================================================
/* public: long __cdecl UIBase__Acc__Window<class PicList__ListView,33,class
   UIBase__Acc__NameNone>::Accessible_GetName(unsigned short * __ptr64 & __ptr64) __ptr64 */

long __thiscall
UIBase__Acc__Window__PicList_ListView_33_UIBase_Acc_NameNone__Accessible_GetName
          (Window__PicList_ListView_33_UIBase_Acc_NameNone *self,ushort **param_1)

{
  BOOL BVar1;
  Window__PicList_ListView_33_UIBase_Acc_NameNone *pWVar2;
  
  pWVar2 = self + -0x80;
  if (self == (Window__PicList_ListView_33_UIBase_Acc_NameNone *)0x0) {
    pWVar2 = (Window__PicList_ListView_33_UIBase_Acc_NameNone *)&DAT_00000008;
  }
  BVar1 = IsWindow(*(HWND *)pWVar2);
  return (-(uint)(BVar1 != 0) & 0x7fffbffc) + 0x80004005;
}

// ==========================================================================
// UIBase__Acc__Window<PicList__ListView,33,UIBase__Acc__NameNone>::Accessible_GetRole
// Address: 18007af50   Size: 6 bytes
// Mangled: ?Accessible_GetRole@?$Window@VListView@PicList@@$0CB@VNameNone@Acc@UIBase@@@Acc@UIBase@@QEAAJXZ
// ==========================================================================
/* public: long __cdecl UIBase__Acc__Window<class PicList__ListView,33,class
   UIBase__Acc__NameNone>::Accessible_GetRole(void) __ptr64 */

long __thiscall
UIBase__Acc__Window__PicList_ListView_33_UIBase_Acc_NameNone__Accessible_GetRole
          (Window__PicList_ListView_33_UIBase_Acc_NameNone *self)

{
  return 0x21;
}

