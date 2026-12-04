// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::Acc::Window<PicList::ListView,33,UIBase::Acc::NameNone>
#include "../types.h"

// ==========================================================================
// UIBase::Acc::Window<PicList::ListView,33,UIBase::Acc::NameNone>::Accessible_GetKeyboardShortcut
// Address: 10080c30   Size: 36 bytes
// Mangled: ?Accessible_GetKeyboardShortcut@?$Window@VListView@PicList@@$0CB@VNameNone@Acc@UIBase@@@Acc@UIBase@@QAEJAAPAG@Z
// ==========================================================================
/* public: long __thiscall UIBase::Acc::Window<class PicList::ListView,33,class
   UIBase::Acc::NameNone>::Accessible_GetKeyboardShortcut(unsigned short * &) */

long __thiscall
UIBase::Acc::Window<PicList::ListView,33,UIBase::Acc::NameNone>::Accessible_GetKeyboardShortcut
          (Window<PicList::ListView,33,UIBase::Acc::NameNone> *this,ushort **param_1)

{
  Window<PicList::ListView,33,UIBase::Acc::NameNone> *pWVar1;
  BOOL BVar2;
  
  pWVar1 = this + -0x44;
  if (this == (Window<PicList::ListView,33,UIBase::Acc::NameNone> *)0x0) {
    pWVar1 = (Window<PicList::ListView,33,UIBase::Acc::NameNone> *)&DAT_00000004;
  }
  BVar2 = IsWindow(*(HWND *)pWVar1);
  return (-(uint)(BVar2 != 0) & 0x1bffe) + 0x80004005;
}

// ==========================================================================
// UIBase::Acc::Window<PicList::ListView,33,UIBase::Acc::NameNone>::Accessible_GetLocation
// Address: 10080c5a   Size: 66 bytes
// Mangled: ?Accessible_GetLocation@?$Window@VListView@PicList@@$0CB@VNameNone@Acc@UIBase@@@Acc@UIBase@@QAEJAAUtagRECT@@@Z
// ==========================================================================
/* public: long __thiscall UIBase::Acc::Window<class PicList::ListView,33,class
   UIBase::Acc::NameNone>::Accessible_GetLocation(struct tagRECT &) */

long __thiscall
UIBase::Acc::Window<PicList::ListView,33,UIBase::Acc::NameNone>::Accessible_GetLocation
          (Window<PicList::ListView,33,UIBase::Acc::NameNone> *this,tagRECT *param_1)

{
  BOOL BVar1;
  long lVar2;
  Window<PicList::ListView,33,UIBase::Acc::NameNone> *pWVar3;
  
  pWVar3 = this + -0x44;
  if (this == (Window<PicList::ListView,33,UIBase::Acc::NameNone> *)0x0) {
    pWVar3 = (Window<PicList::ListView,33,UIBase::Acc::NameNone> *)&DAT_00000004;
  }
  BVar1 = IsWindow(*(HWND *)pWVar3);
  if (BVar1 == 0) {
    lVar2 = -0x7fffbffb;
  }
  else {
    pWVar3 = this + -0x44;
    if (this == (Window<PicList::ListView,33,UIBase::Acc::NameNone> *)0x0) {
      pWVar3 = (Window<PicList::ListView,33,UIBase::Acc::NameNone> *)&DAT_00000004;
    }
    GetWindowRect(*(HWND *)pWVar3,param_1);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// UIBase::Acc::Window<PicList::ListView,33,UIBase::Acc::NameNone>::Accessible_GetName
// Address: 10080cb0   Size: 36 bytes
// Mangled: ?Accessible_GetName@?$Window@VListView@PicList@@$0CB@VNameNone@Acc@UIBase@@@Acc@UIBase@@QAEJAAPAG@Z
// ==========================================================================
/* public: long __thiscall UIBase::Acc::Window<class PicList::ListView,33,class
   UIBase::Acc::NameNone>::Accessible_GetName(unsigned short * &) */

long __thiscall
UIBase::Acc::Window<PicList::ListView,33,UIBase::Acc::NameNone>::Accessible_GetName
          (Window<PicList::ListView,33,UIBase::Acc::NameNone> *this,ushort **param_1)

{
  Window<PicList::ListView,33,UIBase::Acc::NameNone> *pWVar1;
  BOOL BVar2;
  
  pWVar1 = this + -0x44;
  if (this == (Window<PicList::ListView,33,UIBase::Acc::NameNone> *)0x0) {
    pWVar1 = (Window<PicList::ListView,33,UIBase::Acc::NameNone> *)&DAT_00000004;
  }
  BVar2 = IsWindow(*(HWND *)pWVar1);
  return (-(uint)(BVar2 != 0) & 0x7fffbffc) + 0x80004005;
}

// ==========================================================================
// UIBase::Acc::Window<PicList::ListView,33,UIBase::Acc::NameNone>::Accessible_GetRole
// Address: 10080ce0   Size: 4 bytes
// Mangled: ?Accessible_GetRole@?$Window@VListView@PicList@@$0CB@VNameNone@Acc@UIBase@@@Acc@UIBase@@QAEJXZ
// ==========================================================================
/* public: long __thiscall UIBase::Acc::Window<class PicList::ListView,33,class
   UIBase::Acc::NameNone>::Accessible_GetRole(void) */

long __thiscall
UIBase::Acc::Window<PicList::ListView,33,UIBase::Acc::NameNone>::Accessible_GetRole
          (Window<PicList::ListView,33,UIBase::Acc::NameNone> *this)

{
  return 0x21;
}

