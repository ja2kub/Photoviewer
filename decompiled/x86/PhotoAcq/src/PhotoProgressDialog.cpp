// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoProgressDialog
#include "../types.h"

// ==========================================================================
// PhotoProgressDialog::UpdateRegistry
// Address: 100583e0   Size: 24 bytes
// Mangled: ?UpdateRegistry@PhotoProgressDialog@@SGJH@Z
// ==========================================================================
/* public: static long __stdcall PhotoProgressDialog::UpdateRegistry(int) */

long PhotoProgressDialog::UpdateRegistry(int param_1)

{
  long lVar1;
  _ATL_REGMAP_ENTRY *unaff_EBP;
  
  lVar1 = ATL::CAtlModule::UpdateRegistryFromResourceS(param_1,0,unaff_EBP);
  return lVar1;
}

// ==========================================================================
// PhotoProgressDialog::`scalar_deleting_destructor'
// Address: 10058400   Size: 36 bytes
// Mangled: ??_GPhotoProgressDialog@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall PhotoProgressDialog::`scalar deleting destructor'(unsigned int)
    */

void * __thiscall
PhotoProgressDialog::_scalar_deleting_destructor_(PhotoProgressDialog *this,uint param_1)

{
  ~PhotoProgressDialog(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x18);
  }
  return this;
}

// ==========================================================================
// PhotoProgressDialog::~PhotoProgressDialog
// Address: 1005842a   Size: 22 bytes
// Mangled: ??1PhotoProgressDialog@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall PhotoProgressDialog::~PhotoProgressDialog(void) */

void __thiscall PhotoProgressDialog::~PhotoProgressDialog(PhotoProgressDialog *this)

{
  *(undefined ***)this = &_vftable__for__IPhotoProgressDialog__;
  *(undefined ***)(this + 4) = &_vftable__for__IPhotoProgressDialogCancel__;
  Destroy(this);
  return;
}

// ==========================================================================
// PhotoProgressDialog::Create
// Address: 10058450   Size: 63 bytes
// Mangled: ?Create@PhotoProgressDialog@@UAGJPAUHWND__@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoProgressDialog::Create(struct HWND__ *) */

long PhotoProgressDialog::Create(PhotoProgressDialog *this,HWND__ *param_2)

{
  long lVar1;
  HWND__ **unaff_EBX;
  void **unaff_EDI;
  
  if (*(int *)(this + 0xc) == 0) {
    lVar1 = AcquisitionHelpers::CreateSimpleEvent((void **)0x1,(int)unaff_EBX,(int)unaff_EDI);
    if (-1 < lVar1) {
      lVar1 = ProgressDialog_Create((HWND__ *)(this + 0xc),this + 0x10,unaff_EBX,unaff_EDI);
    }
  }
  else {
    lVar1 = -0x7fffbffb;
  }
  return lVar1;
}

// ==========================================================================
// PhotoProgressDialog::GetWindow
// Address: 100584a0   Size: 43 bytes
// Mangled: ?GetWindow@PhotoProgressDialog@@UAGJPAPAUHWND__@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoProgressDialog::GetWindow(struct HWND__ * *) */

long PhotoProgressDialog::GetWindow(PhotoProgressDialog *this,HWND__ **param_2)

{
  HWND__ *pHVar1;
  long lVar2;
  
  if (param_2 == (HWND__ **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    pHVar1 = *(HWND__ **)(this + 0xc);
    lVar2 = -0x7fffbffb;
    *param_2 = pHVar1;
    if (pHVar1 != (HWND__ *)0x0) {
      lVar2 = 0;
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoProgressDialog::Destroy
// Address: 100584e0   Size: 93 bytes
// Mangled: ?Destroy@PhotoProgressDialog@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall PhotoProgressDialog::Destroy(void) */

long PhotoProgressDialog::Destroy(PhotoProgressDialog *this)

{
  HWND hWnd;
  ulong unaff_ESI;
  long lVar1;
  void *unaff_EDI;
  
  lVar1 = 0;
  hWnd = *(HWND *)(this + 0xc);
  if ((hWnd == (HWND)0x0) || (*(int *)(this + 0x10) == 0)) {
    lVar1 = -0x7fffbffb;
  }
  else {
    *(undefined4 *)(this + 0xc) = 0;
    SendMessageW(hWnd,0x600,0,0);
    AcquisitionHelpers::MsgWaitForSingleHandle(unaff_EDI,unaff_ESI);
    CloseHandle(*(HANDLE *)(this + 0x10));
    *(undefined4 *)(this + 0x10) = 0;
    if (*(int *)(this + 0x14) != 0) {
      CloseHandle(*(HANDLE *)(this + 0x14));
      *(undefined4 *)(this + 0x14) = 0;
    }
  }
  return lVar1;
}

// ==========================================================================
// PhotoProgressDialog::SetTitle
// Address: 10058550   Size: 70 bytes
// Mangled: ?SetTitle@PhotoProgressDialog@@UAGJPBG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoProgressDialog::SetTitle(unsigned short const *) */

long PhotoProgressDialog::SetTitle(PhotoProgressDialog *this,ushort *param_2)

{
  long lVar1;
  LRESULT LVar2;
  
  if (param_2 == (ushort *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else if (*(HWND *)(this + 0xc) == (HWND)0x0) {
    lVar1 = -0x7fffbffb;
  }
  else {
    LVar2 = SendMessageW(*(HWND *)(this + 0xc),0x604,0,(LPARAM)param_2);
    lVar1 = (-(uint)(LVar2 != 0) & 0x7fffbffb) + 0x80004005;
  }
  return lVar1;
}

// ==========================================================================
// PhotoProgressDialog::ShowCheckbox
// Address: 100585a0   Size: 70 bytes
// Mangled: ?ShowCheckbox@PhotoProgressDialog@@UAGJW4tagPROGRESS_DIALOG_CHECKBOX_ID@@H@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoProgressDialog::ShowCheckbox(enum
   tagPROGRESS_DIALOG_CHECKBOX_ID,int) */

long PhotoProgressDialog::ShowCheckbox
               (PhotoProgressDialog *this,tagPROGRESS_DIALOG_CHECKBOX_ID param_2,int param_3)

{
  long lVar1;
  LRESULT LVar2;
  
  if (*(HWND *)(this + 0xc) == (HWND)0x0) {
    lVar1 = -0x7fffbffb;
  }
  else if (param_2 == 0) {
    LVar2 = SendMessageW(*(HWND *)(this + 0xc),0x506,0,param_3);
    lVar1 = (-(uint)(LVar2 != 0) & 0x7fffbffb) + 0x80004005;
  }
  else {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

// ==========================================================================
// PhotoProgressDialog::SetCheckboxText
// Address: 100585f0   Size: 83 bytes
// Mangled: ?SetCheckboxText@PhotoProgressDialog@@UAGJW4tagPROGRESS_DIALOG_CHECKBOX_ID@@PBG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoProgressDialog::SetCheckboxText(enum
   tagPROGRESS_DIALOG_CHECKBOX_ID,unsigned short const *) */

long PhotoProgressDialog::SetCheckboxText
               (PhotoProgressDialog *this,tagPROGRESS_DIALOG_CHECKBOX_ID param_2,ushort *param_3)

{
  long lVar1;
  LRESULT LVar2;
  
  if (param_3 == (ushort *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else if (*(HWND *)(this + 0xc) == (HWND)0x0) {
    lVar1 = -0x7fffbffb;
  }
  else if (param_2 == 0) {
    LVar2 = SendMessageW(*(HWND *)(this + 0xc),0x507,0,(LPARAM)param_3);
    lVar1 = (-(uint)(LVar2 != 0) & 0x7fffbffb) + 0x80004005;
  }
  else {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

// ==========================================================================
// PhotoProgressDialog::SetCheckboxCheck
// Address: 10058650   Size: 70 bytes
// Mangled: ?SetCheckboxCheck@PhotoProgressDialog@@UAGJW4tagPROGRESS_DIALOG_CHECKBOX_ID@@H@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoProgressDialog::SetCheckboxCheck(enum
   tagPROGRESS_DIALOG_CHECKBOX_ID,int) */

long PhotoProgressDialog::SetCheckboxCheck
               (PhotoProgressDialog *this,tagPROGRESS_DIALOG_CHECKBOX_ID param_2,int param_3)

{
  long lVar1;
  LRESULT LVar2;
  
  if (*(HWND *)(this + 0xc) == (HWND)0x0) {
    lVar1 = -0x7fffbffb;
  }
  else if (param_2 == 0) {
    LVar2 = SendMessageW(*(HWND *)(this + 0xc),0x508,0,param_3);
    lVar1 = (-(uint)(LVar2 != 0) & 0x7fffbffb) + 0x80004005;
  }
  else {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

// ==========================================================================
// PhotoProgressDialog::SetCheckboxTooltip
// Address: 100586a0   Size: 83 bytes
// Mangled: ?SetCheckboxTooltip@PhotoProgressDialog@@UAGJW4tagPROGRESS_DIALOG_CHECKBOX_ID@@PBG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoProgressDialog::SetCheckboxTooltip(enum
   tagPROGRESS_DIALOG_CHECKBOX_ID,unsigned short const *) */

long PhotoProgressDialog::SetCheckboxTooltip
               (PhotoProgressDialog *this,tagPROGRESS_DIALOG_CHECKBOX_ID param_2,ushort *param_3)

{
  long lVar1;
  LRESULT LVar2;
  
  if (param_3 == (ushort *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else if (*(HWND *)(this + 0xc) == (HWND)0x0) {
    lVar1 = -0x7fffbffb;
  }
  else if (param_2 == 0) {
    LVar2 = SendMessageW(*(HWND *)(this + 0xc),0x509,0,(LPARAM)param_3);
    lVar1 = (-(uint)(LVar2 != 0) & 0x7fffbffb) + 0x80004005;
  }
  else {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

// ==========================================================================
// PhotoProgressDialog::IsCheckboxChecked
// Address: 10058700   Size: 100 bytes
// Mangled: ?IsCheckboxChecked@PhotoProgressDialog@@UAGJW4tagPROGRESS_DIALOG_CHECKBOX_ID@@PAH@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoProgressDialog::IsCheckboxChecked(enum
   tagPROGRESS_DIALOG_CHECKBOX_ID,int *) */

long PhotoProgressDialog::IsCheckboxChecked
               (PhotoProgressDialog *this,tagPROGRESS_DIALOG_CHECKBOX_ID param_2,int *param_3)

{
  long lVar1;
  LRESULT LVar2;
  int local_8;
  
  if (param_3 == (int *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_3 = 0;
    if (*(HWND *)(this + 0xc) == (HWND)0x0) {
      lVar1 = -0x7fffbffb;
    }
    else if (param_2 == 0) {
      local_8 = 0;
      LVar2 = SendMessageW(*(HWND *)(this + 0xc),0x50a,0,(LPARAM)&local_8);
      lVar1 = -0x7fffbffb;
      if (LVar2 != 0) {
        lVar1 = 0;
        *param_3 = local_8;
      }
    }
    else {
      lVar1 = -0x7ff8ffa9;
    }
  }
  return lVar1;
}

// ==========================================================================
// PhotoProgressDialog::SetCaption
// Address: 10058770   Size: 70 bytes
// Mangled: ?SetCaption@PhotoProgressDialog@@UAGJPBG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoProgressDialog::SetCaption(unsigned short const *) */

long PhotoProgressDialog::SetCaption(PhotoProgressDialog *this,ushort *param_2)

{
  long lVar1;
  LRESULT LVar2;
  
  if (param_2 == (ushort *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else if (*(HWND *)(this + 0xc) == (HWND)0x0) {
    lVar1 = -0x7fffbffb;
  }
  else {
    LVar2 = SendMessageW(*(HWND *)(this + 0xc),0x504,0,(LPARAM)param_2);
    lVar1 = (-(uint)(LVar2 != 0) & 0x7fffbffb) + 0x80004005;
  }
  return lVar1;
}

// ==========================================================================
// PhotoProgressDialog::SetImage
// Address: 100587c0   Size: 122 bytes
// Mangled: ?SetImage@PhotoProgressDialog@@UAGJW4tagPROGRESS_DIALOG_IMAGE_TYPE@@PAUHICON__@@PAUHBITMAP__@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoProgressDialog::SetImage(enum
   tagPROGRESS_DIALOG_IMAGE_TYPE,struct HICON__ *,struct HBITMAP__ *) */

long PhotoProgressDialog::SetImage
               (PhotoProgressDialog *this,tagPROGRESS_DIALOG_IMAGE_TYPE param_2,HICON__ *param_3,
               HBITMAP__ *param_4)

{
  LRESULT LVar1;
  UINT Msg;
  
  if (*(HWND *)(this + 0xc) == (HWND)0x0) {
    return -0x7fffbffb;
  }
  if ((((param_2 != 0) && (param_2 != 1)) && (param_2 != 2)) || (param_4 == (HBITMAP__ *)0x0)) {
    if (param_2 == 3) {
      if (param_3 == (HICON__ *)0x0) {
        Msg = 0x502;
LAB_1005881a:
        LVar1 = SendMessageW(*(HWND *)(this + 0xc),Msg,param_2,(LPARAM)param_4);
        return (-(uint)(LVar1 != 0) & 0x7fffbffb) + 0x80004005;
      }
    }
    else if (((param_2 == 0) || (param_2 == 1)) || (param_2 == 2)) {
      Msg = 0x501;
      param_4 = (HBITMAP__ *)param_3;
      goto LAB_1005881a;
    }
  }
  return -0x7ff8ffa9;
}

// ==========================================================================
// PhotoProgressDialog::SetPercentComplete
// Address: 10058840   Size: 57 bytes
// Mangled: ?SetPercentComplete@PhotoProgressDialog@@UAGJH@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoProgressDialog::SetPercentComplete(int) */

long PhotoProgressDialog::SetPercentComplete(PhotoProgressDialog *this,int param_2)

{
  long lVar1;
  LRESULT LVar2;
  
  if (*(HWND *)(this + 0xc) == (HWND)0x0) {
    lVar1 = -0x7fffbffb;
  }
  else {
    LVar2 = SendMessageW(*(HWND *)(this + 0xc),0x503,0,param_2);
    lVar1 = (-(uint)(LVar2 != 0) & 0x7fffbffb) + 0x80004005;
  }
  return lVar1;
}

// ==========================================================================
// PhotoProgressDialog::SetProgressText
// Address: 10058880   Size: 70 bytes
// Mangled: ?SetProgressText@PhotoProgressDialog@@UAGJPBG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoProgressDialog::SetProgressText(unsigned short const *) */

long PhotoProgressDialog::SetProgressText(PhotoProgressDialog *this,ushort *param_2)

{
  long lVar1;
  LRESULT LVar2;
  
  if (param_2 == (ushort *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else if (*(HWND *)(this + 0xc) == (HWND)0x0) {
    lVar1 = -0x7fffbffb;
  }
  else {
    LVar2 = SendMessageW(*(HWND *)(this + 0xc),0x505,0,(LPARAM)param_2);
    lVar1 = (-(uint)(LVar2 != 0) & 0x7fffbffb) + 0x80004005;
  }
  return lVar1;
}

// ==========================================================================
// PhotoProgressDialog::IsCancelled
// Address: 100588d0   Size: 112 bytes
// Mangled: ?IsCancelled@PhotoProgressDialog@@UAGJPAH@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoProgressDialog::IsCancelled(int *) */

long PhotoProgressDialog::IsCancelled(PhotoProgressDialog *this,int *param_2)

{
  long lVar1;
  LRESULT LVar2;
  ulong unaff_EBX;
  void *unaff_EDI;
  int local_8;
  
  if (param_2 == (int *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = 0;
    if (*(int *)(this + 0xc) == 0) {
      lVar1 = -0x7fffbffb;
    }
    else {
      AcquisitionHelpers::MsgWaitForSingleHandle(unaff_EDI,unaff_EBX);
      if (*(int *)(this + 0xc) == 0) {
        lVar1 = -0x7fff0001;
      }
      else {
        local_8 = 0;
        LVar2 = SendMessageW(*(HWND *)(this + 0xc),0x603,0,(LPARAM)&local_8);
        lVar1 = -0x7fffbffb;
        if (LVar2 != 0) {
          lVar1 = 0;
          *param_2 = local_8;
        }
      }
    }
  }
  return lVar1;
}

// ==========================================================================
// PhotoProgressDialog::GetUserInput
// Address: 10058950   Size: 230 bytes
// Mangled: ?GetUserInput@PhotoProgressDialog@@UAGJABU_GUID@@PAUIUnknown@@PAUtagPROPVARIANT@@PBU4@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoProgressDialog::GetUserInput(struct _GUID const &,struct
   IUnknown *,struct tagPROPVARIANT *,struct tagPROPVARIANT const *) */

long PhotoProgressDialog::GetUserInput
               (PhotoProgressDialog *this,_GUID *param_2,IUnknown *param_3,tagPROPVARIANT *param_4,
               tagPROPVARIANT *param_5)

{
  code *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  LRESULT LVar4;
  IUnknown *unaff_EBX;
  UserInputInfoBase **unaff_EDI;
  undefined4 *local_8;
  
  if (param_4 != (tagPROPVARIANT *)0x0) {
    *(undefined4 *)param_4 = 0;
    *(undefined4 *)(param_4 + 4) = 0;
    *(undefined4 *)(param_4 + 8) = 0;
    *(undefined4 *)(param_4 + 0xc) = 0;
    if (param_3 != (IUnknown *)0x0) {
      if (*(int *)(this + 0xc) == 0) {
        return -0x7fffbffb;
      }
      local_8 = (undefined4 *)0x0;
      iVar3 = UserInputInfoBase::Create((_GUID *)&local_8,unaff_EBX,unaff_EDI);
      puVar2 = local_8;
      if (-1 < iVar3) {
        LVar4 = SendMessageW(*(HWND *)(this + 0xc),0x601,0,(LPARAM)local_8);
        iVar3 = -0x7fffbffb;
        if (LVar4 != 0) {
          AcquisitionHelpers::MsgWaitForSingleHandle(unaff_EBX,(ulong)unaff_EDI);
          iVar3 = puVar2[7];
          if (-1 < iVar3) {
            *(undefined4 *)param_4 = 0;
            *(undefined4 *)(param_4 + 4) = 0;
            *(undefined4 *)(param_4 + 8) = 0;
            *(undefined4 *)(param_4 + 0xc) = 0;
            iVar3 = PropVariantCopy(param_4,(PROPVARIANT *)(puVar2 + 8));
          }
        }
        if (puVar2 != (undefined4 *)0x0) {
          pcVar1 = *(code **)*puVar2;
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors((ItemData *)0x1,(uint)unaff_EBX);
          (*pcVar1)();
        }
      }
      if (((iVar3 == -0x7fffbfff) && (param_5 != (tagPROPVARIANT *)0x0)) &&
         (iVar3 = PropVariantCopy(param_4,param_5), -1 < iVar3)) {
        iVar3 = 1;
      }
      return iVar3;
    }
  }
  return -0x7fffbffd;
}

// ==========================================================================
// PhotoProgressDialog::SetActionLinkCallback
// Address: 10058a40   Size: 165 bytes
// Mangled: ?SetActionLinkCallback@PhotoProgressDialog@@UAGJPAUIPhotoProgressActionCB@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoProgressDialog::SetActionLinkCallback(struct
   IPhotoProgressActionCB *) */

long PhotoProgressDialog::SetActionLinkCallback
               (PhotoProgressDialog *this,IPhotoProgressActionCB *param_2)

{
  code *pcVar1;
  HRESULT HVar2;
  LRESULT LVar3;
  uint unaff_EDI;
  ItemData *This;
  ItemData *local_8;
  
  if (*(int *)(this + 0xc) == 0) {
    HVar2 = -0x7fffbffb;
  }
  else if (param_2 == (IPhotoProgressActionCB *)0x0) {
    LVar3 = SendMessageW(*(HWND *)(this + 0xc),0x606,0,0);
    HVar2 = (-(uint)(LVar3 != 0) & 0x7fffbffb) + 0x80004005;
  }
  else {
    local_8 = (ItemData *)0x0;
    HVar2 = CoMarshalInterThreadInterfaceInStream
                      ((IID *)&_IID_IPhotoProgressActionCB,(LPUNKNOWN)param_2,(LPSTREAM *)&local_8);
    if (-1 < HVar2) {
      LVar3 = SendMessageW(*(HWND *)(this + 0xc),0x606,0,(LPARAM)local_8);
      HVar2 = -0x7fffbffb;
      if (LVar3 != 0) {
        HVar2 = 0;
        local_8 = (ItemData *)0x0;
      }
      if (local_8 != (ItemData *)0x0) {
        pcVar1 = *(code **)(*(int *)local_8 + 8);
        This = local_8;
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(local_8,unaff_EDI);
        (*pcVar1)((IStream *)This);
      }
    }
  }
  return HVar2;
}

// ==========================================================================
// PhotoProgressDialog::SetActionLinkText
// Address: 10058af0   Size: 70 bytes
// Mangled: ?SetActionLinkText@PhotoProgressDialog@@UAGJPBG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoProgressDialog::SetActionLinkText(unsigned short const *) */

long PhotoProgressDialog::SetActionLinkText(PhotoProgressDialog *this,ushort *param_2)

{
  long lVar1;
  LRESULT LVar2;
  
  if (param_2 == (ushort *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else if (*(HWND *)(this + 0xc) == (HWND)0x0) {
    lVar1 = -0x7fffbffb;
  }
  else {
    LVar2 = SendMessageW(*(HWND *)(this + 0xc),0x607,0,(LPARAM)param_2);
    lVar1 = (-(uint)(LVar2 != 0) & 0x7fffbffb) + 0x80004005;
  }
  return lVar1;
}

// ==========================================================================
// PhotoProgressDialog::ShowActionLink
// Address: 10058b40   Size: 57 bytes
// Mangled: ?ShowActionLink@PhotoProgressDialog@@UAGJH@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoProgressDialog::ShowActionLink(int) */

long PhotoProgressDialog::ShowActionLink(PhotoProgressDialog *this,int param_2)

{
  long lVar1;
  LRESULT LVar2;
  
  if (*(HWND *)(this + 0xc) == (HWND)0x0) {
    lVar1 = -0x7fffbffb;
  }
  else {
    LVar2 = SendMessageW(*(HWND *)(this + 0xc),0x608,0,param_2);
    lVar1 = (-(uint)(LVar2 != 0) & 0x7fffbffb) + 0x80004005;
  }
  return lVar1;
}

// ==========================================================================
// PhotoProgressDialog::SetCancelCallback
// Address: 10058b80   Size: 70 bytes
// Mangled: ?SetCancelCallback@PhotoProgressDialog@@UAGJPAUIPhotoProgressDialogCancelCB@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoProgressDialog::SetCancelCallback(struct
   IPhotoProgressDialogCancelCB *) */

long PhotoProgressDialog::SetCancelCallback
               (PhotoProgressDialog *this,IPhotoProgressDialogCancelCB *param_2)

{
  long lVar1;
  LRESULT LVar2;
  
  if (param_2 == (IPhotoProgressDialogCancelCB *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else if (*(HWND *)(this + 8) == (HWND)0x0) {
    lVar1 = -0x7fffbffb;
  }
  else {
    LVar2 = SendMessageW(*(HWND *)(this + 8),0x605,0,(LPARAM)param_2);
    lVar1 = (-(uint)(LVar2 != 0) & 0x7fffbffb) + 0x80004005;
  }
  return lVar1;
}

