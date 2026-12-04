// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ModularWindow::SetSelectionAsDesktopWallpaper'::::l1
#include "../../types.h"

// ==========================================================================
// `ModularWindow::SetSelectionAsDesktopWallpaper'::__l1::dtor$1
// Address: 180089115   Size: 12 bytes
// ==========================================================================
void `ModularWindow::SetSelectionAsDesktopWallpaper'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  UIBase::SystemCursorT<32514>::~SystemCursorT<32514>((SystemCursorT<32514> *)(param_2 + 0x28));
  return;
}

// ==========================================================================
// `ModularWindow::SetSelectionAsDesktopWallpaper'::__l1::dtor$2
// Address: 180089127   Size: 12 bytes
// ==========================================================================
void `ModularWindow::SetSelectionAsDesktopWallpaper'::__l1::dtor_2
               (undefined8 param_1,longlong param_2)

{
  ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::
  ~CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>
            ((CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> *)(param_2 + 0x30));
  return;
}

// ==========================================================================
// `ModularWindow::SetSelectionAsDesktopWallpaper'::__l1::catch$6
// Address: 180089139   Size: 93 bytes
// ==========================================================================
undefined8
`ModularWindow::SetSelectionAsDesktopWallpaper'::__l1::catch_6(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x30));
  ModularWindowPrivate::ReportWallpaperError
            (*(HWND__ **)(param_2 + 0x58),*(ushort **)(param_2 + 0x60),(ushort *)0x0,
             *(undefined8 *)(param_2 + 0x50),lVar1,(SupportedFileTypes *)0x0);
  Base::Exception::~Exception((Exception *)(param_2 + 0x30));
  return 0;
}

// ==========================================================================
// `ModularWindow::SetSelectionAsDesktopWallpaper'::__l1::catch$7
// Address: 18008919d   Size: 97 bytes
// ==========================================================================
undefined8
`ModularWindow::SetSelectionAsDesktopWallpaper'::__l1::catch_7(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x40));
  ModularWindowPrivate::ReportWallpaperError
            (*(HWND__ **)(param_2 + 0x68),*(ushort **)(param_2 + 0x70),*(ushort **)(param_2 + 0x60),
             *(undefined8 *)(param_2 + 0x30),lVar1,*(SupportedFileTypes **)(param_2 + 0x78));
  Base::Exception::~Exception((Exception *)(param_2 + 0x40));
  return 0;
}

