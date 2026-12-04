// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus__StringFormat
#include "../types.h"

// ==========================================================================
// Gdiplus__StringFormat__GetFormatFlags
// Address: 18003df48   Size: 51 bytes
// Mangled: ?GetFormatFlags@StringFormat@Gdiplus@@QEBAHXZ
// ==========================================================================
/* public: int __cdecl Gdiplus__StringFormat__GetFormatFlags(void)const __ptr64 */

int __thiscall Gdiplus__StringFormat__GetFormatFlags(StringFormat *self)

{
  int iVar1;
  int local_res8 [8];
  
  local_res8[0] = 0;
  iVar1 = GdipGetStringFormatFlags(*(undefined8 *)self->pad_0x0,local_res8);
  if (iVar1 != 0) {
    *(int *)&self->field_0x8 = iVar1;
  }
  return local_res8[0];
}

// ==========================================================================
// Gdiplus__StringFormat__SetFormatFlags
// Address: 1800406bc   Size: 43 bytes
// Mangled: ?SetFormatFlags@StringFormat@Gdiplus@@QEAA?AW4Status@2@H@Z
// ==========================================================================
/* public: enum Gdiplus__Status __cdecl Gdiplus__StringFormat__SetFormatFlags(int) __ptr64 */

Status __thiscall Gdiplus__StringFormat__SetFormatFlags(StringFormat *self,int param_1)

{
  Status SVar1;
  Status SVar2;
  undefined4 in_register_00000014;
  
  SVar1 = GdipSetStringFormatFlags
                    (*(undefined8 *)self->pad_0x0,CONCAT44(in_register_00000014,param_1));
  SVar2 = 0;
  if (SVar1 != 0) {
    *(Status *)&self->field_0x8 = SVar1;
    SVar2 = SVar1;
  }
  return SVar2;
}

// ==========================================================================
// Gdiplus__StringFormat__SetHotkeyPrefix
// Address: 1800406f0   Size: 43 bytes
// Mangled: ?SetHotkeyPrefix@StringFormat@Gdiplus@@QEAA?AW4Status@2@W4HotkeyPrefix@2@@Z
// ==========================================================================
/* public: enum Gdiplus__Status __cdecl Gdiplus__StringFormat__SetHotkeyPrefix(enum
   Gdiplus__HotkeyPrefix) __ptr64 */

Status __thiscall Gdiplus__StringFormat__SetHotkeyPrefix(StringFormat *self,HotkeyPrefix param_1)

{
  Status SVar1;
  Status SVar2;
  undefined4 in_register_00000014;
  
  SVar1 = GdipSetStringFormatHotkeyPrefix
                    (*(undefined8 *)self->pad_0x0,CONCAT44(in_register_00000014,param_1));
  SVar2 = 0;
  if (SVar1 != 0) {
    *(Status *)&self->field_0x8 = SVar1;
    SVar2 = SVar1;
  }
  return SVar2;
}

// ==========================================================================
// Gdiplus__StringFormat__SetTrimming
// Address: 180040724   Size: 43 bytes
// Mangled: ?SetTrimming@StringFormat@Gdiplus@@QEAA?AW4Status@2@W4StringTrimming@2@@Z
// ==========================================================================
/* public: enum Gdiplus__Status __cdecl Gdiplus__StringFormat__SetTrimming(enum
   Gdiplus__StringTrimming) __ptr64 */

Status __thiscall Gdiplus__StringFormat__SetTrimming(StringFormat *self,StringTrimming param_1)

{
  Status SVar1;
  Status SVar2;
  undefined4 in_register_00000014;
  
  SVar1 = GdipSetStringFormatTrimming
                    (*(undefined8 *)self->pad_0x0,CONCAT44(in_register_00000014,param_1));
  SVar2 = 0;
  if (SVar1 != 0) {
    *(Status *)&self->field_0x8 = SVar1;
    SVar2 = SVar1;
  }
  return SVar2;
}

// ==========================================================================
// Gdiplus__StringFormat__SetLineAlignment
// Address: 180045938   Size: 43 bytes
// Mangled: ?SetLineAlignment@StringFormat@Gdiplus@@QEAA?AW4Status@2@W4StringAlignment@2@@Z
// ==========================================================================
/* public: enum Gdiplus__Status __cdecl Gdiplus__StringFormat__SetLineAlignment(enum
   Gdiplus__StringAlignment) __ptr64 */

Status __thiscall
Gdiplus__StringFormat__SetLineAlignment(StringFormat *self,StringAlignment param_1)

{
  Status SVar1;
  Status SVar2;
  undefined4 in_register_00000014;
  
  SVar1 = GdipSetStringFormatLineAlign
                    (*(undefined8 *)self->pad_0x0,CONCAT44(in_register_00000014,param_1));
  SVar2 = 0;
  if (SVar1 != 0) {
    *(Status *)&self->field_0x8 = SVar1;
    SVar2 = SVar1;
  }
  return SVar2;
}

// ==========================================================================
// Gdiplus__StringFormat__SetDigitSubstitution
// Address: 1800707dc   Size: 48 bytes
// Mangled: ?SetDigitSubstitution@StringFormat@Gdiplus@@QEAA?AW4Status@2@GW4StringDigitSubstitute@2@@Z
// ==========================================================================
/* public: enum Gdiplus__Status __cdecl Gdiplus__StringFormat__SetDigitSubstitution(unsigned
   short,enum Gdiplus__StringDigitSubstitute) __ptr64 */

Status __thiscall
Gdiplus__StringFormat__SetDigitSubstitution
          (StringFormat *self,ushort param_1,StringDigitSubstitute param_2)

{
  Status SVar1;
  Status SVar2;
  
  SVar1 = GdipSetStringFormatDigitSubstitution(*(undefined8 *)self->pad_0x0,0x400);
  SVar2 = 0;
  if (SVar1 != 0) {
    *(Status *)&self->field_0x8 = SVar1;
    SVar2 = SVar1;
  }
  return SVar2;
}

// ==========================================================================
// Gdiplus__StringFormat__StringFormat
// Address: 180073bbc   Size: 49 bytes
// Mangled: ??0StringFormat@Gdiplus@@QEAA@PEBV01@@Z
// ==========================================================================
/* public: __cdecl Gdiplus__StringFormat__StringFormat(class Gdiplus__StringFormat const * __ptr64)
   __ptr64 */

StringFormat * __thiscall
Gdiplus__StringFormat__StringFormat(StringFormat *self,StringFormat *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = 0;
  *(undefined8 *)self->pad_0x0 = 0;
  if (param_1 != (StringFormat *)0x0) {
    uVar2 = *(undefined8 *)param_1->pad_0x0;
  }
  uVar1 = GdipCloneStringFormat(uVar2,self);
  *(undefined4 *)&self->field_0x8 = uVar1;
  return self;
}

// ==========================================================================
// Gdiplus__StringFormat__GetAlignment
// Address: 180073dd8   Size: 51 bytes
// Mangled: ?GetAlignment@StringFormat@Gdiplus@@QEBA?AW4StringAlignment@2@XZ
// ==========================================================================
/* public: enum Gdiplus__StringAlignment __cdecl Gdiplus__StringFormat__GetAlignment(void)const
   __ptr64 */

StringAlignment __thiscall Gdiplus__StringFormat__GetAlignment(StringFormat *self)

{
  int iVar1;
  StringAlignment local_res8 [8];
  
  local_res8[0] = 0;
  iVar1 = GdipGetStringFormatAlign(*(undefined8 *)self->pad_0x0,local_res8);
  if (iVar1 != 0) {
    *(int *)&self->field_0x8 = iVar1;
  }
  return local_res8[0];
}

// ==========================================================================
// Gdiplus__StringFormat__SetAlignment
// Address: 180074740   Size: 43 bytes
// Mangled: ?SetAlignment@StringFormat@Gdiplus@@QEAA?AW4Status@2@W4StringAlignment@2@@Z
// ==========================================================================
/* public: enum Gdiplus__Status __cdecl Gdiplus__StringFormat__SetAlignment(enum
   Gdiplus__StringAlignment) __ptr64 */

Status __thiscall Gdiplus__StringFormat__SetAlignment(StringFormat *self,StringAlignment param_1)

{
  Status SVar1;
  Status SVar2;
  undefined4 in_register_00000014;
  
  SVar1 = GdipSetStringFormatAlign
                    (*(undefined8 *)self->pad_0x0,CONCAT44(in_register_00000014,param_1));
  SVar2 = 0;
  if (SVar1 != 0) {
    *(Status *)&self->field_0x8 = SVar1;
    SVar2 = SVar1;
  }
  return SVar2;
}

