// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ModularWindowPrivate::MenuBitmapsHelper
#include "../types.h"

// ==========================================================================
// ModularWindowPrivate::MenuBitmapsHelper::AddIconsToMenu
// Address: 18002c1e4   Size: 285 bytes
// Mangled: ?AddIconsToMenu@MenuBitmapsHelper@ModularWindowPrivate@@QEAAXPEAUHMENU__@@@Z
// ==========================================================================
/* public: void __cdecl ModularWindowPrivate::MenuBitmapsHelper::AddIconsToMenu(struct HMENU__ *
   __ptr64) __ptr64 */

void __thiscall
ModularWindowPrivate::MenuBitmapsHelper::AddIconsToMenu(MenuBitmapsHelper *this,HMENU__ *param_1)

{
  int iVar1;
  uint *puVar2;
  UINT item;
  tagMENUITEMINFOW local_68;
  
  iVar1 = GetMenuItemCount(param_1);
  item = 0;
  if (0 < iVar1) {
    do {
      memset(&local_68,0,0x50);
      local_68.cbSize = 0x50;
      local_68.fMask = 0x102;
      GetMenuItemInfoW(param_1,item,1,&local_68);
      if ((local_68.wID != 0xffffffff) && (*(longlong *)this->pad_0x0 != 0)) {
        for (puVar2 = *(uint **)(*(longlong *)this->pad_0x0 +
                                ((ulonglong)local_68.wID % (ulonglong)*(uint *)&this->field_0x10) *
                                8); puVar2 != (uint *)0x0; puVar2 = *(uint **)(puVar2 + 4)) {
          if ((puVar2[6] == local_68.wID) && (*puVar2 == local_68.wID)) {
            if (*(longlong *)(puVar2 + 2) != 0) {
              memset(&local_68,0,0x50);
              local_68.cbSize = 0x50;
              local_68.hbmpItem = *(HBITMAP *)(puVar2 + 2);
              local_68.fMask = 0x80;
              SetMenuItemInfoW(param_1,local_68.wID,0,&local_68);
            }
            break;
          }
        }
      }
      item = item + 1;
    } while ((int)item < iVar1);
  }
  return;
}

// ==========================================================================
// ModularWindowPrivate::MenuBitmapsHelper::AddBitmapFromPngResourceId
// Address: 180034400   Size: 174 bytes
// Mangled: ?AddBitmapFromPngResourceId@MenuBitmapsHelper@ModularWindowPrivate@@QEAAXII@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ModularWindowPrivate::MenuBitmapsHelper::AddBitmapFromPngResourceId(unsigned
   int,unsigned int) __ptr64 */

void __thiscall
ModularWindowPrivate::MenuBitmapsHelper::AddBitmapFromPngResourceId
          (MenuBitmapsHelper *this,uint param_1,uint param_2)

{
  int iVar1;
  Bitmap *pBVar2;
  undefined4 in_register_00000084;
  undefined8 local_res20;
  undefined8 local_28;
  Bitmap *local_20;
  
  pBVar2 = GdipUtil::GdiplusBitmapFromResourceEx
                     ((HINSTANCE__ *)PTR_IMAGE_DOS_HEADER_1800ad720,
                      (ushort *)((ulonglong)param_2 & 0xffff),
                      (ushort *)CONCAT44(in_register_00000084,param_2));
  local_20 = pBVar2;
  if (pBVar2 != (Bitmap *)0x0) {
    local_28 = 0;
    iVar1 = GdipCreateHBITMAPFromBitmap(pBVar2->field_0x8,&local_28,0xff000000);
    if (iVar1 != 0) {
      *(int *)&pBVar2->field_0x10 = iVar1;
    }
    local_res20 = local_28;
    ATL::
    CAtlMap<unsigned_int,WTL::CBitmapT<1>,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<WTL::CBitmapT<1>_>_>
    ::SetAt((CAtlMap<unsigned_int,WTL::CBitmapT<1>,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<WTL::CBitmapT<1>_>_>
             *)this,param_1,(CBitmapT<1> *)&local_res20);
    local_res20 = 0;
    WTL::CBitmapT<1>::~CBitmapT<1>((CBitmapT<1> *)&local_res20);
  }
  if (pBVar2 != (Bitmap *)0x0) {
    (*pBVar2->vftable->_vector_deleting_destructor_)(pBVar2,1);
  }
  return;
}

// ==========================================================================
// ModularWindowPrivate::MenuBitmapsHelper::~MenuBitmapsHelper
// Address: 18006e2d4   Size: 5 bytes
// Mangled: ??1MenuBitmapsHelper@ModularWindowPrivate@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ModularWindowPrivate::MenuBitmapsHelper::~MenuBitmapsHelper(void) __ptr64 */

void __thiscall ModularWindowPrivate::MenuBitmapsHelper::~MenuBitmapsHelper(MenuBitmapsHelper *this)

{
  ATL::
  CAtlMap<unsigned_int,WTL::CBitmapT<1>,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<WTL::CBitmapT<1>_>_>
  ::RemoveAll((CAtlMap<unsigned_int,WTL::CBitmapT<1>,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<WTL::CBitmapT<1>_>_>
               *)this);
  return;
}

