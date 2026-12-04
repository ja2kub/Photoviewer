// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ButtonListFactory
#include "../compat.h"

// ==========================================================================
// (void (*)(void))0
// Address: 10066ebf   Size: 138 bytes
// Mangled: ??1ButtonListFactory@@QAE@XZ
// ==========================================================================
/* public: __thiscall ButtonListFactory__dtor_ButtonListFactory(void) */

void __thiscall ButtonListFactory__dtor_ButtonListFactory(ButtonListFactory *self)

{
  undefined8 *this_00;
  int iVar1;
  void *pvVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007cebc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  this_00 = &self->field_0xd40;
  iVar1 = *(int *)this_00;
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 8) != 0) {
      o_free(*(undefined4 *)(iVar1 + 8),___security_cookie ^ (int)register0x00000010 - 4U);
      *(undefined4 *)(iVar1 + 8) = 0;
    }
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    pvVar2 = *(void **)this_00;
    if (pvVar2 != (void *)0x0) {
      ATL__CAtlArray_SQM_STREAM_ENTRY_ATL_CElementTraits_SQM_STREAM_ENTRY__dtor_CAtlArray_SQM_STREAM_ENTRY_ATL_CElementTraits_SQM_STREAM_ENTRY((CAtlArray_SQM_STREAM_ENTRY_ATL_CElementTraits_SQM_STREAM_ENTRY *)
                 ((int)pvVar2 + 8));
      operator_delete(pvVar2,0x18);
      *(undefined4 *)this_00 = 0;
    }
  }
  Base__Ptr_ButtonList__dtor_Ptr_ButtonList((Ptr_ButtonList *)this_00);
  ButtonFactory__dtor_ButtonFactory((ButtonFactory *)self);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ButtonListFactory::CreateButtonList
// Address: 10066f54   Size: 90 bytes
// Mangled: ?CreateButtonList@ButtonListFactory@@AAEPAVButtonList@@PAPAV2@P81@AEXPAV2@@Z@Z
// ==========================================================================
/* private: class ButtonList * __thiscall ButtonListFactory_CreateButtonList(class ButtonList *
   *,void (__thiscall ButtonListFactory::*)(class ButtonList *)) */

ButtonList * __thiscall
ButtonListFactory_CreateButtonList
          (ButtonListFactory *self,ButtonList **param_1,_func_void_ButtonList_ptr *param_2)

{
  ButtonList *this_00;
  ButtonListFactory *this_01;
  
  this_00 = BasePrivate__New(0x18,true);
  if (this_00 == (ButtonList *)0x0) {
    this_00 = (ButtonList *)0x0;
  }
  else {
    *(undefined4 *)this_00->pad_0x0 = *(undefined4 *)(self->pad_0x0 + 0xd3c);
    *(ButtonListFactory **)((int)this_00->pad_0x0 + 4) = self;
    *(undefined4 *)&this_00->field_0x8 = 0;
    *(undefined4 *)((int)&this_00->field_0x8 + 4) = 0;
    *(undefined4 *)this_00[1].pad_0x0 = 0;
    *(undefined4 *)(this_00[1].pad_0x0 + 4) = 0;
  }
  AddPhotoViewButtons(self,this_00);
  AddCommonButtons(this_01,this_00);
  ButtonList_LayoutButtons(this_00);
  *param_1 = this_00;
  return this_00;
}

// ==========================================================================
// ButtonListFactory::AddCommonButtons
// Address: 10066fb4   Size: 163 bytes
// Mangled: ?AddCommonButtons@ButtonListFactory@@AAEXPAVButtonList@@@Z
// ==========================================================================
/* private: void __thiscall ButtonListFactory_AddCommonButtons(class ButtonList *) */

void __thiscall ButtonListFactory_AddCommonButtons(ButtonListFactory *self,ButtonList *param_1)

{
  uint uVar1;
  
  uVar1 = GetDpiOffset();
  ButtonList_AddButton
            (param_1,3,*(uint *)(&DAT_10006b40 + uVar1 * 4),*(uint *)(&DAT_10006b48 + uVar1 * 4));
  ButtonList_AddButton
            (param_1,1,*(uint *)(&DAT_10006b50 + uVar1 * 4),*(uint *)(&DAT_10006b58 + uVar1 * 4));
  ButtonList_AddButton
            (param_1,2,*(uint *)(&DAT_10006b38 + uVar1 * 4),*(uint *)(&DAT_10006b48 + uVar1 * 4));
  ButtonList_AddButton
            (param_1,4,*(uint *)(&DAT_10006b30 + uVar1 * 4),*(uint *)(&DAT_10006b48 + uVar1 * 4));
  ButtonList_AddButton
            (param_1,5,*(uint *)(&DAT_10006b28 + uVar1 * 4),*(uint *)(&DAT_10006b48 + uVar1 * 4));
  ButtonList_AddButton
            (param_1,6,*(uint *)(&DAT_10006b20 + uVar1 * 4),*(uint *)(&DAT_10006b48 + uVar1 * 4));
  return;
}

// ==========================================================================
// ButtonListFactory::AddPhotoViewButtons
// Address: 1006705d   Size: 66 bytes
// Mangled: ?AddPhotoViewButtons@ButtonListFactory@@AAEXPAVButtonList@@@Z
// ==========================================================================
/* private: void __thiscall ButtonListFactory_AddPhotoViewButtons(class ButtonList *) */

void __thiscall ButtonListFactory_AddPhotoViewButtons(ButtonListFactory *self,ButtonList *param_1)

{
  uint uVar1;
  
  uVar1 = GetDpiOffset();
  ButtonList_AddButton
            (param_1,7,*(uint *)(&DAT_10006b18 + uVar1 * 4),*(uint *)(&DAT_10006b48 + uVar1 * 4));
  ButtonList_AddButton
            (param_1,8,*(uint *)(&DAT_10006b10 + uVar1 * 4),*(uint *)(&DAT_10006b48 + uVar1 * 4));
  return;
}


