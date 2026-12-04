// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase__Icon
#include "../types.h"

// ==========================================================================
// UIBase__Icon__GhidraQ_vector_deleting_destructor
// Address: 18006cd00   Size: 43 bytes
// Mangled: ??_EIcon@UIBase@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl UIBase__Icon::`vector deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall UIBase__Icon___vector_deleting_destructor_(Icon *self,uint param_1)

{
  self->vftable = (Icon_vtbl *)&UIBase__Icon___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(self,8);
  }
  return self;
}

// ==========================================================================
// UIBase__Icon__GetBitmap
// Address: 180079a7c   Size: 704 bytes
// Mangled: ?GetBitmap@Icon@UIBase@@QEBAPEAUHBITMAP__@@W4DrawStyle@12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: struct HBITMAP__ * __ptr64 __cdecl UIBase__Icon__GetBitmap(enum
   UIBase__Icon__DrawStyle)const __ptr64 */

extern "C" int ImageList_DrawIndirect(void *pimldp);

struct PvImageListDrawParams {
  unsigned int cbSize;
  unsigned int pad0;
  _IMAGELIST *himl;
  int i;
  int pad1;
  HDC hdcDst;
  int x;
  int y;
  int cx;
  int cy;
  int xBitmap;
  int yBitmap;
  unsigned int rgbBk;
  unsigned int rgbFg;
  unsigned int fStyle;
  unsigned int dwRop;
  unsigned int fState;
  unsigned int Frame;
  unsigned int crEffect;
  unsigned int pad2;
};

HBITMAP__ * __thiscall UIBase__Icon__GetBitmap(Icon *self,DrawStyle param_1)

{
  if (self == (Icon *)0x0 || self->vftable == (Icon_vtbl *)0x0) {
    return (HBITMAP__ *)0x0;
  }
  char cVar1 = ((char (*)(Icon *, DrawStyle))self->vftable->_o__purecall)(self, param_1);
  if (cVar1 == '\0') {
    return (HBITMAP__ *)0x0;
  }
  _IMAGELIST *hIml = (_IMAGELIST *)0x0;
  int idx = -1;
  ((void (*)(Icon *, _IMAGELIST **, int *))self->vftable->_o__purecall_0x20)(self, &hIml, &idx);
  if (hIml == (_IMAGELIST *)0x0 || idx < 0) {
    return (HBITMAP__ *)0x0;
  }
  int cx = 0, cy = 0;
  if (!IsolationAwareImageList_GetIconSize(hIml, &cx, &cy) || cx <= 0 || cy <= 0) {
    return (HBITMAP__ *)0x0;
  }
  BITMAPINFO bi;
  memset(&bi, 0, sizeof(bi));
  bi.bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
  bi.bmiHeader.biWidth = cx;
  bi.bmiHeader.biHeight = -cy;
  bi.bmiHeader.biPlanes = 1;
  bi.bmiHeader.biBitCount = 32;
  bi.bmiHeader.biCompression = 0; // BI_RGB
  void *bits = nullptr;
  HDC hdc = CreateCompatibleDC(nullptr);
  if (hdc == nullptr) {
    return (HBITMAP__ *)0x0;
  }
  HBITMAP hbm = CreateDIBSection(hdc, &bi, 0, &bits, nullptr, 0);
  if (hbm == nullptr) {
    DeleteDC(hdc);
    return (HBITMAP__ *)0x0;
  }
  if (bits != nullptr) {
    memset(bits, 0, (size_t)cx * (size_t)cy * 4);
  }
  HGDIOBJ oldBmp = SelectObject(hdc, hbm);
  PvImageListDrawParams ildp;
  memset(&ildp, 0, sizeof(ildp));
  ildp.cbSize = sizeof(ildp);
  ildp.himl = hIml;
  ildp.i = idx;
  ildp.hdcDst = hdc;
  ildp.x = 0;
  ildp.y = 0;
  ildp.cx = cx;
  ildp.cy = cy;
  ildp.rgbBk = 0xFFFFFFFFu;
  ildp.rgbFg = 0xFFFFFFFFu;
  ildp.fStyle = 0x1001u; // ILD_TRANSPARENT | ILD_PRESERVEALPHA
  ImageList_DrawIndirect(&ildp);
  SelectObject(hdc, oldBmp);
  DeleteDC(hdc);
  return hbm;
}

