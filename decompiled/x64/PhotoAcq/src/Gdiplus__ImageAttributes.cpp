// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus::ImageAttributes
#include "../types.h"

// ==========================================================================
// Gdiplus::ImageAttributes::~ImageAttributes
// Address: 1800470fc   Size: 10 bytes
// Mangled: ??1ImageAttributes@Gdiplus@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Gdiplus::ImageAttributes::~ImageAttributes(void) __ptr64 */

void __thiscall Gdiplus::ImageAttributes::~ImageAttributes(ImageAttributes *this)

{
                    /* WARNING: Could not recover jumptable at 0x0001800470ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GdipDisposeImageAttributes(*(undefined8 *)this->pad_0x0);
  return;
}

// ==========================================================================
// Gdiplus::ImageAttributes::SetWrapMode
// Address: 180047ce8   Size: 47 bytes
// Mangled: ?SetWrapMode@ImageAttributes@Gdiplus@@QEAA?AW4Status@2@W4WrapMode@2@AEBVColor@2@H@Z
// ==========================================================================
/* public: enum Gdiplus::Status __cdecl Gdiplus::ImageAttributes::SetWrapMode(enum
   Gdiplus::WrapMode,class Gdiplus::Color const & __ptr64,int) __ptr64 */

Status __thiscall
Gdiplus::ImageAttributes::SetWrapMode
          (ImageAttributes *this,WrapMode param_1,Color *param_2,int param_3)

{
  Status SVar1;
  
  SVar1 = GdipSetImageAttributesWrapMode
                    (*(undefined8 *)this->pad_0x0,param_1,*(undefined4 *)param_2,0);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&this->field_0x8 = SVar1;
  }
  return SVar1;
}

