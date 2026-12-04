// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::DibSection
#include "../types.h"

// ==========================================================================
// UIBase::DibSection::DibSection
// Address: 10089d9a   Size: 37 bytes
// Mangled: ??0DibSection@UIBase@@QAE@XZ
// ==========================================================================
/* public: __thiscall UIBase::DibSection::DibSection(void) */

DibSection * __thiscall UIBase::DibSection::DibSection(DibSection *this)

{
  memset(this,0,0x2c);
  *(undefined4 *)(this->pad_0x10 + 0x1c) = 0;
  *(undefined4 *)&this->field_0x30 = 0;
  *(undefined4 *)((int)&this->field_0x30 + 4) = 0;
  *(undefined4 *)&this->field_0x38 = 0;
  return this;
}

// ==========================================================================
// UIBase::DibSection::Create
// Address: 10089dc5   Size: 220 bytes
// Mangled: ?Create@DibSection@UIBase@@QAE_NPAUHDC__@@III@Z
// ==========================================================================
/* public: bool __thiscall UIBase::DibSection::Create(struct HDC__ *,unsigned int,unsigned
   int,unsigned int) */

bool __thiscall
UIBase::DibSection::Create(DibSection *this,HDC__ *param_1,uint param_2,uint param_3,uint param_4)

{
  undefined1 uVar1;
  HBITMAP pHVar2;
  int iVar3;
  uint uVar4;
  BITMAPINFO *pBVar5;
  LONG *pLVar6;
  DibSection *pDVar7;
  void *local_38;
  BITMAPINFO local_34;
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)&(&local_34)[1].bmiHeader.biWidth;
  if ((param_3 != 0) && (param_4 != 0)) {
    pLVar6 = &local_34.bmiHeader.biWidth;
    for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pLVar6 = 0;
      pLVar6 = pLVar6 + 1;
    }
    local_34.bmiHeader.biPlanes = 1;
    local_34.bmiHeader.biBitCount = 0x20;
    uVar4 = (param_3 & 0x7ffffff) * 4 + 0xc >> 2;
    local_34.bmiHeader.biSize = 0x28;
    local_34.bmiHeader.biWidth = uVar4 & 0x3ffffffc;
    local_34.bmiHeader.biHeight = param_4;
    local_34.bmiHeader.biCompression = 0;
    local_38 = (void *)0x0;
    pHVar2 = CreateDIBSection(param_1,&local_34,0,&local_38,(HANDLE)0x0,0);
    if ((pHVar2 != (HBITMAP)0x0) && (local_38 != (void *)0x0)) {
      Free(this);
      pBVar5 = &local_34;
      pDVar7 = this;
      for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
        *(DWORD *)pDVar7->pad_0x0 = (pBVar5->bmiHeader).biSize;
        pBVar5 = (BITMAPINFO *)&(pBVar5->bmiHeader).biWidth;
        pDVar7 = (DibSection *)(pDVar7->pad_0x0 + 4);
      }
      *(HBITMAP *)(this->pad_0x10 + 0x1c) = pHVar2;
      *(void **)&this->field_0x30 = local_38;
      *(uint *)((int)&this->field_0x30 + 4) = param_3;
      *(uint *)&this->field_0x38 = (uVar4 & 0x7fffffc) << 2;
    }
  }
  uVar1 = __security_check_cookie(local_8 ^ (uint)&(&local_34)[1].bmiHeader.biWidth);
  return (bool)uVar1;
}

// ==========================================================================
// UIBase::DibSection::Create
// Address: 10089ea7   Size: 400 bytes
// Mangled: ?Create@DibSection@UIBase@@QAE_NPAUHDC__@@IABVBitmapData@Gdiplus@@_N@Z
// ==========================================================================
/* public: bool __thiscall UIBase::DibSection::Create(struct HDC__ *,unsigned int,class
   Gdiplus::BitmapData const &,bool) */

bool __thiscall
UIBase::DibSection::Create
          (DibSection *this,HDC__ *param_1,uint param_2,BitmapData *param_3,bool param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint local_14;
  uint local_10;
  uint local_c;
  
  if (*(int *)(param_3 + 0x10) != 0) {
    uVar1 = *(uint *)(param_3 + 4);
    uVar2 = *(uint *)param_3;
    bVar5 = Create(this,param_1,(uint)this,uVar2,uVar1);
    if (bVar5) {
      local_14 = 0;
      if (uVar1 != 0) {
        local_c = uVar1;
        do {
          local_c = local_c - 1;
          iVar3 = *(int *)&this->field_0x38;
          iVar7 = *(int *)(param_3 + 8) * local_14 + *(int *)(param_3 + 0x10);
          iVar4 = *(int *)&this->field_0x30;
          local_10 = 0;
          if (uVar2 != 0) {
            do {
              iVar6 = *(int *)(param_3 + 0xc);
              uVar8 = 0;
              if (iVar6 == 0x21808) {
                iVar6 = local_10 * 3;
                uVar8 = ((*(byte *)(iVar6 + 2 + iVar7) | 0xffffff00) << 8 |
                        (uint)*(byte *)(iVar6 + 1 + iVar7)) << 8 | (uint)*(byte *)(iVar6 + iVar7);
              }
              else if (iVar6 == 0x22009) {
                uVar8 = *(uint *)(iVar7 + local_10 * 4) | 0xff000000;
              }
              else if (iVar6 == 0xe200b) {
                uVar8 = *(uint *)(iVar7 + local_10 * 4);
              }
              else if (iVar6 == 0x26200a) {
                uVar8 = *(uint *)(iVar7 + local_10 * 4);
                if ((uVar8 & 0xff000000) != 0xff000000) {
                  uVar9 = uVar8 >> 0x18;
                  uVar8 = ((uVar8 & 0xff0000) * uVar9) / 0xff & 0xff0000 |
                          ((uVar8 & 0xff) * uVar9) / 0xff & 0xff |
                          ((uVar8 & 0xff00) * uVar9) / 0xff & 0xff00 | uVar8 & 0xff000000;
                }
              }
              uVar9 = local_10;
              if (param_4) {
                uVar9 = (uVar2 - local_10) - 1;
              }
              local_10 = local_10 + 1;
              *(uint *)(iVar3 * local_c + iVar4 + uVar9 * 4) = uVar8;
            } while (local_10 < uVar2);
          }
          local_14 = local_14 + 1;
        } while (local_14 < uVar1);
      }
      return true;
    }
  }
  return false;
}

// ==========================================================================
// UIBase::DibSection::Create
// Address: 1008a03d   Size: 86 bytes
// Mangled: ?Create@DibSection@UIBase@@QAE_NPAUHDC__@@IAAVBitmap@Gdiplus@@_N@Z
// ==========================================================================
/* public: bool __thiscall UIBase::DibSection::Create(struct HDC__ *,unsigned int,class
   Gdiplus::Bitmap &,bool) */

bool __thiscall
UIBase::DibSection::Create
          (DibSection *this,HDC__ *param_1,uint param_2,Bitmap *param_3,bool param_4)

{
  bool bVar1;
  int iVar2;
  Status SVar3;
  uint extraout_ECX;
  Image *local_24;
  BitmapData local_20 [28];
  
  GdipUtil::SmartLockBits::SmartLockBits((SmartLockBits *)&local_24,param_3);
  iVar2 = Gdiplus::Image::GetPixelFormat(local_24);
  SVar3 = GdipUtil::SmartLockBits::LockWholeBitmap((SmartLockBits *)&local_24,1,iVar2);
  if (SVar3 == 0) {
    bVar1 = Create(this,param_1,extraout_ECX,local_20,param_4);
  }
  else {
    bVar1 = false;
  }
  GdipUtil::SmartLockBits::Unlock((SmartLockBits *)&local_24);
  return bVar1;
}

// ==========================================================================
// UIBase::DibSection::Blend
// Address: 1008a099   Size: 198 bytes
// Mangled: ?Blend@DibSection@UIBase@@QAE_NIABV12@0@Z
// ==========================================================================
/* public: bool __thiscall UIBase::DibSection::Blend(unsigned int,class UIBase::DibSection const
   &,class UIBase::DibSection const &) */

bool __thiscall
UIBase::DibSection::Blend(DibSection *this,uint param_1,DibSection *param_2,DibSection *param_3)

{
  undefined *puVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puVar1 = UIBasePrivate::g_pfnMixBits;
  puStack_c = &DAT_10095b86;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((((*(int *)(this->pad_0x10 + 0x1c) == 0) || (*(int *)(param_2->pad_0x10 + 0x1c) == 0)) ||
      (*(int *)(param_3->pad_0x10 + 0x1c) == 0)) ||
     ((uVar4 = (uint)*(ushort *)((int)&this->field_0x8 + 6),
      uVar4 != *(ushort *)((int)&param_2->field_0x8 + 6) ||
      (uVar4 != *(ushort *)((int)&param_3->field_0x8 + 6))))) {
    bVar2 = false;
  }
  else {
    local_8 = 0;
    uVar5 = *(uint *)((int)&param_2->field_0x30 + 4);
    if (*(uint *)((int)&param_3->field_0x30 + 4) <= uVar5) {
      uVar5 = *(uint *)((int)&param_3->field_0x30 + 4);
    }
    uVar10 = *(undefined4 *)&this->field_0x38;
    if (*(uint *)((int)&this->field_0x30 + 4) < uVar5) {
      uVar5 = *(uint *)((int)&this->field_0x30 + 4);
    }
    uVar9 = *(undefined4 *)&param_3->field_0x38;
    uVar3 = *(uint *)&param_2->field_0x8;
    if (*(uint *)&param_3->field_0x8 <= *(uint *)&param_2->field_0x8) {
      uVar3 = *(uint *)&param_3->field_0x8;
    }
    uVar8 = *(undefined4 *)&param_2->field_0x38;
    if (*(uint *)&this->field_0x8 < uVar3) {
      uVar3 = *(uint *)&this->field_0x8;
    }
    uVar5 = uVar4 * uVar5 >> 3;
    uVar7 = *(undefined4 *)&this->field_0x30;
    uVar6 = *(undefined4 *)&param_3->field_0x30;
    uVar4 = *(uint *)&param_2->field_0x30;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors((ItemData *)param_1,uVar4);
    (*(code *)puVar1)(param_1,uVar4,uVar6,uVar7,uVar5,uVar3,uVar8,uVar9,uVar10);
    bVar2 = true;
  }
  ExceptionList = local_10;
  return bVar2;
}

// ==========================================================================
// UIBase::DibSection::CopyBits
// Address: 1008a170   Size: 175 bytes
// Mangled: ?CopyBits@DibSection@UIBase@@QAE_NABV12@IIIIII@Z
// ==========================================================================
/* public: bool __thiscall UIBase::DibSection::CopyBits(class UIBase::DibSection const &,unsigned
   int,unsigned int,unsigned int,unsigned int,unsigned int,unsigned int) */

bool __thiscall
UIBase::DibSection::CopyBits
          (DibSection *this,DibSection *param_1,uint param_2,uint param_3,uint param_4,uint param_5,
          uint param_6,uint param_7)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  size_t sVar6;
  void *pvVar7;
  void *pvVar8;
  int local_8;
  
  uVar1 = *(ushort *)((int)&this->field_0x8 + 6);
  if (uVar1 == *(ushort *)((int)&param_1->field_0x8 + 6)) {
    uVar4 = *(uint *)((int)&this->field_0x30 + 4);
    uVar2 = *(uint *)&param_1->field_0x8;
    if (*(int *)((int)&param_1->field_0x30 + 4) < (int)uVar4) {
      uVar4 = *(uint *)((int)&param_1->field_0x30 + 4);
    }
    uVar3 = *(uint *)&this->field_0x8;
    if ((int)param_6 < (int)uVar4) {
      uVar4 = param_6;
    }
    uVar5 = uVar3;
    if ((int)uVar2 < (int)uVar3) {
      uVar5 = uVar2;
    }
    if ((int)param_7 < (int)uVar5) {
      uVar5 = param_7;
    }
    if ((0 < (int)uVar4) && (0 < (int)uVar5)) {
      sVar6 = (uVar1 >> 3) * uVar4;
      pvVar7 = (void *)((uVar2 - uVar5) * *(int *)&param_1->field_0x38 +
                       *(int *)&param_1->field_0x30);
      pvVar8 = (void *)((uVar3 - uVar5) * *(int *)&this->field_0x38 + *(int *)&this->field_0x30);
      memcpy(pvVar8,pvVar7,sVar6);
      if (1 < (int)uVar5) {
        local_8 = uVar5 - 1;
        do {
          pvVar8 = (void *)((int)pvVar8 + *(int *)&this->field_0x38);
          pvVar7 = (void *)((int)pvVar7 + *(int *)&param_1->field_0x38);
          memcpy(pvVar8,pvVar7,sVar6);
          local_8 = local_8 + -1;
        } while (local_8 != 0);
      }
      return true;
    }
  }
  return false;
}

// ==========================================================================
// UIBase::DibSection::Free
// Address: 1008a225   Size: 50 bytes
// Mangled: ?Free@DibSection@UIBase@@QAEXXZ
// ==========================================================================
/* public: void __thiscall UIBase::DibSection::Free(void) */

void __thiscall UIBase::DibSection::Free(DibSection *this)

{
  if (*(int *)(this->pad_0x10 + 0x1c) != 0) {
    DeleteObject(*(HGDIOBJ *)(this->pad_0x10 + 0x1c));
  }
  memset(this,0,0x2c);
  *(undefined4 *)(this->pad_0x10 + 0x1c) = 0;
  *(undefined4 *)&this->field_0x30 = 0;
  *(undefined4 *)((int)&this->field_0x30 + 4) = 0;
  *(undefined4 *)&this->field_0x38 = 0;
  return;
}

