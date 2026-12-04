// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIControls
#include "../compat.h"

// ==========================================================================
// UIControls::TaskDialogBox
// Address: 100703fe   Size: 102 bytes
// Mangled: ?TaskDialogBox@UIControls@@YGHPBG00PAUHWND__@@HPAG@Z
// ==========================================================================
/* int __stdcall UIControls_TaskDialogBox(unsigned short const *,unsigned short const *,unsigned
   short const *,struct HWND__ *,int,unsigned short *) */

int UIControls_TaskDialogBox
              (ushort *param_1,ushort *param_2,ushort *param_3,HWND__ *param_4,int param_5,
              ushort *param_6)

{
  BOOL BVar1;
  int iVar2;
  ushort *in_ECX;
  undefined1 local_78 [4];
  ushort *local_74;
  uint local_6c;
  undefined4 local_68;
  HICON local_60;
  
  IsolationAwareTaskDialog__IsolationAwareTaskDialog((IsolationAwareTaskDialog *)local_78,in_ECX);
  if ((param_2 != (ushort *)0x0) && (BVar1 = IsWindow((HWND)param_2), BVar1 != 0)) {
    local_74 = param_2;
  }
  local_6c = local_6c | 2;
  local_68 = 1;
  local_60 = LoadIconW((HINSTANCE)0x0,(LPCWSTR)0x7f01);
  iVar2 = IsolationAwareTaskDialog__DoModal((IsolationAwareTaskDialog *)local_78);
  IsolationAwareTaskDialog__dtor_IsolationAwareTaskDialog((IsolationAwareTaskDialog *)local_78);
  return iVar2;
}


