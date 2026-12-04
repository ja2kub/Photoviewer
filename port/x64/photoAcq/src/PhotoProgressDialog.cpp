// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoProgressDialog
#include "../types.h"

// ==========================================================================
// PhotoProgressDialog__dtor_PhotoProgressDialog
// Address: 180053080   Size: 26 bytes
// Mangled: ??1PhotoProgressDialog@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl PhotoProgressDialog__dtor_PhotoProgressDialog(void) __ptr64 */

void __thiscall PhotoProgressDialog__dtor_PhotoProgressDialog(PhotoProgressDialog *self)

{
  *(undefined ***)self->pad_0x0 = &_vftable__for__IPhotoProgressDialog__;
  self->field_0x8 = &_vftable__for__IPhotoProgressDialogCancel__;
  Destroy(self);
  return;
}

// ==========================================================================
// PhotoProgressDialog__GhidraQ_scalar_deleting_destructor
// Address: 1800530e0   Size: 52 bytes
// Mangled: ??_GPhotoProgressDialog@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PhotoProgressDialog::`scalar deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
PhotoProgressDialog___scalar_deleting_destructor_(PhotoProgressDialog *self,uint param_1)

{
  PhotoProgressDialog__dtor_PhotoProgressDialog(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x30);
  }
  return self;
}

// ==========================================================================
// PhotoProgressDialog__Create
// Address: 180053120   Size: 100 bytes
// Mangled: ?Create@PhotoProgressDialog@@UEAAJPEAUHWND__@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoProgressDialog__Create(struct HWND__ * __ptr64) __ptr64 */

long __thiscall PhotoProgressDialog__Create(PhotoProgressDialog *self,HWND__ *param_1)

{
  long lVar1;
  
  if (self->field_0x18 == 0) {
    lVar1 = AcquisitionHelpers__CreateSimpleEvent((void **)&self->field_0x28,(int)param_1,1);
    if (-1 < lVar1) {
      lVar1 = ProgressDialog_Create
                        (param_1,(void *)self->field_0x28,(HWND__ **)&self->field_0x18,
                         (void **)&self->field_0x20);
    }
  }
  else {
    lVar1 = -0x7fffbffb;
  }
  return lVar1;
}

// ==========================================================================
// PhotoProgressDialog__Destroy
// Address: 1800532c0   Size: 131 bytes
// Mangled: ?Destroy@PhotoProgressDialog@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl PhotoProgressDialog__Destroy(void) __ptr64 */

long __thiscall PhotoProgressDialog__Destroy(PhotoProgressDialog *self)

{
  HWND hWnd;
  ulong uVar1;
  long lVar2;
  
  lVar2 = 0;
  hWnd = (HWND)self->field_0x18;
  if ((hWnd == (HWND)0x0) || (self->field_0x20 == 0)) {
    lVar2 = -0x7fffbffb;
  }
  else {
    self->field_0x18 = 0;
    uVar1 = 0x600;
    SendMessageW(hWnd,0x600,0,0);
    AcquisitionHelpers__MsgWaitForSingleHandle((void *)self->field_0x20,uVar1);
    CloseHandle((HANDLE)self->field_0x20);
    self->field_0x20 = 0;
    if ((HANDLE)self->field_0x28 != (HANDLE)0x0) {
      CloseHandle((HANDLE)self->field_0x28);
      self->field_0x28 = 0;
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoProgressDialog__GetUserInput
// Address: 180053350   Size: 273 bytes
// Mangled: ?GetUserInput@PhotoProgressDialog@@UEAAJAEBU_GUID@@PEAUIUnknown@@PEAUtagPROPVARIANT@@PEBU4@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoProgressDialog__GetUserInput(struct _GUID const &
   __ptr64,struct IUnknown * __ptr64,struct tagPROPVARIANT * __ptr64,struct tagPROPVARIANT const *
   __ptr64) __ptr64 */

long __thiscall
PhotoProgressDialog__GetUserInput
          (PhotoProgressDialog *self,_GUID *param_1,IUnknown *param_2,tagPROPVARIANT *param_3,
          tagPROPVARIANT *param_4)

{
  UserInputInfoBase *this_00;
  int iVar1;
  LRESULT LVar2;
  ulong uVar3;
  UserInputInfoBase *local_res20;
  
  if (param_3 != (tagPROPVARIANT *)0x0) {
    *(undefined8 *)param_3 = 0;
    *(undefined8 *)(param_3 + 8) = 0;
    *(undefined8 *)(param_3 + 0x10) = 0;
    if (param_2 != (IUnknown *)0x0) {
      if (self->field_0x18 == 0) {
        return -0x7fffbffb;
      }
      local_res20 = (UserInputInfoBase *)0x0;
      iVar1 = UserInputInfoBase__Create(param_1,param_2,&local_res20);
      this_00 = local_res20;
      if (-1 < iVar1) {
        uVar3 = 0x601;
        LVar2 = SendMessageW((HWND)self->field_0x18,0x601,0,(LPARAM)local_res20);
        if (LVar2 == 0) {
          iVar1 = -0x7fffbffb;
        }
        else {
          AcquisitionHelpers__MsgWaitForSingleHandle((void *)this_00->field_0x18,uVar3);
          iVar1 = *(int *)this_00->pad_0x20;
          if (-1 < iVar1) {
            iVar1 = UserInputInfoBase__GetData(this_00,param_3);
          }
        }
        if (this_00 != (UserInputInfoBase *)0x0) {
          (*(code *)**(undefined8 **)this_00->pad_0x0)(this_00,1);
        }
      }
      if (((iVar1 == -0x7fffbfff) && (param_4 != (tagPROPVARIANT *)0x0)) &&
         (iVar1 = PropVariantCopy(param_3,param_4), -1 < iVar1)) {
        iVar1 = 1;
      }
      return iVar1;
    }
  }
  return -0x7fffbffd;
}

// ==========================================================================
// PhotoProgressDialog__GetWindow
// Address: 180053470   Size: 31 bytes
// Mangled: ?GetWindow@PhotoProgressDialog@@UEAAJPEAPEAUHWND__@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoProgressDialog__GetWindow(struct HWND__ * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall PhotoProgressDialog__GetWindow(PhotoProgressDialog *self,HWND__ **param_1)

{
  HWND__ *pHVar1;
  
  if (param_1 == (HWND__ **)0x0) {
    return -0x7fffbffd;
  }
  pHVar1 = (HWND__ *)self->field_0x18;
  *param_1 = pHVar1;
  return ~-(uint)(pHVar1 != (HWND__ *)0x0) & 0x80004005;
}

// ==========================================================================
// PhotoProgressDialog__IsCancelled
// Address: 1800534a0   Size: 140 bytes
// Mangled: ?IsCancelled@PhotoProgressDialog@@UEAAJPEAH@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoProgressDialog__IsCancelled(int * __ptr64) __ptr64 */

long __thiscall PhotoProgressDialog__IsCancelled(PhotoProgressDialog *self,int *param_1)

{
  long lVar1;
  LRESULT LVar2;
  int local_res10 [2];
  
  lVar1 = 0;
  if (param_1 == (int *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = 0;
    if (self->field_0x18 == 0) {
      lVar1 = -0x7fffbffb;
    }
    else {
      AcquisitionHelpers__MsgWaitForSingleHandle((void *)self->field_0x28,(ulong)param_1);
      if ((HWND)self->field_0x18 == (HWND)0x0) {
        lVar1 = -0x7fff0001;
      }
      else {
        local_res10[0] = 0;
        LVar2 = SendMessageW((HWND)self->field_0x18,0x603,0,(LPARAM)local_res10);
        if (LVar2 == 0) {
          lVar1 = -0x7fffbffb;
        }
        else {
          *param_1 = local_res10[0];
        }
      }
    }
  }
  return lVar1;
}

// ==========================================================================
// PhotoProgressDialog__IsCheckboxChecked
// Address: 180053540   Size: 117 bytes
// Mangled: ?IsCheckboxChecked@PhotoProgressDialog@@UEAAJW4tagPROGRESS_DIALOG_CHECKBOX_ID@@PEAH@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoProgressDialog__IsCheckboxChecked(enum
   tagPROGRESS_DIALOG_CHECKBOX_ID,int * __ptr64) __ptr64 */

long __thiscall
PhotoProgressDialog__IsCheckboxChecked
          (PhotoProgressDialog *self,tagPROGRESS_DIALOG_CHECKBOX_ID param_1,int *param_2)

{
  long lVar1;
  LRESULT LVar2;
  int local_res18 [4];
  
  lVar1 = 0;
  if (param_2 == (int *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = 0;
    if ((HWND)self->field_0x18 == (HWND)0x0) {
      lVar1 = -0x7fffbffb;
    }
    else if (param_1 == 0) {
      local_res18[0] = 0;
      LVar2 = SendMessageW((HWND)self->field_0x18,0x50a,0,(LPARAM)local_res18);
      if (LVar2 == 0) {
        lVar1 = -0x7fffbffb;
      }
      else {
        *param_2 = local_res18[0];
      }
    }
    else {
      lVar1 = -0x7ff8ffa9;
    }
  }
  return lVar1;
}

// ==========================================================================
// PhotoProgressDialog__SetActionLinkCallback
// Address: 180053680   Size: 197 bytes
// Mangled: ?SetActionLinkCallback@PhotoProgressDialog@@UEAAJPEAUIPhotoProgressActionCB@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoProgressDialog__SetActionLinkCallback(struct
   IPhotoProgressActionCB * __ptr64) __ptr64 */

long __thiscall
PhotoProgressDialog__SetActionLinkCallback
          (PhotoProgressDialog *self,IPhotoProgressActionCB *param_1)

{
  uint uVar1;
  LRESULT LVar2;
  LPSTREAM local_res8;
  
  if ((HWND)self->field_0x18 == (HWND)0x0) {
    uVar1 = 0x80004005;
  }
  else if (param_1 == (IPhotoProgressActionCB *)0x0) {
    LVar2 = SendMessageW((HWND)self->field_0x18,0x606,0,0);
    uVar1 = ~-(uint)(LVar2 != 0) & 0x80004005;
  }
  else {
    local_res8 = (IStream *)0x0;
    uVar1 = CoMarshalInterThreadInterfaceInStream
                      ((IID *)&IID_IPhotoProgressActionCB,(LPUNKNOWN)param_1,&local_res8);
    if (-1 < (int)uVar1) {
      LVar2 = SendMessageW((HWND)self->field_0x18,0x606,0,(LPARAM)local_res8);
      if (LVar2 == 0) {
        uVar1 = 0x80004005;
      }
      else {
        uVar1 = 0;
        local_res8 = (IStream *)0x0;
      }
      if (local_res8 != (IStream *)0x0) {
        (*local_res8->lpVtbl->Release)(local_res8);
      }
    }
  }
  return uVar1;
}

// ==========================================================================
// PhotoProgressDialog__SetActionLinkText
// Address: 180053750   Size: 72 bytes
// Mangled: ?SetActionLinkText@PhotoProgressDialog@@UEAAJPEBG@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoProgressDialog__SetActionLinkText(unsigned short const *
   __ptr64) __ptr64 */

long __thiscall PhotoProgressDialog__SetActionLinkText(PhotoProgressDialog *self,ushort *param_1)

{
  uint uVar1;
  LRESULT LVar2;
  
  if (param_1 == (ushort *)0x0) {
    uVar1 = 0x80004003;
  }
  else if ((HWND)self->field_0x18 == (HWND)0x0) {
    uVar1 = 0x80004005;
  }
  else {
    LVar2 = SendMessageW((HWND)self->field_0x18,0x607,0,(LPARAM)param_1);
    uVar1 = ~-(uint)(LVar2 != 0) & 0x80004005;
  }
  return uVar1;
}

// ==========================================================================
// PhotoProgressDialog__SetCancelCallback
// Address: 1800537a0   Size: 72 bytes
// Mangled: ?SetCancelCallback@PhotoProgressDialog@@UEAAJPEAUIPhotoProgressDialogCancelCB@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoProgressDialog__SetCancelCallback(struct
   IPhotoProgressDialogCancelCB * __ptr64) __ptr64 */

long __thiscall
PhotoProgressDialog__SetCancelCallback
          (PhotoProgressDialog *self,IPhotoProgressDialogCancelCB *param_1)

{
  uint uVar1;
  LRESULT LVar2;
  
  if (param_1 == (IPhotoProgressDialogCancelCB *)0x0) {
    uVar1 = 0x80004003;
  }
  else if ((HWND)self->field_0x10 == (HWND)0x0) {
    uVar1 = 0x80004005;
  }
  else {
    LVar2 = SendMessageW((HWND)self->field_0x10,0x605,0,(LPARAM)param_1);
    uVar1 = ~-(uint)(LVar2 != 0) & 0x80004005;
  }
  return uVar1;
}

// ==========================================================================
// PhotoProgressDialog__SetCaption
// Address: 1800537f0   Size: 72 bytes
// Mangled: ?SetCaption@PhotoProgressDialog@@UEAAJPEBG@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoProgressDialog__SetCaption(unsigned short const * __ptr64)
   __ptr64 */

long __thiscall PhotoProgressDialog__SetCaption(PhotoProgressDialog *self,ushort *param_1)

{
  uint uVar1;
  LRESULT LVar2;
  
  if (param_1 == (ushort *)0x0) {
    uVar1 = 0x80004003;
  }
  else if ((HWND)self->field_0x18 == (HWND)0x0) {
    uVar1 = 0x80004005;
  }
  else {
    LVar2 = SendMessageW((HWND)self->field_0x18,0x504,0,(LPARAM)param_1);
    uVar1 = ~-(uint)(LVar2 != 0) & 0x80004005;
  }
  return uVar1;
}

// ==========================================================================
// PhotoProgressDialog__SetCheckboxCheck
// Address: 180053840   Size: 71 bytes
// Mangled: ?SetCheckboxCheck@PhotoProgressDialog@@UEAAJW4tagPROGRESS_DIALOG_CHECKBOX_ID@@H@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoProgressDialog__SetCheckboxCheck(enum
   tagPROGRESS_DIALOG_CHECKBOX_ID,int) __ptr64 */

long __thiscall
PhotoProgressDialog__SetCheckboxCheck
          (PhotoProgressDialog *self,tagPROGRESS_DIALOG_CHECKBOX_ID param_1,int param_2)

{
  uint uVar1;
  LRESULT LVar2;
  
  if ((HWND)self->field_0x18 == (HWND)0x0) {
    uVar1 = 0x80004005;
  }
  else if (param_1 == 0) {
    LVar2 = SendMessageW((HWND)self->field_0x18,0x508,0,(longlong)param_2);
    uVar1 = ~-(uint)(LVar2 != 0) & 0x80004005;
  }
  else {
    uVar1 = 0x80070057;
  }
  return uVar1;
}

// ==========================================================================
// PhotoProgressDialog__SetCheckboxText
// Address: 180053890   Size: 83 bytes
// Mangled: ?SetCheckboxText@PhotoProgressDialog@@UEAAJW4tagPROGRESS_DIALOG_CHECKBOX_ID@@PEBG@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoProgressDialog__SetCheckboxText(enum
   tagPROGRESS_DIALOG_CHECKBOX_ID,unsigned short const * __ptr64) __ptr64 */

long __thiscall
PhotoProgressDialog__SetCheckboxText
          (PhotoProgressDialog *self,tagPROGRESS_DIALOG_CHECKBOX_ID param_1,ushort *param_2)

{
  uint uVar1;
  LRESULT LVar2;
  
  if (param_2 == (ushort *)0x0) {
    uVar1 = 0x80004003;
  }
  else if ((HWND)self->field_0x18 == (HWND)0x0) {
    uVar1 = 0x80004005;
  }
  else if (param_1 == 0) {
    LVar2 = SendMessageW((HWND)self->field_0x18,0x507,0,(LPARAM)param_2);
    uVar1 = ~-(uint)(LVar2 != 0) & 0x80004005;
  }
  else {
    uVar1 = 0x80070057;
  }
  return uVar1;
}

// ==========================================================================
// PhotoProgressDialog__SetCheckboxTooltip
// Address: 1800538f0   Size: 83 bytes
// Mangled: ?SetCheckboxTooltip@PhotoProgressDialog@@UEAAJW4tagPROGRESS_DIALOG_CHECKBOX_ID@@PEBG@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoProgressDialog__SetCheckboxTooltip(enum
   tagPROGRESS_DIALOG_CHECKBOX_ID,unsigned short const * __ptr64) __ptr64 */

long __thiscall
PhotoProgressDialog__SetCheckboxTooltip
          (PhotoProgressDialog *self,tagPROGRESS_DIALOG_CHECKBOX_ID param_1,ushort *param_2)

{
  uint uVar1;
  LRESULT LVar2;
  
  if (param_2 == (ushort *)0x0) {
    uVar1 = 0x80004003;
  }
  else if ((HWND)self->field_0x18 == (HWND)0x0) {
    uVar1 = 0x80004005;
  }
  else if (param_1 == 0) {
    LVar2 = SendMessageW((HWND)self->field_0x18,0x509,0,(LPARAM)param_2);
    uVar1 = ~-(uint)(LVar2 != 0) & 0x80004005;
  }
  else {
    uVar1 = 0x80070057;
  }
  return uVar1;
}

// ==========================================================================
// PhotoProgressDialog__SetImage
// Address: 180053950   Size: 111 bytes
// Mangled: ?SetImage@PhotoProgressDialog@@UEAAJW4tagPROGRESS_DIALOG_IMAGE_TYPE@@PEAUHICON__@@PEAUHBITMAP__@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoProgressDialog__SetImage(enum
   tagPROGRESS_DIALOG_IMAGE_TYPE,struct HICON__ * __ptr64,struct HBITMAP__ * __ptr64) __ptr64 */

long __thiscall
PhotoProgressDialog__SetImage
          (PhotoProgressDialog *self,tagPROGRESS_DIALOG_IMAGE_TYPE param_1,HICON__ *param_2,
          HBITMAP__ *param_3)

{
  LRESULT LVar1;
  UINT Msg;
  WPARAM wParam;
  
  if ((HWND)self->field_0x18 == (HWND)0x0) {
    return -0x7fffbffb;
  }
  if ((2 < param_1) || (param_3 == (HBITMAP__ *)0x0)) {
    wParam = 3;
    if (param_1 == 3) {
      if (param_2 == (HICON__ *)0x0) {
        Msg = 0x502;
LAB_1800539a2:
        LVar1 = SendMessageW((HWND)self->field_0x18,Msg,wParam,(LPARAM)param_3);
        return ~-(uint)(LVar1 != 0) & 0x80004005;
      }
    }
    else if (param_1 < 3) {
      wParam = (WPARAM)(int)param_1;
      Msg = 0x501;
      param_3 = (HBITMAP__ *)param_2;
      goto LAB_1800539a2;
    }
  }
  return -0x7ff8ffa9;
}

// ==========================================================================
// PhotoProgressDialog__SetPercentComplete
// Address: 1800539d0   Size: 60 bytes
// Mangled: ?SetPercentComplete@PhotoProgressDialog@@UEAAJH@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoProgressDialog__SetPercentComplete(int) __ptr64 */

long __thiscall PhotoProgressDialog__SetPercentComplete(PhotoProgressDialog *self,int param_1)

{
  uint uVar1;
  LRESULT LVar2;
  
  if ((HWND)self->field_0x18 == (HWND)0x0) {
    uVar1 = 0x80004005;
  }
  else {
    LVar2 = SendMessageW((HWND)self->field_0x18,0x503,0,(longlong)param_1);
    uVar1 = ~-(uint)(LVar2 != 0) & 0x80004005;
  }
  return uVar1;
}

// ==========================================================================
// PhotoProgressDialog__SetProgressText
// Address: 180053a20   Size: 72 bytes
// Mangled: ?SetProgressText@PhotoProgressDialog@@UEAAJPEBG@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoProgressDialog__SetProgressText(unsigned short const * __ptr64)
   __ptr64 */

long __thiscall PhotoProgressDialog__SetProgressText(PhotoProgressDialog *self,ushort *param_1)

{
  uint uVar1;
  LRESULT LVar2;
  
  if (param_1 == (ushort *)0x0) {
    uVar1 = 0x80004003;
  }
  else if ((HWND)self->field_0x18 == (HWND)0x0) {
    uVar1 = 0x80004005;
  }
  else {
    LVar2 = SendMessageW((HWND)self->field_0x18,0x505,0,(LPARAM)param_1);
    uVar1 = ~-(uint)(LVar2 != 0) & 0x80004005;
  }
  return uVar1;
}

// ==========================================================================
// PhotoProgressDialog__SetTitle
// Address: 180053a70   Size: 72 bytes
// Mangled: ?SetTitle@PhotoProgressDialog@@UEAAJPEBG@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoProgressDialog__SetTitle(unsigned short const * __ptr64)
   __ptr64 */

long __thiscall PhotoProgressDialog__SetTitle(PhotoProgressDialog *self,ushort *param_1)

{
  uint uVar1;
  LRESULT LVar2;
  
  if (param_1 == (ushort *)0x0) {
    uVar1 = 0x80004003;
  }
  else if ((HWND)self->field_0x18 == (HWND)0x0) {
    uVar1 = 0x80004005;
  }
  else {
    LVar2 = SendMessageW((HWND)self->field_0x18,0x604,0,(LPARAM)param_1);
    uVar1 = ~-(uint)(LVar2 != 0) & 0x80004005;
  }
  return uVar1;
}

// ==========================================================================
// PhotoProgressDialog__ShowActionLink
// Address: 180053ac0   Size: 60 bytes
// Mangled: ?ShowActionLink@PhotoProgressDialog@@UEAAJH@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoProgressDialog__ShowActionLink(int) __ptr64 */

long __thiscall PhotoProgressDialog__ShowActionLink(PhotoProgressDialog *self,int param_1)

{
  uint uVar1;
  LRESULT LVar2;
  
  if ((HWND)self->field_0x18 == (HWND)0x0) {
    uVar1 = 0x80004005;
  }
  else {
    LVar2 = SendMessageW((HWND)self->field_0x18,0x608,0,(longlong)param_1);
    uVar1 = ~-(uint)(LVar2 != 0) & 0x80004005;
  }
  return uVar1;
}

// ==========================================================================
// PhotoProgressDialog__ShowCheckbox
// Address: 180053b10   Size: 71 bytes
// Mangled: ?ShowCheckbox@PhotoProgressDialog@@UEAAJW4tagPROGRESS_DIALOG_CHECKBOX_ID@@H@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoProgressDialog__ShowCheckbox(enum
   tagPROGRESS_DIALOG_CHECKBOX_ID,int) __ptr64 */

long __thiscall
PhotoProgressDialog__ShowCheckbox
          (PhotoProgressDialog *self,tagPROGRESS_DIALOG_CHECKBOX_ID param_1,int param_2)

{
  uint uVar1;
  LRESULT LVar2;
  
  if ((HWND)self->field_0x18 == (HWND)0x0) {
    uVar1 = 0x80004005;
  }
  else if (param_1 == 0) {
    LVar2 = SendMessageW((HWND)self->field_0x18,0x506,0,(longlong)param_2);
    uVar1 = ~-(uint)(LVar2 != 0) & 0x80004005;
  }
  else {
    uVar1 = 0x80070057;
  }
  return uVar1;
}

// ==========================================================================
// PhotoProgressDialog__UpdateRegistry
// Address: 180053b60   Size: 16 bytes
// Mangled: ?UpdateRegistry@PhotoProgressDialog@@SAJH@Z
// ==========================================================================
/* public: static long __cdecl PhotoProgressDialog__UpdateRegistry(int) */

long __cdecl PhotoProgressDialog__UpdateRegistry(int param_1)

{
  long lVar1;
  undefined4 in_register_0000000c;
  
  lVar1 = ATL__CAtlModule__UpdateRegistryFromResourceS
                    ((CAtlModule *)CONCAT44(in_register_0000000c,param_1),0x422,param_1,
                     (_ATL_REGMAP_ENTRY *)0x0);
  return lVar1;
}

