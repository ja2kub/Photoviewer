// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoAcquireFakeTaskDialog<UserInputDialog>
#include "../types.h"

// ==========================================================================
// PhotoAcquireFakeTaskDialog<UserInputDialog>::ProcessWindowMessage
// Address: 10042910   Size: 147 bytes
// Mangled: ?ProcessWindowMessage@?$PhotoAcquireFakeTaskDialog@VUserInputDialog@@@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall PhotoAcquireFakeTaskDialog<class
   UserInputDialog>::ProcessWindowMessage(struct HWND__ *,unsigned int,unsigned int,long,long
   &,unsigned long) */

int __thiscall
PhotoAcquireFakeTaskDialog<UserInputDialog>::ProcessWindowMessage
          (PhotoAcquireFakeTaskDialog<UserInputDialog> *this,HWND__ *param_1,uint param_2,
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
    this_00 = (PhotoAcquireFakeTaskDialogMessageMap *)(this + -0x24);
    if (param_2 == 0x110) {
      lpRect = &local_18;
      local_18.left = 0;
      local_18.top = 0;
      local_18.right = 0;
      local_18.bottom = 0x1a;
      pcVar1 = this_00->vftable->__o__purecall;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors((ItemData *)lpRect,unaff_EDI);
      hDlg = (HWND)(*pcVar1)();
      MapDialogRect(hDlg,lpRect);
      *(LONG *)(this + -4) = local_18.bottom;
      PhotoAcquireFakeTaskDialogMessageMap::RefreshColors(this_00);
      *param_5 = 1;
    }
    else {
      PhotoAcquireFakeTaskDialogMessageMap::ProcessWindowMessage
                (this_00,(HWND__ *)this,param_2,param_3,param_4,param_5,(ulong)this);
    }
  }
  iVar2 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return iVar2;
}

// ==========================================================================
// PhotoAcquireFakeTaskDialog<UserInputDialog>::`vector_deleting_destructor'
// Address: 100430e0   Size: 36 bytes
// Mangled: ??_E?$PhotoAcquireFakeTaskDialog@VUserInputDialog@@@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall PhotoAcquireFakeTaskDialog<class UserInputDialog>::`vector
   deleting destructor'(unsigned int) */

void * __thiscall
PhotoAcquireFakeTaskDialog<UserInputDialog>::_vector_deleting_destructor_
          (PhotoAcquireFakeTaskDialog<UserInputDialog> *this,uint param_1)

{
  PhotoAcquireFakeTaskDialog<PhotoAcquirePluginsDialog>::
  ~PhotoAcquireFakeTaskDialog<PhotoAcquirePluginsDialog>
            ((PhotoAcquireFakeTaskDialog<PhotoAcquirePluginsDialog> *)this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x44);
  }
  return this;
}

