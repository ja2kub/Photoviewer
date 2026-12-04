// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ModularWindowPrivate::MenuBitmapsHelper
#include "../compat.h"

// ==========================================================================
// ModularWindowPrivate::(void (*)(void))0
// Address: 1005cbdb   Size: 5 bytes
// Mangled: ??1MenuBitmapsHelper@ModularWindowPrivate@@QAE@XZ
// ==========================================================================
/* public: __thiscall ModularWindowPrivate__MenuBitmapsHelper__dtor_MenuBitmapsHelper(void) */

void __thiscall ModularWindowPrivate__MenuBitmapsHelper__dtor_MenuBitmapsHelper(MenuBitmapsHelper *self)

{
  CNode *pCVar1;
  CAtlPlex *this_00;
  bool bVar2;
  CNode *pCVar3;
  uint uVar4;
  void *pvStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  puStack_c = &DAT_1007cebc;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  uStack_8 = 0;
  *(int *)&self->field_0x20 = *(int *)&self->field_0x20 + 1;
  if ((*(int *)self->pad_0x0 != 0) && (uVar4 = 0, *(int *)&self->field_0x8 != 0)) {
    do {
      pCVar3 = *(CNode **)(*(int *)self->pad_0x0 + uVar4 * 4);
      while (pCVar3 != (CNode *)0x0) {
        pCVar1 = *(CNode **)(pCVar3 + 8);
        ATL__CAtlMap_unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1__FreeNode((CAtlMap_unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1
                    *)self,pCVar3);
        pCVar3 = pCVar1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)&self->field_0x8);
  }
  bVar2 = false;
  BasePrivate__Delete(*(void **)self->pad_0x0);
  *(undefined4 *)self->pad_0x0 = 0;
  *(undefined4 *)(self->pad_0x0 + 4) = 0;
  if (*(int *)&self->field_0x20 == 0) {
    uVar4 = ATL__CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__PickSize((CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                        *)self,0);
    ATL__CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__InitHashTable((CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                     *)self,uVar4,bVar2);
  }
  this_00 = *(CAtlPlex **)&self->field_0x8;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  if (this_00 != (CAtlPlex *)0x0) {
    ATL_CAtlPlex_FreeDataChain(this_00);
    *(undefined4 *)&self->field_0x8 = 0;
  }
  *(int *)&self->field_0x20 = *(int *)&self->field_0x20 + -1;
  ExceptionList = pvStack_10;
  return;
}

// ==========================================================================
// ModularWindowPrivate::MenuBitmapsHelper::AddBitmapFromPngResourceId
// Address: 1005ee03   Size: 165 bytes
// Mangled: ?AddBitmapFromPngResourceId@MenuBitmapsHelper@ModularWindowPrivate@@QAEXII@Z
// ==========================================================================
/* public: void __thiscall
   ModularWindowPrivate_MenuBitmapsHelper_AddBitmapFromPngResourceId(unsigned int,unsigned int) */

void __thiscall
ModularWindowPrivate_MenuBitmapsHelper_AddBitmapFromPngResourceId
          (MenuBitmapsHelper *self,uint param_1,uint param_2)

{
  code *pcVar1;
  Bitmap *pBVar2;
  int iVar3;
  ushort *unaff_EDI;
  undefined1 auStackY_c8 [128];
  undefined4 uVar4;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10080f5e;
  local_10 = ExceptionList;
  local_14 = auStackY_c8 + 0x8c;
  ExceptionList = &local_10;
  local_8 = 0;
  pBVar2 = GdipUtil_GdiplusBitmapFromResourceEx
                     ((HINSTANCE__ *)self,
                      (ushort *)(___security_cookie ^ (uint)(auStackY_c8 + 0xc4)),unaff_EDI);
  GhidraSub(&(local_8), 0, 1) = 1;
  if (pBVar2 != (Bitmap *)0x0) {
    iVar3 = GdipCreateHBITMAPFromBitmap(*(undefined4 *)&pBVar2->field_0x14,&local_18,0xff000000);
    if (iVar3 != 0) {
      *(int *)&pBVar2->field_0x8 = iVar3;
    }
    local_1c = local_18;
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
    ATL__CAtlMap_unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1__SetAt((CAtlMap_unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1
             *)self,param_1,(CBitmapT_1 *)&local_1c);
    uVar4 = 1;
    pcVar1 = pBVar2->vftable->_vector_deleting_destructor_;
    __empty_global_delete();
    (*pcVar1)(uVar4);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ModularWindowPrivate::MenuBitmapsHelper::AddIconsToMenu
// Address: 1005eebd   Size: 197 bytes
// Mangled: ?AddIconsToMenu@MenuBitmapsHelper@ModularWindowPrivate@@QAEXPAUHMENU__@@@Z
// ==========================================================================
/* public: void __thiscall ModularWindowPrivate_MenuBitmapsHelper_AddIconsToMenu(struct HMENU__ *)
    */

void __thiscall
ModularWindowPrivate_MenuBitmapsHelper_AddIconsToMenu(MenuBitmapsHelper *self,HMENU__ *param_1)

{
  UINT item;
  int iVar1;
  UINT item_00;
  tagMENUITEMINFOW local_48;
  uint local_18;
  uint local_14;
  CNode *local_10;
  CAtlMap_unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1
  *local_c;
  
  local_c = (CAtlMap_unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1
             *)self;
  iVar1 = GetMenuItemCount(param_1);
  item_00 = 0;
  if (0 < iVar1) {
    do {
      memset(&local_48,0,0x30);
      local_48.cbSize = 0x30;
      local_48.fMask = 0x102;
      GetMenuItemInfoW(param_1,item_00,1,&local_48);
      item = local_48.wID;
      if (local_48.wID != 0xffffffff) {
        local_10 = ATL__CAtlMap_unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1__GetNode(local_c,local_48.wID,&local_18,&local_14,&local_10);
        if ((local_10 != (CNode *)0x0) && (*(int *)(local_10 + 4) != 0)) {
          memset(&local_48,0,0x30);
          local_48.cbSize = 0x30;
          local_48.hbmpItem = *(HBITMAP *)(local_10 + 4);
          local_48.fMask = 0x80;
          local_48.wID = item;
          SetMenuItemInfoW(param_1,item,0,&local_48);
        }
      }
      item_00 = item_00 + 1;
    } while ((int)item_00 < iVar1);
  }
  return;
}


