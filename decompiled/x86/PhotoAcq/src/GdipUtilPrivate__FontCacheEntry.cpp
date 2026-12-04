// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtilPrivate::FontCacheEntry
#include "../types.h"

// ==========================================================================
// GdipUtilPrivate::FontCacheEntry::FontCacheEntry
// Address: 10068fe0   Size: 19 bytes
// Mangled: ??0FontCacheEntry@GdipUtilPrivate@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdipUtilPrivate::FontCacheEntry::FontCacheEntry(void) */

FontCacheEntry * __thiscall GdipUtilPrivate::FontCacheEntry::FontCacheEntry(FontCacheEntry *this)

{
  *(undefined4 *)this->pad_0x0 = 0;
  this->pad_0x0[4] = 0;
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  *(undefined4 *)&this->field_0x10 = 0;
  return this;
}

// ==========================================================================
// GdipUtilPrivate::FontCacheEntry::~FontCacheEntry
// Address: 10069000   Size: 8 bytes
// Mangled: ??1FontCacheEntry@GdipUtilPrivate@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdipUtilPrivate::FontCacheEntry::~FontCacheEntry(void) */

void __thiscall GdipUtilPrivate::FontCacheEntry::~FontCacheEntry(FontCacheEntry *this)

{
  Base::Ptr<Gdiplus::Font>::Release((Ptr<Gdiplus::Font> *)&this->field_0x8);
  return;
}

// ==========================================================================
// GdipUtilPrivate::FontCacheEntry::CheckFontAndAttachOrDelete
// Address: 1006900e   Size: 54 bytes
// Mangled: ?CheckFontAndAttachOrDelete@FontCacheEntry@GdipUtilPrivate@@AAE_NPAVFont@Gdiplus@@@Z
// ==========================================================================
/* private: bool __thiscall GdipUtilPrivate::FontCacheEntry::CheckFontAndAttachOrDelete(class
   Gdiplus::Font *) */

bool __thiscall
GdipUtilPrivate::FontCacheEntry::CheckFontAndAttachOrDelete(FontCacheEntry *this,Font *param_1)

{
  if (param_1 != (Font *)0x0) {
    if (*(int *)(param_1 + 4) == 0) {
      Base::Ptr<Gdiplus::Font>::Attach((Ptr<Gdiplus::Font> *)&this->field_0x8,param_1);
      return true;
    }
    GdipDeleteFont(*(undefined4 *)param_1);
    GdipFree(param_1);
  }
  return false;
}

// ==========================================================================
// GdipUtilPrivate::FontCacheEntry::CreateFontFromFamily
// Address: 1006904a   Size: 183 bytes
// Mangled: ?CreateFontFromFamily@FontCacheEntry@GdipUtilPrivate@@AAE_NPBVFontFamily@Gdiplus@@HM@Z
// ==========================================================================
/* private: bool __thiscall GdipUtilPrivate::FontCacheEntry::CreateFontFromFamily(class
   Gdiplus::FontFamily const *,int,float) */

bool __thiscall
GdipUtilPrivate::FontCacheEntry::CreateFontFromFamily
          (FontCacheEntry *this,FontFamily *param_1,int param_2,float param_3)

{
  int iVar1;
  bool bVar2;
  Font *pFVar3;
  undefined4 uVar4;
  Unit unaff_EDI;
  undefined4 in_XMM3_Da;
  FontCacheEntry *local_c;
  undefined4 local_8;
  
  if ((param_1 != (FontFamily *)0x0) &&
     (iVar1 = *(int *)(param_1 + 4), *(undefined4 *)(param_1 + 4) = 0, iVar1 == 0)) {
    local_c = this;
    local_8 = in_XMM3_Da;
    local_c = (FontCacheEntry *)GdipAlloc(8);
    if (local_c == (FontCacheEntry *)0x0) {
      pFVar3 = (Font *)0x0;
    }
    else {
      pFVar3 = (Font *)Gdiplus::Font::Font((Font *)local_c,param_1,(float)param_2,3,unaff_EDI);
    }
    bVar2 = CheckFontAndAttachOrDelete(this,pFVar3);
    if (bVar2) {
      return true;
    }
    if (param_2 != 0) {
      pFVar3 = (Font *)GdipAlloc(8);
      if (pFVar3 == (Font *)0x0) {
        pFVar3 = (Font *)0x0;
        local_c = (FontCacheEntry *)0x0;
      }
      else {
        local_c = (FontCacheEntry *)0x0;
        uVar4 = GdipCreateFont(*(undefined4 *)param_1,local_8,0,3,&local_c);
        *(undefined4 *)(pFVar3 + 4) = uVar4;
        *(FontCacheEntry **)pFVar3 = local_c;
      }
      bVar2 = CheckFontAndAttachOrDelete(this,pFVar3);
      if (bVar2) {
        return true;
      }
    }
  }
  return false;
}

// ==========================================================================
// GdipUtilPrivate::FontCacheEntry::CreateFontW
// Address: 10069107   Size: 379 bytes
// Mangled: ?CreateFontW@FontCacheEntry@GdipUtilPrivate@@AAE_NXZ
// ==========================================================================
/* private: bool __thiscall GdipUtilPrivate::FontCacheEntry::CreateFontW(void) */

bool __thiscall GdipUtilPrivate::FontCacheEntry::CreateFontW(FontCacheEntry *this)

{
  uint uVar1;
  bool bVar2;
  undefined1 uVar3;
  int iVar4;
  FontFamily *pFVar5;
  Font *pFVar6;
  uint uVar7;
  int iVar8;
  FontCollection *unaff_EDI;
  float fVar9;
  int iVar10;
  Unit UVar11;
  undefined4 local_2c;
  HDC local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  wchar_t local_18 [8];
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_18 + 10);
  builtin_wcsncpy(local_18,L"Tahoma",7);
  iVar10 = *(int *)((int)&this->field_0x8 + 4);
  if (iVar10 != 0) {
    iVar8 = 0x1c;
    if (*(short *)(iVar10 + 0x1c) == 0x40) {
      iVar8 = 0x1e;
    }
    local_2c = 0;
    local_28 = GetDC((HWND)0x0);
    uVar1 = **(uint **)((int)&this->field_0x8 + 4);
    uVar7 = (int)uVar1 >> 0x1f;
    local_1c = (float)(int)((uVar1 ^ uVar7) - uVar7);
    iVar4 = GetDeviceCaps(local_28,0x5a);
    if (0 < iVar4) {
      local_1c = (local_1c * 72.0) / (float)iVar4;
    }
    local_24 = 0;
    local_20 = GdipCreateFontFamilyFromName(iVar8 + iVar10,0,&local_24);
    bVar2 = CreateFontFromFamily
                      (this,(FontFamily *)&local_24,*(int *)&this->field_0x10,(float)unaff_EDI);
    if (!bVar2) {
      iVar10 = *(int *)&this->field_0x10;
      pFVar5 = Gdiplus::FontFamily::GenericSansSerif();
      fVar9 = 2.6539276e-29;
      bVar2 = CreateFontFromFamily(this,pFVar5,iVar10,(float)unaff_EDI);
      if (!bVar2) {
        UVar11 = 8;
        iVar10 = 0x100691ff;
        pFVar6 = (Font *)GdipAlloc(8);
        if (pFVar6 == (Font *)0x0) {
          pFVar6 = (Font *)0x0;
        }
        else {
          pFVar6 = (Font *)Gdiplus::Font::Font(pFVar6,(ushort *)local_18,fVar9,iVar10,UVar11,
                                               unaff_EDI);
        }
        bVar2 = CheckFontAndAttachOrDelete(this,pFVar6);
        if (!bVar2) {
          UVar11 = 8;
          iVar10 = 0x10069231;
          pFVar6 = (Font *)GdipAlloc(8);
          if (pFVar6 == (Font *)0x0) {
            pFVar6 = (Font *)0x0;
          }
          else {
            pFVar6 = (Font *)Gdiplus::Font::Font(pFVar6,(ushort *)local_18,fVar9,iVar10,UVar11,
                                                 unaff_EDI);
          }
          CheckFontAndAttachOrDelete(this,pFVar6);
          GdipDeleteFontFamily(local_24);
          GdiUtil::AutoWindowDC::~AutoWindowDC((AutoWindowDC *)&local_2c);
          goto LAB_10069273;
        }
      }
    }
    GdipDeleteFontFamily(local_24);
    GdiUtil::AutoWindowDC::~AutoWindowDC((AutoWindowDC *)&local_2c);
  }
LAB_10069273:
  uVar3 = __security_check_cookie(local_8 ^ (uint)(local_18 + 10));
  return (bool)uVar3;
}

