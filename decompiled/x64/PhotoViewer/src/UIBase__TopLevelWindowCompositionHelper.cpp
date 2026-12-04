// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::TopLevelWindowCompositionHelper
#include "../types.h"

// ==========================================================================
// UIBase::TopLevelWindowCompositionHelper::SetIsMaximized
// Address: 18002c340   Size: 51 bytes
// Mangled: ?SetIsMaximized@TopLevelWindowCompositionHelper@UIBase@@QEAAX_N@Z
// ==========================================================================
/* public: void __cdecl UIBase::TopLevelWindowCompositionHelper::SetIsMaximized(bool) __ptr64 */

void __thiscall
UIBase::TopLevelWindowCompositionHelper::SetIsMaximized
          (TopLevelWindowCompositionHelper *this,bool param_1)

{
  if ((bool)*(char *)((longlong)&this->field_0x10 + 1) != param_1) {
    *(bool *)((longlong)&this->field_0x10 + 1) = param_1;
    BroadcastToChildren((HWND__ *)this->field_0x8,0x31e,0,0);
    UpdateCompositionRegion(this);
  }
  return;
}

// ==========================================================================
// UIBase::TopLevelWindowCompositionHelper::UpdateDisplayCompositionState
// Address: 180030800   Size: 51 bytes
// Mangled: ?UpdateDisplayCompositionState@TopLevelWindowCompositionHelper@UIBase@@AEAAX_N@Z
// ==========================================================================
/* private: void __cdecl
   UIBase::TopLevelWindowCompositionHelper::UpdateDisplayCompositionState(bool) __ptr64 */

void __thiscall
UIBase::TopLevelWindowCompositionHelper::UpdateDisplayCompositionState
          (TopLevelWindowCompositionHelper *this,bool param_1)

{
  if ((bool)*(char *)&this->field_0x10 != param_1) {
    *(bool *)&this->field_0x10 = param_1;
    BroadcastToChildren((HWND__ *)this->field_0x8,0x31e,0,0);
    UpdateCompositionRegion(this);
  }
  return;
}

// ==========================================================================
// UIBase::TopLevelWindowCompositionHelper::UpdateCompositionRegion
// Address: 1800774f4   Size: 81 bytes
// Mangled: ?UpdateCompositionRegion@TopLevelWindowCompositionHelper@UIBase@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl UIBase::TopLevelWindowCompositionHelper::UpdateCompositionRegion(void)
   __ptr64 */

void __thiscall
UIBase::TopLevelWindowCompositionHelper::UpdateCompositionRegion
          (TopLevelWindowCompositionHelper *this)

{
  undefined1 auStack_48 [32];
  MARGINS local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_48;
  if (*(char *)&this->field_0x10 != '\0') {
    local_28.cxLeftWidth = 0;
    local_28.cxRightWidth = 0;
    local_28.cyTopHeight = 0;
    local_28.cyBottomHeight = *(int *)((longlong)&this->field_0x10 + 4);
    DwmExtendFrameIntoClientArea((HWND)this->field_0x8,&local_28);
  }
  return;
}

