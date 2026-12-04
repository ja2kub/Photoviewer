// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoAcquireFakeTaskDialog<UserInputStringWindow>
#include "../types.h"

// ==========================================================================
// PhotoAcquireFakeTaskDialog<UserInputStringWindow>::GhidraQ_vector_deleting_destructor
// Address: 180012670   Size: 52 bytes
// Mangled: ??_E?$PhotoAcquireFakeTaskDialog@VUserInputStringWindow@@@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PhotoAcquireFakeTaskDialog<class
   UserInputStringWindow>::Gh_vector_deleting_destructor(unsigned int) __ptr64 */

void * __thiscall
PhotoAcquireFakeTaskDialog__UserInputStringWindow___vector_deleting_destructor_
          (PhotoAcquireFakeTaskDialog__UserInputStringWindow *self,uint param_1)

{
  PhotoAcquireFakeTaskDialog__DeviceSelectionDialog__dtor_PhotoAcquireFakeTaskDialog__DeviceSelectionDialog
            ((PhotoAcquireFakeTaskDialog__DeviceSelectionDialog *)self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x80);
  }
  return self;
}

// ==========================================================================
// PhotoAcquireFakeTaskDialog<UserInputStringWindow>::OnInitDialog
// Address: 1800227c4   Size: 109 bytes
// Mangled: ?OnInitDialog@?$PhotoAcquireFakeTaskDialog@VUserInputStringWindow@@@@IEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: __int64 __cdecl PhotoAcquireFakeTaskDialog<class
   UserInputStringWindow>::OnInitDialog(unsigned int,unsigned __int64,__int64,int & __ptr64) __ptr64
    */

__int64 __thiscall
PhotoAcquireFakeTaskDialog__UserInputStringWindow__OnInitDialog
          (PhotoAcquireFakeTaskDialog__UserInputStringWindow *self,uint param_1,__uint64 param_2,
          __int64 param_3,int *param_4)

{
  HWND hDlg;
  undefined4 in_register_00000014;
  undefined1 auStack_48[32];
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_48;
  local_28.left = 0;
  local_28.top = 0;
  local_28.right = 0;
  local_28.bottom = 0x1a;
  hDlg = (HWND)(**(code **)(*(longlong *)self->pad_0x0 + 8))
                         (0,CONCAT44(in_register_00000014,param_1));
  MapDialogRect(hDlg,&local_28);
  *(LONG *)&self->field_0x38 = local_28.bottom;
  PhotoAcquireFakeTaskDialogMessageMap__RefreshColors((PhotoAcquireFakeTaskDialogMessageMap *)self);
  return 1;
}

