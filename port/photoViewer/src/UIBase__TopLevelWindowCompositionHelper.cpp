// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::TopLevelWindowCompositionHelper
#include "../compat.h"

// ==========================================================================
// UIBase::TopLevelWindowCompositionHelper::SetIsMaximized
// Address: 10069aec   Size: 48 bytes
// Mangled: ?SetIsMaximized@TopLevelWindowCompositionHelper@UIBase@@QAEX_N@Z
// ==========================================================================
/* public: void __thiscall UIBase_TopLevelWindowCompositionHelper_SetIsMaximized(bool) */

void __thiscall
UIBase_TopLevelWindowCompositionHelper_SetIsMaximized
          (TopLevelWindowCompositionHelper *self,bool param_1)

{
  long unaff_EBP;
  uint unaff_ESI;
  
  if ((bool)*(char *)((int)&self->field_0x8 + 1) != param_1) {
    *(bool *)((int)&self->field_0x8 + 1) = param_1;
    BroadcastToChildren((HWND__ *)0x0,0,unaff_ESI,unaff_EBP);
    UpdateCompositionRegion(self);
  }
  return;
}

// ==========================================================================
// UIBase::TopLevelWindowCompositionHelper::UpdateDisplayCompositionState
// Address: 10069b22   Size: 48 bytes
// Mangled: ?UpdateDisplayCompositionState@TopLevelWindowCompositionHelper@UIBase@@AAEX_N@Z
// ==========================================================================
/* private: void __thiscall
   UIBase_TopLevelWindowCompositionHelper_UpdateDisplayCompositionState(bool) */

void __thiscall
UIBase_TopLevelWindowCompositionHelper_UpdateDisplayCompositionState
          (TopLevelWindowCompositionHelper *self,bool param_1)

{
  long unaff_EBP;
  uint unaff_ESI;
  
  if ((bool)*(char *)&self->field_0x8 != param_1) {
    *(bool *)&self->field_0x8 = param_1;
    BroadcastToChildren((HWND__ *)0x0,0,unaff_ESI,unaff_EBP);
    UpdateCompositionRegion(self);
  }
  return;
}

// ==========================================================================
// UIBase::TopLevelWindowCompositionHelper::UpdateCompositionRegion
// Address: 10069b58   Size: 66 bytes
// Mangled: ?UpdateCompositionRegion@TopLevelWindowCompositionHelper@UIBase@@AAEXXZ
// ==========================================================================
/* private: void __thiscall UIBase_TopLevelWindowCompositionHelper_UpdateCompositionRegion(void)
    */

void __thiscall
UIBase_TopLevelWindowCompositionHelper_UpdateCompositionRegion
          (TopLevelWindowCompositionHelper *self)

{
  MARGINS local_18;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  if (*(char *)&self->field_0x8 != '\0') {
    local_18.cxLeftWidth = 0;
    local_18.cxRightWidth = 0;
    local_18.cyTopHeight = 0;
    local_18.cyBottomHeight = *(int *)((int)&self->field_0x8 + 4);
    DwmExtendFrameIntoClientArea(*(HWND *)(self->pad_0x0 + 4),&local_18);
  }
  GhidraSecurityCheck(local_8 ^ (int)register0x00000010 - 4U);
  return;
}


