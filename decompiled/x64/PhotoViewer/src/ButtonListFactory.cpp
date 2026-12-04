// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ButtonListFactory
#include "../types.h"

// ==========================================================================
// ButtonListFactory::~ButtonListFactory
// Address: 180029680   Size: 125 bytes
// Mangled: ??1ButtonListFactory@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ButtonListFactory::~ButtonListFactory(void) __ptr64 */

void __thiscall ButtonListFactory::~ButtonListFactory(ButtonListFactory *this)

{
  longlong lVar1;
  uint in_EDX;
  
  lVar1 = this->field_0x13c0;
  if (lVar1 != 0) {
    if (*(longlong *)(lVar1 + 0x10) != 0) {
      _o_free();
      *(undefined8 *)(lVar1 + 0x10) = 0;
    }
    *(undefined8 *)(lVar1 + 0x18) = 0;
    *(undefined8 *)(lVar1 + 0x20) = 0;
    if ((ButtonList *)this->field_0x13c0 != (ButtonList *)0x0) {
      ButtonList::_scalar_deleting_destructor_((ButtonList *)this->field_0x13c0,in_EDX);
      this->field_0x13c0 = 0;
    }
  }
  _eh_vector_destructor_iterator_
            (&this->field_0x8,0x230,9,
             UIControls::ButtonExTransparentBack<NavBarBitMapOnlyButton>::
             ~ButtonExTransparentBack<NavBarBitMapOnlyButton>);
  return;
}

// ==========================================================================
// ButtonListFactory::`scalar_deleting_destructor'
// Address: 180074ac8   Size: 36 bytes
// Mangled: ??_GButtonListFactory@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl ButtonListFactory::`scalar deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall
ButtonListFactory::_scalar_deleting_destructor_(ButtonListFactory *this,uint param_1)

{
  ~ButtonListFactory(this);
  operator_delete__(this,0x13c8);
  return this;
}

// ==========================================================================
// ButtonListFactory::AddCommonButtons
// Address: 18007578c   Size: 221 bytes
// Mangled: ?AddCommonButtons@ButtonListFactory@@AEAAXPEAVButtonList@@@Z
// ==========================================================================
/* private: void __cdecl ButtonListFactory::AddCommonButtons(class ButtonList * __ptr64) __ptr64 */

void __thiscall ButtonListFactory::AddCommonButtons(ButtonListFactory *this,ButtonList *param_1)

{
  uint uVar1;
  ulonglong uVar2;
  
  uVar1 = GetDpiOffset();
  uVar2 = (ulonglong)uVar1;
  ButtonList::AddButton
            (param_1,3,*(uint *)(&DAT_180095070 + uVar2 * 4),*(uint *)(&DAT_180095088 + uVar2 * 4));
  ButtonList::AddButton
            (param_1,1,*(uint *)(&DAT_180095080 + uVar2 * 4),*(uint *)(&DAT_180095090 + uVar2 * 4));
  ButtonList::AddButton
            (param_1,2,*(uint *)(&DAT_180095078 + uVar2 * 4),*(uint *)(&DAT_180095088 + uVar2 * 4));
  ButtonList::AddButton
            (param_1,4,*(uint *)(&DAT_180095060 + uVar2 * 4),*(uint *)(&DAT_180095088 + uVar2 * 4));
  ButtonList::AddButton
            (param_1,5,*(uint *)(&DAT_180095068 + uVar2 * 4),*(uint *)(&DAT_180095088 + uVar2 * 4));
  ButtonList::AddButton
            (param_1,6,*(uint *)(&DAT_180095050 + uVar2 * 4),*(uint *)(&DAT_180095088 + uVar2 * 4));
  return;
}

// ==========================================================================
// ButtonListFactory::AddPhotoViewButtons
// Address: 180075870   Size: 105 bytes
// Mangled: ?AddPhotoViewButtons@ButtonListFactory@@AEAAXPEAVButtonList@@@Z
// ==========================================================================
/* private: void __cdecl ButtonListFactory::AddPhotoViewButtons(class ButtonList * __ptr64) __ptr64
    */

void __thiscall ButtonListFactory::AddPhotoViewButtons(ButtonListFactory *this,ButtonList *param_1)

{
  uint uVar1;
  ulonglong uVar2;
  
  uVar1 = GetDpiOffset();
  uVar2 = (ulonglong)uVar1;
  ButtonList::AddButton
            (param_1,7,*(uint *)(&DAT_180095058 + uVar2 * 4),*(uint *)(&DAT_180095088 + uVar2 * 4));
  ButtonList::AddButton
            (param_1,8,*(uint *)(&DAT_180095040 + uVar2 * 4),*(uint *)(&DAT_180095088 + uVar2 * 4));
  return;
}

// ==========================================================================
// ButtonListFactory::CreateButtonList
// Address: 180075914   Size: 133 bytes
// Mangled: ?CreateButtonList@ButtonListFactory@@AEAAPEAVButtonList@@PEAPEAV2@P81@EAAXPEAV2@@Z@Z
// ==========================================================================
/* private: class ButtonList * __ptr64 __cdecl ButtonListFactory::CreateButtonList(class ButtonList
   * __ptr64 * __ptr64,void (__cdecl ButtonListFactory::*)(class ButtonList * __ptr64) __ptr64)
   __ptr64 */

ButtonList * __thiscall
ButtonListFactory::CreateButtonList
          (ButtonListFactory *this,ButtonList **param_1,_func_void_ButtonList_ptr *param_2)

{
  ButtonList *this_00;
  
  this_00 = BasePrivate::New(0x30,true);
  if (this_00 == (ButtonList *)0x0) {
    this_00 = (ButtonList *)0x0;
  }
  else {
    *(undefined8 *)this_00->pad_0x0 = this->field_0x13b8;
    this_00->field_0x8 = this;
    this_00->field_0x10 = 0;
    this_00->field_0x18 = 0;
    *(undefined8 *)this_00[1].pad_0x0 = 0;
    *(undefined4 *)&this_00[1].field_0x8 = 0;
  }
  AddPhotoViewButtons(this,this_00);
  AddCommonButtons(this,this_00);
  ButtonList::LayoutButtons(this_00);
  *param_1 = this_00;
  return this_00;
}

