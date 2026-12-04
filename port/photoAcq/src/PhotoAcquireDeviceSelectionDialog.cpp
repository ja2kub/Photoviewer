// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoAcquireDeviceSelectionDialog
#include "../compat.h"

// ==========================================================================
// UpdateRegistry
// Address: 10039d90   Size: 24 bytes
// Mangled: ?UpdateRegistry@PhotoAcquireDeviceSelectionDialog@@SGJH@Z
// ==========================================================================
/* public: static long __stdcall PhotoAcquireDeviceSelectionDialog_UpdateRegistry(int) */

long PhotoAcquireDeviceSelectionDialog_UpdateRegistry(int param_1)

{
  long lVar1;
  _ATL_REGMAP_ENTRY *unaff_EBP;
  
  lVar1 = ATL_CAtlModule_UpdateRegistryFromResourceS(param_1,0,unaff_EBP);
  return lVar1;
}

// ==========================================================================
// PhotoAcquireDeviceSelectionDialog__GhidraQ_scalar_deleting_destructor
// Address: 10039db0   Size: 36 bytes
// Mangled: ??_GPhotoAcquireDeviceSelectionDialog@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall PhotoAcquireDeviceSelectionDialog__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
PhotoAcquireDeviceSelectionDialog___scalar_deleting_destructor_
          (PhotoAcquireDeviceSelectionDialog *self,uint param_1)

{
  dtor_PhotoAcquireDeviceSelectionDialog(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x10);
  }
  return self;
}

// ==========================================================================
// PhotoAcquireDeviceSelectionDialog__dtor_PhotoAcquireDeviceSelectionDialog
// Address: 10039dda   Size: 34 bytes
// Mangled: ??1PhotoAcquireDeviceSelectionDialog@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall
   PhotoAcquireDeviceSelectionDialog__dtor_PhotoAcquireDeviceSelectionDialog(void) */

void __thiscall
PhotoAcquireDeviceSelectionDialog__dtor_PhotoAcquireDeviceSelectionDialog
          (PhotoAcquireDeviceSelectionDialog *self)

{
  int iVar1;
  
  iVar1 = *(int *)((int)&self->field_0x8 + 4);
  self->vftable = (PhotoAcquireDeviceSelectionDialog_vtbl *)&_vftable_;
  ATL_CStringData_Release((CStringData *)(iVar1 + -0x10));
  ATL_CStringData_Release((CStringData *)(*(int *)&self->field_0x8 + -0x10));
  return;
}

// ==========================================================================
// SetTitle
// Address: 10039e10   Size: 46 bytes
// Mangled: ?SetTitle@PhotoAcquireDeviceSelectionDialog@@UAGJPBG@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall PhotoAcquireDeviceSelectionDialog_SetTitle(unsigned short const
   *) */

long PhotoAcquireDeviceSelectionDialog_SetTitle(ushort *param_1)

{
  long lVar1;
  ushort *in_stack_00000008;
  
  if (in_stack_00000008 == (ushort *)0x0) {
    return -0x7fffbffd;
  }
  Base_String_operator((String *)(param_1 + 4),in_stack_00000008);
  lVar1 = FUN_10039e56();
  return lVar1;
}

// ==========================================================================
// SetSubmitButtonText
// Address: 10039e70   Size: 46 bytes
// Mangled: ?SetSubmitButtonText@PhotoAcquireDeviceSelectionDialog@@UAGJPBG@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall PhotoAcquireDeviceSelectionDialog_SetSubmitButtonText(unsigned
   short const *) */

long PhotoAcquireDeviceSelectionDialog_SetSubmitButtonText(ushort *param_1)

{
  long lVar1;
  ushort *in_stack_00000008;
  
  if (in_stack_00000008 == (ushort *)0x0) {
    return -0x7fffbffd;
  }
  Base_String_operator((String *)(param_1 + 6),in_stack_00000008);
  lVar1 = FUN_10039eb6();
  return lVar1;
}

// ==========================================================================
// DoModal
// Address: 10039ed0   Size: 35 bytes
// Mangled: ?DoModal@PhotoAcquireDeviceSelectionDialog@@UAGJPAUHWND__@@KPAPAGPAW4tagDEVICE_SELECTION_DEVICE_TYPE@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoAcquireDeviceSelectionDialog_DoModal(struct HWND__
   *,unsigned long,unsigned short * *,enum tagDEVICE_SELECTION_DEVICE_TYPE *) */

long PhotoAcquireDeviceSelectionDialog_DoModal
               (PhotoAcquireDeviceSelectionDialog *self,HWND__ *param_2,ulong param_3,
               ushort **param_4,tagDEVICE_SELECTION_DEVICE_TYPE *param_5)

{
  long lVar1;
  ushort **unaff_EBP;
  tagDEVICE_SELECTION_DEVICE_TYPE *unaff_retaddr;
  
  lVar1 = DeviceSelectionDialog_DoModal
                    (*(HWND__ **)((int)&self->field_0x8 + 4),(ushort *)param_3,(ushort *)param_4,
                     (ulong)param_5,unaff_EBP,unaff_retaddr);
  return lVar1;
}

