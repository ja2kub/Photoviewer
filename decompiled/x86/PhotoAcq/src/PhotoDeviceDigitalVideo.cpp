// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoDeviceDigitalVideo
#include "../types.h"

// ==========================================================================
// PhotoDeviceDigitalVideo::MatchesPnpId
// Address: 1001ffd0   Size: 29 bytes
// Mangled: ?MatchesPnpId@PhotoDeviceDigitalVideo@@UBE_NPBG@Z
// ==========================================================================
/* public: virtual bool __thiscall PhotoDeviceDigitalVideo::MatchesPnpId(unsigned short const
   *)const  */

bool __thiscall PhotoDeviceDigitalVideo::MatchesPnpId(PhotoDeviceDigitalVideo *this,ushort *param_1)

{
  int iVar1;
  
  iVar1 = o__wcsicmp(*(undefined4 *)&this->field_0x8,param_1);
  return (bool)('\x01' - (iVar1 != 0));
}

// ==========================================================================
// PhotoDeviceDigitalVideo::PhotoDeviceDigitalVideo
// Address: 10021cfd   Size: 58 bytes
// Mangled: ??0PhotoDeviceDigitalVideo@@AAE@PBG0@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: __thiscall PhotoDeviceDigitalVideo::PhotoDeviceDigitalVideo(unsigned short const
   *,unsigned short const *) */

PhotoDeviceDigitalVideo * __thiscall
PhotoDeviceDigitalVideo::PhotoDeviceDigitalVideo
          (PhotoDeviceDigitalVideo *this,ushort *param_1,ushort *param_2)

{
  PhotoDeviceBase::PhotoDeviceBase((PhotoDeviceBase *)this,param_1,6);
  this->vftable = (PhotoDeviceDigitalVideo_vtbl *)&_vftable_;
  Base::String::operator=((String *)&this->field_0x10,param_2);
  return this;
}

// ==========================================================================
// PhotoDeviceDigitalVideo::GetIcon
// Address: 10021d40   Size: 47 bytes
// Mangled: ?GetIcon@PhotoDeviceDigitalVideo@@UAEPAUHICON__@@I@Z
// ==========================================================================
/* public: virtual struct HICON__ * __thiscall PhotoDeviceDigitalVideo::GetIcon(unsigned int) */

HICON__ * __thiscall PhotoDeviceDigitalVideo::GetIcon(PhotoDeviceDigitalVideo *this,uint param_1)

{
  HICON__ *pHVar1;
  
  pHVar1 = LoadImageW((HINSTANCE)&IMAGE_DOS_HEADER_10000000,(LPCWSTR)&DAT_00000005,1,param_1,param_1
                      ,0);
  if (pHVar1 == (HICON__ *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  return pHVar1;
}

// ==========================================================================
// PhotoDeviceDigitalVideo::GetFriendlyName
// Address: 10021d80   Size: 29 bytes
// Mangled: ?GetFriendlyName@PhotoDeviceDigitalVideo@@UAE?AVString@Base@@XZ
// ==========================================================================
/* public: virtual class Base::String __thiscall PhotoDeviceDigitalVideo::GetFriendlyName(void) */

void __thiscall PhotoDeviceDigitalVideo::GetFriendlyName(PhotoDeviceDigitalVideo *this)

{
  CStringData *pCVar1;
  int *in_stack_00000004;
  
  pCVar1 = ATL::CSimpleStringT<unsigned_short,0>::CloneData((CStringData *)this);
  *in_stack_00000004 = (int)(pCVar1 + 0x10);
  return;
}

// ==========================================================================
// PhotoDeviceDigitalVideo::IsHiDefCaptureEnabled
// Address: 10021da3   Size: 49941 bytes
// Mangled: ?IsHiDefCaptureEnabled@PhotoDeviceDigitalVideo@@CG_NXZ
// ==========================================================================
/* NOTE: vtable typing temporarily disabled for this function (decompiler loop) */

/* WARNING: Removing unreachable block (ram,0x10022bf1) */
/* WARNING: Removing unreachable block (ram,0x10022c23) */
/* WARNING: Removing unreachable block (ram,0x10022c43) */
/* WARNING: Removing unreachable block (ram,0x10022c5d) */
/* WARNING: Removing unreachable block (ram,0x10022dc9) */
/* WARNING: Removing unreachable block (ram,0x1002af09) */
/* WARNING: Removing unreachable block (ram,0x1002af15) */
/* WARNING: Removing unreachable block (ram,0x1002af35) */
/* WARNING: Removing unreachable block (ram,0x1002af51) */
/* WARNING: Removing unreachable block (ram,0x1002af71) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* private: static bool __stdcall PhotoDeviceDigitalVideo::IsHiDefCaptureEnabled(void) */

bool PhotoDeviceDigitalVideo::IsHiDefCaptureEnabled(void)

{
  undefined1 *puVar1;
  short *psVar2;
  size_t sVar3;
  char cVar4;
  wchar_t wVar5;
  short sVar6;
  size_t sVar7;
  size_t sVar8;
  size_t sVar9;
  size_t sVar10;
  size_t sVar11;
  size_t sVar12;
  size_t sVar13;
  size_t sVar14;
  size_t sVar15;
  size_t sVar16;
  size_t sVar17;
  _MODULE_INFO *p_Var18;
  size_t sVar19;
  size_t sVar20;
  size_t sVar21;
  size_t sVar22;
  size_t sVar23;
  undefined8 uVar24;
  undefined1 auVar25 [16];
  undefined1 *puVar26;
  undefined1 *puVar27;
  word *pwVar28;
  word *pwVar29;
  word wVar30;
  undefined *puVar31;
  undefined *puVar32;
  code *pcVar33;
  undefined2 uVar34;
  size_t sVar35;
  undefined1 uVar36;
  int iVar37;
  HANDLE pvVar38;
  IMAGE_DOS_HEADER *pIVar39;
  uint uVar40;
  BOOL BVar41;
  FARPROC pFVar42;
  DWORD DVar43;
  wchar_t *pwVar44;
  HLOCAL pvVar45;
  HRESULT HVar46;
  IMAGE_DOS_HEADER *pIVar47;
  word *pwVar48;
  undefined1 *puVar49;
  ItemData *pIVar50;
  ItemData *pIVar51;
  IMAGE_DOS_HEADER *pIVar52;
  IMAGE_DOS_HEADER *pIVar53;
  LPVOID pvVar54;
  undefined4 *puVar55;
  IMAGE_DOS_HEADER *pIVar56;
  byte bVar57;
  byte bVar58;
  wchar_t *pwVar59;
  word *pwVar60;
  ushort **ppuVar61;
  char *pcVar62;
  short *psVar63;
  ushort **ppuVar64;
  int iVar65;
  IMAGE_DOS_HEADER *pIVar66;
  uint uVar67;
  uint uVar68;
  size_t *unaff_ESI;
  uint uVar69;
  undefined **ppuVar70;
  size_t *psVar71;
  uint uVar72;
  ItemData *unaff_EDI;
  IMAGE_DOS_HEADER *pIVar73;
  _MODULE_INFO **pp_Var74;
  undefined4 *puVar75;
  IMAGE_DOS_HEADER **ppIVar76;
  undefined **ppuVar77;
  bool bVar78;
  uint uVar79;
  ItemData **ppIVar80;
  char *pcVar81;
  char *pcVar82;
  int *piVar83;
  undefined4 uVar84;
  IMAGE_DOS_HEADER *pIVar85;
  undefined4 uVar86;
  ItemData *pIVar87;
  DWORD DVar88;
  uint *puVar89;
  undefined4 uVar90;
  SIZE_T SVar91;
  SIZE_T *pSVar92;
  undefined4 uVar93;
  undefined4 local_c18;
  undefined8 local_c14;
  IMAGE_DOS_HEADER *local_c0c;
  IMAGE_DOS_HEADER *local_c08;
  IMAGE_DOS_HEADER *local_c04;
  IMAGE_DOS_HEADER *local_c00;
  undefined4 local_bfc;
  IMAGE_DOS_HEADER *local_bf8;
  IMAGE_DOS_HEADER *local_bf4;
  IMAGE_DOS_HEADER *local_bf0;
  IMAGE_DOS_HEADER *local_bec;
  undefined4 local_be8;
  HMODULE local_be4;
  undefined4 local_be0;
  undefined4 local_bdc;
  undefined4 local_bd8;
  undefined4 local_bd4;
  undefined4 local_bd0;
  IMAGE_DOS_HEADER *local_bcc;
  undefined4 local_bc8;
  IMAGE_DOS_HEADER *local_bc4;
  undefined4 uStack_bc0;
  IMAGE_DOS_HEADER *local_bbc;
  SIZE_T local_bb8;
  uint local_bb4;
  SIZE_T local_bb0;
  IMAGE_DOS_HEADER *local_bac;
  int local_ba8;
  wchar_t *local_ba4;
  wchar_t *local_ba0;
  int local_b9c;
  IMAGE_DOS_HEADER *local_b98;
  undefined4 *local_b94;
  IMAGE_DOS_HEADER *local_b90;
  undefined4 *local_b8c;
  IMAGE_DOS_HEADER *local_b88;
  IMAGE_DOS_HEADER *local_b84;
  IMAGE_DOS_HEADER *local_b80;
  ItemData *local_b7c;
  IMAGE_DOS_HEADER *local_b78;
  IMAGE_DOS_HEADER *local_b74;
  wchar_t *local_b70;
  wchar_t *local_b6c;
  undefined4 *local_b68;
  IMAGE_DOS_HEADER *local_b64;
  undefined4 local_b60;
  IMAGE_DOS_HEADER *local_b5c;
  uint local_b58;
  undefined4 *local_b54;
  IMAGE_DOS_HEADER *local_b50;
  IMAGE_DOS_HEADER *local_b4c;
  IMAGE_DOS_HEADER *local_b48;
  IMAGE_DOS_HEADER *local_b44;
  IMAGE_DOS_HEADER *local_b40;
  IMAGE_DOS_HEADER *local_b3c;
  IMAGE_DOS_HEADER *local_b38;
  IMAGE_DOS_HEADER *local_b34;
  IMAGE_DOS_HEADER *local_b30;
  IMAGE_DOS_HEADER *local_b2c;
  IMAGE_DOS_HEADER *local_b28;
  IMAGE_DOS_HEADER *local_b24;
  IMAGE_DOS_HEADER *local_b20;
  IMAGE_DOS_HEADER *local_b1c;
  IMAGE_DOS_HEADER *local_b18;
  IMAGE_DOS_HEADER *local_b14;
  IMAGE_DOS_HEADER *local_b10;
  IMAGE_DOS_HEADER *local_b0c;
  IMAGE_DOS_HEADER *local_b08;
  IMAGE_DOS_HEADER *local_b04;
  IMAGE_DOS_HEADER *local_b00;
  IMAGE_DOS_HEADER *local_afc;
  IMAGE_DOS_HEADER *local_af8;
  IMAGE_DOS_HEADER *local_af4;
  undefined4 local_af0;
  IMAGE_DOS_HEADER *local_aec;
  IMAGE_DOS_HEADER *local_ae8;
  IMAGE_DOS_HEADER *local_ae4;
  IMAGE_DOS_HEADER *local_ae0;
  IMAGE_DOS_HEADER *local_adc;
  IMAGE_DOS_HEADER *local_ad8;
  IMAGE_DOS_HEADER *local_ad4;
  IMAGE_DOS_HEADER *local_ad0;
  IMAGE_DOS_HEADER *local_acc;
  IMAGE_DOS_HEADER *local_ac8;
  IMAGE_DOS_HEADER *local_ac4;
  IMAGE_DOS_HEADER *local_ac0;
  IMAGE_DOS_HEADER *local_abc;
  IMAGE_DOS_HEADER *local_ab8;
  IMAGE_DOS_HEADER *local_ab4;
  IMAGE_DOS_HEADER *local_ab0;
  IMAGE_DOS_HEADER *local_aac;
  IMAGE_DOS_HEADER *local_aa8;
  undefined4 local_aa4;
  undefined1 local_aa0 [16];
  IMAGE_DOS_HEADER *local_a90;
  undefined4 local_a50;
  undefined1 local_a4c [16];
  IMAGE_DOS_HEADER *local_a3c;
  undefined4 local_9fc;
  undefined1 local_9f8 [16];
  IMAGE_DOS_HEADER *local_9e8;
  undefined4 local_9a8;
  undefined1 local_9a4 [16];
  IMAGE_DOS_HEADER *local_994;
  undefined4 local_954;
  IMAGE_DOS_HEADER *local_950;
  IMAGE_DOS_HEADER *local_94c;
  IMAGE_DOS_HEADER *local_940;
  undefined4 local_900;
  IMAGE_DOS_HEADER *local_8fc;
  IMAGE_DOS_HEADER *local_8f8;
  IMAGE_DOS_HEADER *local_8ec;
  undefined4 local_8ac;
  IMAGE_DOS_HEADER *local_8a8;
  IMAGE_DOS_HEADER *local_8a4;
  IMAGE_DOS_HEADER *local_898;
  undefined4 local_858;
  IMAGE_DOS_HEADER *local_854;
  IMAGE_DOS_HEADER *local_850;
  IMAGE_DOS_HEADER *local_844;
  undefined4 local_804;
  int local_800;
  int local_7fc;
  short local_7f2;
  int local_7f0;
  IMAGE_DOS_HEADER *local_7b0;
  IMAGE_DOS_HEADER *local_7ac;
  IMAGE_DOS_HEADER *local_7a8;
  IMAGE_DOS_HEADER *local_7a4;
  IMAGE_DOS_HEADER *local_7a0;
  IMAGE_DOS_HEADER *local_79c;
  IMAGE_DOS_HEADER *local_798;
  IMAGE_DOS_HEADER *local_794;
  undefined4 local_790;
  IMAGE_DOS_HEADER *local_78c;
  IMAGE_DOS_HEADER *local_788;
  IMAGE_DOS_HEADER *local_784;
  IMAGE_DOS_HEADER *local_780;
  IMAGE_DOS_HEADER *local_77c;
  IMAGE_DOS_HEADER *local_778;
  IMAGE_DOS_HEADER *local_774;
  IMAGE_DOS_HEADER *local_770;
  ItemData *local_76c;
  ItemData *local_768;
  IMAGE_DOS_HEADER *local_764;
  ItemData *local_760;
  undefined1 local_75c [68];
  undefined2 local_718;
  ushort local_6b6;
  IMAGE_DOS_HEADER *local_6b0;
  IMAGE_DOS_HEADER *local_6ac;
  undefined1 local_680 [12];
  uint local_674;
  int local_660 [4];
  undefined4 local_650;
  undefined1 local_646;
  int local_604 [4];
  undefined4 local_5f4;
  undefined1 local_5ea;
  int local_5a8 [4];
  undefined4 local_598;
  undefined1 local_58e;
  int local_54c;
  undefined4 uStack_548;
  int iStack_544;
  int iStack_540;
  undefined4 local_53c [5];
  int local_528;
  undefined4 uStack_524;
  int local_520;
  int local_51c;
  undefined4 local_514 [5];
  int local_500;
  undefined4 uStack_4fc;
  int local_4f8;
  int local_4f4;
  undefined4 local_4ec;
  int local_4e8;
  int local_4e4;
  undefined2 local_4e0;
  undefined2 local_4de;
  undefined8 local_4dc;
  undefined8 local_4d4;
  undefined8 local_4cc;
  undefined4 local_4c4;
  undefined4 local_4c0;
  int local_4bc;
  int local_4b8;
  undefined2 local_4b4;
  undefined2 local_4b2;
  undefined8 local_4b0;
  undefined8 local_4a8;
  undefined8 local_4a0;
  undefined4 local_498;
  undefined4 local_494;
  int local_490;
  int local_48c;
  undefined2 local_488;
  undefined2 local_486;
  undefined8 local_484;
  undefined8 local_47c;
  undefined8 local_474;
  undefined4 local_46c;
  undefined4 local_468;
  int local_464;
  int local_460;
  undefined2 local_45c;
  undefined2 local_45a;
  undefined8 local_458;
  undefined8 local_450;
  undefined8 local_448;
  undefined4 local_440;
  undefined4 local_43c;
  undefined4 local_438;
  undefined4 local_434;
  undefined4 local_430;
  undefined4 local_42c;
  undefined4 local_428;
  undefined4 local_424;
  IMAGE_DOS_HEADER *local_420;
  int local_41c;
  undefined2 local_418;
  undefined2 local_416;
  undefined8 local_414;
  undefined8 local_40c;
  undefined8 local_404;
  undefined4 local_3fc;
  undefined4 local_3f8;
  undefined4 local_3f4;
  IMAGE_DOS_HEADER *local_3f0;
  IMAGE_DOS_HEADER *local_3ec;
  undefined4 local_3e8;
  undefined4 local_3e4;
  IMAGE_DOS_HEADER *local_3e0;
  IMAGE_DOS_HEADER *local_3dc;
  undefined4 local_3d8;
  undefined4 local_3d4;
  undefined4 local_3d0;
  undefined4 local_3cc;
  undefined4 local_3c8;
  undefined4 local_3c4;
  undefined4 local_3c0;
  undefined4 uStack_3bc;
  int local_3b8;
  int local_3b4;
  undefined4 local_3b0;
  undefined4 uStack_3ac;
  int local_3a8;
  int local_3a4;
  undefined4 local_3a0;
  undefined4 uStack_39c;
  int local_398;
  int local_394;
  undefined4 local_390;
  undefined4 uStack_38c;
  int local_388;
  int local_384;
  undefined4 local_380;
  undefined4 local_37c;
  IMAGE_DOS_HEADER *local_378;
  IMAGE_DOS_HEADER *pIStack_374;
  IMAGE_DOS_HEADER *pIStack_370;
  IMAGE_DOS_HEADER *pIStack_36c;
  IMAGE_DOS_HEADER *local_368;
  IMAGE_DOS_HEADER *pIStack_364;
  IMAGE_DOS_HEADER *pIStack_360;
  IMAGE_DOS_HEADER *pIStack_35c;
  undefined1 local_358 [8];
  undefined8 uStack_350;
  undefined4 auStack_348 [19];
  undefined4 auStack_2fc [6];
  IMAGE_DOS_HEADER *local_2e4;
  IMAGE_DOS_HEADER *local_2e0 [7];
  WCHAR local_2c4 [260];
  ItemData local_bc [172];
  uint local_10;
  word local_c;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_bc + 0xb8);
  pIVar66 = (IMAGE_DOS_HEADER *)0x0;
  local_b90 = (IMAGE_DOS_HEADER *)0x0;
  local_b74 = (IMAGE_DOS_HEADER *)0x0;
  local_b88 = (IMAGE_DOS_HEADER *)0x0;
  local_b78 = (IMAGE_DOS_HEADER *)0x0;
  local_adc = (IMAGE_DOS_HEADER *)0x0;
  do {
    iVar37 = 0;
    LOCK();
    if (_g_WarbirdSecureFunctionsLock == 0) {
      _g_WarbirdSecureFunctionsLock = 1;
    }
    else {
      iVar37 = _g_WarbirdSecureFunctionsLock;
    }
    UNLOCK();
  } while (iVar37 != 0);
  local_b58 = 0xffffffff;
  local_b28 = (IMAGE_DOS_HEADER *)&DAT_1000d34a;
  local_b20 = (IMAGE_DOS_HEADER *)0x67;
  local_b24 = (IMAGE_DOS_HEADER *)0x10b;
  local_b14 = (IMAGE_DOS_HEADER *)0x20b;
  if (_g_WarbirdSecureFunctionsRefCount == 0) {
    SVar91 = 0x338;
    DVar88 = 0;
    local_acc = (IMAGE_DOS_HEADER *)0x0;
    local_ac0 = (IMAGE_DOS_HEADER *)0x0;
    pvVar38 = GetProcessHeap();
    pIVar39 = HeapAlloc(pvVar38,DVar88,SVar91);
    local_ac4 = pIVar39;
    if (pIVar39 != (IMAGE_DOS_HEADER *)0x0) {
      local_abc = (IMAGE_DOS_HEADER *)0xffffffff;
      local_380 = 0xab69605e;
      local_b3c = (IMAGE_DOS_HEADER *)((int)&pIVar39->e_crlc + 1);
      local_ab8 = (IMAGE_DOS_HEADER *)0x0;
      bVar57 = 0;
      local_37c = 0x7f1137f;
      local_b04 = (IMAGE_DOS_HEADER *)0x0;
      local_af0 = (IMAGE_DOS_HEADER *)&DAT_1000d34a;
      local_ad8 = (IMAGE_DOS_HEADER *)0x67;
      do {
        local_b08 = (IMAGE_DOS_HEADER *)
                    CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)((int)local_af0 + -2),
                                               *(undefined1 *)((int)local_af0 + -1)),
                                      local_af0->e_magic[0]),*(undefined1 *)((int)local_af0 + 1));
        puVar49 = (undefined1 *)((int)local_af0 + 8);
        pIVar73 = (IMAGE_DOS_HEADER *)
                  CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)((int)local_af0 + 2),
                                             *(undefined1 *)((int)local_af0 + 3)),
                                    *(undefined1 *)((int)local_af0 + 4)),
                           *(undefined1 *)((int)local_af0 + 5));
        uVar69 = (uint)pIVar66 ^ (uint)local_b08 ^ (uint)local_b04 ^ (uint)pIVar73 ^ 0xac987321;
        uVar67 = (uint)pIVar66 ^ (uint)local_b08 ^
                 (uVar69 + 0x54969fa2 >> 0x1b | (uVar69 + 0x54969fa2) * 0x20) * 0x137f +
                 (uVar69 >> 0x16 | uVar69 << 10);
        uVar69 = uVar69 ^ (uVar67 + 0x7f1137f >> 9 | (uVar67 + 0x7f1137f) * 0x800000) * 0xab69 -
                          (uVar67 >> 0x1e | uVar67 << 2);
        uVar67 = uVar67 ^ (uVar69 * 0x605e - (uVar69 >> 0xd)) + 0xf8a9375e;
        uVar69 = uVar69 ^ (uVar67 >> 0x1a | (uVar67 ^ 0xab69) << 6) * 0x7f1 -
                          (uVar67 >> 0x1e | uVar67 << 2);
        uVar67 = uVar67 ^ 0x7f1137f - (uVar69 ^ 0xab69605e);
        uVar69 = uVar69 ^ (uVar67 >> 6 | uVar67 << 0x1a) ^ (uVar67 ^ 0x137f) * 0xab69;
        uVar67 = uVar67 ^ (uVar69 + 0x7f1137f >> 0xf | (uVar69 + 0x7f1137f) * 0x20000) * 0x605e +
                          (uVar69 >> 0x1e | uVar69 << 2);
        uVar69 = uVar69 ^ (uVar67 + 0x54969fa2 >> 0xe | (uVar67 + 0x54969fa2) * 0x40000) * 0x7f1 -
                          (uVar67 >> 0x18 | uVar67 << 8);
        uVar67 = uVar67 ^ ((uVar69 ^ 0xab69605e) >> 0xc | (uVar69 ^ 0xab69605e) << 0x14) * 0x137f ^
                          (uVar69 >> 10 | uVar69 << 0x16);
        uVar69 = (uVar67 ^ 0x7f1) * 0xab69 ^ uVar67 >> 10 ^ uVar69;
        uVar40 = ~uVar69;
        uVar67 = uVar67 ^ ((uVar40 >> 5 | uVar40 << 0x1b) + 0x605e) * 0x7f1;
        uVar69 = uVar67 - 0x7f1 ^ uVar69;
        uVar40 = uVar69 ^ 0xab69605e;
        uVar69 = uVar69 ^ 0xab6967af;
        uVar67 = uVar67 ^ (uVar69 >> 0x1e | uVar69 << 2) * 0x137f + (uVar40 >> 2);
        uVar40 = uVar40 ^ (uVar67 + 0xf80eec81 >> 6 | (uVar67 + 0xf80eec81) * 0x4000000) * 0xab69 +
                          (uVar67 >> 0x19 | uVar67 << 7);
        uVar67 = uVar67 ^ (uVar40 >> 9 | uVar40 << 0x17) + (uVar40 ^ 0x137f) * 0x605e;
        uVar40 = uVar40 ^ (uVar67 >> 0x1b | (uVar67 ^ 0xab69) << 5) * 0x7f1 +
                          (uVar67 >> 0x19 | uVar67 << 7);
        uVar69 = uVar67 ^ uVar40 ^ 0xac987321;
        uVar40 = uVar40 ^ (uVar69 >> 3 | uVar69 << 0x1d) * 0x137f + 0xf2f22be9;
        uVar69 = uVar69 ^ (uVar40 + 0xf80eec81 >> 1) * 0x605e - (uVar40 >> 6 | uVar40 << 0x1a);
        uVar40 = uVar40 ^ (uVar69 + 0xab69605e >> 0x1d | (uVar69 + 0xab69605e) * 8) * 0x7f1 +
                          (uVar69 >> 0x12 | uVar69 << 0xe);
        uVar69 = uVar69 ^ (uVar40 + 0xab69605e >> 0x11 | (uVar40 + 0xab69605e) * 0x8000) * 0x137f -
                          (uVar40 >> 0xe | uVar40 << 0x12);
        uVar40 = uVar40 ^ (uVar69 ^ 0x605e) * 0xab69 ^ uVar69 >> 3;
        pIVar66 = (IMAGE_DOS_HEADER *)
                  (uVar69 ^ (uVar40 >> 0x1c | (uVar40 ^ 0x7f1137f) << 4) * 0x605e ^
                            (uVar40 >> 0x1e | uVar40 << 2) ^ (uint)local_ab8);
        local_b04 = (IMAGE_DOS_HEADER *)(uVar40 ^ (uint)local_abc);
        *(char *)((int)local_b3c + -4) = (char)pIVar66;
        local_b3c->e_magic[0] = (char)local_b04;
        local_aec = (IMAGE_DOS_HEADER *)((int)local_b04 << 0x18 | (uint)local_b04 >> 8);
        *(char *)((int)local_b3c + -5) = (char)((uint)pIVar66 >> 8);
        *(char *)((int)local_b3c + -1) = (char)((uint)local_b04 >> 8);
        *(char *)((int)local_b3c + -6) = (char)((uint)pIVar66 >> 0x10);
        *(char *)((int)local_b3c + -2) = (char)((uint)local_b04 >> 0x10);
        ((IMAGE_DOS_HEADER *)((int)local_b3c + -7))->e_magic[0] = (char)((uint)pIVar66 >> 0x18);
        *(char *)((int)local_b3c + -3) = (char)((uint)local_b04 >> 0x18);
        local_b3c = (IMAGE_DOS_HEADER *)((int)local_b3c + 8);
        local_ad8 = (IMAGE_DOS_HEADER *)(local_ad8[-1].e_program + 0x3f);
        local_af0 = (IMAGE_DOS_HEADER *)puVar49;
        local_abc = pIVar73;
        local_ab8 = local_b08;
      } while (local_ad8 != (IMAGE_DOS_HEADER *)0x0);
      uVar40 = 0;
      do {
        bVar57 = bVar57 ^ pIVar39->e_magic[uVar40];
        uVar40 = uVar40 + 1;
      } while (uVar40 < 0x338);
      local_ae4 = pIVar66;
      if (bVar57 == 0x40) {
        *(undefined1 *)((int)pIVar39[6].e_res2_10_ + 0xf) = 0;
        memset(&WARBIRD::g_arModuleInfo,0,0x40);
        if (pIVar39->e_magic[0] == 0) {
LAB_10022384:
          pvVar38 = GetProcessHeap();
          HeapFree(pvVar38,0,pIVar39);
        }
        else {
          pp_Var74 = &WARBIRD::g_arModuleInfo;
          local_ab8 = pIVar39;
          while( true ) {
            local_aec = (IMAGE_DOS_HEADER *)&pIVar39->e_cblp;
            pIVar66 = pIVar39;
            do {
              pcVar62 = pIVar66->e_magic;
              pIVar66 = (IMAGE_DOS_HEADER *)&pIVar66->e_cblp;
            } while (*(short *)pcVar62 != 0);
            iVar37 = (int)pIVar66 - (int)local_aec >> 1;
            BVar41 = GetModuleHandleExW(0,(LPCWSTR)pIVar39,(HMODULE *)pp_Var74);
            if (BVar41 == 0) break;
            local_ac0 = (IMAGE_DOS_HEADER *)0x0;
            if ((((*(short *)&(*pp_Var74)->field_0x0 == 0x5a4d) &&
                 (uVar40 = *(uint *)&(*pp_Var74)[0x3c].field_0x0, uVar40 < 0x10000000)) &&
                (local_aec = (IMAGE_DOS_HEADER *)(*pp_Var74 + uVar40),
                (IMAGE_DOS_HEADER *)*pp_Var74 <= local_aec)) &&
               (sVar3._0_1_ = local_aec->e_magic[0], sVar3._1_1_ = local_aec->e_magic[1],
               sVar3._2_2_ = local_aec->e_cblp, sVar3 == 0x4550)) {
              if ((local_aec->e_lfarlc == (word)local_b24) ||
                 (local_aec->e_lfarlc == (word)local_b14)) {
                p_Var18 = *(_MODULE_INFO **)(local_aec->e_program + 0x3c);
                pp_Var74[2] = *(_MODULE_INFO **)(local_aec->e_program + 0x38);
                pp_Var74[3] = p_Var18;
                pp_Var74[1] = *(_MODULE_INFO **)(local_aec->e_program + 0x10);
              }
              else {
                local_ac0 = (IMAGE_DOS_HEADER *)0xc000000d;
              }
            }
            else {
              local_ac0 = (IMAGE_DOS_HEADER *)0xc000007b;
            }
            local_ac4 = *(IMAGE_DOS_HEADER **)(pIVar39->e_res_4_ + iVar37 + -0xd);
            pIVar39 = (IMAGE_DOS_HEADER *)(pIVar39->e_res_4_ + iVar37 + -0xb);
            local_b3c = (IMAGE_DOS_HEADER *)0x0;
            pIVar66 = local_ac0;
            pIVar73 = pIVar39;
            if (local_ac4 != (IMAGE_DOS_HEADER *)0x0) {
              do {
                local_aec = (IMAGE_DOS_HEADER *)(pIVar73->e_magic + 1);
                pIVar39 = pIVar73;
                do {
                  pcVar62 = pIVar39->e_magic;
                  pIVar39 = (IMAGE_DOS_HEADER *)(pIVar39->e_magic + 1);
                } while (*pcVar62 != 0);
                pIVar39 = (IMAGE_DOS_HEADER *)
                          ((int)pIVar73 + (int)((int)pIVar39 + (1 - (int)local_aec)));
                local_b08 = pIVar73;
                if (-1 < (int)pIVar66) {
                  pFVar42 = GetProcAddress((HMODULE)*pp_Var74,pIVar73->e_magic);
                  if (pFVar42 == (FARPROC)0x0) goto LAB_1002237a;
                  (&WARBIRD::g_FuncAddress)[(int)local_acc] = pFVar42;
                  pIVar66 = local_ac0;
                }
                local_acc = (IMAGE_DOS_HEADER *)(local_acc->e_magic + 1);
                local_b3c = (IMAGE_DOS_HEADER *)(local_b3c->e_magic + 1);
                pIVar73 = pIVar39;
              } while (local_b3c < local_ac4);
            }
            pp_Var74 = pp_Var74 + 4;
            if (pIVar39->e_magic[0] == 0) goto LAB_1002237a;
          }
          local_ac0 = (IMAGE_DOS_HEADER *)0xc000007a;
LAB_1002237a:
          pIVar39 = local_ab8;
          if (local_ab8 != (IMAGE_DOS_HEADER *)0x0) goto LAB_10022384;
        }
        if (-1 < (int)local_ac0) goto LAB_100223a4;
      }
      else {
        DVar88 = 0;
        pvVar38 = GetProcessHeap();
        HeapFree(pvVar38,DVar88,pIVar39);
      }
    }
    uVar40 = 0;
    do {
      if (*(HMODULE *)((int)&WARBIRD::g_arModuleInfo + uVar40) != (HMODULE)0x0) {
        FreeLibrary(*(HMODULE *)((int)&WARBIRD::g_arModuleInfo + uVar40));
      }
      uVar40 = uVar40 + 0x10;
    } while (uVar40 < 0x40);
    memset(&WARBIRD::g_arModuleInfo,0,0x40);
    ppuVar70 = &PTR_BitBlt_100029d8;
    ppuVar77 = &WARBIRD::g_FuncAddress;
    for (iVar37 = 0x2e; iVar37 != 0; iVar37 = iVar37 + -1) {
      *ppuVar77 = *ppuVar70;
      ppuVar70 = ppuVar70 + 1;
      ppuVar77 = ppuVar77 + 1;
    }
  }
  else {
LAB_100223a4:
    _g_WarbirdSecureFunctionsRefCount = _g_WarbirdSecureFunctionsRefCount + 1;
  }
  puVar31 = PTR_GetDesktopWindow_100a45b8;
  LOCK();
  _g_WarbirdSecureFunctionsLock = 0;
  UNLOCK();
  DVar88 = 0;
  local_ba0 = (wchar_t *)0x0;
  local_ba4 = (wchar_t *)0x0;
  if (*(int *)((int)ProcessEnvironmentBlock + 0x1d4) == 0) goto LAB_100226c1;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(unaff_EDI,(uint)unaff_ESI);
  local_aec = (IMAGE_DOS_HEADER *)(*(code *)puVar31)();
  if (local_aec == (IMAGE_DOS_HEADER *)0x0) {
LAB_100223ef:
    DVar43 = GetLastError();
    DVar88 = DVar43 & 0xffff | 0x80070000;
    if ((int)DVar43 < 1) {
      DVar88 = DVar43;
    }
    if (-1 < (int)DVar88) {
      DVar88 = 0x80004005;
    }
  }
  else {
    local_b70 = (wchar_t *)0x0;
    SVar91 = 0;
    while( true ) {
      puVar31 = PTR_GetUserObjectInformationW_100a45c8;
      pSVar92 = &local_bb8;
      uVar86 = 2;
      pIVar66 = local_aec;
      pwVar44 = local_b70;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors((ItemData *)local_aec,2);
      iVar37 = (*(code *)puVar31)(pIVar66,uVar86,pwVar44,SVar91,pSVar92);
      pwVar44 = local_b70;
      if (iVar37 != 0) break;
      DVar43 = GetLastError();
      if (DVar43 != 0x7a) {
        if (DVar43 == 0) {
LAB_100224e2:
          DVar88 = 0x80004005;
        }
        else {
          DVar88 = DVar43 & 0xffff | 0x80070000;
          if ((int)DVar43 < 1) {
            DVar88 = DVar43;
          }
        }
        goto LAB_1002250f;
      }
      if (local_b70 != (wchar_t *)0x0) goto LAB_100224e2;
      DVar88 = 0;
      SVar91 = local_bb8;
      pvVar38 = GetProcessHeap();
      pvVar54 = HeapAlloc(pvVar38,DVar88,SVar91);
      SP<unsigned_short*,SP_MEM<unsigned_short*>_>::operator=
                ((SP<unsigned_short*,SP_MEM<unsigned_short*>_> *)&local_b70,pvVar54);
      if (local_b70 == (wchar_t *)0x0) {
        DVar88 = 0x8007000e;
        goto LAB_1002250f;
      }
      SVar91 = local_bb8;
    }
    local_b70 = (wchar_t *)0x0;
    local_ba0 = pwVar44;
    DVar88 = 0;
LAB_1002250f:
    SP<unsigned_short,SP_MEM<unsigned_short>_>::Reset
              ((SP<unsigned_short,SP_MEM<unsigned_short>_> *)&local_b70);
    puVar31 = PTR_DeleteDC_100a45c4;
    if (-1 < (int)DVar88) {
      pIVar87 = (ItemData *)GetCurrentThreadId();
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar87,(uint)unaff_EDI);
      local_aec = (IMAGE_DOS_HEADER *)(*(code *)puVar31)();
      if (local_aec == (IMAGE_DOS_HEADER *)0x0) goto LAB_100223ef;
      local_b6c = (wchar_t *)0x0;
      SVar91 = 0;
      while( true ) {
        puVar31 = PTR_GetUserObjectInformationW_100a45c8;
        pSVar92 = &local_bb0;
        uVar86 = 2;
        pIVar66 = local_aec;
        pwVar44 = local_b6c;
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors((ItemData *)local_aec,2);
        iVar37 = (*(code *)puVar31)(pIVar66,uVar86,pwVar44,SVar91,pSVar92);
        pwVar44 = local_b6c;
        if (iVar37 != 0) break;
        DVar43 = GetLastError();
        if (DVar43 != 0x7a) {
          if (DVar43 == 0) {
LAB_100225c8:
            DVar88 = 0x80004005;
          }
          else {
            DVar88 = DVar43 & 0xffff | 0x80070000;
            if ((int)DVar43 < 1) {
              DVar88 = DVar43;
            }
          }
          goto LAB_100225f5;
        }
        if (local_b6c != (wchar_t *)0x0) goto LAB_100225c8;
        DVar88 = 0;
        SVar91 = local_bb0;
        pvVar38 = GetProcessHeap();
        pvVar54 = HeapAlloc(pvVar38,DVar88,SVar91);
        SP<unsigned_short*,SP_MEM<unsigned_short*>_>::operator=
                  ((SP<unsigned_short*,SP_MEM<unsigned_short*>_> *)&local_b6c,pvVar54);
        if (local_b6c == (wchar_t *)0x0) {
          DVar88 = 0x8007000e;
          goto LAB_100225f5;
        }
        SVar91 = local_bb0;
      }
      local_b6c = (wchar_t *)0x0;
      local_ba4 = pwVar44;
      DVar88 = 0;
LAB_100225f5:
      SP<unsigned_short,SP_MEM<unsigned_short>_>::Reset
                ((SP<unsigned_short,SP_MEM<unsigned_short>_> *)&local_b6c);
      if (-1 < (int)DVar88) {
        if (local_ba0 != (wchar_t *)0x0) {
          pwVar59 = L"WinSta0";
          pwVar44 = local_ba0;
          do {
            wVar5 = *pwVar44;
            bVar78 = (ushort)wVar5 < (ushort)*pwVar59;
            if (wVar5 != *pwVar59) {
LAB_10022642:
              uVar40 = -(uint)bVar78 | 1;
              goto LAB_10022649;
            }
            if (wVar5 == L'\0') break;
            wVar5 = pwVar44[1];
            bVar78 = (ushort)wVar5 < (ushort)pwVar59[1];
            if (wVar5 != pwVar59[1]) goto LAB_10022642;
            pwVar44 = pwVar44 + 2;
            pwVar59 = pwVar59 + 2;
          } while (wVar5 != L'\0');
          uVar40 = 0;
LAB_10022649:
          if ((uVar40 == 0) && (local_ba4 != (wchar_t *)0x0)) {
            pwVar59 = L"Default";
            pwVar44 = local_ba4;
            do {
              wVar5 = *pwVar44;
              bVar78 = (ushort)wVar5 < (ushort)*pwVar59;
              if (wVar5 != *pwVar59) {
LAB_10022680:
                uVar40 = -(uint)bVar78 | 1;
                goto LAB_10022687;
              }
              if (wVar5 == L'\0') break;
              wVar5 = pwVar44[1];
              bVar78 = (ushort)wVar5 < (ushort)pwVar59[1];
              if (wVar5 != pwVar59[1]) goto LAB_10022680;
              pwVar44 = pwVar44 + 2;
              pwVar59 = pwVar59 + 2;
            } while (wVar5 != L'\0');
            uVar40 = 0;
LAB_10022687:
            if (uVar40 == 0) {
              uVar90 = 4;
              puVar89 = &local_bb4;
              local_bb4 = 0;
              uVar86 = 0xb;
              pvVar38 = GetCurrentProcess();
              iVar37 = GetProcessMitigationPolicy(pvVar38,uVar86,puVar89,uVar90);
              if (iVar37 == 0) goto LAB_100223ef;
              local_adc = (IMAGE_DOS_HEADER *)(uint)((local_bb4 & 0xf) == 0);
              goto LAB_100226c9;
            }
          }
        }
LAB_100226c1:
        local_adc = (IMAGE_DOS_HEADER *)0x0;
      }
    }
  }
LAB_100226c9:
  SP<unsigned_short,SP_MEM<unsigned_short>_>::Reset
            ((SP<unsigned_short,SP_MEM<unsigned_short>_> *)&local_ba4);
  SP<unsigned_short,SP_MEM<unsigned_short>_>::Reset
            ((SP<unsigned_short,SP_MEM<unsigned_short>_> *)&local_ba0);
  pIVar66 = (IMAGE_DOS_HEADER *)0x0;
  if (-1 < (int)DVar88) {
    pIVar66 = local_adc;
  }
  local_af4 = pIVar66;
  pvVar45 = LocalAlloc(0x40,4);
  SP<unsigned_char,SP_HLOCAL<unsigned_char>_>::operator=
            ((SP<unsigned_char,SP_HLOCAL<unsigned_char>_> *)&local_b78,pvVar45);
  local_b1c = local_b78;
  if (local_b78 == (IMAGE_DOS_HEADER *)0x0) {
    local_ab4 = (IMAGE_DOS_HEADER *)0x8007000e;
  }
  else {
    local_acc = (IMAGE_DOS_HEADER *)0x0;
    local_b38 = (IMAGE_DOS_HEADER *)0x0;
    local_b34 = (IMAGE_DOS_HEADER *)0x0;
    local_b30 = (IMAGE_DOS_HEADER *)0x0;
    local_b64 = (IMAGE_DOS_HEADER *)0x0;
    local_b60 = 0;
    local_b5c = (IMAGE_DOS_HEADER *)0x0;
    SVar91 = 0xa0;
    DVar88 = 8;
    pvVar38 = GetProcessHeap();
    local_b18 = HeapAlloc(pvVar38,DVar88,SVar91);
    local_ab0 = local_af4;
    local_b3c = (IMAGE_DOS_HEADER *)0x38;
    if (local_b18 == (IMAGE_DOS_HEADER *)0x0) {
      local_ab4 = (IMAGE_DOS_HEADER *)0xc0000017;
      pIVar73 = (IMAGE_DOS_HEADER *)0x0;
      pIVar39 = (IMAGE_DOS_HEADER *)0x0;
      local_ab0 = pIVar66;
    }
    else {
      psVar71 = &_DecryptionCipher__1__WarbirdUmGetDecryptionCipher__9_8_4PAEA;
      pIVar66 = local_b18;
      for (iVar37 = 0x28; iVar37 != 0; iVar37 = iVar37 + -1) {
        sVar3 = *psVar71;
        pIVar66->e_magic[0] = (char)sVar3;
        pIVar66->e_magic[1] = (char)(sVar3 >> 8);
        pIVar66->e_cblp = (short)(sVar3 >> 0x10);
        psVar71 = psVar71 + 1;
        pIVar66 = (IMAGE_DOS_HEADER *)&pIVar66->e_cp;
      }
      local_b00 = (IMAGE_DOS_HEADER *)0xa0;
      local_ab8 = (IMAGE_DOS_HEADER *)0xa0;
      SVar91 = 8;
      DVar88 = 8;
      local_ac8 = local_b18;
      pvVar38 = GetProcessHeap();
      pIVar73 = HeapAlloc(pvVar38,DVar88,SVar91);
      pIVar39 = local_ac8;
      sVar3 = DAT_100a4a8c;
      local_af0 = pIVar73;
      if (pIVar73 == (IMAGE_DOS_HEADER *)0x0) {
        local_ab4 = (IMAGE_DOS_HEADER *)0xc0000017;
        pIVar73 = (IMAGE_DOS_HEADER *)0x0;
        pIVar39 = local_b18;
      }
      else {
        uVar36 = _nDecryptionKey__1__WarbirdUmGetDecryptionKey__9_8_4_KA._1_1_;
        uVar34 = _nDecryptionKey__1__WarbirdUmGetDecryptionKey__9_8_4_KA._2_2_;
        pIVar73->e_magic[0] = (undefined1)_nDecryptionKey__1__WarbirdUmGetDecryptionKey__9_8_4_KA;
        sVar35 = DAT_100a4a8c;
        pIVar73->e_magic[1] = uVar36;
        pIVar73->e_cblp = uVar34;
        DAT_100a4a8c._0_2_ = (undefined2)sVar3;
        DAT_100a4a8c._2_2_ = SUB42(sVar3,2);
        uVar34 = DAT_100a4a8c._2_2_;
        pIVar73->e_cp = (undefined2)DAT_100a4a8c;
        DAT_100a4a8c = sVar35;
        pIVar73->e_crlc = uVar34;
        uVar24 = rdtsc();
        local_aec = (IMAGE_DOS_HEADER *)((ulonglong)uVar24 >> 0x20);
        local_b08 = (IMAGE_DOS_HEADER *)uVar24;
        local_b04 = (IMAGE_DOS_HEADER *)0x8;
        pwVar60 = &local_ab8->e_maxalloc;
        pwVar48 = &local_ab8->e_lfarlc;
        local_abc = (IMAGE_DOS_HEADER *)0xffffffff;
        if (pwVar48 >= pwVar60) {
          local_abc = (IMAGE_DOS_HEADER *)pwVar48;
        }
        local_ab4 = (IMAGE_DOS_HEADER *)((-(uint)(pwVar48 < pwVar60) & 0xc0000095) + 0x10000000);
        if (pwVar48 < pwVar60) {
LAB_1002668f:
          if ((int)local_ab4 < 0) goto LAB_1002295d;
        }
        else {
          local_ad8 = (IMAGE_DOS_HEADER *)0xc;
          pwVar48 = &local_abc->e_maxalloc;
          local_ab8 = (IMAGE_DOS_HEADER *)0xffffffff;
          if (pwVar48 >= local_abc) {
            local_ab8 = (IMAGE_DOS_HEADER *)pwVar48;
          }
          local_ab4 = (IMAGE_DOS_HEADER *)((-(uint)(pwVar48 < local_abc) & 0xc0000095) + 0x10000000)
          ;
          local_ab0 = local_af4;
          if (pwVar48 < local_abc) goto LAB_1002668f;
          HVar46 = StringLengthWorkerW((STRSAFE_PCNZWCH)&local_b9c,(size_t)unaff_EDI,unaff_ESI);
          if (HVar46 < 0) {
            local_b9c = 0;
LAB_1002302c:
            local_ab4 = (IMAGE_DOS_HEADER *)0xc000003e;
LAB_1002667e:
            local_ab0 = local_af4;
            goto LAB_1002295d;
          }
          local_b9c = local_b9c + 1;
          pIVar66 = (IMAGE_DOS_HEADER *)(local_b9c * 2 + 4);
          if (pIVar66 < (IMAGE_DOS_HEADER *)&DAT_00000004) {
            iVar37 = -0x3fffff6b;
            local_ab4 = (IMAGE_DOS_HEADER *)0xc0000095;
          }
          else {
            iVar37 = 0;
            local_ab4 = (IMAGE_DOS_HEADER *)0x0;
            local_ad8 = pIVar66;
          }
          local_ab0 = local_af4;
          if (iVar37 < 0) goto LAB_1002295d;
          pIVar66 = (IMAGE_DOS_HEADER *)(local_ad8->e_magic + (int)local_ab8->e_magic);
          local_ab0 = local_af4;
          local_abc = (IMAGE_DOS_HEADER *)0xffffffff;
          if (pIVar66 >= local_ab8) {
            local_abc = pIVar66;
          }
          local_ab4 = (IMAGE_DOS_HEADER *)((-(uint)(pIVar66 < local_ab8) & 0xc0000095) + 0x10000000)
          ;
          if (pIVar66 < local_ab8) goto LAB_1002668f;
          pwVar48 = &local_abc->e_cparhdr;
          local_ab8 = (IMAGE_DOS_HEADER *)0xffffffff;
          if (pwVar48 >= local_abc) {
            local_ab8 = (IMAGE_DOS_HEADER *)pwVar48;
          }
          local_ab4 = (IMAGE_DOS_HEADER *)((-(uint)(pwVar48 < local_abc) & 0xc0000095) + 0x10000000)
          ;
          if (pwVar48 < local_abc) goto LAB_1002668f;
          pwVar48 = &local_ab8->e_cparhdr;
          pIVar66 = (IMAGE_DOS_HEADER *)0xffffffff;
          if (pwVar48 >= local_ab8) {
            pIVar66 = (IMAGE_DOS_HEADER *)pwVar48;
          }
          local_ab4 = (IMAGE_DOS_HEADER *)((-(uint)(pwVar48 < local_ab8) & 0xc0000095) + 0x10000000)
          ;
          local_ac4 = pIVar66;
          if (pwVar48 < local_ab8) goto LAB_1002668f;
          DVar88 = 8;
          local_b34 = pIVar66;
          pvVar38 = GetProcessHeap();
          pIVar66 = HeapAlloc(pvVar38,DVar88,(SIZE_T)pIVar66);
          if (pIVar66 == (IMAGE_DOS_HEADER *)0x0) {
            local_ab4 = (IMAGE_DOS_HEADER *)0xc0000017;
            goto LAB_1002667e;
          }
          local_acc = (IMAGE_DOS_HEADER *)0x0;
          local_b30 = pIVar66;
          pIVar52 = local_adc;
          local_ac8 = pIVar66;
          if (&pIVar66->e_cp < pIVar66) goto LAB_10026668;
          if (pIVar66->e_magic + (int)local_b34->e_magic < &pIVar66->e_cparhdr) {
LAB_10022c99:
            local_ab4 = (IMAGE_DOS_HEADER *)0xc0000023;
            goto LAB_1002667e;
          }
          pIVar66->e_magic[0] = '\x04';
          pIVar66->e_magic[1] = '\0';
          pIVar66->e_cblp = 0;
          pIVar66->e_cp = 0;
          pIVar66->e_crlc = 0;
          local_acc = local_b34;
          local_b38 = (IMAGE_DOS_HEADER *)0x1;
          if (pIVar39 == (IMAGE_DOS_HEADER *)0x0) {
            if (local_b00 == (IMAGE_DOS_HEADER *)0x0) goto LAB_10022cf1;
LAB_10022cde:
            local_ab4 = (IMAGE_DOS_HEADER *)0xc000000d;
            goto LAB_1002667e;
          }
          if (local_b00 == (IMAGE_DOS_HEADER *)0x0) goto LAB_10022cde;
LAB_10022cf1:
          if (pIVar66 == (IMAGE_DOS_HEADER *)0x0) {
            local_ab8 = (IMAGE_DOS_HEADER *)((int)&local_b00->e_cp + (int)local_b34);
            if (local_b34 <= local_ab8) {
              local_b38 = (IMAGE_DOS_HEADER *)1;
              goto LAB_10022e3d;
            }
LAB_10026668:
            local_adc = pIVar52;
            local_ab4 = (IMAGE_DOS_HEADER *)0xc0000095;
            goto LAB_1002667e;
          }
          local_ab8 = (IMAGE_DOS_HEADER *)0x0;
          do {
            local_ac4 = pIVar39;
            local_ad8 = (IMAGE_DOS_HEADER *)(*(size_t *)local_ac8 + 4);
            local_abc = pIVar73;
            if (local_ad8 < (IMAGE_DOS_HEADER *)&DAT_00000004) goto LAB_10026668;
            pIVar53 = (IMAGE_DOS_HEADER *)(local_ac8->e_magic + (int)local_ad8->e_magic);
            local_ac4 = pIVar53;
            if (pIVar53 < local_ac8) goto LAB_10026668;
            local_ab8 = (IMAGE_DOS_HEADER *)(local_ab8->e_magic + 1);
            local_ac8 = pIVar53;
          } while (local_ab8 == (IMAGE_DOS_HEADER *)0x0);
          if (&pIVar53->e_cp < pIVar53) goto LAB_10026668;
          local_ac4 = (IMAGE_DOS_HEADER *)((int)&local_b00->e_cp + (int)pIVar53->e_magic);
          if ((IMAGE_DOS_HEADER *)(local_b34->e_magic + (int)pIVar66->e_magic) < local_ac4)
          goto LAB_10022c99;
          *(IMAGE_DOS_HEADER **)pIVar53 = local_b00;
          if (pIVar39 != (IMAGE_DOS_HEADER *)0x0) {
            memcpy(&pIVar53->e_cp,pIVar39,(size_t)local_b00);
          }
          local_ab8 = local_b34;
LAB_10022e3d:
          local_b38 = (IMAGE_DOS_HEADER *)((int)local_b38 + 1);
          if (pIVar73 == (IMAGE_DOS_HEADER *)0x0) {
            if (local_b04 == (IMAGE_DOS_HEADER *)0x0) goto LAB_10022e59;
            goto LAB_10022cde;
          }
          if (local_b04 == (IMAGE_DOS_HEADER *)0x0) goto LAB_10022cde;
LAB_10022e59:
          if (local_b30 == (IMAGE_DOS_HEADER *)0x0) {
            local_abc = (IMAGE_DOS_HEADER *)((int)&local_ab8->e_cp + (int)local_b04);
            pIVar52 = local_adc;
            if (local_ab8 <= local_abc) goto LAB_10022f58;
            goto LAB_10026668;
          }
          local_adc = local_b30;
          local_acc = (IMAGE_DOS_HEADER *)0x0;
          pIVar52 = local_b30;
          if (local_b38 != (IMAGE_DOS_HEADER *)0x0) {
            do {
              local_ad8 = (IMAGE_DOS_HEADER *)(*(size_t *)pIVar52 + 4);
              local_ac4 = pIVar39;
              local_abc = pIVar73;
              if (local_ad8 < (IMAGE_DOS_HEADER *)&DAT_00000004) goto LAB_10026668;
              local_adc = (IMAGE_DOS_HEADER *)(pIVar52->e_magic + (int)local_ad8->e_magic);
              local_ac4 = local_adc;
              if (local_adc < pIVar52) goto LAB_10026668;
              local_acc = (IMAGE_DOS_HEADER *)(local_acc->e_magic + 1);
              pIVar52 = local_adc;
            } while (local_acc < local_b38);
          }
          local_ac4 = (IMAGE_DOS_HEADER *)&local_adc->e_cp;
          pIVar52 = local_adc;
          if (local_ac4 < local_adc) goto LAB_10026668;
          if ((ItemData *)(local_b30->e_magic + (int)local_ab8->e_magic) <
              (ItemData *)((int)&local_adc->e_cp + (int)local_b04)) goto LAB_10022c99;
          *(IMAGE_DOS_HEADER **)local_adc = local_b04;
          local_b34 = local_ab8;
          if (pIVar73 != (IMAGE_DOS_HEADER *)0x0) {
            memcpy(local_ac4,pIVar73,(size_t)local_b04);
          }
          local_abc = local_b34;
LAB_10022f58:
          pIVar52 = local_adc;
          if (local_b30 == (IMAGE_DOS_HEADER *)0x0) {
            local_b34 = (IMAGE_DOS_HEADER *)&local_abc->e_maxalloc;
            if (local_abc <= local_b34) goto LAB_1002300c;
            goto LAB_10026668;
          }
          local_acc = (IMAGE_DOS_HEADER *)0x0;
          pIVar66 = local_b30;
          pIVar53 = local_b30;
          if (local_b38 != (IMAGE_DOS_HEADER *)0xffffffff) {
            do {
              local_ac4 = pIVar39;
              local_ab8 = pIVar73;
              if (*(size_t *)pIVar66 + 4 < 4) goto LAB_10026668;
              pIVar53 = (IMAGE_DOS_HEADER *)(pIVar66->e_magic + *(size_t *)pIVar66 + 4);
              if (pIVar53 < pIVar66) goto LAB_10026668;
              local_acc = (IMAGE_DOS_HEADER *)(local_acc->e_magic + 1);
              pIVar66 = pIVar53;
            } while (local_acc < (IMAGE_DOS_HEADER *)(local_b38->e_magic + 1));
          }
          if (&pIVar53->e_cp < pIVar53) goto LAB_10026668;
          if (local_b30->e_magic + (int)local_abc->e_magic < &pIVar53->e_maxalloc)
          goto LAB_10022c99;
          pIVar53->e_magic[0] = '\b';
          pIVar53->e_magic[1] = '\0';
          pIVar53->e_cblp = 0;
          *(IMAGE_DOS_HEADER **)&pIVar53->e_cp = local_b08;
          *(IMAGE_DOS_HEADER **)&pIVar53->e_cparhdr = local_aec;
          local_b34 = local_abc;
LAB_1002300c:
          local_b38 = (IMAGE_DOS_HEADER *)&local_b38->e_cblp;
          HVar46 = StringLengthWorkerW((STRSAFE_PCNZWCH)&local_b84,(size_t)unaff_EDI,unaff_ESI);
          if (HVar46 < 0) {
            local_b84 = (IMAGE_DOS_HEADER *)0x0;
            goto LAB_1002302c;
          }
          pcVar62 = local_b84->e_magic;
          local_abc = (IMAGE_DOS_HEADER *)(pcVar62 + 1);
          if (local_abc < local_b84) {
            local_b84 = (IMAGE_DOS_HEADER *)0xffffffff;
            pIVar52 = local_adc;
            goto LAB_10026668;
          }
          if ((int)pcVar62 * 2 == -2) {
            local_ab4 = (IMAGE_DOS_HEADER *)0xc000000d;
LAB_1002318b:
            local_b84 = local_abc;
          }
          else {
            if (local_b30 == (IMAGE_DOS_HEADER *)0x0) {
              if ((int)pcVar62 * 2 + 6U < 4) {
LAB_100230ad:
                local_ab4 = (IMAGE_DOS_HEADER *)0xc0000095;
              }
              else {
                if ((IMAGE_DOS_HEADER *)(local_b34->e_res_4_ + (int)(pcVar62 + -0xb)) < local_b34) {
                  local_b34 = (IMAGE_DOS_HEADER *)0xffffffff;
                  goto LAB_100230a3;
                }
                local_b38 = (IMAGE_DOS_HEADER *)(local_b38->e_magic + 1);
                local_ab4 = (IMAGE_DOS_HEADER *)0x0;
                local_b34 = (IMAGE_DOS_HEADER *)(local_b34->e_res_4_ + (int)(pcVar62 + -0xb));
              }
              goto LAB_1002318b;
            }
            local_acc = (IMAGE_DOS_HEADER *)0x0;
            pIVar66 = local_b30;
            if (local_b38 != (IMAGE_DOS_HEADER *)0x0) {
              local_ab8 = pIVar39;
              pIVar52 = local_b30;
              do {
                if (*(size_t *)pIVar52 + 4 < 4) {
                  local_ab4 = (IMAGE_DOS_HEADER *)0xc0000095;
                  pIVar39 = local_ab8;
                  goto LAB_1002318b;
                }
                pIVar66 = (IMAGE_DOS_HEADER *)(pIVar52->e_magic + *(size_t *)pIVar52 + 4);
                if (pIVar66 < pIVar52) goto LAB_100230ad;
                local_acc = (IMAGE_DOS_HEADER *)(local_acc->e_magic + 1);
                pIVar52 = pIVar66;
                local_ab8 = pIVar39;
              } while (local_acc < local_b38);
            }
            if (&pIVar66->e_cp < pIVar66) {
LAB_100230a3:
              local_ab4 = (IMAGE_DOS_HEADER *)0xc0000095;
              goto LAB_1002318b;
            }
            local_ab4 = (IMAGE_DOS_HEADER *)0x0;
            if (local_b30->e_magic + (int)local_b34->e_magic <
                pIVar66->e_res_4_ + (int)(local_b84[-1].e_program + 0x35)) {
              local_ab4 = (IMAGE_DOS_HEADER *)0xc0000023;
              goto LAB_1002318b;
            }
            *(int *)pIVar66 = (int)local_abc * 2;
            local_b84 = local_abc;
            memcpy(&pIVar66->e_cp,L"CaptureWizard-HiDef",(int)local_abc * 2);
            local_b38 = (IMAGE_DOS_HEADER *)(local_b38->e_magic + 1);
          }
          local_ab0 = local_af4;
          local_af0 = pIVar73;
          local_ac8 = pIVar39;
          if ((int)local_ab4 < 0) goto LAB_1002295d;
          if (local_b30 == (IMAGE_DOS_HEADER *)0x0) {
            local_abc = (IMAGE_DOS_HEADER *)&local_b34->e_cparhdr;
            if (local_b34 <= local_abc) goto LAB_100232ad;
LAB_10026640:
            local_ab4 = (IMAGE_DOS_HEADER *)0xc0000095;
LAB_1002664a:
            local_ab0 = local_af4;
            goto LAB_1002295d;
          }
          local_ab8 = local_b30;
          local_acc = (IMAGE_DOS_HEADER *)0x0;
          if (local_b38 != (IMAGE_DOS_HEADER *)0x0) {
            do {
              local_ac4 = (IMAGE_DOS_HEADER *)(*(size_t *)local_ab8 + 4);
              if (local_ac4 < (IMAGE_DOS_HEADER *)&DAT_00000004) {
                local_ab4 = (IMAGE_DOS_HEADER *)0xc0000095;
                local_ab0 = local_af4;
                goto LAB_1002295d;
              }
              local_ac4 = (IMAGE_DOS_HEADER *)(local_ab8->e_magic + (int)local_ac4->e_magic);
              if (local_ac4 < local_ab8) goto LAB_10026640;
              local_acc = (IMAGE_DOS_HEADER *)(local_acc->e_magic + 1);
              local_ab8 = local_ac4;
            } while (local_acc < local_b38);
          }
          if (&local_ab8->e_cp < local_ab8) goto LAB_10026640;
          if (local_b30->e_magic + (int)local_b34->e_magic < &local_ab8->e_cparhdr)
          goto LAB_10022c99;
          local_ab8->e_magic[0] = '\x04';
          local_ab8->e_magic[1] = '\0';
          local_ab8->e_cblp = 0;
          *(IMAGE_DOS_HEADER **)&local_ab8->e_cp = local_af4;
          local_abc = local_b34;
LAB_100232ad:
          if (local_b30 == (IMAGE_DOS_HEADER *)0x0) {
            local_ab8 = (IMAGE_DOS_HEADER *)&local_abc->e_cparhdr;
            if (local_abc <= local_ab8) goto LAB_100233cb;
            goto LAB_10026640;
          }
          local_ab8 = local_b30;
          local_acc = (IMAGE_DOS_HEADER *)0x0;
          if (local_b38 != (IMAGE_DOS_HEADER *)0xffffffff) {
            do {
              local_ae4 = (IMAGE_DOS_HEADER *)(*(size_t *)local_ab8 + 4);
              local_ad8 = pIVar73;
              local_ac4 = pIVar39;
              if (local_ae4 < (IMAGE_DOS_HEADER *)&DAT_00000004) goto LAB_10026640;
              local_ac4 = (IMAGE_DOS_HEADER *)(local_ab8->e_magic + (int)local_ae4->e_magic);
              if (local_ac4 < local_ab8) goto LAB_10026640;
              local_acc = (IMAGE_DOS_HEADER *)(local_acc->e_magic + 1);
              local_ab8 = local_ac4;
            } while (local_acc < (IMAGE_DOS_HEADER *)(local_b38->e_magic + 1));
          }
          if (&local_ab8->e_cp < local_ab8) goto LAB_10026640;
          if (local_b30->e_magic + (int)local_abc->e_magic < &local_ab8->e_cparhdr)
          goto LAB_10022c99;
          local_ab8->e_magic[0] = '\x04';
          local_ab8->e_magic[1] = '\0';
          local_ab8->e_cblp = 0;
          local_ab8->e_cp = 4;
          local_ab8->e_crlc = 0;
          local_ab8 = local_abc;
LAB_100233cb:
          local_b38 = (IMAGE_DOS_HEADER *)&local_b38->e_cblp;
          uVar24 = rdtsc();
          local_ae4 = (IMAGE_DOS_HEADER *)((ulonglong)uVar24 >> 0x20);
          local_ad8 = (IMAGE_DOS_HEADER *)uVar24;
          local_ae0 = (IMAGE_DOS_HEADER *)0x0;
          local_aac = (IMAGE_DOS_HEADER *)0x0;
          local_aa8 = (IMAGE_DOS_HEADER *)0x0;
          local_ad0 = (IMAGE_DOS_HEADER *)0x0;
          local_acc = (IMAGE_DOS_HEADER *)0x0;
          local_ae8 = (IMAGE_DOS_HEADER *)0x0;
          local_b00 = (IMAGE_DOS_HEADER *)0x0;
          if (&local_ab8->e_cparhdr < (word *)0x8) {
            local_ab4 = (IMAGE_DOS_HEADER *)0xd0000095;
            local_ac4 = pIVar39;
            local_abc = pIVar73;
            goto LAB_1002667e;
          }
          pIVar66 = (IMAGE_DOS_HEADER *)((uint)((int)&local_ab8->e_ss + 1U) & 0xfffffff8);
          local_b18 = pIVar39;
          local_b2c = pIVar73;
          if (pIVar66 < &local_ab8->e_cparhdr) {
            local_ab4 = (IMAGE_DOS_HEADER *)0xd0000095;
            local_ab0 = local_af4;
            local_ac4 = pIVar39;
            local_abc = pIVar73;
            local_ab8 = pIVar66;
            goto LAB_1002295d;
          }
          DVar88 = 8;
          local_b34 = local_ab8;
          local_ac4 = pIVar39;
          local_abc = pIVar73;
          local_ab8 = pIVar66;
          pvVar38 = GetProcessHeap();
          pIVar66 = HeapAlloc(pvVar38,DVar88,(SIZE_T)pIVar66);
          if (pIVar66 == (IMAGE_DOS_HEADER *)0x0) {
            local_ab4 = (IMAGE_DOS_HEADER *)0xd0000017;
          }
          else {
            *(IMAGE_DOS_HEADER **)pIVar66 = local_b38;
            pwVar48 = &pIVar66->e_cp;
            if ((pwVar48 < pIVar66) ||
               (*(IMAGE_DOS_HEADER **)pwVar48 = local_b34, &pIVar66->e_cparhdr < pwVar48)) {
              DVar88 = 0;
              local_ab4 = (IMAGE_DOS_HEADER *)0xc0000095;
              local_ab0 = (IMAGE_DOS_HEADER *)0x0;
              local_b2c = pIVar73;
              local_b18 = pIVar39;
              pvVar38 = GetProcessHeap();
              HeapFree(pvVar38,DVar88,pIVar66);
              pIVar66 = (IMAGE_DOS_HEADER *)0x0;
              local_ab4 = (IMAGE_DOS_HEADER *)((uint)local_ab4 | 0x10000000);
              if (-1 < (int)local_ab4) {
                pIVar52 = (IMAGE_DOS_HEADER *)0x0;
                goto LAB_1002351e;
              }
              goto LAB_10024d97;
            }
            *(IMAGE_DOS_HEADER **)(pIVar66[-1].e_program + 0x38 + (int)local_ab8) = local_ad8;
            *(IMAGE_DOS_HEADER **)(pIVar66[-1].e_program + 0x3c + (int)local_ab8) = local_ae4;
            local_ab0 = pIVar66;
            memcpy(&pIVar66->e_cparhdr,local_b30,(size_t)local_b34);
            local_ae0 = local_ab8;
            pIVar52 = local_ab8;
            pIVar66 = local_ab0;
LAB_1002351e:
            local_abc = (IMAGE_DOS_HEADER *)0x0;
            if (pIVar66 == (IMAGE_DOS_HEADER *)0x0) {
              local_ab4 = (IMAGE_DOS_HEADER *)0xd000000d;
              goto LAB_1002667e;
            }
            if (pIVar52 == (IMAGE_DOS_HEADER *)0x0) {
LAB_10025ff4:
              local_ab4 = (IMAGE_DOS_HEADER *)0xd0000001;
LAB_10024d9b:
              DVar88 = 0;
              pvVar38 = GetProcessHeap();
              HeapFree(pvVar38,DVar88,pIVar66);
            }
            else {
              pwVar48 = &pIVar52->e_cparhdr;
              DVar88 = 0;
              local_ac4 = (IMAGE_DOS_HEADER *)pwVar48;
              pvVar38 = GetProcessHeap();
              local_ad8 = HeapAlloc(pvVar38,DVar88,(SIZE_T)pwVar48);
              if (local_ad8 == (IMAGE_DOS_HEADER *)0x0) {
                local_ad8 = (IMAGE_DOS_HEADER *)0x0;
                pIVar66 = local_ab0;
                goto LAB_10025ff4;
              }
              bVar57 = 0;
              if (local_ae0 != (IMAGE_DOS_HEADER *)0x0) {
                pIVar66 = (IMAGE_DOS_HEADER *)0x0;
                do {
                  bVar57 = bVar57 ^ local_ab0->e_magic[(int)pIVar66->e_magic];
                  pIVar66 = (IMAGE_DOS_HEADER *)(pIVar66->e_magic + 1);
                } while (pIVar66 < local_ae0);
                pIVar39 = local_b18;
              }
              local_aac = (IMAGE_DOS_HEADER *)0xffffffff;
              local_b04 = local_ab0;
              local_ac8 = (IMAGE_DOS_HEADER *)((uint)local_ae0 & 7);
              local_3c8 = 0xb1b54a58;
              local_3c4 = 0xc81ecb17;
              local_b10 = (IMAGE_DOS_HEADER *)0x0;
              local_ad4 = (IMAGE_DOS_HEADER *)0x0;
              local_af8 = (IMAGE_DOS_HEADER *)0x0;
              local_ae4 = local_ad8;
              if (local_ac8 != (IMAGE_DOS_HEADER *)0x0) {
                local_ad4 = (IMAGE_DOS_HEADER *)0x0;
                local_af8 = (IMAGE_DOS_HEADER *)0x0;
                local_adc = (IMAGE_DOS_HEADER *)0x0;
                if (local_ac8 == (IMAGE_DOS_HEADER *)0x0) {
                  local_b10 = (IMAGE_DOS_HEADER *)0xb17a307a;
                  local_af8 = (IMAGE_DOS_HEADER *)0x0;
                  local_ad4 = (IMAGE_DOS_HEADER *)0x0;
LAB_1002382e:
                  local_aac = (IMAGE_DOS_HEADER *)0x0;
                  bVar58 = ('\x04' - (char)local_ac8) * '\b';
                  local_b10 = (IMAGE_DOS_HEADER *)
                              (((uint)local_b10 >> (bVar58 & 0x1f)) << (bVar58 & 0x1f));
                }
                else {
                  bVar58 = 0x38;
                  do {
                    if (local_adc < (IMAGE_DOS_HEADER *)0x4) {
                      local_af8 = (IMAGE_DOS_HEADER *)
                                  ((uint)local_af8 |
                                  (uint)(byte)local_b04->e_magic[0] << (bVar58 - 0x20 & 0x1f));
                    }
                    else {
                      local_ad4 = (IMAGE_DOS_HEADER *)
                                  ((uint)local_ad4 |
                                  (uint)(byte)local_b04->e_magic[0] << (bVar58 & 0x1f));
                    }
                    local_b04 = (IMAGE_DOS_HEADER *)(local_b04->e_magic + 1);
                    local_adc = (IMAGE_DOS_HEADER *)(local_adc->e_magic + 1);
                    bVar58 = bVar58 - 8;
                  } while ((int)local_adc < (int)local_ac8);
                  local_b10 = (IMAGE_DOS_HEADER *)((uint)local_af8 ^ 0xb17a307a);
                  local_ab8 = (IMAGE_DOS_HEADER *)0x0;
                  local_af0 = (IMAGE_DOS_HEADER *)((uint)local_ad4 ^ 0x42f6b18d);
                  local_adc = local_b10;
                  do {
                    if ((int)local_ab8 < 4) {
                      pIVar66 = (IMAGE_DOS_HEADER *)((uint)local_adc >> 0x18 | (int)local_adc << 8);
                      local_adc = pIVar66;
                    }
                    else {
                      pIVar66 = (IMAGE_DOS_HEADER *)((uint)local_af0 >> 0x18 | (int)local_af0 << 8);
                      local_af0 = pIVar66;
                    }
                    local_afc = (IMAGE_DOS_HEADER *)(local_ae4->e_magic + 1);
                    local_ae4->e_magic[0] = (byte)pIVar66;
                    local_ab8 = (IMAGE_DOS_HEADER *)((int)local_ab8 + 1);
                    local_ae4 = local_afc;
                  } while ((int)local_ab8 < (int)local_ac8);
                  local_b18 = pIVar39;
                  if (local_ac8 < (IMAGE_DOS_HEADER *)&DAT_00000005) {
                    local_aac = (IMAGE_DOS_HEADER *)0x0;
                    local_b2c = pIVar73;
                    if (local_ac8 < (IMAGE_DOS_HEADER *)&DAT_00000004) {
                      local_ae4 = local_afc;
                      goto LAB_1002382e;
                    }
                  }
                  else {
                    bVar58 = ('\b' - (char)local_ac8) * '\b';
                    local_aac = (IMAGE_DOS_HEADER *)
                                ((((uint)local_ad4 ^ 0x42f6b18d) >> (bVar58 & 0x1f)) <<
                                (bVar58 & 0x1f));
                    local_b2c = pIVar73;
                  }
                }
              }
              local_ab8 = (IMAGE_DOS_HEADER *)((uint)local_ae0 >> 3);
              if (local_ab8 != (IMAGE_DOS_HEADER *)0x0) {
                local_ac8 = (IMAGE_DOS_HEADER *)0xb1b5;
                local_afc = (IMAGE_DOS_HEADER *)0xc81e;
                local_ab4 = (IMAGE_DOS_HEADER *)0xcb17;
                local_ae4 = (IMAGE_DOS_HEADER *)((int)&local_ae4->e_crlc + 1);
                local_af0 = (IMAGE_DOS_HEADER *)&local_b04->e_cblp;
                local_ac0 = (IMAGE_DOS_HEADER *)0x4a58;
                do {
                  pwVar48 = (word *)((int)local_af0 + 2);
                  pIVar39 = (IMAGE_DOS_HEADER *)
                            CONCAT31(CONCAT21(CONCAT11(((IMAGE_DOS_HEADER *)((int)local_af0 + -2))->
                                                       e_magic[0],*(char *)((int)local_af0 + -1)),
                                              (char)*(word *)local_af0),
                                     *(undefined1 *)((int)local_af0 + 1));
                  puVar49 = (undefined1 *)((int)local_af0 + 3);
                  pwVar60 = (word *)((int)local_af0 + 4);
                  puVar1 = (undefined1 *)((int)local_af0 + 5);
                  local_af0 = (IMAGE_DOS_HEADER *)((int)local_af0 + 8);
                  pIVar66 = (IMAGE_DOS_HEADER *)
                            CONCAT31(CONCAT21(CONCAT11((char)*pwVar48,*puVar49),(char)*pwVar60),
                                     *puVar1);
                  uVar40 = ((uint)local_aac ^ (uint)pIVar66) - 0x4a58 ^ (uint)pIVar39 ^
                           (uint)local_b10;
                  uVar67 = uVar40 ^ 0xc81ecb17;
                  uVar40 = (uint)local_aac ^ (uint)pIVar66 ^
                           (uVar40 >> 0xf | uVar40 << 0x11) * 0xb1b5 +
                           (uVar67 >> 7 | uVar67 << 0x19);
                  uVar67 = uVar67 ^ (uVar40 + 0xb1b54a58 >> 9 | (uVar40 + 0xb1b54a58) * 0x800000) *
                                    0xcb17 - (uVar40 >> 10 | uVar40 << 0x16);
                  uVar40 = uVar40 ^ (uVar67 >> 0x1c | (uVar67 ^ 0xcb17) << 4) * 0xc81e +
                                    (uVar67 >> 0x1b | uVar67 << 5);
                  uVar67 = uVar67 ^ 0xc81ecb17 - (uVar40 ^ 0xb1b54a58);
                  uVar40 = uVar40 ^ (uVar67 - 0x4a58) * 0xb1b5 - (uVar67 >> 6);
                  uVar67 = uVar67 ^ ((uVar40 >> 0xf | uVar40 << 0x11) ^ 0xcb17) * 0x4a58;
                  uVar69 = ~uVar67;
                  uVar40 = uVar40 ^ ((uVar69 >> 3 | uVar69 << 0x1d) + 0xc81e) * 0xcb17;
                  uVar67 = uVar67 ^ uVar40 + 0x37e0ea91;
                  uVar40 = uVar40 ^ (uVar67 >> 10 | uVar67 << 0x16) ^ (uVar67 ^ 0xc81e) * 0xb1b5;
                  uVar67 = uVar67 ^ (uVar40 >> 0x1a | (uVar40 ^ 0x4a58) << 6) * 0xcb17 ^
                                    (uVar40 >> 3 | uVar40 << 0x1d);
                  uVar40 = uVar40 ^ ((uVar67 >> 0xf | uVar67 << 0x11) - 0xc81e) * 0x4a58;
                  uVar69 = uVar67 ^ (uVar40 ^ 0xc81e) * 0x4a58 ^ uVar40 >> 1 ^
                           (uVar40 - 0xcb17 >> 0x1d | (uVar40 - 0xcb17) * 8) * 0x4a58 ^
                           uVar40 >> 0xf;
                  uVar40 = uVar40 ^ (uVar69 - 0xcb17) * 0xb1b5 - (uVar69 >> 0xd);
                  uVar69 = uVar69 ^ (0xb1b54a58 - uVar40 >> 9 | (0xb1b54a58 - uVar40) * 0x800000) *
                                    0xcb17 ^ (uVar40 >> 0xb | uVar40 << 0x15);
                  uVar40 = uVar40 ^ uVar69 + 0x4e49ed8a;
                  uVar69 = uVar69 ^ (uVar40 ^ 0xb1b5) * 0x4a58 - (uVar40 >> 7 | uVar40 << 0x19);
                  uVar40 = uVar40 ^ (uVar69 >> 0x1c | (uVar69 ^ 0xc81e) << 4) * 0xb1b5 -
                                    (uVar69 >> 0x10 | uVar69 << 0x10);
                  uVar69 = uVar69 ^ (0xb1b54a58 - uVar40 >> 10 | (0xb1b54a58 - uVar40) * 0x400000) *
                                    0xcb17 + (uVar40 >> 4 | uVar40 << 0x1c);
                  uVar40 = uVar40 ^ (uVar69 + 0x4e4ab5a8 >> 4 | (uVar69 + 0x4e4ab5a8) * 0x10000000)
                                    * 0xc81e ^ (uVar69 >> 9 | uVar69 << 0x17);
                  uVar69 = uVar69 ^ ((uVar40 ^ 0xc81ecb17) >> 0x18 | (uVar40 ^ 0xc81ecb17) << 8) *
                                    0x4a58 - (uVar40 >> 0x1e | uVar40 << 2);
                  uVar40 = uVar40 ^ (0xc81ecb17 - uVar69 >> 0xb | (0xc81ecb17 - uVar69) * 0x200000)
                                    * 0xb1b5 - (uVar69 >> 0xc | uVar69 << 0x14);
                  uVar69 = uVar69 ^ (uVar40 ^ 0xb1b5) * 0xcb17 ^ uVar40 >> 8;
                  local_b10 = (IMAGE_DOS_HEADER *)(uVar69 ^ (uint)local_af8);
                  *(char *)((int)local_ae4 + -4) = (char)local_b10;
                  local_aac = (IMAGE_DOS_HEADER *)(uVar40 ^ uVar69 ^ 0x79ab814f ^ (uint)local_ad4);
                  local_ae4->e_magic[0] = (char)local_aac;
                  local_adc = (IMAGE_DOS_HEADER *)((int)local_aac << 0x18 | (uint)local_aac >> 8);
                  *(char *)((int)local_ae4 + -5) = (char)((uint)local_b10 >> 8);
                  *(char *)((int)local_ae4 + -1) = (char)((uint)local_aac >> 8);
                  *(char *)((int)local_ae4 + -6) = (char)((uint)local_b10 >> 0x10);
                  *(char *)((int)local_ae4 + -2) = (char)((uint)local_aac >> 0x10);
                  *(char *)((int)local_ae4 + -7) = (char)((uint)local_b10 >> 0x18);
                  *(char *)((int)local_ae4 + -3) = (char)((uint)local_aac >> 0x18);
                  local_ae4 = (IMAGE_DOS_HEADER *)((int)local_ae4 + 8);
                  local_ab8 = (IMAGE_DOS_HEADER *)(local_ab8[-1].e_program + 0x3f);
                  local_af8 = pIVar39;
                  local_ad4 = pIVar66;
                } while (local_ab8 != (IMAGE_DOS_HEADER *)0x0);
                local_ab8 = (IMAGE_DOS_HEADER *)0x0;
                pIVar73 = local_b2c;
              }
              *(uint *)(local_ae0->e_magic + (int)local_ad8->e_magic) = (uint)bVar57;
              *(undefined4 *)((int)&local_ad8->e_cp + (int)local_ae0) = 0;
              SVar91 = 0x18;
              DVar88 = 8;
              pvVar38 = GetProcessHeap();
              local_ac0 = HeapAlloc(pvVar38,DVar88,SVar91);
              pIVar39 = local_b18;
              if (local_ac0 == (IMAGE_DOS_HEADER *)0x0) {
                local_ab4 = (IMAGE_DOS_HEADER *)0xc0000017;
LAB_10023e78:
                if (-1 < (int)local_ab4) {
                  pIVar66 = (IMAGE_DOS_HEADER *)0x0;
                  goto LAB_10023e7e;
                }
                pIVar66 = (IMAGE_DOS_HEADER *)0x0;
              }
              else {
                DVar88 = 8;
                *(IMAGE_DOS_HEADER **)local_ac0 = local_ac4;
                pIVar66 = local_ac4;
                pvVar38 = GetProcessHeap();
                pvVar54 = HeapAlloc(pvVar38,DVar88,(SIZE_T)pIVar66);
                if (pvVar54 == (LPVOID)0x0) {
LAB_10023dcb:
                  local_ab4 = (IMAGE_DOS_HEADER *)0xc0000017;
                  pvVar54 = *(LPVOID *)&local_ac0->e_cp;
                  if (pvVar54 != (LPVOID)0x0) {
                    DVar88 = 0;
                    pvVar38 = GetProcessHeap();
                    HeapFree(pvVar38,DVar88,pvVar54);
                    local_ac0->e_cp = 0;
                    local_ac0->e_crlc = 0;
                  }
                  pvVar54 = *(LPVOID *)&local_ac0->e_maxalloc;
                  if (pvVar54 != (LPVOID)0x0) {
                    DVar88 = 0;
                    pvVar38 = GetProcessHeap();
                    HeapFree(pvVar38,DVar88,pvVar54);
                    local_ac0->e_maxalloc = 0;
                    local_ac0->e_ss = 0;
                  }
                  pvVar54 = *(LPVOID *)&local_ac0->e_ip;
                  if (pvVar54 != (LPVOID)0x0) {
                    DVar88 = 0;
                    pvVar38 = GetProcessHeap();
                    HeapFree(pvVar38,DVar88,pvVar54);
                    local_ac0->e_ip = 0;
                    local_ac0->e_cs = 0;
                  }
                  DVar88 = 0;
                  pIVar66 = local_ac0;
                  pvVar38 = GetProcessHeap();
                  HeapFree(pvVar38,DVar88,pIVar66);
                  goto LAB_10023e78;
                }
                *(LPVOID *)&local_ac0->e_cp = pvVar54;
                memcpy(pvVar54,local_ad8,(size_t)local_ac4);
                local_ae4 = local_ab0;
                SVar91 = 0xa0;
                DVar88 = 8;
                local_ab8 = pIVar39;
                local_ac0->e_cparhdr = 0xa0;
                local_ac0->e_minalloc = 0;
                local_b2c = pIVar73;
                local_b18 = pIVar39;
                local_ac4 = pIVar73;
                pvVar38 = GetProcessHeap();
                pvVar54 = HeapAlloc(pvVar38,DVar88,SVar91);
                pIVar66 = local_ac0;
                local_ac0 = pIVar66;
                if (pvVar54 == (LPVOID)0x0) goto LAB_10023dcb;
                *(LPVOID *)&local_ac0->e_maxalloc = pvVar54;
                local_ab0 = local_ae4;
                puVar55 = &_EncryptionCipher__1__WarbirdUmGetEncryptionCipher__9_8_4PAEA;
                puVar75 = *(undefined4 **)&local_ac0->e_maxalloc;
                for (iVar37 = 0x28; iVar37 != 0; iVar37 = iVar37 + -1) {
                  *puVar75 = *puVar55;
                  puVar55 = puVar55 + 1;
                  puVar75 = puVar75 + 1;
                }
                SVar91 = 8;
                DVar88 = 8;
                local_ac0->e_sp = 8;
                local_ac0->e_csum = 0;
                local_b2c = pIVar73;
                local_b18 = pIVar39;
                pvVar38 = GetProcessHeap();
                puVar55 = HeapAlloc(pvVar38,DVar88,SVar91);
                if (puVar55 == (undefined4 *)0x0) {
                  local_b2c = local_ac4;
                  local_b18 = local_ab8;
                  local_ab0 = local_ae4;
                  pIVar39 = local_ab8;
                  pIVar73 = local_ac4;
                  local_ac0 = pIVar66;
                  goto LAB_10023dcb;
                }
                *(undefined4 **)&pIVar66->e_ip = puVar55;
                uVar86 = DAT_100a4a84;
                *puVar55 = _nEncryptionKey__1__WarbirdUmGetEncryptionKey__9_8_4_KA;
                puVar55[1] = uVar86;
                local_ab4 = (IMAGE_DOS_HEADER *)0x0;
LAB_10023e7e:
                local_abc = (IMAGE_DOS_HEADER *)0x0;
                pIVar39 = local_b18;
                pIVar73 = local_b2c;
              }
              DVar88 = 0;
              pIVar52 = local_ad8;
              local_aac = pIVar66;
              pvVar38 = GetProcessHeap();
              HeapFree(pvVar38,DVar88,pIVar52);
              local_adc = local_ab0;
              local_ad8 = pIVar73;
              local_ae4 = pIVar39;
              if (local_abc != (IMAGE_DOS_HEADER *)0x0) {
                pvVar54 = *(LPVOID *)&local_abc->e_cp;
                if (pvVar54 != (LPVOID)0x0) {
                  DVar88 = 0;
                  pvVar38 = GetProcessHeap();
                  HeapFree(pvVar38,DVar88,pvVar54);
                  local_abc->e_cp = 0;
                  local_abc->e_crlc = 0;
                }
                pvVar54 = *(LPVOID *)&local_abc->e_maxalloc;
                if (pvVar54 != (LPVOID)0x0) {
                  DVar88 = 0;
                  pvVar38 = GetProcessHeap();
                  HeapFree(pvVar38,DVar88,pvVar54);
                  local_abc->e_maxalloc = 0;
                  local_abc->e_ss = 0;
                }
                pvVar54 = *(LPVOID *)&local_abc->e_ip;
                if (pvVar54 != (LPVOID)0x0) {
                  DVar88 = 0;
                  pvVar38 = GetProcessHeap();
                  HeapFree(pvVar38,DVar88,pvVar54);
                  local_abc->e_ip = 0;
                  local_abc->e_cs = 0;
                }
                DVar88 = 0;
                pIVar66 = local_abc;
                pvVar38 = GetProcessHeap();
                HeapFree(pvVar38,DVar88,pIVar66);
              }
              pIVar53 = local_ad8;
              pIVar52 = local_ae4;
              local_ab4 = (IMAGE_DOS_HEADER *)((uint)local_ab4 | 0x10000000);
              pIVar66 = local_ab0;
              local_ab8 = local_aac;
              if (-1 < (int)local_ab4) {
                local_af0 = *(IMAGE_DOS_HEADER **)&local_aac->e_sp;
                local_abc = *(IMAGE_DOS_HEADER **)&local_aac->e_cparhdr;
                pIVar47 = (IMAGE_DOS_HEADER *)(*(size_t *)local_aac + 4);
                local_ab8 = local_aac;
                if (pIVar47 < (IMAGE_DOS_HEADER *)&DAT_00000004) {
                  local_ab4 = (IMAGE_DOS_HEADER *)0xd0000095;
                }
                else {
                  local_ab0 = local_adc;
                  local_ac4 = (IMAGE_DOS_HEADER *)(*(size_t *)local_aac + 8);
                  pIVar39 = pIVar52;
                  pIVar73 = pIVar53;
                  if (local_ac4 < pIVar47) {
                    local_ab4 = (IMAGE_DOS_HEADER *)0xd0000095;
                    pIVar66 = local_adc;
                  }
                  else {
                    local_ab8 = (IMAGE_DOS_HEADER *)(local_abc->e_magic + (int)local_ac4->e_magic);
                    if (local_ac4 <= local_ab8) {
                      pwVar48 = &local_ab8->e_cp;
                      if (local_ab8 <= pwVar48) {
                        pIVar66 = (IMAGE_DOS_HEADER *)((int)pwVar48 + (int)local_af0->e_magic);
                        local_ab8 = pIVar66;
                        if (pwVar48 <= pIVar66) {
                          DVar88 = 8;
                          pvVar38 = GetProcessHeap();
                          local_af0 = HeapAlloc(pvVar38,DVar88,(SIZE_T)pIVar66);
                          if (local_af0 == (IMAGE_DOS_HEADER *)0x0) {
                            local_aa8 = (IMAGE_DOS_HEADER *)0x0;
                            local_ab4 = (IMAGE_DOS_HEADER *)0xd0000017;
                            goto LAB_10024d91;
                          }
                          cVar4 = local_aac->e_magic[1];
                          wVar30 = local_aac->e_cblp;
                          local_af0->e_magic[0] = local_aac->e_magic[0];
                          local_af0->e_magic[1] = cVar4;
                          local_af0->e_cblp = wVar30;
                          local_ac4 = (IMAGE_DOS_HEADER *)&local_af0->e_cp;
                          if (local_ac4 < local_af0) {
LAB_10024148:
                            DVar88 = 0;
                            local_ab4 = (IMAGE_DOS_HEADER *)0xc0000095;
                            local_aa8 = (IMAGE_DOS_HEADER *)0x0;
                            pIVar66 = local_af0;
                            pvVar38 = GetProcessHeap();
                            HeapFree(pvVar38,DVar88,pIVar66);
                            local_ab4 = (IMAGE_DOS_HEADER *)((uint)local_ab4 | 0x10000000);
                            pIVar47 = (IMAGE_DOS_HEADER *)0x0;
                            pIVar66 = local_ab0;
                            if ((int)local_ab4 < 0) goto LAB_10024d97;
                          }
                          else {
                            sVar35._0_1_ = local_aac->e_magic[0];
                            sVar35._1_1_ = local_aac->e_magic[1];
                            sVar35._2_2_ = local_aac->e_cblp;
                            memcpy(local_ac4,*(void **)&local_aac->e_cp,sVar35);
                            pIVar66 = (IMAGE_DOS_HEADER *)
                                      (local_ac4->e_magic + *(size_t *)local_aac);
                            bVar78 = pIVar66 < local_ac4;
                            local_ac4 = pIVar66;
                            if (bVar78) goto LAB_10024148;
                            sVar7._0_2_ = local_aac->e_cparhdr;
                            sVar7._2_2_ = local_aac->e_minalloc;
                            pIVar66->e_magic[0] = (char)(undefined2)sVar7;
                            pIVar66->e_magic[1] = (char)(sVar7 >> 8);
                            pIVar66->e_cblp = (short)(sVar7 >> 0x10);
                            local_ac4 = (IMAGE_DOS_HEADER *)&pIVar66->e_cp;
                            if (local_ac4 < pIVar66) goto LAB_10024148;
                            sVar8._0_2_ = local_aac->e_cparhdr;
                            sVar8._2_2_ = local_aac->e_minalloc;
                            memcpy(local_ac4,*(void **)&local_aac->e_maxalloc,sVar8);
                            pIVar66 = (IMAGE_DOS_HEADER *)
                                      (local_ac4->e_magic + *(int *)&local_aac->e_cparhdr);
                            bVar78 = pIVar66 < local_ac4;
                            local_ac4 = pIVar66;
                            if (bVar78) goto LAB_10024148;
                            sVar9._0_2_ = local_aac->e_sp;
                            sVar9._2_2_ = local_aac->e_csum;
                            pIVar66->e_magic[0] = (char)(undefined2)sVar9;
                            pIVar66->e_magic[1] = (char)(sVar9 >> 8);
                            pIVar66->e_cblp = (short)(sVar9 >> 0x10);
                            if ((&pIVar66->e_cp < pIVar66) ||
                               (sVar10._0_2_ = local_aac->e_sp, sVar10._2_2_ = local_aac->e_csum,
                               memcpy(&pIVar66->e_cp,*(void **)&local_aac->e_ip,sVar10),
                               (undefined1 *)((int)&local_ac4->e_cp + *(int *)&local_aac->e_sp) <
                               &local_ac4->e_cp)) goto LAB_10024148;
                            local_ad0 = local_ab8;
                            local_aa8 = local_af0;
                            pIVar47 = local_af0;
                          }
                          pIVar66 = local_ab0;
                          if (local_b30 != (IMAGE_DOS_HEADER *)0x0) {
                            if ((word *)0x1 < local_b38) {
                              local_ab8 = local_b30;
                              local_abc = (IMAGE_DOS_HEADER *)0x0;
                              do {
                                local_ad8 = local_aac;
                                local_ac4 = (IMAGE_DOS_HEADER *)&local_ab8->e_cp;
                                local_af0 = local_ab0;
                                local_adc = pIVar52;
                                local_ae4 = pIVar53;
                                local_aa8 = pIVar47;
                                local_ac8 = pIVar47;
                                if (local_ac4 < local_ab8) {
                                  local_ab4 = (IMAGE_DOS_HEADER *)0xc0000095;
                                  local_ab8 = *(IMAGE_DOS_HEADER **)local_ab8;
                                  goto LAB_10024d97;
                                }
                                local_ab8 = (IMAGE_DOS_HEADER *)
                                            ((*(IMAGE_DOS_HEADER **)local_ab8)->e_magic +
                                            (int)local_ac4);
                                if (local_ab8 < local_ac4) {
                                  local_ab4 = (IMAGE_DOS_HEADER *)0xc0000095;
                                  goto LAB_1002467e;
                                }
                                local_abc = (IMAGE_DOS_HEADER *)(local_abc->e_magic + 1);
                              } while (local_abc == (IMAGE_DOS_HEADER *)0x0);
                              local_ad8 = *(IMAGE_DOS_HEADER **)local_ab8;
                              if (&local_ab8->e_cp < local_ab8) {
                                local_ab4 = (IMAGE_DOS_HEADER *)0xc0000095;
LAB_10025eb8:
                              }
                              else {
                                if (local_b30 == (IMAGE_DOS_HEADER *)0x0) goto LAB_1002419e;
                                if (local_b38 < (word *)0x3) {
                                  local_ab4 = (IMAGE_DOS_HEADER *)0xc000000d;
LAB_10025eb2:
                                  goto LAB_10025eb8;
                                }
                                local_ab8 = local_b30;
                                local_abc = (IMAGE_DOS_HEADER *)0x0;
                                local_ae4 = local_aac;
                                local_adc = pIVar53;
                                local_af0 = pIVar52;
                                local_ac8 = local_ab0;
                                do {
                                  local_ac4 = (IMAGE_DOS_HEADER *)&local_ab8->e_cp;
                                  local_afc = pIVar47;
                                  if (local_ac4 < local_ab8) {
                                    local_ab4 = (IMAGE_DOS_HEADER *)0xc0000095;
                                    local_ab8 = *(IMAGE_DOS_HEADER **)local_ab8;
                                    goto LAB_1002467e;
                                  }
                                  local_ab8 = (IMAGE_DOS_HEADER *)
                                              ((*(IMAGE_DOS_HEADER **)local_ab8)->e_magic +
                                              (int)local_ac4);
                                  if (local_ab8 < local_ac4) goto LAB_10025ee7;
                                  local_abc = (IMAGE_DOS_HEADER *)(local_abc->e_magic + 1);
                                } while (local_abc < (IMAGE_DOS_HEADER *)0x2);
                                local_abc = *(IMAGE_DOS_HEADER **)local_ab8;
                                if ((((&local_ab8->e_cp < local_ab8) ||
                                     (local_ac4 = (IMAGE_DOS_HEADER *)(local_ad8->e_program + 0x10),
                                     local_ac4 < (IMAGE_DOS_HEADER *)0x50)) ||
                                    (local_ab8 = (IMAGE_DOS_HEADER *)(local_ad8->e_program + 0x14),
                                    local_ab8 < local_ac4)) ||
                                   ((IMAGE_DOS_HEADER *)
                                    (local_abc->e_magic + (int)local_ab8->e_magic) < local_ab8)) {
LAB_10025ee7:
                                  local_ab4 = (IMAGE_DOS_HEADER *)0xc0000095;
                                  goto LAB_10025eb2;
                                }
                                if ((IMAGE_DOS_HEADER *)0x400000 <
                                    (IMAGE_DOS_HEADER *)
                                    (local_abc->e_magic + (int)local_ab8->e_magic)) {
                                  local_ab4 = (IMAGE_DOS_HEADER *)0x8000ffff;
                                  goto LAB_10024d97;
                                }
                                pcVar62 = local_abc->e_magic + (int)local_ab8->e_magic;
                                DVar88 = 8;
                                local_ac0 = local_aac;
                                local_ad4 = pIVar53;
                                local_af8 = pIVar52;
                                local_b10 = local_ab0;
                                local_ac8 = pIVar47;
                                pvVar38 = GetProcessHeap();
                                pIVar66 = HeapAlloc(pvVar38,DVar88,(SIZE_T)pcVar62);
                                bVar78 = pIVar66 == (IMAGE_DOS_HEADER *)0x0;
                                local_acc = (IMAGE_DOS_HEADER *)0x0;
                                if (!bVar78) {
                                  local_acc = pIVar66;
                                }
                                local_ab4 = (IMAGE_DOS_HEADER *)0xd0000017;
                                if (!bVar78) {
                                  local_ab4 = &IMAGE_DOS_HEADER_10000000;
                                }
                                local_aac = local_ac0;
                                local_aa8 = local_ac8;
                                pIVar66 = local_b10;
                                if (bVar78) goto LAB_10024d97;
                                if ((local_ac8 != (IMAGE_DOS_HEADER *)0x0) &&
                                   (local_acc != (IMAGE_DOS_HEADER *)0x0)) {
                                  pIVar66 = (IMAGE_DOS_HEADER *)
                                            (local_abc->e_magic + (int)local_ab8->e_magic);
                                  local_bf0 = local_ad0;
                                  local_bf8 = local_ac8;
                                  local_be8 = 0;
                                  local_bf4 = local_acc;
                                  local_bec = pIVar66;
                                  BVar41 = GetModuleHandleExW(1,L"ntdll.dll",&local_be4);
                                  if (BVar41 == 0) {
                                    pIVar39 = (IMAGE_DOS_HEADER *)GetLastError();
                                    local_ab4 = (IMAGE_DOS_HEADER *)
                                                ((uint)pIVar39 & 0xffff | 0x80070000);
                                    if ((int)pIVar39 < 1) {
                                      local_ab4 = pIVar39;
                                    }
joined_r0x10024550:
                                    if (-1 < (int)local_ab4) {
                                      local_ab4 = (IMAGE_DOS_HEADER *)0x80004005;
                                    }
LAB_10024563:
                                    local_aac = local_ac0;
                                    local_aa8 = local_ac8;
                                    pIVar39 = local_af8;
                                    pIVar73 = local_ad4;
                                    local_ae0 = pIVar66;
                                    if (local_ab4 == (IMAGE_DOS_HEADER *)0xd0000023) {
                                      local_ab4 = (IMAGE_DOS_HEADER *)0x8007007a;
                                      pIVar66 = local_b10;
                                    }
                                    else {
                                      pIVar66 = local_b10;
                                      if (-1 < (int)local_ab4) goto LAB_10024645;
                                    }
                                    goto LAB_10024d97;
                                  }
                                  pFVar42 = GetProcAddress(local_be4,"NtQuerySystemInformation");
                                  if (pFVar42 == (FARPROC)0x0) {
                                    pIVar39 = (IMAGE_DOS_HEADER *)GetLastError();
                                    local_ab4 = (IMAGE_DOS_HEADER *)
                                                ((uint)pIVar39 & 0xffff | 0x80070000);
                                    if ((int)pIVar39 < 1) {
                                      local_ab4 = pIVar39;
                                    }
                                    goto joined_r0x10024550;
                                  }
                                  uVar93 = 0;
                                  uVar90 = 0x14;
                                  ppIVar76 = &local_bf8;
                                  uVar86 = 0x86;
                                  ATL::
                                  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                                  ::CallConstructors((ItemData *)0x86,(uint)ppIVar76);
                                  uVar40 = (*pFVar42)(uVar86,ppIVar76,uVar90,uVar93);
                                  local_ab4 = (IMAGE_DOS_HEADER *)(uVar40 | 0x10000000);
                                  if ((int)local_ab4 < 0) goto LAB_10024563;
                                  local_ae0 = local_bec;
LAB_10024645:
                                  local_aac = local_ac0;
                                  pIVar47 = local_ac8;
                                  pIVar53 = local_ad4;
                                  pIVar52 = local_af8;
                                  local_b04 = (IMAGE_DOS_HEADER *)0x0;
                                  pIVar66 = local_b10;
                                  if (local_ae0 < (IMAGE_DOS_HEADER *)0x4) {
LAB_10024650:
                                    local_ab4 = (IMAGE_DOS_HEADER *)0xd000003e;
LAB_1002466c:
                                  }
                                  else {
                                    local_ad8 = *(IMAGE_DOS_HEADER **)local_acc;
                                    local_ab8 = (IMAGE_DOS_HEADER *)&local_acc->e_cp;
                                    if (local_ab8 < local_acc) {
                                      local_ab4 = (IMAGE_DOS_HEADER *)0xd0000095;
                                      goto LAB_1002466c;
                                    }
                                    if ((IMAGE_DOS_HEADER *)(local_ae0[-1].e_program + 0x3c) <
                                        local_ad8) goto LAB_10024650;
                                    local_ac4 = (IMAGE_DOS_HEADER *)
                                                (local_ad8->e_magic + (int)local_ab8);
                                    if (local_ac4 < local_ab8) {
                                      local_ab4 = (IMAGE_DOS_HEADER *)0xd0000095;
                                      goto LAB_1002466c;
                                    }
                                    local_abc = (IMAGE_DOS_HEADER *)&local_ad8->e_cp;
                                    pIVar39 = local_ac0;
                                    if (local_abc < &DAT_00000004) {
LAB_10025ea8:
                                      local_ac0 = pIVar39;
                                      local_aa8 = pIVar47;
                                      local_ab4 = (IMAGE_DOS_HEADER *)0xd0000095;
                                      pIVar66 = local_b10;
                                      goto LAB_10025eb2;
                                    }
                                    local_ad4 = local_ac8;
                                    local_af0 = pIVar53;
                                    local_adc = local_ac0;
                                    if ((uint)((int)local_ae0 - (int)local_abc) < 4) {
LAB_10024742:
                                      local_ac0 = pIVar39;
                                      local_aa8 = pIVar47;
                                      local_ab4 = (IMAGE_DOS_HEADER *)0xd000003e;
                                      pIVar66 = local_b10;
                                      pIVar39 = pIVar52;
                                      pIVar73 = pIVar53;
                                      goto LAB_10024d97;
                                    }
                                    local_ad0 = *(IMAGE_DOS_HEADER **)local_ac4;
                                    pIVar39 = (IMAGE_DOS_HEADER *)&local_ac4->e_cp;
                                    if (pIVar39 < local_ac4) goto LAB_10025ea8;
                                    local_ae4 = (IMAGE_DOS_HEADER *)&local_ad8->e_cparhdr;
                                    if (local_abc <= local_ae4) {
                                      local_ac4 = local_ac0;
                                      if ((IMAGE_DOS_HEADER *)((int)local_ae0 - (int)local_ae4) <
                                          local_ad0) goto LAB_10024742;
                                      local_adc = (IMAGE_DOS_HEADER *)
                                                  ((int)pIVar39 + (int)local_ad0->e_magic);
                                      if (local_adc < pIVar39) goto LAB_10025ea8;
                                      local_abc = (IMAGE_DOS_HEADER *)
                                                  ((int)local_ae4 + (int)local_ad0->e_magic);
                                      if (local_abc < local_ae4) {
                                        local_ab4 = (IMAGE_DOS_HEADER *)0xd0000095;
                                        local_ac0 = pIVar39;
                                        goto LAB_1002467e;
                                      }
                                      local_af8 = local_ac8;
                                      local_afc = pIVar52;
                                      local_ac8 = pIVar53;
                                      if ((uint)((int)local_ae0 - (int)local_abc) < 4)
                                      goto LAB_10024742;
                                      local_ae4 = *(IMAGE_DOS_HEADER **)local_adc;
                                      local_af0 = (IMAGE_DOS_HEADER *)&local_adc->e_cp;
                                      if (local_af0 < local_adc) goto LAB_10025ea8;
                                      local_ab0 = local_b10;
                                      if (&local_abc->e_cp < local_abc) {
                                        local_ab4 = (IMAGE_DOS_HEADER *)0xd0000095;
                                        local_ac0 = pIVar39;
                                        goto LAB_1002467e;
                                      }
                                      local_ac8 = local_ac0;
                                      local_af8 = pIVar47;
                                      local_ad4 = pIVar52;
                                      local_afc = pIVar53;
                                      if ((IMAGE_DOS_HEADER *)
                                          ((int)local_ae0 - (int)&local_abc->e_cp) < local_ae4)
                                      goto LAB_10024742;
                                      local_ac4 = (IMAGE_DOS_HEADER *)
                                                  ((int)&local_ae4->e_cp + (int)local_abc);
                                      if (local_ac4 < &local_abc->e_cp) goto LAB_10025ea8;
                                      local_aa8 = pIVar47;
                                      local_b18 = pIVar52;
                                      local_b2c = pIVar53;
                                      if ((local_ae0 != local_ac4) ||
                                         ((IMAGE_DOS_HEADER *)
                                          (local_ad8->e_magic + (int)local_ad0->e_magic +
                                          (int)&local_ae4->e_maxalloc) != local_ae0)) {
                                        local_ab4 = (IMAGE_DOS_HEADER *)0xd000003e;
                                        local_ac0 = pIVar39;
                                        goto LAB_1002467e;
                                      }
                                      SVar91 = 0x18;
                                      DVar88 = 8;
                                      local_ac0 = pIVar39;
                                      pvVar38 = GetProcessHeap();
                                      local_ae0 = HeapAlloc(pvVar38,DVar88,SVar91);
                                      if (local_ae0 == (IMAGE_DOS_HEADER *)0x0) {
                                        local_aac = local_ac8;
                                        local_ab0 = local_b10;
                                        local_ab4 = (IMAGE_DOS_HEADER *)0xc0000017;
                                        local_b2c = local_afc;
                                        local_b18 = local_ad4;
                                        local_aa8 = local_af8;
                                        pIVar52 = local_ad4;
                                        pIVar53 = local_afc;
LAB_10024cdd:
                                        pIVar66 = (IMAGE_DOS_HEADER *)0x0;
                                      }
                                      else {
                                        local_ab4 = (IMAGE_DOS_HEADER *)0x0;
                                        if (local_ab8 != (IMAGE_DOS_HEADER *)0x0) {
                                          DVar88 = 8;
                                          *(IMAGE_DOS_HEADER **)local_ae0 = local_ad8;
                                          pIVar66 = local_ad8;
                                          pvVar38 = GetProcessHeap();
                                          pvVar54 = HeapAlloc(pvVar38,DVar88,(SIZE_T)pIVar66);
                                          if (pvVar54 != (LPVOID)0x0) {
                                            *(LPVOID *)&local_ae0->e_cp = pvVar54;
                                            local_ab4 = (IMAGE_DOS_HEADER *)0x0;
                                            memcpy(pvVar54,local_ab8,(size_t)local_ad8);
                                            goto LAB_10024ac5;
                                          }
                                          local_aac = local_ac8;
                                          local_b2c = local_afc;
                                          local_b18 = local_ad4;
                                          local_ab0 = local_b10;
                                          local_aa8 = local_af8;
                                          pIVar52 = local_ad4;
                                          pIVar53 = local_afc;
LAB_10024b9f:
                                          local_ab4 = (IMAGE_DOS_HEADER *)0xc0000017;
                                          pvVar54 = *(LPVOID *)&local_ae0->e_cp;
                                          if (pvVar54 != (LPVOID)0x0) {
                                            DVar88 = 0;
                                            pvVar38 = GetProcessHeap();
                                            HeapFree(pvVar38,DVar88,pvVar54);
                                            local_ae0->e_cp = 0;
                                            local_ae0->e_crlc = 0;
                                          }
                                          pvVar54 = *(LPVOID *)&local_ae0->e_maxalloc;
                                          if (pvVar54 != (LPVOID)0x0) {
                                            DVar88 = 0;
                                            pvVar38 = GetProcessHeap();
                                            HeapFree(pvVar38,DVar88,pvVar54);
                                            local_ae0->e_maxalloc = 0;
                                            local_ae0->e_ss = 0;
                                          }
                                          pvVar54 = *(LPVOID *)&local_ae0->e_ip;
                                          if (pvVar54 != (LPVOID)0x0) {
                                            DVar88 = 0;
                                            pvVar38 = GetProcessHeap();
                                            HeapFree(pvVar38,DVar88,pvVar54);
                                            local_ae0->e_ip = 0;
                                            local_ae0->e_cs = 0;
                                          }
                                          DVar88 = 0;
                                          pIVar66 = local_ae0;
                                          pvVar38 = GetProcessHeap();
                                          HeapFree(pvVar38,DVar88,pIVar66);
                                          goto LAB_10024cdd;
                                        }
                                        local_aac = local_ac8;
                                        local_ae0->e_magic[0] = '\0';
                                        local_ae0->e_magic[1] = '\0';
                                        local_ae0->e_cblp = 0;
                                        local_ae0->e_cp = 0;
                                        local_ae0->e_crlc = 0;
                                        local_b2c = local_afc;
                                        local_b18 = local_ad4;
                                        local_ab0 = local_b10;
                                        local_aa8 = local_af8;
                                        pIVar52 = local_ad4;
                                        pIVar53 = local_afc;
LAB_10024ac5:
                                        if (local_ac0 == (IMAGE_DOS_HEADER *)0x0) {
                                          local_ae0->e_cparhdr = 0;
                                          local_ae0->e_minalloc = 0;
                                          local_ae0->e_maxalloc = 0;
                                          local_ae0->e_ss = 0;
                                        }
                                        else {
                                          DVar88 = 8;
                                          *(IMAGE_DOS_HEADER **)&local_ae0->e_cparhdr = local_ad0;
                                          pIVar66 = local_ad0;
                                          pvVar38 = GetProcessHeap();
                                          pvVar54 = HeapAlloc(pvVar38,DVar88,(SIZE_T)pIVar66);
                                          if (pvVar54 == (LPVOID)0x0) goto LAB_10024b9f;
                                          *(LPVOID *)&local_ae0->e_maxalloc = pvVar54;
                                          local_ab4 = (IMAGE_DOS_HEADER *)0x0;
                                          memcpy(pvVar54,local_ac0,(size_t)local_ad0);
                                          local_b2c = pIVar53;
                                          local_b18 = pIVar52;
                                        }
                                        if (local_af0 == (IMAGE_DOS_HEADER *)0x0) {
                                          local_ae0->e_sp = 0;
                                          local_ae0->e_csum = 0;
                                          local_ae0->e_ip = 0;
                                          local_ae0->e_cs = 0;
                                        }
                                        else {
                                          DVar88 = 8;
                                          *(IMAGE_DOS_HEADER **)&local_ae0->e_sp = local_ae4;
                                          pIVar66 = local_ae4;
                                          pvVar38 = GetProcessHeap();
                                          pvVar54 = HeapAlloc(pvVar38,DVar88,(SIZE_T)pIVar66);
                                          if (pvVar54 == (LPVOID)0x0) goto LAB_10024b9f;
                                          *(LPVOID *)&local_ae0->e_ip = pvVar54;
                                          local_ab4 = (IMAGE_DOS_HEADER *)0x0;
                                          memcpy(pvVar54,local_af0,(size_t)local_ae4);
                                          local_b2c = pIVar53;
                                          local_b18 = pIVar52;
                                        }
                                        pIVar66 = local_ae0;
                                        local_b04 = local_ae0;
                                      }
                                      if ((int)local_ab4 < 0) {
                                        local_ae8 = (IMAGE_DOS_HEADER *)0x0;
                                        if (pIVar66 != (IMAGE_DOS_HEADER *)0x0) {
                                          pvVar54 = *(LPVOID *)&pIVar66->e_cp;
                                          if (pvVar54 != (LPVOID)0x0) {
                                            DVar88 = 0;
                                            pvVar38 = GetProcessHeap();
                                            HeapFree(pvVar38,DVar88,pvVar54);
                                            local_b04->e_cp = 0;
                                            local_b04->e_crlc = 0;
                                            pIVar66 = local_b04;
                                          }
                                          pvVar54 = *(LPVOID *)&pIVar66->e_maxalloc;
                                          if (pvVar54 != (LPVOID)0x0) {
                                            DVar88 = 0;
                                            pvVar38 = GetProcessHeap();
                                            HeapFree(pvVar38,DVar88,pvVar54);
                                            local_b04->e_maxalloc = 0;
                                            local_b04->e_ss = 0;
                                            pIVar66 = local_b04;
                                          }
                                          pvVar54 = *(LPVOID *)&pIVar66->e_ip;
                                          if (pvVar54 != (LPVOID)0x0) {
                                            DVar88 = 0;
                                            pvVar38 = GetProcessHeap();
                                            HeapFree(pvVar38,DVar88,pvVar54);
                                            local_b04->e_ip = 0;
                                            local_b04->e_cs = 0;
                                            pIVar66 = local_b04;
                                          }
                                          DVar88 = 0;
                                          pvVar38 = GetProcessHeap();
                                          HeapFree(pvVar38,DVar88,pIVar66);
                                          pIVar66 = (IMAGE_DOS_HEADER *)0x0;
                                          goto LAB_10024d6a;
                                        }
                                      }
                                      else {
LAB_10024d6a:
                                        local_ae8 = pIVar66;
                                      }
                                      local_ab4 = (IMAGE_DOS_HEADER *)((uint)local_ab4 | 0x10000000)
                                      ;
                                      if (-1 < (int)local_ab4) {
                                        if (((local_ae8 == (IMAGE_DOS_HEADER *)0x0) ||
                                            (local_af0 = *(IMAGE_DOS_HEADER **)&local_ae8->e_cp,
                                            local_af0 == (IMAGE_DOS_HEADER *)0x0)) ||
                                           (*(size_t *)local_ae8 == 0)) {
                                          local_ab4 = (IMAGE_DOS_HEADER *)0xd000000d;
                                        }
                                        else {
                                          pIVar66 = (IMAGE_DOS_HEADER *)(*(size_t *)local_ae8 - 8);
                                          DVar88 = 0;
                                          local_b04 = pIVar66;
                                          pvVar38 = GetProcessHeap();
                                          pIVar39 = HeapAlloc(pvVar38,DVar88,(SIZE_T)pIVar66);
                                          if (pIVar39 != (IMAGE_DOS_HEADER *)0x0) {
                                            local_3d0 = 0xab69605e;
                                            bVar57 = 0;
                                            local_af8 = (IMAGE_DOS_HEADER *)0x0;
                                            local_3cc = 0x7f1137f;
                                            local_afc = local_af0;
                                            uVar40 = (uint)local_b04 & 7;
                                            local_ae4 = pIVar39;
                                            if (uVar40 == 0) {
                                              local_ac0 = (IMAGE_DOS_HEADER *)0xffffffff;
                                              local_ab4 = (IMAGE_DOS_HEADER *)0x0;
                                              local_ad4 = (IMAGE_DOS_HEADER *)0x0;
                                            }
                                            else {
                                              local_ac0 = (IMAGE_DOS_HEADER *)0x0;
                                              local_abc = (IMAGE_DOS_HEADER *)0x0;
                                              if (uVar40 == 0) {
                                                local_ad4 = (IMAGE_DOS_HEADER *)0x92f65a5;
                                                local_af8 = (IMAGE_DOS_HEADER *)0x0;
                                                local_ac0 = (IMAGE_DOS_HEADER *)0x0;
LAB_1002573d:
                                                local_ab4 = (IMAGE_DOS_HEADER *)0x0;
                                                bVar58 = ('\x04' - (char)uVar40) * '\b';
                                                local_ad4 = (IMAGE_DOS_HEADER *)
                                                            (((uint)local_ad4 >> (bVar58 & 0x1f)) <<
                                                            (bVar58 & 0x1f));
                                              }
                                              else {
                                                local_ab8 = local_b3c;
                                                do {
                                                  if (local_abc < 4) {
                                                    local_af8 = (IMAGE_DOS_HEADER *)
                                                                ((uint)local_af8 |
                                                                (uint)(byte)local_afc->e_magic[0] <<
                                                                ((byte)local_ab8 - 0x20 & 0x1f));
                                                  }
                                                  else {
                                                    local_ac0 = (IMAGE_DOS_HEADER *)
                                                                ((uint)local_ac0 |
                                                                (uint)(byte)local_afc->e_magic[0] <<
                                                                ((byte)local_ab8 & 0x1f));
                                                  }
                                                  local_afc = (IMAGE_DOS_HEADER *)
                                                              (local_afc->e_magic + 1);
                                                  local_ab8 = (IMAGE_DOS_HEADER *)
                                                              (local_ab8[-1].e_program + 0x38);
                                                  local_abc = (IMAGE_DOS_HEADER *)
                                                              ((int)local_abc + 1);
                                                } while ((int)local_abc < (int)uVar40);
                                                local_ad4 = (IMAGE_DOS_HEADER *)
                                                            ((uint)local_af8 ^ 0x92f65a5);
                                                local_ab8 = (IMAGE_DOS_HEADER *)0x0;
                                                local_ad8 = (IMAGE_DOS_HEADER *)
                                                            ((uint)local_ac0 ^ 0x699a899c);
                                                local_abc = local_ad4;
                                                do {
                                                  if ((int)local_ab8 < 4) {
                                                    pIVar66 = (IMAGE_DOS_HEADER *)
                                                              ((uint)local_abc >> 0x18 |
                                                              (int)local_abc << 8);
                                                    local_abc = pIVar66;
                                                  }
                                                  else {
                                                    pIVar66 = (IMAGE_DOS_HEADER *)
                                                              ((uint)local_ad8 >> 0x18 |
                                                              (int)local_ad8 << 8);
                                                    local_ad8 = pIVar66;
                                                  }
                                                  pIVar73 = (IMAGE_DOS_HEADER *)
                                                            (local_ae4->e_magic + 1);
                                                  local_ae4->e_magic[0] = (byte)pIVar66;
                                                  local_ab8 = (IMAGE_DOS_HEADER *)
                                                              ((int)local_ab8 + 1);
                                                  local_ae4 = pIVar73;
                                                } while ((int)local_ab8 < (int)uVar40);
                                                local_b18 = pIVar52;
                                                local_b2c = pIVar53;
                                                if (uVar40 < 5) {
                                                  local_ab4 = (IMAGE_DOS_HEADER *)0x0;
                                                  if (uVar40 < 4) goto LAB_1002573d;
                                                }
                                                else {
                                                  bVar58 = ('\b' - (char)uVar40) * '\b';
                                                  local_ab4 = (IMAGE_DOS_HEADER *)
                                                              ((((uint)local_ac0 ^ 0x699a899c) >>
                                                               (bVar58 & 0x1f)) << (bVar58 & 0x1f));
                                                }
                                              }
                                            }
                                            local_ab8 = (IMAGE_DOS_HEADER *)((uint)local_b04 >> 3);
                                            if (local_ab8 != (IMAGE_DOS_HEADER *)0x0) {
                                              local_b10 = (IMAGE_DOS_HEADER *)0x7f1;
                                              local_ac8 = (IMAGE_DOS_HEADER *)0xab69;
                                              local_ac4 = (IMAGE_DOS_HEADER *)
                                                          ((int)&local_ae4->e_crlc + 1);
                                              local_ae0 = (IMAGE_DOS_HEADER *)0x137f;
                                              pwVar48 = &local_afc->e_cblp;
                                              do {
                                                pwVar60 = pwVar48 + 1;
                                                pIVar66 = (IMAGE_DOS_HEADER *)
                                                          CONCAT31(CONCAT21(CONCAT11(((
                                                  IMAGE_DOS_HEADER *)(pwVar48 + -1))->e_magic[0],
                                                  *(char *)((int)pwVar48 + -1)),(char)*pwVar48),
                                                  *(undefined1 *)((int)pwVar48 + 1));
                                                puVar49 = (undefined1 *)((int)pwVar48 + 3);
                                                pwVar28 = pwVar48 + 2;
                                                puVar1 = (undefined1 *)((int)pwVar48 + 5);
                                                pwVar48 = pwVar48 + 4;
                                                pIVar73 = (IMAGE_DOS_HEADER *)
                                                          CONCAT31(CONCAT21(CONCAT11((char)*pwVar60,
                                                                                     *puVar49),
                                                                            (char)*pwVar28),*puVar1)
                                                ;
                                                uVar69 = (uint)local_ab4 ^ (uint)pIVar73 ^
                                                         (uint)local_ad4 ^ (uint)pIVar66 ^
                                                         0xac987321;
                                                uVar67 = (uint)local_ad4 ^ (uint)pIVar66 ^
                                                         (uVar69 + 0x54969fa2 >> 0x1b |
                                                         (uVar69 + 0x54969fa2) * 0x20) * 0x137f +
                                                         (uVar69 >> 0x16 | uVar69 << 10);
                                                uVar69 = uVar69 ^ (uVar67 + 0x7f1137f >> 9 |
                                                                  (uVar67 + 0x7f1137f) * 0x800000) *
                                                                  0xab69 - (uVar67 >> 0x1e |
                                                                           uVar67 << 2);
                                                uVar67 = uVar67 ^ (uVar69 - 0x137f) * 0x605e -
                                                                  (uVar69 >> 0xd);
                                                uVar69 = uVar69 ^ (uVar67 >> 0x1a |
                                                                  (uVar67 ^ 0xab69) << 6) * 0x7f1 -
                                                                  (uVar67 >> 0x1e | uVar67 << 2);
                                                uVar67 = uVar67 ^ 0x7f1137f - (uVar69 ^ 0xab69605e);
                                                uVar69 = uVar69 ^ (uVar67 >> 6 | uVar67 << 0x1a) ^
                                                                  (uVar67 ^ 0x137f) * 0xab69;
                                                uVar67 = uVar67 ^ (uVar69 + 0x7f1137f >> 0xf |
                                                                  (uVar69 + 0x7f1137f) * 0x20000) *
                                                                  0x605e + (uVar69 >> 0x1e |
                                                                           uVar69 << 2);
                                                uVar69 = uVar69 ^ (uVar67 + 0x54969fa2 >> 0xe |
                                                                  (uVar67 + 0x54969fa2) * 0x40000) *
                                                                  0x7f1 - (uVar67 >> 0x18 |
                                                                          uVar67 << 8);
                                                uVar67 = uVar67 ^ ((uVar69 ^ 0xab69605e) >> 0xc |
                                                                  (uVar69 ^ 0xab69605e) << 0x14) *
                                                                  0x137f ^ (uVar69 >> 10 |
                                                                           uVar69 << 0x16);
                                                uVar69 = uVar69 ^ (uVar67 ^ 0x7f1) * 0xab69 ^
                                                                  uVar67 >> 10;
                                                uVar40 = ~uVar69;
                                                uVar67 = uVar67 ^ ((uVar40 >> 5 | uVar40 << 0x1b) +
                                                                  0x605e) * 0x7f1;
                                                uVar69 = uVar67 - 0x7f1 ^ uVar69;
                                                uVar40 = uVar69 ^ 0xab69605e;
                                                uVar67 = uVar67 ^ (uVar40 >> 0x1e |
                                                                  (uVar69 ^ 0xab6967af) << 2) *
                                                                  0x137f + (uVar40 >> 2);
                                                uVar40 = uVar40 ^ (uVar67 + 0xf80eec81 >> 6 |
                                                                  (uVar67 + 0xf80eec81) * 0x4000000)
                                                                  * 0xab69 +
                                                                  (uVar67 >> 0x19 | uVar67 << 7);
                                                uVar67 = uVar67 ^ (uVar40 >> 9 | uVar40 << 0x17) +
                                                                  (uVar40 ^ 0x137f) * 0x605e;
                                                uVar40 = uVar40 ^ (uVar67 >> 0x1b |
                                                                  (uVar67 ^ 0xab69) << 5) * 0x7f1 +
                                                                  (uVar67 >> 0x19 | uVar67 << 7);
                                                uVar69 = uVar67 ^ uVar40 ^ 0xac987321;
                                                uVar40 = uVar40 ^ ((uVar69 >> 3 | uVar69 << 0x1d) -
                                                                  0xab69) * 0x137f;
                                                uVar69 = uVar69 ^ (uVar40 + 0xf80eec81 >> 1) *
                                                                  0x605e - (uVar40 >> 6 |
                                                                           uVar40 << 0x1a);
                                                uVar40 = uVar40 ^ (uVar69 + 0xab69605e >> 0x1d |
                                                                  (uVar69 + 0xab69605e) * 8) * 0x7f1
                                                                  + (uVar69 >> 0x12 | uVar69 << 0xe)
                                                ;
                                                uVar69 = uVar69 ^ (uVar40 + 0xab69605e >> 0x11 |
                                                                  (uVar40 + 0xab69605e) * 0x8000) *
                                                                  0x137f - (uVar40 >> 0xe |
                                                                           uVar40 << 0x12);
                                                uVar40 = uVar40 ^ (uVar69 ^ 0x605e) * 0xab69 ^
                                                                  uVar69 >> 3;
                                                local_ad4 = (IMAGE_DOS_HEADER *)
                                                            (uVar69 ^ (uVar40 >> 0x1c |
                                                                      (uVar40 ^ 0x7f1137f) << 4) *
                                                                      0x605e ^ (uVar40 >> 0x1e |
                                                                               uVar40 << 2) ^
                                                                      (uint)local_af8);
                                                local_ab4 = (IMAGE_DOS_HEADER *)
                                                            (uVar40 ^ (uint)local_ac0);
                                                *(char *)((int)local_ac4 + -4) = (char)local_ad4;
                                                local_ac4->e_magic[0] = (char)local_ab4;
                                                *(char *)((int)local_ac4 + -5) =
                                                     (char)((uint)local_ad4 >> 8);
                                                *(char *)((int)local_ac4 + -1) =
                                                     (char)((uint)local_ab4 >> 8);
                                                *(char *)((int)local_ac4 + -6) =
                                                     (char)((uint)local_ad4 >> 0x10);
                                                *(char *)((int)local_ac4 + -2) =
                                                     (char)((uint)local_ab4 >> 0x10);
                                                *(char *)((int)local_ac4 + -7) =
                                                     (char)((uint)local_ad4 >> 0x18);
                                                *(char *)((int)local_ac4 + -3) =
                                                     (char)((uint)local_ab4 >> 0x18);
                                                local_ac4 = (IMAGE_DOS_HEADER *)((int)local_ac4 + 8)
                                                ;
                                                local_ab8 = (IMAGE_DOS_HEADER *)((int)local_ab8 - 1)
                                                ;
                                                local_af8 = pIVar66;
                                                local_ac0 = pIVar73;
                                              } while (local_ab8 != (IMAGE_DOS_HEADER *)0x0);
                                              pIVar52 = local_b18;
                                              pIVar53 = local_b2c;
                                            }
                                            pIVar66 = (IMAGE_DOS_HEADER *)0x0;
                                            if (local_b04 != (IMAGE_DOS_HEADER *)0x0) {
                                              do {
                                                bVar57 = bVar57 ^ pIVar39->e_magic
                                                                  [(int)pIVar66->e_magic];
                                                pIVar66 = (IMAGE_DOS_HEADER *)(pIVar66->e_magic + 1)
                                                ;
                                              } while (pIVar66 < local_b04);
                                              pIVar52 = local_b18;
                                            }
                                            local_ad0 = local_aa8;
                                            local_abc = local_aac;
                                            local_adc = local_ab0;
                                            local_ab8 = local_ae8;
                                            local_ac4 = (IMAGE_DOS_HEADER *)0x0;
                                            local_b00 = pIVar39;
                                            if (((uint)bVar57 ==
                                                 *(uint *)(local_af0->e_magic +
                                                          (int)local_b04->e_magic)) &&
                                               (*(int *)((int)&local_b04->e_cp + (int)local_af0) ==
                                                0)) {
                                              local_afc = local_aa8;
                                              local_ae4 = local_ae8;
                                              local_ac8 = local_ab0;
                                              local_adc = local_aac;
                                              local_ad0 = pIVar53;
                                              pIVar66 = local_ab0;
                                              local_af0 = pIVar52;
                                              if (local_b04 < (IMAGE_DOS_HEADER *)&DAT_00000004) {
LAB_10025708:
                                                local_ab4 = (IMAGE_DOS_HEADER *)0xc000003e;
                                                local_ad8 = pIVar39;
                                                goto LAB_10025dd4;
                                              }
                                              local_b10 = *(IMAGE_DOS_HEADER **)pIVar39;
                                              local_ab8 = (IMAGE_DOS_HEADER *)&pIVar39->e_cp;
                                              pIVar73 = local_ae0;
                                              if (local_ab8 < pIVar39) {
LAB_10025d9a:
                                                local_ad8 = pIVar39;
                                                local_ae0 = pIVar73;
                                                local_ab4 = (IMAGE_DOS_HEADER *)0xc0000095;
LAB_10025da4:
LAB_10025dce:
                                                pIVar66 = local_ac8;
                                                pIVar52 = local_af0;
                                                pIVar53 = local_ad0;
                                                local_ae8 = local_ae4;
                                              }
                                              else {
                                                if (local_b04[-1].e_program + 0x3c < &DAT_00000004)
                                                {
                                                  local_ab4 = (IMAGE_DOS_HEADER *)0xc000003e;
LAB_100257ee:
                                                  local_ad8 = pIVar39;
                                                  goto LAB_10025dce;
                                                }
                                                pIVar47 = *(IMAGE_DOS_HEADER **)local_ab8;
                                                local_ad8 = (IMAGE_DOS_HEADER *)&pIVar39->e_cparhdr;
                                                local_abc = pIVar47;
                                                local_ae0 = local_ad8;
                                                if (local_ad8 < local_ab8) {
                                                  local_ab4 = (IMAGE_DOS_HEADER *)0xc0000095;
                                                  goto LAB_100257ee;
                                                }
                                                local_ab8 = pIVar39;
                                                if ((IMAGE_DOS_HEADER *)
                                                    (local_b04[-1].e_program + 0x38) < pIVar47)
                                                goto LAB_10025708;
                                                pIVar73 = local_ad8;
                                                if (&pIVar47->e_cparhdr < (word *)0x8)
                                                goto LAB_10025d9a;
                                                local_ac0 = (IMAGE_DOS_HEADER *)
                                                            (pIVar47->e_magic + (int)local_ad8);
                                                if (((IMAGE_DOS_HEADER *)
                                                     (local_b04->e_magic + (int)pIVar39->e_magic) <
                                                     local_ac0) ||
                                                   ((ItemData *)0x7 <
                                                    (ItemData *)
                                                    ((int)local_b04 + (-8 - (int)pIVar47)))) {
                                                  local_ab4 = (IMAGE_DOS_HEADER *)0xc000003e;
                                                  local_ad8 = pIVar39;
                                                  goto LAB_10025dce;
                                                }
                                                local_af8 = (IMAGE_DOS_HEADER *)0x0;
                                                local_ad4 = (IMAGE_DOS_HEADER *)0x0;
                                                if (local_ad8 == (IMAGE_DOS_HEADER *)0x0) {
LAB_10025bde:
                                                  local_ab4 = (IMAGE_DOS_HEADER *)0x0;
                                                  if (pIVar47 != (IMAGE_DOS_HEADER *)0x0) {
                                                    DVar88 = 8;
                                                    pvVar38 = GetProcessHeap();
                                                    local_af8 = HeapAlloc(pvVar38,DVar88,
                                                                          (SIZE_T)pIVar47);
                                                    if (local_af8 == (IMAGE_DOS_HEADER *)0x0) {
                                                      local_ab4 = (IMAGE_DOS_HEADER *)0xc0000017;
                                                      pIVar66 = local_ab0;
                                                      goto LAB_10025dd4;
                                                    }
                                                  }
                                                  pIVar66 = local_af8;
                                                  local_ab4 = (IMAGE_DOS_HEADER *)0x0;
                                                  if (local_ad8 != (IMAGE_DOS_HEADER *)0x0) {
                                                    memcpy(local_af8,local_ad8,(size_t)local_abc);
                                                  }
                                                  local_b5c = pIVar66;
                                                  local_b64 = local_ad4;
                                                  local_b00 = local_ab8;
                                                  local_ae8 = local_ae4;
                                                  local_aac = local_adc;
                                                  pIVar66 = local_ac8;
                                                  pIVar52 = local_af0;
                                                  pIVar53 = local_ad0;
                                                  if (-1 < (int)local_ab4) {
                                                    local_b00 = local_ab8;
                                                    pIVar66 = local_ac8;
                                                    if (local_b10 != local_ad4) {
                                                      local_ab4 = (IMAGE_DOS_HEADER *)0xc000003e;
                                                      local_b00 = local_ab8;
                                                      goto LAB_10025dce;
                                                    }
                                                  }
                                                }
                                                else if (local_ac0 < local_ad8) {
LAB_10025bd4:
                                                  local_ab4 = (IMAGE_DOS_HEADER *)0xc0000095;
                                                }
                                                else {
                                                  while (local_ae0 = pIVar73, pIVar73 < local_ac0) {
                                                    local_ac4 = (IMAGE_DOS_HEADER *)&pIVar73->e_cp;
                                                    if (local_ac4 < pIVar73) goto LAB_10025bd4;
                                                    if (local_ac0 < local_ac4) {
                                                      local_ab4 = (IMAGE_DOS_HEADER *)0xc000000d;
LAB_10025b8c:
                                                      goto LAB_10025dce;
                                                    }
                                                    local_ac4 = (IMAGE_DOS_HEADER *)
                                                                (*(size_t *)pIVar73 + 4);
                                                    if (local_ac4 <
                                                        (IMAGE_DOS_HEADER *)&DAT_00000004) {
                                                      local_ab4 = (IMAGE_DOS_HEADER *)0xc0000095;
                                                      goto LAB_10025b8c;
                                                    }
                                                    local_ae0 = (IMAGE_DOS_HEADER *)
                                                                (pIVar73->e_magic +
                                                                (int)local_ac4->e_magic);
                                                    pIVar39 = local_ad8;
                                                    local_ac4 = local_ae0;
                                                    if (local_ae0 < pIVar73) goto LAB_10025d9a;
                                                    if (local_ac0 < local_ae0) {
                                                      local_ab4 = (IMAGE_DOS_HEADER *)0xc000000d;
                                                      goto LAB_10025da4;
                                                    }
                                                    local_ad4 = (IMAGE_DOS_HEADER *)
                                                                (local_ad4->e_magic + 1);
                                                    pIVar73 = local_ae0;
                                                  }
                                                  if (pIVar73 == local_ac0) goto LAB_10025bde;
                                                  local_ab4 = (IMAGE_DOS_HEADER *)0xc000000d;
                                                }
                                              }
LAB_10025dd4:
                                              local_ab4 = (IMAGE_DOS_HEADER *)
                                                          ((uint)local_ab4 | 0x10000000);
                                              pIVar39 = pIVar52;
                                              pIVar73 = pIVar53;
                                              goto LAB_10024d97;
                                            }
                                            DVar88 = 0;
                                            local_ae4 = pIVar52;
                                            local_ad8 = pIVar53;
                                            pvVar38 = GetProcessHeap();
                                            HeapFree(pvVar38,DVar88,pIVar39);
                                          }
                                          local_b00 = (IMAGE_DOS_HEADER *)0x0;
                                          local_ab4 = (IMAGE_DOS_HEADER *)0xd0000001;
                                        }
                                      }
LAB_10024d91:
                                      pIVar66 = local_ab0;
                                      pIVar39 = pIVar52;
                                      pIVar73 = pIVar53;
                                      goto LAB_10024d97;
                                    }
                                    local_ab4 = (IMAGE_DOS_HEADER *)0xd0000095;
                                    local_ac0 = pIVar39;
                                  }
LAB_1002467e:
                                  pIVar39 = pIVar52;
                                  pIVar73 = pIVar53;
                                  local_aa8 = pIVar47;
                                  goto LAB_10024d97;
                                }
                                local_ab4 = (IMAGE_DOS_HEADER *)0x80070057;
                                local_aa8 = local_ac8;
                                pIVar66 = local_b10;
                                pIVar52 = local_af8;
                                pIVar53 = local_ad4;
                              }
                              pIVar39 = pIVar52;
                              pIVar73 = pIVar53;
                              goto LAB_10024d97;
                            }
                          }
LAB_1002419e:
                          local_ab4 = (IMAGE_DOS_HEADER *)0xc000000d;
                          goto LAB_10024d97;
                        }
                      }
                    }
                    local_ab4 = (IMAGE_DOS_HEADER *)0xd0000095;
                    pIVar66 = local_adc;
                  }
                }
              }
LAB_10024d97:
              if (pIVar66 != (IMAGE_DOS_HEADER *)0x0) goto LAB_10024d9b;
            }
            if (local_aac != (IMAGE_DOS_HEADER *)0x0) {
              pvVar54 = *(LPVOID *)&local_aac->e_cp;
              if (pvVar54 != (LPVOID)0x0) {
                DVar88 = 0;
                pvVar38 = GetProcessHeap();
                HeapFree(pvVar38,DVar88,pvVar54);
                local_aac->e_cp = 0;
                local_aac->e_crlc = 0;
              }
              pvVar54 = *(LPVOID *)&local_aac->e_maxalloc;
              if (pvVar54 != (LPVOID)0x0) {
                DVar88 = 0;
                pvVar38 = GetProcessHeap();
                HeapFree(pvVar38,DVar88,pvVar54);
                local_aac->e_maxalloc = 0;
                local_aac->e_ss = 0;
              }
              pvVar54 = *(LPVOID *)&local_aac->e_ip;
              if (pvVar54 != (LPVOID)0x0) {
                DVar88 = 0;
                pvVar38 = GetProcessHeap();
                HeapFree(pvVar38,DVar88,pvVar54);
                local_aac->e_ip = 0;
                local_aac->e_cs = 0;
              }
              DVar88 = 0;
              pIVar66 = local_aac;
              pvVar38 = GetProcessHeap();
              HeapFree(pvVar38,DVar88,pIVar66);
            }
            if (local_aa8 != (IMAGE_DOS_HEADER *)0x0) {
              DVar88 = 0;
              pIVar66 = local_aa8;
              pvVar38 = GetProcessHeap();
              HeapFree(pvVar38,DVar88,pIVar66);
            }
            if (local_acc != (IMAGE_DOS_HEADER *)0x0) {
              DVar88 = 0;
              pIVar66 = local_acc;
              pvVar38 = GetProcessHeap();
              HeapFree(pvVar38,DVar88,pIVar66);
            }
            if (local_ae8 != (IMAGE_DOS_HEADER *)0x0) {
              pvVar54 = *(LPVOID *)&local_ae8->e_cp;
              if (pvVar54 != (LPVOID)0x0) {
                DVar88 = 0;
                pvVar38 = GetProcessHeap();
                HeapFree(pvVar38,DVar88,pvVar54);
                local_ae8->e_cp = 0;
                local_ae8->e_crlc = 0;
              }
              pvVar54 = *(LPVOID *)&local_ae8->e_maxalloc;
              if (pvVar54 != (LPVOID)0x0) {
                DVar88 = 0;
                pvVar38 = GetProcessHeap();
                HeapFree(pvVar38,DVar88,pvVar54);
                local_ae8->e_maxalloc = 0;
                local_ae8->e_ss = 0;
              }
              pvVar54 = *(LPVOID *)&local_ae8->e_ip;
              if (pvVar54 != (LPVOID)0x0) {
                DVar88 = 0;
                pvVar38 = GetProcessHeap();
                HeapFree(pvVar38,DVar88,pvVar54);
                local_ae8->e_ip = 0;
                local_ae8->e_cs = 0;
              }
              DVar88 = 0;
              pIVar66 = local_ae8;
              pvVar38 = GetProcessHeap();
              HeapFree(pvVar38,DVar88,pIVar66);
            }
            if (local_b00 != (IMAGE_DOS_HEADER *)0x0) {
              DVar88 = 0;
              pIVar66 = local_b00;
              pvVar38 = GetProcessHeap();
              HeapFree(pvVar38,DVar88,pIVar66);
            }
          }
          local_ab0 = local_af4;
          if ((int)local_ab4 < 0) goto LAB_1002295d;
          if (local_b64 == (IMAGE_DOS_HEADER *)0x0) {
LAB_100265dd:
            local_ab4 = (IMAGE_DOS_HEADER *)0xc004d501;
            goto LAB_1002664a;
          }
          if (local_b5c == (IMAGE_DOS_HEADER *)0x0) {
LAB_10024f17:
            local_ab4 = (IMAGE_DOS_HEADER *)0xc000000d;
            goto LAB_1002664a;
          }
          if (local_b64 == (IMAGE_DOS_HEADER *)0x0) goto LAB_10024f17;
          local_ac4 = (IMAGE_DOS_HEADER *)&local_b5c->e_cp;
          if (local_ac4 < local_b5c) goto LAB_10026640;
          sVar11._0_1_ = local_b5c->e_magic[0];
          sVar11._1_1_ = local_b5c->e_magic[1];
          sVar11._2_2_ = local_b5c->e_cblp;
          pwVar48 = (word *)0x0;
          if (sVar11 != 0) {
            pwVar48 = (word *)local_ac4;
          }
          sVar12._0_1_ = local_b5c->e_magic[0];
          sVar12._1_1_ = local_b5c->e_magic[1];
          sVar12._2_2_ = local_b5c->e_cblp;
          local_af0 = pIVar39;
          local_ad0 = pIVar73;
          if (sVar12 != 4) goto LAB_1002605a;
          local_ab4 = *(IMAGE_DOS_HEADER **)pwVar48;
          if (local_ab4 == (IMAGE_DOS_HEADER *)0xd0000023) {
            local_ab4 = (IMAGE_DOS_HEADER *)0x8007007a;
          }
          else if (local_ab4 != (IMAGE_DOS_HEADER *)0x8007007a) {
            local_ab0 = local_af4;
            if ((int)local_ab4 < 0) goto LAB_1002295d;
          }
          if (local_b64 != (IMAGE_DOS_HEADER *)0x6) {
            local_ab4 = (IMAGE_DOS_HEADER *)0xc004d501;
LAB_100260cc:
            local_ab0 = local_af4;
            goto LAB_1002295d;
          }
          if (local_b5c == (IMAGE_DOS_HEADER *)0x0) {
            local_ab4 = (IMAGE_DOS_HEADER *)0xc000000d;
            goto LAB_100260cc;
          }
          local_acc = (IMAGE_DOS_HEADER *)0x0;
          pIVar66 = local_b5c;
          do {
            local_ab8 = *(IMAGE_DOS_HEADER **)pIVar66;
            local_ac4 = (IMAGE_DOS_HEADER *)&pIVar66->e_cp;
            if (local_ac4 < pIVar66) {
              goto LAB_10026640;
            }
            pIVar66 = (IMAGE_DOS_HEADER *)(local_ab8->e_magic + (int)local_ac4);
            if (pIVar66 < local_ac4) goto LAB_10026640;
            local_acc = (IMAGE_DOS_HEADER *)(local_acc->e_magic + 1);
          } while (local_acc == (IMAGE_DOS_HEADER *)0x0);
          local_ac4 = *(IMAGE_DOS_HEADER **)pIVar66;
          local_acc = (IMAGE_DOS_HEADER *)&pIVar66->e_cp;
          if (local_acc < pIVar66) goto LAB_10026640;
          pIVar66 = (IMAGE_DOS_HEADER *)0x0;
          if (local_ac4 != (IMAGE_DOS_HEADER *)0x0) {
            pIVar66 = local_acc;
          }
          local_acc = pIVar66;
          if (local_ac4 != (IMAGE_DOS_HEADER *)0x8) {
LAB_1002605a:
            local_ab4 = (IMAGE_DOS_HEADER *)0xc0000023;
            goto LAB_1002664a;
          }
          local_ad4 = *(IMAGE_DOS_HEADER **)pIVar66;
          local_af8 = *(IMAGE_DOS_HEADER **)&pIVar66->e_cp;
          if (local_b5c == (IMAGE_DOS_HEADER *)0x0) goto LAB_10024f17;
          local_acc = (IMAGE_DOS_HEADER *)0x0;
          pIVar66 = local_b5c;
          do {
            local_ad8 = *(IMAGE_DOS_HEADER **)pIVar66;
            local_ac4 = (IMAGE_DOS_HEADER *)&pIVar66->e_cp;
            local_ab8 = pIVar73;
            local_abc = pIVar39;
            if (local_ac4 < pIVar66) {
              goto LAB_10026640;
            }
            pIVar66 = (IMAGE_DOS_HEADER *)(local_ad8->e_magic + (int)local_ac4);
            if (pIVar66 < local_ac4) goto LAB_10026640;
            local_acc = (IMAGE_DOS_HEADER *)(local_acc->e_magic + 1);
          } while (local_acc < (IMAGE_DOS_HEADER *)0x2);
          local_ac4 = *(IMAGE_DOS_HEADER **)pIVar66;
          local_acc = (IMAGE_DOS_HEADER *)&pIVar66->e_cp;
          if (local_acc < pIVar66) goto LAB_10026640;
          pwVar48 = (word *)0x0;
          if (local_ac4 != (IMAGE_DOS_HEADER *)0x0) {
            pwVar48 = (word *)local_acc;
          }
          if (local_ac4 != (IMAGE_DOS_HEADER *)&DAT_00000004) goto LAB_1002605a;
          local_ac8 = *(IMAGE_DOS_HEADER **)pwVar48;
          if (local_b5c == (IMAGE_DOS_HEADER *)0x0) goto LAB_10024f17;
          local_acc = (IMAGE_DOS_HEADER *)0x0;
          pIVar66 = local_b5c;
          do {
            local_ad8 = *(IMAGE_DOS_HEADER **)pIVar66;
            local_ac4 = (IMAGE_DOS_HEADER *)&pIVar66->e_cp;
            if (local_ac4 < pIVar66) {
              local_ab4 = (IMAGE_DOS_HEADER *)0xc0000095;
              local_ab0 = local_af4;
              goto LAB_1002295d;
            }
            pIVar66 = (IMAGE_DOS_HEADER *)(local_ad8->e_magic + (int)local_ac4);
            if (pIVar66 < local_ac4) goto LAB_10026640;
            local_acc = (IMAGE_DOS_HEADER *)(local_acc->e_magic + 1);
          } while (local_acc < (IMAGE_DOS_HEADER *)0x3);
          local_ad0 = *(IMAGE_DOS_HEADER **)pIVar66;
          local_ac4 = (IMAGE_DOS_HEADER *)&pIVar66->e_cp;
          if (local_ac4 < pIVar66) goto LAB_10026640;
          local_abc = (IMAGE_DOS_HEADER *)0x0;
          if (local_ad0 != (IMAGE_DOS_HEADER *)0x0) {
            local_abc = local_ac4;
          }
          if (local_b5c == (IMAGE_DOS_HEADER *)0x0) goto LAB_10024f17;
          local_ab8 = (IMAGE_DOS_HEADER *)0x0;
          pIVar66 = local_b5c;
          do {
            local_adc = *(IMAGE_DOS_HEADER **)pIVar66;
            local_ac4 = (IMAGE_DOS_HEADER *)&pIVar66->e_cp;
            local_ad8 = pIVar73;
            local_acc = local_ab4;
            local_ae4 = pIVar39;
            if (local_ac4 < pIVar66) {
              goto LAB_10026640;
            }
            pIVar66 = (IMAGE_DOS_HEADER *)(local_adc->e_magic + (int)local_ac4);
            if (pIVar66 < local_ac4) goto LAB_10026640;
            local_ab8 = (IMAGE_DOS_HEADER *)(local_ab8->e_magic + 1);
          } while (local_ab8 < (IMAGE_DOS_HEADER *)0x4);
          local_ac4 = (IMAGE_DOS_HEADER *)&pIVar66->e_cp;
          if (local_ac4 < pIVar66) goto LAB_10026640;
          sVar13._0_1_ = pIVar66->e_magic[0];
          sVar13._1_1_ = pIVar66->e_magic[1];
          sVar13._2_2_ = pIVar66->e_cblp;
          pwVar48 = (word *)0x0;
          if (sVar13 != 0) {
            pwVar48 = (word *)local_ac4;
          }
          sVar14._0_1_ = pIVar66->e_magic[0];
          sVar14._1_1_ = pIVar66->e_magic[1];
          sVar14._2_2_ = pIVar66->e_cblp;
          if (sVar14 != 4) goto LAB_1002605a;
          local_ad8 = *(IMAGE_DOS_HEADER **)pwVar48;
          if (local_b5c == (IMAGE_DOS_HEADER *)0x0) goto LAB_10024f17;
          local_ab8 = (IMAGE_DOS_HEADER *)0x0;
          pIVar66 = local_b5c;
          do {
            local_af0 = *(IMAGE_DOS_HEADER **)pIVar66;
            local_ac4 = (IMAGE_DOS_HEADER *)&pIVar66->e_cp;
            local_ae4 = pIVar73;
            local_adc = pIVar39;
            if (local_ac4 < pIVar66) {
              goto LAB_10026640;
            }
            pIVar66 = (IMAGE_DOS_HEADER *)(local_af0->e_magic + (int)local_ac4);
            if (pIVar66 < local_ac4) goto LAB_10026640;
            local_ab8 = (IMAGE_DOS_HEADER *)(local_ab8->e_magic + 1);
          } while (local_ab8 <= (IMAGE_DOS_HEADER *)&DAT_00000004);
          local_ac4 = *(IMAGE_DOS_HEADER **)pIVar66;
          if (&pIVar66->e_cp < pIVar66) goto LAB_10026640;
          local_ab4 = (IMAGE_DOS_HEADER *)0x0;
          pwVar48 = (word *)0x0;
          if (local_ac4 != (IMAGE_DOS_HEADER *)0x0) {
            pwVar48 = &pIVar66->e_cp;
          }
          if (local_ac4 != (IMAGE_DOS_HEADER *)&DAT_00000004) goto LAB_1002605a;
          local_ab0 = *(IMAGE_DOS_HEADER **)pwVar48;
          if ((local_b08 != local_ad4) || (local_aec != local_af8)) goto LAB_100265dd;
          local_b88 = local_ac8;
          if (((IMAGE_DOS_HEADER *)&DAT_00000004 < local_ad8) ||
             ((IMAGE_DOS_HEADER *)&DAT_00000004 < local_ad0)) {
            local_ab4 = (IMAGE_DOS_HEADER *)0x8007007a;
            goto LAB_1002295d;
          }
          memcpy(local_b1c,local_abc,(size_t)local_ad0);
        }
        if (local_acc != (IMAGE_DOS_HEADER *)0x0) {
          local_ab4 = local_acc;
        }
      }
    }
LAB_1002295d:
    pIVar66 = (IMAGE_DOS_HEADER *)0x0;
    local_b34 = (IMAGE_DOS_HEADER *)0x0;
    local_b38 = (IMAGE_DOS_HEADER *)0x0;
    if (local_b30 != (IMAGE_DOS_HEADER *)0x0) {
      DVar88 = 0;
      pIVar52 = local_b30;
      pvVar38 = GetProcessHeap();
      HeapFree(pvVar38,DVar88,pIVar52);
      local_b30 = (IMAGE_DOS_HEADER *)0x0;
    }
    local_b60 = 0;
    local_b64 = (IMAGE_DOS_HEADER *)0x0;
    if (local_b5c != (IMAGE_DOS_HEADER *)0x0) {
      DVar88 = 0;
      pIVar52 = local_b5c;
      pvVar38 = GetProcessHeap();
      HeapFree(pvVar38,DVar88,pIVar52);
      local_b5c = (IMAGE_DOS_HEADER *)0x0;
    }
    if (pIVar39 != (IMAGE_DOS_HEADER *)0x0) {
      DVar88 = 0;
      pvVar38 = GetProcessHeap();
      HeapFree(pvVar38,DVar88,pIVar39);
    }
    if (pIVar73 != (IMAGE_DOS_HEADER *)0x0) {
      DVar88 = 0;
      pvVar38 = GetProcessHeap();
      HeapFree(pvVar38,DVar88,pIVar73);
    }
    if (-1 < (int)local_ab4) {
      if (local_ab0 != (IMAGE_DOS_HEADER *)0x0) {
        _g_WarbirdNotificationInformation = local_ab0;
        local_bc8 = 0;
        DVar88 = GetModuleFileNameW((HMODULE)&IMAGE_DOS_HEADER_10000000,local_2c4,0x104);
        if (DVar88 != 0) {
          if (DVar88 == 0x104) {
            DVar88 = GetLastError();
            if (DVar88 == 0x7a) goto LAB_1002adea;
          }
          puVar31 = PTR_CreateCompatibleBitmap_100a45ac;
          uVar93 = 0x403;
          uVar90 = 0;
          uVar86 = 0;
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors((ItemData *)0x0,0);
          local_b04 = (IMAGE_DOS_HEADER *)(*(code *)puVar31)(uVar86,uVar90,uVar93);
          puVar31 = PTR_GetTickCount64_100a457c;
          if (local_b04 == (IMAGE_DOS_HEADER *)0x0) {
            GetLastError();
          }
          else {
            ATL::
            CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
            ::CallConstructors(unaff_EDI,(uint)unaff_ESI);
            g_WarbirdPaintInitTime = (*(code *)puVar31)();
            local_af8 = _g_WarbirdNotificationInformation;
            memset(&local_7b0,0,0x54);
            local_424 = 0;
            _local_358 = ZEXT816(0);
            local_ae0 = (IMAGE_DOS_HEADER *)0x0;
            local_b2c = (IMAGE_DOS_HEADER *)0x0;
            ppIVar76 = &local_420;
            for (iVar37 = 10; iVar37 != 0; iVar37 = iVar37 + -1) {
              *ppIVar76 = (IMAGE_DOS_HEADER *)0x0;
              ppIVar76 = ppIVar76 + 1;
            }
            do {
              iVar37 = 0;
              LOCK();
              if (_g_WarbirdSecureFunctionsLock == 0) {
                _g_WarbirdSecureFunctionsLock = 1;
              }
              else {
                iVar37 = _g_WarbirdSecureFunctionsLock;
              }
              UNLOCK();
            } while (iVar37 != 0);
            if (_g_WarbirdSecureFunctionsRefCount == 0) {
              local_ab8 = (IMAGE_DOS_HEADER *)0x0;
              SVar91 = 0x338;
              DVar88 = 0;
              local_ad4 = (IMAGE_DOS_HEADER *)0x0;
              pvVar38 = GetProcessHeap();
              pIVar39 = HeapAlloc(pvVar38,DVar88,SVar91);
              local_ae4 = pIVar39;
              if (pIVar39 != (IMAGE_DOS_HEADER *)0x0) {
                local_b08 = (IMAGE_DOS_HEADER *)0xffffffff;
                local_42c = 0xab69605e;
                local_acc = (IMAGE_DOS_HEADER *)((int)&pIVar39->e_crlc + 1);
                local_aec = (IMAGE_DOS_HEADER *)0x0;
                local_428 = 0x7f1137f;
                bVar57 = 0;
                local_ad0 = (IMAGE_DOS_HEADER *)&DAT_1000d34a;
                local_ac4 = (IMAGE_DOS_HEADER *)0x67;
                local_ac0 = pIVar66;
                do {
                  local_ad8 = (IMAGE_DOS_HEADER *)
                              CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)((int)local_ad0 + -2),
                                                         *(undefined1 *)((int)local_ad0 + -1)),
                                                local_ad0->e_magic[0]),
                                       *(undefined1 *)((int)local_ad0 + 1));
                  puVar49 = (undefined1 *)((int)local_ad0 + 8);
                  pIVar73 = (IMAGE_DOS_HEADER *)
                            CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)((int)local_ad0 + 2),
                                                       *(undefined1 *)((int)local_ad0 + 3)),
                                              *(undefined1 *)((int)local_ad0 + 4)),
                                     *(undefined1 *)((int)local_ad0 + 5));
                  uVar69 = (uint)pIVar66 ^ (uint)local_ad8 ^ (uint)local_ac0 ^ (uint)pIVar73 ^
                           0xac987321;
                  uVar67 = (uint)pIVar66 ^ (uint)local_ad8 ^
                           (uVar69 + 0x54969fa2 >> 0x1b | (uVar69 + 0x54969fa2) * 0x20) * 0x137f +
                           (uVar69 >> 0x16 | uVar69 << 10);
                  uVar69 = uVar69 ^ (uVar67 + 0x7f1137f >> 9 | (uVar67 + 0x7f1137f) * 0x800000) *
                                    0xab69 - (uVar67 >> 0x1e | uVar67 << 2);
                  uVar67 = uVar67 ^ (uVar69 * 0x605e - (uVar69 >> 0xd)) + 0xf8a9375e;
                  uVar69 = uVar69 ^ (uVar67 >> 0x1a | (uVar67 ^ 0xab69) << 6) * 0x7f1 -
                                    (uVar67 >> 0x1e | uVar67 << 2);
                  uVar67 = uVar67 ^ 0x7f1137f - (uVar69 ^ 0xab69605e);
                  uVar69 = uVar69 ^ (uVar67 >> 6 | uVar67 << 0x1a) ^ (uVar67 ^ 0x137f) * 0xab69;
                  uVar67 = uVar67 ^ (uVar69 + 0x7f1137f >> 0xf | (uVar69 + 0x7f1137f) * 0x20000) *
                                    0x605e + (uVar69 >> 0x1e | uVar69 << 2);
                  uVar69 = uVar69 ^ (uVar67 + 0x54969fa2 >> 0xe | (uVar67 + 0x54969fa2) * 0x40000) *
                                    0x7f1 - (uVar67 >> 0x18 | uVar67 << 8);
                  uVar67 = uVar67 ^ ((uVar69 ^ 0xab69605e) >> 0xc | (uVar69 ^ 0xab69605e) << 0x14) *
                                    0x137f ^ (uVar69 >> 10 | uVar69 << 0x16);
                  uVar69 = (uVar67 ^ 0x7f1) * 0xab69 ^ uVar67 >> 10 ^ uVar69;
                  uVar40 = ~uVar69;
                  uVar67 = uVar67 ^ ((uVar40 >> 5 | uVar40 << 0x1b) + 0x605e) * 0x7f1;
                  uVar69 = uVar67 - 0x7f1 ^ uVar69;
                  uVar40 = uVar69 ^ 0xab69605e;
                  uVar69 = uVar69 ^ 0xab6967af;
                  uVar67 = uVar67 ^ (uVar69 >> 0x1e | uVar69 << 2) * 0x137f + (uVar40 >> 2);
                  uVar40 = uVar40 ^ (uVar67 + 0xf80eec81 >> 6 | (uVar67 + 0xf80eec81) * 0x4000000) *
                                    0xab69 + (uVar67 >> 0x19 | uVar67 << 7);
                  uVar67 = uVar67 ^ (uVar40 >> 9 | uVar40 << 0x17) + (uVar40 ^ 0x137f) * 0x605e;
                  uVar40 = uVar40 ^ (uVar67 >> 0x1b | (uVar67 ^ 0xab69) << 5) * 0x7f1 +
                                    (uVar67 >> 0x19 | uVar67 << 7);
                  uVar69 = uVar67 ^ uVar40 ^ 0xac987321;
                  uVar40 = uVar40 ^ (uVar69 >> 3 | uVar69 << 0x1d) * 0x137f + 0xf2f22be9;
                  uVar69 = uVar69 ^ (uVar40 + 0xf80eec81 >> 1) * 0x605e -
                                    (uVar40 >> 6 | uVar40 << 0x1a);
                  uVar40 = uVar40 ^ (uVar69 + 0xab69605e >> 0x1d | (uVar69 + 0xab69605e) * 8) *
                                    0x7f1 + (uVar69 >> 0x12 | uVar69 << 0xe);
                  uVar69 = uVar69 ^ (uVar40 + 0xab69605e >> 0x11 | (uVar40 + 0xab69605e) * 0x8000) *
                                    0x137f - (uVar40 >> 0xe | uVar40 << 0x12);
                  uVar40 = uVar40 ^ (uVar69 ^ 0x605e) * 0xab69 ^ uVar69 >> 3;
                  pIVar66 = (IMAGE_DOS_HEADER *)
                            (uVar69 ^ (uVar40 >> 0x1c | (uVar40 ^ 0x7f1137f) << 4) * 0x605e ^
                                      (uVar40 >> 0x1e | uVar40 << 2) ^ (uint)local_aec);
                  local_ac0 = (IMAGE_DOS_HEADER *)(uVar40 ^ (uint)local_b08);
                  *(char *)((int)local_acc + -4) = (char)pIVar66;
                  local_acc->e_magic[0] = (char)local_ac0;
                  local_b1c = (IMAGE_DOS_HEADER *)((int)local_ac0 << 0x18 | (uint)local_ac0 >> 8);
                  *(char *)((int)local_acc + -5) = (char)((uint)pIVar66 >> 8);
                  *(char *)((int)local_acc + -1) = (char)((uint)local_ac0 >> 8);
                  *(char *)((int)local_acc + -6) = (char)((uint)pIVar66 >> 0x10);
                  *(char *)((int)local_acc + -2) = (char)((uint)local_ac0 >> 0x10);
                  ((IMAGE_DOS_HEADER *)((int)local_acc + -7))->e_magic[0] =
                       (char)((uint)pIVar66 >> 0x18);
                  *(char *)((int)local_acc + -3) = (char)((uint)local_ac0 >> 0x18);
                  local_acc = (IMAGE_DOS_HEADER *)((int)local_acc + 8);
                  local_ac4 = (IMAGE_DOS_HEADER *)(local_ac4[-1].e_program + 0x3f);
                  local_b08 = pIVar73;
                  local_aec = local_ad8;
                  local_ad0 = (IMAGE_DOS_HEADER *)puVar49;
                } while (local_ac4 != (IMAGE_DOS_HEADER *)0x0);
                uVar40 = 0;
                do {
                  bVar57 = bVar57 ^ pIVar39->e_magic[uVar40];
                  uVar40 = uVar40 + 1;
                } while (uVar40 < 0x338);
                local_abc = pIVar66;
                if (bVar57 == 0x40) {
                  *(undefined1 *)((int)pIVar39[6].e_res2_10_ + 0xf) = 0;
                  memset(&WARBIRD::g_arModuleInfo,0,0x40);
                  if (pIVar39->e_magic[0] == 0) {
LAB_10026c86:
                    pvVar38 = GetProcessHeap();
                    HeapFree(pvVar38,0,pIVar39);
                  }
                  else {
                    pp_Var74 = &WARBIRD::g_arModuleInfo;
                    local_acc = pIVar39;
                    while( true ) {
                      local_b1c = (IMAGE_DOS_HEADER *)&pIVar39->e_cblp;
                      pIVar66 = pIVar39;
                      do {
                        pcVar62 = pIVar66->e_magic;
                        pIVar66 = (IMAGE_DOS_HEADER *)&pIVar66->e_cblp;
                      } while (*(short *)pcVar62 != 0);
                      iVar37 = (int)pIVar66 - (int)local_b1c >> 1;
                      BVar41 = GetModuleHandleExW(0,(LPCWSTR)pIVar39,(HMODULE *)pp_Var74);
                      if (BVar41 == 0) break;
                      local_ad4 = (IMAGE_DOS_HEADER *)0x0;
                      if ((((*(short *)&(*pp_Var74)->field_0x0 == 0x5a4d) &&
                           (uVar40 = *(uint *)&(*pp_Var74)[0x3c].field_0x0, uVar40 < 0x10000000)) &&
                          (local_b1c = (IMAGE_DOS_HEADER *)(*pp_Var74 + uVar40),
                          (IMAGE_DOS_HEADER *)*pp_Var74 <= local_b1c)) &&
                         (sVar15._0_1_ = local_b1c->e_magic[0], sVar15._1_1_ = local_b1c->e_magic[1]
                         , sVar15._2_2_ = local_b1c->e_cblp, sVar15 == 0x4550)) {
                        if ((local_b1c->e_lfarlc == (word)local_b24) ||
                           (local_b1c->e_lfarlc == (word)local_b14)) {
                          p_Var18 = *(_MODULE_INFO **)(local_b1c->e_program + 0x3c);
                          pp_Var74[2] = *(_MODULE_INFO **)(local_b1c->e_program + 0x38);
                          pp_Var74[3] = p_Var18;
                          pp_Var74[1] = *(_MODULE_INFO **)(local_b1c->e_program + 0x10);
                        }
                        else {
                          local_ad4 = (IMAGE_DOS_HEADER *)0xc000000d;
                        }
                      }
                      else {
                        local_ad4 = (IMAGE_DOS_HEADER *)0xc000007b;
                      }
                      local_ac4 = *(IMAGE_DOS_HEADER **)(pIVar39->e_res_4_ + iVar37 + -0xd);
                      pIVar39 = (IMAGE_DOS_HEADER *)(pIVar39->e_res_4_ + iVar37 + -0xb);
                      local_aec = (IMAGE_DOS_HEADER *)0x0;
                      pIVar66 = local_ad4;
                      pIVar73 = pIVar39;
                      if (local_ac4 != (IMAGE_DOS_HEADER *)0x0) {
                        do {
                          local_b1c = (IMAGE_DOS_HEADER *)(pIVar73->e_magic + 1);
                          pIVar39 = pIVar73;
                          do {
                            pcVar62 = pIVar39->e_magic;
                            pIVar39 = (IMAGE_DOS_HEADER *)(pIVar39->e_magic + 1);
                          } while (*pcVar62 != 0);
                          pIVar39 = (IMAGE_DOS_HEADER *)
                                    ((int)pIVar73 + (int)((int)pIVar39 + (1 - (int)local_b1c)));
                          local_b08 = pIVar73;
                          if (-1 < (int)pIVar66) {
                            pFVar42 = GetProcAddress((HMODULE)*pp_Var74,pIVar73->e_magic);
                            if (pFVar42 == (FARPROC)0x0) goto LAB_10026c7c;
                            (&WARBIRD::g_FuncAddress)[(int)local_ab8] = pFVar42;
                            pIVar66 = local_ad4;
                          }
                          local_ab8 = (IMAGE_DOS_HEADER *)((int)local_ab8 + 1);
                          local_aec = (IMAGE_DOS_HEADER *)(local_aec->e_magic + 1);
                          pIVar73 = pIVar39;
                        } while (local_aec < local_ac4);
                      }
                      pp_Var74 = pp_Var74 + 4;
                      if (pIVar39->e_magic[0] == 0) goto LAB_10026c7c;
                    }
                    local_ad4 = (IMAGE_DOS_HEADER *)0xc000007a;
LAB_10026c7c:
                    pIVar39 = local_acc;
                    if (local_acc != (IMAGE_DOS_HEADER *)0x0) goto LAB_10026c86;
                  }
                  if (-1 < (int)local_ad4) goto LAB_10026ca6;
                }
                else {
                  DVar88 = 0;
                  pvVar38 = GetProcessHeap();
                  HeapFree(pvVar38,DVar88,pIVar39);
                }
              }
              uVar40 = 0;
              do {
                if (*(HMODULE *)((int)&WARBIRD::g_arModuleInfo + uVar40) != (HMODULE)0x0) {
                  FreeLibrary(*(HMODULE *)((int)&WARBIRD::g_arModuleInfo + uVar40));
                }
                uVar40 = uVar40 + 0x10;
              } while (uVar40 < 0x40);
              memset(&WARBIRD::g_arModuleInfo,0,0x40);
              ppuVar70 = &PTR_BitBlt_100029d8;
              ppuVar77 = &WARBIRD::g_FuncAddress;
              for (iVar37 = 0x2e; iVar37 != 0; iVar37 = iVar37 + -1) {
                *ppuVar77 = *ppuVar70;
                ppuVar70 = ppuVar70 + 1;
                ppuVar77 = ppuVar77 + 1;
              }
            }
            else {
LAB_10026ca6:
              _g_WarbirdSecureFunctionsRefCount = _g_WarbirdSecureFunctionsRefCount + 1;
            }
            pIVar66 = (IMAGE_DOS_HEADER *)0x0;
            LOCK();
            _g_WarbirdSecureFunctionsLock = 0;
            UNLOCK();
            local_10._0_1_ = '\0';
            local_10._1_1_ = '\0';
            local_10._2_2_ = 0;
            local_c = 0;
            local_3e8 = 0;
            local_ab8 = (IMAGE_DOS_HEADER *)0x0;
            local_ae4 = (IMAGE_DOS_HEADER *)0x0;
            local_b8c = (undefined4 *)0x0;
            local_3e4 = 0;
            local_ad0 = (IMAGE_DOS_HEADER *)0x0;
            local_b10 = (IMAGE_DOS_HEADER *)0x0;
            local_abc = (IMAGE_DOS_HEADER *)0x0;
            local_3e0 = (IMAGE_DOS_HEADER *)0x0;
            local_3dc = (IMAGE_DOS_HEADER *)0x0;
            do {
              iVar37 = 0;
              LOCK();
              if (_g_WarbirdSecureFunctionsLock == 0) {
                _g_WarbirdSecureFunctionsLock = 1;
              }
              else {
                iVar37 = _g_WarbirdSecureFunctionsLock;
              }
              UNLOCK();
            } while (iVar37 != 0);
            if (_g_WarbirdSecureFunctionsRefCount == 0) {
              local_acc = (IMAGE_DOS_HEADER *)0x0;
              SVar91 = 0x338;
              DVar88 = 0;
              local_ad4 = (IMAGE_DOS_HEADER *)0x0;
              pvVar38 = GetProcessHeap();
              pIVar39 = HeapAlloc(pvVar38,DVar88,SVar91);
              local_afc = pIVar39;
              if (pIVar39 != (IMAGE_DOS_HEADER *)0x0) {
                local_b08 = (IMAGE_DOS_HEADER *)0xffffffff;
                local_434 = 0xab69605e;
                local_ac4 = (IMAGE_DOS_HEADER *)((int)&pIVar39->e_crlc + 1);
                local_aec = (IMAGE_DOS_HEADER *)0x0;
                bVar57 = 0;
                local_430 = 0x7f1137f;
                local_ac0 = (IMAGE_DOS_HEADER *)0x0;
                local_ac8 = (IMAGE_DOS_HEADER *)&DAT_1000d34a;
                local_ad8 = (IMAGE_DOS_HEADER *)0x67;
                do {
                  puVar49 = (undefined1 *)((int)local_ac8 + 2);
                  local_af0 = (IMAGE_DOS_HEADER *)
                              CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)((int)local_ac8 + -2),
                                                         *(undefined1 *)((int)local_ac8 + -1)),
                                                local_ac8->e_magic[0]),
                                       *(undefined1 *)((int)local_ac8 + 1));
                  puVar26 = (undefined1 *)((int)local_ac8 + 3);
                  puVar1 = (undefined1 *)((int)local_ac8 + 4);
                  puVar27 = (undefined1 *)((int)local_ac8 + 5);
                  local_ac8 = (IMAGE_DOS_HEADER *)((int)local_ac8 + 8);
                  pIVar73 = (IMAGE_DOS_HEADER *)
                            CONCAT31(CONCAT21(CONCAT11(*puVar49,*puVar26),*puVar1),*puVar27);
                  uVar69 = (uint)pIVar73 ^ (uint)local_ac0 ^ (uint)pIVar66 ^ (uint)local_af0 ^
                           0xac987321;
                  uVar67 = (uint)pIVar66 ^ (uint)local_af0 ^
                           (uVar69 + 0x54969fa2 >> 0x1b | (uVar69 + 0x54969fa2) * 0x20) * 0x137f +
                           (uVar69 >> 0x16 | uVar69 << 10);
                  uVar69 = uVar69 ^ (uVar67 + 0x7f1137f >> 9 | (uVar67 + 0x7f1137f) * 0x800000) *
                                    0xab69 - (uVar67 >> 0x1e | uVar67 << 2);
                  uVar67 = uVar67 ^ (uVar69 * 0x605e - (uVar69 >> 0xd)) + 0xf8a9375e;
                  uVar69 = uVar69 ^ (uVar67 >> 0x1a | (uVar67 ^ 0xab69) << 6) * 0x7f1 -
                                    (uVar67 >> 0x1e | uVar67 << 2);
                  uVar67 = uVar67 ^ 0x7f1137f - (uVar69 ^ 0xab69605e);
                  uVar69 = uVar69 ^ (uVar67 >> 6 | uVar67 << 0x1a) ^ (uVar67 ^ 0x137f) * 0xab69;
                  uVar67 = uVar67 ^ (uVar69 + 0x7f1137f >> 0xf | (uVar69 + 0x7f1137f) * 0x20000) *
                                    0x605e + (uVar69 >> 0x1e | uVar69 << 2);
                  uVar69 = uVar69 ^ (uVar67 + 0x54969fa2 >> 0xe | (uVar67 + 0x54969fa2) * 0x40000) *
                                    0x7f1 - (uVar67 >> 0x18 | uVar67 << 8);
                  uVar67 = uVar67 ^ ((uVar69 ^ 0xab69605e) >> 0xc | (uVar69 ^ 0xab69605e) << 0x14) *
                                    0x137f ^ (uVar69 >> 10 | uVar69 << 0x16);
                  uVar69 = (uVar67 ^ 0x7f1) * 0xab69 ^ uVar67 >> 10 ^ uVar69;
                  uVar40 = ~uVar69;
                  uVar67 = uVar67 ^ ((uVar40 >> 5 | uVar40 << 0x1b) + 0x605e) * 0x7f1;
                  uVar69 = uVar67 - 0x7f1 ^ uVar69;
                  uVar40 = uVar69 ^ 0xab69605e;
                  uVar69 = uVar69 ^ 0xab6967af;
                  uVar67 = uVar67 ^ (uVar69 >> 0x1e | uVar69 << 2) * 0x137f + (uVar40 >> 2);
                  uVar40 = uVar40 ^ (uVar67 + 0xf80eec81 >> 6 | (uVar67 + 0xf80eec81) * 0x4000000) *
                                    0xab69 + (uVar67 >> 0x19 | uVar67 << 7);
                  uVar67 = uVar67 ^ (uVar40 >> 9 | uVar40 << 0x17) + (uVar40 ^ 0x137f) * 0x605e;
                  uVar40 = uVar40 ^ (uVar67 >> 0x1b | (uVar67 ^ 0xab69) << 5) * 0x7f1 +
                                    (uVar67 >> 0x19 | uVar67 << 7);
                  uVar69 = uVar40 ^ uVar67 ^ 0xac987321;
                  uVar40 = uVar40 ^ (uVar69 >> 3 | uVar69 << 0x1d) * 0x137f + 0xf2f22be9;
                  uVar69 = uVar69 ^ (uVar40 + 0xf80eec81 >> 1) * 0x605e -
                                    (uVar40 >> 6 | uVar40 << 0x1a);
                  uVar40 = uVar40 ^ (uVar69 + 0xab69605e >> 0x1d | (uVar69 + 0xab69605e) * 8) *
                                    0x7f1 + (uVar69 >> 0x12 | uVar69 << 0xe);
                  uVar69 = uVar69 ^ (uVar40 + 0xab69605e >> 0x11 | (uVar40 + 0xab69605e) * 0x8000) *
                                    0x137f - (uVar40 >> 0xe | uVar40 << 0x12);
                  uVar40 = uVar40 ^ (uVar69 ^ 0x605e) * 0xab69 ^ uVar69 >> 3;
                  pIVar66 = (IMAGE_DOS_HEADER *)
                            (uVar69 ^ (uVar40 >> 0x1c | (uVar40 ^ 0x7f1137f) << 4) * 0x605e ^
                                      (uVar40 >> 0x1e | uVar40 << 2) ^ (uint)local_aec);
                  local_ac0 = (IMAGE_DOS_HEADER *)(uVar40 ^ (uint)local_b08);
                  *(char *)((int)local_ac4 + -4) = (char)pIVar66;
                  local_ac4->e_magic[0] = (char)local_ac0;
                  local_b1c = (IMAGE_DOS_HEADER *)((int)local_ac0 << 0x18 | (uint)local_ac0 >> 8);
                  *(char *)((int)local_ac4 + -5) = (char)((uint)pIVar66 >> 8);
                  *(char *)((int)local_ac4 + -1) = (char)((uint)local_ac0 >> 8);
                  *(char *)((int)local_ac4 + -6) = (char)((uint)pIVar66 >> 0x10);
                  *(char *)((int)local_ac4 + -2) = (char)((uint)local_ac0 >> 0x10);
                  ((IMAGE_DOS_HEADER *)((int)local_ac4 + -7))->e_magic[0] =
                       (char)((uint)pIVar66 >> 0x18);
                  *(char *)((int)local_ac4 + -3) = (char)((uint)local_ac0 >> 0x18);
                  local_ac4 = (IMAGE_DOS_HEADER *)((int)local_ac4 + 8);
                  local_ad8 = (IMAGE_DOS_HEADER *)(local_ad8[-1].e_program + 0x3f);
                  local_b08 = pIVar73;
                  local_aec = local_af0;
                } while (local_ad8 != (IMAGE_DOS_HEADER *)0x0);
                uVar40 = 0;
                do {
                  bVar57 = bVar57 ^ pIVar39->e_magic[uVar40];
                  uVar40 = uVar40 + 1;
                } while (uVar40 < 0x338);
                local_adc = pIVar66;
                if (bVar57 == 0x40) {
                  *(undefined1 *)((int)pIVar39[6].e_res2_10_ + 0xf) = 0;
                  memset(&WARBIRD::g_arModuleInfo,0,0x40);
                  if (pIVar39->e_magic[0] == 0) {
LAB_1002728f:
                    pvVar38 = GetProcessHeap();
                    HeapFree(pvVar38,0,pIVar39);
                  }
                  else {
                    pp_Var74 = &WARBIRD::g_arModuleInfo;
                    local_ad8 = pIVar39;
                    while( true ) {
                      local_b1c = (IMAGE_DOS_HEADER *)&pIVar39->e_cblp;
                      pIVar66 = pIVar39;
                      do {
                        pcVar62 = pIVar66->e_magic;
                        pIVar66 = (IMAGE_DOS_HEADER *)&pIVar66->e_cblp;
                      } while (*(short *)pcVar62 != 0);
                      iVar37 = (int)pIVar66 - (int)local_b1c >> 1;
                      BVar41 = GetModuleHandleExW(0,(LPCWSTR)pIVar39,(HMODULE *)pp_Var74);
                      if (BVar41 == 0) break;
                      local_ad4 = (IMAGE_DOS_HEADER *)0x0;
                      if (((*(short *)&(*pp_Var74)->field_0x0 == 0x5a4d) &&
                          (uVar40 = *(uint *)&(*pp_Var74)[0x3c].field_0x0, uVar40 < 0x10000000)) &&
                         ((local_b1c = (IMAGE_DOS_HEADER *)(*pp_Var74 + uVar40),
                          (IMAGE_DOS_HEADER *)*pp_Var74 <= local_b1c &&
                          (sVar16._0_1_ = local_b1c->e_magic[0],
                          sVar16._1_1_ = local_b1c->e_magic[1], sVar16._2_2_ = local_b1c->e_cblp,
                          sVar16 == 0x4550)))) {
                        if ((local_b1c->e_lfarlc == (word)local_b24) ||
                           (local_b1c->e_lfarlc == (word)local_b14)) {
                          p_Var18 = *(_MODULE_INFO **)(local_b1c->e_program + 0x3c);
                          pp_Var74[2] = *(_MODULE_INFO **)(local_b1c->e_program + 0x38);
                          pp_Var74[3] = p_Var18;
                          pp_Var74[1] = *(_MODULE_INFO **)(local_b1c->e_program + 0x10);
                        }
                        else {
                          local_ad4 = (IMAGE_DOS_HEADER *)0xc000000d;
                        }
                      }
                      else {
                        local_ad4 = (IMAGE_DOS_HEADER *)0xc000007b;
                      }
                      local_ac4 = *(IMAGE_DOS_HEADER **)(pIVar39->e_res_4_ + iVar37 + -0xd);
                      pIVar39 = (IMAGE_DOS_HEADER *)(pIVar39->e_res_4_ + iVar37 + -0xb);
                      local_aec = (IMAGE_DOS_HEADER *)0x0;
                      pIVar66 = local_ad4;
                      pIVar73 = pIVar39;
                      if (local_ac4 != (IMAGE_DOS_HEADER *)0x0) {
                        do {
                          local_b1c = (IMAGE_DOS_HEADER *)(pIVar73->e_magic + 1);
                          pIVar39 = pIVar73;
                          do {
                            pcVar62 = pIVar39->e_magic;
                            pIVar39 = (IMAGE_DOS_HEADER *)(pIVar39->e_magic + 1);
                          } while (*pcVar62 != 0);
                          pIVar39 = (IMAGE_DOS_HEADER *)
                                    ((int)pIVar73 + (int)((int)pIVar39 + (1 - (int)local_b1c)));
                          local_b08 = pIVar73;
                          if (-1 < (int)pIVar66) {
                            pFVar42 = GetProcAddress((HMODULE)*pp_Var74,pIVar73->e_magic);
                            if (pFVar42 == (FARPROC)0x0) goto LAB_10027285;
                            (&WARBIRD::g_FuncAddress)[(int)local_acc] = pFVar42;
                            pIVar66 = local_ad4;
                          }
                          local_acc = (IMAGE_DOS_HEADER *)(local_acc->e_magic + 1);
                          local_aec = (IMAGE_DOS_HEADER *)(local_aec->e_magic + 1);
                          pIVar73 = pIVar39;
                        } while (local_aec < local_ac4);
                      }
                      pp_Var74 = pp_Var74 + 4;
                      if (pIVar39->e_magic[0] == 0) goto LAB_10027285;
                    }
                    local_ad4 = (IMAGE_DOS_HEADER *)0xc000007a;
LAB_10027285:
                    pIVar39 = local_ad8;
                    if (local_ad8 != (IMAGE_DOS_HEADER *)0x0) goto LAB_1002728f;
                  }
                  if (-1 < (int)local_ad4) goto LAB_100272af;
                }
                else {
                  DVar88 = 0;
                  pvVar38 = GetProcessHeap();
                  HeapFree(pvVar38,DVar88,pIVar39);
                }
              }
              uVar40 = 0;
              do {
                if (*(HMODULE *)((int)&WARBIRD::g_arModuleInfo + uVar40) != (HMODULE)0x0) {
                  FreeLibrary(*(HMODULE *)((int)&WARBIRD::g_arModuleInfo + uVar40));
                }
                uVar40 = uVar40 + 0x10;
              } while (uVar40 < 0x40);
              memset(&WARBIRD::g_arModuleInfo,0,0x40);
              ppuVar70 = &PTR_BitBlt_100029d8;
              ppuVar77 = &WARBIRD::g_FuncAddress;
              for (iVar37 = 0x2e; iVar37 != 0; iVar37 = iVar37 + -1) {
                *ppuVar77 = *ppuVar70;
                ppuVar70 = ppuVar70 + 1;
                ppuVar77 = ppuVar77 + 1;
              }
            }
            else {
LAB_100272af:
              _g_WarbirdSecureFunctionsRefCount = _g_WarbirdSecureFunctionsRefCount + 1;
            }
            pIVar66 = (IMAGE_DOS_HEADER *)0x0;
            LOCK();
            _g_WarbirdSecureFunctionsLock = 0;
            UNLOCK();
            memset(&local_7b0,0,0x54);
            puVar31 = PTR_CreateCompatibleBitmap_100a45ac;
            uVar86 = 0x403;
            uVar40 = 0;
            pIVar87 = (ItemData *)0x0;
            _local_358 = ZEXT816(0);
            local_afc = (IMAGE_DOS_HEADER *)((uint)local_af8 & 0xf);
            local_10 = CONCAT22((short)((uint)local_af8 >> 8),(short)((uint)local_af8 >> 4)) &
                       0xf000f;
            local_c = (ushort)((uint)local_af8 >> 0xc) & 0xf;
            ATL::
            CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
            ::CallConstructors((ItemData *)0x0,0);
            local_ac0 = (IMAGE_DOS_HEADER *)(*(code *)puVar31)(pIVar87,uVar40,uVar86);
            puVar31 = PTR_SystemParametersInfoW_100a4580;
            local_ac8 = (IMAGE_DOS_HEADER *)0xffffff;
            if (local_ac0 == (IMAGE_DOS_HEADER *)0x0) {
              pIVar66 = (IMAGE_DOS_HEADER *)GetLastError();
              local_ae8 = (IMAGE_DOS_HEADER *)((uint)pIVar66 & 0xffff | 0x80070000);
              if ((int)pIVar66 < 1) {
                local_ae8 = pIVar66;
              }
              if (-1 < (int)local_ae8) {
                local_ae8 = (IMAGE_DOS_HEADER *)0x80004005;
              }
            }
            else {
              piVar83 = &local_ba8;
              uVar90 = 0;
              ppIVar76 = &local_b80;
              local_b94 = (undefined4 *)0x0;
              local_b98 = (IMAGE_DOS_HEADER *)0x0;
              uVar86 = 8;
              local_acc = (IMAGE_DOS_HEADER *)0x0;
              local_b54 = (undefined4 *)0x0;
              local_b7c = (ItemData *)0x0;
              local_b68 = (undefined4 *)0x0;
              local_ae8 = (IMAGE_DOS_HEADER *)0x0;
              local_ba8 = 0;
              ATL::
              CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
              ::CallConstructors((ItemData *)0x8,(uint)ppIVar76);
              iVar37 = (*(code *)puVar31)(uVar86,ppIVar76,uVar90,piVar83);
              if (iVar37 == 0) {
LAB_1002740f:
                pIVar73 = (IMAGE_DOS_HEADER *)GetLastError();
                pIVar39 = (IMAGE_DOS_HEADER *)((uint)pIVar73 & 0xffff | 0x80070000);
                if ((int)pIVar73 < 1) {
                  pIVar39 = pIVar73;
                }
                local_ae8 = pIVar39;
                if (-1 < (int)pIVar39) {
                  pIVar39 = (IMAGE_DOS_HEADER *)0x80004005;
                  goto LAB_10027436;
                }
              }
              else {
                SVar91 = local_ba8 * 2;
                DVar88 = 0;
                pvVar38 = GetProcessHeap();
                pvVar54 = HeapAlloc(pvVar38,DVar88,SVar91);
                SP<unsigned_short*,SP_MEM<unsigned_short*>_>::operator=
                          ((SP<unsigned_short*,SP_MEM<unsigned_short*>_> *)&local_b7c,pvVar54);
                if (local_b7c != (ItemData *)0x0) {
                  SVar91 = (int)local_b80 * 4 + 4;
                  DVar88 = 0;
                  pvVar38 = GetProcessHeap();
                  pvVar54 = HeapAlloc(pvVar38,DVar88,SVar91);
                  SP<unsigned_short*,SP_MEM<unsigned_short*>_>::operator=
                            ((SP<unsigned_short*,SP_MEM<unsigned_short*>_> *)&local_b68,pvVar54);
                  puVar31 = PTR_SystemParametersInfoW_100a4580;
                  if (local_b68 != (undefined4 *)0x0) {
                    piVar83 = &local_ba8;
                    ppIVar76 = &local_b80;
                    uVar86 = 8;
                    pIVar51 = local_b7c;
                    ATL::
                    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                    ::CallConstructors((ItemData *)0x8,(uint)ppIVar76);
                    iVar37 = (*(code *)puVar31)(uVar86,ppIVar76,pIVar51,piVar83);
                    if (iVar37 == 0) goto LAB_1002740f;
                    local_aec = (IMAGE_DOS_HEADER *)local_b68;
                    local_b08 = (IMAGE_DOS_HEADER *)0x0;
                    pIVar39 = (IMAGE_DOS_HEADER *)0x0;
                    if (local_b80 != (IMAGE_DOS_HEADER *)0x0) {
                      pIVar51 = local_b7c;
                      do {
                        puVar31 = PTR_LocaleNameToLCID_100a4588;
                        ATL::
                        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                        ::CallConstructors(pIVar51,0);
                        uVar86 = (*(code *)puVar31)();
                        local_aec->e_magic[0] = (char)uVar86;
                        local_aec->e_magic[1] = (char)((uint)uVar86 >> 8);
                        local_aec->e_cblp = (short)((uint)uVar86 >> 0x10);
                        pIVar50 = pIVar51;
                        do {
                          sVar6 = *(short *)pIVar50;
                          pIVar50 = pIVar50 + 2;
                        } while (sVar6 != 0);
                        local_aec = (IMAGE_DOS_HEADER *)((int)local_aec + 4);
                        pIVar51 = pIVar51 + ((int)pIVar50 - (int)(pIVar51 + 2) >> 1) * 2 + 2;
                        local_b08 = (IMAGE_DOS_HEADER *)(local_b08->e_magic + 1);
                      } while (local_b08 < local_b80);
                      pIVar39 = local_ae8;
                    }
                    *(undefined4 *)local_aec = 0x409;
                    local_b94 = local_b68;
                    local_aec = (IMAGE_DOS_HEADER *)(local_b80->e_magic + 1);
                    local_b68 = (undefined4 *)0x0;
                    goto LAB_10027573;
                  }
                }
                pIVar39 = (IMAGE_DOS_HEADER *)0x8007000e;
LAB_10027436:
                local_ae8 = pIVar39;
              }
LAB_10027573:
              SP<unsigned_short,SP_MEM<unsigned_short>_>::Reset
                        ((SP<unsigned_short,SP_MEM<unsigned_short>_> *)&local_b68);
              SP<unsigned_short,SP_MEM<unsigned_short>_>::Reset
                        ((SP<unsigned_short,SP_MEM<unsigned_short>_> *)&local_b7c);
              puVar31 = PTR_SystemParametersInfoW_100a4584;
              if ((int)pIVar39 < 0) {
LAB_10027c9b:
                if (local_b54 != (undefined4 *)0x0) {
                  uVar69 = 0;
                  do {
                    if (*(int *)((int)local_b54 + uVar69) != 0) {
                      psVar63 = *(short **)((int)local_b54 + uVar69);
                      psVar2 = psVar63 + 1;
                      do {
                        sVar6 = *psVar63;
                        psVar63 = psVar63 + 1;
                      } while (sVar6 != 0);
                      puVar49 = *(undefined1 **)((int)local_b54 + uVar69);
                      for (iVar37 = ((int)psVar63 - (int)psVar2 >> 1) * 2 + 2; iVar37 != 0;
                          iVar37 = iVar37 + -1) {
                        *puVar49 = 0;
                        puVar49 = puVar49 + 1;
                      }
                      pvVar54 = *(LPVOID *)((int)local_b54 + uVar69);
                      DVar88 = 0;
                      pvVar38 = GetProcessHeap();
                      HeapFree(pvVar38,DVar88,pvVar54);
                    }
                    uVar69 = uVar69 + 4;
                  } while (uVar69 < 0xc);
                }
              }
              else {
                local_adc = (IMAGE_DOS_HEADER *)0x0;
                pIVar39 = (IMAGE_DOS_HEADER *)0x0;
                if (local_aec != (IMAGE_DOS_HEADER *)0x0) {
                  do {
                    pIVar73 = (IMAGE_DOS_HEADER *)0x0;
                    do {
                      if ((ulong *)local_b94[(int)pIVar39] ==
                          (&`public:_static_long___stdcall_CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings(unsigned_short*,unsigned_int,unsigned_short***,int*,_LANG_FONT_NAMES*)'
                            ::__l2::uLanguageArray)[(int)pIVar73]) {
                        local_adc = pIVar73;
                        goto LAB_100275d1;
                      }
                      pIVar73 = (IMAGE_DOS_HEADER *)(pIVar73->e_magic + 1);
                    } while (pIVar73 < (IMAGE_DOS_HEADER *)0x26);
                    pIVar39 = (IMAGE_DOS_HEADER *)(pIVar39->e_magic + 1);
                  } while (pIVar39 < local_aec);
                }
LAB_100275d1:
                pIVar51 = local_bc;
                uVar90 = 0;
                uVar86 = 0x55;
                pIVar50 = (ItemData *)
                          (&`public:_static_long___stdcall_CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings(unsigned_short*,unsigned_int,unsigned_short***,int*,_LANG_FONT_NAMES*)'
                            ::__l2::uLanguageArray)[(int)local_adc];
                local_af0 = (IMAGE_DOS_HEADER *)0x0;
                ATL::
                CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                ::CallConstructors(pIVar50,(uint)pIVar51);
                iVar37 = (*(code *)puVar31)(pIVar50,pIVar51,uVar86,uVar90);
                puVar31 = PTR_SystemParametersInfoW_100a4578;
                if (iVar37 != 0) {
                  puVar49 = local_680;
                  uVar90 = 0x10;
                  uVar86 = 0x58;
                  pIVar51 = local_bc;
                  ATL::
                  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                  ::CallConstructors(pIVar51,0x58);
                  iVar37 = (*(code *)puVar31)(pIVar51,uVar86,puVar49,uVar90);
                  if (0 < iVar37) {
                    local_af0 = (IMAGE_DOS_HEADER *)(local_674 >> 0x1b & 1);
                  }
                }
                ppuVar64 = &`private:_static_long___stdcall_CUxDisplayStringsT<CEmptyType>::GetFontsForLCIDIndex(unsigned_int,_LANG_FONT_NAMES*)'
                            ::__l2::wszFontArray;
                uVar69 = 0;
                do {
                  auStack_348[uVar69] = ppuVar64;
                  ppuVar61 = ppuVar64;
                  do {
                    sVar6 = *(short *)ppuVar61;
                    ppuVar61 = (ushort **)((int)ppuVar61 + 2);
                  } while (sVar6 != 0);
                  ppuVar64 = (ushort **)
                             ((int)ppuVar64 +
                             (((int)ppuVar61 - (int)((int)ppuVar64 + 2) >> 1) + 1) * 2);
                  uVar69 = uVar69 + 1;
                } while (uVar69 < 0x13);
                iVar37 = (int)local_adc * 3;
                local_ad0 = (IMAGE_DOS_HEADER *)
                            auStack_348
                            [*(byte *)((int)&`private:_static_long___stdcall_CUxDisplayStringsT<CEmptyType>::GetFontsForLCIDIndex(unsigned_int,_LANG_FONT_NAMES*)'
                                             ::__l2::LangFontIndexMapping + iVar37)];
                local_b10 = (IMAGE_DOS_HEADER *)
                            auStack_348
                            [*(byte *)((int)&`private:_static_long___stdcall_CUxDisplayStringsT<CEmptyType>::GetFontsForLCIDIndex(unsigned_int,_LANG_FONT_NAMES*)'
                                             ::__l2::LangFontIndexMapping + iVar37 + 1)];
                local_abc = (IMAGE_DOS_HEADER *)
                            auStack_348
                            [*(byte *)((int)&`private:_static_long___stdcall_CUxDisplayStringsT<CEmptyType>::GetFontsForLCIDIndex(unsigned_int,_LANG_FONT_NAMES*)'
                                             ::__l2::LangFontIndexMapping + iVar37 + 2)];
                SVar91 = 0x1c90;
                DVar88 = 0;
                pvVar38 = GetProcessHeap();
                pIVar73 = HeapAlloc(pvVar38,DVar88,SVar91);
                local_b18 = pIVar73;
                if (pIVar73 == (IMAGE_DOS_HEADER *)0x0) {
LAB_10027c4e:
                  pIVar39 = (IMAGE_DOS_HEADER *)0x8007000e;
LAB_10027c53:
                  local_ae8 = pIVar39;
                  goto LAB_10027c9b;
                }
                local_b08 = (IMAGE_DOS_HEADER *)0xffffffff;
                local_43c = 0xab69605e;
                local_ad8 = (IMAGE_DOS_HEADER *)((int)&pIVar73->e_crlc + 1);
                local_aec = (IMAGE_DOS_HEADER *)0x0;
                local_438 = 0x7f1137f;
                local_ad4 = (IMAGE_DOS_HEADER *)
                            ((int)&`public:_static_long___stdcall_CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings(unsigned_short*,unsigned_int,unsigned_short***,int*,_LANG_FONT_NAMES*)'
                                   ::__l2::bEncryptedStringBuffer + 2);
                local_acc = (IMAGE_DOS_HEADER *)0x0;
                local_ac4 = (IMAGE_DOS_HEADER *)0x392;
                do {
                  puVar49 = (undefined1 *)((int)local_ad4 + 2);
                  pIVar52 = (IMAGE_DOS_HEADER *)
                            CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)((int)local_ad4 + -2),
                                                       *(undefined1 *)((int)local_ad4 + -1)),
                                              local_ad4->e_magic[0]),
                                     *(undefined1 *)((int)local_ad4 + 1));
                  puVar26 = (undefined1 *)((int)local_ad4 + 3);
                  puVar1 = (undefined1 *)((int)local_ad4 + 4);
                  puVar27 = (undefined1 *)((int)local_ad4 + 5);
                  local_ad4 = (IMAGE_DOS_HEADER *)((int)local_ad4 + 8);
                  pIVar39 = (IMAGE_DOS_HEADER *)
                            CONCAT31(CONCAT21(CONCAT11(*puVar49,*puVar26),*puVar1),*puVar27);
                  uVar67 = (uint)pIVar39 ^ (uint)local_acc ^ (uint)pIVar66 ^ (uint)pIVar52 ^
                           0xac987321;
                  uVar68 = (uint)pIVar66 ^ (uint)pIVar52 ^
                           (uVar67 + 0x54969fa2 >> 0x1b | (uVar67 + 0x54969fa2) * 0x20) * 0x137f +
                           (uVar67 >> 0x16 | uVar67 << 10);
                  uVar67 = uVar67 ^ (uVar68 + 0x7f1137f >> 9 | (uVar68 + 0x7f1137f) * 0x800000) *
                                    0xab69 - (uVar68 >> 0x1e | uVar68 << 2);
                  uVar68 = uVar68 ^ (uVar67 * 0x605e - (uVar67 >> 0xd)) + 0xf8a9375e;
                  uVar67 = uVar67 ^ (uVar68 >> 0x1a | (uVar68 ^ 0xab69) << 6) * 0x7f1 -
                                    (uVar68 >> 0x1e | uVar68 << 2);
                  uVar68 = uVar68 ^ 0x7f1137f - (uVar67 ^ 0xab69605e);
                  uVar67 = uVar67 ^ (uVar68 >> 6 | uVar68 << 0x1a) ^ (uVar68 ^ 0x137f) * 0xab69;
                  uVar68 = uVar68 ^ (uVar67 + 0x7f1137f >> 0xf | (uVar67 + 0x7f1137f) * 0x20000) *
                                    0x605e + (uVar67 >> 0x1e | uVar67 << 2);
                  uVar67 = uVar67 ^ (uVar68 + 0x54969fa2 >> 0xe | (uVar68 + 0x54969fa2) * 0x40000) *
                                    0x7f1 - (uVar68 >> 0x18 | uVar68 << 8);
                  uVar68 = uVar68 ^ ((uVar67 ^ 0xab69605e) >> 0xc | (uVar67 ^ 0xab69605e) << 0x14) *
                                    0x137f ^ (uVar67 >> 10 | uVar67 << 0x16);
                  uVar67 = uVar67 ^ (uVar68 ^ 0x7f1) * 0xab69 ^ uVar68 >> 10;
                  uVar69 = ~uVar67;
                  uVar68 = uVar68 ^ ((uVar69 >> 5 | uVar69 << 0x1b) + 0x605e) * 0x7f1;
                  uVar67 = uVar68 - 0x7f1 ^ uVar67;
                  uVar69 = uVar67 ^ 0xab69605e;
                  uVar67 = uVar67 ^ 0xab6967af;
                  uVar68 = uVar68 ^ (uVar67 >> 0x1e | uVar67 << 2) * 0x137f + (uVar69 >> 2);
                  uVar69 = uVar69 ^ (uVar68 + 0xf80eec81 >> 6 | (uVar68 + 0xf80eec81) * 0x4000000) *
                                    0xab69 + (uVar68 >> 0x19 | uVar68 << 7);
                  uVar68 = uVar68 ^ (uVar69 >> 9 | uVar69 << 0x17) + (uVar69 ^ 0x137f) * 0x605e;
                  uVar69 = uVar69 ^ (uVar68 >> 0x1b | (uVar68 ^ 0xab69) << 5) * 0x7f1 +
                                    (uVar68 >> 0x19 | uVar68 << 7);
                  uVar67 = uVar69 ^ uVar68 ^ 0xac987321;
                  uVar69 = uVar69 ^ (uVar67 >> 3 | uVar67 << 0x1d) * 0x137f + 0xf2f22be9;
                  uVar67 = uVar67 ^ (uVar69 + 0xf80eec81 >> 1) * 0x605e -
                                    (uVar69 >> 6 | uVar69 << 0x1a);
                  uVar69 = uVar69 ^ (uVar67 + 0xab69605e >> 0x1d | (uVar67 + 0xab69605e) * 8) *
                                    0x7f1 + (uVar67 >> 0x12 | uVar67 << 0xe);
                  uVar67 = uVar67 ^ (uVar69 + 0xab69605e >> 0x11 | (uVar69 + 0xab69605e) * 0x8000) *
                                    0x137f - (uVar69 >> 0xe | uVar69 << 0x12);
                  uVar69 = uVar69 ^ (uVar67 ^ 0x605e) * 0xab69 ^ uVar67 >> 3;
                  local_acc = (IMAGE_DOS_HEADER *)(uVar69 ^ (uint)local_b08);
                  pIVar66 = (IMAGE_DOS_HEADER *)
                            (uVar67 ^ (uVar69 >> 0x1c | (uVar69 ^ 0x7f1137f) << 4) * 0x605e ^
                                      (uVar69 >> 0x1e | uVar69 << 2) ^ (uint)local_aec);
                  *(char *)((int)local_ad8 + -4) = (char)pIVar66;
                  local_ad8->e_magic[0] = (char)local_acc;
                  *(char *)((int)local_ad8 + -5) = (char)((uint)pIVar66 >> 8);
                  *(char *)((int)local_ad8 + -1) = (char)((uint)local_acc >> 8);
                  *(char *)((int)local_ad8 + -6) = (char)((uint)pIVar66 >> 0x10);
                  *(char *)((int)local_ad8 + -2) = (char)((uint)local_acc >> 0x10);
                  *(char *)((int)local_ad8 + -7) = (char)((uint)pIVar66 >> 0x18);
                  *(char *)((int)local_ad8 + -3) = (char)((uint)local_acc >> 0x18);
                  local_ad8 = (IMAGE_DOS_HEADER *)((int)local_ad8 + 8);
                  local_ac4 = (IMAGE_DOS_HEADER *)(local_ac4[-1].e_program + 0x3f);
                  local_b08 = pIVar39;
                  local_aec = pIVar52;
                } while (local_ac4 != (IMAGE_DOS_HEADER *)0x0);
                uVar69 = 0;
                uVar67 = 0;
                uVar68 = 0;
                uVar72 = 0;
                uVar79 = 0;
                do {
                  pcVar62 = pIVar73->e_magic + uVar69;
                  uVar69 = uVar69 + 0x10;
                  uVar67 = uVar67 ^ *(uint *)pcVar62;
                  uVar68 = uVar68 ^ *(uint *)(pcVar62 + 4);
                  uVar72 = uVar72 ^ *(uint *)(pcVar62 + 8);
                  uVar79 = uVar79 ^ *(uint *)(pcVar62 + 0xc);
                } while (uVar69 < 0x1c90);
                uVar69 = uVar67 ^ uVar72 ^ uVar68 ^ uVar79;
                uVar69 = uVar69 ^ uVar69 >> 0x10;
                if (((uVar69 ^ uVar69 >> 8) & 0xff) != 0x7f) {
                  pIVar39 = (IMAGE_DOS_HEADER *)0xc004d501;
                  DVar88 = 0;
                  local_ae8 = (IMAGE_DOS_HEADER *)0xc004d501;
                  local_b1c = pIVar66;
                  pvVar38 = GetProcessHeap();
                  HeapFree(pvVar38,DVar88,pIVar73);
                  local_acc = (IMAGE_DOS_HEADER *)0x0;
                  goto LAB_10027c9b;
                }
                uVar69 = 0;
                local_acc = (IMAGE_DOS_HEADER *)0x1c90;
                local_ae8 = (IMAGE_DOS_HEADER *)0x0;
                pIVar66 = pIVar73;
                do {
                  pIVar39 = (IMAGE_DOS_HEADER *)0x0;
                  do {
                    if (local_adc == pIVar39) {
                      auStack_2fc[uVar69] = pIVar66;
                    }
                    local_b1c = (IMAGE_DOS_HEADER *)(pIVar66->e_magic + 1);
                    pIVar52 = pIVar66;
                    do {
                      pcVar62 = pIVar52->e_magic;
                      pIVar52 = (IMAGE_DOS_HEADER *)(pIVar52->e_magic + 1);
                    } while (*pcVar62 != 0);
                    pIVar66 = (IMAGE_DOS_HEADER *)
                              ((int)pIVar66 + (int)((int)pIVar52 + (1 - (int)local_b1c)));
                    pIVar39 = (IMAGE_DOS_HEADER *)(pIVar39->e_magic + 1);
                  } while (pIVar39 < (IMAGE_DOS_HEADER *)0x26);
                  uVar69 = uVar69 + 1;
                } while (uVar69 < 6);
                SVar91 = 0xc;
                DVar88 = 0;
                local_b98 = pIVar73;
                pvVar38 = GetProcessHeap();
                pvVar54 = HeapAlloc(pvVar38,DVar88,SVar91);
                SP<unsigned_short*,SP_MEM<unsigned_short*>_>::operator=
                          ((SP<unsigned_short*,SP_MEM<unsigned_short*>_> *)&local_b54,pvVar54);
                if (local_b54 != (undefined4 *)0x0) {
                  local_aec = (IMAGE_DOS_HEADER *)&local_10;
                  *local_b54 = 0;
                  uVar69 = 0;
                  local_b54[1] = 0;
                  local_b54[2] = 0;
                  do {
                    uVar67 = 0;
LAB_10027b03:
                    if (*(short *)local_aec->e_magic !=
                        *(short *)((int)&`public:_static_long___stdcall_CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings(unsigned_short*,unsigned_int,unsigned_short***,int*,_LANG_FONT_NAMES*)'
                                         ::__l2::wStringIds + uVar67 * 2)) goto code_r0x10027b0d;
                    pcVar82 = (char *)auStack_2fc[uVar67];
                    local_b08 = (IMAGE_DOS_HEADER *)PTR_CreateDIBSection_100a4590;
                    local_b1c = (IMAGE_DOS_HEADER *)(pcVar82 + 1);
                    pcVar62 = pcVar82;
                    do {
                      cVar4 = *pcVar62;
                      pcVar62 = pcVar62 + 1;
                    } while (cVar4 != '\0');
                    uVar84 = 0;
                    uVar93 = 0;
                    pcVar62 = pcVar62 + (1 - (int)local_b1c);
                    uVar90 = 0;
                    uVar86 = 0xfde9;
                    pcVar81 = pcVar82;
                    ATL::
                    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                    ::CallConstructors((ItemData *)0xfde9,0);
                    local_b08 = (IMAGE_DOS_HEADER *)
                                (*(code *)local_b08)(uVar86,uVar90,pcVar81,pcVar62,uVar93,uVar84);
                    if (local_b08 == (IMAGE_DOS_HEADER *)0x0) {
                      pIVar66 = (IMAGE_DOS_HEADER *)GetLastError();
                      pIVar39 = (IMAGE_DOS_HEADER *)((uint)pIVar66 & 0xffff | 0x80070000);
                      if ((int)pIVar66 < 1) {
                        pIVar39 = pIVar66;
                      }
                      if (-1 < (int)pIVar39) {
                        pIVar39 = (IMAGE_DOS_HEADER *)0x80004005;
                      }
                      goto LAB_10027c53;
                    }
                    SVar91 = (int)local_b08 * 2;
                    DVar88 = 0;
                    pvVar38 = GetProcessHeap();
                    pvVar54 = HeapAlloc(pvVar38,DVar88,SVar91);
                    *(LPVOID *)((int)local_b54 + uVar69) = pvVar54;
                    if (*(int *)((int)local_b54 + uVar69) == 0) goto LAB_10027c4e;
                    pIVar66 = *(IMAGE_DOS_HEADER **)((int)local_b54 + uVar69);
                    local_ad8 = (IMAGE_DOS_HEADER *)PTR_CreateDIBSection_100a4590;
                    local_b1c = (IMAGE_DOS_HEADER *)(pcVar82 + 1);
                    pcVar62 = pcVar82;
                    do {
                      cVar4 = *pcVar62;
                      pcVar62 = pcVar62 + 1;
                    } while (cVar4 != '\0');
                    pcVar62 = pcVar62 + (1 - (int)local_b1c);
                    uVar90 = 0;
                    uVar86 = 0xfde9;
                    pIVar39 = local_b08;
                    local_ac4 = pIVar66;
                    ATL::
                    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                    ::CallConstructors((ItemData *)0xfde9,0);
                    iVar37 = (*(code *)local_ad8)(uVar86,uVar90,pcVar82,pcVar62,pIVar66,pIVar39);
                    if (iVar37 == 0) {
                      pIVar66 = (IMAGE_DOS_HEADER *)GetLastError();
                      pIVar39 = (IMAGE_DOS_HEADER *)((uint)pIVar66 & 0xffff | 0x80070000);
                      if ((int)pIVar66 < 1) {
                        pIVar39 = pIVar66;
                      }
                      local_ae8 = pIVar39;
                      if (-1 < (int)pIVar39) {
                        pIVar39 = (IMAGE_DOS_HEADER *)0x80004005;
                        goto LAB_10027c53;
                      }
                      goto LAB_10027c9b;
                    }
LAB_10027bf2:
                    local_aec = (IMAGE_DOS_HEADER *)&local_aec->e_cblp;
                    uVar69 = uVar69 + 4;
                    if (0xb < uVar69) {
                      pIVar39 = (IMAGE_DOS_HEADER *)0x0;
                      local_b8c = local_b54;
                      local_b54 = (undefined4 *)0x0;
                      local_7b0 = local_af0;
                      goto LAB_10027c9b;
                    }
                  } while( true );
                }
                pIVar39 = (IMAGE_DOS_HEADER *)0x8007000e;
                local_ae8 = (IMAGE_DOS_HEADER *)0x8007000e;
              }
              pIVar66 = local_b98;
              pIVar73 = local_acc;
              if (local_b98 != (IMAGE_DOS_HEADER *)0x0) {
                for (; pIVar73 != (IMAGE_DOS_HEADER *)0x0;
                    pIVar73 = (IMAGE_DOS_HEADER *)(pIVar73[-1].e_program + 0x3f)) {
                  pIVar66->e_magic[0] = 0;
                  pIVar66 = (IMAGE_DOS_HEADER *)(pIVar66->e_magic + 1);
                }
              }
              SP<unsigned_short,SP_MEM<unsigned_short>_>::Reset
                        ((SP<unsigned_short,SP_MEM<unsigned_short>_> *)&local_b54);
              SP<unsigned_short,SP_MEM<unsigned_short>_>::Reset
                        ((SP<unsigned_short,SP_MEM<unsigned_short>_> *)&local_b98);
              SP<unsigned_short,SP_MEM<unsigned_short>_>::Reset
                        ((SP<unsigned_short,SP_MEM<unsigned_short>_> *)&local_b94);
              puVar31 = PTR_SystemParametersInfoW_100a45e4;
              if (-1 < (int)pIVar39) {
                uVar93 = 0;
                local_7a8 = (IMAGE_DOS_HEADER *)*local_b8c;
                local_7a4 = (IMAGE_DOS_HEADER *)local_b8c[1];
                local_7a0 = (IMAGE_DOS_HEADER *)local_b8c[2];
                puVar55 = &local_c18;
                uVar90 = 0;
                uVar86 = 0x42;
                local_c14 = 0;
                local_c18 = 0xc;
                ATL::
                CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                ::CallConstructors((ItemData *)0x42,0);
                iVar37 = (*(code *)puVar31)(uVar86,uVar90,puVar55,uVar93);
                pIVar66 = local_afc;
                if (iVar37 == 0) {
                  pIVar66 = (IMAGE_DOS_HEADER *)GetLastError();
                  local_7ac = (IMAGE_DOS_HEADER *)0x0;
                  local_ae8 = (IMAGE_DOS_HEADER *)((uint)pIVar66 & 0xffff | 0x80070000);
                  if ((int)pIVar66 < 1) {
                    local_ae8 = pIVar66;
                  }
                  if (-1 < (int)local_ae8) {
                    local_ae8 = (IMAGE_DOS_HEADER *)0x80004005;
                  }
                }
                else {
                  local_7ac = (IMAGE_DOS_HEADER *)((uint)local_c14 & 1);
                  local_adc = (IMAGE_DOS_HEADER *)0x2a;
                  if (local_afc == (IMAGE_DOS_HEADER *)0x1) {
                    local_ab8 = (IMAGE_DOS_HEADER *)0x2a;
LAB_10027e1e:
                    local_ae4 = (IMAGE_DOS_HEADER *)0xb;
                  }
                  else {
                    if (local_afc == (IMAGE_DOS_HEADER *)0x2) {
                      local_ab8 = (IMAGE_DOS_HEADER *)0xf;
                      goto LAB_10027e1e;
                    }
                    if (local_afc == (IMAGE_DOS_HEADER *)0x3) {
                      local_ab8 = (IMAGE_DOS_HEADER *)0xe1;
                      local_ae4 = (IMAGE_DOS_HEADER *)0xe1;
                    }
                  }
                  local_ad8 = (IMAGE_DOS_HEADER *)0x60;
                  memset(local_75c,0,0xdc);
                  puVar31 = PTR_CreateCompatibleBitmap_100a45a0;
                  local_718 = 0xdc;
                  puVar49 = local_75c;
                  uVar90 = 0xffffffff;
                  uVar86 = 0;
                  ATL::
                  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                  ::CallConstructors((ItemData *)0x0,0xffffffff);
                  iVar37 = (*(code *)puVar31)(uVar86,uVar90,puVar49);
                  if (iVar37 != 0) {
                    local_3e0 = local_6b0;
                    local_3dc = local_6ac;
                    local_3e4 = 0;
                    local_3e8 = 0;
                    local_ad8 = (IMAGE_DOS_HEADER *)(uint)local_6b6;
                    if ((IMAGE_DOS_HEADER *)(uint)local_6b6 < (IMAGE_DOS_HEADER *)0x60) {
                      local_ad8 = (IMAGE_DOS_HEADER *)0x60;
                    }
                  }
                  local_b1c = local_abc;
                  if (pIVar66 == (IMAGE_DOS_HEADER *)0x1) {
                    local_b1c = local_ad0;
                  }
                  local_aec = local_3dc;
                  local_acc = local_3e0;
                  memset(local_660,0,0x5c);
                  puVar31 = PTR_CreateCompatibleBitmap_100a45ac;
                  pIVar66 = (IMAGE_DOS_HEADER *)0x0;
                  local_ae8 = (IMAGE_DOS_HEADER *)0x0;
                  uVar93 = 0x403;
                  uVar90 = 0;
                  uVar86 = 0;
                  ATL::
                  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                  ::CallConstructors((ItemData *)0x0,0);
                  local_b08 = (IMAGE_DOS_HEADER *)(*(code *)puVar31)(uVar86,uVar90,uVar93);
                  puVar31 = PTR_MulDiv_100a458c;
                  if (local_b08 == (IMAGE_DOS_HEADER *)0x0) {
LAB_100283ef:
                    pIVar66 = (IMAGE_DOS_HEADER *)GetLastError();
                    local_ae8 = (IMAGE_DOS_HEADER *)((uint)pIVar66 & 0xffff | 0x80070000);
                    if ((int)pIVar66 < 1) {
                      local_ae8 = pIVar66;
                    }
                    if (-1 < (int)local_ae8) {
                      local_ae8 = (IMAGE_DOS_HEADER *)0x80004005;
                    }
                  }
                  else {
                    uVar86 = 0x48;
                    pIVar39 = local_ab8;
                    pIVar73 = local_ad8;
                    ATL::
                    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                    ::CallConstructors((ItemData *)local_ab8,(uint)local_ad8);
                    local_660[0] = (*(code *)puVar31)(pIVar39,pIVar73,uVar86);
                    local_660[0] = -local_660[0];
                    local_650 = 400;
                    local_646 = 5;
                    StringCchCopyW((ushort *)local_b1c,(uint)pIVar39,(ushort *)pIVar73);
                    puVar31 = PTR_DeleteDC_100a4540;
                    ATL::
                    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                    ::CallConstructors((ItemData *)local_660,(uint)pIVar39);
                    pIVar39 = (IMAGE_DOS_HEADER *)(*(code *)puVar31)();
                    if (pIVar39 == (IMAGE_DOS_HEADER *)0x0) {
                      pIVar39 = (IMAGE_DOS_HEADER *)GetLastError();
                      pIVar66 = (IMAGE_DOS_HEADER *)((uint)pIVar39 & 0xffff | 0x80070000);
                      if ((int)pIVar39 < 1) {
                        pIVar66 = pIVar39;
                      }
                      local_ae8 = pIVar66;
                      if (-1 < (int)pIVar66) {
                        pIVar66 = (IMAGE_DOS_HEADER *)0x80004005;
                        local_ae8 = (IMAGE_DOS_HEADER *)0x80004005;
                      }
                    }
                    else {
                      local_79c = pIVar39;
                    }
                    puVar31 = PTR_LocaleNameToLCID_100a45e0;
                    ATL::
                    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                    ::CallConstructors((ItemData *)0x0,(uint)local_b08);
                    (*(code *)puVar31)();
                    if ((int)pIVar66 < 0) goto LAB_1002889a;
                    if (local_afc == (IMAGE_DOS_HEADER *)0x1) {
                      local_abc = local_ad0;
                    }
                    memset(local_604,0,0x5c);
                    puVar31 = PTR_CreateCompatibleBitmap_100a45ac;
                    pIVar66 = (IMAGE_DOS_HEADER *)0x0;
                    local_ae8 = (IMAGE_DOS_HEADER *)0x0;
                    uVar93 = 0x403;
                    uVar90 = 0;
                    uVar86 = 0;
                    ATL::
                    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                    ::CallConstructors((ItemData *)0x0,0);
                    local_b1c = (IMAGE_DOS_HEADER *)(*(code *)puVar31)(uVar86,uVar90,uVar93);
                    puVar31 = PTR_MulDiv_100a458c;
                    if (local_b1c == (IMAGE_DOS_HEADER *)0x0) goto LAB_100283ef;
                    uVar86 = 0x48;
                    pIVar39 = local_ae4;
                    pIVar73 = local_ad8;
                    ATL::
                    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                    ::CallConstructors((ItemData *)local_ae4,(uint)local_ad8);
                    local_604[0] = (*(code *)puVar31)(pIVar39,pIVar73,uVar86);
                    local_604[0] = -local_604[0];
                    local_5f4 = 400;
                    local_5ea = 5;
                    StringCchCopyW((ushort *)local_abc,(uint)pIVar39,(ushort *)pIVar73);
                    puVar31 = PTR_DeleteDC_100a4540;
                    ATL::
                    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                    ::CallConstructors((ItemData *)local_604,(uint)pIVar39);
                    pIVar39 = (IMAGE_DOS_HEADER *)(*(code *)puVar31)();
                    if (pIVar39 == (IMAGE_DOS_HEADER *)0x0) {
                      pIVar39 = (IMAGE_DOS_HEADER *)GetLastError();
                      pIVar66 = (IMAGE_DOS_HEADER *)((uint)pIVar39 & 0xffff | 0x80070000);
                      if ((int)pIVar39 < 1) {
                        pIVar66 = pIVar39;
                      }
                      local_ae8 = pIVar66;
                      if (-1 < (int)pIVar66) {
                        pIVar66 = (IMAGE_DOS_HEADER *)0x80004005;
                        local_ae8 = (IMAGE_DOS_HEADER *)0x80004005;
                      }
                    }
                    else {
                      local_798 = pIVar39;
                    }
                    puVar31 = PTR_LocaleNameToLCID_100a45e0;
                    ATL::
                    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                    ::CallConstructors((ItemData *)0x0,(uint)local_b1c);
                    (*(code *)puVar31)();
                    pIVar39 = local_7a8;
                    puVar31 = PTR_LocaleNameToLCID_100a456c;
                    if ((int)pIVar66 < 0) goto LAB_1002889a;
                    if (local_afc == (IMAGE_DOS_HEADER *)0x1) {
LAB_10028102:
                      local_ae4 = local_acc;
                      pIVar66 = local_aec;
                    }
                    else if (local_afc == (IMAGE_DOS_HEADER *)0x2) {
                      pIVar66 = (IMAGE_DOS_HEADER *)0x0;
                      local_ae4 = (IMAGE_DOS_HEADER *)
                                  ((int)(local_acc->e_magic + ((int)local_acc >> 0x1f & 3)) >> 2);
                    }
                    else {
                      local_ae4 = (IMAGE_DOS_HEADER *)0x0;
                      pIVar66 = (IMAGE_DOS_HEADER *)0x0;
                      if (local_afc == (IMAGE_DOS_HEADER *)0x3) goto LAB_10028102;
                    }
                    uStack_350._0_4_ = local_ae4;
                    uStack_350._4_4_ = pIVar66;
                    if (local_afc == (IMAGE_DOS_HEADER *)0x1) {
                      local_ab8 = (IMAGE_DOS_HEADER *)0x96;
                      local_abc = (IMAGE_DOS_HEADER *)0x20;
LAB_1002817a:
                      local_acc = (IMAGE_DOS_HEADER *)0x0;
                    }
                    else {
                      if ((local_afc == (IMAGE_DOS_HEADER *)0x2) ||
                         (local_afc == (IMAGE_DOS_HEADER *)0x3)) {
                        local_ab8 = (IMAGE_DOS_HEADER *)0x0;
                        local_adc = (IMAGE_DOS_HEADER *)0x0;
                        local_abc = (IMAGE_DOS_HEADER *)0x0;
                        goto LAB_1002817a;
                      }
                      local_adc = local_bcc;
                    }
                    local_ae4 = (IMAGE_DOS_HEADER *)
                                ((int)local_ae4 + (-(int)local_acc - (int)local_ab8));
                    local_784 = local_ae4;
                    local_774 = local_ae4;
                    ATL::
                    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                    ::CallConstructors((ItemData *)local_ac0,(uint)local_79c);
                    local_b1c = (IMAGE_DOS_HEADER *)(*(code *)puVar31)();
                    puVar31 = PTR_GdiGradientFill_100a459c;
                    uVar93 = 0;
                    uVar90 = 0xc50;
                    ppIVar76 = &local_78c;
                    uVar86 = 0xffffffff;
                    pIVar66 = local_ac0;
                    ATL::
                    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                    ::CallConstructors((ItemData *)local_ac0,(uint)pIVar39);
                    local_aec = (IMAGE_DOS_HEADER *)
                                (*(code *)puVar31)(pIVar66,pIVar39,uVar86,ppIVar76,uVar90,uVar93);
                    puVar31 = PTR_LocaleNameToLCID_100a456c;
                    local_ae8 = (IMAGE_DOS_HEADER *)0x80004005;
                    if (local_aec != (IMAGE_DOS_HEADER *)0x0) {
                      local_ae8 = (IMAGE_DOS_HEADER *)0x0;
                    }
                    if (local_b1c != (IMAGE_DOS_HEADER *)0x0) {
                      ATL::
                      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                      ::CallConstructors((ItemData *)local_ac0,(uint)local_b1c);
                      (*(code *)puVar31)();
                    }
                    pIVar66 = local_7a4;
                    puVar31 = PTR_LocaleNameToLCID_100a456c;
                    if (local_aec != (IMAGE_DOS_HEADER *)0x0) {
                      ATL::
                      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                      ::CallConstructors((ItemData *)local_ac0,(uint)local_798);
                      local_b1c = (IMAGE_DOS_HEADER *)(*(code *)puVar31)();
                      puVar31 = PTR_GdiGradientFill_100a459c;
                      uVar93 = 0;
                      uVar90 = 0xc50;
                      ppIVar76 = &local_77c;
                      uVar86 = 0xffffffff;
                      pIVar39 = local_ac0;
                      ATL::
                      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                      ::CallConstructors((ItemData *)local_ac0,(uint)pIVar66);
                      local_aec = (IMAGE_DOS_HEADER *)
                                  (*(code *)puVar31)(pIVar39,pIVar66,uVar86,ppIVar76,uVar90,uVar93);
                      puVar31 = PTR_LocaleNameToLCID_100a456c;
                      local_ae8 = (IMAGE_DOS_HEADER *)0x80004005;
                      if (local_aec != (IMAGE_DOS_HEADER *)0x0) {
                        local_ae8 = (IMAGE_DOS_HEADER *)0x0;
                      }
                      if (local_b1c != (IMAGE_DOS_HEADER *)0x0) {
                        ATL::
                        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                        ::CallConstructors((ItemData *)local_ac0,(uint)local_b1c);
                        (*(code *)puVar31)();
                      }
                      puVar31 = PTR_UpdateTransferPercent_100a45d8;
                      if (local_aec != (IMAGE_DOS_HEADER *)0x0) {
                        if (((local_afc == (IMAGE_DOS_HEADER *)0x2) ||
                            (local_afc == (IMAGE_DOS_HEADER *)0x3)) &&
                           (local_ae4 = local_774, (int)local_774 < (int)local_784)) {
                          local_ae4 = local_784;
                        }
                        pIVar66 = local_ae4;
                        if (local_7b0 == (IMAGE_DOS_HEADER *)0x0) {
                          pIVar51 = (ItemData *)&local_78c;
                          pIVar39 = local_ab8;
                          pIVar73 = local_adc;
                          ATL::
                          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                          ::CallConstructors(pIVar51,(uint)local_ab8);
                          (*(code *)puVar31)(pIVar51,pIVar39,pIVar73);
                          pcVar62 = local_abc->e_magic + (int)local_780->e_magic;
                          pIVar39 = local_ab8;
                        }
                        else {
                          pIVar50 = (ItemData *)((int)local_ae4 + ((int)local_acc - (int)local_784))
                          ;
                          pIVar51 = (ItemData *)&local_78c;
                          pIVar39 = local_adc;
                          ATL::
                          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                          ::CallConstructors(pIVar51,(uint)pIVar50);
                          (*(code *)puVar31)(pIVar51,pIVar50,pIVar39);
                          pcVar62 = local_abc->e_magic + (int)local_780->e_magic;
                          pIVar39 = (IMAGE_DOS_HEADER *)
                                    ((int)pIVar66 + ((int)local_acc - (int)local_774));
                        }
                        puVar31 = PTR_UpdateTransferPercent_100a45d8;
                        pIVar51 = (ItemData *)&local_77c;
                        ATL::
                        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                        ::CallConstructors(pIVar51,(uint)pIVar39);
                        (*(code *)puVar31)(pIVar51,pIVar39,pcVar62);
                        if ((local_afc == (IMAGE_DOS_HEADER *)0x2) ||
                           (local_afc == (IMAGE_DOS_HEADER *)0x3)) {
                          uStack_350._0_4_ = pIVar66;
                          uStack_350._4_4_ = local_770;
                          local_790 = 0xffa8a8a8;
                        }
                        else if (local_afc == (IMAGE_DOS_HEADER *)0x1) {
                          local_790 = 0xffffff;
                          memset(local_5a8,0,0x5c);
                          puVar31 = PTR_CreateCompatibleBitmap_100a45ac;
                          pIVar66 = (IMAGE_DOS_HEADER *)0x0;
                          local_ae8 = (IMAGE_DOS_HEADER *)0x0;
                          uVar93 = 0x403;
                          uVar90 = 0;
                          uVar86 = 0;
                          ATL::
                          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                          ::CallConstructors((ItemData *)0x0,0);
                          local_b1c = (IMAGE_DOS_HEADER *)(*(code *)puVar31)(uVar86,uVar90,uVar93);
                          puVar31 = PTR_MulDiv_100a458c;
                          if (local_b1c == (IMAGE_DOS_HEADER *)0x0) goto LAB_100283ef;
                          uVar86 = 0x48;
                          uVar69 = 0xb;
                          pIVar39 = local_ad8;
                          ATL::
                          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                          ::CallConstructors((ItemData *)0xb,(uint)local_ad8);
                          local_5a8[0] = (*(code *)puVar31)(uVar69,pIVar39,uVar86);
                          local_5a8[0] = -local_5a8[0];
                          local_598 = 400;
                          local_58e = 5;
                          StringCchCopyW((ushort *)local_b10,uVar69,(ushort *)pIVar39);
                          puVar31 = PTR_DeleteDC_100a4540;
                          ATL::
                          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                          ::CallConstructors((ItemData *)local_5a8,uVar69);
                          pIVar39 = (IMAGE_DOS_HEADER *)(*(code *)puVar31)();
                          if (pIVar39 == (IMAGE_DOS_HEADER *)0x0) {
                            pIVar39 = (IMAGE_DOS_HEADER *)GetLastError();
                            pIVar66 = (IMAGE_DOS_HEADER *)((uint)pIVar39 & 0xffff | 0x80070000);
                            if ((int)pIVar39 < 1) {
                              pIVar66 = pIVar39;
                            }
                            local_ae8 = pIVar66;
                            if (-1 < (int)pIVar66) {
                              pIVar66 = (IMAGE_DOS_HEADER *)0x80004005;
                              local_ae8 = (IMAGE_DOS_HEADER *)0x80004005;
                            }
                          }
                          else {
                            local_794 = pIVar39;
                          }
                          puVar31 = PTR_LocaleNameToLCID_100a45e0;
                          ATL::
                          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                          ::CallConstructors((ItemData *)0x0,(uint)local_b1c);
                          (*(code *)puVar31)();
                          pIVar39 = local_7a0;
                          puVar31 = PTR_LocaleNameToLCID_100a456c;
                          if (-1 < (int)pIVar66) {
                            local_764 = local_ae4;
                            ATL::
                            CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                            ::CallConstructors((ItemData *)local_ac0,(uint)local_794);
                            local_b1c = (IMAGE_DOS_HEADER *)(*(code *)puVar31)();
                            puVar31 = PTR_GdiGradientFill_100a459c;
                            uVar93 = 0;
                            uVar90 = 0x460;
                            ppIVar80 = &local_76c;
                            uVar86 = 0xffffffff;
                            pIVar66 = local_ac0;
                            ATL::
                            CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                            ::CallConstructors((ItemData *)local_ac0,(uint)pIVar39);
                            local_aec = (IMAGE_DOS_HEADER *)
                                        (*(code *)puVar31)(pIVar66,pIVar39,uVar86,ppIVar80,uVar90,
                                                           uVar93);
                            puVar31 = PTR_LocaleNameToLCID_100a456c;
                            local_ae8 = (IMAGE_DOS_HEADER *)0x80004005;
                            if (local_aec != (IMAGE_DOS_HEADER *)0x0) {
                              local_ae8 = (IMAGE_DOS_HEADER *)0x0;
                            }
                            if (local_b1c != (IMAGE_DOS_HEADER *)0x0) {
                              ATL::
                              CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                              ::CallConstructors((ItemData *)local_ac0,(uint)local_b1c);
                              (*(code *)puVar31)();
                            }
                            pIVar66 = local_ad8;
                            puVar31 = PTR_MulDiv_100a458c;
                            if (local_aec != (IMAGE_DOS_HEADER *)0x0) {
                              local_764 = (IMAGE_DOS_HEADER *)&local_764->e_lfarlc;
                              if ((int)local_764 < 0x5a) {
                                local_764 = (IMAGE_DOS_HEADER *)0x5a;
                              }
                              uVar86 = 0x60;
                              local_760 = (ItemData *)0x20;
                              pIVar39 = local_ad8;
                              ATL::
                              CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                              ::CallConstructors(local_76c,(uint)local_ad8);
                              local_76c = (ItemData *)(*(code *)puVar31)(local_76c,pIVar39,uVar86);
                              puVar31 = PTR_MulDiv_100a458c;
                              uVar86 = 0x60;
                              pIVar39 = pIVar66;
                              ATL::
                              CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                              ::CallConstructors(local_768,(uint)pIVar66);
                              local_768 = (ItemData *)(*(code *)puVar31)(local_768,pIVar39,uVar86);
                              puVar31 = PTR_MulDiv_100a458c;
                              uVar86 = 0x60;
                              pIVar39 = local_764;
                              pIVar73 = pIVar66;
                              ATL::
                              CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                              ::CallConstructors((ItemData *)local_764,(uint)pIVar66);
                              local_764 = (IMAGE_DOS_HEADER *)
                                          (*(code *)puVar31)(pIVar39,pIVar73,uVar86);
                              puVar31 = PTR_MulDiv_100a458c;
                              uVar86 = 0x60;
                              pIVar51 = local_760;
                              ATL::
                              CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                              ::CallConstructors(local_760,(uint)pIVar66);
                              local_760 = (ItemData *)(*(code *)puVar31)(pIVar51,pIVar66,uVar86);
                              puVar31 = PTR_UpdateTransferPercent_100a45d8;
                              if (local_7b0 == (IMAGE_DOS_HEADER *)0x0) {
                                pIVar66 = local_774;
                                if ((int)local_774 < (int)local_784) {
                                  pIVar66 = local_784;
                                }
                                pIVar66 = (IMAGE_DOS_HEADER *)
                                          ((int)pIVar66 + ((int)local_76c - (int)local_764));
                              }
                              else {
                                pIVar66 = local_77c;
                                if ((int)local_78c < (int)local_77c) {
                                  pIVar66 = local_78c;
                                }
                              }
                              pwVar48 = &local_770->e_oemid;
                              pIVar51 = (ItemData *)&local_76c;
                              ATL::
                              CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                              ::CallConstructors(pIVar51,(uint)pIVar66);
                              (*(code *)puVar31)(pIVar51,pIVar66,pwVar48);
                              goto LAB_100286ac;
                            }
                          }
                          goto LAB_1002889a;
                        }
LAB_100286ac:
                        puVar31 = PTR_MonitorFromWindow_100a45d4;
                        local_b1c = local_7b0;
                        local_b08 = uStack_350._4_4_;
                        local_aec = (IMAGE_DOS_HEADER *)uStack_350;
                        local_54c = 0;
                        uStack_548 = 0;
                        iStack_544 = 0;
                        iStack_540 = 0;
                        if (local_afc == (IMAGE_DOS_HEADER *)0x1) {
                          auVar25._8_8_ = 0;
                          auVar25._0_8_ = uStack_350;
                          _local_358 = auVar25 << 0x40;
                        }
                        else if (local_afc == (IMAGE_DOS_HEADER *)0x2) {
                          puVar55 = local_514;
                          for (iVar37 = 10; iVar37 != 0; iVar37 = iVar37 + -1) {
                            *puVar55 = 0;
                            puVar55 = puVar55 + 1;
                          }
                          ATL::
                          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                          ::CallConstructors((ItemData *)0x0,1);
                          pIVar51 = (ItemData *)(*(code *)puVar31)();
                          puVar31 = PTR_MonitorFromWindow_100a45b4;
                          local_514[0] = 0x28;
                          ATL::
                          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                          ::CallConstructors(pIVar51,(uint)local_514);
                          iVar37 = (*(code *)puVar31)();
                          puVar31 = PTR_MonitorFromWindow_100a45d0;
                          if (iVar37 != 0) {
                            ATL::
                            CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                            ::CallConstructors((ItemData *)0x0,(uint)&local_500);
                            (*(code *)puVar31)();
                            puVar31 = PTR_MonitorFromWindow_100a45d0;
                            ATL::
                            CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                            ::CallConstructors((ItemData *)0x0,(uint)&local_4f8);
                            (*(code *)puVar31)();
                            local_54c = local_500;
                            uStack_548 = uStack_4fc;
                            iStack_544 = local_4f8;
                            iStack_540 = local_4f4;
                            if (local_b1c == (IMAGE_DOS_HEADER *)0x0) {
                              local_500 = ((local_4f8 - (int)local_aec) * 0x5f) / 100;
                            }
                            else {
                              local_500 = (local_4f8 * 5) / 100 + local_500;
                            }
                            local_358._0_4_ = local_500;
                            iVar37 = (local_4f4 - (int)local_b08) * 0x5f;
LAB_1002887d:
                            local_358._4_4_ = iVar37 / 100;
                          }
                        }
                        else if (local_afc == (IMAGE_DOS_HEADER *)0x3) {
                          puVar55 = local_53c;
                          for (iVar37 = 10; iVar37 != 0; iVar37 = iVar37 + -1) {
                            *puVar55 = 0;
                            puVar55 = puVar55 + 1;
                          }
                          ATL::
                          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                          ::CallConstructors((ItemData *)0x0,1);
                          pIVar51 = (ItemData *)(*(code *)puVar31)();
                          puVar31 = PTR_MonitorFromWindow_100a45b4;
                          local_53c[0] = 0x28;
                          ATL::
                          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                          ::CallConstructors(pIVar51,(uint)local_53c);
                          iVar37 = (*(code *)puVar31)();
                          puVar31 = PTR_MonitorFromWindow_100a45d0;
                          if (iVar37 != 0) {
                            ATL::
                            CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                            ::CallConstructors((ItemData *)0x0,(uint)&local_528);
                            (*(code *)puVar31)();
                            puVar31 = PTR_MonitorFromWindow_100a45d0;
                            ATL::
                            CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                            ::CallConstructors((ItemData *)0x0,(uint)&local_520);
                            (*(code *)puVar31)();
                            local_54c = local_528;
                            uStack_548 = uStack_524;
                            local_358._0_4_ = ((local_520 - (int)local_aec) * 0x32) / 100;
                            iStack_544 = local_520;
                            iVar37 = (local_51c - (int)local_b08) * 0x32;
                            iStack_540 = local_51c;
                            goto LAB_1002887d;
                          }
                        }
                        local_ae8 = (IMAGE_DOS_HEADER *)0x0;
                      }
                    }
                  }
                }
              }
LAB_1002889a:
              puVar31 = PTR_LocaleNameToLCID_100a45e0;
              ATL::
              CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
              ::CallConstructors((ItemData *)0x0,(uint)local_ac0);
              (*(code *)puVar31)();
            }
            do {
              iVar37 = 0;
              LOCK();
              if (_g_WarbirdSecureFunctionsLock == 0) {
                _g_WarbirdSecureFunctionsLock = 1;
              }
              else {
                iVar37 = _g_WarbirdSecureFunctionsLock;
              }
              UNLOCK();
            } while (iVar37 != 0);
            if ((0 < _g_WarbirdSecureFunctionsRefCount) &&
               (_g_WarbirdSecureFunctionsRefCount = _g_WarbirdSecureFunctionsRefCount + -1,
               _g_WarbirdSecureFunctionsRefCount == 0)) {
              uVar69 = 0;
              do {
                if (*(HMODULE *)((int)&WARBIRD::g_arModuleInfo + uVar69) != (HMODULE)0x0) {
                  FreeLibrary(*(HMODULE *)((int)&WARBIRD::g_arModuleInfo + uVar69));
                }
                uVar69 = uVar69 + 0x10;
              } while (uVar69 < 0x40);
              memset(&WARBIRD::g_arModuleInfo,0,0x40);
              ppuVar70 = &PTR_BitBlt_100029d8;
              ppuVar77 = &WARBIRD::g_FuncAddress;
              for (iVar37 = 0x2e; iVar37 != 0; iVar37 = iVar37 + -1) {
                *ppuVar77 = *ppuVar70;
                ppuVar70 = ppuVar70 + 1;
                ppuVar77 = ppuVar77 + 1;
              }
            }
            LOCK();
            _g_WarbirdSecureFunctionsLock = 0;
            UNLOCK();
            SP<unsigned_short,SP_MEM<unsigned_short>_>::Reset
                      ((SP<unsigned_short,SP_MEM<unsigned_short>_> *)&local_b8c);
            if (-1 < (int)local_ae8) {
              local_b08 = (IMAGE_DOS_HEADER *)local_358._0_4_;
              pIVar66 = (IMAGE_DOS_HEADER *)((uint)local_af8 & 0xf);
              local_aec = (IMAGE_DOS_HEADER *)local_358._4_4_;
              local_804 = 0;
              local_af8 = pIVar66;
              memset(&local_800,0,0x50);
              puVar31 = PTR_LocaleNameToLCID_100a4558;
              local_acc = (IMAGE_DOS_HEADER *)0x1;
              pIVar39 = local_b04;
              ATL::
              CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
              ::CallConstructors((ItemData *)local_b04,7);
              pIVar51 = (ItemData *)(*(code *)puVar31)();
              puVar31 = PTR_CreateCompatibleBitmap_100a4564;
              if (pIVar51 == (ItemData *)0x0) {
LAB_100289f3:
                local_acc = (IMAGE_DOS_HEADER *)0x0;
LAB_100289f9:
                if (pIVar66 == (IMAGE_DOS_HEADER *)0x1) goto LAB_10028a00;
              }
              else {
                puVar55 = &local_804;
                uVar86 = 0x54;
                ATL::
                CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                ::CallConstructors(pIVar51,0x54);
                iVar37 = (*(code *)puVar31)(pIVar51,uVar86,puVar55);
                if (iVar37 == 0) goto LAB_100289f3;
                if ((((local_7f2 != 0x20) || (local_7f0 == 0)) || (local_800 < 1)) ||
                   (local_7fc < 1)) {
                  local_acc = (IMAGE_DOS_HEADER *)0x0;
                }
                if (local_acc == (IMAGE_DOS_HEADER *)0x0) goto LAB_100289f9;
LAB_10028a00:
                puVar31 = PTR_UpdateTransferPercent_100a45d8;
                pIVar51 = (ItemData *)&local_78c;
                pIVar73 = local_b08;
                pIVar52 = local_aec;
                ATL::
                CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                ::CallConstructors(pIVar51,(uint)local_b08);
                (*(code *)puVar31)(pIVar51,pIVar73,pIVar52);
                puVar31 = PTR_UpdateTransferPercent_100a45d8;
                pIVar51 = (ItemData *)&local_77c;
                pIVar73 = local_b08;
                pIVar52 = local_aec;
                ATL::
                CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                ::CallConstructors(pIVar51,(uint)local_b08);
                (*(code *)puVar31)(pIVar51,pIVar73,pIVar52);
                puVar31 = PTR_DeleteDC_100a4544;
                if (pIVar66 == (IMAGE_DOS_HEADER *)0x1) {
                  pIVar51 = (ItemData *)0xb26720;
                  if (local_7ac != (IMAGE_DOS_HEADER *)0x0) {
                    pIVar51 = (ItemData *)0x0;
                  }
                  ATL::
                  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                  ::CallConstructors(pIVar51,(uint)pIVar39);
                  local_b2c = (IMAGE_DOS_HEADER *)(*(code *)puVar31)();
                }
              }
              puVar31 = PTR_MonitorFromWindow_100a4570;
              ATL::
              CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
              ::CallConstructors((ItemData *)local_b04,1);
              local_b0c = (IMAGE_DOS_HEADER *)(*(code *)puVar31)();
              puVar31 = PTR_DeleteDC_100a4538;
              local_ab8 = (IMAGE_DOS_HEADER *)0x810;
              if (local_7b0 != (IMAGE_DOS_HEADER *)0x0) {
                local_ab8 = (IMAGE_DOS_HEADER *)0x20812;
              }
              if (local_acc == (IMAGE_DOS_HEADER *)0x0) {
                if ((local_7ac == (IMAGE_DOS_HEADER *)0x0) && (pIVar66 != (IMAGE_DOS_HEADER *)0x1))
                {
                  bVar57 = 0xc0;
                }
                else {
                  bVar57 = 0xff;
                }
                local_af0 = (IMAGE_DOS_HEADER *)CONCAT13(1,(uint3)bVar57 << 0x10);
                local_368 = (IMAGE_DOS_HEADER *)0x0;
                pIStack_364 = (IMAGE_DOS_HEADER *)0x0;
                pIStack_360 = (IMAGE_DOS_HEADER *)0x0;
                pIStack_35c = (IMAGE_DOS_HEADER *)0x0;
                local_378 = (IMAGE_DOS_HEADER *)0x0;
                pIStack_374 = (IMAGE_DOS_HEADER *)0x0;
                pIStack_370 = (IMAGE_DOS_HEADER *)0x0;
                pIStack_36c = (IMAGE_DOS_HEADER *)0x0;
                ATL::
                CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                ::CallConstructors((ItemData *)local_b04,(uint)pIVar87);
                pIVar39 = (IMAGE_DOS_HEADER *)(*(code *)puVar31)();
                puVar31 = PTR_CreateDIBSection_100a453c;
                local_b18 = pIVar39;
                if (pIVar39 == (IMAGE_DOS_HEADER *)0x0) {
                  GetLastError();
                  goto LAB_100299e8;
                }
                if (pIVar66 == (IMAGE_DOS_HEADER *)0x1) {
                  local_aec = (IMAGE_DOS_HEADER *)0x0;
                  local_afc = (IMAGE_DOS_HEADER *)((int)local_774 - (int)local_77c);
                  if ((int)local_774 - (int)local_77c <= (int)local_784 - (int)local_78c) {
                    local_afc = (IMAGE_DOS_HEADER *)((int)local_784 - (int)local_78c);
                  }
                  local_ae4 = (IMAGE_DOS_HEADER *)((int)local_770 - (int)local_788);
                  pIStack_360 = (IMAGE_DOS_HEADER *)0x0;
                  if (local_7b0 != (IMAGE_DOS_HEADER *)0x0) {
                    pIStack_360 = (IMAGE_DOS_HEADER *)
                                  ((int)local_78c + ((int)local_afc - (int)local_784));
                    local_aec = (IMAGE_DOS_HEADER *)
                                ((int)local_77c + ((int)local_afc - (int)local_774));
                    local_b1c = pIStack_360;
                    local_378 = local_aec;
                    local_368 = pIStack_360;
                  }
                  pIStack_360 = (IMAGE_DOS_HEADER *)
                                ((int)pIStack_360 + ((int)local_784 - (int)local_78c));
                  pIStack_35c = (IMAGE_DOS_HEADER *)((int)local_780 - (int)local_788);
                  pIStack_370 = (IMAGE_DOS_HEADER *)
                                ((int)local_aec + ((int)local_774 - (int)local_77c));
                  pIStack_374 = (IMAGE_DOS_HEADER *)((int)local_778 - (int)local_788);
                  pIStack_36c = (IMAGE_DOS_HEADER *)
                                ((int)local_770 + ((int)pIStack_374 - (int)local_778));
                }
                else {
                  local_368 = local_78c;
                  local_ae4 = uStack_350._4_4_;
                  local_afc = (IMAGE_DOS_HEADER *)uStack_350;
                  pIStack_364 = local_788;
                  pIStack_360 = local_784;
                  pIStack_35c = local_780;
                  local_378 = local_77c;
                  pIStack_374 = local_778;
                  pIStack_370 = local_774;
                  pIStack_36c = local_770;
                  pIVar66 = local_af8;
                }
                local_41c = -(int)local_ae4;
                local_bd4 = 0;
                local_414 = 0;
                local_418 = 1;
                uVar93 = 0;
                uVar90 = 0;
                local_416 = 0x20;
                puVar55 = &local_bd4;
                uVar86 = 0;
                puVar75 = &local_424;
                local_40c = 0;
                local_404 = 0;
                local_3fc = 0;
                local_424 = 0x28;
                local_b10 = pIStack_36c;
                local_adc = pIStack_374;
                local_ad8 = pIStack_360;
                local_ad0 = pIStack_35c;
                local_ac0 = pIStack_370;
                local_420 = local_afc;
                ATL::
                CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                ::CallConstructors((ItemData *)pIVar39,(uint)puVar75);
                local_ae0 = (IMAGE_DOS_HEADER *)
                            (*(code *)puVar31)(pIVar39,puVar75,uVar86,puVar55,uVar90,uVar93);
                puVar31 = PTR_LocaleNameToLCID_100a456c;
                if (local_ae0 == (IMAGE_DOS_HEADER *)0x0) {
                  GetLastError();
                  pIVar39 = local_b18;
                }
                else {
                  ATL::
                  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                  ::CallConstructors((ItemData *)local_b18,(uint)local_ae0);
                  (*(code *)puVar31)();
                  puVar31 = PTR_CreateCompatibleBitmap_100a45a4;
                  if ((pIVar66 == (IMAGE_DOS_HEADER *)0x1) && (local_b2c != (IMAGE_DOS_HEADER *)0x0)
                     ) {
                    local_3f0 = local_afc;
                    local_3ec = local_ae4;
                    puVar55 = &local_3f8;
                    local_3f8 = 0;
                    local_3f4 = 0;
                    pIVar39 = local_b18;
                    pIVar73 = local_b2c;
                    ATL::
                    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                    ::CallConstructors((ItemData *)local_b18,(uint)puVar55);
                    (*(code *)puVar31)(pIVar39,puVar55,pIVar73);
                  }
                  local_b08 = local_7ac;
                  local_b1c = local_79c;
                  local_aec = local_7a8;
                  local_858 = 0;
                  memset(&local_854,0,0x50);
                  local_9fc = 0;
                  memset(local_9f8,0,0x50);
                  local_ac4 = (IMAGE_DOS_HEADER *)0x0;
                  local_ad4 = (IMAGE_DOS_HEADER *)0x0;
                  local_abc = (IMAGE_DOS_HEADER *)0x0;
                  memset(&local_494,0,0x2c);
                  puVar31 = PTR_LocaleNameToLCID_100a4558;
                  local_3a0 = 0;
                  uStack_39c = 0;
                  local_398 = 0;
                  local_394 = 0;
                  if (local_aec == (IMAGE_DOS_HEADER *)0x0) goto LAB_100299b6;
                  ATL::
                  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                  ::CallConstructors((ItemData *)local_b18,7);
                  pIVar51 = (ItemData *)(*(code *)puVar31)();
                  puVar31 = PTR_CreateCompatibleBitmap_100a4564;
                  if (pIVar51 == (ItemData *)0x0) {
LAB_100299b0:
                    GetLastError();
                  }
                  else {
                    puVar55 = &local_858;
                    uVar86 = 0x54;
                    ATL::
                    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                    ::CallConstructors(pIVar51,0x54);
                    iVar37 = (*(code *)puVar31)(pIVar51,uVar86,puVar55);
                    puVar31 = PTR_DeleteDC_100a4538;
                    if (iVar37 != 0) {
                      local_ac4 = local_844;
                      local_ad4 = local_854;
                      local_abc = local_850;
                    }
                    ATL::
                    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                    ::CallConstructors((ItemData *)local_b18,(uint)pIVar51);
                    pIVar39 = (IMAGE_DOS_HEADER *)(*(code *)puVar31)();
                    puVar31 = PTR_CreateDIBSection_100a453c;
                    local_acc = pIVar39;
                    if (pIVar39 == (IMAGE_DOS_HEADER *)0x0) goto LAB_100299b0;
                    local_490 = (int)local_ad8 - (int)local_368;
                    local_48c = (int)pIStack_364 - (int)local_ad0;
                    local_bd0 = 0;
                    local_488 = 1;
                    uVar93 = 0;
                    uVar90 = 0;
                    local_486 = 0x20;
                    puVar55 = &local_bd0;
                    uVar86 = 0;
                    puVar75 = &local_494;
                    local_484 = 0;
                    local_47c = 0;
                    local_474 = 0;
                    local_46c = 0;
                    local_494 = 0x28;
                    ATL::
                    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                    ::CallConstructors((ItemData *)pIVar39,(uint)puVar75);
                    pIVar73 = (IMAGE_DOS_HEADER *)
                              (*(code *)puVar31)(pIVar39,puVar75,uVar86,puVar55,uVar90,uVar93);
                    puVar31 = PTR_CreateCompatibleBitmap_100a4564;
                    local_ab0 = pIVar73;
                    if (pIVar73 == (IMAGE_DOS_HEADER *)0x0) {
                      pIVar73 = (IMAGE_DOS_HEADER *)GetLastError();
                      local_ad0 = (IMAGE_DOS_HEADER *)((uint)pIVar73 & 0xffff | 0x80070000);
                      if ((int)pIVar73 < 1) {
                        local_ad0 = pIVar73;
                      }
                      if (-1 < (int)local_ad0) {
                        local_ad0 = (IMAGE_DOS_HEADER *)0x80004005;
                      }
                    }
                    else {
                      puVar55 = &local_9fc;
                      uVar86 = 0x54;
                      ATL::
                      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                      ::CallConstructors((ItemData *)pIVar73,0x54);
                      iVar37 = (*(code *)puVar31)(pIVar73,uVar86,puVar55);
                      pIVar73 = local_acc;
                      puVar31 = PTR_LocaleNameToLCID_100a456c;
                      local_b00 = (IMAGE_DOS_HEADER *)0x0;
                      if (iVar37 != 0) {
                        local_b00 = local_9e8;
                      }
                      local_398 = (int)local_ad8 - (int)local_368;
                      local_394 = (int)local_ad0 - (int)pIStack_364;
                      ATL::
                      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                      ::CallConstructors((ItemData *)local_acc,(uint)local_ab0);
                      (*(code *)puVar31)();
                      puVar31 = PTR_MonitorFromWindow_100a4570;
                      ATL::
                      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                      ::CallConstructors((ItemData *)pIVar73,1);
                      (*(code *)puVar31)();
                      puVar31 = PTR_LocaleNameToLCID_100a456c;
                      ATL::
                      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                      ::CallConstructors((ItemData *)pIVar73,(uint)local_b1c);
                      local_b40 = (IMAGE_DOS_HEADER *)(*(code *)puVar31)();
                      puVar32 = PTR_CreateCompatibleBitmap_100a45a4;
                      puVar31 = PTR_DeleteDC_100a4568;
                      ATL::
                      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                      ::CallConstructors((ItemData *)0x0,(uint)pIVar73);
                      uVar86 = (*(code *)puVar31)();
                      pIVar73 = local_acc;
                      puVar55 = &local_3a0;
                      pIVar52 = local_acc;
                      ATL::
                      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                      ::CallConstructors((ItemData *)local_acc,(uint)puVar55);
                      (*(code *)puVar32)(pIVar52,puVar55,uVar86);
                      puVar31 = PTR_GdiGradientFill_100a459c;
                      puVar55 = &local_3a0;
                      uVar90 = 0;
                      uVar86 = 0xffffffff;
                      pIVar52 = local_aec;
                      pIVar53 = local_ab8;
                      ATL::
                      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                      ::CallConstructors((ItemData *)pIVar73,(uint)local_aec);
                      (*(code *)puVar31)(pIVar73,pIVar52,uVar86,puVar55,pIVar53,uVar90);
                      puVar31 = PTR_DeleteDC_100a45bc;
                      if (pIVar66 == (IMAGE_DOS_HEADER *)0x1) {
                        if (local_b08 == (IMAGE_DOS_HEADER *)0x0) {
                          local_ad8 = (IMAGE_DOS_HEADER *)0xffffff;
                        }
                        else {
                          ATL::
                          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                          ::CallConstructors((ItemData *)0x8,(uint)pIVar73);
                          local_ad8 = (IMAGE_DOS_HEADER *)(*(code *)puVar31)();
                        }
                      }
                      else {
                        local_ad8 = (IMAGE_DOS_HEADER *)0xffa8a8a8;
                      }
                      local_aec = (IMAGE_DOS_HEADER *)-(int)local_368;
                      if (-1 < (int)local_368) {
                        local_aec = (IMAGE_DOS_HEADER *)0x0;
                      }
                      local_b08 = (IMAGE_DOS_HEADER *)0x0;
                      if (-1 < (int)local_368) {
                        local_b08 = local_368;
                      }
                      iVar37 = -(int)pIStack_364;
                      pIVar52 = (IMAGE_DOS_HEADER *)0x0;
                      if (-1 < (int)pIStack_364) {
                        iVar37 = 0;
                        pIVar52 = pIStack_364;
                      }
                      local_b1c = (IMAGE_DOS_HEADER *)(local_398 - (int)local_aec);
                      if ((int)local_ad4 - (int)local_b08 <= local_398 - (int)local_aec) {
                        local_b1c = (IMAGE_DOS_HEADER *)((int)local_ad4 - (int)local_b08);
                      }
                      local_abc = (IMAGE_DOS_HEADER *)((int)local_abc - (int)pIVar52);
                      local_b50 = (IMAGE_DOS_HEADER *)(local_394 - iVar37);
                      if ((int)local_abc <= local_394 - iVar37) {
                        local_b50 = local_abc;
                      }
                      if ((0 < (int)local_b1c) && (0 < (int)local_b50)) {
                        local_ae8 = (IMAGE_DOS_HEADER *)0x0;
                        local_af4 = (IMAGE_DOS_HEADER *)0x0;
                        local_b00 = (IMAGE_DOS_HEADER *)
                                    (local_b00->e_magic +
                                    (int)(local_aec->e_magic + iVar37 * local_398) * 4);
                        local_ac4 = (IMAGE_DOS_HEADER *)
                                    (local_ac4->e_magic +
                                    (int)(local_b08->e_magic + (int)pIVar52 * (int)local_ad4) * 4);
                        local_aa8 = (IMAGE_DOS_HEADER *)(local_398 * 4);
                        local_aac = (IMAGE_DOS_HEADER *)((int)local_ad4 * 4);
                        do {
                          local_b08 = (IMAGE_DOS_HEADER *)0x0;
                          local_abc = (IMAGE_DOS_HEADER *)((int)&local_ac4->e_cblp + 1);
                          local_aec = (IMAGE_DOS_HEADER *)((int)local_ac4 - (int)local_b00);
                          local_ad4 = (IMAGE_DOS_HEADER *)&local_b00->e_cblp;
                          do {
                            bVar57 = ~(byte)((uint)(byte)((IMAGE_DOS_HEADER *)((int)local_ad4 + -2))
                                                         ->e_magic[0] +
                                             (uint)(byte)*(char *)((int)local_ad4 + -1) * 2 +
                                             (uint)*(byte *)local_ad4 >> 2);
                            if (bVar57 != 0) {
                              bVar58 = *(char *)((int)local_ad4 + (int)local_aec->e_magic);
                              uVar69 = (uint)bVar57;
                              *(byte *)((int)local_ad4 + (int)local_aec->e_magic) =
                                   (char)((int)((((uint)local_ad8 & 0xff) - (uint)bVar58) * uVar69)
                                         / 0xff) + bVar58;
                              *(byte *)((int)local_abc + -2) =
                                   (char)((int)((((uint)local_ad8 >> 8 & 0xff) -
                                                (uint)*(byte *)((int)local_abc + -2)) * uVar69) /
                                         0xff) + *(byte *)((int)local_abc + -2);
                              *(byte *)((int)local_abc + -3) =
                                   (char)((int)((((uint)local_ad8 >> 0x10 & 0xff) -
                                                (uint)*(byte *)((int)local_abc + -3)) * uVar69) /
                                         0xff) + *(byte *)((int)local_abc + -3);
                              *(byte *)local_abc =
                                   (char)((int)((0xff - (uint)*(byte *)local_abc) * uVar69) / 0xff)
                                   + *(byte *)local_abc;
                            }
                            local_ad4 = (IMAGE_DOS_HEADER *)((int)local_ad4 + 4);
                            local_abc = (IMAGE_DOS_HEADER *)((int)local_abc + 4);
                            local_b08 = (IMAGE_DOS_HEADER *)(local_b08->e_magic + 1);
                          } while ((int)local_b08 < (int)local_b1c);
                          local_b00 = (IMAGE_DOS_HEADER *)
                                      (local_aa8->e_magic + (int)local_b00->e_magic);
                          local_ac4 = (IMAGE_DOS_HEADER *)
                                      (local_aac->e_magic + (int)local_ac4->e_magic);
                          local_ae8 = (IMAGE_DOS_HEADER *)(local_ae8->e_magic + 1);
                        } while ((int)local_ae8 < (int)local_b50);
                        pIVar66 = local_af8;
                      }
                      puVar31 = PTR_DeleteDC_100a454c;
                      local_ad0 = (IMAGE_DOS_HEADER *)0x0;
                      ATL::
                      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                      ::CallConstructors((ItemData *)local_ab0,(uint)pIVar73);
                      (*(code *)puVar31)();
                      puVar31 = PTR_LocaleNameToLCID_100a456c;
                      if (local_b40 != (IMAGE_DOS_HEADER *)0x0) {
                        ATL::
                        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                        ::CallConstructors((ItemData *)local_acc,(uint)local_b40);
                        (*(code *)puVar31)();
                      }
                    }
                    puVar31 = PTR_DeleteDC_100a4548;
                    ATL::
                    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                    ::CallConstructors((ItemData *)local_acc,(uint)pIVar39);
                    (*(code *)puVar31)();
                    if (-1 < (int)local_ad0) {
                      local_b50 = local_7ac;
                      local_b40 = local_798;
                      local_aec = local_7a4;
                      local_900 = 0;
                      memset(&local_8fc,0,0x50);
                      local_9a8 = 0;
                      memset(local_9a4,0,0x50);
                      local_ac4 = (IMAGE_DOS_HEADER *)0x0;
                      local_ad8 = (IMAGE_DOS_HEADER *)0x0;
                      local_abc = (IMAGE_DOS_HEADER *)0x0;
                      memset(&local_468,0,0x2c);
                      puVar31 = PTR_LocaleNameToLCID_100a4558;
                      local_390 = 0;
                      uStack_38c = 0;
                      local_388 = 0;
                      local_384 = 0;
                      if (local_aec != (IMAGE_DOS_HEADER *)0x0) {
                        ATL::
                        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                        ::CallConstructors((ItemData *)local_b18,7);
                        pIVar51 = (ItemData *)(*(code *)puVar31)();
                        puVar31 = PTR_CreateCompatibleBitmap_100a4564;
                        if (pIVar51 != (ItemData *)0x0) {
                          puVar55 = &local_900;
                          uVar86 = 0x54;
                          ATL::
                          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                          ::CallConstructors(pIVar51,0x54);
                          iVar37 = (*(code *)puVar31)(pIVar51,uVar86,puVar55);
                          puVar31 = PTR_DeleteDC_100a4538;
                          if (iVar37 != 0) {
                            local_ac4 = local_8ec;
                            local_ad8 = local_8fc;
                            local_abc = local_8f8;
                          }
                          ATL::
                          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                          ::CallConstructors((ItemData *)local_b18,(uint)pIVar51);
                          pIVar39 = (IMAGE_DOS_HEADER *)(*(code *)puVar31)();
                          puVar31 = PTR_CreateDIBSection_100a453c;
                          local_acc = pIVar39;
                          if (pIVar39 != (IMAGE_DOS_HEADER *)0x0) {
                            local_464 = (int)local_ac0 - (int)local_378;
                            local_460 = (int)local_adc - (int)local_b10;
                            local_be0 = 0;
                            local_45c = 1;
                            uVar93 = 0;
                            uVar90 = 0;
                            local_45a = 0x20;
                            puVar55 = &local_be0;
                            uVar86 = 0;
                            puVar75 = &local_468;
                            local_458 = 0;
                            local_450 = 0;
                            local_448 = 0;
                            local_440 = 0;
                            local_468 = 0x28;
                            ATL::
                            CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                            ::CallConstructors((ItemData *)pIVar39,(uint)puVar75);
                            pIVar73 = (IMAGE_DOS_HEADER *)
                                      (*(code *)puVar31)(pIVar39,puVar75,uVar86,puVar55,uVar90,
                                                         uVar93);
                            puVar31 = PTR_CreateCompatibleBitmap_100a4564;
                            local_b00 = pIVar73;
                            if (pIVar73 == (IMAGE_DOS_HEADER *)0x0) {
                              pIVar73 = (IMAGE_DOS_HEADER *)GetLastError();
                              local_ad0 = (IMAGE_DOS_HEADER *)((uint)pIVar73 & 0xffff | 0x80070000);
                              if ((int)pIVar73 < 1) {
                                local_ad0 = pIVar73;
                              }
                              if (-1 < (int)local_ad0) {
                                local_ad0 = (IMAGE_DOS_HEADER *)0x80004005;
                              }
                            }
                            else {
                              puVar55 = &local_9a8;
                              uVar86 = 0x54;
                              ATL::
                              CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                              ::CallConstructors((ItemData *)pIVar73,0x54);
                              iVar37 = (*(code *)puVar31)(pIVar73,uVar86,puVar55);
                              pIVar73 = local_acc;
                              puVar31 = PTR_LocaleNameToLCID_100a456c;
                              local_b1c = (IMAGE_DOS_HEADER *)0x0;
                              if (iVar37 != 0) {
                                local_b1c = local_994;
                              }
                              local_388 = (int)local_ac0 - (int)local_378;
                              local_384 = (int)local_b10 - (int)local_adc;
                              ATL::
                              CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                              ::CallConstructors((ItemData *)local_acc,(uint)local_b00);
                              (*(code *)puVar31)();
                              puVar31 = PTR_MonitorFromWindow_100a4570;
                              ATL::
                              CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                              ::CallConstructors((ItemData *)pIVar73,1);
                              (*(code *)puVar31)();
                              puVar31 = PTR_LocaleNameToLCID_100a456c;
                              ATL::
                              CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                              ::CallConstructors((ItemData *)pIVar73,(uint)local_b40);
                              local_ae8 = (IMAGE_DOS_HEADER *)(*(code *)puVar31)();
                              puVar32 = PTR_CreateCompatibleBitmap_100a45a4;
                              puVar31 = PTR_DeleteDC_100a4568;
                              ATL::
                              CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                              ::CallConstructors((ItemData *)0x0,(uint)pIVar73);
                              uVar86 = (*(code *)puVar31)();
                              pIVar73 = local_acc;
                              puVar55 = &local_390;
                              pIVar52 = local_acc;
                              ATL::
                              CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                              ::CallConstructors((ItemData *)local_acc,(uint)puVar55);
                              (*(code *)puVar32)(pIVar52,puVar55,uVar86);
                              puVar31 = PTR_GdiGradientFill_100a459c;
                              puVar55 = &local_390;
                              uVar90 = 0;
                              uVar86 = 0xffffffff;
                              pIVar52 = local_aec;
                              pIVar53 = local_ab8;
                              ATL::
                              CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                              ::CallConstructors((ItemData *)pIVar73,(uint)local_aec);
                              (*(code *)puVar31)(pIVar73,pIVar52,uVar86,puVar55,pIVar53,uVar90);
                              puVar31 = PTR_DeleteDC_100a45bc;
                              if (pIVar66 == (IMAGE_DOS_HEADER *)0x1) {
                                if (local_b50 != (IMAGE_DOS_HEADER *)0x0) {
                                  ATL::
                                  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                                  ::CallConstructors((ItemData *)0x8,(uint)pIVar73);
                                  local_ac8 = (IMAGE_DOS_HEADER *)(*(code *)puVar31)();
                                  goto LAB_1002a85a;
                                }
                                local_ab8 = (IMAGE_DOS_HEADER *)0xffffff;
                              }
                              else {
                                local_ac8 = (IMAGE_DOS_HEADER *)0xffa8a8a8;
LAB_1002a85a:
                                local_ab8 = local_ac8;
                              }
                              local_aec = (IMAGE_DOS_HEADER *)-(int)local_378;
                              if (-1 < (int)local_378) {
                                local_aec = (IMAGE_DOS_HEADER *)0x0;
                              }
                              local_b08 = (IMAGE_DOS_HEADER *)0x0;
                              if (-1 < (int)local_378) {
                                local_b08 = local_378;
                              }
                              iVar37 = -(int)local_adc;
                              pIVar52 = (IMAGE_DOS_HEADER *)0x0;
                              if (-1 < (int)local_adc) {
                                iVar37 = 0;
                                pIVar52 = local_adc;
                              }
                              local_b40 = (IMAGE_DOS_HEADER *)(local_388 - (int)local_aec);
                              if ((int)local_ad8 - (int)local_b08 <= local_388 - (int)local_aec) {
                                local_b40 = (IMAGE_DOS_HEADER *)((int)local_ad8 - (int)local_b08);
                              }
                              local_abc = (IMAGE_DOS_HEADER *)((int)local_abc - (int)pIVar52);
                              local_b10 = (IMAGE_DOS_HEADER *)(local_384 - iVar37);
                              if ((int)local_abc <= local_384 - iVar37) {
                                local_b10 = local_abc;
                              }
                              if ((0 < (int)local_b40) && (0 < (int)local_b10)) {
                                local_ad4 = (IMAGE_DOS_HEADER *)0x0;
                                local_ac0 = (IMAGE_DOS_HEADER *)0x0;
                                local_adc = (IMAGE_DOS_HEADER *)
                                            (local_b1c->e_magic +
                                            (int)(local_aec->e_magic + iVar37 * local_388) * 4);
                                local_ac4 = (IMAGE_DOS_HEADER *)
                                            (local_ac4->e_magic +
                                            (int)(local_b08->e_magic + (int)pIVar52 * (int)local_ad8
                                                 ) * 4);
                                local_b50 = (IMAGE_DOS_HEADER *)(local_388 * 4);
                                local_b1c = (IMAGE_DOS_HEADER *)((int)local_ad8 * 4);
                                do {
                                  local_b08 = (IMAGE_DOS_HEADER *)0x0;
                                  local_abc = (IMAGE_DOS_HEADER *)((int)&local_ac4->e_cblp + 1);
                                  local_aec = (IMAGE_DOS_HEADER *)((int)local_ac4 - (int)local_adc);
                                  local_ad8 = (IMAGE_DOS_HEADER *)&local_adc->e_cblp;
                                  do {
                                    bVar57 = ~(byte)((uint)(byte)((IMAGE_DOS_HEADER *)
                                                                 ((int)local_ad8 + -2))->e_magic[0]
                                                     + (uint)(byte)*(char *)((int)local_ad8 + -1) *
                                                       2 + (uint)*(byte *)local_ad8 >> 2);
                                    if (bVar57 != 0) {
                                      bVar58 = *(char *)((int)local_ad8 + (int)local_aec->e_magic);
                                      uVar69 = (uint)bVar57;
                                      *(byte *)((int)local_ad8 + (int)local_aec->e_magic) =
                                           (char)((int)((((uint)local_ac8 & 0xff) - (uint)bVar58) *
                                                       uVar69) / 0xff) + bVar58;
                                      *(byte *)((int)local_abc + -2) =
                                           (char)((int)((((uint)local_ac8 >> 8 & 0xff) -
                                                        (uint)*(byte *)((int)local_abc + -2)) *
                                                       uVar69) / 0xff) +
                                           *(byte *)((int)local_abc + -2);
                                      *(byte *)((int)local_abc + -3) =
                                           (char)((int)((((uint)local_ab8 >> 0x10 & 0xff) -
                                                        (uint)*(byte *)((int)local_abc + -3)) *
                                                       uVar69) / 0xff) +
                                           *(byte *)((int)local_abc + -3);
                                      *(byte *)local_abc =
                                           (char)((int)((0xff - (uint)*(byte *)local_abc) * uVar69)
                                                 / 0xff) + *(byte *)local_abc;
                                    }
                                    local_ad8 = (IMAGE_DOS_HEADER *)((int)local_ad8 + 4);
                                    local_abc = (IMAGE_DOS_HEADER *)((int)local_abc + 4);
                                    local_b08 = (IMAGE_DOS_HEADER *)(local_b08->e_magic + 1);
                                  } while ((int)local_b08 < (int)local_b40);
                                  local_adc = (IMAGE_DOS_HEADER *)
                                              (local_b50->e_magic + (int)local_adc->e_magic);
                                  local_ac4 = (IMAGE_DOS_HEADER *)
                                              (local_b1c->e_magic + (int)local_ac4->e_magic);
                                  local_ad4 = (IMAGE_DOS_HEADER *)(local_ad4->e_magic + 1);
                                } while ((int)local_ad4 < (int)local_b10);
                                pIVar66 = local_af8;
                              }
                              puVar31 = PTR_DeleteDC_100a454c;
                              local_ad0 = (IMAGE_DOS_HEADER *)0x0;
                              ATL::
                              CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                              ::CallConstructors((ItemData *)local_b00,(uint)pIVar73);
                              (*(code *)puVar31)();
                              puVar31 = PTR_LocaleNameToLCID_100a456c;
                              if (local_ae8 != (IMAGE_DOS_HEADER *)0x0) {
                                ATL::
                                CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                                ::CallConstructors((ItemData *)local_acc,(uint)local_ae8);
                                (*(code *)puVar31)();
                              }
                            }
                            puVar31 = PTR_DeleteDC_100a4548;
                            ATL::
                            CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                            ::CallConstructors((ItemData *)local_acc,(uint)pIVar39);
                            (*(code *)puVar31)();
                            pIVar39 = local_b18;
                            puVar32 = PTR_GdiAlphaBlend_100a4550;
                            puVar31 = WARBIRD::g_FuncAddress;
                            if ((int)local_ad0 < 0) goto LAB_100299b6;
                            if (pIVar66 == (IMAGE_DOS_HEADER *)0x1) {
                              uVar93 = 0xcc0020;
                              uVar90 = 0;
                              uVar86 = 0;
                              pIVar66 = local_b04;
                              pIVar73 = local_afc;
                              pIVar52 = local_ae4;
                              pIVar53 = local_b18;
                              ATL::
                              CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                              ::CallConstructors((ItemData *)local_b04,(uint)local_78c);
                              (*(code *)puVar31)(pIVar66,local_78c,local_788,pIVar73,pIVar52,pIVar53
                                                 ,uVar86,uVar90,uVar93);
                            }
                            else {
                              uVar93 = 0;
                              uVar90 = 0;
                              pIVar66 = local_b04;
                              uVar69 = local_358._0_4_;
                              uVar86 = local_358._4_4_;
                              pIVar73 = local_afc;
                              pIVar52 = local_ae4;
                              pIVar53 = local_b18;
                              pIVar47 = local_afc;
                              pIVar56 = local_ae4;
                              pIVar85 = local_af0;
                              ATL::
                              CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                              ::CallConstructors((ItemData *)local_b04,local_358._0_4_);
                              (*(code *)puVar32)(pIVar66,uVar69,uVar86,pIVar73,pIVar52,pIVar53,
                                                 uVar90,uVar93,pIVar47,pIVar56,pIVar85);
                            }
                            goto LAB_1002aba4;
                          }
                        }
                        goto LAB_100299b0;
                      }
                    }
                  }
LAB_100299b6:
                  pIVar39 = local_b18;
LAB_100299c2:
                  puVar31 = PTR_DeleteDC_100a454c;
                  ATL::
                  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                  ::CallConstructors((ItemData *)local_ae0,(uint)pIVar87);
                  (*(code *)puVar31)();
LAB_100299d3:
                  if (pIVar39 == (IMAGE_DOS_HEADER *)0x0) goto LAB_100299e8;
                }
                puVar31 = PTR_DeleteDC_100a4548;
                ATL::
                CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                ::CallConstructors((ItemData *)pIVar39,(uint)pIVar87);
                (*(code *)puVar31)();
              }
              else {
                local_b08 = local_7ac;
                local_b1c = local_79c;
                local_aec = local_7a8;
                local_954 = 0;
                memset(&local_950,0,0x50);
                local_aa4 = 0;
                memset(local_aa0,0,0x50);
                local_ac4 = (IMAGE_DOS_HEADER *)0x0;
                local_ae4 = (IMAGE_DOS_HEADER *)0x0;
                local_abc = (IMAGE_DOS_HEADER *)0x0;
                memset(&local_4ec,0,0x2c);
                puVar31 = PTR_LocaleNameToLCID_100a4558;
                local_3b0 = 0;
                uStack_3ac = 0;
                local_3a8 = 0;
                local_3a4 = 0;
                if (local_aec == (IMAGE_DOS_HEADER *)0x0) goto LAB_100299e8;
                ATL::
                CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                ::CallConstructors((ItemData *)local_b04,7);
                pIVar51 = (ItemData *)(*(code *)puVar31)();
                puVar31 = PTR_CreateCompatibleBitmap_100a4564;
                if (pIVar51 != (ItemData *)0x0) {
                  puVar55 = &local_954;
                  uVar86 = 0x54;
                  ATL::
                  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                  ::CallConstructors(pIVar51,0x54);
                  iVar37 = (*(code *)puVar31)(pIVar51,uVar86,puVar55);
                  puVar31 = PTR_DeleteDC_100a4538;
                  if (iVar37 != 0) {
                    local_ac4 = local_940;
                    local_ae4 = local_950;
                    local_abc = local_94c;
                  }
                  ATL::
                  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                  ::CallConstructors((ItemData *)local_b04,(uint)pIVar51);
                  pIVar39 = (IMAGE_DOS_HEADER *)(*(code *)puVar31)();
                  puVar31 = PTR_CreateDIBSection_100a453c;
                  local_acc = pIVar39;
                  if (pIVar39 != (IMAGE_DOS_HEADER *)0x0) {
                    local_4e8 = (int)local_784 - (int)local_78c;
                    local_4e4 = (int)local_788 - (int)local_780;
                    local_bdc = 0;
                    local_4e0 = 1;
                    uVar93 = 0;
                    uVar90 = 0;
                    local_4de = 0x20;
                    puVar55 = &local_bdc;
                    uVar86 = 0;
                    puVar75 = &local_4ec;
                    local_4dc = 0;
                    local_4d4 = 0;
                    local_4cc = 0;
                    local_4c4 = 0;
                    local_4ec = 0x28;
                    ATL::
                    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                    ::CallConstructors((ItemData *)pIVar39,(uint)puVar75);
                    pIVar73 = (IMAGE_DOS_HEADER *)
                              (*(code *)puVar31)(pIVar39,puVar75,uVar86,puVar55,uVar90,uVar93);
                    puVar31 = PTR_CreateCompatibleBitmap_100a4564;
                    local_ad4 = pIVar73;
                    if (pIVar73 == (IMAGE_DOS_HEADER *)0x0) {
                      pIVar73 = (IMAGE_DOS_HEADER *)GetLastError();
                      local_ad0 = (IMAGE_DOS_HEADER *)((uint)pIVar73 & 0xffff | 0x80070000);
                      if ((int)pIVar73 < 1) {
                        local_ad0 = pIVar73;
                      }
                      if (-1 < (int)local_ad0) {
                        local_ad0 = (IMAGE_DOS_HEADER *)0x80004005;
                      }
                    }
                    else {
                      puVar55 = &local_aa4;
                      uVar86 = 0x54;
                      ATL::
                      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                      ::CallConstructors((ItemData *)pIVar73,0x54);
                      iVar37 = (*(code *)puVar31)(pIVar73,uVar86,puVar55);
                      pIVar73 = local_acc;
                      puVar31 = PTR_LocaleNameToLCID_100a456c;
                      local_adc = (IMAGE_DOS_HEADER *)0x0;
                      if (iVar37 != 0) {
                        local_adc = local_a90;
                      }
                      local_3a8 = (int)local_784 - (int)local_78c;
                      local_3a4 = (int)local_780 - (int)local_788;
                      ATL::
                      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                      ::CallConstructors((ItemData *)local_acc,(uint)local_ad4);
                      (*(code *)puVar31)();
                      puVar31 = PTR_MonitorFromWindow_100a4570;
                      ATL::
                      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                      ::CallConstructors((ItemData *)pIVar73,1);
                      (*(code *)puVar31)();
                      puVar31 = PTR_LocaleNameToLCID_100a456c;
                      ATL::
                      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                      ::CallConstructors((ItemData *)pIVar73,(uint)local_b1c);
                      local_b00 = (IMAGE_DOS_HEADER *)(*(code *)puVar31)();
                      puVar32 = PTR_CreateCompatibleBitmap_100a45a4;
                      puVar31 = PTR_DeleteDC_100a4568;
                      ATL::
                      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                      ::CallConstructors((ItemData *)0x0,(uint)pIVar73);
                      uVar86 = (*(code *)puVar31)();
                      pIVar73 = local_acc;
                      puVar55 = &local_3b0;
                      pIVar52 = local_acc;
                      ATL::
                      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                      ::CallConstructors((ItemData *)local_acc,(uint)puVar55);
                      (*(code *)puVar32)(pIVar52,puVar55,uVar86);
                      puVar31 = PTR_GdiGradientFill_100a459c;
                      puVar55 = &local_3b0;
                      uVar90 = 0;
                      uVar86 = 0xffffffff;
                      pIVar52 = local_aec;
                      pIVar53 = local_ab8;
                      ATL::
                      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                      ::CallConstructors((ItemData *)pIVar73,(uint)local_aec);
                      (*(code *)puVar31)(pIVar73,pIVar52,uVar86,puVar55,pIVar53,uVar90);
                      puVar31 = PTR_DeleteDC_100a45bc;
                      if (pIVar66 == (IMAGE_DOS_HEADER *)0x1) {
                        if (local_b08 == (IMAGE_DOS_HEADER *)0x0) {
                          local_ad8 = (IMAGE_DOS_HEADER *)0xffffff;
                        }
                        else {
                          ATL::
                          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                          ::CallConstructors((ItemData *)0x8,(uint)pIVar73);
                          local_ad8 = (IMAGE_DOS_HEADER *)(*(code *)puVar31)();
                        }
                      }
                      else {
                        local_ad8 = (IMAGE_DOS_HEADER *)0xffa8a8a8;
                      }
                      pIVar66 = local_af8;
                      iVar37 = -(int)local_78c;
                      if (-1 < (int)local_78c) {
                        iVar37 = 0;
                      }
                      local_b08 = (IMAGE_DOS_HEADER *)0x0;
                      if (-1 < (int)local_78c) {
                        local_b08 = local_78c;
                      }
                      iVar65 = -(int)local_788;
                      local_aec = (IMAGE_DOS_HEADER *)0x0;
                      if (-1 < (int)local_788) {
                        iVar65 = 0;
                        local_aec = local_788;
                      }
                      local_b1c = (IMAGE_DOS_HEADER *)(local_3a8 - iVar37);
                      if ((int)local_ae4 - (int)local_b08 <= local_3a8 - iVar37) {
                        local_b1c = (IMAGE_DOS_HEADER *)((int)local_ae4 - (int)local_b08);
                      }
                      local_abc = (IMAGE_DOS_HEADER *)((int)local_abc - (int)local_aec);
                      local_b18 = (IMAGE_DOS_HEADER *)(local_3a4 - iVar65);
                      if ((int)local_abc <= local_3a4 - iVar65) {
                        local_b18 = local_abc;
                      }
                      if ((0 < (int)local_b1c) && (0 < (int)local_b18)) {
                        local_ac0 = (IMAGE_DOS_HEADER *)(local_3a8 * 4);
                        local_af0 = (IMAGE_DOS_HEADER *)0x0;
                        local_afc = (IMAGE_DOS_HEADER *)0x0;
                        local_adc = (IMAGE_DOS_HEADER *)
                                    (local_adc->e_magic + (local_3a8 * iVar65 + iVar37) * 4);
                        local_b10 = (IMAGE_DOS_HEADER *)((int)local_ae4 * 4);
                        local_ac4 = (IMAGE_DOS_HEADER *)
                                    (local_ac4->e_magic +
                                    (int)(local_b08->e_magic + (int)local_ae4 * (int)local_aec) * 4)
                        ;
                        do {
                          local_b08 = (IMAGE_DOS_HEADER *)0x0;
                          local_ae4 = (IMAGE_DOS_HEADER *)&local_adc->e_cblp;
                          local_abc = (IMAGE_DOS_HEADER *)((int)&local_ac4->e_cblp + 1);
                          local_aec = (IMAGE_DOS_HEADER *)((int)local_ac4 - (int)local_adc);
                          do {
                            bVar57 = ~(byte)((uint)(byte)((IMAGE_DOS_HEADER *)((int)local_ae4 + -2))
                                                         ->e_magic[0] +
                                             (uint)(byte)*(char *)((int)local_ae4 + -1) * 2 +
                                             (uint)*(byte *)local_ae4 >> 2);
                            if (bVar57 != 0) {
                              bVar58 = *(char *)((int)local_ae4 + (int)local_aec->e_magic);
                              uVar69 = (uint)bVar57;
                              *(byte *)((int)local_ae4 + (int)local_aec->e_magic) =
                                   (char)((int)((((uint)local_ad8 & 0xff) - (uint)bVar58) * uVar69)
                                         / 0xff) + bVar58;
                              *(byte *)((int)local_abc + -2) =
                                   (char)((int)((((uint)local_ad8 >> 8 & 0xff) -
                                                (uint)*(byte *)((int)local_abc + -2)) * uVar69) /
                                         0xff) + *(byte *)((int)local_abc + -2);
                              *(byte *)((int)local_abc + -3) =
                                   (char)((int)((((uint)local_ad8 >> 0x10 & 0xff) -
                                                (uint)*(byte *)((int)local_abc + -3)) * uVar69) /
                                         0xff) + *(byte *)((int)local_abc + -3);
                              *(byte *)local_abc =
                                   (char)((int)((0xff - (uint)*(byte *)local_abc) * uVar69) / 0xff)
                                   + *(byte *)local_abc;
                            }
                            local_ae4 = (IMAGE_DOS_HEADER *)((int)local_ae4 + 4);
                            local_abc = (IMAGE_DOS_HEADER *)((int)local_abc + 4);
                            local_b08 = (IMAGE_DOS_HEADER *)(local_b08->e_magic + 1);
                          } while ((int)local_b08 < (int)local_b1c);
                          local_adc = (IMAGE_DOS_HEADER *)
                                      (local_ac0->e_magic + (int)local_adc->e_magic);
                          local_ac4 = (IMAGE_DOS_HEADER *)
                                      (local_b10->e_magic + (int)local_ac4->e_magic);
                          local_af0 = (IMAGE_DOS_HEADER *)(local_af0->e_magic + 1);
                        } while ((int)local_af0 < (int)local_b18);
                      }
                      puVar31 = PTR_DeleteDC_100a454c;
                      local_ad0 = (IMAGE_DOS_HEADER *)0x0;
                      ATL::
                      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                      ::CallConstructors((ItemData *)local_ad4,(uint)pIVar73);
                      (*(code *)puVar31)();
                      puVar31 = PTR_LocaleNameToLCID_100a456c;
                      if (local_b00 != (IMAGE_DOS_HEADER *)0x0) {
                        ATL::
                        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                        ::CallConstructors((ItemData *)local_acc,(uint)local_b00);
                        (*(code *)puVar31)();
                      }
                    }
                    puVar31 = PTR_DeleteDC_100a4548;
                    ATL::
                    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                    ::CallConstructors((ItemData *)local_acc,(uint)pIVar39);
                    (*(code *)puVar31)();
                    if (-1 < (int)local_ad0) {
                      local_ad8 = local_7ac;
                      local_b1c = local_798;
                      local_aec = local_7a4;
                      local_8ac = 0;
                      memset(&local_8a8,0,0x50);
                      local_a50 = 0;
                      memset(local_a4c,0,0x50);
                      local_ac4 = (IMAGE_DOS_HEADER *)0x0;
                      local_abc = (IMAGE_DOS_HEADER *)0x0;
                      local_b08 = (IMAGE_DOS_HEADER *)0x0;
                      memset(&local_4c0,0,0x2c);
                      puVar31 = PTR_LocaleNameToLCID_100a4558;
                      local_3c0 = 0;
                      uStack_3bc = 0;
                      local_3b8 = 0;
                      local_3b4 = 0;
                      if (local_aec != (IMAGE_DOS_HEADER *)0x0) {
                        ATL::
                        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                        ::CallConstructors((ItemData *)local_b04,7);
                        pIVar51 = (ItemData *)(*(code *)puVar31)();
                        puVar31 = PTR_CreateCompatibleBitmap_100a4564;
                        if (pIVar51 == (ItemData *)0x0) goto LAB_1002961b;
                        puVar55 = &local_8ac;
                        uVar86 = 0x54;
                        ATL::
                        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                        ::CallConstructors(pIVar51,0x54);
                        iVar37 = (*(code *)puVar31)(pIVar51,uVar86,puVar55);
                        puVar31 = PTR_DeleteDC_100a4538;
                        if (iVar37 != 0) {
                          local_ac4 = local_898;
                          local_abc = local_8a8;
                          local_b08 = local_8a4;
                        }
                        ATL::
                        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                        ::CallConstructors((ItemData *)local_b04,(uint)pIVar51);
                        pIVar73 = (IMAGE_DOS_HEADER *)(*(code *)puVar31)();
                        puVar31 = PTR_CreateDIBSection_100a453c;
                        local_acc = pIVar73;
                        if (pIVar73 == (IMAGE_DOS_HEADER *)0x0) goto LAB_1002961b;
                        local_4bc = (int)local_774 - (int)local_77c;
                        local_4b8 = (int)local_778 - (int)local_770;
                        local_bd8 = 0;
                        local_4b4 = 1;
                        uVar93 = 0;
                        uVar90 = 0;
                        local_4b2 = 0x20;
                        puVar55 = &local_bd8;
                        uVar86 = 0;
                        puVar75 = &local_4c0;
                        local_4b0 = 0;
                        local_4a8 = 0;
                        local_4a0 = 0;
                        local_498 = 0;
                        local_4c0 = 0x28;
                        ATL::
                        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                        ::CallConstructors((ItemData *)pIVar73,(uint)puVar75);
                        pIVar39 = (IMAGE_DOS_HEADER *)
                                  (*(code *)puVar31)(pIVar73,puVar75,uVar86,puVar55,uVar90,uVar93);
                        puVar31 = PTR_CreateCompatibleBitmap_100a4564;
                        local_af0 = pIVar39;
                        if (pIVar39 == (IMAGE_DOS_HEADER *)0x0) {
                          DVar88 = GetLastError();
                          uVar69 = DVar88 & 0xffff | 0x80070000;
                          if ((int)DVar88 < 1) {
                            uVar69 = DVar88;
                          }
                          if (-1 < (int)uVar69) {
                            uVar69 = 0x80004005;
                          }
                        }
                        else {
                          puVar55 = &local_a50;
                          uVar86 = 0x54;
                          ATL::
                          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                          ::CallConstructors((ItemData *)pIVar39,0x54);
                          iVar37 = (*(code *)puVar31)(pIVar39,uVar86,puVar55);
                          pIVar39 = local_acc;
                          puVar31 = PTR_LocaleNameToLCID_100a456c;
                          local_ae4 = (IMAGE_DOS_HEADER *)0x0;
                          if (iVar37 != 0) {
                            local_ae4 = local_a3c;
                          }
                          local_3b8 = (int)local_774 - (int)local_77c;
                          local_3b4 = (int)local_770 - (int)local_778;
                          ATL::
                          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                          ::CallConstructors((ItemData *)local_acc,(uint)local_af0);
                          (*(code *)puVar31)();
                          puVar31 = PTR_MonitorFromWindow_100a4570;
                          ATL::
                          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                          ::CallConstructors((ItemData *)pIVar39,1);
                          (*(code *)puVar31)();
                          puVar31 = PTR_LocaleNameToLCID_100a456c;
                          ATL::
                          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                          ::CallConstructors((ItemData *)pIVar39,(uint)local_b1c);
                          local_ac0 = (IMAGE_DOS_HEADER *)(*(code *)puVar31)();
                          puVar32 = PTR_CreateCompatibleBitmap_100a45a4;
                          puVar31 = PTR_DeleteDC_100a4568;
                          ATL::
                          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                          ::CallConstructors((ItemData *)0x0,(uint)pIVar39);
                          uVar86 = (*(code *)puVar31)();
                          pIVar39 = local_acc;
                          puVar55 = &local_3c0;
                          pIVar52 = local_acc;
                          ATL::
                          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                          ::CallConstructors((ItemData *)local_acc,(uint)puVar55);
                          (*(code *)puVar32)(pIVar52,puVar55,uVar86);
                          puVar31 = PTR_GdiGradientFill_100a459c;
                          puVar55 = &local_3c0;
                          uVar90 = 0;
                          uVar86 = 0xffffffff;
                          pIVar52 = local_aec;
                          pIVar53 = local_ab8;
                          ATL::
                          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                          ::CallConstructors((ItemData *)pIVar39,(uint)local_aec);
                          (*(code *)puVar31)(pIVar39,pIVar52,uVar86,puVar55,pIVar53,uVar90);
                          puVar31 = PTR_DeleteDC_100a45bc;
                          if (pIVar66 == (IMAGE_DOS_HEADER *)0x1) {
                            if (local_ad8 != (IMAGE_DOS_HEADER *)0x0) {
                              ATL::
                              CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                              ::CallConstructors((ItemData *)0x8,(uint)pIVar39);
                              local_ac8 = (IMAGE_DOS_HEADER *)(*(code *)puVar31)();
                              goto LAB_1002937f;
                            }
                            local_ab8 = (IMAGE_DOS_HEADER *)0xffffff;
                          }
                          else {
                            local_ac8 = (IMAGE_DOS_HEADER *)0xffa8a8a8;
LAB_1002937f:
                            local_ab8 = local_ac8;
                          }
                          iVar37 = -(int)local_77c;
                          if (-1 < (int)local_77c) {
                            iVar37 = 0;
                          }
                          local_b1c = (IMAGE_DOS_HEADER *)0x0;
                          if (-1 < (int)local_77c) {
                            local_b1c = local_77c;
                          }
                          iVar65 = -(int)local_778;
                          local_aec = (IMAGE_DOS_HEADER *)0x0;
                          if (-1 < (int)local_778) {
                            iVar65 = 0;
                            local_aec = local_778;
                          }
                          local_afc = (IMAGE_DOS_HEADER *)(local_3b8 - iVar37);
                          if ((int)local_abc - (int)local_b1c <= local_3b8 - iVar37) {
                            local_afc = (IMAGE_DOS_HEADER *)((int)local_abc - (int)local_b1c);
                          }
                          local_af8 = (IMAGE_DOS_HEADER *)(local_3b4 - iVar65);
                          if ((int)local_b08 - (int)local_aec <= local_3b4 - iVar65) {
                            local_af8 = (IMAGE_DOS_HEADER *)((int)local_b08 - (int)local_aec);
                          }
                          if ((0 < (int)local_afc) && (0 < (int)local_af8)) {
                            local_adc = (IMAGE_DOS_HEADER *)0x0;
                            local_ae4 = (IMAGE_DOS_HEADER *)
                                        (local_ae4->e_magic + (iVar65 * local_3b8 + iVar37) * 4);
                            local_ac4 = (IMAGE_DOS_HEADER *)
                                        (local_ac4->e_magic +
                                        (int)(local_b1c->e_magic + (int)local_abc * (int)local_aec)
                                        * 4);
                            local_b1c = (IMAGE_DOS_HEADER *)(local_3b8 * 4);
                            local_ad4 = (IMAGE_DOS_HEADER *)((int)local_abc * 4);
                            do {
                              local_b08 = (IMAGE_DOS_HEADER *)0x0;
                              local_ad0 = (IMAGE_DOS_HEADER *)0x0;
                              local_abc = (IMAGE_DOS_HEADER *)((int)&local_ac4->e_cblp + 1);
                              local_aec = (IMAGE_DOS_HEADER *)((int)local_ac4 - (int)local_ae4);
                              local_ad8 = (IMAGE_DOS_HEADER *)&local_ae4->e_cblp;
                              do {
                                bVar57 = ~(byte)((uint)(byte)((IMAGE_DOS_HEADER *)
                                                             ((int)local_ad8 + -2))->e_magic[0] +
                                                 (uint)(byte)*(char *)((int)local_ad8 + -1) * 2 +
                                                 (uint)*(byte *)local_ad8 >> 2);
                                if (bVar57 != 0) {
                                  bVar58 = *(char *)((int)local_ad8 + (int)local_aec->e_magic);
                                  uVar69 = (uint)bVar57;
                                  *(byte *)((int)local_ad8 + (int)local_aec->e_magic) =
                                       (char)((int)((((uint)local_ac8 & 0xff) - (uint)bVar58) *
                                                   uVar69) / 0xff) + bVar58;
                                  *(byte *)((int)local_abc + -2) =
                                       (char)((int)((((uint)local_ac8 >> 8 & 0xff) -
                                                    (uint)*(byte *)((int)local_abc + -2)) * uVar69)
                                             / 0xff) + *(byte *)((int)local_abc + -2);
                                  *(byte *)((int)local_abc + -3) =
                                       (char)((int)((((uint)local_ab8 >> 0x10 & 0xff) -
                                                    (uint)*(byte *)((int)local_abc + -3)) * uVar69)
                                             / 0xff) + *(byte *)((int)local_abc + -3);
                                  *(byte *)local_abc =
                                       (char)((int)((0xff - (uint)*(byte *)local_abc) * uVar69) /
                                             0xff) + *(byte *)local_abc;
                                }
                                local_ad8 = (IMAGE_DOS_HEADER *)((int)local_ad8 + 4);
                                local_abc = (IMAGE_DOS_HEADER *)((int)local_abc + 4);
                                local_b08 = (IMAGE_DOS_HEADER *)(local_b08->e_magic + 1);
                              } while ((int)local_b08 < (int)local_afc);
                              local_ae4 = (IMAGE_DOS_HEADER *)
                                          (local_b1c->e_magic + (int)local_ae4->e_magic);
                              local_ac4 = (IMAGE_DOS_HEADER *)
                                          (local_ad4->e_magic + (int)local_ac4->e_magic);
                              local_adc = (IMAGE_DOS_HEADER *)(local_adc->e_magic + 1);
                            } while ((int)local_adc < (int)local_af8);
                          }
                          puVar31 = PTR_DeleteDC_100a454c;
                          uVar69 = 0;
                          ATL::
                          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                          ::CallConstructors((ItemData *)local_af0,(uint)pIVar39);
                          (*(code *)puVar31)();
                          puVar31 = PTR_LocaleNameToLCID_100a456c;
                          if (local_ac0 != (IMAGE_DOS_HEADER *)0x0) {
                            ATL::
                            CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                            ::CallConstructors((ItemData *)local_acc,(uint)local_ac0);
                            (*(code *)puVar31)();
                          }
                        }
                        puVar31 = PTR_DeleteDC_100a4548;
                        pIVar39 = (IMAGE_DOS_HEADER *)0x0;
                        ATL::
                        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                        ::CallConstructors((ItemData *)local_acc,(uint)pIVar73);
                        (*(code *)puVar31)();
                        if ((int)uVar69 < 0) goto LAB_100299e8;
LAB_1002aba4:
                        puVar31 = PTR_MonitorFromWindow_100a4570;
                        ATL::
                        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                        ::CallConstructors((ItemData *)local_b04,(uint)local_b0c);
                        (*(code *)puVar31)();
                        if (local_ae0 != (IMAGE_DOS_HEADER *)0x0) goto LAB_100299c2;
                        goto LAB_100299d3;
                      }
                    }
                    goto LAB_100299e8;
                  }
                }
LAB_1002961b:
                GetLastError();
              }
LAB_100299e8:
              puVar31 = PTR_DeleteDC_100a454c;
              if (local_b2c != (IMAGE_DOS_HEADER *)0x0) {
                ATL::
                CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                ::CallConstructors((ItemData *)local_b2c,(uint)pIVar87);
                (*(code *)puVar31)();
              }
            }
            pIVar66 = (IMAGE_DOS_HEADER *)0x0;
            if (local_7a8 != (IMAGE_DOS_HEADER *)0x0) {
              pIVar39 = local_7a8;
              do {
                pcVar62 = pIVar39->e_magic;
                pIVar39 = (IMAGE_DOS_HEADER *)&pIVar39->e_cblp;
              } while (*(short *)pcVar62 != 0);
              iVar37 = ((int)pIVar39 - (int)&local_7a8->e_cblp >> 1) * 2 + 2;
              pIVar39 = local_7a8;
              for (; iVar37 != 0; iVar37 = iVar37 + -1) {
                pIVar39->e_magic[0] = 0;
                pIVar39 = (IMAGE_DOS_HEADER *)(pIVar39->e_magic + 1);
              }
              pIVar39 = pIVar66;
              pIVar73 = local_7a8;
              pvVar38 = GetProcessHeap();
              HeapFree(pvVar38,(DWORD)pIVar39,pIVar73);
              local_7a8 = pIVar66;
            }
            if (local_7a4 != (IMAGE_DOS_HEADER *)0x0) {
              pIVar39 = local_7a4;
              do {
                pcVar62 = pIVar39->e_magic;
                pIVar39 = (IMAGE_DOS_HEADER *)&pIVar39->e_cblp;
              } while (*(short *)pcVar62 != 0);
              iVar37 = ((int)pIVar39 - (int)&local_7a4->e_cblp >> 1) * 2 + 2;
              pIVar39 = local_7a4;
              for (; iVar37 != 0; iVar37 = iVar37 + -1) {
                pIVar39->e_magic[0] = 0;
                pIVar39 = (IMAGE_DOS_HEADER *)(pIVar39->e_magic + 1);
              }
              pIVar39 = pIVar66;
              pIVar73 = local_7a4;
              pvVar38 = GetProcessHeap();
              HeapFree(pvVar38,(DWORD)pIVar39,pIVar73);
              local_7a4 = pIVar66;
            }
            if (local_7a0 != (IMAGE_DOS_HEADER *)0x0) {
              pIVar39 = local_7a0;
              do {
                pcVar62 = pIVar39->e_magic;
                pIVar39 = (IMAGE_DOS_HEADER *)&pIVar39->e_cblp;
              } while (*(short *)pcVar62 != 0);
              iVar37 = ((int)pIVar39 - (int)&local_7a0->e_cblp >> 1) * 2 + 2;
              pIVar39 = local_7a0;
              for (; iVar37 != 0; iVar37 = iVar37 + -1) {
                pIVar39->e_magic[0] = 0;
                pIVar39 = (IMAGE_DOS_HEADER *)(pIVar39->e_magic + 1);
              }
              pIVar39 = pIVar66;
              pIVar73 = local_7a0;
              pvVar38 = GetProcessHeap();
              HeapFree(pvVar38,(DWORD)pIVar39,pIVar73);
              local_7a0 = pIVar66;
            }
            puVar31 = PTR_DeleteDC_100a454c;
            if (local_79c != (IMAGE_DOS_HEADER *)0x0) {
              ATL::
              CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
              ::CallConstructors((ItemData *)local_79c,(uint)pIVar87);
              (*(code *)puVar31)();
              local_79c = pIVar66;
            }
            puVar31 = PTR_DeleteDC_100a454c;
            if (local_798 != (IMAGE_DOS_HEADER *)0x0) {
              ATL::
              CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
              ::CallConstructors((ItemData *)local_798,(uint)pIVar87);
              (*(code *)puVar31)();
              local_798 = pIVar66;
            }
            puVar31 = PTR_DeleteDC_100a454c;
            if (local_794 != (IMAGE_DOS_HEADER *)0x0) {
              ATL::
              CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
              ::CallConstructors((ItemData *)local_794,(uint)pIVar87);
              (*(code *)puVar31)();
              local_794 = pIVar66;
            }
            do {
              iVar37 = 0;
              LOCK();
              if (_g_WarbirdSecureFunctionsLock == 0) {
                _g_WarbirdSecureFunctionsLock = 1;
              }
              else {
                iVar37 = _g_WarbirdSecureFunctionsLock;
              }
              UNLOCK();
            } while (iVar37 != 0);
            if ((0 < _g_WarbirdSecureFunctionsRefCount) &&
               (_g_WarbirdSecureFunctionsRefCount = _g_WarbirdSecureFunctionsRefCount + -1,
               _g_WarbirdSecureFunctionsRefCount == 0)) {
              pIVar39 = pIVar66;
              do {
                if (*(HMODULE *)pIVar39[0x2014a0].e_res2_10_ != (HMODULE)0x0) {
                  FreeLibrary(*(HMODULE *)pIVar39[0x2014a0].e_res2_10_);
                }
                pIVar39 = (IMAGE_DOS_HEADER *)&pIVar39->e_sp;
              } while (pIVar39 < (word *)0x40);
              memset(&WARBIRD::g_arModuleInfo,0,0x40);
              ppuVar70 = &PTR_BitBlt_100029d8;
              ppuVar77 = &WARBIRD::g_FuncAddress;
              for (iVar37 = 0x2e; iVar37 != 0; iVar37 = iVar37 + -1) {
                *ppuVar77 = *ppuVar70;
                ppuVar70 = ppuVar70 + 1;
                ppuVar77 = ppuVar77 + 1;
              }
            }
            puVar31 = PTR_GetTickCount64_100a457c;
            LOCK();
            _g_WarbirdSecureFunctionsLock = 0;
            UNLOCK();
            local_ad8 = _g_WarbirdNotificationInformation;
            ATL::
            CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
            ::CallConstructors(pIVar87,uVar40);
            iVar37 = (*(code *)puVar31)();
            local_abc = (IMAGE_DOS_HEADER *)(iVar37 - (int)g_WarbirdPaintInitTime);
            ppIVar76 = local_2e0;
            for (iVar37 = 7; iVar37 != 0; iVar37 = iVar37 + -1) {
              *ppIVar76 = (IMAGE_DOS_HEADER *)0x0;
              ppIVar76 = ppIVar76 + 1;
            }
            do {
              iVar37 = 0;
              LOCK();
              if (_g_WarbirdSecureFunctionsLock == 0) {
                _g_WarbirdSecureFunctionsLock = 1;
              }
              else {
                iVar37 = _g_WarbirdSecureFunctionsLock;
              }
              UNLOCK();
            } while (iVar37 != 0);
            if (_g_WarbirdSecureFunctionsRefCount == 0) {
              SVar91 = 0x338;
              pIVar39 = pIVar66;
              local_ad4 = pIVar66;
              local_acc = pIVar66;
              local_2e4 = pIVar66;
              pvVar38 = GetProcessHeap();
              pIVar39 = HeapAlloc(pvVar38,(DWORD)pIVar39,SVar91);
              local_b50 = pIVar39;
              if (pIVar39 != (IMAGE_DOS_HEADER *)0x0) {
                local_b08 = (IMAGE_DOS_HEADER *)0xffffffff;
                bVar57 = 0;
                local_ac4 = (IMAGE_DOS_HEADER *)((int)&pIVar39->e_crlc + 1);
                local_aec = pIVar66;
                local_ac0 = pIVar66;
                do {
                  pwVar48 = &local_b28->e_cblp;
                  local_b40 = (IMAGE_DOS_HEADER *)
                              CONCAT31(CONCAT21(CONCAT11(local_b28[-1].e_program[0x3e],
                                                         local_b28[-1].e_program[0x3f]),
                                                local_b28->e_magic[0]),local_b28->e_magic[1]);
                  pwVar28 = &local_b28->e_cblp;
                  pwVar60 = &local_b28->e_cp;
                  pwVar29 = &local_b28->e_cp;
                  local_b28 = (IMAGE_DOS_HEADER *)&local_b28->e_cparhdr;
                  pIVar73 = (IMAGE_DOS_HEADER *)
                            CONCAT31(CONCAT21(CONCAT11((char)*pwVar48,
                                                       *(undefined1 *)((int)pwVar28 + 1)),
                                              (char)*pwVar60),*(undefined1 *)((int)pwVar29 + 1));
                  uVar69 = (uint)pIVar73 ^ (uint)local_ac0 ^ (uint)pIVar66 ^ (uint)local_b40 ^
                           0xac987321;
                  uVar67 = (uint)pIVar66 ^ (uint)local_b40 ^
                           (uVar69 + 0x54969fa2 >> 0x1b | (uVar69 + 0x54969fa2) * 0x20) * 0x137f +
                           (uVar69 >> 0x16 | uVar69 << 10);
                  uVar69 = uVar69 ^ (uVar67 + 0x7f1137f >> 9 | (uVar67 + 0x7f1137f) * 0x800000) *
                                    0xab69 - (uVar67 >> 0x1e | uVar67 << 2);
                  uVar67 = uVar67 ^ (uVar69 * 0x605e - (uVar69 >> 0xd)) + 0xf8a9375e;
                  uVar69 = uVar69 ^ (uVar67 >> 0x1a | (uVar67 ^ 0xab69) << 6) * 0x7f1 -
                                    (uVar67 >> 0x1e | uVar67 << 2);
                  uVar67 = uVar67 ^ 0x7f1137f - (uVar69 ^ 0xab69605e);
                  uVar69 = uVar69 ^ (uVar67 >> 6 | uVar67 << 0x1a) ^ (uVar67 ^ 0x137f) * 0xab69;
                  uVar67 = uVar67 ^ (uVar69 + 0x7f1137f >> 0xf | (uVar69 + 0x7f1137f) * 0x20000) *
                                    0x605e + (uVar69 >> 0x1e | uVar69 << 2);
                  uVar69 = uVar69 ^ (uVar67 + 0x54969fa2 >> 0xe | (uVar67 + 0x54969fa2) * 0x40000) *
                                    0x7f1 - (uVar67 >> 0x18 | uVar67 << 8);
                  uVar67 = uVar67 ^ ((uVar69 ^ 0xab69605e) >> 0xc | (uVar69 ^ 0xab69605e) << 0x14) *
                                    0x137f ^ (uVar69 >> 10 | uVar69 << 0x16);
                  uVar69 = (uVar67 ^ 0x7f1) * 0xab69 ^ uVar67 >> 10 ^ uVar69;
                  uVar40 = ~uVar69;
                  uVar67 = uVar67 ^ ((uVar40 >> 5 | uVar40 << 0x1b) + 0x605e) * 0x7f1;
                  uVar69 = uVar67 - 0x7f1 ^ uVar69;
                  uVar40 = uVar69 ^ 0xab69605e;
                  uVar69 = uVar69 ^ 0xab6967af;
                  uVar67 = uVar67 ^ (uVar69 >> 0x1e | uVar69 << 2) * 0x137f + (uVar40 >> 2);
                  uVar40 = uVar40 ^ (uVar67 + 0xf80eec81 >> 6 | (uVar67 + 0xf80eec81) * 0x4000000) *
                                    0xab69 + (uVar67 >> 0x19 | uVar67 << 7);
                  uVar67 = uVar67 ^ (uVar40 >> 9 | uVar40 << 0x17) + (uVar40 ^ 0x137f) * 0x605e;
                  uVar40 = uVar40 ^ (uVar67 >> 0x1b | (uVar67 ^ 0xab69) << 5) * 0x7f1 +
                                    (uVar67 >> 0x19 | uVar67 << 7);
                  uVar69 = uVar40 ^ uVar67 ^ 0xac987321;
                  uVar40 = uVar40 ^ (uVar69 >> 3 | uVar69 << 0x1d) * 0x137f + 0xf2f22be9;
                  uVar69 = uVar69 ^ (uVar40 + 0xf80eec81 >> 1) * 0x605e -
                                    (uVar40 >> 6 | uVar40 << 0x1a);
                  uVar40 = uVar40 ^ (uVar69 + 0xab69605e >> 0x1d | (uVar69 + 0xab69605e) * 8) *
                                    0x7f1 + (uVar69 >> 0x12 | uVar69 << 0xe);
                  uVar69 = uVar69 ^ (uVar40 + 0xab69605e >> 0x11 | (uVar40 + 0xab69605e) * 0x8000) *
                                    0x137f - (uVar40 >> 0xe | uVar40 << 0x12);
                  uVar40 = uVar40 ^ (uVar69 ^ 0x605e) * 0xab69 ^ uVar69 >> 3;
                  pIVar66 = (IMAGE_DOS_HEADER *)
                            (uVar69 ^ (uVar40 >> 0x1c | (uVar40 ^ 0x7f1137f) << 4) * 0x605e ^
                                      (uVar40 >> 0x1e | uVar40 << 2) ^ (uint)local_aec);
                  local_ac0 = (IMAGE_DOS_HEADER *)(uVar40 ^ (uint)local_b08);
                  *(char *)((int)local_ac4 + -4) = (char)pIVar66;
                  local_ac4->e_magic[0] = (char)local_ac0;
                  local_b0c = (IMAGE_DOS_HEADER *)((int)local_ac0 << 0x18 | (uint)local_ac0 >> 8);
                  *(char *)((int)local_ac4 + -5) = (char)((uint)pIVar66 >> 8);
                  *(char *)((int)local_ac4 + -1) = (char)((uint)local_ac0 >> 8);
                  *(char *)((int)local_ac4 + -6) = (char)((uint)pIVar66 >> 0x10);
                  *(char *)((int)local_ac4 + -2) = (char)((uint)local_ac0 >> 0x10);
                  ((IMAGE_DOS_HEADER *)((int)local_ac4 + -7))->e_magic[0] =
                       (char)((uint)pIVar66 >> 0x18);
                  *(char *)((int)local_ac4 + -3) = (char)((uint)local_ac0 >> 0x18);
                  local_ac4 = (IMAGE_DOS_HEADER *)((int)local_ac4 + 8);
                  local_b20 = (IMAGE_DOS_HEADER *)(local_b20[-1].e_program + 0x3f);
                  local_b08 = pIVar73;
                  local_aec = local_b40;
                } while (local_b20 != (IMAGE_DOS_HEADER *)0x0);
                uVar40 = 0;
                do {
                  bVar57 = bVar57 ^ pIVar39->e_magic[uVar40];
                  uVar40 = uVar40 + 1;
                } while (uVar40 < 0x338);
                local_ab8 = pIVar66;
                if (bVar57 == 0x40) {
                  *(undefined1 *)((int)pIVar39[6].e_res2_10_ + 0xf) = 0;
                  memset(&WARBIRD::g_arModuleInfo,0,0x40);
                  if (pIVar39->e_magic[0] == 0) {
LAB_1002acdf:
                    pvVar38 = GetProcessHeap();
                    HeapFree(pvVar38,0,pIVar39);
                  }
                  else {
                    pp_Var74 = &WARBIRD::g_arModuleInfo;
                    local_b1c = pIVar39;
                    while( true ) {
                      local_b0c = (IMAGE_DOS_HEADER *)&pIVar39->e_cblp;
                      pIVar66 = pIVar39;
                      do {
                        pcVar62 = pIVar66->e_magic;
                        pIVar66 = (IMAGE_DOS_HEADER *)&pIVar66->e_cblp;
                      } while (*(short *)pcVar62 != 0);
                      iVar37 = (int)pIVar66 - (int)local_b0c >> 1;
                      BVar41 = GetModuleHandleExW(0,(LPCWSTR)pIVar39,(HMODULE *)pp_Var74);
                      if (BVar41 == 0) break;
                      local_ad4 = (IMAGE_DOS_HEADER *)0x0;
                      if ((((*(short *)&(*pp_Var74)->field_0x0 == 0x5a4d) &&
                           (uVar40 = *(uint *)&(*pp_Var74)[0x3c].field_0x0, uVar40 < 0x10000000)) &&
                          (local_b0c = (IMAGE_DOS_HEADER *)(*pp_Var74 + uVar40),
                          (IMAGE_DOS_HEADER *)*pp_Var74 <= local_b0c)) &&
                         (sVar17._0_1_ = local_b0c->e_magic[0], sVar17._1_1_ = local_b0c->e_magic[1]
                         , sVar17._2_2_ = local_b0c->e_cblp, sVar17 == 0x4550)) {
                        if ((local_b0c->e_lfarlc == (word)local_b24) ||
                           (local_b0c->e_lfarlc == (word)local_b14)) {
                          p_Var18 = *(_MODULE_INFO **)(local_b0c->e_program + 0x3c);
                          pp_Var74[2] = *(_MODULE_INFO **)(local_b0c->e_program + 0x38);
                          pp_Var74[3] = p_Var18;
                          pp_Var74[1] = *(_MODULE_INFO **)(local_b0c->e_program + 0x10);
                        }
                        else {
                          local_ad4 = (IMAGE_DOS_HEADER *)0xc000000d;
                        }
                      }
                      else {
                        local_ad4 = (IMAGE_DOS_HEADER *)0xc000007b;
                      }
                      local_b50 = *(IMAGE_DOS_HEADER **)(pIVar39->e_res_4_ + iVar37 + -0xd);
                      pIVar39 = (IMAGE_DOS_HEADER *)(pIVar39->e_res_4_ + iVar37 + -0xb);
                      local_b20 = (IMAGE_DOS_HEADER *)0x0;
                      pIVar66 = local_ad4;
                      pIVar73 = pIVar39;
                      if (local_b50 != (IMAGE_DOS_HEADER *)0x0) {
                        do {
                          local_b0c = (IMAGE_DOS_HEADER *)(pIVar73->e_magic + 1);
                          pIVar39 = pIVar73;
                          do {
                            pcVar62 = pIVar39->e_magic;
                            pIVar39 = (IMAGE_DOS_HEADER *)(pIVar39->e_magic + 1);
                          } while (*pcVar62 != 0);
                          pIVar39 = (IMAGE_DOS_HEADER *)
                                    ((int)pIVar73 + (int)((int)pIVar39 + (1 - (int)local_b0c)));
                          local_b40 = pIVar73;
                          if (-1 < (int)pIVar66) {
                            pFVar42 = GetProcAddress((HMODULE)*pp_Var74,pIVar73->e_magic);
                            if (pFVar42 == (FARPROC)0x0) goto LAB_1002acd5;
                            (&WARBIRD::g_FuncAddress)[(int)local_acc] = pFVar42;
                            pIVar66 = local_ad4;
                          }
                          local_acc = (IMAGE_DOS_HEADER *)(local_acc->e_magic + 1);
                          local_b20 = (IMAGE_DOS_HEADER *)(local_b20->e_magic + 1);
                          pIVar73 = pIVar39;
                        } while (local_b20 < local_b50);
                      }
                      pp_Var74 = pp_Var74 + 4;
                      if (pIVar39->e_magic[0] == 0) goto LAB_1002acd5;
                    }
                    local_ad4 = (IMAGE_DOS_HEADER *)0xc000007a;
LAB_1002acd5:
                    pIVar39 = local_b1c;
                    if (local_b1c != (IMAGE_DOS_HEADER *)0x0) goto LAB_1002acdf;
                  }
                  if (-1 < (int)local_ad4) goto LAB_1002acff;
                }
                else {
                  DVar88 = 0;
                  pvVar38 = GetProcessHeap();
                  HeapFree(pvVar38,DVar88,pIVar39);
                }
              }
              uVar40 = 0;
              do {
                if (*(HMODULE *)((int)&WARBIRD::g_arModuleInfo + uVar40) != (HMODULE)0x0) {
                  FreeLibrary(*(HMODULE *)((int)&WARBIRD::g_arModuleInfo + uVar40));
                }
                uVar40 = uVar40 + 0x10;
              } while (uVar40 < 0x40);
              memset(&WARBIRD::g_arModuleInfo,0,0x40);
              ppuVar70 = &PTR_BitBlt_100029d8;
              ppuVar77 = &WARBIRD::g_FuncAddress;
              for (iVar37 = 0x2e; iVar37 != 0; iVar37 = iVar37 + -1) {
                *ppuVar77 = *ppuVar70;
                ppuVar70 = ppuVar70 + 1;
                ppuVar77 = ppuVar77 + 1;
              }
            }
            else {
LAB_1002acff:
              _g_WarbirdSecureFunctionsRefCount = _g_WarbirdSecureFunctionsRefCount + 1;
            }
            pcVar33 = DAT_100a4598;
            uVar40 = 0;
            LOCK();
            _g_WarbirdSecureFunctionsLock = 0;
            UNLOCK();
            local_2e0[0] = local_abc;
            local_2e0[6] = local_ad8;
            ppIVar76 = &local_2e4;
            uVar93 = 4;
            uVar90 = 0x2021;
            local_2e4 = (IMAGE_DOS_HEADER *)0x1;
            local_2e0[1] = (IMAGE_DOS_HEADER *)0x1;
            local_2e0[4] = (IMAGE_DOS_HEADER *)0x1;
            local_2e0[3] = (IMAGE_DOS_HEADER *)0x1;
            local_2e0[5] = (IMAGE_DOS_HEADER *)0x1;
            uVar86 = 0;
            local_2e0[2] = (IMAGE_DOS_HEADER *)0x9966f291;
            ATL::
            CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
            ::CallConstructors((ItemData *)0x0,0x2021);
            (*pcVar33)(uVar86,uVar90,uVar93,ppIVar76);
            do {
              iVar37 = 0;
              LOCK();
              if (_g_WarbirdSecureFunctionsLock == 0) {
                _g_WarbirdSecureFunctionsLock = 1;
              }
              else {
                iVar37 = _g_WarbirdSecureFunctionsLock;
              }
              UNLOCK();
            } while (iVar37 != 0);
            if ((0 < _g_WarbirdSecureFunctionsRefCount) &&
               (_g_WarbirdSecureFunctionsRefCount = _g_WarbirdSecureFunctionsRefCount + -1,
               _g_WarbirdSecureFunctionsRefCount == 0)) {
              do {
                if (*(HMODULE *)((int)&WARBIRD::g_arModuleInfo + uVar40) != (HMODULE)0x0) {
                  FreeLibrary(*(HMODULE *)((int)&WARBIRD::g_arModuleInfo + uVar40));
                }
                uVar40 = uVar40 + 0x10;
              } while (uVar40 < 0x40);
              memset(&WARBIRD::g_arModuleInfo,0,0x40);
              ppuVar70 = &PTR_BitBlt_100029d8;
              ppuVar77 = &WARBIRD::g_FuncAddress;
              for (iVar37 = 0x2e; iVar37 != 0; iVar37 = iVar37 + -1) {
                *ppuVar77 = *ppuVar70;
                ppuVar70 = ppuVar70 + 1;
                ppuVar77 = ppuVar77 + 1;
              }
            }
            puVar31 = PTR_LocaleNameToLCID_100a45e0;
            LOCK();
            _g_WarbirdSecureFunctionsLock = 0;
            UNLOCK();
            ATL::
            CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
            ::CallConstructors((ItemData *)0x0,(uint)local_b04);
            (*(code *)puVar31)();
          }
        }
LAB_1002adea:
        pIVar39 = (IMAGE_DOS_HEADER *)0x0;
        SH<void*,SH_HANDLE>::Reset((SH<void*,SH_HANDLE> *)&local_bc8);
        local_b4c = (IMAGE_DOS_HEADER *)0x0;
        local_b48 = (IMAGE_DOS_HEADER *)0x0;
        local_b44 = (IMAGE_DOS_HEADER *)0x0;
        local_bc4 = (IMAGE_DOS_HEADER *)0x0;
        uStack_bc0 = 0;
        local_bbc = (IMAGE_DOS_HEADER *)0x0;
        SVar91 = 0xa0;
        DVar88 = 8;
        pvVar38 = GetProcessHeap();
        pIVar66 = HeapAlloc(pvVar38,DVar88,SVar91);
        local_b18 = pIVar66;
        pIVar73 = pIVar39;
        if (pIVar66 == (IMAGE_DOS_HEADER *)0x0) {
          pIVar66 = pIVar39;
        }
        else {
          psVar71 = &_DecryptionCipher__1__WarbirdUmGetDecryptionCipher__9_8_4PAEA;
          pIVar52 = pIVar66;
          for (iVar37 = 0x28; iVar37 != 0; iVar37 = iVar37 + -1) {
            sVar3 = *psVar71;
            pIVar52->e_magic[0] = (char)sVar3;
            pIVar52->e_magic[1] = (char)(sVar3 >> 8);
            pIVar52->e_cblp = (short)(sVar3 >> 0x10);
            psVar71 = psVar71 + 1;
            pIVar52 = (IMAGE_DOS_HEADER *)&pIVar52->e_cp;
          }
          local_ae0 = (IMAGE_DOS_HEADER *)0xa0;
          local_b20 = (IMAGE_DOS_HEADER *)0xa0;
          SVar91 = 8;
          DVar88 = 8;
          pvVar38 = GetProcessHeap();
          pIVar52 = HeapAlloc(pvVar38,DVar88,SVar91);
          sVar3 = DAT_100a4a8c;
          local_b28 = pIVar52;
          if (pIVar52 == (IMAGE_DOS_HEADER *)0x0) {
            pIVar66 = local_b18;
          }
          else {
            uVar36 = _nDecryptionKey__1__WarbirdUmGetDecryptionKey__9_8_4_KA._1_1_;
            uVar34 = _nDecryptionKey__1__WarbirdUmGetDecryptionKey__9_8_4_KA._2_2_;
            pIVar52->e_magic[0] =
                 (undefined1)_nDecryptionKey__1__WarbirdUmGetDecryptionKey__9_8_4_KA;
            sVar35 = DAT_100a4a8c;
            pIVar52->e_magic[1] = uVar36;
            pIVar52->e_cblp = uVar34;
            DAT_100a4a8c._0_2_ = (undefined2)sVar3;
            DAT_100a4a8c._2_2_ = SUB42(sVar3,2);
            uVar34 = DAT_100a4a8c._2_2_;
            pIVar52->e_cp = (undefined2)DAT_100a4a8c;
            DAT_100a4a8c = sVar35;
            pIVar52->e_crlc = uVar34;
            uVar24 = rdtsc();
            local_b50 = (IMAGE_DOS_HEADER *)((ulonglong)uVar24 >> 0x20);
            local_b40 = (IMAGE_DOS_HEADER *)uVar24;
            local_ad4 = (IMAGE_DOS_HEADER *)0x8;
            pwVar48 = &local_b20->e_oemid;
            DVar88 = 8;
            local_b48 = (IMAGE_DOS_HEADER *)pwVar48;
            local_b20 = (IMAGE_DOS_HEADER *)&local_b20->e_lfarlc;
            local_ab8 = pIVar66;
            pvVar38 = GetProcessHeap();
            pIVar53 = HeapAlloc(pvVar38,DVar88,(SIZE_T)pwVar48);
            if (pIVar53 == (IMAGE_DOS_HEADER *)0x0) {
              pIVar66 = local_ab8;
              pIVar73 = local_b28;
            }
            else {
              local_b14 = (IMAGE_DOS_HEADER *)0x0;
              pIVar73 = pIVar52;
              local_b44 = pIVar53;
              local_ad0 = pIVar53;
              if (pIVar53 <= &pIVar53->e_cp) {
                if (&pIVar53->e_cparhdr <= pIVar53->e_magic + (int)local_b48->e_magic) {
                  pIVar53->e_magic[0] = '\x04';
                  pIVar53->e_magic[1] = '\0';
                  pIVar53->e_cblp = 0;
                  pIVar53->e_cp = 4;
                  pIVar53->e_crlc = 0;
                  local_b4c = (IMAGE_DOS_HEADER *)0x1;
                  local_b24 = local_b48;
                  if (pIVar66 == (IMAGE_DOS_HEADER *)0x0) {
                    if (local_ae0 == (IMAGE_DOS_HEADER *)0x0) goto LAB_1002b0cf;
                  }
                  else if (local_ae0 != (IMAGE_DOS_HEADER *)0x0) {
LAB_1002b0cf:
                    if (pIVar53 == (IMAGE_DOS_HEADER *)0x0) {
                      local_acc = (IMAGE_DOS_HEADER *)((int)&local_ae0->e_cp + (int)local_b48);
                      if (local_b48 <= local_acc) {
                        local_b4c = (IMAGE_DOS_HEADER *)1;
LAB_1002b1f2:
                        local_b4c = (IMAGE_DOS_HEADER *)((int)local_b4c + 1);
                        if (pIVar52 == (IMAGE_DOS_HEADER *)0x0) {
                          if (local_ad4 == (IMAGE_DOS_HEADER *)0x0) goto LAB_1002b20e;
                        }
                        else if (local_ad4 != (IMAGE_DOS_HEADER *)0x0) {
LAB_1002b20e:
                          if (local_b44 == (IMAGE_DOS_HEADER *)0x0) {
                            local_b28 = (IMAGE_DOS_HEADER *)((int)&local_acc->e_cp + (int)local_ad4)
                            ;
                            if (local_acc <= local_b28) {
LAB_1002b2fb:
                              if (local_b44 == (IMAGE_DOS_HEADER *)0x0) {
                                local_b48 = (IMAGE_DOS_HEADER *)&local_b28->e_maxalloc;
                                local_b0c = (IMAGE_DOS_HEADER *)(word *)local_b48;
                                if (local_b28 <= local_b48) {
LAB_1002b3b1:
                                  local_b4c = (IMAGE_DOS_HEADER *)&local_b4c->e_cblp;
                                  uVar24 = rdtsc();
                                  local_b50 = (IMAGE_DOS_HEADER *)((ulonglong)uVar24 >> 0x20);
                                  local_b40 = (IMAGE_DOS_HEADER *)uVar24;
                                  local_ae0 = (IMAGE_DOS_HEADER *)0x0;
                                  local_aac = (IMAGE_DOS_HEADER *)0x0;
                                  local_ab0 = (IMAGE_DOS_HEADER *)0x0;
                                  local_adc = (IMAGE_DOS_HEADER *)0x0;
                                  local_af0 = (IMAGE_DOS_HEADER *)0x0;
                                  local_ae8 = (IMAGE_DOS_HEADER *)0x0;
                                  local_b00 = (IMAGE_DOS_HEADER *)0x0;
                                  local_b20 = pIVar52;
                                  local_b0c = pIVar66;
                                  if (&DAT_00000007 < &local_b48->e_cparhdr) {
                                    pIVar53 = (IMAGE_DOS_HEADER *)
                                              ((uint)((int)&local_b48->e_ss + 1U) & 0xfffffff8);
                                    local_b2c = pIVar52;
                                    local_b28 = pIVar53;
                                    local_b18 = pIVar66;
                                    if (&local_b48->e_cparhdr <= pIVar53) {
                                      DVar88 = 8;
                                      pvVar38 = GetProcessHeap();
                                      pIVar53 = HeapAlloc(pvVar38,DVar88,(SIZE_T)pIVar53);
                                      local_af4 = pIVar53;
                                      if (pIVar53 == (IMAGE_DOS_HEADER *)0x0) {
                                        pIVar39 = (IMAGE_DOS_HEADER *)0xd0000017;
                                      }
                                      else {
                                        *(IMAGE_DOS_HEADER **)pIVar53 = local_b4c;
                                        pwVar48 = &pIVar53->e_cp;
                                        if ((pwVar48 < pIVar53) ||
                                           (*(IMAGE_DOS_HEADER **)pwVar48 = local_b48,
                                           &pIVar53->e_cparhdr < pwVar48)) {
                                          DVar88 = 0;
                                          local_aa8 = (IMAGE_DOS_HEADER *)0xc0000095;
                                          local_af4 = (IMAGE_DOS_HEADER *)0x0;
                                          local_b2c = pIVar52;
                                          local_b18 = pIVar66;
                                          pvVar38 = GetProcessHeap();
                                          HeapFree(pvVar38,DVar88,pIVar53);
                                          local_aa8 = (IMAGE_DOS_HEADER *)
                                                      ((uint)local_aa8 | 0x10000000);
                                          if (-1 < (int)local_aa8) {
                                            pIVar53 = pIVar39;
                                            pIVar47 = pIVar39;
                                            goto LAB_1002b4e8;
                                          }
                                          goto LAB_1002cd1e;
                                        }
                                        *(IMAGE_DOS_HEADER **)
                                         (pIVar53[-1].e_program + 0x38 + (int)local_b28) = local_b40
                                        ;
                                        *(IMAGE_DOS_HEADER **)
                                         (pIVar53[-1].e_program + 0x3c + (int)local_b28) = local_b50
                                        ;
                                        memcpy(&pIVar53->e_cparhdr,local_b44,(size_t)local_b48);
                                        local_ae0 = local_b28;
                                        pIVar53 = local_b28;
                                        pIVar47 = local_af4;
LAB_1002b4e8:
                                        local_ab8 = (IMAGE_DOS_HEADER *)0x0;
                                        if (pIVar47 == (IMAGE_DOS_HEADER *)0x0) goto LAB_1002afcc;
                                        if (pIVar53 == (IMAGE_DOS_HEADER *)0x0) {
LAB_1002e005:
                                          local_aa8 = (IMAGE_DOS_HEADER *)0xd0000001;
LAB_1002cd22:
                                          DVar88 = 0;
                                          pvVar38 = GetProcessHeap();
                                          HeapFree(pvVar38,DVar88,pIVar47);
                                        }
                                        else {
                                          pwVar48 = &pIVar53->e_cparhdr;
                                          DVar88 = 0;
                                          local_aec = (IMAGE_DOS_HEADER *)pwVar48;
                                          pvVar38 = GetProcessHeap();
                                          local_ae4 = HeapAlloc(pvVar38,DVar88,(SIZE_T)pwVar48);
                                          if (local_ae4 == (IMAGE_DOS_HEADER *)0x0) {
                                            pIVar47 = local_af4;
                                            goto LAB_1002e005;
                                          }
                                          uVar40 = 0;
                                          if (local_ae0 != (IMAGE_DOS_HEADER *)0x0) {
                                            do {
                                              uVar40 = (uint)(byte)((byte)uVar40 ^
                                                                   local_af4->e_magic
                                                                   [(int)pIVar39->e_magic]);
                                              pIVar39 = (IMAGE_DOS_HEADER *)(pIVar39->e_magic + 1);
                                            } while (pIVar39 < local_ae0);
                                            pIVar66 = local_b18;
                                          }
                                          local_aa8 = (IMAGE_DOS_HEADER *)0xffffffff;
                                          local_3d8 = 0xb1b54a58;
                                          local_3d4 = 0xc81ecb17;
                                          local_b04 = (IMAGE_DOS_HEADER *)0x0;
                                          local_ac8 = (IMAGE_DOS_HEADER *)((uint)local_ae0 & 7);
                                          local_ac0 = local_af4;
                                          local_af8 = (IMAGE_DOS_HEADER *)0x0;
                                          local_ad4 = (IMAGE_DOS_HEADER *)0x0;
                                          local_b24 = local_ae4;
                                          if (local_ac8 != (IMAGE_DOS_HEADER *)0x0) {
                                            local_af8 = (IMAGE_DOS_HEADER *)0x0;
                                            local_ad4 = (IMAGE_DOS_HEADER *)0x0;
                                            local_acc = (IMAGE_DOS_HEADER *)0x0;
                                            if (local_ac8 == (IMAGE_DOS_HEADER *)0x0) {
                                              local_b04 = (IMAGE_DOS_HEADER *)0xb17a307a;
                                              local_ad4 = (IMAGE_DOS_HEADER *)0x0;
                                              local_af8 = (IMAGE_DOS_HEADER *)0x0;
LAB_1002b7e9:
                                              local_aa8 = (IMAGE_DOS_HEADER *)0x0;
                                              bVar57 = ('\x04' - (char)local_ac8) * '\b';
                                              local_b04 = (IMAGE_DOS_HEADER *)
                                                          (((uint)local_b04 >> (bVar57 & 0x1f)) <<
                                                          (bVar57 & 0x1f));
                                            }
                                            else {
                                              bVar57 = 0x38;
                                              do {
                                                if (local_acc < (IMAGE_DOS_HEADER *)0x4) {
                                                  local_ad0 = (IMAGE_DOS_HEADER *)
                                                              ((uint)(byte)local_ac0->e_magic[0] <<
                                                              (bVar57 - 0x20 & 0x1f));
                                                  local_ad4 = (IMAGE_DOS_HEADER *)
                                                              ((uint)local_ad4 | (uint)local_ad0);
                                                }
                                                else {
                                                  local_ad0 = (IMAGE_DOS_HEADER *)
                                                              ((uint)(byte)local_ac0->e_magic[0] <<
                                                              (bVar57 & 0x1f));
                                                  local_af8 = (IMAGE_DOS_HEADER *)
                                                              ((uint)local_af8 | (uint)local_ad0);
                                                }
                                                local_ac0 = (IMAGE_DOS_HEADER *)
                                                            (local_ac0->e_magic + 1);
                                                local_acc = (IMAGE_DOS_HEADER *)
                                                            (local_acc->e_magic + 1);
                                                bVar57 = bVar57 - 8;
                                              } while ((int)local_acc < (int)local_ac8);
                                              local_b04 = (IMAGE_DOS_HEADER *)
                                                          ((uint)local_ad4 ^ 0xb17a307a);
                                              local_b14 = (IMAGE_DOS_HEADER *)0x0;
                                              local_ad8 = (IMAGE_DOS_HEADER *)
                                                          ((uint)local_af8 ^ 0x42f6b18d);
                                              local_abc = local_b04;
                                              do {
                                                if ((int)local_b14 < 4) {
                                                  pIVar39 = (IMAGE_DOS_HEADER *)
                                                            ((uint)local_abc >> 0x18 |
                                                            (int)local_abc << 8);
                                                  local_abc = pIVar39;
                                                }
                                                else {
                                                  pIVar39 = (IMAGE_DOS_HEADER *)
                                                            ((uint)local_ad8 >> 0x18 |
                                                            (int)local_ad8 << 8);
                                                  local_ad8 = pIVar39;
                                                }
                                                local_b28 = (IMAGE_DOS_HEADER *)
                                                            (local_b24->e_magic + 1);
                                                local_b24->e_magic[0] = (byte)pIVar39;
                                                local_b14 = (IMAGE_DOS_HEADER *)
                                                            (local_b14->e_magic + 1);
                                                local_b24 = local_b28;
                                              } while ((int)local_b14 < (int)local_ac8);
                                              local_b18 = pIVar66;
                                              if (local_ac8 < (IMAGE_DOS_HEADER *)&DAT_00000005) {
                                                local_aa8 = (IMAGE_DOS_HEADER *)0x0;
                                                local_b2c = pIVar52;
                                                if (local_ac8 < (IMAGE_DOS_HEADER *)&DAT_00000004) {
                                                  local_b24 = local_b28;
                                                  goto LAB_1002b7e9;
                                                }
                                              }
                                              else {
                                                bVar57 = ('\b' - (char)local_ac8) * '\b';
                                                local_aa8 = (IMAGE_DOS_HEADER *)
                                                            ((((uint)local_af8 ^ 0x42f6b18d) >>
                                                             (bVar57 & 0x1f)) << (bVar57 & 0x1f));
                                                local_b2c = pIVar52;
                                              }
                                            }
                                          }
                                          local_b20 = (IMAGE_DOS_HEADER *)((uint)local_ae0 >> 3);
                                          if (local_b20 != (IMAGE_DOS_HEADER *)0x0) {
                                            local_ac8 = (IMAGE_DOS_HEADER *)0xb1b5;
                                            local_afc = (IMAGE_DOS_HEADER *)0xc81e;
                                            local_ad0 = (IMAGE_DOS_HEADER *)
                                                        ((int)&local_b24->e_crlc + 1);
                                            local_aac = (IMAGE_DOS_HEADER *)0xcb17;
                                            local_b10 = (IMAGE_DOS_HEADER *)0x4a58;
                                            local_b40 = (IMAGE_DOS_HEADER *)&local_ac0->e_cblp;
                                            do {
                                              pwVar48 = (word *)((int)local_b40 + 2);
                                              pIVar39 = (IMAGE_DOS_HEADER *)
                                                        CONCAT31(CONCAT21(CONCAT11(((
                                                  IMAGE_DOS_HEADER *)((int)local_b40 + -2))->e_magic
                                                  [0],*(char *)((int)local_b40 + -1)),
                                                  (char)*(word *)local_b40),
                                                  *(undefined1 *)((int)local_b40 + 1));
                                              puVar49 = (undefined1 *)((int)local_b40 + 3);
                                              pwVar60 = (word *)((int)local_b40 + 4);
                                              puVar1 = (undefined1 *)((int)local_b40 + 5);
                                              local_b40 = (IMAGE_DOS_HEADER *)((int)local_b40 + 8);
                                              pIVar66 = (IMAGE_DOS_HEADER *)
                                                        CONCAT31(CONCAT21(CONCAT11((char)*pwVar48,
                                                                                   *puVar49),
                                                                          (char)*pwVar60),*puVar1);
                                              uVar68 = (uint)local_b04 ^
                                                       ((uint)local_aa8 ^ (uint)pIVar66) - 0x4a58 ^
                                                       0xc81ecb17 ^ (uint)pIVar39;
                                              uVar69 = (uint)local_aa8 ^ (uint)pIVar66 ^
                                                       ((uVar68 ^ 0xc81ecb17) >> 0xf |
                                                       (uVar68 ^ 0xc81ecb17) << 0x11) * 0xb1b5 +
                                                       (uVar68 >> 7 | uVar68 << 0x19);
                                              uVar68 = uVar68 ^ (uVar69 + 0xb1b54a58 >> 9 |
                                                                (uVar69 + 0xb1b54a58) * 0x800000) *
                                                                0xcb17 - (uVar69 >> 10 |
                                                                         uVar69 << 0x16);
                                              uVar69 = uVar69 ^ (uVar68 >> 0x1c |
                                                                (uVar68 ^ 0xcb17) << 4) * 0xc81e +
                                                                (uVar68 >> 0x1b | uVar68 << 5);
                                              uVar68 = uVar68 ^ 0xc81ecb17 - (uVar69 ^ 0xb1b54a58);
                                              uVar69 = uVar69 ^ (uVar68 - 0x4a58) * 0xb1b5 -
                                                                (uVar68 >> 6);
                                              uVar68 = uVar68 ^ ((uVar69 >> 0xf | uVar69 << 0x11) ^
                                                                0xcb17) * 0x4a58;
                                              uVar67 = ~uVar68;
                                              uVar69 = uVar69 ^ ((uVar67 >> 3 | uVar67 << 0x1d) +
                                                                0xc81e) * 0xcb17;
                                              uVar68 = uVar68 ^ uVar69 + 0x37e0ea91;
                                              uVar69 = uVar69 ^ (uVar68 >> 10 | uVar68 << 0x16) ^
                                                                (uVar68 ^ 0xc81e) * 0xb1b5;
                                              uVar68 = uVar68 ^ (uVar69 >> 0x1a |
                                                                (uVar69 ^ 0x4a58) << 6) * 0xcb17 ^
                                                                (uVar69 >> 3 | uVar69 << 0x1d);
                                              uVar69 = uVar69 ^ ((uVar68 >> 0xf | uVar68 << 0x11) -
                                                                0xc81e) * 0x4a58;
                                              uVar67 = uVar68 ^ (uVar69 ^ 0xc81e) * 0x4a58 ^
                                                                uVar69 >> 1 ^
                                                       (uVar69 - 0xcb17 >> 0x1d |
                                                       (uVar69 - 0xcb17) * 8) * 0x4a58 ^
                                                       uVar69 >> 0xf;
                                              uVar69 = uVar69 ^ (uVar67 - 0xcb17) * 0xb1b5 -
                                                                (uVar67 >> 0xd);
                                              uVar67 = uVar67 ^ (0xb1b54a58 - uVar69 >> 9 |
                                                                (0xb1b54a58 - uVar69) * 0x800000) *
                                                                0xcb17 ^ (uVar69 >> 0xb |
                                                                         uVar69 << 0x15);
                                              uVar69 = uVar69 ^ uVar67 + 0x4e49ed8a;
                                              uVar67 = uVar67 ^ (uVar69 ^ 0xb1b5) * 0x4a58 -
                                                                (uVar69 >> 7 | uVar69 << 0x19);
                                              uVar69 = uVar69 ^ (uVar67 >> 0x1c |
                                                                (uVar67 ^ 0xc81e) << 4) * 0xb1b5 -
                                                                (uVar67 >> 0x10 | uVar67 << 0x10);
                                              uVar67 = uVar67 ^ (0xb1b54a58 - uVar69 >> 10 |
                                                                (0xb1b54a58 - uVar69) * 0x400000) *
                                                                0xcb17 + (uVar69 >> 4 |
                                                                         uVar69 << 0x1c);
                                              uVar69 = uVar69 ^ (uVar67 + 0x4e4ab5a8 >> 4 |
                                                                (uVar67 + 0x4e4ab5a8) * 0x10000000)
                                                                * 0xc81e ^
                                                                (uVar67 >> 9 | uVar67 << 0x17);
                                              uVar67 = uVar67 ^ ((uVar69 ^ 0xc81ecb17) >> 0x18 |
                                                                (uVar69 ^ 0xc81ecb17) << 8) * 0x4a58
                                                                - (uVar69 >> 0x1e | uVar69 << 2);
                                              uVar69 = uVar69 ^ (0xc81ecb17 - uVar67 >> 0xb |
                                                                (0xc81ecb17 - uVar67) * 0x200000) *
                                                                0xb1b5 - (uVar67 >> 0xc |
                                                                         uVar67 << 0x14);
                                              uVar67 = uVar67 ^ (uVar69 ^ 0xb1b5) * 0xcb17 ^
                                                                uVar69 >> 8;
                                              local_b04 = (IMAGE_DOS_HEADER *)
                                                          (uVar67 ^ (uint)local_ad4);
                                              local_aa8 = (IMAGE_DOS_HEADER *)
                                                          (uVar69 ^ 0xb1b54a58 ^ uVar67 ^ 0xc81ecb17
                                                          ^ (uint)local_af8);
                                              *(char *)((int)local_ad0 + -4) = (char)local_b04;
                                              local_ad0->e_magic[0] = (char)local_aa8;
                                              local_b0c = (IMAGE_DOS_HEADER *)
                                                          ((int)local_aa8 << 0x18 |
                                                          (uint)local_aa8 >> 8);
                                              *(char *)((int)local_ad0 + -5) =
                                                   (char)((uint)local_b04 >> 8);
                                              *(char *)((int)local_ad0 + -1) =
                                                   (char)((uint)local_aa8 >> 8);
                                              *(char *)((int)local_ad0 + -6) =
                                                   (char)((uint)local_b04 >> 0x10);
                                              *(char *)((int)local_ad0 + -2) =
                                                   (char)((uint)local_aa8 >> 0x10);
                                              *(char *)((int)local_ad0 + -7) =
                                                   (char)((uint)local_b04 >> 0x18);
                                              *(char *)((int)local_ad0 + -3) =
                                                   (char)((uint)local_aa8 >> 0x18);
                                              local_ad0 = (IMAGE_DOS_HEADER *)((int)local_ad0 + 8);
                                              local_b20 = (IMAGE_DOS_HEADER *)
                                                          (local_b20[-1].e_program + 0x3f);
                                              local_af8 = pIVar66;
                                              local_ad4 = pIVar39;
                                            } while (local_b20 != (IMAGE_DOS_HEADER *)0x0);
                                            local_b20 = (IMAGE_DOS_HEADER *)0x0;
                                            pIVar52 = local_b2c;
                                          }
                                          pIVar73 = (IMAGE_DOS_HEADER *)0x0;
                                          *(uint *)(local_ae0->e_magic + (int)local_ae4->e_magic) =
                                               uVar40;
                                          *(undefined4 *)((int)&local_ae4->e_cp + (int)local_ae0) =
                                               0;
                                          SVar91 = 0x18;
                                          DVar88 = 8;
                                          pvVar38 = GetProcessHeap();
                                          local_ac0 = HeapAlloc(pvVar38,DVar88,SVar91);
                                          pIVar66 = local_b18;
                                          if (local_ac0 == (IMAGE_DOS_HEADER *)0x0) {
                                            local_aa8 = (IMAGE_DOS_HEADER *)0xc0000017;
LAB_1002be2c:
                                            if (-1 < (int)local_aa8) {
                                              pIVar39 = pIVar73;
                                              goto LAB_1002be32;
                                            }
                                            local_aac = pIVar73;
                                          }
                                          else {
                                            DVar88 = 8;
                                            *(IMAGE_DOS_HEADER **)local_ac0 = local_aec;
                                            pIVar39 = local_aec;
                                            pvVar38 = GetProcessHeap();
                                            pvVar54 = HeapAlloc(pvVar38,DVar88,(SIZE_T)pIVar39);
                                            if (pvVar54 == (LPVOID)0x0) {
LAB_1002bd7f:
                                              local_aa8 = (IMAGE_DOS_HEADER *)0xc0000017;
                                              pvVar54 = *(LPVOID *)&local_ac0->e_cp;
                                              if (pvVar54 != (LPVOID)0x0) {
                                                DVar88 = 0;
                                                pvVar38 = GetProcessHeap();
                                                HeapFree(pvVar38,DVar88,pvVar54);
                                                local_ac0->e_cp = 0;
                                                local_ac0->e_crlc = 0;
                                              }
                                              pvVar54 = *(LPVOID *)&local_ac0->e_maxalloc;
                                              if (pvVar54 != (LPVOID)0x0) {
                                                DVar88 = 0;
                                                pvVar38 = GetProcessHeap();
                                                HeapFree(pvVar38,DVar88,pvVar54);
                                                local_ac0->e_maxalloc = 0;
                                                local_ac0->e_ss = 0;
                                              }
                                              pvVar54 = *(LPVOID *)&local_ac0->e_ip;
                                              if (pvVar54 != (LPVOID)0x0) {
                                                DVar88 = 0;
                                                pvVar38 = GetProcessHeap();
                                                HeapFree(pvVar38,DVar88,pvVar54);
                                                local_ac0->e_ip = 0;
                                                local_ac0->e_cs = 0;
                                              }
                                              DVar88 = 0;
                                              pIVar39 = local_ac0;
                                              pvVar38 = GetProcessHeap();
                                              HeapFree(pvVar38,DVar88,pIVar39);
                                              goto LAB_1002be2c;
                                            }
                                            *(LPVOID *)&local_ac0->e_cp = pvVar54;
                                            memcpy(pvVar54,local_ae4,(size_t)local_aec);
                                            local_aec = local_af4;
                                            SVar91 = 0xa0;
                                            DVar88 = 8;
                                            local_b28 = pIVar66;
                                            local_ac0->e_cparhdr = 0xa0;
                                            local_ac0->e_minalloc = 0;
                                            local_b2c = pIVar52;
                                            local_b20 = pIVar52;
                                            local_b18 = pIVar66;
                                            pvVar38 = GetProcessHeap();
                                            pvVar54 = HeapAlloc(pvVar38,DVar88,SVar91);
                                            pIVar39 = local_ac0;
                                            local_ac0 = pIVar39;
                                            if (pvVar54 == (LPVOID)0x0) goto LAB_1002bd7f;
                                            *(LPVOID *)&local_ac0->e_maxalloc = pvVar54;
                                            local_af4 = local_aec;
                                            puVar55 = &
                                                  _EncryptionCipher__1__WarbirdUmGetEncryptionCipher__9_8_4PAEA
                                            ;
                                            puVar75 = *(undefined4 **)&local_ac0->e_maxalloc;
                                            for (iVar37 = 0x28; iVar37 != 0; iVar37 = iVar37 + -1) {
                                              *puVar75 = *puVar55;
                                              puVar55 = puVar55 + 1;
                                              puVar75 = puVar75 + 1;
                                            }
                                            SVar91 = 8;
                                            DVar88 = 8;
                                            local_ac0->e_sp = 8;
                                            local_ac0->e_csum = 0;
                                            local_b2c = pIVar52;
                                            local_b18 = pIVar66;
                                            pvVar38 = GetProcessHeap();
                                            puVar55 = HeapAlloc(pvVar38,DVar88,SVar91);
                                            if (puVar55 == (undefined4 *)0x0) {
                                              local_b2c = local_b20;
                                              local_b18 = local_b28;
                                              local_af4 = local_aec;
                                              pIVar66 = local_b28;
                                              pIVar52 = local_b20;
                                              local_ac0 = pIVar39;
                                              goto LAB_1002bd7f;
                                            }
                                            *(undefined4 **)&pIVar39->e_ip = puVar55;
                                            uVar86 = DAT_100a4a84;
                                            *puVar55 = 
                                            _nEncryptionKey__1__WarbirdUmGetEncryptionKey__9_8_4_KA;
                                            puVar55[1] = uVar86;
                                            local_aa8 = (IMAGE_DOS_HEADER *)0x0;
LAB_1002be32:
                                            local_ab8 = (IMAGE_DOS_HEADER *)0x0;
                                            local_aac = pIVar39;
                                            pIVar66 = local_b18;
                                            pIVar52 = local_b2c;
                                          }
                                          DVar88 = 0;
                                          pIVar39 = local_ae4;
                                          pvVar38 = GetProcessHeap();
                                          HeapFree(pvVar38,DVar88,pIVar39);
                                          local_ac4 = local_af4;
                                          local_b08 = pIVar66;
                                          local_aec = pIVar52;
                                          if (local_ab8 != (IMAGE_DOS_HEADER *)0x0) {
                                            pvVar54 = *(LPVOID *)&local_ab8->e_cp;
                                            if (pvVar54 != (LPVOID)0x0) {
                                              DVar88 = 0;
                                              pvVar38 = GetProcessHeap();
                                              HeapFree(pvVar38,DVar88,pvVar54);
                                              local_ab8->e_cp = 0;
                                              local_ab8->e_crlc = 0;
                                            }
                                            pvVar54 = *(LPVOID *)&local_ab8->e_maxalloc;
                                            if (pvVar54 != (LPVOID)0x0) {
                                              DVar88 = 0;
                                              pvVar38 = GetProcessHeap();
                                              HeapFree(pvVar38,DVar88,pvVar54);
                                              local_ab8->e_maxalloc = 0;
                                              local_ab8->e_ss = 0;
                                            }
                                            pvVar54 = *(LPVOID *)&local_ab8->e_ip;
                                            if (pvVar54 != (LPVOID)0x0) {
                                              DVar88 = 0;
                                              pvVar38 = GetProcessHeap();
                                              HeapFree(pvVar38,DVar88,pvVar54);
                                              local_ab8->e_ip = 0;
                                              local_ab8->e_cs = 0;
                                            }
                                            DVar88 = 0;
                                            pIVar39 = local_ab8;
                                            pvVar38 = GetProcessHeap();
                                            HeapFree(pvVar38,DVar88,pIVar39);
                                          }
                                          pIVar47 = local_aec;
                                          pIVar53 = local_b08;
                                          local_aa8 = (IMAGE_DOS_HEADER *)
                                                      ((uint)local_aa8 | 0x10000000);
                                          pIVar39 = local_af4;
                                          local_b28 = local_aac;
                                          local_b08 = pIVar53;
                                          local_aec = pIVar47;
                                          if (-1 < (int)local_aa8) {
                                            local_b40 = *(IMAGE_DOS_HEADER **)&local_aac->e_sp;
                                            local_b0c = *(IMAGE_DOS_HEADER **)&local_aac->e_cparhdr;
                                            pIVar56 = (IMAGE_DOS_HEADER *)(*(size_t *)local_aac + 4)
                                            ;
                                            local_b28 = local_aac;
                                            if (pIVar56 < (IMAGE_DOS_HEADER *)&DAT_00000004) {
                                              local_aa8 = (IMAGE_DOS_HEADER *)0xd0000095;
                                            }
                                            else {
                                              local_af4 = local_ac4;
                                              local_b20 = (IMAGE_DOS_HEADER *)
                                                          (*(size_t *)local_aac + 8);
                                              pIVar66 = pIVar53;
                                              pIVar52 = pIVar47;
                                              if (local_b20 < pIVar56) {
                                                local_aa8 = (IMAGE_DOS_HEADER *)0xd0000095;
                                                pIVar39 = local_ac4;
                                              }
                                              else {
                                                local_b0c = (IMAGE_DOS_HEADER *)
                                                            (local_b0c->e_magic +
                                                            (int)local_b20->e_magic);
                                                local_b28 = local_aac;
                                                if (local_b20 <= local_b0c) {
                                                  pwVar48 = &local_b0c->e_cp;
                                                  local_b28 = local_aac;
                                                  if (local_b0c <= pwVar48) {
                                                    pIVar39 = (IMAGE_DOS_HEADER *)
                                                              ((int)pwVar48 +
                                                              (int)local_b40->e_magic);
                                                    local_b28 = pIVar39;
                                                    if (pwVar48 <= pIVar39) {
                                                      DVar88 = 8;
                                                      pvVar38 = GetProcessHeap();
                                                      local_ad0 = HeapAlloc(pvVar38,DVar88,
                                                                            (SIZE_T)pIVar39);
                                                      if (local_ad0 == (IMAGE_DOS_HEADER *)0x0) {
                                                        local_ab0 = (IMAGE_DOS_HEADER *)0x0;
                                                        local_aa8 = (IMAGE_DOS_HEADER *)0xd0000017;
                                                        goto LAB_1002cd18;
                                                      }
                                                      cVar4 = local_aac->e_magic[1];
                                                      wVar30 = local_aac->e_cblp;
                                                      local_ad0->e_magic[0] = local_aac->e_magic[0];
                                                      local_ad0->e_magic[1] = cVar4;
                                                      local_ad0->e_cblp = wVar30;
                                                      local_b0c = (IMAGE_DOS_HEADER *)
                                                                  &local_ad0->e_cp;
                                                      if (local_b0c < local_ad0) {
LAB_1002c0fe:
                                                        DVar88 = 0;
                                                        local_aa8 = (IMAGE_DOS_HEADER *)0xc0000095;
                                                        local_ab0 = (IMAGE_DOS_HEADER *)0x0;
                                                        pIVar39 = local_ad0;
                                                        pvVar38 = GetProcessHeap();
                                                        HeapFree(pvVar38,DVar88,pIVar39);
                                                        local_aa8 = (IMAGE_DOS_HEADER *)
                                                                    ((uint)local_aa8 | 0x10000000);
                                                        pIVar56 = pIVar73;
                                                        pIVar39 = local_af4;
                                                        if ((int)local_aa8 < 0) goto LAB_1002cd1e;
                                                      }
                                                      else {
                                                        sVar19._0_1_ = local_aac->e_magic[0];
                                                        sVar19._1_1_ = local_aac->e_magic[1];
                                                        sVar19._2_2_ = local_aac->e_cblp;
                                                        memcpy(local_b0c,*(void **)&local_aac->e_cp,
                                                               sVar19);
                                                        pIVar39 = (IMAGE_DOS_HEADER *)
                                                                  (local_b0c->e_magic +
                                                                  *(size_t *)local_aac);
                                                        bVar78 = pIVar39 < local_b0c;
                                                        local_b0c = pIVar39;
                                                        if (bVar78) goto LAB_1002c0fe;
                                                        sVar20._0_2_ = local_aac->e_cparhdr;
                                                        sVar20._2_2_ = local_aac->e_minalloc;
                                                        pIVar39->e_magic[0] =
                                                             (char)(undefined2)sVar20;
                                                        pIVar39->e_magic[1] = (char)(sVar20 >> 8);
                                                        pIVar39->e_cblp = (short)(sVar20 >> 0x10);
                                                        local_b0c = (IMAGE_DOS_HEADER *)
                                                                    &pIVar39->e_cp;
                                                        if (local_b0c < pIVar39) goto LAB_1002c0fe;
                                                        sVar21._0_2_ = local_aac->e_cparhdr;
                                                        sVar21._2_2_ = local_aac->e_minalloc;
                                                        memcpy(local_b0c,
                                                               *(void **)&local_aac->e_maxalloc,
                                                               sVar21);
                                                        local_b20 = (IMAGE_DOS_HEADER *)
                                                                    (local_b0c->e_magic +
                                                                    *(int *)&local_aac->e_cparhdr);
                                                        if (local_b20 < local_b0c)
                                                        goto LAB_1002c0fe;
                                                        sVar22._0_2_ = local_aac->e_sp;
                                                        sVar22._2_2_ = local_aac->e_csum;
                                                        local_b20->e_magic[0] =
                                                             (char)(undefined2)sVar22;
                                                        local_b20->e_magic[1] = (char)(sVar22 >> 8);
                                                        local_b20->e_cblp = (short)(sVar22 >> 0x10);
                                                        if (&local_b20->e_cp < local_b20)
                                                        goto LAB_1002c0fe;
                                                        sVar23._0_2_ = local_aac->e_sp;
                                                        sVar23._2_2_ = local_aac->e_csum;
                                                        memcpy(&local_b20->e_cp,
                                                               *(void **)&local_aac->e_ip,sVar23);
                                                        if ((undefined1 *)
                                                            ((int)&local_b20->e_cp +
                                                            *(int *)&local_aac->e_sp) <
                                                            &local_b20->e_cp) goto LAB_1002c0fe;
                                                        local_adc = local_b28;
                                                        local_ab0 = local_ad0;
                                                        pIVar56 = local_ad0;
                                                      }
                                                      pIVar39 = local_af4;
                                                      if (local_b44 != (IMAGE_DOS_HEADER *)0x0) {
                                                        if ((word *)0x1 < local_b4c) {
                                                          local_b14 = local_b44;
                                                          local_b24 = (IMAGE_DOS_HEADER *)0x0;
                                                          do {
                                                            local_b28 = local_aac;
                                                            local_b0c = *(IMAGE_DOS_HEADER **)
                                                                         local_b14;
                                                            local_b20 = (IMAGE_DOS_HEADER *)
                                                                        &local_b14->e_cp;
                                                            local_ac4 = local_af4;
                                                            local_ab0 = pIVar56;
                                                            local_acc = pIVar56;
                                                            if (local_b20 < local_b14) {
                                                              local_aa8 = (IMAGE_DOS_HEADER *)
                                                                          0xc0000095;
                                                              local_b08 = pIVar53;
                                                              local_aec = pIVar47;
                                                              goto LAB_1002cd1e;
                                                            }
                                                            local_b14 = (IMAGE_DOS_HEADER *)
                                                                        (local_b0c->e_magic +
                                                                        (int)local_b20);
                                                            if (local_b14 < local_b20) {
                                                              local_aa8 = (IMAGE_DOS_HEADER *)
                                                                          0xc0000095;
                                                              local_b08 = pIVar53;
                                                              local_aec = pIVar47;
                                                              goto LAB_1002c542;
                                                            }
                                                            local_b24 = (IMAGE_DOS_HEADER *)
                                                                        (local_b24->e_magic + 1);
                                                          } while (local_b24 ==
                                                                   (IMAGE_DOS_HEADER *)0x0);
                                                          local_acc = *(IMAGE_DOS_HEADER **)
                                                                       local_b14;
                                                          if (&local_b14->e_cp < local_b14) {
                                                            local_aa8 = (IMAGE_DOS_HEADER *)
                                                                        0xc0000095;
                                                            local_b08 = pIVar53;
                                                            local_aec = pIVar47;
LAB_1002decf:
                                                            pIVar39 = local_af4;
                                                          }
                                                          else {
                                                            local_b08 = pIVar53;
                                                            local_aec = pIVar47;
                                                            if (local_b44 == (IMAGE_DOS_HEADER *)0x0
                                                               ) goto LAB_1002c154;
                                                            if (local_b4c < (word *)0x3) {
                                                              local_aa8 = (IMAGE_DOS_HEADER *)
                                                                          0xc000000d;
LAB_1002dec9:
                                                              goto LAB_1002decf;
                                                            }
                                                            local_b14 = local_b44;
                                                            local_b24 = (IMAGE_DOS_HEADER *)0x0;
                                                            local_ab8 = local_aac;
                                                            local_abc = pIVar47;
                                                            local_ad8 = pIVar53;
                                                            local_ae4 = local_af4;
                                                            do {
                                                              local_b0c = *(IMAGE_DOS_HEADER **)
                                                                           local_b14;
                                                              local_b20 = (IMAGE_DOS_HEADER *)
                                                                          &local_b14->e_cp;
                                                              local_b28 = pIVar56;
                                                              if (local_b20 < local_b14) {
                                                                local_aa8 = (IMAGE_DOS_HEADER *)
                                                                            0xc0000095;
                                                                goto LAB_1002c542;
                                                              }
                                                              local_b14 = (IMAGE_DOS_HEADER *)
                                                                          (local_b0c->e_magic +
                                                                          (int)local_b20);
                                                              if (local_b14 < local_b20)
                                                              goto LAB_1002def8;
                                                              local_b24 = (IMAGE_DOS_HEADER *)
                                                                          (local_b24->e_magic + 1);
                                                            } while (local_b24 <
                                                                     (IMAGE_DOS_HEADER *)0x2);
                                                            local_b24 = *(IMAGE_DOS_HEADER **)
                                                                         local_b14;
                                                            if ((((&local_b14->e_cp < local_b14) ||
                                                                 (local_b0c = (IMAGE_DOS_HEADER *)
                                                                              (local_acc->e_res2_10_
                                                                              + 4),
                                                                 local_b0c <
                                                                 (IMAGE_DOS_HEADER *)0x30)) ||
                                                                (local_b14 = (IMAGE_DOS_HEADER *)
                                                                             (local_acc->e_res2_10_
                                                                             + 6),
                                                                local_b14 < local_b0c)) ||
                                                               ((IMAGE_DOS_HEADER *)
                                                                (local_b24->e_magic +
                                                                (int)local_b14->e_magic) < local_b14
                                                               )) {
LAB_1002def8:
                                                              local_aa8 = (IMAGE_DOS_HEADER *)
                                                                          0xc0000095;
                                                              goto LAB_1002dec9;
                                                            }
                                                            if ((IMAGE_DOS_HEADER *)0x400000 <
                                                                (IMAGE_DOS_HEADER *)
                                                                (local_b24->e_magic +
                                                                (int)local_b14->e_magic)) {
                                                              local_aa8 = (IMAGE_DOS_HEADER *)
                                                                          0x8000ffff;
                                                              goto LAB_1002cd1e;
                                                            }
                                                            pcVar62 = local_b24->e_magic +
                                                                      (int)local_b14->e_magic;
                                                            DVar88 = 8;
                                                            local_ac0 = local_aac;
                                                            local_ad4 = pIVar47;
                                                            local_af8 = pIVar53;
                                                            local_b10 = local_af4;
                                                            local_ac8 = pIVar56;
                                                            pvVar38 = GetProcessHeap();
                                                            pIVar53 = HeapAlloc(pvVar38,DVar88,
                                                                                (SIZE_T)pcVar62);
                                                            local_aa8 = (IMAGE_DOS_HEADER *)
                                                                        0xd0000017;
                                                            local_af0 = pIVar73;
                                                            if (pIVar53 != (IMAGE_DOS_HEADER *)0x0)
                                                            {
                                                              local_aa8 = &IMAGE_DOS_HEADER_10000000
                                                              ;
                                                              local_af0 = pIVar53;
                                                            }
                                                            local_aac = local_ac0;
                                                            local_ab0 = local_ac8;
                                                            pIVar39 = local_b10;
                                                            if (pIVar53 == (IMAGE_DOS_HEADER *)0x0)
                                                            goto LAB_1002cd1e;
                                                            if ((local_ac8 !=
                                                                 (IMAGE_DOS_HEADER *)0x0) &&
                                                               (local_af0 != (IMAGE_DOS_HEADER *)0x0
                                                               )) {
                                                              pIVar66 = (IMAGE_DOS_HEADER *)
                                                                        (local_b24->e_magic +
                                                                        (int)local_b14->e_magic);
                                                              local_c04 = local_adc;
                                                              local_c0c = local_ac8;
                                                              local_bfc = 0;
                                                              local_c08 = local_af0;
                                                              local_c00 = pIVar66;
                                                              BVar41 = GetModuleHandleExW(1,
                                                  L"ntdll.dll",(HMODULE *)&local_bac);
                                                  if (BVar41 == 0) {
LAB_1002c4d2:
                                                    pIVar39 = (IMAGE_DOS_HEADER *)GetLastError();
                                                    local_aa8 = (IMAGE_DOS_HEADER *)
                                                                ((uint)pIVar39 & 0xffff | 0x80070000
                                                                );
                                                    if ((int)pIVar39 < 1) {
                                                      local_aa8 = pIVar39;
                                                    }
                                                    if (-1 < (int)local_aa8) {
                                                      local_aa8 = (IMAGE_DOS_HEADER *)0x80004005;
                                                    }
LAB_1002c509:
                                                    local_ae0 = pIVar66;
                                                    if (local_aa8 != (IMAGE_DOS_HEADER *)0xd0000023)
                                                    {
                                                      local_aac = local_ac0;
                                                      local_ab0 = local_ac8;
                                                      pIVar39 = local_b10;
                                                      pIVar66 = local_af8;
                                                      pIVar52 = local_ad4;
                                                      if ((int)local_aa8 < 0) goto LAB_1002cd1e;
                                                      goto LAB_1002c5d4;
                                                    }
                                                    local_aa8 = (IMAGE_DOS_HEADER *)0x8007007a;
LAB_1002c530:
                                                    local_aac = local_ac0;
                                                    pIVar56 = local_ac8;
                                                    pIVar39 = local_b10;
                                                    pIVar53 = local_af8;
                                                    pIVar47 = local_ad4;
                                                  }
                                                  else {
                                                    pFVar42 = GetProcAddress((HMODULE)local_bac,
                                                                                                                                                          
                                                  "NtQuerySystemInformation");
                                                  if (pFVar42 == (FARPROC)0x0) goto LAB_1002c4d2;
                                                  uVar93 = 0;
                                                  uVar90 = 0x14;
                                                  ppIVar76 = &local_c0c;
                                                  uVar86 = 0x86;
                                                  ATL::
                                                  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                                                  ::CallConstructors((ItemData *)0x86,(uint)ppIVar76
                                                                    );
                                                  uVar40 = (*pFVar42)(uVar86,ppIVar76,uVar90,uVar93)
                                                  ;
                                                  local_aa8 = (IMAGE_DOS_HEADER *)
                                                              (uVar40 | 0x10000000);
                                                  if ((int)local_aa8 < 0) goto LAB_1002c509;
                                                  local_ae0 = local_c00;
LAB_1002c5d4:
                                                  local_ab0 = local_ac8;
                                                  pIVar47 = local_ad4;
                                                  pIVar53 = local_af8;
                                                  local_b24 = (IMAGE_DOS_HEADER *)0x0;
                                                  if (local_ae0 < (IMAGE_DOS_HEADER *)&DAT_00000004)
                                                  {
LAB_1002c5df:
                                                    local_aa8 = (IMAGE_DOS_HEADER *)0xd000003e;
                                                    goto LAB_1002c530;
                                                  }
                                                  local_abc = *(IMAGE_DOS_HEADER **)local_af0;
                                                  if (&local_af0->e_cp < local_af0) {
                                                    local_aa8 = (IMAGE_DOS_HEADER *)0xd0000095;
                                                    goto LAB_1002c530;
                                                  }
                                                  local_af4 = local_b10;
                                                  if ((IMAGE_DOS_HEADER *)
                                                      (local_ae0[-1].e_program + 0x3c) < local_abc)
                                                  goto LAB_1002c5df;
                                                  local_ad0 = (IMAGE_DOS_HEADER *)
                                                              ((int)&local_af0->e_cp +
                                                              (int)local_abc->e_magic);
                                                  if (local_ad0 < &local_af0->e_cp) {
                                                    local_aa8 = (IMAGE_DOS_HEADER *)0xd0000095;
                                                    goto LAB_1002c530;
                                                  }
                                                  local_b20 = (IMAGE_DOS_HEADER *)&local_abc->e_cp;
                                                  pIVar66 = local_ac8;
                                                  if (local_b20 < &DAT_00000004) {
LAB_1002debf:
                                                    local_ac8 = pIVar66;
                                                    local_aa8 = (IMAGE_DOS_HEADER *)0xd0000095;
                                                    local_aac = local_ac0;
                                                    goto LAB_1002dec9;
                                                  }
                                                  local_b14 = local_ac8;
                                                  local_b28 = local_ac0;
                                                  if ((uint)((int)local_ae0 - (int)local_b20) < 4) {
LAB_1002c6b5:
                                                    local_ac8 = pIVar66;
                                                    local_aac = local_ac0;
                                                    local_aa8 = (IMAGE_DOS_HEADER *)0xd000003e;
                                                    pIVar39 = local_b10;
                                                    pIVar66 = local_af8;
                                                    pIVar52 = local_ad4;
                                                    goto LAB_1002cd1e;
                                                  }
                                                  local_adc = *(IMAGE_DOS_HEADER **)local_ad0;
                                                  if (&local_ad0->e_cp < local_ad0)
                                                  goto LAB_1002debf;
                                                  local_acc = (IMAGE_DOS_HEADER *)
                                                              &local_abc->e_cparhdr;
                                                  if (local_acc < local_b20) {
LAB_1002de8a:
                                                    local_aac = local_ac0;
                                                    local_aa8 = (IMAGE_DOS_HEADER *)0xd0000095;
                                                    goto LAB_1002cd18;
                                                  }
                                                  local_ac4 = local_ac8;
                                                  local_b20 = local_ac0;
                                                  if ((IMAGE_DOS_HEADER *)
                                                      ((int)local_ae0 - (int)local_acc) < local_adc)
                                                  goto LAB_1002c6b5;
                                                  local_b14 = (IMAGE_DOS_HEADER *)
                                                              ((int)&local_adc->e_cp +
                                                              (int)local_ad0);
                                                  if (local_b14 < &local_ad0->e_cp)
                                                  goto LAB_1002debf;
                                                  local_ab8 = (IMAGE_DOS_HEADER *)
                                                              ((int)local_acc +
                                                              (int)local_adc->e_magic);
                                                  if (local_ab8 < local_acc) goto LAB_1002de8a;
                                                  local_b08 = local_b10;
                                                  if ((uint)((int)local_ae0 - (int)local_ab8) < 4)
                                                  goto LAB_1002c6b5;
                                                  local_ad8 = *(IMAGE_DOS_HEADER **)local_b14;
                                                  pIVar66 = (IMAGE_DOS_HEADER *)&local_b14->e_cp;
                                                  if (pIVar66 < local_b14) goto LAB_1002debf;
                                                  if (local_ab8 <= &local_ab8->e_cp) {
                                                    local_afc = local_ac0;
                                                    local_ae4 = local_ac8;
                                                    if ((IMAGE_DOS_HEADER *)
                                                        ((int)local_ae0 - (int)&local_ab8->e_cp) <
                                                        local_ad8) goto LAB_1002c6b5;
                                                    local_b20 = (IMAGE_DOS_HEADER *)
                                                                ((int)&local_ad8->e_cp +
                                                                (int)local_ab8);
                                                    if (local_b20 < &local_ab8->e_cp)
                                                    goto LAB_1002debf;
                                                    local_aac = local_ac0;
                                                    local_b18 = local_af8;
                                                    local_b2c = local_ad4;
                                                    if ((local_ae0 != local_b20) ||
                                                       ((IMAGE_DOS_HEADER *)
                                                        (local_ad8->e_magic +
                                                         (int)local_adc->e_magic +
                                                        (int)&local_abc->e_maxalloc) != local_ae0))
                                                    {
                                                      local_aa8 = (IMAGE_DOS_HEADER *)0xd000003e;
                                                      local_ac8 = pIVar66;
                                                      goto LAB_1002c8f0;
                                                    }
                                                    SVar91 = 0x18;
                                                    DVar88 = 8;
                                                    local_ac8 = pIVar66;
                                                    pvVar38 = GetProcessHeap();
                                                    local_ae0 = HeapAlloc(pvVar38,DVar88,SVar91);
                                                    if (local_ae0 == (IMAGE_DOS_HEADER *)0x0) {
                                                      local_aac = local_afc;
                                                      local_aa8 = (IMAGE_DOS_HEADER *)0xc0000017;
                                                      local_b2c = local_ad4;
                                                      local_b18 = local_af8;
                                                      local_af4 = local_b08;
                                                      local_ab0 = local_ae4;
                                                      pIVar53 = local_af8;
                                                      pIVar47 = local_ad4;
LAB_1002cc64:
                                                      pIVar66 = pIVar73;
                                                    }
                                                    else {
                                                      local_aa8 = (IMAGE_DOS_HEADER *)0x0;
                                                      if (local_af0 !=
                                                          (IMAGE_DOS_HEADER *)0xfffffffc) {
                                                        DVar88 = 8;
                                                        *(IMAGE_DOS_HEADER **)local_ae0 = local_abc;
                                                        pIVar66 = local_abc;
                                                        pvVar38 = GetProcessHeap();
                                                        pvVar54 = HeapAlloc(pvVar38,DVar88,
                                                                            (SIZE_T)pIVar66);
                                                        if (pvVar54 != (LPVOID)0x0) {
                                                          *(LPVOID *)&local_ae0->e_cp = pvVar54;
                                                          local_aa8 = (IMAGE_DOS_HEADER *)0x0;
                                                          memcpy(*(void **)&local_ae0->e_cp,
                                                                 &local_af0->e_cp,(size_t)local_abc)
                                                          ;
                                                          goto LAB_1002ca44;
                                                        }
                                                        local_aac = local_afc;
                                                        local_b2c = local_ad4;
                                                        local_b18 = local_af8;
                                                        local_af4 = local_b08;
                                                        local_ab0 = local_ae4;
                                                        pIVar53 = local_af8;
                                                        pIVar47 = local_ad4;
LAB_1002cb26:
                                                        local_aa8 = (IMAGE_DOS_HEADER *)0xc0000017;
                                                        pvVar54 = *(LPVOID *)&local_ae0->e_cp;
                                                        if (pvVar54 != (LPVOID)0x0) {
                                                          DVar88 = 0;
                                                          pvVar38 = GetProcessHeap();
                                                          HeapFree(pvVar38,DVar88,pvVar54);
                                                          local_ae0->e_cp = 0;
                                                          local_ae0->e_crlc = 0;
                                                        }
                                                        pvVar54 = *(LPVOID *)&local_ae0->e_maxalloc;
                                                        if (pvVar54 != (LPVOID)0x0) {
                                                          DVar88 = 0;
                                                          pvVar38 = GetProcessHeap();
                                                          HeapFree(pvVar38,DVar88,pvVar54);
                                                          local_ae0->e_maxalloc = 0;
                                                          local_ae0->e_ss = 0;
                                                        }
                                                        pvVar54 = *(LPVOID *)&local_ae0->e_ip;
                                                        if (pvVar54 != (LPVOID)0x0) {
                                                          DVar88 = 0;
                                                          pvVar38 = GetProcessHeap();
                                                          HeapFree(pvVar38,DVar88,pvVar54);
                                                          local_ae0->e_ip = 0;
                                                          local_ae0->e_cs = 0;
                                                        }
                                                        DVar88 = 0;
                                                        pIVar66 = local_ae0;
                                                        pvVar38 = GetProcessHeap();
                                                        HeapFree(pvVar38,DVar88,pIVar66);
                                                        goto LAB_1002cc64;
                                                      }
                                                      local_aac = local_afc;
                                                      local_af4 = local_b08;
                                                      local_ae0->e_magic[0] = '\0';
                                                      local_ae0->e_magic[1] = '\0';
                                                      local_ae0->e_cblp = 0;
                                                      local_ae0->e_cp = 0;
                                                      local_ae0->e_crlc = 0;
                                                      local_b2c = local_ad4;
                                                      local_b18 = local_af8;
                                                      local_ab0 = local_ae4;
                                                      pIVar53 = local_af8;
                                                      pIVar47 = local_ad4;
LAB_1002ca44:
                                                      if (local_ad0 ==
                                                          (IMAGE_DOS_HEADER *)0xfffffffc) {
                                                        local_ae0->e_cparhdr = 0;
                                                        local_ae0->e_minalloc = 0;
                                                        local_ae0->e_maxalloc = 0;
                                                        local_ae0->e_ss = 0;
                                                      }
                                                      else {
                                                        DVar88 = 8;
                                                        *(IMAGE_DOS_HEADER **)&local_ae0->e_cparhdr
                                                             = local_adc;
                                                        pIVar66 = local_adc;
                                                        pvVar38 = GetProcessHeap();
                                                        pvVar54 = HeapAlloc(pvVar38,DVar88,
                                                                            (SIZE_T)pIVar66);
                                                        if (pvVar54 == (LPVOID)0x0)
                                                        goto LAB_1002cb26;
                                                        *(LPVOID *)&local_ae0->e_maxalloc = pvVar54;
                                                        local_aa8 = (IMAGE_DOS_HEADER *)0x0;
                                                        memcpy(*(void **)&local_ae0->e_maxalloc,
                                                               &local_ad0->e_cp,(size_t)local_adc);
                                                        local_b2c = pIVar47;
                                                        local_b18 = pIVar53;
                                                      }
                                                      if (local_ac8 == (IMAGE_DOS_HEADER *)0x0) {
                                                        local_ae0->e_sp = 0;
                                                        local_ae0->e_csum = 0;
                                                        local_ae0->e_ip = 0;
                                                        local_ae0->e_cs = 0;
                                                      }
                                                      else {
                                                        DVar88 = 8;
                                                        *(IMAGE_DOS_HEADER **)&local_ae0->e_sp =
                                                             local_ad8;
                                                        pIVar66 = local_ad8;
                                                        pvVar38 = GetProcessHeap();
                                                        pvVar54 = HeapAlloc(pvVar38,DVar88,
                                                                            (SIZE_T)pIVar66);
                                                        if (pvVar54 == (LPVOID)0x0)
                                                        goto LAB_1002cb26;
                                                        *(LPVOID *)&local_ae0->e_ip = pvVar54;
                                                        local_aa8 = (IMAGE_DOS_HEADER *)0x0;
                                                        memcpy(pvVar54,local_ac8,(size_t)local_ad8);
                                                        local_b2c = pIVar47;
                                                        local_b18 = pIVar53;
                                                      }
                                                      pIVar66 = local_ae0;
                                                      local_b24 = local_ae0;
                                                    }
                                                    if ((int)local_aa8 < 0) {
                                                      local_ae8 = (IMAGE_DOS_HEADER *)0x0;
                                                      if (pIVar66 != (IMAGE_DOS_HEADER *)0x0) {
                                                        pvVar54 = *(LPVOID *)&pIVar66->e_cp;
                                                        if (pvVar54 != (LPVOID)0x0) {
                                                          DVar88 = 0;
                                                          pvVar38 = GetProcessHeap();
                                                          HeapFree(pvVar38,DVar88,pvVar54);
                                                          local_b24->e_cp = 0;
                                                          local_b24->e_crlc = 0;
                                                          pIVar66 = local_b24;
                                                        }
                                                        pvVar54 = *(LPVOID *)&pIVar66->e_maxalloc;
                                                        if (pvVar54 != (LPVOID)0x0) {
                                                          DVar88 = 0;
                                                          pvVar38 = GetProcessHeap();
                                                          HeapFree(pvVar38,DVar88,pvVar54);
                                                          local_b24->e_maxalloc = 0;
                                                          local_b24->e_ss = 0;
                                                          pIVar66 = local_b24;
                                                        }
                                                        pvVar54 = *(LPVOID *)&pIVar66->e_ip;
                                                        if (pvVar54 != (LPVOID)0x0) {
                                                          DVar88 = 0;
                                                          pvVar38 = GetProcessHeap();
                                                          HeapFree(pvVar38,DVar88,pvVar54);
                                                          local_b24->e_ip = 0;
                                                          local_b24->e_cs = 0;
                                                          pIVar66 = local_b24;
                                                        }
                                                        DVar88 = 0;
                                                        pvVar38 = GetProcessHeap();
                                                        HeapFree(pvVar38,DVar88,pIVar66);
                                                        goto LAB_1002ccf1;
                                                      }
                                                    }
                                                    else {
                                                      pIVar73 = pIVar66;
LAB_1002ccf1:
                                                      local_ae8 = pIVar73;
                                                    }
                                                    local_aa8 = (IMAGE_DOS_HEADER *)
                                                                ((uint)local_aa8 | 0x10000000);
                                                    if (-1 < (int)local_aa8) {
                                                      if (((local_ae8 == (IMAGE_DOS_HEADER *)0x0) ||
                                                          (local_aec = *(IMAGE_DOS_HEADER **)
                                                                        &local_ae8->e_cp,
                                                          local_aec == (IMAGE_DOS_HEADER *)0x0)) ||
                                                         (*(size_t *)local_ae8 == 0)) {
                                                        local_aa8 = (IMAGE_DOS_HEADER *)0xd000000d;
                                                      }
                                                      else {
                                                        pIVar66 = (IMAGE_DOS_HEADER *)
                                                                  (*(size_t *)local_ae8 - 8);
                                                        DVar88 = 0;
                                                        local_b04 = pIVar66;
                                                        pvVar38 = GetProcessHeap();
                                                        pIVar66 = HeapAlloc(pvVar38,DVar88,
                                                                            (SIZE_T)pIVar66);
                                                        if (pIVar66 != (IMAGE_DOS_HEADER *)0x0) {
                                                          uVar40 = 0;
                                                          local_380 = 0xab69605e;
                                                          local_37c = 0x7f1137f;
                                                          local_ac8 = local_aec;
                                                          local_b14 = (IMAGE_DOS_HEADER *)
                                                                      ((uint)local_b04 & 7);
                                                          local_b10 = (IMAGE_DOS_HEADER *)0x0;
                                                          local_b24 = pIVar66;
                                                          if (local_b14 == (IMAGE_DOS_HEADER *)0x0)
                                                          {
                                                            local_aa8 = (IMAGE_DOS_HEADER *)0x0;
                                                            local_ac0 = (IMAGE_DOS_HEADER *)0x0;
                                                          }
                                                          else {
                                                            local_b58 = 0;
                                                            local_acc = (IMAGE_DOS_HEADER *)0x0;
                                                            if (local_b14 == (IMAGE_DOS_HEADER *)0x0
                                                               ) {
                                                              local_ac0 = (IMAGE_DOS_HEADER *)
                                                                          0x92f65a5;
                                                              local_b10 = (IMAGE_DOS_HEADER *)0x0;
                                                              local_b58 = 0;
LAB_1002d77f:
                                                              local_aa8 = (IMAGE_DOS_HEADER *)0x0;
                                                              bVar57 = ('\x04' - (char)local_b14) *
                                                                       '\b';
                                                              local_ac0 = (IMAGE_DOS_HEADER *)
                                                                          (((uint)local_ac0 >>
                                                                           (bVar57 & 0x1f)) <<
                                                                          (bVar57 & 0x1f));
                                                            }
                                                            else {
                                                              do {
                                                                if (local_acc <
                                                                    (IMAGE_DOS_HEADER *)0x4) {
                                                                  local_adc = (IMAGE_DOS_HEADER *)
                                                                              ((uint)(byte)local_ac8
                                                  ->e_magic[0] << ((byte)local_b3c - 0x20 & 0x1f));
                                                  local_b10 = (IMAGE_DOS_HEADER *)
                                                              ((uint)local_b10 | (uint)local_adc);
                                                  }
                                                  else {
                                                    local_adc = (IMAGE_DOS_HEADER *)
                                                                ((uint)(byte)local_ac8->e_magic[0]
                                                                << ((byte)local_b3c & 0x1f));
                                                    local_b58 = local_b58 | (uint)local_adc;
                                                  }
                                                  local_ac8 = (IMAGE_DOS_HEADER *)
                                                              (local_ac8->e_magic + 1);
                                                  local_acc = (IMAGE_DOS_HEADER *)
                                                              (local_acc->e_magic + 1);
                                                  local_b3c = (IMAGE_DOS_HEADER *)
                                                              (local_b3c[-1].e_program + 0x38);
                                                  } while ((int)local_acc < (int)local_b14);
                                                  local_ac0 = (IMAGE_DOS_HEADER *)
                                                              ((uint)local_b10 ^ 0x92f65a5);
                                                  local_acc = (IMAGE_DOS_HEADER *)0x0;
                                                  local_b3c = local_ac0;
                                                  local_ab8 = (IMAGE_DOS_HEADER *)
                                                              (local_b58 ^ 0x699a899c);
                                                  do {
                                                    if ((int)local_acc < 4) {
                                                      pIVar39 = (IMAGE_DOS_HEADER *)
                                                                ((uint)local_b3c >> 0x18 |
                                                                (int)local_b3c << 8);
                                                      local_b3c = pIVar39;
                                                    }
                                                    else {
                                                      pIVar39 = (IMAGE_DOS_HEADER *)
                                                                ((uint)local_ab8 >> 0x18 |
                                                                (int)local_ab8 << 8);
                                                      local_ab8 = pIVar39;
                                                    }
                                                    pIVar73 = (IMAGE_DOS_HEADER *)
                                                              (local_b24->e_magic + 1);
                                                    local_b24->e_magic[0] = (byte)pIVar39;
                                                    local_acc = (IMAGE_DOS_HEADER *)
                                                                (local_acc->e_magic + 1);
                                                    local_b24 = pIVar73;
                                                  } while ((int)local_acc < (int)local_b14);
                                                  local_b18 = pIVar53;
                                                  local_b2c = pIVar47;
                                                  if (local_b14 < (IMAGE_DOS_HEADER *)&DAT_00000005)
                                                  {
                                                    local_aa8 = (IMAGE_DOS_HEADER *)0x0;
                                                    if (local_b14 <
                                                        (IMAGE_DOS_HEADER *)&DAT_00000004)
                                                    goto LAB_1002d77f;
                                                  }
                                                  else {
                                                    bVar57 = ('\b' - (char)local_b14) * '\b';
                                                    local_aa8 = (IMAGE_DOS_HEADER *)
                                                                (((local_b58 ^ 0x699a899c) >>
                                                                 (bVar57 & 0x1f)) << (bVar57 & 0x1f)
                                                                );
                                                  }
                                                  }
                                                  }
                                                  local_b20 = (IMAGE_DOS_HEADER *)
                                                              ((uint)local_b04 >> 3);
                                                  if (local_b20 != (IMAGE_DOS_HEADER *)0x0) {
                                                    local_ad4 = (IMAGE_DOS_HEADER *)0xab69;
                                                    local_adc = (IMAGE_DOS_HEADER *)0x7f1;
                                                    local_afc = (IMAGE_DOS_HEADER *)0x137f;
                                                    local_af8 = (IMAGE_DOS_HEADER *)0x605e;
                                                    local_ad0 = (IMAGE_DOS_HEADER *)
                                                                ((int)&local_b24->e_crlc + 1);
                                                    local_b14 = (IMAGE_DOS_HEADER *)
                                                                &local_ac8->e_cblp;
                                                    do {
                                                      pwVar48 = (word *)((int)local_b14 + 8);
                                                      pIVar39 = (IMAGE_DOS_HEADER *)
                                                                CONCAT31(CONCAT21(CONCAT11(((
                                                  IMAGE_DOS_HEADER *)((int)local_b14 + -2))->e_magic
                                                  [0],*(char *)((int)local_b14 + -1)),
                                                  local_b14->e_magic[0]),
                                                  *(undefined1 *)((int)local_b14 + 1));
                                                  uVar72 = CONCAT31(CONCAT21(CONCAT11((char)*(word *
                                                  )((int)local_b14 + 2),
                                                  *(undefined1 *)((int)local_b14 + 3)),
                                                  (char)*(word *)((int)local_b14 + 4)),
                                                  *(undefined1 *)((int)local_b14 + 5));
                                                  uVar69 = (uint)local_aa8 ^ uVar72 ^ 0xab69605e ^
                                                           (uint)local_ac0 ^ (uint)pIVar39 ^
                                                           0x7f1137f;
                                                  uVar68 = (uint)local_ac0 ^ (uint)pIVar39 ^
                                                           (uVar69 + 0x54969fa2 >> 0x1b |
                                                           (uVar69 + 0x54969fa2) * 0x20) * 0x137f +
                                                           (uVar69 >> 0x16 | uVar69 << 10);
                                                  uVar69 = uVar69 ^ (uVar68 + 0x7f1137f >> 9 |
                                                                    (uVar68 + 0x7f1137f) * 0x800000)
                                                                    * 0xab69 -
                                                                    (uVar68 >> 0x1e | uVar68 << 2);
                                                  uVar68 = uVar68 ^ (uVar69 - 0x137f) * 0x605e -
                                                                    (uVar69 >> 0xd);
                                                  uVar69 = uVar69 ^ (uVar68 >> 0x1a |
                                                                    (uVar68 ^ 0xab69) << 6) * 0x7f1
                                                                    - (uVar68 >> 0x1e | uVar68 << 2)
                                                  ;
                                                  uVar68 = uVar68 ^ 0x7f1137f -
                                                                    (uVar69 ^ 0xab69605e);
                                                  uVar69 = uVar69 ^ (uVar68 >> 6 | uVar68 << 0x1a) ^
                                                                    (uVar68 ^ 0x137f) * 0xab69;
                                                  uVar68 = uVar68 ^ (uVar69 + 0x7f1137f >> 0xf |
                                                                    (uVar69 + 0x7f1137f) * 0x20000)
                                                                    * 0x605e +
                                                                    (uVar69 >> 0x1e | uVar69 << 2);
                                                  uVar69 = uVar69 ^ (uVar68 + 0x54969fa2 >> 0xe |
                                                                    (uVar68 + 0x54969fa2) * 0x40000)
                                                                    * 0x7f1 - (uVar68 >> 0x18 |
                                                                              uVar68 << 8);
                                                  uVar68 = uVar68 ^ ((uVar69 ^ 0xab69605e) >> 0xc |
                                                                    (uVar69 ^ 0xab69605e) << 0x14) *
                                                                    0x137f ^ (uVar69 >> 10 |
                                                                             uVar69 << 0x16);
                                                  uVar69 = uVar69 ^ (uVar68 ^ 0x7f1) * 0xab69 ^
                                                                    uVar68 >> 10;
                                                  uVar67 = ~uVar69;
                                                  uVar68 = uVar68 ^ ((uVar67 >> 5 | uVar67 << 0x1b)
                                                                    + 0x605e) * 0x7f1;
                                                  uVar69 = uVar69 ^ uVar68 - 0x7f1 ^ 0xab69605e;
                                                  uVar68 = uVar68 ^ (uVar69 >> 0x1e |
                                                                    (uVar69 ^ 0x7f1) << 2) * 0x137f
                                                                    + (uVar69 >> 2);
                                                  uVar69 = uVar69 ^ (uVar68 + 0xf80eec81 >> 6 |
                                                                    (uVar68 + 0xf80eec81) *
                                                                    0x4000000) * 0xab69 +
                                                                    (uVar68 >> 0x19 | uVar68 << 7);
                                                  uVar68 = uVar68 ^ (uVar69 >> 9 | uVar69 << 0x17) +
                                                                    (uVar69 ^ 0x137f) * 0x605e;
                                                  uVar69 = uVar69 ^ (uVar68 >> 0x1b |
                                                                    (uVar68 ^ 0xab69) << 5) * 0x7f1
                                                                    + (uVar68 >> 0x19 | uVar68 << 7)
                                                  ;
                                                  uVar68 = uVar68 ^ uVar69 ^ 0xac987321;
                                                  uVar69 = uVar69 ^ ((uVar68 >> 3 | uVar68 << 0x1d)
                                                                    - 0xab69) * 0x137f;
                                                  uVar68 = uVar68 ^ (uVar69 + 0xf80eec81 >> 1) *
                                                                    0x605e - (uVar69 >> 6 |
                                                                             uVar69 << 0x1a);
                                                  uVar69 = uVar69 ^ (uVar68 + 0xab69605e >> 0x1d |
                                                                    (uVar68 + 0xab69605e) * 8) *
                                                                    0x7f1 + (uVar68 >> 0x12 |
                                                                            uVar68 << 0xe);
                                                  uVar68 = uVar68 ^ (uVar69 + 0xab69605e >> 0x11 |
                                                                    (uVar69 + 0xab69605e) * 0x8000)
                                                                    * 0x137f -
                                                                    (uVar69 >> 0xe | uVar69 << 0x12)
                                                  ;
                                                  uVar69 = uVar69 ^ (uVar68 ^ 0x605e) * 0xab69 ^
                                                                    uVar68 >> 3;
                                                  local_ac0 = (IMAGE_DOS_HEADER *)
                                                              (uVar68 ^ (uVar69 >> 0x1c |
                                                                        (uVar69 ^ 0x7f1137f) << 4) *
                                                                        0x605e ^ (uVar69 >> 0x1e |
                                                                                 uVar69 << 2) ^
                                                                        (uint)local_b10);
                                                  local_aa8 = (IMAGE_DOS_HEADER *)
                                                              (uVar69 ^ local_b58);
                                                  *(char *)((int)local_ad0 + -4) = (char)local_ac0;
                                                  local_ad0->e_magic[0] = (char)local_aa8;
                                                  *(char *)((int)local_ad0 + -5) =
                                                       (char)((uint)local_ac0 >> 8);
                                                  *(char *)((int)local_ad0 + -1) =
                                                       (char)((uint)local_aa8 >> 8);
                                                  *(char *)((int)local_ad0 + -6) =
                                                       (char)((uint)local_ac0 >> 0x10);
                                                  *(char *)((int)local_ad0 + -2) =
                                                       (char)((uint)local_aa8 >> 0x10);
                                                  *(char *)((int)local_ad0 + -7) =
                                                       (char)((uint)local_ac0 >> 0x18);
                                                  *(char *)((int)local_ad0 + -3) =
                                                       (char)((uint)local_aa8 >> 0x18);
                                                  local_ad0 = (IMAGE_DOS_HEADER *)
                                                              ((int)local_ad0 + 8);
                                                  local_b20 = (IMAGE_DOS_HEADER *)
                                                              ((int)local_b20 - 1);
                                                  local_b58 = uVar72;
                                                  local_b14 = (IMAGE_DOS_HEADER *)pwVar48;
                                                  local_b10 = pIVar39;
                                                  } while (local_b20 != (IMAGE_DOS_HEADER *)0x0);
                                                  pIVar53 = local_b18;
                                                  pIVar47 = local_b2c;
                                                  }
                                                  pIVar39 = (IMAGE_DOS_HEADER *)0x0;
                                                  if (local_b04 != (IMAGE_DOS_HEADER *)0x0) {
                                                    do {
                                                      uVar40 = (uint)(byte)((byte)uVar40 ^
                                                                           pIVar66->e_magic
                                                                           [(int)pIVar39->e_magic]);
                                                      pIVar39 = (IMAGE_DOS_HEADER *)
                                                                (pIVar39->e_magic + 1);
                                                    } while (pIVar39 < local_b04);
                                                    pIVar53 = local_b18;
                                                  }
                                                  local_b08 = local_ab0;
                                                  local_b50 = local_aac;
                                                  local_b28 = local_af4;
                                                  local_b40 = local_ae8;
                                                  local_b0c = (IMAGE_DOS_HEADER *)0x0;
                                                  local_b1c = pIVar47;
                                                  local_b00 = pIVar66;
                                                  local_b20 = pIVar53;
                                                  if ((uVar40 == *(uint *)(local_aec->e_magic +
                                                                          (int)local_b04->e_magic))
                                                     && (*(int *)((int)&local_b04->e_cp +
                                                                 (int)local_aec) == 0)) {
                                                    local_acc = local_ae8;
                                                    pIVar39 = local_af4;
                                                    if (local_b04 <
                                                        (IMAGE_DOS_HEADER *)&DAT_00000004) {
LAB_1002d74a:
                                                      local_aa8 = (IMAGE_DOS_HEADER *)0xc000003e;
                                                      local_b24 = pIVar66;
                                                      goto LAB_1002de0a;
                                                    }
                                                    local_b40 = *(IMAGE_DOS_HEADER **)pIVar66;
                                                    local_b14 = (IMAGE_DOS_HEADER *)&pIVar66->e_cp;
                                                    local_b24 = pIVar66;
                                                    if (local_b14 < pIVar66) {
LAB_1002ddd0:
                                                      local_aa8 = (IMAGE_DOS_HEADER *)0xc0000095;
LAB_1002ddda:
                                                      goto LAB_1002de04;
                                                    }
                                                    if (local_b04[-1].e_program + 0x3c <
                                                        &DAT_00000004) {
                                                      local_aa8 = (IMAGE_DOS_HEADER *)0xc000003e;
LAB_1002d81f:
LAB_1002de04:
                                                      local_ae8 = local_acc;
                                                    }
                                                    else {
                                                      pIVar73 = *(IMAGE_DOS_HEADER **)local_b14;
                                                      pwVar48 = &pIVar66->e_cparhdr;
                                                      local_b3c = pIVar73;
                                                      local_ae0 = (IMAGE_DOS_HEADER *)pwVar48;
                                                      if (pwVar48 < local_b14) {
                                                        local_aa8 = (IMAGE_DOS_HEADER *)0xc0000095;
                                                        goto LAB_1002d81f;
                                                      }
                                                      local_ac8 = local_ab0;
                                                      local_abc = local_ae8;
                                                      local_b14 = pIVar66;
                                                      if ((IMAGE_DOS_HEADER *)
                                                          (local_b04[-1].e_program + 0x38) < pIVar73
                                                         ) goto LAB_1002d74a;
                                                      if (&pIVar73->e_cparhdr < (word *)0x8)
                                                      goto LAB_1002ddd0;
                                                      local_ac0 = (IMAGE_DOS_HEADER *)
                                                                  (pIVar73->e_magic + (int)pwVar48);
                                                      if (((IMAGE_DOS_HEADER *)
                                                           (local_b04->e_magic +
                                                           (int)pIVar66->e_magic) < local_ac0) ||
                                                         ((ItemData *)0x7 <
                                                          (ItemData *)
                                                          ((int)local_b04 + (-8 - (int)pIVar73)))) {
                                                        local_aa8 = (IMAGE_DOS_HEADER *)0xc000003e;
                                                        goto LAB_1002de04;
                                                      }
                                                      local_afc = (IMAGE_DOS_HEADER *)0x0;
                                                      local_b24 = (IMAGE_DOS_HEADER *)0x0;
                                                      local_ab8 = (IMAGE_DOS_HEADER *)pwVar48;
                                                      if (pwVar48 != (word *)0x0) {
                                                        if (local_ac0 < pwVar48) {
                                                          local_aa8 = (IMAGE_DOS_HEADER *)0xc0000095
                                                          ;
                                                          goto LAB_1002de04;
                                                        }
                                                        while (local_ae0 < local_ac0) {
                                                          local_adc = local_af4;
                                                          local_b0c = (IMAGE_DOS_HEADER *)
                                                                      &local_ae0->e_cp;
                                                          local_abc = local_aac;
                                                          local_ad0 = local_ab0;
                                                          if (local_b0c < local_ae0) {
                                                            local_aa8 = (IMAGE_DOS_HEADER *)
                                                                        0xc0000095;
                                                            local_ae4 = pIVar53;
                                                            local_ad8 = pIVar47;
                                                            goto LAB_1002de0a;
                                                          }
                                                          if (local_ac0 < local_b0c) {
                                                            local_aa8 = (IMAGE_DOS_HEADER *)
                                                                        0xc000000d;
LAB_1002dba9:
                                                            local_ae4 = pIVar53;
                                                            local_ad8 = pIVar47;
                                                            goto LAB_1002de04;
                                                          }
                                                          local_b0c = (IMAGE_DOS_HEADER *)
                                                                      (*(size_t *)local_ae0 + 4);
                                                          if (local_b0c <
                                                              (IMAGE_DOS_HEADER *)&DAT_00000004) {
                                                            local_aa8 = (IMAGE_DOS_HEADER *)
                                                                        0xc0000095;
                                                            goto LAB_1002dba9;
                                                          }
                                                          local_b0c = (IMAGE_DOS_HEADER *)
                                                                      (local_ae0->e_magic +
                                                                      (int)local_b0c->e_magic);
                                                          local_ae4 = pIVar53;
                                                          local_ad8 = pIVar47;
                                                          if (local_b0c < local_ae0)
                                                          goto LAB_1002ddd0;
                                                          if (local_ac0 < local_b0c) {
                                                            local_aa8 = (IMAGE_DOS_HEADER *)
                                                                        0xc000000d;
                                                            local_ae0 = local_b0c;
                                                            goto LAB_1002ddda;
                                                          }
                                                          local_b24 = (IMAGE_DOS_HEADER *)
                                                                      (local_b24->e_magic + 1);
                                                          local_ae0 = local_b0c;
                                                        }
                                                        if (local_ae0 != local_ac0) {
                                                          local_aa8 = (IMAGE_DOS_HEADER *)0xc000000d
                                                          ;
                                                          goto LAB_1002de0a;
                                                        }
                                                      }
                                                      local_aa8 = (IMAGE_DOS_HEADER *)0x0;
                                                      local_adc = local_af4;
                                                      local_ad0 = local_ab0;
                                                      local_abc = local_aac;
                                                      local_ae4 = pIVar53;
                                                      local_ad8 = pIVar47;
                                                      if (pIVar73 != (IMAGE_DOS_HEADER *)0x0) {
                                                        DVar88 = 8;
                                                        pvVar38 = GetProcessHeap();
                                                        local_afc = HeapAlloc(pvVar38,DVar88,
                                                                              (SIZE_T)pIVar73);
                                                        if (local_afc == (IMAGE_DOS_HEADER *)0x0) {
                                                          local_aa8 = (IMAGE_DOS_HEADER *)0xc0000017
                                                          ;
                                                          pIVar39 = local_af4;
                                                          goto LAB_1002de0a;
                                                        }
                                                      }
                                                      pIVar66 = local_afc;
                                                      local_aa8 = (IMAGE_DOS_HEADER *)0x0;
                                                      if (local_ab8 != (IMAGE_DOS_HEADER *)0x0) {
                                                        memcpy(local_afc,local_ab8,(size_t)local_b3c
                                                              );
                                                      }
                                                      local_bbc = pIVar66;
                                                      local_bc4 = local_b24;
                                                      local_b00 = local_b14;
                                                      local_ae8 = local_acc;
                                                      local_aac = local_abc;
                                                      local_ab0 = local_ad0;
                                                      pIVar39 = local_adc;
                                                      pIVar53 = local_ae4;
                                                      pIVar47 = local_ad8;
                                                      if (-1 < (int)local_aa8) {
                                                        local_b00 = local_b14;
                                                        pIVar39 = local_adc;
                                                        if (local_b40 != local_b24) {
                                                          local_aa8 = (IMAGE_DOS_HEADER *)0xc000003e
                                                          ;
                                                          local_b00 = local_b14;
                                                          pIVar39 = local_adc;
                                                          goto LAB_1002de04;
                                                        }
                                                      }
                                                    }
LAB_1002de0a:
                                                    local_aa8 = (IMAGE_DOS_HEADER *)
                                                                ((uint)local_aa8 | 0x10000000);
                                                    pIVar66 = pIVar53;
                                                    pIVar52 = pIVar47;
                                                    goto LAB_1002cd1e;
                                                  }
                                                  DVar88 = 0;
                                                  pvVar38 = GetProcessHeap();
                                                  HeapFree(pvVar38,DVar88,pIVar66);
                                                  }
                                                  local_b00 = (IMAGE_DOS_HEADER *)0x0;
                                                  local_aa8 = (IMAGE_DOS_HEADER *)0xd0000001;
                                                  }
                                                  }
LAB_1002cd18:
                                                  pIVar39 = local_af4;
                                                  pIVar66 = pIVar53;
                                                  pIVar52 = pIVar47;
                                                  goto LAB_1002cd1e;
                                                  }
                                                  local_aac = local_ac0;
                                                  local_aa8 = (IMAGE_DOS_HEADER *)0xd0000095;
                                                  pIVar56 = local_ac8;
                                                  pIVar39 = local_b10;
                                                  local_ac8 = pIVar66;
                                                  }
LAB_1002c542:
                                                  pIVar66 = pIVar53;
                                                  pIVar52 = pIVar47;
                                                  local_ab0 = pIVar56;
                                                  goto LAB_1002cd1e;
                                                  }
                                                  local_aa8 = (IMAGE_DOS_HEADER *)0x80070057;
                                                  local_ab0 = local_ac8;
LAB_1002c8f0:
                                                  pIVar39 = local_b10;
                                                  pIVar53 = local_af8;
                                                  pIVar47 = local_ad4;
                                                  local_aac = local_ac0;
                                                  }
                                                  pIVar66 = pIVar53;
                                                  pIVar52 = pIVar47;
                                                  goto LAB_1002cd1e;
                                                  }
                                                  }
LAB_1002c154:
                                                  local_aa8 = (IMAGE_DOS_HEADER *)0xc000000d;
                                                  goto LAB_1002cd1e;
                                                  }
                                                  }
                                                }
                                                local_aa8 = (IMAGE_DOS_HEADER *)0xd0000095;
                                                pIVar39 = local_ac4;
                                              }
                                            }
                                          }
LAB_1002cd1e:
                                          pIVar47 = pIVar39;
                                          if (pIVar39 != (IMAGE_DOS_HEADER *)0x0) goto LAB_1002cd22;
                                        }
                                        if (local_aac != (IMAGE_DOS_HEADER *)0x0) {
                                          pvVar54 = *(LPVOID *)&local_aac->e_cp;
                                          if (pvVar54 != (LPVOID)0x0) {
                                            DVar88 = 0;
                                            pvVar38 = GetProcessHeap();
                                            HeapFree(pvVar38,DVar88,pvVar54);
                                            local_aac->e_cp = 0;
                                            local_aac->e_crlc = 0;
                                          }
                                          pvVar54 = *(LPVOID *)&local_aac->e_maxalloc;
                                          if (pvVar54 != (LPVOID)0x0) {
                                            DVar88 = 0;
                                            pvVar38 = GetProcessHeap();
                                            HeapFree(pvVar38,DVar88,pvVar54);
                                            local_aac->e_maxalloc = 0;
                                            local_aac->e_ss = 0;
                                          }
                                          pvVar54 = *(LPVOID *)&local_aac->e_ip;
                                          if (pvVar54 != (LPVOID)0x0) {
                                            DVar88 = 0;
                                            pvVar38 = GetProcessHeap();
                                            HeapFree(pvVar38,DVar88,pvVar54);
                                            local_aac->e_ip = 0;
                                            local_aac->e_cs = 0;
                                          }
                                          DVar88 = 0;
                                          pIVar39 = local_aac;
                                          pvVar38 = GetProcessHeap();
                                          HeapFree(pvVar38,DVar88,pIVar39);
                                        }
                                        if (local_ab0 != (IMAGE_DOS_HEADER *)0x0) {
                                          DVar88 = 0;
                                          pIVar39 = local_ab0;
                                          pvVar38 = GetProcessHeap();
                                          HeapFree(pvVar38,DVar88,pIVar39);
                                        }
                                        if (local_af0 != (IMAGE_DOS_HEADER *)0x0) {
                                          DVar88 = 0;
                                          pIVar39 = local_af0;
                                          pvVar38 = GetProcessHeap();
                                          HeapFree(pvVar38,DVar88,pIVar39);
                                        }
                                        if (local_ae8 != (IMAGE_DOS_HEADER *)0x0) {
                                          pvVar54 = *(LPVOID *)&local_ae8->e_cp;
                                          if (pvVar54 != (LPVOID)0x0) {
                                            DVar88 = 0;
                                            pvVar38 = GetProcessHeap();
                                            HeapFree(pvVar38,DVar88,pvVar54);
                                            local_ae8->e_cp = 0;
                                            local_ae8->e_crlc = 0;
                                          }
                                          pvVar54 = *(LPVOID *)&local_ae8->e_maxalloc;
                                          if (pvVar54 != (LPVOID)0x0) {
                                            DVar88 = 0;
                                            pvVar38 = GetProcessHeap();
                                            HeapFree(pvVar38,DVar88,pvVar54);
                                            local_ae8->e_maxalloc = 0;
                                            local_ae8->e_ss = 0;
                                          }
                                          pvVar54 = *(LPVOID *)&local_ae8->e_ip;
                                          if (pvVar54 != (LPVOID)0x0) {
                                            DVar88 = 0;
                                            pvVar38 = GetProcessHeap();
                                            HeapFree(pvVar38,DVar88,pvVar54);
                                            local_ae8->e_ip = 0;
                                            local_ae8->e_cs = 0;
                                          }
                                          DVar88 = 0;
                                          pIVar39 = local_ae8;
                                          pvVar38 = GetProcessHeap();
                                          HeapFree(pvVar38,DVar88,pIVar39);
                                        }
                                        if (local_b00 != (IMAGE_DOS_HEADER *)0x0) {
                                          DVar88 = 0;
                                          pIVar39 = local_b00;
                                          pvVar38 = GetProcessHeap();
                                          HeapFree(pvVar38,DVar88,pIVar39);
                                        }
                                        pIVar39 = local_aa8;
                                      }
                                      pIVar73 = pIVar52;
                                      if (-1 < (int)pIVar39) {
                                        if (local_bc4 != (IMAGE_DOS_HEADER *)0x0) {
                                          if (local_bbc != (IMAGE_DOS_HEADER *)0x0) {
                                            if (local_bc4 != (IMAGE_DOS_HEADER *)0x0) {
                                              local_b0c = *(IMAGE_DOS_HEADER **)local_bbc;
                                              local_b40 = (IMAGE_DOS_HEADER *)&local_bbc->e_cp;
                                              if (local_bbc <= local_b40) {
                                                pwVar48 = (word *)0x0;
                                                if (local_b0c != (IMAGE_DOS_HEADER *)0x0) {
                                                  pwVar48 = (word *)local_b40;
                                                }
                                                if (local_b0c == (IMAGE_DOS_HEADER *)&DAT_00000004)
                                                {
                                                  if (-1 < *(int *)pwVar48) {
                                                    if (local_bbc != (IMAGE_DOS_HEADER *)0x0) {
                                                      if ((IMAGE_DOS_HEADER *)0x1 < local_bc4) {
                                                        local_b20 = (IMAGE_DOS_HEADER *)0x0;
                                                        pIVar39 = local_bbc;
                                                        do {
                                                          pwVar48 = &pIVar39->e_cp;
                                                          if (pwVar48 < pIVar39) break;
                                                          pIVar39 = (IMAGE_DOS_HEADER *)
                                                                    ((int)pwVar48 +
                                                                    *(size_t *)pIVar39);
                                                          if (pIVar39 < pwVar48) break;
                                                          local_b20 = (IMAGE_DOS_HEADER *)
                                                                      (local_b20->e_magic + 1);
                                                        } while (local_b20 ==
                                                                 (IMAGE_DOS_HEADER *)0x0);
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              else {
                                local_b20 = (IMAGE_DOS_HEADER *)0x0;
                                pIVar53 = local_b44;
                                pIVar47 = local_b44;
                                if (local_b4c != (IMAGE_DOS_HEADER *)0xffffffff) {
                                  do {
                                    if (*(size_t *)pIVar53 + 4 < 4) goto LAB_1002afcc;
                                    pIVar47 = (IMAGE_DOS_HEADER *)
                                              (pIVar53->e_magic + *(size_t *)pIVar53 + 4);
                                    if (pIVar47 < pIVar53) goto LAB_1002afcc;
                                    local_b20 = (IMAGE_DOS_HEADER *)(local_b20->e_magic + 1);
                                    pIVar53 = pIVar47;
                                  } while (local_b20 < (IMAGE_DOS_HEADER *)(local_b4c->e_magic + 1))
                                  ;
                                }
                                if (pIVar47 <= &pIVar47->e_cp) {
                                  if (&pIVar47->e_maxalloc <=
                                      local_b44->e_magic + (int)local_b28->e_magic) {
                                    pIVar47->e_magic[0] = '\b';
                                    pIVar47->e_magic[1] = '\0';
                                    pIVar47->e_cblp = 0;
                                    *(IMAGE_DOS_HEADER **)&pIVar47->e_cp = local_b40;
                                    *(IMAGE_DOS_HEADER **)&pIVar47->e_cparhdr = local_b50;
                                    local_b48 = local_b28;
                                    goto LAB_1002b3b1;
                                  }
                                }
                              }
                            }
                          }
                          else {
                            local_b14 = local_b44;
                            local_b24 = (IMAGE_DOS_HEADER *)0x0;
                            if (local_b4c != (IMAGE_DOS_HEADER *)0x0) {
                              do {
                                local_b0c = (IMAGE_DOS_HEADER *)(*(size_t *)local_b14 + 4);
                                if (local_b0c < (IMAGE_DOS_HEADER *)&DAT_00000004)
                                goto LAB_1002afcc;
                                local_b0c = (IMAGE_DOS_HEADER *)
                                            (local_b14->e_magic + (int)local_b0c->e_magic);
                                if (local_b0c < local_b14) goto LAB_1002afcc;
                                local_b24 = (IMAGE_DOS_HEADER *)(local_b24->e_magic + 1);
                                local_b14 = local_b0c;
                              } while (local_b24 < local_b4c);
                            }
                            local_b0c = (IMAGE_DOS_HEADER *)&local_b14->e_cp;
                            if (local_b14 <= local_b0c) {
                              if ((ItemData *)((int)&local_b14->e_cp + (int)local_ad4) <=
                                  (ItemData *)(local_b44->e_magic + (int)local_acc->e_magic)) {
                                *(IMAGE_DOS_HEADER **)local_b14 = local_ad4;
                                local_b48 = local_acc;
                                if (pIVar52 != (IMAGE_DOS_HEADER *)0x0) {
                                  memcpy(local_b0c,pIVar52,(size_t)local_ad4);
                                }
                                local_b28 = local_b48;
                                goto LAB_1002b2fb;
                              }
                            }
                          }
                        }
                      }
                    }
                    else {
                      local_b14 = (IMAGE_DOS_HEADER *)0x0;
                      do {
                        local_b0c = (IMAGE_DOS_HEADER *)(*(size_t *)local_ad0 + 4);
                        if (local_b0c < (IMAGE_DOS_HEADER *)&DAT_00000004) goto LAB_1002afcc;
                        local_b0c = (IMAGE_DOS_HEADER *)
                                    (local_ad0->e_magic + (int)local_b0c->e_magic);
                        if (local_b0c < local_ad0) goto LAB_1002afcc;
                        local_b14 = (IMAGE_DOS_HEADER *)(local_b14->e_magic + 1);
                        local_ad0 = local_b0c;
                      } while (local_b14 == (IMAGE_DOS_HEADER *)0x0);
                      if (local_b0c <= &local_b0c->e_cp) {
                        if ((ItemData *)((int)&local_ae0->e_cp + (int)local_b0c) <=
                            (ItemData *)(pIVar53->e_magic + (int)local_b48->e_magic)) {
                          *(IMAGE_DOS_HEADER **)local_b0c = local_ae0;
                          if (pIVar66 != (IMAGE_DOS_HEADER *)0x0) {
                            memcpy(&local_b0c->e_cp,pIVar66,(size_t)local_ae0);
                          }
                          local_acc = local_b48;
                          goto LAB_1002b1f2;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
LAB_1002afcc:
        local_b48 = (IMAGE_DOS_HEADER *)0x0;
        local_b4c = (IMAGE_DOS_HEADER *)0x0;
        if (local_b44 != (IMAGE_DOS_HEADER *)0x0) {
          DVar88 = 0;
          pIVar39 = local_b44;
          pvVar38 = GetProcessHeap();
          HeapFree(pvVar38,DVar88,pIVar39);
          local_b44 = (IMAGE_DOS_HEADER *)0x0;
        }
        if (local_bbc != (IMAGE_DOS_HEADER *)0x0) {
          DVar88 = 0;
          pIVar39 = local_bbc;
          pvVar38 = GetProcessHeap();
          HeapFree(pvVar38,DVar88,pIVar39);
        }
        if (pIVar66 != (IMAGE_DOS_HEADER *)0x0) {
          DVar88 = 0;
          pvVar38 = GetProcessHeap();
          HeapFree(pvVar38,DVar88,pIVar66);
        }
        if (pIVar73 != (IMAGE_DOS_HEADER *)0x0) {
          DVar88 = 0;
          pvVar38 = GetProcessHeap();
          HeapFree(pvVar38,DVar88,pIVar73);
        }
      }
      local_b90 = local_b78;
      local_b78 = (IMAGE_DOS_HEADER *)0x0;
      goto LAB_10022730;
    }
  }
  local_b88 = local_bac;
LAB_10022730:
  uVar40 = 0;
  do {
    iVar37 = 0;
    LOCK();
    if (_g_WarbirdSecureFunctionsLock == 0) {
      _g_WarbirdSecureFunctionsLock = 1;
    }
    else {
      iVar37 = _g_WarbirdSecureFunctionsLock;
    }
    UNLOCK();
  } while (iVar37 != 0);
  if ((0 < _g_WarbirdSecureFunctionsRefCount) &&
     (_g_WarbirdSecureFunctionsRefCount = _g_WarbirdSecureFunctionsRefCount + -1,
     _g_WarbirdSecureFunctionsRefCount == 0)) {
    do {
      if (*(HMODULE *)((int)&WARBIRD::g_arModuleInfo + uVar40) != (HMODULE)0x0) {
        FreeLibrary(*(HMODULE *)((int)&WARBIRD::g_arModuleInfo + uVar40));
      }
      uVar40 = uVar40 + 0x10;
    } while (uVar40 < 0x40);
    memset(&WARBIRD::g_arModuleInfo,0,0x40);
    ppuVar70 = &PTR_BitBlt_100029d8;
    ppuVar77 = &WARBIRD::g_FuncAddress;
    for (iVar37 = 0x2e; iVar37 != 0; iVar37 = iVar37 + -1) {
      *ppuVar77 = *ppuVar70;
      ppuVar70 = ppuVar70 + 1;
      ppuVar77 = ppuVar77 + 1;
    }
  }
  LOCK();
  _g_WarbirdSecureFunctionsLock = 0;
  UNLOCK();
  SP<unsigned_char,SP_HLOCAL<unsigned_char>_>::Reset
            ((SP<unsigned_char,SP_HLOCAL<unsigned_char>_> *)&local_b78);
  if (((((int)local_ab4 < 0) && (local_ab4 != (IMAGE_DOS_HEADER *)0xd0000034)) &&
      (local_ab4 != (IMAGE_DOS_HEADER *)0xd00000e5)) &&
     ((local_ab4 != (IMAGE_DOS_HEADER *)0xc004d501 && (local_ab4 != (IMAGE_DOS_HEADER *)0xd000003e))
     )) {
    local_b74 = local_ab4;
  }
  SP<unsigned_char,SP_HLOCAL<unsigned_char>_>::Reset
            ((SP<unsigned_char,SP_HLOCAL<unsigned_char>_> *)&local_b90);
  uVar36 = __security_check_cookie(local_8 ^ (uint)(local_bc + 0xb8));
  return (bool)uVar36;
code_r0x10027b0d:
  uVar67 = uVar67 + 1;
  if (5 < uVar67) goto LAB_10027bf2;
  goto LAB_10027b03;
}

// ==========================================================================
// PhotoDeviceDigitalVideo::IsHDDevice
// Address: 1002e0be   Size: 180 bytes
// Mangled: ?IsHDDevice@PhotoDeviceDigitalVideo@@CG_NPAUIMoniker@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* private: static bool __stdcall PhotoDeviceDigitalVideo::IsHDDevice(struct IMoniker *) */

bool PhotoDeviceDigitalVideo::IsHDDevice(IMoniker *param_1)

{
  code *pcVar1;
  int iVar2;
  HRESULT HVar3;
  ItemData *in_ECX;
  bool bVar5;
  bool bVar4;
  ItemData *pIVar6;
  wchar_t *pwVar7;
  _union_2683 *p_Var8;
  undefined4 uVar9;
  _union_2683 local_38;
  ItemData *local_28;
  CLSID local_24;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x28;
  bVar5 = false;
  bVar4 = false;
  local_28 = (ItemData *)0x0;
  local_8 = 0;
  pcVar1 = *(code **)(*(int *)in_ECX + 0x24);
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(in_ECX,0);
  iVar2 = (*pcVar1)();
  if ((-1 < iVar2) && (local_28 != (ItemData *)0x0)) {
    VariantInit((VARIANTARG *)&local_38.n2);
    local_8 = CONCAT31(local_8._1_3_,1);
    uVar9 = 0;
    pcVar1 = *(code **)(*(int *)local_28 + 0xc);
    p_Var8 = &local_38;
    pwVar7 = L"DeviceClassGUID";
    pIVar6 = local_28;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_28,0x1000a5e0);
    iVar2 = (*pcVar1)(pIVar6,pwVar7,p_Var8,uVar9);
    bVar4 = bVar5;
    if ((-1 < iVar2) && (local_38.n2.vt == 8)) {
      HVar3 = CLSIDFromString((LPCOLESTR)local_38._8_4_,&local_24);
      if (-1 < HVar3) {
        iVar2 = 0;
        do {
          if (*(int *)(local_24.Data4 + iVar2 * 4 + -8) != (&_MSTapeDeviceGUID)[iVar2])
          goto LAB_1002e158;
          iVar2 = iVar2 + 1;
        } while (iVar2 != 4);
        bVar4 = true;
      }
    }
LAB_1002e158:
    VariantClear((VARIANTARG *)&local_38.n2);
  }
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_28);
  return bVar4;
}

// ==========================================================================
// PhotoDeviceDigitalVideo::IsDigitalVideoOutputDevice
// Address: 1002e178   Size: 428 bytes
// Mangled: ?IsDigitalVideoOutputDevice@PhotoDeviceDigitalVideo@@CG_NPAUIMoniker@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: static bool __stdcall PhotoDeviceDigitalVideo::IsDigitalVideoOutputDevice(struct
   IMoniker *) */

bool PhotoDeviceDigitalVideo::IsDigitalVideoOutputDevice(IMoniker *param_1)

{
  code *pcVar1;
  LPVOID pv;
  int iVar2;
  int iVar3;
  ItemData *in_ECX;
  bool bVar4;
  ItemData *pIVar5;
  undefined4 uVar6;
  ItemData **ppIVar7;
  LPVOID *ppvVar8;
  undefined4 uVar9;
  int local_28;
  LPVOID local_24;
  ItemData *local_20;
  ItemData *local_1c;
  ItemData *local_18;
  ItemData *local_14 [3];
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0x18;
  bVar4 = false;
  local_20 = (ItemData *)0x0;
  local_8 = 0;
  uStack_7 = 0;
  pcVar1 = *(code **)(*(int *)in_ECX + 0x20);
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(in_ECX,0);
  iVar2 = (*pcVar1)();
  if (-1 < iVar2) {
    local_1c = (ItemData *)0x0;
    local_8 = 1;
    pcVar1 = *(code **)(*(int *)local_20 + 0x28);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_20,(uint)&local_1c);
    iVar2 = (*pcVar1)();
    if (-1 < iVar2) {
      do {
        if (iVar2 < 0) break;
        local_14[0] = (ItemData *)0x0;
        local_8 = 2;
        uVar9 = 0;
        pcVar1 = *(code **)(*(int *)local_1c + 0xc);
        ppIVar7 = local_14;
        uVar6 = 1;
        pIVar5 = local_1c;
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(local_1c,1);
        iVar3 = (*pcVar1)(pIVar5,uVar6,ppIVar7,uVar9);
        if (iVar3 == 0) {
          pcVar1 = *(code **)(*(int *)local_14[0] + 0x24);
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors(local_14[0],(uint)&local_28);
          iVar3 = (*pcVar1)();
          if ((-1 < iVar3) && (local_28 == 1)) {
            local_18 = (ItemData *)0x0;
            local_8 = 3;
            pcVar1 = *(code **)(*(int *)local_14[0] + 0x30);
            ATL::
            CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
            ::CallConstructors(local_14[0],(uint)&local_18);
            iVar2 = (*pcVar1)();
            if (-1 < iVar2) {
LAB_1002e2d6:
              do {
                while( true ) {
                  if ((bVar4 != false) || (iVar2 < 0)) goto LAB_1002e2da;
                  local_24 = (LPVOID)0x0;
                  uVar9 = 0;
                  pcVar1 = *(code **)(*(int *)local_18 + 0xc);
                  ppvVar8 = &local_24;
                  uVar6 = 1;
                  pIVar5 = local_18;
                  ATL::
                  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                  ::CallConstructors(local_18,1);
                  iVar3 = (*pcVar1)(pIVar5,uVar6,ppvVar8,uVar9);
                  pv = local_24;
                  if (iVar3 == 0) {
                    iVar3 = 0;
                    do {
                      if (*(int *)((int)local_24 + iVar3 * 4 + 0x10) != (&_MEDIASUBTYPE_dvsd)[iVar3]
                         ) {
                        iVar3 = 0;
                        goto LAB_1002e2a6;
                      }
                      iVar3 = iVar3 + 1;
                    } while (iVar3 != 4);
                    goto LAB_1002e2b5;
                  }
                  if (-1 < iVar3) break;
                  iVar2 = iVar3;
                }
              } while (iVar3 != 1);
            }
LAB_1002e2da:
            ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                      ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_18);
          }
        }
        else {
          if (iVar3 == 1) {
            ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                      ((CComPtrBase<IPhotoAcquisitionWizard> *)local_14);
            break;
          }
          if (iVar3 < 0) {
            iVar2 = iVar3;
          }
        }
        local_8 = 1;
        ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                  ((CComPtrBase<IPhotoAcquisitionWizard> *)local_14);
      } while (bVar4 == false);
    }
    ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
              ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_1c);
  }
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_20);
  return bVar4;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_1002e2a6:
    if (*(int *)((int)local_24 + iVar3 * 4 + 0x10) != (&_MEDIASUBTYPE_DVSD)[iVar3])
    goto LAB_1002e2b7;
  }
LAB_1002e2b5:
  bVar4 = true;
LAB_1002e2b7:
  if (local_24 != (LPVOID)0x0) {
    FreeMediaType((_AMMediaType *)in_ECX);
    CoTaskMemFree(pv);
  }
  goto LAB_1002e2d6;
}

// ==========================================================================
// PhotoDeviceDigitalVideo::ReadBStrPropVariantFromPropertyBag
// Address: 1002e32a   Size: 88 bytes
// Mangled: ?ReadBStrPropVariantFromPropertyBag@PhotoDeviceDigitalVideo@@CGJPAUIPropertyBag@@PBGPAUtagVARIANT@@@Z
// ==========================================================================
/* private: static long __stdcall PhotoDeviceDigitalVideo::ReadBStrPropVariantFromPropertyBag(struct
   IPropertyBag *,unsigned short const *,struct tagVARIANT *) */

long PhotoDeviceDigitalVideo::ReadBStrPropVariantFromPropertyBag
               (IPropertyBag *param_1,ushort *param_2,tagVARIANT *param_3)

{
  code *pcVar1;
  int iVar2;
  ItemData *in_ECX;
  uint in_EDX;
  
  VariantInit((VARIANTARG *)param_1);
  *(undefined2 *)param_1 = 8;
  pcVar1 = *(code **)(*(int *)in_ECX + 0xc);
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(in_ECX,in_EDX);
  iVar2 = (*pcVar1)();
  if (-1 < iVar2) {
    if (*(short *)param_1 != 8) {
      VariantClear((VARIANTARG *)param_1);
      iVar2 = -0x7ffdfffb;
    }
  }
  return iVar2;
}

// ==========================================================================
// PhotoDeviceDigitalVideo::AddToEnumeration
// Address: 1002e388   Size: 192 bytes
// Mangled: ?AddToEnumeration@PhotoDeviceDigitalVideo@@CGXPAUIMoniker@@PAUIPropertyBag@@PAUIDeviceEnumCallback@@PBG@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: static void __stdcall PhotoDeviceDigitalVideo::AddToEnumeration(struct IMoniker *,struct
   IPropertyBag *,struct IDeviceEnumCallback *,unsigned short const *) */

void PhotoDeviceDigitalVideo::AddToEnumeration
               (IMoniker *param_1,IPropertyBag *param_2,IDeviceEnumCallback *param_3,ushort *param_4
               )

{
  bool bVar1;
  long lVar2;
  PhotoDeviceDigitalVideo *pPVar3;
  IMoniker *in_stack_ffffffcc;
  tagVARIANT *in_stack_ffffffd0;
  VARIANTARG local_24;
  PhotoDeviceDigitalVideo *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  local_8 = 0x1002e394;
  bVar1 = IsDigitalVideoOutputDevice(in_stack_ffffffcc);
  if (!bVar1) {
    bVar1 = IsHiDefCaptureEnabled();
    if (!bVar1) {
      return;
    }
    bVar1 = IsHDDevice(in_stack_ffffffcc);
    if (!bVar1) {
      return;
    }
  }
  VariantInit(&local_24);
  pPVar3 = (PhotoDeviceDigitalVideo *)0x0;
  local_8 = 0;
  lVar2 = ReadBStrPropVariantFromPropertyBag
                    ((IPropertyBag *)&local_24,(ushort *)in_stack_ffffffcc,in_stack_ffffffd0);
  if ((-1 < lVar2) ||
     (lVar2 = ReadBStrPropVariantFromPropertyBag
                        ((IPropertyBag *)&local_24,(ushort *)in_stack_ffffffcc,in_stack_ffffffd0),
     -1 < lVar2)) {
    local_14[0] = operator_new((uint)in_stack_ffffffcc);
    local_8._0_1_ = 1;
    if (local_14[0] != (PhotoDeviceDigitalVideo *)0x0) {
      pPVar3 = (PhotoDeviceDigitalVideo *)
               PhotoDeviceDigitalVideo(local_14[0],(ushort *)param_2,(ushort *)local_24.n1._8_4_);
    }
    Base::PtrRef<PhotoDeviceDigitalVideo>::PtrRef<PhotoDeviceDigitalVideo>
              ((PtrRef<PhotoDeviceDigitalVideo> *)local_14,pPVar3);
    local_8 = CONCAT31(local_8._1_3_,2);
    PhotoDeviceBase::AddDevice((PhotoDeviceBase *)local_14[0],(IDeviceEnumCallback *)param_1);
    Base::PtrRef<PhotoDeviceFileSystem>::~PtrRef<PhotoDeviceFileSystem>
              ((PtrRef<PhotoDeviceFileSystem> *)local_14);
  }
  VariantClear(&local_24);
  return;
}

// ==========================================================================
// PhotoDeviceDigitalVideo::AddOneOrAllDevicesToEnumeration
// Address: 1002e44e   Size: 369 bytes
// Mangled: ?AddOneOrAllDevicesToEnumeration@PhotoDeviceDigitalVideo@@CGXPAUIDeviceEnumCallback@@PBG@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: static void __stdcall PhotoDeviceDigitalVideo::AddOneOrAllDevicesToEnumeration(struct
   IDeviceEnumCallback *,unsigned short const *) */

void PhotoDeviceDigitalVideo::AddOneOrAllDevicesToEnumeration
               (IDeviceEnumCallback *param_1,ushort *param_2)

{
  code *pcVar1;
  long lVar2;
  int iVar3;
  IMoniker *in_ECX;
  LPCWSTR in_EDX;
  ItemData *pIVar4;
  undefined *puVar5;
  ItemData **ppIVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  IDeviceEnumCallback *in_stack_ffffffb4;
  tagVARIANT *in_stack_ffffffb8;
  _union_2683 local_3c;
  LPCWSTR local_28;
  ItemData *local_24;
  ItemData *local_20;
  undefined4 local_1c;
  ItemData *local_18 [4];
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0x2c;
  local_24 = (ItemData *)0x0;
  local_8 = 0;
  uStack_7 = 0;
  local_28 = in_EDX;
  lVar2 = CoCreateInstance((IID *)&_CLSID_SystemDeviceEnum,(LPUNKNOWN)0x0,0x17,
                           (IID *)&__GUID_29840822_5b84_11d0_bd3b_00a0c911ce86,&local_24);
  if (-1 < lVar2) {
    local_20 = (ItemData *)0x0;
    local_8 = 1;
    uVar8 = 0;
    pcVar1 = *(code **)(*(int *)local_24 + 0xc);
    ppIVar6 = &local_20;
    puVar5 = &_CLSID_VideoInputDeviceCategory;
    pIVar4 = local_24;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_24,0x1000a7c0);
    lVar2 = (*pcVar1)(pIVar4,puVar5,ppIVar6,uVar8);
    if (-1 < lVar2) {
      if (lVar2 != 0) {
LAB_1002e4fb:
        ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                  ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_20);
        ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                  ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_24);
        return;
      }
      pcVar1 = *(code **)(*(int *)local_20 + 0x14);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(local_20,(uint)in_stack_ffffffb4);
      (*pcVar1)();
      while( true ) {
        local_18[0] = (ItemData *)0x0;
        local_8 = 2;
        uVar9 = 0;
        pcVar1 = *(code **)(*(int *)local_20 + 0xc);
        ppIVar6 = local_18;
        uVar8 = 1;
        pIVar4 = local_20;
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(local_20,1);
        lVar2 = (*pcVar1)(pIVar4,uVar8,ppIVar6,uVar9);
        if (lVar2 < 0) break;
        if (lVar2 == 1) {
LAB_1002e4f3:
          ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                    ((CComPtrBase<IPhotoAcquisitionWizard> *)local_18);
          goto LAB_1002e4fb;
        }
        local_1c = 0;
        local_8 = 3;
        pcVar1 = *(code **)(*(int *)local_18[0] + 0x24);
        puVar10 = &local_1c;
        puVar7 = &__GUID_55272a00_42cb_11ce_8135_00aa004bb851;
        uVar9 = 0;
        uVar8 = 0;
        pIVar4 = local_18[0];
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(local_18[0],0);
        iVar3 = (*pcVar1)(pIVar4,uVar8,uVar9,puVar7,puVar10);
        if (-1 < iVar3) {
          VariantInit((VARIANTARG *)&local_3c.n2);
          local_8 = 4;
          local_3c.n2.vt = 8;
          local_3c._8_4_ = (IPropertyBag *)0x0;
          lVar2 = ReadBStrPropVariantFromPropertyBag
                            ((IPropertyBag *)&local_3c.n2,(ushort *)in_stack_ffffffb4,
                             in_stack_ffffffb8);
          if (-1 < lVar2) {
            if (local_28 == (LPCWSTR)0x0) {
              _local_8 = CONCAT31(uStack_7,7);
              AddToEnumeration(in_ECX,(IPropertyBag *)local_3c._8_4_,in_stack_ffffffb4,
                               (ushort *)in_stack_ffffffb8);
              FUN_1002e5d0(in_stack_ffffffb8);
              return;
            }
            iVar3 = StrCmpICW(local_28,(LPCWSTR)local_3c._8_4_);
            if (iVar3 == 0) {
              local_8 = 5;
              AddToEnumeration(in_ECX,(IPropertyBag *)local_3c._8_4_,in_stack_ffffffb4,
                               (ushort *)in_stack_ffffffb8);
              VariantClear((VARIANTARG *)&local_3c.n2);
              ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                        ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_1c);
              goto LAB_1002e4f3;
            }
          }
          VariantClear((VARIANTARG *)&local_3c.n2);
        }
        ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                  ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_1c);
        ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                  ((CComPtrBase<IPhotoAcquisitionWizard> *)local_18);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar2);
}

// ==========================================================================
// PhotoDeviceDigitalVideo::AddNewDeviceToEnumeration
// Address: 1002e5fc   Size: 27 bytes
// Mangled: ?AddNewDeviceToEnumeration@PhotoDeviceDigitalVideo@@SGXPAUIDeviceEnumCallback@@PBG@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: static void __stdcall PhotoDeviceDigitalVideo::AddNewDeviceToEnumeration(struct
   IDeviceEnumCallback *,unsigned short const *) */

void PhotoDeviceDigitalVideo::AddNewDeviceToEnumeration
               (IDeviceEnumCallback *param_1,ushort *param_2)

{
  IDeviceEnumCallback *in_stack_ffffffdc;
  ushort *in_stack_ffffffe0;
  
  AddOneOrAllDevicesToEnumeration(in_stack_ffffffdc,in_stack_ffffffe0);
  return;
}

// ==========================================================================
// PhotoDeviceDigitalVideo::Enumerate
// Address: 1002e628   Size: 29 bytes
// Mangled: ?Enumerate@PhotoDeviceDigitalVideo@@SGXPAUIDeviceEnumCallback@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: static void __stdcall PhotoDeviceDigitalVideo::Enumerate(struct IDeviceEnumCallback *) */

void PhotoDeviceDigitalVideo::Enumerate(IDeviceEnumCallback *param_1)

{
  IDeviceEnumCallback *in_stack_ffffffdc;
  ushort *in_stack_ffffffe0;
  
  AddOneOrAllDevicesToEnumeration(in_stack_ffffffdc,in_stack_ffffffe0);
  return;
}

// ==========================================================================
// PhotoDeviceDigitalVideo::`vector_deleting_destructor'
// Address: 1002e660   Size: 42 bytes
// Mangled: ??_EPhotoDeviceDigitalVideo@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall PhotoDeviceDigitalVideo::`vector deleting destructor'(unsigned
   int) */

void * __thiscall
PhotoDeviceDigitalVideo::_vector_deleting_destructor_(PhotoDeviceDigitalVideo *this,uint param_1)

{
  this->vftable = (PhotoDeviceDigitalVideo_vtbl *)&_vftable_;
  PhotoDeviceBase::~PhotoDeviceBase((PhotoDeviceBase *)this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x14);
  }
  return this;
}

