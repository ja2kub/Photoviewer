// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::Acc::Window<PicList::ListView,33,UIBase::Acc::NameNone>
#include "../types.h"

// ==========================================================================
// UIBase::Acc::Window<PicList::ListView,33,UIBase::Acc::NameNone>::Accessible_GetKeyboardShortcut
// Address: 18007ada0   Size: 57 bytes
// Mangled: ?Accessible_GetKeyboardShortcut@?$Window@VListView@PicList@@$0CB@VNameNone@Acc@UIBase@@@Acc@UIBase@@QEAAJAEAPEAG@Z
// ==========================================================================
/* public: long __cdecl UIBase::Acc::Window<class PicList::ListView,33,class
   UIBase::Acc::NameNone>::Accessible_GetKeyboardShortcut(unsigned short * __ptr64 & __ptr64)
   __ptr64 */

long __thiscall
UIBase::Acc::Window<PicList::ListView,33,UIBase::Acc::NameNone>::Accessible_GetKeyboardShortcut
          (Window<PicList::ListView,33,UIBase::Acc::NameNone> *this,ushort **param_1)

{
  BOOL BVar1;
  Window<PicList::ListView,33,UIBase::Acc::NameNone> *pWVar2;
  
  pWVar2 = this + -0x80;
  if (this == (Window<PicList::ListView,33,UIBase::Acc::NameNone> *)0x0) {
    pWVar2 = (Window<PicList::ListView,33,UIBase::Acc::NameNone> *)&DAT_00000008;
  }
  BVar1 = IsWindow(*(HWND *)pWVar2);
  return (-(uint)(BVar1 != 0) & 0x1bffe) + 0x80004005;
}

// ==========================================================================
// UIBase::Acc::Window<PicList::ListView,33,UIBase::Acc::NameNone>::Accessible_GetLocation
// Address: 18007ade0   Size: 110 bytes
// Mangled: ?Accessible_GetLocation@?$Window@VListView@PicList@@$0CB@VNameNone@Acc@UIBase@@@Acc@UIBase@@QEAAJAEAUtagRECT@@@Z
// ==========================================================================
/* public: long __cdecl UIBase::Acc::Window<class PicList::ListView,33,class
   UIBase::Acc::NameNone>::Accessible_GetLocation(struct tagRECT & __ptr64) __ptr64 */

long __thiscall
UIBase::Acc::Window<PicList::ListView,33,UIBase::Acc::NameNone>::Accessible_GetLocation
          (Window<PicList::ListView,33,UIBase::Acc::NameNone> *this,tagRECT *param_1)

{
  BOOL BVar1;
  long lVar2;
  Window<PicList::ListView,33,UIBase::Acc::NameNone> *pWVar3;
  
  pWVar3 = this + -0x80;
  if (this == (Window<PicList::ListView,33,UIBase::Acc::NameNone> *)0x0) {
    pWVar3 = (Window<PicList::ListView,33,UIBase::Acc::NameNone> *)&DAT_00000008;
  }
  BVar1 = IsWindow(*(HWND *)pWVar3);
  if (BVar1 == 0) {
    lVar2 = -0x7fffbffb;
  }
  else {
    pWVar3 = this + -0x80;
    if (this == (Window<PicList::ListView,33,UIBase::Acc::NameNone> *)0x0) {
      pWVar3 = (Window<PicList::ListView,33,UIBase::Acc::NameNone> *)&DAT_00000008;
    }
    GetWindowRect(*(HWND *)pWVar3,param_1);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// UIBase::Acc::Window<PicList::ListView,33,UIBase::Acc::NameNone>::Accessible_GetName
// Address: 18007ae60   Size: 57 bytes
// Mangled: ?Accessible_GetName@?$Window@VListView@PicList@@$0CB@VNameNone@Acc@UIBase@@@Acc@UIBase@@QEAAJAEAPEAG@Z
// ==========================================================================
/* public: long __cdecl UIBase::Acc::Window<class PicList::ListView,33,class
   UIBase::Acc::NameNone>::Accessible_GetName(unsigned short * __ptr64 & __ptr64) __ptr64 */

long __thiscall
UIBase::Acc::Window<PicList::ListView,33,UIBase::Acc::NameNone>::Accessible_GetName
          (Window<PicList::ListView,33,UIBase::Acc::NameNone> *this,ushort **param_1)

{
  BOOL BVar1;
  Window<PicList::ListView,33,UIBase::Acc::NameNone> *pWVar2;
  
  pWVar2 = this + -0x80;
  if (this == (Window<PicList::ListView,33,UIBase::Acc::NameNone> *)0x0) {
    pWVar2 = (Window<PicList::ListView,33,UIBase::Acc::NameNone> *)&DAT_00000008;
  }
  BVar1 = IsWindow(*(HWND *)pWVar2);
  return (-(uint)(BVar1 != 0) & 0x7fffbffc) + 0x80004005;
}

// ==========================================================================
// UIBase::Acc::Window<PicList::ListView,33,UIBase::Acc::NameNone>::Accessible_GetRole
// Address: 18007af50   Size: 6 bytes
// Mangled: ?Accessible_GetRole@?$Window@VListView@PicList@@$0CB@VNameNone@Acc@UIBase@@@Acc@UIBase@@QEAAJXZ
// ==========================================================================
/* public: long __cdecl UIBase::Acc::Window<class PicList::ListView,33,class
   UIBase::Acc::NameNone>::Accessible_GetRole(void) __ptr64 */

long __thiscall
UIBase::Acc::Window<PicList::ListView,33,UIBase::Acc::NameNone>::Accessible_GetRole
          (Window<PicList::ListView,33,UIBase::Acc::NameNone> *this)

{
  return 0x21;
}

