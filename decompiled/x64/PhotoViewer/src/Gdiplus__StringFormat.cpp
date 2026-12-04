// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus::StringFormat
#include "../types.h"

// ==========================================================================
// Gdiplus::StringFormat::SetHotkeyPrefix
// Address: 180029e88   Size: 43 bytes
// Mangled: ?SetHotkeyPrefix@StringFormat@Gdiplus@@QEAA?AW4Status@2@W4HotkeyPrefix@2@@Z
// ==========================================================================
/* public: enum Gdiplus::Status __cdecl Gdiplus::StringFormat::SetHotkeyPrefix(enum
   Gdiplus::HotkeyPrefix) __ptr64 */

Status __thiscall Gdiplus::StringFormat::SetHotkeyPrefix(StringFormat *this,HotkeyPrefix param_1)

{
  Status SVar1;
  Status SVar2;
  undefined4 in_register_00000014;
  
  SVar1 = GdipSetStringFormatHotkeyPrefix
                    (*(undefined8 *)this->pad_0x0,CONCAT44(in_register_00000014,param_1));
  SVar2 = 0;
  if (SVar1 != 0) {
    *(Status *)&this->field_0x8 = SVar1;
    SVar2 = SVar1;
  }
  return SVar2;
}

// ==========================================================================
// Gdiplus::StringFormat::SetFormatFlags
// Address: 18002b3c8   Size: 43 bytes
// Mangled: ?SetFormatFlags@StringFormat@Gdiplus@@QEAA?AW4Status@2@H@Z
// ==========================================================================
/* public: enum Gdiplus::Status __cdecl Gdiplus::StringFormat::SetFormatFlags(int) __ptr64 */

Status __thiscall Gdiplus::StringFormat::SetFormatFlags(StringFormat *this,int param_1)

{
  Status SVar1;
  Status SVar2;
  undefined4 in_register_00000014;
  
  SVar1 = GdipSetStringFormatFlags
                    (*(undefined8 *)this->pad_0x0,CONCAT44(in_register_00000014,param_1));
  SVar2 = 0;
  if (SVar1 != 0) {
    *(Status *)&this->field_0x8 = SVar1;
    SVar2 = SVar1;
  }
  return SVar2;
}

// ==========================================================================
// Gdiplus::StringFormat::StringFormat
// Address: 180035664   Size: 49 bytes
// Mangled: ??0StringFormat@Gdiplus@@QEAA@PEBV01@@Z
// ==========================================================================
/* public: __cdecl Gdiplus::StringFormat::StringFormat(class Gdiplus::StringFormat const * __ptr64)
   __ptr64 */

StringFormat * __thiscall
Gdiplus::StringFormat::StringFormat(StringFormat *this,StringFormat *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = 0;
  *(undefined8 *)this->pad_0x0 = 0;
  if (param_1 != (StringFormat *)0x0) {
    uVar2 = *(undefined8 *)param_1->pad_0x0;
  }
  uVar1 = GdipCloneStringFormat(uVar2,this);
  *(undefined4 *)&this->field_0x8 = uVar1;
  return this;
}

// ==========================================================================
// Gdiplus::StringFormat::~StringFormat
// Address: 180036870   Size: 10 bytes
// Mangled: ??1StringFormat@Gdiplus@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Gdiplus::StringFormat::~StringFormat(void) __ptr64 */

void __thiscall Gdiplus::StringFormat::~StringFormat(StringFormat *this)

{
                    /* WARNING: Could not recover jumptable at 0x000180036873. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GdipDeleteStringFormat(*(undefined8 *)this->pad_0x0);
  return;
}

// ==========================================================================
// Gdiplus::StringFormat::SetAlignment
// Address: 18005c3f4   Size: 43 bytes
// Mangled: ?SetAlignment@StringFormat@Gdiplus@@QEAA?AW4Status@2@W4StringAlignment@2@@Z
// ==========================================================================
/* public: enum Gdiplus::Status __cdecl Gdiplus::StringFormat::SetAlignment(enum
   Gdiplus::StringAlignment) __ptr64 */

Status __thiscall Gdiplus::StringFormat::SetAlignment(StringFormat *this,StringAlignment param_1)

{
  Status SVar1;
  Status SVar2;
  undefined4 in_register_00000014;
  
  SVar1 = GdipSetStringFormatAlign
                    (*(undefined8 *)this->pad_0x0,CONCAT44(in_register_00000014,param_1));
  SVar2 = 0;
  if (SVar1 != 0) {
    *(Status *)&this->field_0x8 = SVar1;
    SVar2 = SVar1;
  }
  return SVar2;
}

// ==========================================================================
// Gdiplus::StringFormat::SetLineAlignment
// Address: 18005c61c   Size: 43 bytes
// Mangled: ?SetLineAlignment@StringFormat@Gdiplus@@QEAA?AW4Status@2@W4StringAlignment@2@@Z
// ==========================================================================
/* public: enum Gdiplus::Status __cdecl Gdiplus::StringFormat::SetLineAlignment(enum
   Gdiplus::StringAlignment) __ptr64 */

Status __thiscall
Gdiplus::StringFormat::SetLineAlignment(StringFormat *this,StringAlignment param_1)

{
  Status SVar1;
  Status SVar2;
  undefined4 in_register_00000014;
  
  SVar1 = GdipSetStringFormatLineAlign
                    (*(undefined8 *)this->pad_0x0,CONCAT44(in_register_00000014,param_1));
  SVar2 = 0;
  if (SVar1 != 0) {
    *(Status *)&this->field_0x8 = SVar1;
    SVar2 = SVar1;
  }
  return SVar2;
}

// ==========================================================================
// Gdiplus::StringFormat::SetDigitSubstitution
// Address: 180077e10   Size: 48 bytes
// Mangled: ?SetDigitSubstitution@StringFormat@Gdiplus@@QEAA?AW4Status@2@GW4StringDigitSubstitute@2@@Z
// ==========================================================================
/* public: enum Gdiplus::Status __cdecl Gdiplus::StringFormat::SetDigitSubstitution(unsigned
   short,enum Gdiplus::StringDigitSubstitute) __ptr64 */

Status __thiscall
Gdiplus::StringFormat::SetDigitSubstitution
          (StringFormat *this,ushort param_1,StringDigitSubstitute param_2)

{
  Status SVar1;
  Status SVar2;
  
  SVar1 = GdipSetStringFormatDigitSubstitution(*(undefined8 *)this->pad_0x0,0x400);
  SVar2 = 0;
  if (SVar1 != 0) {
    *(Status *)&this->field_0x8 = SVar1;
    SVar2 = SVar1;
  }
  return SVar2;
}

