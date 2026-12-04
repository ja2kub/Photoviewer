// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ButtonListFactory
#include "../types.h"

// ==========================================================================
// ButtonListFactory__dtor_ButtonListFactory
// Address: 180029680   Size: 125 bytes
// Mangled: ??1ButtonListFactory@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ButtonListFactory__dtor_ButtonListFactory(void) __ptr64 */

void __thiscall ButtonListFactory__dtor_ButtonListFactory(ButtonListFactory *self)

{
  longlong lVar1;
  uint in_EDX;
  
  lVar1 = self->field_0x13c0;
  if (lVar1 != 0) {
    if (*(longlong *)(lVar1 + 0x10) != 0) {
      _o_free(*(void **)(lVar1 + 0x10));
      *(undefined8 *)(lVar1 + 0x10) = 0;
    }
    *(undefined8 *)(lVar1 + 0x18) = 0;
    *(undefined8 *)(lVar1 + 0x20) = 0;
    if ((ButtonList *)self->field_0x13c0 != (ButtonList *)0x0) {
      ButtonList___scalar_deleting_destructor_((ButtonList *)self->field_0x13c0,in_EDX);
      self->field_0x13c0 = 0;
    }
  }
  _eh_vector_destructor_iterator_
            (&self->field_0x8,0x230,9,
             UIControls__ButtonExTransparentBack__NavBarBitMapOnlyButton__dtor_ButtonExTransparentBack__NavBarBitMapOnlyButton);
  return;
}

// ==========================================================================
// ButtonListFactory__GhidraQ_scalar_deleting_destructor
// Address: 180074ac8   Size: 36 bytes
// Mangled: ??_GButtonListFactory@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl ButtonListFactory::`scalar deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall
ButtonListFactory___scalar_deleting_destructor_(ButtonListFactory *self,uint param_1)

{
  ButtonListFactory__dtor_ButtonListFactory(self);
  operator_delete__(self,0x13c8);
  return self;
}

// ==========================================================================
// ButtonListFactory__AddCommonButtons
// Address: 18007578c   Size: 221 bytes
// Mangled: ?AddCommonButtons@ButtonListFactory@@AEAAXPEAVButtonList@@@Z
// ==========================================================================
/* private: void __cdecl ButtonListFactory__AddCommonButtons(class ButtonList * __ptr64) __ptr64 */

void __thiscall ButtonListFactory__AddCommonButtons(ButtonListFactory *self,ButtonList *param_1)

{
  uint uVar1;
  ulonglong uVar2;
  
  uVar1 = GetDpiOffset();
  uVar2 = (ulonglong)uVar1;
  ButtonList__AddButton
            (param_1,3,*(uint *)(&DAT_180095070 + uVar2 * 4),*(uint *)(&DAT_180095088 + uVar2 * 4));
  ButtonList__AddButton
            (param_1,1,*(uint *)(&DAT_180095080 + uVar2 * 4),*(uint *)(&DAT_180095090 + uVar2 * 4));
  ButtonList__AddButton
            (param_1,2,*(uint *)(&DAT_180095078 + uVar2 * 4),*(uint *)(&DAT_180095088 + uVar2 * 4));
  ButtonList__AddButton
            (param_1,4,*(uint *)(&DAT_180095060 + uVar2 * 4),*(uint *)(&DAT_180095088 + uVar2 * 4));
  ButtonList__AddButton
            (param_1,5,*(uint *)(&DAT_180095068 + uVar2 * 4),*(uint *)(&DAT_180095088 + uVar2 * 4));
  ButtonList__AddButton
            (param_1,6,*(uint *)(&DAT_180095050 + uVar2 * 4),*(uint *)(&DAT_180095088 + uVar2 * 4));
  return;
}

// ==========================================================================
// ButtonListFactory__AddPhotoViewButtons
// Address: 180075870   Size: 105 bytes
// Mangled: ?AddPhotoViewButtons@ButtonListFactory@@AEAAXPEAVButtonList@@@Z
// ==========================================================================
/* private: void __cdecl ButtonListFactory__AddPhotoViewButtons(class ButtonList * __ptr64) __ptr64
    */

void __thiscall ButtonListFactory__AddPhotoViewButtons(ButtonListFactory *self,ButtonList *param_1)

{
  uint uVar1;
  ulonglong uVar2;
  
  uVar1 = GetDpiOffset();
  uVar2 = (ulonglong)uVar1;
  ButtonList__AddButton
            (param_1,7,*(uint *)(&DAT_180095058 + uVar2 * 4),*(uint *)(&DAT_180095088 + uVar2 * 4));
  ButtonList__AddButton
            (param_1,8,*(uint *)(&DAT_180095040 + uVar2 * 4),*(uint *)(&DAT_180095088 + uVar2 * 4));
  return;
}

// ==========================================================================
// ButtonListFactory__CreateButtonList
// Address: 180075914   Size: 133 bytes
// Mangled: ?CreateButtonList@ButtonListFactory@@AEAAPEAVButtonList@@PEAPEAV2@P81@EAAXPEAV2@@Z@Z
// ==========================================================================
/* private: class ButtonList * __ptr64 __cdecl ButtonListFactory__CreateButtonList(class ButtonList
   * __ptr64 * __ptr64,void (__cdecl ButtonListFactory::*)(class ButtonList * __ptr64) __ptr64)
   __ptr64 */

ButtonList * __thiscall
ButtonListFactory__CreateButtonList
          (ButtonListFactory *self,ButtonList **param_1,_func_void_ButtonList_ptr *param_2)

{
  ButtonList *this_00;
  
  this_00 = BasePrivate__New(0x30,true);
  if (this_00 == (ButtonList *)0x0) {
    this_00 = (ButtonList *)0x0;
  }
  else {
    *(undefined8 *)this_00->pad_0x0 = self->field_0x13b8;
    this_00->field_0x8 = self;
    this_00->field_0x10 = 0;
    this_00->field_0x18 = 0;
    *(undefined8 *)this_00[1].pad_0x0 = 0;
    *(undefined4 *)&this_00[1].field_0x8 = 0;
  }
  AddPhotoViewButtons(self,this_00);
  AddCommonButtons(self,this_00);
  ButtonList__LayoutButtons(this_00);
  *param_1 = this_00;
  return this_00;
}

