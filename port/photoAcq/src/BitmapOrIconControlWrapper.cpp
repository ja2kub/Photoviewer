// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: BitmapOrIconControlWrapper
#include "../compat.h"

// ==========================================================================
// DeleteCurrentImage
// Address: 1005099c   Size: 75 bytes
// Mangled: ?DeleteCurrentImage@BitmapOrIconControlWrapper@@YGXPAUHWND__@@@Z
// ==========================================================================
/* void __stdcall BitmapOrIconControlWrapper_DeleteCurrentImage(struct HWND__ *) */

void BitmapOrIconControlWrapper_DeleteCurrentImage(HWND__ *param_1)

{
  LONG LVar1;
  HICON hIcon;
  HGDIOBJ ho;
  HWND in_ECX;
  
  LVar1 = GetWindowLongW(in_ECX,-0x10);
  if (((byte)LVar1 & 0xf) == 3) {
    hIcon = (HICON)SendMessageW(in_ECX,0x170,0,0);
    if (hIcon != (HICON)0x0) {
      DestroyIcon(hIcon);
      return;
    }
  }
  else {
    ho = (HGDIOBJ)SendMessageW(in_ECX,0x172,0,0);
    if (ho != (HGDIOBJ)0x0) {
      DeleteObject(ho);
    }
  }
  return;
}

// ==========================================================================
// SetIconStyle
// Address: 1005a934   Size: 79 bytes
// Mangled: ?SetIconStyle@BitmapOrIconControlWrapper@@YGXPAUHWND__@@_N@Z
// ==========================================================================
/* void __stdcall BitmapOrIconControlWrapper_SetIconStyle(struct HWND__ *,bool) */

void BitmapOrIconControlWrapper_SetIconStyle(HWND__ *param_1,bool param_2)

{
  uint uVar1;
  HWND in_ECX;
  char in_DL;
  HWND__ *unaff_EDI;
  
  uVar1 = GetWindowLongW(in_ECX,-0x10);
  if (in_DL == '\0') {
    if ((uVar1 & 0xf) != 3) {
      return;
    }
    DeleteCurrentImage(unaff_EDI);
    uVar1 = uVar1 & 0xfffffffe | 0xe;
  }
  else {
    if ((uVar1 & 0xf) == 3) {
      return;
    }
    DeleteCurrentImage(unaff_EDI);
    uVar1 = uVar1 & 0xfffffff3 | 3;
  }
  SetWindowLongW(in_ECX,-0x10,uVar1);
  return;
}

// ==========================================================================
// BitmapOrIconControlWrapper__SetIcon
// Address: 1005a989   Size: 40 bytes
// Mangled: ?SetIcon@BitmapOrIconControlWrapper@@YGXPAUHWND__@@PAUHICON__@@@Z
// ==========================================================================
/* void __stdcall BitmapOrIconControlWrapper_SetIcon(struct HWND__ *,struct HICON__ *) */

void BitmapOrIconControlWrapper_SetIcon(HWND__ *param_1,HICON__ *param_2)

{
  HWND in_ECX;
  WPARAM in_EDX;
  undefined1 unaff_SI;
  HWND__ *unaff_EDI;
  
  DeleteCurrentImage(unaff_EDI);
  SetIconStyle(unaff_EDI,(bool)unaff_SI);
  SendMessageW(in_ECX,0x170,in_EDX,0);
  return;
}

// ==========================================================================
// BitmapOrIconControlWrapper__SetBitmap
// Address: 1005a9b7   Size: 40 bytes
// Mangled: ?SetBitmap@BitmapOrIconControlWrapper@@YGXPAUHWND__@@PAUHBITMAP__@@@Z
// ==========================================================================
/* void __stdcall BitmapOrIconControlWrapper_SetBitmap(struct HWND__ *,struct HBITMAP__ *) */

void BitmapOrIconControlWrapper_SetBitmap(HWND__ *param_1,HBITMAP__ *param_2)

{
  HWND in_ECX;
  LPARAM in_EDX;
  undefined1 unaff_SI;
  HWND__ *unaff_EDI;
  
  DeleteCurrentImage(unaff_EDI);
  SetIconStyle(unaff_EDI,(bool)unaff_SI);
  SendMessageW(in_ECX,0x172,0,in_EDX);
  return;
}

