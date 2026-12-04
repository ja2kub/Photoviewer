// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoAcquireFakeTaskDialog_UserInputDialog
#include "../compat.h"

// ==========================================================================
// ProcessWindowMessage
// Address: 10042910   Size: 147 bytes
// Mangled: ?ProcessWindowMessage@?$PhotoAcquireFakeTaskDialog@VUserInputDialog@@@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall PhotoAcquireFakeTaskDialog<class
   UserInputDialog>ProcessWindowMessage(struct HWND__ *,unsigned int,unsigned int,long,long
   &,unsigned long) */

int __thiscall
PhotoAcquireFakeTaskDialog_UserInputDialog_ProcessWindowMessage
          (PhotoAcquireFakeTaskDialog_UserInputDialog *self,HWND__ *param_1,uint param_2,
          uint param_3,long param_4,long *param_5,ulong param_6)

{
  PhotoAcquireFakeTaskDialogMessageMap *this_00;
  code *pcVar1;
  HWND hDlg;
  int iVar2;
  uint unaff_EDI;
  tagRECT *lpRect;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  if (param_6 == 0) {
    this_00 = (PhotoAcquireFakeTaskDialogMessageMap *)(self + -0x24);
    if (param_2 == 0x110) {
      lpRect = &local_18;
      local_18.left = 0;
      local_18.top = 0;
      local_18.right = 0;
      local_18.bottom = 0x1a;
      pcVar1 = this_00->vftable->__o__purecall;
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)lpRect,unaff_EDI);
      hDlg = (HWND)(*pcVar1)();
      MapDialogRect(hDlg,lpRect);
      *(LONG *)(self + -4) = local_18.bottom;
      PhotoAcquireFakeTaskDialogMessageMap_RefreshColors(this_00);
      *param_5 = 1;
    }
    else {
      PhotoAcquireFakeTaskDialogMessageMap_ProcessWindowMessage
                (this_00,(HWND__ *)self,param_2,param_3,param_4,param_5,(ulong)self);
    }
  }
  iVar2 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return iVar2;
}

// ==========================================================================
// PhotoAcquireFakeTaskDialog_UserInputDialog__GhidraQ_vector_deleting_destructor
// Address: 100430e0   Size: 36 bytes
// Mangled: ??_E?$PhotoAcquireFakeTaskDialog@VUserInputDialog@@@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall PhotoAcquireFakeTaskDialog__GhidraQ_vector____deleting_destructor(unsigned int) */

void * __thiscall
PhotoAcquireFakeTaskDialog_UserInputDialog___vector_deleting_destructor_
          (PhotoAcquireFakeTaskDialog_UserInputDialog *self,uint param_1)

{
  PhotoAcquireFakeTaskDialog_PhotoAcquirePluginsDialog__dtor_PhotoAcquireFakeTaskDialog_PhotoAcquirePluginsDialog((PhotoAcquireFakeTaskDialog_PhotoAcquirePluginsDialog *)self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x44);
  }
  return self;
}

