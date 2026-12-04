// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ModularWindow__SetSelectionAsDesktopWallpaper::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ModularWindow__SetSelectionAsDesktopWallpaper_dtor$1
// Address: 180089115   Size: 12 bytes
// ==========================================================================
void Gh_ModularWindow_SetSelectionAsDesktopWallpaper_l1_dtor_1
               (undefined8 param_1,longlong param_2)

{
  UIBase__SystemCursorT__32514__dtor_SystemCursorT__32514((SystemCursorT__32514 *)(param_2 + 0x28));
  return;
}

// ==========================================================================
// GhidraQ_ModularWindow__SetSelectionAsDesktopWallpaper_dtor$2
// Address: 180089127   Size: 12 bytes
// ==========================================================================
void Gh_ModularWindow_SetSelectionAsDesktopWallpaper_l1_dtor_2
               (undefined8 param_1,longlong param_2)

{
  ATL__CAtlArray__Base_Path_ATL_CElementTraits_Base_Path__dtor_CAtlArray__Base_Path_ATL_CElementTraits_Base_Path
            ((CAtlArray__Base_Path_ATL_CElementTraits_Base_Path *)(param_2 + 0x30));
  return;
}

// ==========================================================================
// GhidraQ_ModularWindow__SetSelectionAsDesktopWallpaper_catch$6
// Address: 180089139   Size: 93 bytes
// ==========================================================================
undefined8
Gh_ModularWindow_SetSelectionAsDesktopWallpaper_l1_catch_6(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x30));
  ModularWindowPrivate__ReportWallpaperError
            (*(HWND__ **)(param_2 + 0x58),*(ushort **)(param_2 + 0x60),(ushort *)0x0,
             *(undefined8 *)(param_2 + 0x50),lVar1,(SupportedFileTypes *)0x0);
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x30));
  return 0;
}

// ==========================================================================
// GhidraQ_ModularWindow__SetSelectionAsDesktopWallpaper_catch$7
// Address: 18008919d   Size: 97 bytes
// ==========================================================================
undefined8
Gh_ModularWindow_SetSelectionAsDesktopWallpaper_l1_catch_7(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x40));
  ModularWindowPrivate__ReportWallpaperError
            (*(HWND__ **)(param_2 + 0x68),*(ushort **)(param_2 + 0x70),*(ushort **)(param_2 + 0x60),
             *(undefined8 *)(param_2 + 0x30),lVar1,*(SupportedFileTypes **)(param_2 + 0x78));
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x40));
  return 0;
}

