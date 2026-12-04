// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoAcquireDeviceSelectionDialog
#include "../types.h"

// ==========================================================================
// PhotoAcquireDeviceSelectionDialog::UpdateRegistry
// Address: 10039d90   Size: 24 bytes
// Mangled: ?UpdateRegistry@PhotoAcquireDeviceSelectionDialog@@SGJH@Z
// ==========================================================================
/* public: static long __stdcall PhotoAcquireDeviceSelectionDialog::UpdateRegistry(int) */

long PhotoAcquireDeviceSelectionDialog::UpdateRegistry(int param_1)

{
  long lVar1;
  _ATL_REGMAP_ENTRY *unaff_EBP;
  
  lVar1 = ATL::CAtlModule::UpdateRegistryFromResourceS(param_1,0,unaff_EBP);
  return lVar1;
}

// ==========================================================================
// PhotoAcquireDeviceSelectionDialog::`scalar_deleting_destructor'
// Address: 10039db0   Size: 36 bytes
// Mangled: ??_GPhotoAcquireDeviceSelectionDialog@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall PhotoAcquireDeviceSelectionDialog::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
PhotoAcquireDeviceSelectionDialog::_scalar_deleting_destructor_
          (PhotoAcquireDeviceSelectionDialog *this,uint param_1)

{
  ~PhotoAcquireDeviceSelectionDialog(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x10);
  }
  return this;
}

// ==========================================================================
// PhotoAcquireDeviceSelectionDialog::~PhotoAcquireDeviceSelectionDialog
// Address: 10039dda   Size: 34 bytes
// Mangled: ??1PhotoAcquireDeviceSelectionDialog@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall
   PhotoAcquireDeviceSelectionDialog::~PhotoAcquireDeviceSelectionDialog(void) */

void __thiscall
PhotoAcquireDeviceSelectionDialog::~PhotoAcquireDeviceSelectionDialog
          (PhotoAcquireDeviceSelectionDialog *this)

{
  int iVar1;
  
  iVar1 = *(int *)((int)&this->field_0x8 + 4);
  this->vftable = (PhotoAcquireDeviceSelectionDialog_vtbl *)&_vftable_;
  ATL::CStringData::Release((CStringData *)(iVar1 + -0x10));
  ATL::CStringData::Release((CStringData *)(*(int *)&this->field_0x8 + -0x10));
  return;
}

// ==========================================================================
// PhotoAcquireDeviceSelectionDialog::SetTitle
// Address: 10039e10   Size: 46 bytes
// Mangled: ?SetTitle@PhotoAcquireDeviceSelectionDialog@@UAGJPBG@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall PhotoAcquireDeviceSelectionDialog::SetTitle(unsigned short const
   *) */

long PhotoAcquireDeviceSelectionDialog::SetTitle(ushort *param_1)

{
  long lVar1;
  ushort *in_stack_00000008;
  
  if (in_stack_00000008 == (ushort *)0x0) {
    return -0x7fffbffd;
  }
  Base::String::operator=((String *)(param_1 + 4),in_stack_00000008);
  lVar1 = FUN_10039e56();
  return lVar1;
}

// ==========================================================================
// PhotoAcquireDeviceSelectionDialog::SetSubmitButtonText
// Address: 10039e70   Size: 46 bytes
// Mangled: ?SetSubmitButtonText@PhotoAcquireDeviceSelectionDialog@@UAGJPBG@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall PhotoAcquireDeviceSelectionDialog::SetSubmitButtonText(unsigned
   short const *) */

long PhotoAcquireDeviceSelectionDialog::SetSubmitButtonText(ushort *param_1)

{
  long lVar1;
  ushort *in_stack_00000008;
  
  if (in_stack_00000008 == (ushort *)0x0) {
    return -0x7fffbffd;
  }
  Base::String::operator=((String *)(param_1 + 6),in_stack_00000008);
  lVar1 = FUN_10039eb6();
  return lVar1;
}

// ==========================================================================
// PhotoAcquireDeviceSelectionDialog::DoModal
// Address: 10039ed0   Size: 35 bytes
// Mangled: ?DoModal@PhotoAcquireDeviceSelectionDialog@@UAGJPAUHWND__@@KPAPAGPAW4tagDEVICE_SELECTION_DEVICE_TYPE@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoAcquireDeviceSelectionDialog::DoModal(struct HWND__
   *,unsigned long,unsigned short * *,enum tagDEVICE_SELECTION_DEVICE_TYPE *) */

long PhotoAcquireDeviceSelectionDialog::DoModal
               (PhotoAcquireDeviceSelectionDialog *this,HWND__ *param_2,ulong param_3,
               ushort **param_4,tagDEVICE_SELECTION_DEVICE_TYPE *param_5)

{
  long lVar1;
  ushort **unaff_EBP;
  tagDEVICE_SELECTION_DEVICE_TYPE *unaff_retaddr;
  
  lVar1 = DeviceSelectionDialog_DoModal
                    (*(HWND__ **)((int)&this->field_0x8 + 4),(ushort *)param_3,(ushort *)param_4,
                     (ulong)param_5,unaff_EBP,unaff_retaddr);
  return lVar1;
}

