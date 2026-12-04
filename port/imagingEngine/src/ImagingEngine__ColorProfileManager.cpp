// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ColorProfileManager
#include "../compat.h"

// ==========================================================================
// ImagingEngine__ColorProfileManager__GhidraQ_scalar_deleting_destructor
// Address: 1003e4e0   Size: 160 bytes
// Mangled: ??_GColorProfileManager@ImagingEngine@@QAEPAXI@Z
// ==========================================================================
/* public: void * __thiscall ImagingEngine__ColorProfileManager__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__ColorProfileManager___scalar_deleting_destructor_
          (ColorProfileManager *self,uint param_1)

{
  CNodeVariable *this_00;
  undefined4 *puVar1;
  undefined4 uVar2;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)((int)&self->field_0x8 + 4));
  if (*(undefined4 **)&self->field_0x8 != (undefined4 *)0x0) {
    uVar2 = 1;
    this_00 = *(CNodeVariable **)**(undefined4 **)&self->field_0x8;
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(uVar2);
    *(undefined4 *)&self->field_0x8 = 0;
  }
  puVar1 = *(undefined4 **)(self->pad_0x0 + 4);
  if (puVar1 != (undefined4 *)0x0) {
    if ((void *)*puVar1 != (void *)0x0) {
      BasePrivate__Delete((void *)*puVar1);
      *puVar1 = 0;
    }
    operator_delete(puVar1,8);
    *(undefined4 *)(self->pad_0x0 + 4) = 0;
  }
  puVar1 = *(undefined4 **)self->pad_0x0;
  if (puVar1 != (undefined4 *)0x0) {
    if ((void *)*puVar1 != (void *)0x0) {
      BasePrivate__Delete((void *)*puVar1);
      *puVar1 = 0;
    }
    operator_delete(puVar1,8);
    *(undefined4 *)self->pad_0x0 = 0;
  }
  operator_delete(self,0x24);
  return self;
}

// ==========================================================================
// ColorProfileManager__GetColorProfileSRGB
// Address: 100cc750   Size: 259 bytes
// Mangled: ?GetColorProfileSRGB@ColorProfileManager@ImagingEngine@@QAEPBVColorProfileSRGB@2@XZ
// ==========================================================================
/* public: class ColorProfileSRGB const * __thiscall
   ImagingEngine_ColorProfileManager_GetColorProfileSRGB(void) */

ColorProfileSRGB * __thiscall
ImagingEngine_ColorProfileManager_GetColorProfileSRGB(ColorProfileManager *self)

{
  CNodeVariable *this_00;
  tagPROFILE *ptVar1;
  ColorProfile *pCVar2;
  uchar **unaff_EDI;
  undefined4 uVar3;
  tagPROFILE local_2c [12];
  LPCRITICAL_SECTION local_20;
  char local_1c;
  ColorProfile *local_18;
  ColorProfile *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c30ff;
  local_10 = ExceptionList;
  ptVar1 = (tagPROFILE *)(___security_cookie ^ (uint)(local_2c + 0x28));
  ExceptionList = &local_10;
  if (*(int *)&self->field_0x8 == 0) {
    local_20 = (LPCRITICAL_SECTION)((int)&self->field_0x8 + 4);
    local_1c = '\0';
    ATL_CCritSecLock_Lock((CCritSecLock *)&local_20);
    GhidraSub(&(local_8), 0, 1) = 0;
    GhidraSub(&(local_8), 1, 3) = 0;
    if (*(int *)&self->field_0x8 == 0) {
      pCVar2 = BasePrivate__New(0x170,true);
      GhidraSub(&(local_8), 0, 1) = 1;
      local_18 = pCVar2;
      if (pCVar2 == (ColorProfile *)0x0) {
        pCVar2 = (ColorProfile *)0x0;
      }
      else {
        ColorProfile__ColorProfile(pCVar2);
        *(undefined ***)pCVar2->pad_0x0 = &ColorProfileSRGB___vftable_;
        local_14 = (void *)0x0;
        GhidraSub(&(local_8), 0, 1) = 3;
        ColorProfile__BuildSRgbProfile(ptVar1,unaff_EDI);
        ColorProfile__LoadColorProfile(pCVar2,local_2c,true);
        if (local_14 != (void *)0x0) {
          BasePrivate__Delete(local_14);
        }
      }
      local_14 = *(ColorProfile **)&self->field_0x8;
      if (local_14 != pCVar2) {
        if (local_14 != (ColorProfile *)0x0) {
          uVar3 = 1;
          this_00 = (CNodeVariable *)**(undefined4 **)GhidraSub(&(local_14), 0x0, 8);
          D3DXShader_CNodeVariable_Print(this_00);
          ((code)this_00)(uVar3);
        }
        *(ColorProfile **)&self->field_0x8 = pCVar2;
      }
    }
    if (local_1c != '\0') {
      LeaveCriticalSection(local_20);
    }
  }
  ExceptionList = local_10;
  return *(ColorProfileSRGB **)&self->field_0x8;
}

