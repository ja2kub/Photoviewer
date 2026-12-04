// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WARBIRD_DELAY_LOAD
#include "../types.h"

// ==========================================================================
// WARBIRD_DELAY_LOAD::MonitorFromWindow
// Address: 10014420   Size: 5 bytes
// Mangled: ?MonitorFromWindow@WARBIRD_DELAY_LOAD@@YGPAUHMONITOR__@@PAUHWND__@@K@Z
// ==========================================================================
/* struct HMONITOR__ * __stdcall WARBIRD_DELAY_LOAD::MonitorFromWindow(struct HWND__ *,unsigned
   long) */

HMONITOR__ * WARBIRD_DELAY_LOAD::MonitorFromWindow(HWND__ *param_1,ulong param_2)

{
  return (HMONITOR__ *)0x0;
}

// ==========================================================================
// WARBIRD_DELAY_LOAD::GdiGradientFill
// Address: 100144c0   Size: 5 bytes
// Mangled: ?GdiGradientFill@WARBIRD_DELAY_LOAD@@YGHPAUHDC__@@PAU_TRIVERTEX@@KPAXKK@Z
// ==========================================================================
/* int __stdcall WARBIRD_DELAY_LOAD::GdiGradientFill(struct HDC__ *,struct _TRIVERTEX *,unsigned
   long,void *,unsigned long,unsigned long) */

int WARBIRD_DELAY_LOAD::GdiGradientFill
              (HDC__ *param_1,_TRIVERTEX *param_2,ulong param_3,void *param_4,ulong param_5,
              ulong param_6)

{
  return 0;
}

// ==========================================================================
// WARBIRD_DELAY_LOAD::RedrawWindow
// Address: 1001f440   Size: 5 bytes
// Mangled: ?RedrawWindow@WARBIRD_DELAY_LOAD@@YGHPAUHWND__@@PBUtagRECT@@PAUHRGN__@@I@Z
// ==========================================================================
/* int __stdcall WARBIRD_DELAY_LOAD::RedrawWindow(struct HWND__ *,struct tagRECT const *,struct
   HRGN__ *,unsigned int) */

int WARBIRD_DELAY_LOAD::RedrawWindow(HWND__ *param_1,tagRECT *param_2,HRGN__ *param_3,uint param_4)

{
  return 0;
}

// ==========================================================================
// WARBIRD_DELAY_LOAD::BitBlt
// Address: 100662a0   Size: 13 bytes
// Mangled: ?BitBlt@WARBIRD_DELAY_LOAD@@YGHPAUHDC__@@HHHH0HHK@Z
// ==========================================================================
/* int __stdcall WARBIRD_DELAY_LOAD::BitBlt(struct HDC__ *,int,int,int,int,struct HDC__
   *,int,int,unsigned long) */

int WARBIRD_DELAY_LOAD::BitBlt
              (HDC__ *param_1,int param_2,int param_3,int param_4,int param_5,HDC__ *param_6,
              int param_7,int param_8,ulong param_9)

{
  SetLastError(0x7f);
  return 0;
}

// ==========================================================================
// WARBIRD_DELAY_LOAD::CreateCompatibleBitmap
// Address: 100662c0   Size: 13 bytes
// Mangled: ?CreateCompatibleBitmap@WARBIRD_DELAY_LOAD@@YGPAUHBITMAP__@@PAUHDC__@@HH@Z
// ==========================================================================
/* struct HBITMAP__ * __stdcall WARBIRD_DELAY_LOAD::CreateCompatibleBitmap(struct HDC__ *,int,int)
    */

HBITMAP__ * WARBIRD_DELAY_LOAD::CreateCompatibleBitmap(HDC__ *param_1,int param_2,int param_3)

{
  SetLastError(0x7f);
  return (HBITMAP__ *)0x0;
}

// ==========================================================================
// WARBIRD_DELAY_LOAD::DeleteDC
// Address: 100662e0   Size: 13 bytes
// Mangled: ?DeleteDC@WARBIRD_DELAY_LOAD@@YGHPAUHDC__@@@Z
// ==========================================================================
/* int __stdcall WARBIRD_DELAY_LOAD::DeleteDC(struct HDC__ *) */

int WARBIRD_DELAY_LOAD::DeleteDC(HDC__ *param_1)

{
  SetLastError(0x7f);
  return 0;
}

// ==========================================================================
// WARBIRD_DELAY_LOAD::CreateDIBSection
// Address: 10066300   Size: 13 bytes
// Mangled: ?CreateDIBSection@WARBIRD_DELAY_LOAD@@YGPAUHBITMAP__@@PAUHDC__@@PBUtagBITMAPINFO@@IPAPAXPAXK@Z
// ==========================================================================
/* struct HBITMAP__ * __stdcall WARBIRD_DELAY_LOAD::CreateDIBSection(struct HDC__ *,struct
   tagBITMAPINFO const *,unsigned int,void * *,void *,unsigned long) */

HBITMAP__ *
WARBIRD_DELAY_LOAD::CreateDIBSection
          (HDC__ *param_1,tagBITMAPINFO *param_2,uint param_3,void **param_4,void *param_5,
          ulong param_6)

{
  SetLastError(0x7f);
  return (HBITMAP__ *)0x0;
}

// ==========================================================================
// WARBIRD_DELAY_LOAD::GdiAlphaBlend
// Address: 10066320   Size: 5 bytes
// Mangled: ?GdiAlphaBlend@WARBIRD_DELAY_LOAD@@YGHPAUHDC__@@HHHH0HHHHU_BLENDFUNCTION@@@Z
// ==========================================================================
/* int __stdcall WARBIRD_DELAY_LOAD::GdiAlphaBlend(struct HDC__ *,int,int,int,int,struct HDC__
   *,int,int,int,int,struct _BLENDFUNCTION) */

int WARBIRD_DELAY_LOAD::GdiAlphaBlend(void)

{
  return 0;
}

// ==========================================================================
// WARBIRD_DELAY_LOAD::LocaleNameToLCID
// Address: 10066330   Size: 13 bytes
// Mangled: ?LocaleNameToLCID@WARBIRD_DELAY_LOAD@@YGKPBGK@Z
// ==========================================================================
/* unsigned long __stdcall WARBIRD_DELAY_LOAD::LocaleNameToLCID(unsigned short const *,unsigned
   long) */

ulong WARBIRD_DELAY_LOAD::LocaleNameToLCID(ushort *param_1,ulong param_2)

{
  SetLastError(0x7f);
  return 0;
}

// ==========================================================================
// WARBIRD_DELAY_LOAD::GetDIBits
// Address: 10066350   Size: 13 bytes
// Mangled: ?GetDIBits@WARBIRD_DELAY_LOAD@@YGHPAUHDC__@@PAUHBITMAP__@@IIPAXPAUtagBITMAPINFO@@I@Z
// ==========================================================================
/* int __stdcall WARBIRD_DELAY_LOAD::GetDIBits(struct HDC__ *,struct HBITMAP__ *,unsigned
   int,unsigned int,void *,struct tagBITMAPINFO *,unsigned int) */

int WARBIRD_DELAY_LOAD::GetDIBits
              (HDC__ *param_1,HBITMAP__ *param_2,uint param_3,uint param_4,void *param_5,
              tagBITMAPINFO *param_6,uint param_7)

{
  SetLastError(0x7f);
  return 0;
}

// ==========================================================================
// WARBIRD_DELAY_LOAD::SystemParametersInfoW
// Address: 10066370   Size: 13 bytes
// Mangled: ?SystemParametersInfoW@WARBIRD_DELAY_LOAD@@YGHIIPAXI@Z
// ==========================================================================
/* int __stdcall WARBIRD_DELAY_LOAD::SystemParametersInfoW(unsigned int,unsigned int,void *,unsigned
   int) */

int WARBIRD_DELAY_LOAD::SystemParametersInfoW(uint param_1,uint param_2,void *param_3,uint param_4)

{
  SetLastError(0x7f);
  return 0;
}

// ==========================================================================
// WARBIRD_DELAY_LOAD::GetTickCount64
// Address: 10066390   Size: 13 bytes
// Mangled: ?GetTickCount64@WARBIRD_DELAY_LOAD@@YG_KXZ
// ==========================================================================
/* unsigned __int64 __stdcall WARBIRD_DELAY_LOAD::GetTickCount64(void) */

__uint64 WARBIRD_DELAY_LOAD::GetTickCount64(void)

{
  SetLastError(0x7f);
  return 0;
}

// ==========================================================================
// WARBIRD_DELAY_LOAD::MulDiv
// Address: 100663b0   Size: 6 bytes
// Mangled: ?MulDiv@WARBIRD_DELAY_LOAD@@YGHHHH@Z
// ==========================================================================
/* int __stdcall WARBIRD_DELAY_LOAD::MulDiv(int,int,int) */

int WARBIRD_DELAY_LOAD::MulDiv(int param_1,int param_2,int param_3)

{
  return -1;
}

// ==========================================================================
// WARBIRD_DELAY_LOAD::GetDesktopWindow
// Address: 100663c0   Size: 11 bytes
// Mangled: ?GetDesktopWindow@WARBIRD_DELAY_LOAD@@YGPAUHWND__@@XZ
// ==========================================================================
/* struct HWND__ * __stdcall WARBIRD_DELAY_LOAD::GetDesktopWindow(void) */

HWND__ * WARBIRD_DELAY_LOAD::GetDesktopWindow(void)

{
  SetLastError(0x7f);
  return (HWND__ *)0x0;
}

// ==========================================================================
// WARBIRD_DELAY_LOAD::GetUserObjectInformationW
// Address: 100663e0   Size: 13 bytes
// Mangled: ?GetUserObjectInformationW@WARBIRD_DELAY_LOAD@@YGHPAXH0KPAK@Z
// ==========================================================================
/* int __stdcall WARBIRD_DELAY_LOAD::GetUserObjectInformationW(void *,int,void *,unsigned
   long,unsigned long *) */

int WARBIRD_DELAY_LOAD::GetUserObjectInformationW
              (void *param_1,int param_2,void *param_3,ulong param_4,ulong *param_5)

{
  SetLastError(0x7f);
  return 0;
}

