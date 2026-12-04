// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIControls
#include "../types.h"

// ==========================================================================
// UIControls::TaskDialogBox
// Address: 18007cca4   Size: 231 bytes
// Mangled: ?TaskDialogBox@UIControls@@YAHPEBG00PEAUHWND__@@HPEAG@Z
// ==========================================================================
/* int __cdecl UIControls::TaskDialogBox(unsigned short const * __ptr64,unsigned short const *
   __ptr64,unsigned short const * __ptr64,struct HWND__ * __ptr64,int,unsigned short * __ptr64) */

int __cdecl
UIControls::TaskDialogBox
          (ushort *param_1,ushort *param_2,ushort *param_3,HWND__ *param_4,int param_5,
          ushort *param_6)

{
  BOOL BVar1;
  uint uVar2;
  int iVar3;
  ushort *local_res18 [2];
  undefined1 local_d8 [20];
  uint local_c4;
  undefined4 local_c0;
  HICON local_b4;
  ushort *local_ac;
  undefined4 local_9c;
  undefined8 local_98;
  undefined8 local_30;
  longlong local_28;
  
  local_res18[0] = param_3;
  IsolationAwareTaskDialog::IsolationAwareTaskDialog((IsolationAwareTaskDialog *)local_d8,param_1);
  if (param_4 != (HWND__ *)0x0) {
    BVar1 = IsWindow(param_4);
    if (BVar1 != 0) {
      local_d8._4_8_ = param_4;
    }
  }
  if (param_2 != (ushort *)0x0) {
    local_ac = param_2;
  }
  local_c0 = 1;
  local_c4 = local_c4 | 2;
  local_b4 = LoadIconW((HINSTANCE)0x0,(LPCWSTR)0x7f01);
  if (local_28 != 0) {
    local_9c = (undefined4)local_28;
    local_98 = local_30;
  }
  param_5 = 2;
  local_res18[0] = (ushort *)((ulonglong)local_res18[0] & 0xffffffff00000000);
  uVar2 = IsolationAwareTaskDialogIndirect
                    ((_TASKDIALOGCONFIG *)local_d8,&param_5,param_3,(int *)local_res18);
  iVar3 = 2;
  if (-1 < (int)uVar2) {
    iVar3 = param_5;
  }
  IsolationAwareTaskDialog::~IsolationAwareTaskDialog((IsolationAwareTaskDialog *)local_d8);
  return iVar3;
}

