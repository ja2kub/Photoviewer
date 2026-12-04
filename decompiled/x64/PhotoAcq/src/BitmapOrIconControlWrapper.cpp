// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: BitmapOrIconControlWrapper
#include "../types.h"

// ==========================================================================
// BitmapOrIconControlWrapper::DeleteCurrentImage
// Address: 180049d4c   Size: 121 bytes
// Mangled: ?DeleteCurrentImage@BitmapOrIconControlWrapper@@YAXPEAUHWND__@@@Z
// ==========================================================================
/* void __cdecl BitmapOrIconControlWrapper::DeleteCurrentImage(struct HWND__ * __ptr64) */

void __cdecl BitmapOrIconControlWrapper::DeleteCurrentImage(HWND__ *param_1)

{
  LONG_PTR LVar1;
  HICON hIcon;
  HGDIOBJ ho;
  
  LVar1 = GetWindowLongPtrW(param_1,-0x10);
  if (((byte)LVar1 & 0xf) == 3) {
    hIcon = (HICON)SendMessageW(param_1,0x170,0,0);
    if (hIcon != (HICON)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180049d93. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      DestroyIcon(hIcon);
      return;
    }
  }
  else {
    ho = (HGDIOBJ)SendMessageW(param_1,0x172,0,0);
    if (ho != (HGDIOBJ)0x0) {
      DeleteObject(ho);
    }
  }
  return;
}

// ==========================================================================
// BitmapOrIconControlWrapper::SetBitmap
// Address: 180056c18   Size: 62 bytes
// Mangled: ?SetBitmap@BitmapOrIconControlWrapper@@YAXPEAUHWND__@@PEAUHBITMAP__@@@Z
// ==========================================================================
/* void __cdecl BitmapOrIconControlWrapper::SetBitmap(struct HWND__ * __ptr64,struct HBITMAP__ *
   __ptr64) */

void __cdecl BitmapOrIconControlWrapper::SetBitmap(HWND__ *param_1,HBITMAP__ *param_2)

{
  DeleteCurrentImage(param_1);
  SetIconStyle(param_1,false);
                    /* WARNING: Could not recover jumptable at 0x000180056c4f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SendMessageW(param_1,0x172,0,(LPARAM)param_2);
  return;
}

// ==========================================================================
// BitmapOrIconControlWrapper::SetIcon
// Address: 180056c64   Size: 62 bytes
// Mangled: ?SetIcon@BitmapOrIconControlWrapper@@YAXPEAUHWND__@@PEAUHICON__@@@Z
// ==========================================================================
/* void __cdecl BitmapOrIconControlWrapper::SetIcon(struct HWND__ * __ptr64,struct HICON__ *
   __ptr64) */

void __cdecl BitmapOrIconControlWrapper::SetIcon(HWND__ *param_1,HICON__ *param_2)

{
  DeleteCurrentImage(param_1);
  SetIconStyle(param_1,true);
                    /* WARNING: Could not recover jumptable at 0x000180056c9b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SendMessageW(param_1,0x170,(WPARAM)param_2,0);
  return;
}

// ==========================================================================
// BitmapOrIconControlWrapper::SetIconStyle
// Address: 180056cb0   Size: 139 bytes
// Mangled: ?SetIconStyle@BitmapOrIconControlWrapper@@YAXPEAUHWND__@@_N@Z
// ==========================================================================
/* void __cdecl BitmapOrIconControlWrapper::SetIconStyle(struct HWND__ * __ptr64,bool) */

void __cdecl BitmapOrIconControlWrapper::SetIconStyle(HWND__ *param_1,bool param_2)

{
  uint uVar1;
  ulonglong uVar2;
  
  uVar2 = GetWindowLongPtrW(param_1,-0x10);
  uVar1 = (uint)uVar2 & 0xf;
  if (param_2) {
    if (uVar1 == 3) {
      return;
    }
    DeleteCurrentImage(param_1);
    uVar2 = uVar2 & 0xfffffff0 | 3;
  }
  else {
    if (uVar1 != 3) {
      return;
    }
    DeleteCurrentImage(param_1);
    uVar2 = uVar2 & 0xfffffff0 | 0xe;
  }
  SetWindowLongPtrW(param_1,-0x10,uVar2);
  return;
}

