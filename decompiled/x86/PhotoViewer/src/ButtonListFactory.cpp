// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ButtonListFactory
#include "../types.h"

// ==========================================================================
// ButtonListFactory::~ButtonListFactory
// Address: 10066ebf   Size: 138 bytes
// Mangled: ??1ButtonListFactory@@QAE@XZ
// ==========================================================================
/* public: __thiscall ButtonListFactory::~ButtonListFactory(void) */

void __thiscall ButtonListFactory::~ButtonListFactory(ButtonListFactory *this)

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
  this_00 = &this->field_0xd40;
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
      ATL::CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>::
      ~CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>
                ((CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_> *)
                 ((int)pvVar2 + 8));
      operator_delete(pvVar2,0x18);
      *(undefined4 *)this_00 = 0;
    }
  }
  Base::Ptr<ButtonList>::~Ptr<ButtonList>((Ptr<ButtonList> *)this_00);
  ButtonFactory::~ButtonFactory((ButtonFactory *)this);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ButtonListFactory::CreateButtonList
// Address: 10066f54   Size: 90 bytes
// Mangled: ?CreateButtonList@ButtonListFactory@@AAEPAVButtonList@@PAPAV2@P81@AEXPAV2@@Z@Z
// ==========================================================================
/* private: class ButtonList * __thiscall ButtonListFactory::CreateButtonList(class ButtonList *
   *,void (__thiscall ButtonListFactory::*)(class ButtonList *)) */

ButtonList * __thiscall
ButtonListFactory::CreateButtonList
          (ButtonListFactory *this,ButtonList **param_1,_func_void_ButtonList_ptr *param_2)

{
  ButtonList *this_00;
  ButtonListFactory *this_01;
  
  this_00 = BasePrivate::New(0x18,true);
  if (this_00 == (ButtonList *)0x0) {
    this_00 = (ButtonList *)0x0;
  }
  else {
    *(undefined4 *)this_00->pad_0x0 = *(undefined4 *)(this->pad_0x0 + 0xd3c);
    *(ButtonListFactory **)((int)this_00->pad_0x0 + 4) = this;
    *(undefined4 *)&this_00->field_0x8 = 0;
    *(undefined4 *)((int)&this_00->field_0x8 + 4) = 0;
    *(undefined4 *)this_00[1].pad_0x0 = 0;
    *(undefined4 *)(this_00[1].pad_0x0 + 4) = 0;
  }
  AddPhotoViewButtons(this,this_00);
  AddCommonButtons(this_01,this_00);
  ButtonList::LayoutButtons(this_00);
  *param_1 = this_00;
  return this_00;
}

// ==========================================================================
// ButtonListFactory::AddCommonButtons
// Address: 10066fb4   Size: 163 bytes
// Mangled: ?AddCommonButtons@ButtonListFactory@@AAEXPAVButtonList@@@Z
// ==========================================================================
/* private: void __thiscall ButtonListFactory::AddCommonButtons(class ButtonList *) */

void __thiscall ButtonListFactory::AddCommonButtons(ButtonListFactory *this,ButtonList *param_1)

{
  uint uVar1;
  
  uVar1 = GetDpiOffset();
  ButtonList::AddButton
            (param_1,3,*(uint *)(&DAT_10006b40 + uVar1 * 4),*(uint *)(&DAT_10006b48 + uVar1 * 4));
  ButtonList::AddButton
            (param_1,1,*(uint *)(&DAT_10006b50 + uVar1 * 4),*(uint *)(&DAT_10006b58 + uVar1 * 4));
  ButtonList::AddButton
            (param_1,2,*(uint *)(&DAT_10006b38 + uVar1 * 4),*(uint *)(&DAT_10006b48 + uVar1 * 4));
  ButtonList::AddButton
            (param_1,4,*(uint *)(&DAT_10006b30 + uVar1 * 4),*(uint *)(&DAT_10006b48 + uVar1 * 4));
  ButtonList::AddButton
            (param_1,5,*(uint *)(&DAT_10006b28 + uVar1 * 4),*(uint *)(&DAT_10006b48 + uVar1 * 4));
  ButtonList::AddButton
            (param_1,6,*(uint *)(&DAT_10006b20 + uVar1 * 4),*(uint *)(&DAT_10006b48 + uVar1 * 4));
  return;
}

// ==========================================================================
// ButtonListFactory::AddPhotoViewButtons
// Address: 1006705d   Size: 66 bytes
// Mangled: ?AddPhotoViewButtons@ButtonListFactory@@AAEXPAVButtonList@@@Z
// ==========================================================================
/* private: void __thiscall ButtonListFactory::AddPhotoViewButtons(class ButtonList *) */

void __thiscall ButtonListFactory::AddPhotoViewButtons(ButtonListFactory *this,ButtonList *param_1)

{
  uint uVar1;
  
  uVar1 = GetDpiOffset();
  ButtonList::AddButton
            (param_1,7,*(uint *)(&DAT_10006b18 + uVar1 * 4),*(uint *)(&DAT_10006b48 + uVar1 * 4));
  ButtonList::AddButton
            (param_1,8,*(uint *)(&DAT_10006b10 + uVar1 * 4),*(uint *)(&DAT_10006b48 + uVar1 * 4));
  return;
}

