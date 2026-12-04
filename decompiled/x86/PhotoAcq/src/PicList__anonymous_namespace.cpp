// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PicList::`anonymous_namespace'
#include "../types.h"

// ==========================================================================
// PicList::`anonymous_namespace'::GetUseSystemColors
// Address: 10082bf6   Size: 124 bytes
// ==========================================================================
undefined4 PicList::`anonymous_namespace'::GetUseSystemColors(void)

{
  undefined3 uVar1;
  bool bVar2;
  byte bVar3;
  undefined3 extraout_var;
  HTHEME hTheme;
  HRESULT HVar4;
  undefined1 uVar5;
  ulong unaff_ESI;
  COLORREF local_8;
  
  bVar2 = UIBase::IsHighContrastOn();
  uVar1 = extraout_var;
  if (!bVar2) {
    uVar5 = 0;
    hTheme = OpenThemeData((HWND)0x0,L"LISTVIEW");
    uVar1 = 0;
    if (hTheme != (HTHEME)0x0) {
      local_8 = 0;
      HVar4 = GetThemeColor(hTheme,0,0,0xeda,&local_8);
      if ((HVar4 < 0) || (bVar3 = GdipUtil::GetGrayscaleValue(unaff_ESI), bVar3 < 0xeb)) {
        uVar5 = 1;
      }
      HVar4 = CloseThemeData(hTheme);
      return CONCAT31((int3)((uint)HVar4 >> 8),uVar5);
    }
  }
  return CONCAT31(uVar1,1);
}

// ==========================================================================
// PicList::`anonymous_namespace'::IsHighColorDepth
// Address: 10082c78   Size: 76 bytes
// ==========================================================================
bool PicList::`anonymous_namespace'::IsHighColorDepth(void)

{
  HDC hdc;
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined4 local_c;
  HDC local_8;
  
  bVar3 = false;
  local_c = 0;
  hdc = GetDC((HWND)0x0);
  local_8 = hdc;
  if (hdc != (HDC)0x0) {
    iVar1 = GetDeviceCaps(hdc,0xe);
    iVar2 = GetDeviceCaps(hdc,0xc);
    bVar3 = 0x17 < iVar1 * iVar2;
  }
  GdiUtil::AutoWindowDC::~AutoWindowDC((AutoWindowDC *)&local_c);
  return bVar3;
}

