typedef unsigned char   undefined;


typedef unsigned char    byte;
typedef unsigned int    dword;
typedef struct _GUID GUID;
typedef struct _ITEMIDLIST *LPITEMIDLIST;
typedef wchar_t OLECHAR;
typedef OLECHAR *LPOLESTR;
typedef OLECHAR *LPCOLESTR;
typedef void *HANDLE;
typedef ushort VARTYPE;
typedef void *HMETAFILEPICT;
typedef HANDLE HGLOBAL;
typedef struct HENHMETAFILE__ *HENHMETAFILE;
typedef struct HBITMAP__ *HBITMAP;
typedef ulong DWORD;
typedef double LONGLONG;
typedef double ULONGLONG;
typedef unsigned long HREFTYPE;
typedef unsigned long SHGDNF;
typedef struct tagSTGMEDIUM STGMEDIUM;
typedef unsigned long SFGAOF;
typedef unsigned long ULONG;
struct _struct_1693 {
    ulong Lo;
    long Hi;
};
union tagCY {
    struct _struct_1693 s;
    LONGLONG int64;
};
union _union_2691 {
    struct tagTYPEDESC *lptdesc;
    struct tagARRAYDESC *lpadesc;
    HREFTYPE hreftype;
};
struct tagTYPEDESC {
    union _union_2691 u;
    VARTYPE vt;
};
union _union_2260 {
    HBITMAP hBitmap;
    HMETAFILEPICT hMetaFilePict;
    HENHMETAFILE hEnhMetaFile;
    HGLOBAL hGlobal;
    LPOLESTR lpszFileName;
    struct IStream *pstm;
    struct IStorage *pstg;
};
struct tagSTGMEDIUM {
    DWORD tymed;
    union _union_2260 u;
    struct IUnknown *pUnkForRelease;
};
typedef enum tagDESCKIND {
    DESCKIND_NONE=0,
    DESCKIND_FUNCDESC=1,
    DESCKIND_VARDESC=2,
    DESCKIND_TYPECOMP=3,
    DESCKIND_IMPLICITAPPOBJ=4,
    DESCKIND_MAX=5
} tagDESCKIND;
typedef union _ULARGE_INTEGER ULARGE_INTEGER;
typedef struct tagVARIANT VARIANT;
typedef union _LARGE_INTEGER LARGE_INTEGER;
typedef union tagCY CY;
typedef struct tagSAFEARRAY SAFEARRAY;
typedef struct tagDEC DECIMAL;
typedef struct tagSAFEARRAYBOUND SAFEARRAYBOUND;
typedef struct _FLOATING_SAVE_AREA FLOATING_SAVE_AREA;
typedef struct _POINTL POINTL;
typedef struct _EXCEPTION_RECORD EXCEPTION_RECORD;
typedef struct _CONTEXT CONTEXT;
typedef struct _SHITEMID SHITEMID;
typedef struct localerefcount locrefcount;
typedef struct _RGNDATAHEADER RGNDATAHEADER;
typedef struct tagRECT RECT;
typedef struct _LIST_ENTRY LIST_ENTRY;
typedef struct _s__RTTIClassHierarchyDescriptor RTTIClassHierarchyDescriptor;
typedef struct _s__RTTIBaseClassDescriptor RTTIBaseClassDescriptor;
typedef struct _s_CatchableType CatchableType;
typedef struct _s_HandlerType HandlerType;
typedef struct _s_UnwindMapEntry UnwindMapEntry;
typedef struct _s_TryBlockMapEntry TryBlockMapEntry;
typedef struct _s_ESTypeList ESTypeList;
typedef struct _s_CatchableTypeArray CatchableTypeArray;
typedef struct _ITEMIDLIST ITEMIDLIST;
typedef struct _SINGLE_LIST_ENTRY SINGLE_LIST_ENTRY;
typedef struct tagTYPEDESC TYPEDESC;
typedef struct tagIDLDESC IDLDESC;
typedef struct tagPARAMDESC PARAMDESC;
typedef struct tagBIND_OPTS BIND_OPTS;
typedef union tagBINDPTR BINDPTR;
typedef struct tagFUNCDESC FUNCDESC;
typedef struct tagVARDESC VARDESC;
typedef struct tagELEMDESC ELEMDESC;
typedef struct tagBITMAPINFO BITMAPINFO;
typedef struct tagBITMAPINFOHEADER BITMAPINFOHEADER;
typedef struct tagRGBQUAD RGBQUAD;
typedef struct _devicemodeW DEVMODEW;
typedef struct tagDISPPARAMS DISPPARAMS;
typedef struct tagDVTARGETDEVICE DVTARGETDEVICE;
typedef struct tagEXCEPINFO EXCEPINFO;
typedef struct _FILETIME FILETIME;
typedef struct tagFORMATETC FORMATETC;
typedef struct _s_FuncInfo FuncInfo;
typedef struct tagMENUINFO MENUINFO;
typedef struct tagMENUITEMINFOW MENUITEMINFOW;
typedef struct tagPOINT POINT;
typedef struct tagSTGMEDIUM uSTGMEDIUM;
typedef struct tagTPMPARAMS TPMPARAMS;
typedef struct _MARGINS MARGINS;
typedef struct tagMSG MSG;
typedef struct tagPAINTSTRUCT PAINTSTRUCT;
typedef struct tagPOINTS POINTS;
typedef struct tagPROPVARIANT PROPVARIANT;
typedef struct _RTL_SRWLOCK RTL_SRWLOCK;
typedef struct _RGNDATA RGNDATA;
typedef struct _s__RTTICompleteObjectLocator RTTICompleteObjectLocator;
typedef struct _SHChangeNotifyEntry SHChangeNotifyEntry;
typedef struct _SHFILEINFOW SHFILEINFOW;
typedef struct tagSTATDATA STATDATA;
typedef struct tagSTATSTG STATSTG;
typedef struct _STRRET STRRET;
typedef struct _SYSTEMTIME SYSTEMTIME;
typedef struct _s_ThrowInfo ThrowInfo;
typedef struct tagTLIBATTR TLIBATTR;
typedef struct tagTYPEATTR TYPEATTR;
typedef struct tagWINDOWPLACEMENT WINDOWPLACEMENT;
typedef struct tagWNDCLASSEXW WNDCLASSEXW;
typedef struct tagXFORM XFORM;
typedef long DISPID;
typedef union _ULARGE_INTEGER ULARGE_INTEGER;
typedef struct tagVARIANT VARIANT;
typedef union _LARGE_INTEGER LARGE_INTEGER;
typedef GUID IID;
typedef pointer32 ImageBaseOffset32;

typedef long long    longlong;
typedef unsigned char    uchar;
typedef unsigned int    uint;
typedef unsigned long long    uint64_t;
typedef unsigned long    ulong;
typedef unsigned char    undefined1;
typedef unsigned short    undefined2;
typedef unsigned int    undefined4;
typedef unsigned long long    undefined8;
typedef unsigned short    ushort;
typedef unsigned short    wchar16;

typedef unsigned short    word;
typedef int __ehstate_t;

typedef struct __lc_time_data __lc_time_data, *P__lc_time_data;

struct __lc_time_data {
    char *wday_abbr[7];
    char *wday[7];
    char *month_abbr[12];
    char *month[12];
    char *ampm[2];
    char *ww_sdatefmt;
    char *ww_ldatefmt;
    char *ww_timefmt;
    int ww_caltype;
    int refcount;
    wchar_t *_W_wday_abbr[7];
    wchar_t *_W_wday[7];
    wchar_t *_W_month_abbr[12];
    wchar_t *_W_month[12];
    wchar_t *_W_ampm[2];
    wchar_t *_W_ww_sdatefmt;
    wchar_t *_W_ww_ldatefmt;
    wchar_t *_W_ww_timefmt;
    wchar_t *_W_ww_locale_name;
};

typedef struct __POSITION __POSITION, *P__POSITION;

struct __POSITION { /* PlaceHolder Structure */
    __POSITION() {} template <typename... A> __POSITION(A...) {}
};

typedef struct __tagBRECORD __tagBRECORD, *P__tagBRECORD;

typedef void *PVOID;

typedef struct IRecordInfo IRecordInfo, *PIRecordInfo;

typedef struct IRecordInfoVtbl IRecordInfoVtbl, *PIRecordInfoVtbl;

struct __tagBRECORD {
    PVOID pvRecord;
    struct IRecordInfo *pRecInfo;
};

typedef wchar_t WCHAR;
struct IRecordInfo {
    struct IRecordInfoVtbl *lpVtbl;
};

typedef WCHAR OLECHAR;
struct IRecordInfoVtbl {
    HRESULT (*QueryInterface)(struct IRecordInfo *, IID *, void **);
    ULONG (*AddRef)(struct IRecordInfo *);
    ULONG (*Release)(struct IRecordInfo *);
    HRESULT (*RecordInit)(struct IRecordInfo *, PVOID);
    HRESULT (*RecordClear)(struct IRecordInfo *, PVOID);
    HRESULT (*RecordCopy)(struct IRecordInfo *, PVOID, PVOID);
    HRESULT (*GetGuid)(struct IRecordInfo *, GUID *);
    HRESULT (*GetName)(struct IRecordInfo *, BSTR *);
    HRESULT (*GetSize)(struct IRecordInfo *, ULONG *);
    HRESULT (*GetTypeInfo)(struct IRecordInfo *, struct ITypeInfo **);
    HRESULT (*GetField)(struct IRecordInfo *, PVOID, LPCOLESTR, VARIANT *);
    HRESULT (*GetFieldNoCopy)(struct IRecordInfo *, PVOID, LPCOLESTR, VARIANT *, PVOID *);
    HRESULT (*PutField)(struct IRecordInfo *, ULONG, PVOID, LPCOLESTR, VARIANT *);
    HRESULT (*PutFieldNoCopy)(struct IRecordInfo *, ULONG, PVOID, LPCOLESTR, VARIANT *);
    HRESULT (*GetFieldNames)(struct IRecordInfo *, ULONG *, BSTR *);
    BOOL (*IsMatchingType)(struct IRecordInfo *, struct IRecordInfo *);
    PVOID (*RecordCreate)(struct IRecordInfo *);
    HRESULT (*RecordCreateCopy)(struct IRecordInfo *, PVOID, PVOID *);
    HRESULT (*RecordDestroy)(struct IRecordInfo *, PVOID);
};

typedef struct __tagVARIANT __tagVARIANT, *P__tagVARIANT;

typedef ushort VARTYPE;

typedef ushort WORD;

typedef union _union_2685 _union_2685, *P_union_2685;

typedef double LONGLONG;

typedef long LONG;

typedef uchar BYTE;

typedef short SHORT;

typedef float FLOAT;

typedef double DOUBLE;

typedef short VARIANT_BOOL;

typedef LONG SCODE;

typedef union tagCY tagCY, *PtagCY;

typedef union tagCY CY;

typedef double DATE;



typedef OLECHAR *BSTR;

typedef struct IUnknown IUnknown, *PIUnknown;

typedef struct IDispatch IDispatch, *PIDispatch;

typedef struct tagSAFEARRAY tagSAFEARRAY, *PtagSAFEARRAY;

typedef struct tagSAFEARRAY SAFEARRAY;

typedef struct tagVARIANT tagVARIANT, *PtagVARIANT;

typedef struct tagVARIANT VARIANT;

typedef char CHAR;

typedef ushort USHORT;

typedef ulong DWORD;

typedef DWORD ULONG;

typedef double ULONGLONG;

typedef int INT;

typedef uint UINT;

typedef struct tagDEC tagDEC, *PtagDEC;

typedef struct tagDEC DECIMAL;

typedef struct _struct_1693 _struct_1693, *P_struct_1693;

typedef struct IUnknownVtbl IUnknownVtbl, *PIUnknownVtbl;

typedef struct IDispatchVtbl IDispatchVtbl, *PIDispatchVtbl;

struct tagSAFEARRAYBOUND {
    ULONG cElements;
    LONG lLbound;
};

typedef struct tagSAFEARRAYBOUND tagSAFEARRAYBOUND, *PtagSAFEARRAYBOUND;

typedef struct tagSAFEARRAYBOUND SAFEARRAYBOUND;

typedef union _union_2683 _union_2683, *P_union_2683;

typedef union _union_1695 _union_1695, *P_union_1695;

typedef union _union_1697 _union_1697, *P_union_1697;

typedef struct _struct_1696 _struct_1696, *P_struct_1696;

typedef struct _struct_1698 _struct_1698, *P_struct_1698;



struct IUnknown {
    struct IUnknownVtbl *lpVtbl;

    undefined8 GhidraSub;
};

struct IDispatch {
    struct IDispatchVtbl *lpVtbl;
};

struct tagSAFEARRAY {
    USHORT cDims;
    USHORT fFeatures;
    ULONG cbElements;
    ULONG cLocks;
    PVOID pvData;
    SAFEARRAYBOUND rgsabound[1];
};

struct IUnknownVtbl {
    HRESULT (*QueryInterface)(struct IUnknown *, IID *, void **);
    ULONG (*AddRef)(struct IUnknown *);
    ULONG (*Release)(struct IUnknown *);
};

struct IDispatchVtbl {
    HRESULT (*QueryInterface)(struct IDispatch *, IID *, void **);
    ULONG (*AddRef)(struct IDispatch *);
    ULONG (*Release)(struct IDispatch *);
    HRESULT (*GetTypeInfoCount)(struct IDispatch *, UINT *);
    HRESULT (*GetTypeInfo)(struct IDispatch *, UINT, LCID, struct ITypeInfo **);
    HRESULT (*GetIDsOfNames)(struct IDispatch *, IID *, LPOLESTR *, UINT, LCID, DISPID *);
    HRESULT (*Invoke)(struct IDispatch *, DISPID, IID *, LCID, WORD, DISPPARAMS *, VARIANT *, EXCEPINFO *, UINT *);
};


struct _struct_1696 {
    BYTE scale;
    BYTE sign;
};

struct _struct_1698 {
    ULONG Lo32;
    ULONG Mid32;
};

union _union_2685 {
    LONGLONG llVal;
    LONG lVal;
    BYTE bVal;
    SHORT iVal;
    FLOAT fltVal;
    DOUBLE dblVal;
    VARIANT_BOOL boolVal;
    SCODE scode;
    CY cyVal;
    DATE date;
    BSTR bstrVal;
    struct IUnknown *punkVal;
    struct IDispatch *pdispVal;
    SAFEARRAY *parray;
    BYTE *pbVal;
    SHORT *piVal;
    LONG *plVal;
    LONGLONG *pllVal;
    FLOAT *pfltVal;
    DOUBLE *pdblVal;
    VARIANT_BOOL *pboolVal;
    SCODE *pscode;
    CY *pcyVal;
    DATE *pdate;
    BSTR *pbstrVal;
    struct IUnknown **ppunkVal;
    struct IDispatch **ppdispVal;
    SAFEARRAY **pparray;
    VARIANT *pvarVal;
    PVOID byref;
    CHAR cVal;
    USHORT uiVal;
    ULONG ulVal;
    ULONGLONG ullVal;
    INT intVal;
    UINT uintVal;
    DECIMAL *pdecVal;
    CHAR *pcVal;
    USHORT *puiVal;
    ULONG *pulVal;
    ULONGLONG *pullVal;
    INT *pintVal;
    UINT *puintVal;
    struct __tagBRECORD brecVal;
};


union _union_1695 {
    struct _struct_1696 s;
    USHORT signscale;
};

union _union_1697 {
    struct _struct_1698 s2;
    ULONGLONG Lo64;
};

struct __tagVARIANT {
    VARTYPE vt;
    WORD wReserved1;
    WORD wReserved2;
    WORD wReserved3;
    union _union_2685 n3;
};

struct tagDEC {
    USHORT wReserved;
    union _union_1695 u;
    ULONG Hi32;
    union _union_1697 u2;
};

union _union_2683 {
    struct __tagVARIANT n2;
    DECIMAL decVal;
    GhidraExtAny _8_4_; /* port-field */
};

struct tagVARIANT {
    union _union_2683 n1;

    undefined8 GhidraSub;
};

typedef long __time32_t;

typedef struct __type_info_node __type_info_node, *P__type_info_node;

struct __type_info_node { /* PlaceHolder Structure */
};

typedef uint64_t __uint64;

typedef struct _ATL_BASE_MODULE70 _ATL_BASE_MODULE70, *P_ATL_BASE_MODULE70;

struct _ATL_BASE_MODULE70 { /* PlaceHolder Structure */
};

typedef struct _ATL_CATMAP_ENTRY _ATL_CATMAP_ENTRY, *P_ATL_CATMAP_ENTRY;

struct _ATL_CATMAP_ENTRY { /* PlaceHolder Structure */
};

typedef struct _ATL_CHAINDATA _ATL_CHAINDATA, *P_ATL_CHAINDATA;

struct _ATL_CHAINDATA { /* PlaceHolder Structure */
};

typedef struct _ATL_COM_MODULE70 _ATL_COM_MODULE70, *P_ATL_COM_MODULE70;

struct _ATL_COM_MODULE70 { /* PlaceHolder Structure */
};

typedef struct _ATL_CREATORDATA _ATL_CREATORDATA, *P_ATL_CREATORDATA;

struct _ATL_CREATORDATA { /* PlaceHolder Structure */
};

typedef struct _ATL_INTMAP_ENTRY _ATL_INTMAP_ENTRY, *P_ATL_INTMAP_ENTRY;

struct _ATL_INTMAP_ENTRY { /* PlaceHolder Structure */
};

typedef struct _ATL_MODULE70 _ATL_MODULE70, *P_ATL_MODULE70;

struct _ATL_MODULE70 { /* PlaceHolder Structure */
};

typedef struct _ATL_MSG _ATL_MSG, *P_ATL_MSG;

struct _ATL_MSG { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x20;

    undefined8 GhidraSub;

    undefined8 field_0x18;};

typedef struct _ATL_OBJMAP_ENTRY30 _ATL_OBJMAP_ENTRY30, *P_ATL_OBJMAP_ENTRY30;

struct _ATL_OBJMAP_ENTRY30 { /* PlaceHolder Structure */

    undefined8 field_0x18;
};

typedef struct _ATL_REGMAP_ENTRY _ATL_REGMAP_ENTRY, *P_ATL_REGMAP_ENTRY;

struct _ATL_REGMAP_ENTRY { /* PlaceHolder Structure */
};

typedef struct _ATL_WIN_MODULE70 _ATL_WIN_MODULE70, *P_ATL_WIN_MODULE70;

struct _ATL_WIN_MODULE70 { /* PlaceHolder Structure */
};

typedef struct _ATL_WNDCLASSINFOW _ATL_WNDCLASSINFOW, *P_ATL_WNDCLASSINFOW;

struct _ATL_WNDCLASSINFOW { /* PlaceHolder Structure */
};

typedef struct _AtlCreateWndData _AtlCreateWndData, *P_AtlCreateWndData;

struct _AtlCreateWndData { /* PlaceHolder Structure */
};

typedef struct _ChevronMenuInfo _ChevronMenuInfo, *P_ChevronMenuInfo;

struct _ChevronMenuInfo { /* PlaceHolder Structure */
    undefined1 field_0x0;
};

typedef struct _CMINVOKECOMMANDINFO _CMINVOKECOMMANDINFO, *P_CMINVOKECOMMANDINFO;

struct _CMINVOKECOMMANDINFO { /* PlaceHolder Structure */
};

typedef struct _CONTEXT _CONTEXT, *P_CONTEXT;

typedef struct _FLOATING_SAVE_AREA _FLOATING_SAVE_AREA, *P_FLOATING_SAVE_AREA;

typedef struct _FLOATING_SAVE_AREA FLOATING_SAVE_AREA;

struct _CONTEXT {
    DWORD ContextFlags;
    DWORD Dr0;
    DWORD Dr1;
    DWORD Dr2;
    DWORD Dr3;
    DWORD Dr6;
    DWORD Dr7;
    char FloatSave[112];
    DWORD SegGs;
    DWORD SegFs;
    DWORD SegEs;
    DWORD SegDs;
    DWORD Edi;
    DWORD Esi;
    DWORD Ebx;
    DWORD Edx;
    DWORD Ecx;
    DWORD Eax;
    DWORD Ebp;
    DWORD Eip;
    DWORD SegCs;
    DWORD EFlags;
    DWORD Esp;
    DWORD SegSs;
    BYTE ExtendedRegisters[512];
};

struct _FLOATING_SAVE_AREA {
    DWORD ControlWord;
    DWORD StatusWord;
    DWORD TagWord;
    DWORD ErrorOffset;
    DWORD ErrorSelector;
    DWORD DataOffset;
    DWORD DataSelector;
    BYTE RegisterArea[80];
    DWORD Cr0NpxState;
};

typedef struct _devicemodeW _devicemodeW, *P_devicemodeW;

typedef union _union_660 _union_660, *P_union_660;

typedef union _union_663 _union_663, *P_union_663;

typedef struct _struct_661 _struct_661, *P_struct_661;

typedef struct _struct_662 _struct_662, *P_struct_662;

typedef struct _POINTL _POINTL, *P_POINTL;

typedef struct _POINTL POINTL;

union _union_663 {
    DWORD dmDisplayFlags;
    DWORD dmNup;
};

struct _struct_661 {
    short dmOrientation;
    short dmPaperSize;
    short dmPaperLength;
    short dmPaperWidth;
    short dmScale;
    short dmCopies;
    short dmDefaultSource;
    short dmPrintQuality;
};

struct _POINTL {
    LONG x;
    LONG y;
};
struct _struct_662 {
    POINTL dmPosition;
    DWORD dmDisplayOrientation;
    DWORD dmDisplayFixedOutput;
};


union _union_660 {
    struct _struct_661 field0;
    struct _struct_662 field1;
};

struct _devicemodeW {
    WCHAR dmDeviceName[32];
    WORD dmSpecVersion;
    WORD dmDriverVersion;
    WORD dmSize;
    WORD dmDriverExtra;
    DWORD dmFields;
    union _union_660 field6_0x4c;
    short dmColor;
    short dmDuplex;
    short dmYResolution;
    short dmTTOption;
    short dmCollate;
    WCHAR dmFormName[32];
    WORD dmLogPixels;
    DWORD dmBitsPerPel;
    DWORD dmPelsWidth;
    DWORD dmPelsHeight;
    union _union_663 field17_0xb4;
    DWORD dmDisplayFrequency;
    DWORD dmICMMethod;
    DWORD dmICMIntent;
    DWORD dmMediaType;
    DWORD dmDitherType;
    DWORD dmReserved1;
    DWORD dmReserved2;
    DWORD dmPanningWidth;
    DWORD dmPanningHeight;
};

typedef struct _DISPLAY_DEVICEW _DISPLAY_DEVICEW, *P_DISPLAY_DEVICEW;

struct _DISPLAY_DEVICEW {
    DWORD cb;
    WCHAR DeviceName[32];
    WCHAR DeviceString[128];
    DWORD StateFlags;
    WCHAR DeviceID[128];
    WCHAR DeviceKey[128];
};

typedef struct _DLLVERSIONINFO _DLLVERSIONINFO, *P_DLLVERSIONINFO;

struct _DLLVERSIONINFO { /* PlaceHolder Structure */
};

typedef struct _EXCEPTION_POINTERS _EXCEPTION_POINTERS, *P_EXCEPTION_POINTERS;

typedef struct _EXCEPTION_RECORD _EXCEPTION_RECORD, *P_EXCEPTION_RECORD;

typedef struct _EXCEPTION_RECORD EXCEPTION_RECORD;

typedef EXCEPTION_RECORD *PEXCEPTION_RECORD;

typedef struct _CONTEXT CONTEXT;

typedef CONTEXT *PCONTEXT;

typedef ulong ULONG_PTR;

struct _EXCEPTION_POINTERS {
    PEXCEPTION_RECORD ExceptionRecord;
    PCONTEXT ContextRecord;
};

struct _EXCEPTION_RECORD {
    DWORD ExceptionCode;
    DWORD ExceptionFlags;
    struct _EXCEPTION_RECORD *ExceptionRecord;
    PVOID ExceptionAddress;
    DWORD NumberParameters;
    ULONG_PTR ExceptionInformation[15];
};

typedef struct _FILETIME _FILETIME, *P_FILETIME;

struct _FILETIME {
    DWORD dwLowDateTime;
    DWORD dwHighDateTime;
};

typedef enum _GET_FILEEX_INFO_LEVELS {
    GetFileExInfoStandard=0,
    GetFileExMaxInfoLevel=1
} _GET_FILEEX_INFO_LEVELS;

typedef struct _GUID _GUID, *P_GUID;

struct _GUID {
    ulong Data1;
    ushort Data2;
    ushort Data3;
    uchar Data4[8];

    undefined8 GhidraSub;
};

typedef struct _IMAGELIST _IMAGELIST, *P_IMAGELIST;

struct _IMAGELIST {
};

typedef struct _ITEMIDLIST _ITEMIDLIST, *P_ITEMIDLIST;

typedef struct _SHITEMID _SHITEMID, *P_SHITEMID;

typedef struct _SHITEMID SHITEMID;

struct _SHITEMID {
    USHORT cb;
    BYTE abID[1];
};
struct _ITEMIDLIST {
    SHITEMID mkid;
};


typedef union _LARGE_INTEGER _LARGE_INTEGER, *P_LARGE_INTEGER;

typedef struct _struct_19 _struct_19, *P_struct_19;

typedef struct _struct_20 _struct_20, *P_struct_20;

struct _struct_19 {
    DWORD LowPart;
    LONG HighPart;
};

struct _struct_20 {
    DWORD LowPart;
    LONG HighPart;
};

union _LARGE_INTEGER {
    struct _struct_19 s;
    struct _struct_20 u;
    LONGLONG QuadPart;
};

typedef struct _LIST_ENTRY _LIST_ENTRY, *P_LIST_ENTRY;

struct _LIST_ENTRY {
    struct _LIST_ENTRY *Flink;
    struct _LIST_ENTRY *Blink;
};

typedef struct localeinfo_struct_ghidra GhidraLocaleInfo, *Plocaleinfo_struct;



typedef struct GhidraThreadLocaleInfo GhidraThreadLocaleInfo, *Pthreadlocaleinfostruct;

typedef struct GhidraThreadLocaleInfo *GhidraPthreadLocInfo;

typedef struct threadmbcinfostruct threadmbcinfostruct, *Pthreadmbcinfostruct;

typedef struct threadmbcinfostruct *pthreadmbcinfo;

typedef struct localerefcount localerefcount, *Plocalerefcount;

typedef struct localerefcount locrefcount;

typedef struct lconv lconv, *Plconv;

struct localeinfo_struct_ghidra {
    GhidraPthreadLocInfo locinfo;
    pthreadmbcinfo mbcinfo;
};

struct localerefcount {
    char *locale;
    wchar_t *wlocale;
    int *refcount;
    int *wrefcount;
};
struct GhidraThreadLocaleInfo {
    int refcount;
    uint lc_codepage;
    uint lc_collate_cp;
    uint lc_time_cp;
    locrefcount lc_category[6];
    int lc_clike;
    int mb_cur_max;
    int *lconv_intl_refcount;
    int *lconv_num_refcount;
    int *lconv_mon_refcount;
    struct lconv *lconv;
    int *ctype1_refcount;
    ushort *ctype1;
    ushort *pctype;
    uchar *pclmap;
    uchar *pcumap;
    struct __lc_time_data *lc_time_curr;
    wchar_t *locale_name[6];
};

struct threadmbcinfostruct {
    int refcount;
    int mbcodepage;
    int ismbcodepage;
    ushort mbulinfo[6];
    uchar mbctype[257];
    uchar mbcasemap[256];
    wchar_t *mblocalename;
};


struct lconv {
    char *decimal_point;
    char *thousands_sep;
    char *grouping;
    char *int_curr_symbol;
    char *currency_symbol;
    char *mon_decimal_point;
    char *mon_thousands_sep;
    char *mon_grouping;
    char *positive_sign;
    char *negative_sign;
    char int_frac_digits;
    char frac_digits;
    char p_cs_precedes;
    char p_sep_by_space;
    char n_cs_precedes;
    char n_sep_by_space;
    char p_sign_posn;
    char n_sign_posn;
    wchar_t *_W_decimal_point;
    wchar_t *_W_thousands_sep;
    wchar_t *_W_int_curr_symbol;
    wchar_t *_W_currency_symbol;
    wchar_t *_W_mon_decimal_point;
    wchar_t *_W_mon_thousands_sep;
    wchar_t *_W_positive_sign;
    wchar_t *_W_negative_sign;
};

typedef struct _MARGINS _MARGINS, *P_MARGINS;

struct _MARGINS {
    int cxLeftWidth;
    int cxRightWidth;
    int cyTopHeight;
    int cyBottomHeight;
};

typedef struct _MEMORY_BASIC_INFORMATION _MEMORY_BASIC_INFORMATION, *P_MEMORY_BASIC_INFORMATION;

typedef ULONG_PTR SIZE_T;

struct _MEMORY_BASIC_INFORMATION {
    PVOID BaseAddress;
    PVOID AllocationBase;
    DWORD AllocationProtect;
    SIZE_T RegionSize;
    DWORD State;
    DWORD Protect;
    DWORD Type;
};

typedef struct _MEMORYSTATUSEX _MEMORYSTATUSEX, *P_MEMORYSTATUSEX;

typedef ULONGLONG DWORDLONG;

struct _MEMORYSTATUSEX {
    DWORD dwLength;
    DWORD dwMemoryLoad;
    DWORDLONG ullTotalPhys;
    DWORDLONG ullAvailPhys;
    DWORDLONG ullTotalPageFile;
    DWORDLONG ullAvailPageFile;
    DWORDLONG ullTotalVirtual;
    DWORDLONG ullAvailVirtual;
    DWORDLONG ullAvailExtendedVirtual;

    undefined8 GhidraSub;
};

typedef int (*_onexit_t)(void);

typedef struct _OSVERSIONINFOW _OSVERSIONINFOW, *P_OSVERSIONINFOW;

struct _OSVERSIONINFOW {
    DWORD dwOSVersionInfoSize;
    DWORD dwMajorVersion;
    DWORD dwMinorVersion;
    DWORD dwBuildNumber;
    DWORD dwPlatformId;
    WCHAR szCSDVersion[128];
};

typedef struct _RGNDATA _RGNDATA, *P_RGNDATA;

typedef struct _RGNDATAHEADER _RGNDATAHEADER, *P_RGNDATAHEADER;

typedef struct _RGNDATAHEADER RGNDATAHEADER;

typedef struct tagRECT tagRECT, *PtagRECT;

typedef struct tagRECT RECT;

struct tagRECT {
    LONG left;
    LONG top;
    LONG right;
    LONG bottom;

    undefined8 GhidraSub;
};
struct _RGNDATAHEADER {
    DWORD dwSize;
    DWORD iType;
    DWORD nCount;
    DWORD nRgnSize;
    RECT rcBound;
};
struct _RGNDATA {
    RGNDATAHEADER rdh;
    char Buffer[1];
};



typedef struct _RTL_CRITICAL_SECTION _RTL_CRITICAL_SECTION, *P_RTL_CRITICAL_SECTION;

typedef struct _RTL_CRITICAL_SECTION_DEBUG _RTL_CRITICAL_SECTION_DEBUG, *P_RTL_CRITICAL_SECTION_DEBUG;

typedef struct _RTL_CRITICAL_SECTION_DEBUG *PRTL_CRITICAL_SECTION_DEBUG;

typedef void *HANDLE;

typedef struct _LIST_ENTRY LIST_ENTRY;

struct _RTL_CRITICAL_SECTION {
    PRTL_CRITICAL_SECTION_DEBUG DebugInfo;
    LONG LockCount;
    LONG RecursionCount;
    HANDLE OwningThread;
    HANDLE LockSemaphore;
    ULONG_PTR SpinCount;
};

struct _RTL_CRITICAL_SECTION_DEBUG {
    WORD Type;
    WORD CreatorBackTraceIndex;
    struct _RTL_CRITICAL_SECTION *CriticalSection;
    LIST_ENTRY ProcessLocksList;
    DWORD EntryCount;
    DWORD ContentionCount;
    DWORD Flags;
    WORD CreatorBackTraceIndexHigh;
    WORD SpareWORD;
};

typedef union _RTL_RUN_ONCE _RTL_RUN_ONCE, *P_RTL_RUN_ONCE;

union _RTL_RUN_ONCE {
    PVOID Ptr;
};

typedef struct _RTL_SRWLOCK _RTL_SRWLOCK, *P_RTL_SRWLOCK;

struct _RTL_SRWLOCK {
    PVOID Ptr;
};

typedef struct _s__RTTIBaseClassDescriptor _s__RTTIBaseClassDescriptor, *P_s__RTTIBaseClassDescriptor;

typedef struct TypeDescriptor TypeDescriptor, *PTypeDescriptor;

typedef struct PMD PMD, *PPMD;

typedef struct _s__RTTIClassHierarchyDescriptor _s__RTTIClassHierarchyDescriptor, *P_s__RTTIClassHierarchyDescriptor;

typedef struct _s__RTTIClassHierarchyDescriptor RTTIClassHierarchyDescriptor;


typedef struct _s__RTTIBaseClassDescriptor RTTIBaseClassDescriptor;

struct PMD {
    ptrdiff_t mdisp;
    ptrdiff_t pdisp;
    ptrdiff_t vdisp;
};

struct TypeDescriptor {
    void *pVFTable;
    void *spare;
    char name[0];
};

struct _s__RTTIClassHierarchyDescriptor {
    dword signature;
    dword attributes; /* bit flags */
    dword numBaseClasses; /* number of base classes (i.e. rtti1Count) */
    RTTIBaseClassDescriptor **pBaseClassArray; /* ref to BaseClassArray (RTTI 2) */
};

struct _s__RTTIBaseClassDescriptor {
    struct TypeDescriptor *pTypeDescriptor; /* ref to TypeDescriptor (RTTI 0) for class */
    dword numContainedBases; /* count of extended classes in BaseClassArray (RTTI 2) */
    struct PMD where; /* member displacement structure */
    dword attributes; /* bit flags */
    RTTIClassHierarchyDescriptor *pClassHierarchyDescriptor; /* ref to ClassHierarchyDescriptor (RTTI 3) for class */
};

typedef struct _s__RTTICompleteObjectLocator _s__RTTICompleteObjectLocator, *P_s__RTTICompleteObjectLocator;

struct _s__RTTICompleteObjectLocator {
    dword signature;
    dword offset; /* offset of vbtable within class */
    dword cdOffset; /* constructor displacement offset */
    struct TypeDescriptor *pTypeDescriptor; /* ref to TypeDescriptor (RTTI 0) for class */
    RTTIClassHierarchyDescriptor *pClassDescriptor; /* ref to ClassHierarchyDescriptor (RTTI 3) */
};

typedef struct _s_CatchableType _s_CatchableType, *P_s_CatchableType;


/* WARNING! conflicting data type names: /ehdata.h/TypeDescriptor - /TypeDescriptor */

typedef void (*PMFN)(void *);


struct _s_CatchableType {
    uint properties;
    struct TypeDescriptor *pType;
    struct PMD thisDisplacement;
    int sizeOrOffset;
    PMFN copyFunction;
};

typedef struct _s_CatchableTypeArray _s_CatchableTypeArray, *P_s_CatchableTypeArray;

typedef struct _s_CatchableType CatchableType;

struct _s_CatchableTypeArray {
    int nCatchableTypes;
    CatchableType *arrayOfCatchableTypes[0];
};

typedef struct _s_ESTypeList _s_ESTypeList, *P_s_ESTypeList;

typedef struct _s_HandlerType _s_HandlerType, *P_s_HandlerType;

typedef struct _s_HandlerType HandlerType;

struct _s_ESTypeList {
    int nCount;
    HandlerType *pTypeArray;
};

struct _s_HandlerType {
    uint adjectives;
    struct TypeDescriptor *pType;
    ptrdiff_t dispCatchObj;
    void *addressOfHandler;
};

typedef struct _s_FuncInfo _s_FuncInfo, *P_s_FuncInfo;

typedef struct _s_UnwindMapEntry _s_UnwindMapEntry, *P_s_UnwindMapEntry;

typedef struct _s_UnwindMapEntry UnwindMapEntry;

typedef struct _s_TryBlockMapEntry _s_TryBlockMapEntry, *P_s_TryBlockMapEntry;

typedef struct _s_TryBlockMapEntry TryBlockMapEntry;

typedef struct _s_ESTypeList ESTypeList;

struct _s_FuncInfo {
    uint magicNumber_and_bbtFlags;
    __ehstate_t maxState;
    UnwindMapEntry *pUnwindMap;
    uint nTryBlocks;
    TryBlockMapEntry *pTryBlockMap;
    uint nIPMapEntries;
    void *pIPToStateMap;
    ESTypeList *pESTypeList;
    int EHFlags;
};

struct _s_UnwindMapEntry {
    __ehstate_t toState;
    void (*action)(void);
};

struct _s_TryBlockMapEntry {
    __ehstate_t tryLow;
    __ehstate_t tryHigh;
    __ehstate_t catchHigh;
    int nCatches;
    HandlerType *pHandlerArray;
};

typedef struct _s_ThrowInfo _s_ThrowInfo, *P_s_ThrowInfo;

typedef struct _s_CatchableTypeArray CatchableTypeArray;

struct _s_ThrowInfo {
    uint attributes;
    PMFN pmfnUnwind;
    int (*pForwardCompat)(void);
    CatchableTypeArray *pCatchableTypeArray;
};

typedef struct _SECURITY_ATTRIBUTES _SECURITY_ATTRIBUTES, *P_SECURITY_ATTRIBUTES;

typedef void *LPVOID;

typedef int BOOL;

struct _SECURITY_ATTRIBUTES {
    DWORD nLength;
    LPVOID lpSecurityDescriptor;
    BOOL bInheritHandle;
};

typedef struct _SHChangeNotifyEntry _SHChangeNotifyEntry, *P_SHChangeNotifyEntry;

typedef struct _ITEMIDLIST ITEMIDLIST;

typedef ITEMIDLIST *LPCITEMIDLIST;

struct _SHChangeNotifyEntry {
    LPCITEMIDLIST pidl;
    BOOL fRecursive;
};

typedef struct _SHFILEINFOW _SHFILEINFOW, *P_SHFILEINFOW;

typedef struct HICON__ HICON__, *PHICON__;

typedef struct HICON__ *HICON;

struct _SHFILEINFOW {
    HICON hIcon;
    int iIcon;
    DWORD dwAttributes;
    WCHAR szDisplayName[260];
    WCHAR szTypeName[80];
};

struct HICON__ {
    int unused;
};

typedef struct _SINGLE_LIST_ENTRY _SINGLE_LIST_ENTRY, *P_SINGLE_LIST_ENTRY;

struct _SINGLE_LIST_ENTRY {
    struct _SINGLE_LIST_ENTRY *Next;
};

typedef union _SLIST_HEADER _SLIST_HEADER, *P_SLIST_HEADER;

typedef struct _struct_299 _struct_299, *P_struct_299;

typedef struct _SINGLE_LIST_ENTRY SINGLE_LIST_ENTRY;

struct _struct_299 {
    SINGLE_LIST_ENTRY Next;
    WORD Depth;
    WORD Sequence;
};

union _SLIST_HEADER {
    ULONGLONG Alignment;
    struct _struct_299 s;
};

typedef struct _SQM_STREAM_ENTRY _SQM_STREAM_ENTRY, *P_SQM_STREAM_ENTRY;

struct _SQM_STREAM_ENTRY { /* PlaceHolder Structure */
};

typedef struct _STRRET _STRRET, *P_STRRET;

typedef union _union_3888 _union_3888, *P_union_3888;

typedef WCHAR *LPWSTR;

union _union_3888 {
    LPWSTR pOleStr;
    UINT uOffset;
    char cStr[260];
};

struct _STRRET {
    UINT uType;
    union _union_3888 u;
};

typedef struct _struct_22 _struct_22, *P_struct_22;

struct _struct_22 {
    DWORD LowPart;
    DWORD HighPart;
};

typedef struct _struct_23 _struct_23, *P_struct_23;

struct _struct_23 {
    DWORD LowPart;
    DWORD HighPart;
};

typedef struct _struct_531 _struct_531, *P_struct_531;

struct _struct_531 {
    WORD wProcessorArchitecture;
    WORD wReserved;
};

typedef struct _SYSTEM_INFO _SYSTEM_INFO, *P_SYSTEM_INFO;

typedef union _union_530 _union_530, *P_union_530;

typedef ULONG_PTR DWORD_PTR;


union _union_530 {
    DWORD dwOemId;
    struct _struct_531 s;
};

struct _SYSTEM_INFO {
    union _union_530 u;
    DWORD dwPageSize;
    LPVOID lpMinimumApplicationAddress;
    LPVOID lpMaximumApplicationAddress;
    DWORD_PTR dwActiveProcessorMask;
    DWORD dwNumberOfProcessors;
    DWORD dwProcessorType;
    DWORD dwAllocationGranularity;
    WORD wProcessorLevel;
    WORD wProcessorRevision;
};

typedef struct _SYSTEMTIME _SYSTEMTIME, *P_SYSTEMTIME;

struct _SYSTEMTIME {
    WORD wYear;
    WORD wMonth;
    WORD wDayOfWeek;
    WORD wDay;
    WORD wHour;
    WORD wMinute;
    WORD wSecond;
    WORD wMilliseconds;
};

typedef struct _tagpropertykey _tagpropertykey, *P_tagpropertykey;

struct _tagpropertykey {
    GUID fmtid;
    undefined4 pid;
};

typedef struct _U_MENUorID _U_MENUorID, *P_U_MENUorID;

struct _U_MENUorID { /* PlaceHolder Structure */

    undefined8 pid;
};

typedef struct _U_RECT _U_RECT, *P_U_RECT;

struct _U_RECT { /* PlaceHolder Structure */
};

typedef union _ULARGE_INTEGER _ULARGE_INTEGER, *P_ULARGE_INTEGER;



union _ULARGE_INTEGER {
    struct _struct_22 s;
    struct _struct_23 u;
    ULONGLONG QuadPart;
};

typedef union _union_2260 _union_2260, *P_union_2260;

typedef struct HBITMAP__ HBITMAP__, *PHBITMAP__;

typedef struct HBITMAP__ *HBITMAP;

typedef void *HMETAFILEPICT;

typedef struct HENHMETAFILE__ HENHMETAFILE__, *PHENHMETAFILE__;

typedef struct HENHMETAFILE__ *HENHMETAFILE;

typedef HANDLE HGLOBAL;


typedef struct IStream IStream, *PIStream;

typedef struct IStorage IStorage, *PIStorage;

typedef struct IStreamVtbl IStreamVtbl, *PIStreamVtbl;

typedef struct IStorageVtbl IStorageVtbl, *PIStorageVtbl;


struct HBITMAP__ {
    int unused;
};

struct HENHMETAFILE__ {
    int unused;
};

struct IStream {
    struct IStreamVtbl *lpVtbl;
};

struct IStorage {
    struct IStorageVtbl *lpVtbl;
};

struct IStreamVtbl {
    HRESULT (*QueryInterface)(struct IStream *, IID *, void **);
    ULONG (*AddRef)(struct IStream *);
    ULONG (*Release)(struct IStream *);
    HRESULT (*Read)(struct IStream *, void *, ULONG, ULONG *);
    HRESULT (*Write)(struct IStream *, void *, ULONG, ULONG *);
    HRESULT (*Seek)(struct IStream *, LARGE_INTEGER, DWORD, ULARGE_INTEGER *);
    HRESULT (*SetSize)(struct IStream *, ULARGE_INTEGER);
    HRESULT (*CopyTo)(struct IStream *, struct IStream *, ULARGE_INTEGER, ULARGE_INTEGER *, ULARGE_INTEGER *);
    HRESULT (*Commit)(struct IStream *, DWORD);
    HRESULT (*Revert)(struct IStream *);
    HRESULT (*LockRegion)(struct IStream *, ULARGE_INTEGER, ULARGE_INTEGER, DWORD);
    HRESULT (*UnlockRegion)(struct IStream *, ULARGE_INTEGER, ULARGE_INTEGER, DWORD);
    HRESULT (*Stat)(struct IStream *, STATSTG *, DWORD);
    HRESULT (*Clone)(struct IStream *, struct IStream **);
};

struct IStorageVtbl {
    HRESULT (*QueryInterface)(struct IStorage *, IID *, void **);
    ULONG (*AddRef)(struct IStorage *);
    ULONG (*Release)(struct IStorage *);
    HRESULT (*CreateStream)(struct IStorage *, OLECHAR *, DWORD, DWORD, DWORD, struct IStream **);
    HRESULT (*OpenStream)(struct IStorage *, OLECHAR *, void *, DWORD, DWORD, struct IStream **);
    HRESULT (*CreateStorage)(struct IStorage *, OLECHAR *, DWORD, DWORD, DWORD, struct IStorage **);
    HRESULT (*OpenStorage)(struct IStorage *, OLECHAR *, struct IStorage *, DWORD, SNB, DWORD, struct IStorage **);
    HRESULT (*CopyTo)(struct IStorage *, DWORD, IID *, SNB, struct IStorage *);
    HRESULT (*MoveElementTo)(struct IStorage *, OLECHAR *, struct IStorage *, OLECHAR *, DWORD);
    HRESULT (*Commit)(struct IStorage *, DWORD);
    HRESULT (*Revert)(struct IStorage *);
    HRESULT (*EnumElements)(struct IStorage *, DWORD, void *, DWORD, struct IEnumSTATSTG **);
    HRESULT (*DestroyElement)(struct IStorage *, OLECHAR *);
    HRESULT (*RenameElement)(struct IStorage *, OLECHAR *, OLECHAR *);
    HRESULT (*SetElementTimes)(struct IStorage *, OLECHAR *, FILETIME *, FILETIME *, FILETIME *);
    HRESULT (*SetClass)(struct IStorage *, IID *);
    HRESULT (*SetStateBits)(struct IStorage *, DWORD, DWORD);
    HRESULT (*Stat)(struct IStorage *, STATSTG *, DWORD);
};

typedef union _union_2691 _union_2691, *P_union_2691;

typedef struct tagTYPEDESC tagTYPEDESC, *PtagTYPEDESC;

typedef struct tagARRAYDESC tagARRAYDESC, *PtagARRAYDESC;

typedef DWORD HREFTYPE;

typedef struct tagTYPEDESC TYPEDESC;


struct tagARRAYDESC {
    TYPEDESC tdescElem;
    USHORT cDims;
    SAFEARRAYBOUND rgbounds[1];
};


typedef union _union_2702 _union_2702, *P_union_2702;

typedef struct tagIDLDESC tagIDLDESC, *PtagIDLDESC;

typedef struct tagIDLDESC IDLDESC;

typedef struct tagPARAMDESC tagPARAMDESC, *PtagPARAMDESC;

typedef struct tagPARAMDESC PARAMDESC;

typedef struct tagPARAMDESCEX tagPARAMDESCEX, *PtagPARAMDESCEX;

typedef struct tagPARAMDESCEX *LPPARAMDESCEX;

typedef VARIANT VARIANTARG;

struct tagIDLDESC {
    ULONG_PTR dwReserved;
    USHORT wIDLFlags;
};
struct tagPARAMDESC {
    LPPARAMDESCEX pparamdescex;
    USHORT wParamFlags;
};
union _union_2702 {
    IDLDESC idldesc;
    PARAMDESC paramdesc;
};



struct tagPARAMDESCEX {
    ULONG cBytes;
    VARIANTARG varDefaultValue;
};

typedef union _union_2711 _union_2711, *P_union_2711;

union _union_2711 {
    ULONG oInst;
    VARIANT *lpvarValue;
};

typedef enum AcceleratorCommand {
} AcceleratorCommand;

typedef DWORD ACCESS_MASK;

typedef struct AccessibleProxy_SlideshowFrameWindow AccessibleProxy_SlideshowFrameWindow, *PAccessibleProxy_SlideshowFrameWindow;

struct AccessibleProxy_SlideshowFrameWindow { /* PlaceHolder Structure */
};

typedef struct AccessibleProxy_UIControls_ButtonEx AccessibleProxy_UIControls_ButtonEx, *PAccessibleProxy_UIControls_ButtonEx;

struct AccessibleProxy_UIControls_ButtonEx { /* PlaceHolder Structure */

    undefined8 field_0x10;

    undefined1 pad_0x0[8];};

typedef struct AssociatedAppInfo AssociatedAppInfo, *PAssociatedAppInfo;

struct AssociatedAppInfo { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct AtlModuleRegisterWndClassInfoParamW AtlModuleRegisterWndClassInfoParamW, *PAtlModuleRegisterWndClassInfoParamW;

struct AtlModuleRegisterWndClassInfoParamW { /* PlaceHolder Structure */
};

typedef struct ATLSTRINGRESOURCEIMAGE ATLSTRINGRESOURCEIMAGE, *PATLSTRINGRESOURCEIMAGE;

struct ATLSTRINGRESOURCEIMAGE { /* PlaceHolder Structure */
};

typedef WORD ATOM;

typedef struct AutoGDIObject_HBITMAP_0_GdiUtil_DeleteObjectReleaser AutoGDIObject_HBITMAP_0_GdiUtil_DeleteObjectReleaser, *PAutoGDIObject_HBITMAP_0_GdiUtil_DeleteObjectReleaser;

struct AutoGDIObject_HBITMAP_0_GdiUtil_DeleteObjectReleaser { /* PlaceHolder Structure */
};

typedef struct AutoGDIObject_HDC_0_GdiUtil_DeleteDCReleaser AutoGDIObject_HDC_0_GdiUtil_DeleteDCReleaser, *PAutoGDIObject_HDC_0_GdiUtil_DeleteDCReleaser;

struct AutoGDIObject_HDC_0_GdiUtil_DeleteDCReleaser { /* PlaceHolder Structure */
};

typedef struct AutoListIteratorFreeze AutoListIteratorFreeze, *PAutoListIteratorFreeze;

struct AutoListIteratorFreeze { /* PlaceHolder Structure */
};

typedef struct AutoWindowDC AutoWindowDC, *PAutoWindowDC;

struct AutoWindowDC { /* PlaceHolder Structure */
};

typedef struct BaseChildImpl_ModularWindow_CommandBar_ATL_CWindowImpl_ModularWindow_CommandBar_ATL_CWindow_ATL_CWinTraits_1107296256_65536 BaseChildImpl_ModularWindow_CommandBar_ATL_CWindowImpl_ModularWindow_CommandBar_ATL_CWindow_ATL_CWinTraits_1107296256_65536, *PBaseChildImpl_ModularWindow_CommandBar_ATL_CWindowImpl_ModularWindow_CommandBar_ATL_CWindow_ATL_CWinTraits_1107296256_65536;

struct BaseChildImpl_ModularWindow_CommandBar_ATL_CWindowImpl_ModularWindow_CommandBar_ATL_CWindow_ATL_CWinTraits_1107296256_65536 { /* PlaceHolder Structure */
};

typedef struct BaseChildImpl_NavigationBar_ATL_CWindowImpl_NavigationBar_ATL_CWindow_ATL_CWinTraits_1107296256_65536 BaseChildImpl_NavigationBar_ATL_CWindowImpl_NavigationBar_ATL_CWindow_ATL_CWinTraits_1107296256_65536, *PBaseChildImpl_NavigationBar_ATL_CWindowImpl_NavigationBar_ATL_CWindow_ATL_CWinTraits_1107296256_65536;

struct BaseChildImpl_NavigationBar_ATL_CWindowImpl_NavigationBar_ATL_CWindow_ATL_CWinTraits_1107296256_65536 { /* PlaceHolder Structure */
};

typedef struct BaseChildImpl_NavigationPane_ATL_CWindowImpl_NavigationPane_ATL_CWindow_ATL_CWinTraits_1107296256_65536 BaseChildImpl_NavigationPane_ATL_CWindowImpl_NavigationPane_ATL_CWindow_ATL_CWinTraits_1107296256_65536, *PBaseChildImpl_NavigationPane_ATL_CWindowImpl_NavigationPane_ATL_CWindow_ATL_CWinTraits_1107296256_65536;

struct BaseChildImpl_NavigationPane_ATL_CWindowImpl_NavigationPane_ATL_CWindow_ATL_CWinTraits_1107296256_65536 { /* PlaceHolder Structure */
};

typedef struct BaseChildImpl_PagePane_ATL_CWindowImpl_PagePane_ATL_CWindow_ATL_CWinTraits_1107296256_65536 BaseChildImpl_PagePane_ATL_CWindowImpl_PagePane_ATL_CWindow_ATL_CWinTraits_1107296256_65536, *PBaseChildImpl_PagePane_ATL_CWindowImpl_PagePane_ATL_CWindow_ATL_CWinTraits_1107296256_65536;

struct BaseChildImpl_PagePane_ATL_CWindowImpl_PagePane_ATL_CWindow_ATL_CWinTraits_1107296256_65536 { /* PlaceHolder Structure */
};

typedef struct BaseChildImpl_PhotoMediaHandlerCanvas_ATL_CWindowImpl_PhotoMediaHandlerCanvas_ATL_CWindow_ATL_CWinTraits_1107296256_0 BaseChildImpl_PhotoMediaHandlerCanvas_ATL_CWindowImpl_PhotoMediaHandlerCanvas_ATL_CWindow_ATL_CWinTraits_1107296256_0, *PBaseChildImpl_PhotoMediaHandlerCanvas_ATL_CWindowImpl_PhotoMediaHandlerCanvas_ATL_CWindow_ATL_CWinTraits_1107296256_0;

struct BaseChildImpl_PhotoMediaHandlerCanvas_ATL_CWindowImpl_PhotoMediaHandlerCanvas_ATL_CWindow_ATL_CWinTraits_1107296256_0 { /* PlaceHolder Structure */
};

typedef struct tagBIND_OPTS tagBIND_OPTS, *PtagBIND_OPTS;

typedef struct tagBIND_OPTS BIND_OPTS;

struct tagBIND_OPTS {
    DWORD cbStruct;
    DWORD grfFlags;
    DWORD grfMode;
    DWORD dwTickCountDeadline;
};

typedef union tagBINDPTR tagBINDPTR, *PtagBINDPTR;

typedef union tagBINDPTR BINDPTR;

typedef struct tagFUNCDESC tagFUNCDESC, *PtagFUNCDESC;

typedef struct tagFUNCDESC FUNCDESC;

typedef struct tagVARDESC tagVARDESC, *PtagVARDESC;

typedef struct tagVARDESC VARDESC;

typedef struct ITypeComp ITypeComp, *PITypeComp;

typedef LONG DISPID;

typedef DISPID MEMBERID;

typedef struct tagELEMDESC tagELEMDESC, *PtagELEMDESC;

typedef struct tagELEMDESC ELEMDESC;

typedef enum tagFUNCKIND {
    FUNC_VIRTUAL=0,
    FUNC_PUREVIRTUAL=1,
    FUNC_NONVIRTUAL=2,
    FUNC_STATIC=3,
    FUNC_DISPATCH=4
} tagFUNCKIND;

typedef enum tagFUNCKIND FUNCKIND;

typedef enum tagINVOKEKIND {
    INVOKE_FUNC=1,
    INVOKE_PROPERTYGET=2,
    INVOKE_PROPERTYPUT=4,
    INVOKE_PROPERTYPUTREF=8
} tagINVOKEKIND;

typedef enum tagINVOKEKIND INVOKEKIND;

typedef enum tagCALLCONV {
    CC_FASTCALL=0,
    CC_CDECL=1,
    CC_MSCPASCAL=2,
    CC_PASCAL=3,
    CC_MACPASCAL=4,
    CC_STDCALL=5,
    CC_FPFASTCALL=6,
    CC_SYSCALL=7,
    CC_MPWCDECL=8,
    CC_MPWPASCAL=9,
    CC_MAX=10
} tagCALLCONV;

typedef enum tagCALLCONV CALLCONV;

typedef enum tagVARKIND {
    VAR_PERINSTANCE=0,
    VAR_STATIC=1,
    VAR_CONST=2,
    VAR_DISPATCH=3
} tagVARKIND;

typedef enum tagVARKIND VARKIND;

typedef struct ITypeCompVtbl ITypeCompVtbl, *PITypeCompVtbl;

union tagBINDPTR {
    FUNCDESC *lpfuncdesc;
    VARDESC *lpvardesc;
    struct ITypeComp *lptcomp;
};

struct tagELEMDESC {
    TYPEDESC tdesc;
    union _union_2702 u;
};
struct tagFUNCDESC {
    MEMBERID memid;
    SCODE *lprgscode;
    ELEMDESC *lprgelemdescParam;
    FUNCKIND funckind;
    INVOKEKIND invkind;
    CALLCONV callconv;
    SHORT cParams;
    SHORT cParamsOpt;
    SHORT oVft;
    SHORT cScodes;
    ELEMDESC elemdescFunc;
    WORD wFuncFlags;
};


struct ITypeComp {
    struct ITypeCompVtbl *lpVtbl;
};


struct ITypeCompVtbl {
    HRESULT (*QueryInterface)(struct ITypeComp *, IID *, void **);
    ULONG (*AddRef)(struct ITypeComp *);
    ULONG (*Release)(struct ITypeComp *);
typedef enum tagDESCKIND DESCKIND;
    HRESULT (*Bind)(struct ITypeComp *, LPOLESTR, ULONG, WORD, struct ITypeInfo **, DESCKIND *, BINDPTR *);
    HRESULT (*BindType)(struct ITypeComp *, LPOLESTR, ULONG, struct ITypeInfo **, struct ITypeComp **);
};

struct tagVARDESC {
    MEMBERID memid;
    LPOLESTR lpstrSchema;
    union _union_2711 u;
    ELEMDESC elemdescVar;
    WORD wVarFlags;
    VARKIND varkind;
};


typedef struct Bitmap Bitmap, *PBitmap;

typedef struct Bitmap_vtbl Bitmap_vtbl, *PBitmap_vtbl;

struct Bitmap { /* PlaceHolder Structure */
    struct Bitmap_vtbl *vftable;
    undefined field_0x14;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;

    undefined8 GhidraSub;

    undefined8 field_0x4;};

struct Bitmap_vtbl {
    void *_vector_deleting_destructor_;
    void *Clone;

    undefined8 field_0x4;
};

typedef struct BitmapCache BitmapCache, *PBitmapCache;

struct BitmapCache { /* PlaceHolder Structure */
};

typedef struct BitmapData BitmapData, *PBitmapData;

struct BitmapData { /* PlaceHolder Structure */
};

typedef struct tagBITMAPINFO tagBITMAPINFO, *PtagBITMAPINFO;

typedef struct tagBITMAPINFO BITMAPINFO;

typedef struct tagBITMAPINFOHEADER tagBITMAPINFOHEADER, *PtagBITMAPINFOHEADER;

typedef struct tagBITMAPINFOHEADER BITMAPINFOHEADER;

typedef struct tagRGBQUAD tagRGBQUAD, *PtagRGBQUAD;

typedef struct tagRGBQUAD RGBQUAD;

struct tagBITMAPINFOHEADER {
    DWORD biSize;
    LONG biWidth;
    LONG biHeight;
    WORD biPlanes;
    WORD biBitCount;
    DWORD biCompression;
    DWORD biSizeImage;
    LONG biXPelsPerMeter;
    LONG biYPelsPerMeter;
    DWORD biClrUsed;
    DWORD biClrImportant;
};
struct tagRGBQUAD {
    BYTE rgbBlue;
    BYTE rgbGreen;
    BYTE rgbRed;
    BYTE rgbReserved;
};
struct tagBITMAPINFO {
    BITMAPINFOHEADER bmiHeader;
    RGBQUAD bmiColors[1];
};



typedef struct BitmapOnlyButton BitmapOnlyButton, *PBitmapOnlyButton;

struct BitmapOnlyButton { /* PlaceHolder Structure */
    undefined1 pad_0x0[88];
    undefined8 field_0x58;
    undefined1 pad_0x60[8];
    undefined8 field_0x68;
};

typedef struct BitMapOnlyButtonTransparentBack BitMapOnlyButtonTransparentBack, *PBitMapOnlyButtonTransparentBack;

struct BitMapOnlyButtonTransparentBack { /* PlaceHolder Structure */
    undefined1 pad_0x0[48];
    undefined8 field_0x30;
    undefined1 pad_0x38[312];
    undefined8 field_0x170;
};

typedef struct Brush Brush, *PBrush;

struct Brush { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];

    undefined8 field_0x4;
    undefined8 vftable;

    undefined8 field_0x8;};

typedef struct BufferedPainter BufferedPainter, *PBufferedPainter;

struct BufferedPainter { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 dup_field_0x20_1741;

    undefined8 vftable;

    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x8;
    undefined8 field_0x10;};

typedef struct BufferedPainterBase BufferedPainterBase, *PBufferedPainterBase;

struct BufferedPainterBase { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];

    undefined8 field_0x18;

    undefined8 field_0x10;
    undefined8 field_0x8;
    undefined8 field_0x20;};

typedef struct BufferedPainterHelper_ModularWindow_CommandBar BufferedPainterHelper_ModularWindow_CommandBar, *PBufferedPainterHelper_ModularWindow_CommandBar;

struct BufferedPainterHelper_ModularWindow_CommandBar { /* PlaceHolder Structure */

    undefined8 field_0x28;

    undefined8 field_0x8;};

typedef struct BufferedPainterHelper_NavigationBar BufferedPainterHelper_NavigationBar, *PBufferedPainterHelper_NavigationBar;

struct BufferedPainterHelper_NavigationBar { /* PlaceHolder Structure */

    undefined8 field_0x8;

    undefined8 field_0x10;};

typedef struct BufferedPainterHelper_PagePane BufferedPainterHelper_PagePane, *PBufferedPainterHelper_PagePane;

struct BufferedPainterHelper_PagePane { /* PlaceHolder Structure */

    undefined8 field_0x10;
};

typedef struct BufferedPainterHelper_UIControls_ButtonEx BufferedPainterHelper_UIControls_ButtonEx, *PBufferedPainterHelper_UIControls_ButtonEx;

struct BufferedPainterHelper_UIControls_ButtonEx { /* PlaceHolder Structure */

    undefined8 field_0x20;
    BufferedPainterHelper_UIControls_ButtonEx() {} template <typename... A> BufferedPainterHelper_UIControls_ButtonEx(A...) {}
};

typedef struct BufferedPainterHelper_UIControls_StaticTextEx BufferedPainterHelper_UIControls_StaticTextEx, *PBufferedPainterHelper_UIControls_StaticTextEx;

struct BufferedPainterHelper_UIControls_StaticTextEx { /* PlaceHolder Structure */
    BufferedPainterHelper_UIControls_StaticTextEx() {} template <typename... A> BufferedPainterHelper_UIControls_StaticTextEx(A...) {}
};

typedef struct BufferedPainterOnGlass BufferedPainterOnGlass, *PBufferedPainterOnGlass;

struct BufferedPainterOnGlass { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x20;
    undefined8 dup_field_0x20_1787;

    undefined8 field_0x18;

    undefined8 field_0x28;};

typedef struct ButtonEx ButtonEx, *PButtonEx;

struct ButtonEx { /* PlaceHolder Structure */
    undefined1 pad_0x0[24];
    undefined8 field_0x20;
    undefined8 dup_field_0x20_1796;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined1 pad_0x98[40];
    undefined8 field_0xc0;
    undefined1 pad_0xc8[8];
    undefined8 field_0xd0;
    undefined1 pad_0xd8[96];
    undefined8 field_0x138;
    undefined1 pad_0x140[8];
    undefined8 field_0x148;
    undefined8 field_0x150;
    undefined8 field_0x158;
    undefined8 field_0x160;
    undefined8 field_0x168;

    undefined8 field_0x28;

    undefined8 field_0x18;};

typedef struct ButtonExTransparentBack_class_NavBarBitMapOnlyButton ButtonExTransparentBack_class_NavBarBitMapOnlyButton, *PButtonExTransparentBack_class_NavBarBitMapOnlyButton;

struct ButtonExTransparentBack_class_NavBarBitMapOnlyButton { /* PlaceHolder Structure */

    undefined8 field_0x18;
};

typedef struct ButtonExTransparentBack_CommandBarButton ButtonExTransparentBack_CommandBarButton, *PButtonExTransparentBack_CommandBarButton;

struct ButtonExTransparentBack_CommandBarButton { /* PlaceHolder Structure */
    undefined1 pad_0x0[48];
    undefined8 field_0x30;
};

typedef struct ButtonExTransparentBack_NavBarBitMapOnlyButton ButtonExTransparentBack_NavBarBitMapOnlyButton, *PButtonExTransparentBack_NavBarBitMapOnlyButton;

struct ButtonExTransparentBack_NavBarBitMapOnlyButton { /* PlaceHolder Structure */
    undefined1 pad_0x0[48];
    undefined8 field_0x30;
    undefined1 pad_0x38[24];
    undefined8 field_0x50;
    undefined1 pad_0x58[280];
    undefined8 field_0x170;
};

typedef struct ButtonFactory ButtonFactory, *PButtonFactory;

struct ButtonFactory { /* PlaceHolder Structure */
};

typedef struct ButtonList ButtonList, *PButtonList;

struct ButtonList { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct ButtonListFactory ButtonListFactory, *PButtonListFactory;

struct ButtonListFactory { /* PlaceHolder Structure */
    undefined1 pad_0x0[3392];
    undefined8 field_0xd40;
};

typedef struct CacheBitmapData CacheBitmapData, *PCacheBitmapData;

struct CacheBitmapData { /* PlaceHolder Structure */
    CacheBitmapData() {} template <typename... A> CacheBitmapData(A...) {}
};

typedef struct CAppModule CAppModule, *PCAppModule;

typedef struct CAppModule_vtbl CAppModule_vtbl, *PCAppModule_vtbl;

struct CAppModule { /* PlaceHolder Structure */
    struct CAppModule_vtbl *vftable;
};

struct CAppModule_vtbl {
    void *_scalar_deleting_destructor_;
    void *Lock;
    void *Unlock;
    void *GetLockCount;
    void *GetGITPtr;
    void *AddCommonRGSReplacements;
    void *UpdateRegistryFromResourceD;
    void *UpdateRegistryFromResourceD_0x1c;
    void *UpdateRegistryFromResourceS;
    void *UpdateRegistryFromResourceS_0x24;
};

typedef struct CAtlArray_SQM_STREAM_ENTRY_ATL_CElementTraits_SQM_STREAM_ENTRY CAtlArray_SQM_STREAM_ENTRY_ATL_CElementTraits_SQM_STREAM_ENTRY, *PCAtlArray_SQM_STREAM_ENTRY_ATL_CElementTraits_SQM_STREAM_ENTRY;

struct CAtlArray_SQM_STREAM_ENTRY_ATL_CElementTraits_SQM_STREAM_ENTRY { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CAtlArray_TASKDIALOG_BUTTON_ATL_CElementTraits_TASKDIALOG_BUTTON CAtlArray_TASKDIALOG_BUTTON_ATL_CElementTraits_TASKDIALOG_BUTTON, *PCAtlArray_TASKDIALOG_BUTTON_ATL_CElementTraits_TASKDIALOG_BUTTON;

struct CAtlArray_TASKDIALOG_BUTTON_ATL_CElementTraits_TASKDIALOG_BUTTON { /* PlaceHolder Structure */
};

typedef struct CAtlArray_ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85 CAtlArray_ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85, *PCAtlArray_ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85;

struct CAtlArray_ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85 { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CAtlArray_ATL_CComQIPtr_IShellItem_struct_s_GUID_const_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe_ATL_CComQIPtrElementTraits_IShellItem_struct_s_GUID_const_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe CAtlArray_ATL_CComQIPtr_IShellItem_struct_s_GUID_const_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe_ATL_CComQIPtrElementTraits_IShellItem_struct_s_GUID_const_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, *PCAtlArray_ATL_CComQIPtr_IShellItem_struct_s_GUID_const_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe_ATL_CComQIPtrElementTraits_IShellItem_struct_s_GUID_const_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe;

struct CAtlArray_ATL_CComQIPtr_IShellItem_struct_s_GUID_const_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe_ATL_CComQIPtrElementTraits_IShellItem_struct_s_GUID_const_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe { /* PlaceHolder Structure */
};

typedef struct CAtlArray_ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb CAtlArray_ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb, *PCAtlArray_ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb;

struct CAtlArray_ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb { /* PlaceHolder Structure */
};

typedef struct CAtlArray_ATL_CComVariant_ATL_CElementTraits_ATL_CComVariant CAtlArray_ATL_CComVariant_ATL_CElementTraits_ATL_CComVariant, *PCAtlArray_ATL_CComVariant_ATL_CElementTraits_ATL_CComVariant;

struct CAtlArray_ATL_CComVariant_ATL_CElementTraits_ATL_CComVariant { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CAtlArray_Base_Path_ATL_CElementTraits_Base_Path CAtlArray_Base_Path_ATL_CElementTraits_Base_Path, *PCAtlArray_Base_Path_ATL_CElementTraits_Base_Path;

struct CAtlArray_Base_Path_ATL_CElementTraits_Base_Path { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CAtlArray_Base_PtrRef_IShellItemWatcherCookie_ATL_CElementTraits_Base_PtrRef_IShellItemWatcherCookie CAtlArray_Base_PtrRef_IShellItemWatcherCookie_ATL_CElementTraits_Base_PtrRef_IShellItemWatcherCookie, *PCAtlArray_Base_PtrRef_IShellItemWatcherCookie_ATL_CElementTraits_Base_PtrRef_IShellItemWatcherCookie;

struct CAtlArray_Base_PtrRef_IShellItemWatcherCookie_ATL_CElementTraits_Base_PtrRef_IShellItemWatcherCookie { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CAtlArray_Base_PtrRef_OpenWithHelper_AssociatedAppInfo_ATL_CElementTraits_Base_PtrRef_OpenWithHelper_AssociatedAppInfo CAtlArray_Base_PtrRef_OpenWithHelper_AssociatedAppInfo_ATL_CElementTraits_Base_PtrRef_OpenWithHelper_AssociatedAppInfo, *PCAtlArray_Base_PtrRef_OpenWithHelper_AssociatedAppInfo_ATL_CElementTraits_Base_PtrRef_OpenWithHelper_AssociatedAppInfo;

struct CAtlArray_Base_PtrRef_OpenWithHelper_AssociatedAppInfo_ATL_CElementTraits_Base_PtrRef_OpenWithHelper_AssociatedAppInfo { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CAtlArray_LocalComLibraries_SLibInfo_ATL_CElementTraits_LocalComLibraries_SLibInfo CAtlArray_LocalComLibraries_SLibInfo_ATL_CElementTraits_LocalComLibraries_SLibInfo, *PCAtlArray_LocalComLibraries_SLibInfo_ATL_CElementTraits_LocalComLibraries_SLibInfo;

struct CAtlArray_LocalComLibraries_SLibInfo_ATL_CElementTraits_LocalComLibraries_SLibInfo { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CAtlArray_NavigationBarButton_ATL_CElementTraits_NavigationBarButton CAtlArray_NavigationBarButton_ATL_CElementTraits_NavigationBarButton, *PCAtlArray_NavigationBarButton_ATL_CElementTraits_NavigationBarButton;

struct CAtlArray_NavigationBarButton_ATL_CElementTraits_NavigationBarButton { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CAtlArray_PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame CAtlArray_PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame, *PCAtlArray_PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame;

struct CAtlArray_PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition, *PCAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition;

struct CAtlArray_PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData, *PCAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData;

struct CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CAtlArray_PhotoMediaHandlerCanvas_OverlayInfo_ATL_CElementTraits_PhotoMediaHandlerCanvas_OverlayInfo CAtlArray_PhotoMediaHandlerCanvas_OverlayInfo_ATL_CElementTraits_PhotoMediaHandlerCanvas_OverlayInfo, *PCAtlArray_PhotoMediaHandlerCanvas_OverlayInfo_ATL_CElementTraits_PhotoMediaHandlerCanvas_OverlayInfo;

struct CAtlArray_PhotoMediaHandlerCanvas_OverlayInfo_ATL_CElementTraits_PhotoMediaHandlerCanvas_OverlayInfo { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CAtlArray_unsigned_int_ATL_CElementTraits_unsigned_int CAtlArray_unsigned_int_ATL_CElementTraits_unsigned_int, *PCAtlArray_unsigned_int_ATL_CElementTraits_unsigned_int;

struct CAtlArray_unsigned_int_ATL_CElementTraits_unsigned_int { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CAtlBaseModule CAtlBaseModule, *PCAtlBaseModule;

struct CAtlBaseModule { /* PlaceHolder Structure */
    undefined1 pad_0x0[24];
    undefined1 pad_0x20[16];
    undefined8 field_0x30;

    undefined8 field_0x18;
};

typedef struct CAtlComModule CAtlComModule, *PCAtlComModule;

struct CAtlComModule { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct CAtlList_ATL_CAutoPtr_ShellListIteratorNotification_ATL_CAutoPtrElementTraits_ShellListIteratorNotification CAtlList_ATL_CAutoPtr_ShellListIteratorNotification_ATL_CAutoPtrElementTraits_ShellListIteratorNotification, *PCAtlList_ATL_CAutoPtr_ShellListIteratorNotification_ATL_CAutoPtrElementTraits_ShellListIteratorNotification;

struct CAtlList_ATL_CAutoPtr_ShellListIteratorNotification_ATL_CAutoPtrElementTraits_ShellListIteratorNotification { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct CAtlList_ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627 CAtlList_ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627, *PCAtlList_ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627;

struct CAtlList_ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627 { /* PlaceHolder Structure */
};

typedef struct CAtlList_ATL_CComQIPtr_IDocumentEventSink_struct_s_GUID_const_GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7_ATL_CComQIPtrElementTraits_IDocumentEventSink_struct_s_GUID_const_GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7 CAtlList_ATL_CComQIPtr_IDocumentEventSink_struct_s_GUID_const_GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7_ATL_CComQIPtrElementTraits_IDocumentEventSink_struct_s_GUID_const_GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7, *PCAtlList_ATL_CComQIPtr_IDocumentEventSink_struct_s_GUID_const_GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7_ATL_CComQIPtrElementTraits_IDocumentEventSink_struct_s_GUID_const_GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7;

struct CAtlList_ATL_CComQIPtr_IDocumentEventSink_struct_s_GUID_const_GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7_ATL_CComQIPtrElementTraits_IDocumentEventSink_struct_s_GUID_const_GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7 { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct CAtlList_ATL_CComQIPtr_IEaselPhodeoEventSink_struct_s_GUID_const_GUID_c7061507_0070_4aad_8548_fd93e8221e42_ATL_CComQIPtrElementTraits_IEaselPhodeoEventSink_struct_s_GUID_const_GUID_c7061507_0070_4aad_8548_fd93e8221e42 CAtlList_ATL_CComQIPtr_IEaselPhodeoEventSink_struct_s_GUID_const_GUID_c7061507_0070_4aad_8548_fd93e8221e42_ATL_CComQIPtrElementTraits_IEaselPhodeoEventSink_struct_s_GUID_const_GUID_c7061507_0070_4aad_8548_fd93e8221e42, *PCAtlList_ATL_CComQIPtr_IEaselPhodeoEventSink_struct_s_GUID_const_GUID_c7061507_0070_4aad_8548_fd93e8221e42_ATL_CComQIPtrElementTraits_IEaselPhodeoEventSink_struct_s_GUID_const_GUID_c7061507_0070_4aad_8548_fd93e8221e42;

struct CAtlList_ATL_CComQIPtr_IEaselPhodeoEventSink_struct_s_GUID_const_GUID_c7061507_0070_4aad_8548_fd93e8221e42_ATL_CComQIPtrElementTraits_IEaselPhodeoEventSink_struct_s_GUID_const_GUID_c7061507_0070_4aad_8548_fd93e8221e42 { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct CAtlList_ATL_CComQIPtr_IMediaHandlerCanvasEventSink_struct_s_GUID_const_GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87_ATL_CComQIPtrElementTraits_IMediaHandlerCanvasEventSink_struct_s_GUID_const_GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87 CAtlList_ATL_CComQIPtr_IMediaHandlerCanvasEventSink_struct_s_GUID_const_GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87_ATL_CComQIPtrElementTraits_IMediaHandlerCanvasEventSink_struct_s_GUID_const_GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87, *PCAtlList_ATL_CComQIPtr_IMediaHandlerCanvasEventSink_struct_s_GUID_const_GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87_ATL_CComQIPtrElementTraits_IMediaHandlerCanvasEventSink_struct_s_GUID_const_GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87;

struct CAtlList_ATL_CComQIPtr_IMediaHandlerCanvasEventSink_struct_s_GUID_const_GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87_ATL_CComQIPtrElementTraits_IMediaHandlerCanvasEventSink_struct_s_GUID_const_GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87 { /* PlaceHolder Structure */
};

typedef struct CAtlList_ATL_CComQIPtr_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a_ATL_CComQIPtrElementTraits_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a CAtlList_ATL_CComQIPtr_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a_ATL_CComQIPtrElementTraits_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a, *PCAtlList_ATL_CComQIPtr_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a_ATL_CComQIPtrElementTraits_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a;

struct CAtlList_ATL_CComQIPtr_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a_ATL_CComQIPtrElementTraits_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct CAtlList_ATL_CComQIPtr_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0_ATL_CComQIPtrElementTraits_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0 CAtlList_ATL_CComQIPtr_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0_ATL_CComQIPtrElementTraits_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0, *PCAtlList_ATL_CComQIPtr_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0_ATL_CComQIPtrElementTraits_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0;

struct CAtlList_ATL_CComQIPtr_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0_ATL_CComQIPtrElementTraits_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0 { /* PlaceHolder Structure */
};

typedef struct CAtlList_DocumentCacheEntry_ATL_CElementTraits_DocumentCacheEntry CAtlList_DocumentCacheEntry_ATL_CElementTraits_DocumentCacheEntry, *PCAtlList_DocumentCacheEntry_ATL_CElementTraits_DocumentCacheEntry;

struct CAtlList_DocumentCacheEntry_ATL_CElementTraits_DocumentCacheEntry { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR, *PCAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR;

struct CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[16];
    undefined8 field_0x20;
    undefined8 dup_field_0x20_2077;

    undefined8 field_0x28;
};

typedef struct CAtlMap_IUnknown_const_ATL_CComQIPtr_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444 CAtlMap_IUnknown_const_ATL_CComQIPtr_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444, *PCAtlMap_IUnknown_const_ATL_CComQIPtr_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444;

struct CAtlMap_IUnknown_const_ATL_CComQIPtr_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444 { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[8];
    undefined8 field_0x20;
    undefined8 dup_field_0x20_2088;
};

typedef struct CAtlMap_ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState CAtlMap_ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState, *PCAtlMap_ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState;

struct CAtlMap_ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[8];
    undefined8 field_0x20;
    undefined8 dup_field_0x20_2099;
};

typedef struct CAtlMap_unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand CAtlMap_unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand, *PCAtlMap_unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand;

struct CAtlMap_unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x20;
    undefined8 dup_field_0x20_2110;
};

typedef struct CAtlMap_unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1 CAtlMap_unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1, *PCAtlMap_unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1;

struct CAtlMap_unsigned_int_WTL_CBitmapT_1_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_WTL_CBitmapT_1 { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[8];
    undefined8 field_0x20;
    undefined8 dup_field_0x20_2121;
};

typedef struct CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long, *PCAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long;

struct CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[8];
    undefined8 field_0x20;
    undefined8 dup_field_0x20_2132;

    undefined8 field_0x28;
};

typedef struct CAtlModule CAtlModule, *PCAtlModule;

struct CAtlModule { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[16];
    undefined8 field_0x20;

    undefined8 field_0x28;
};

typedef struct CAtlModuleT_ATL_CComModule CAtlModuleT_ATL_CComModule, *PCAtlModuleT_ATL_CComModule;

struct CAtlModuleT_ATL_CComModule { /* PlaceHolder Structure */
};

typedef struct CAtlPlex CAtlPlex, *PCAtlPlex;

struct CAtlPlex { /* PlaceHolder Structure */
};

typedef struct CAtlSafeAllocBufferManager_ATL_CCRTAllocator CAtlSafeAllocBufferManager_ATL_CCRTAllocator, *PCAtlSafeAllocBufferManager_ATL_CCRTAllocator;

struct CAtlSafeAllocBufferManager_ATL_CCRTAllocator { /* PlaceHolder Structure */
};

typedef struct CAtlStringMgr CAtlStringMgr, *PCAtlStringMgr;

struct CAtlStringMgr { /* PlaceHolder Structure */

    undefined8 field_0x4;

    undefined8 vftable;
    undefined8 field_0x8;};

typedef struct CAtlWinModule CAtlWinModule, *PCAtlWinModule;

struct CAtlWinModule { /* PlaceHolder Structure */

    undefined8 field_0x8;

    undefined8 vftable;};

typedef struct CAutoPtr_ShellListIteratorNotification CAutoPtr_ShellListIteratorNotification, *PCAutoPtr_ShellListIteratorNotification;

struct CAutoPtr_ShellListIteratorNotification { /* PlaceHolder Structure */

    undefined8 vftable;
};

typedef struct CAutoVectorPtr_unsigned_short CAutoVectorPtr_unsigned_short, *PCAutoVectorPtr_unsigned_short;

struct CAutoVectorPtr_unsigned_short { /* PlaceHolder Structure */
};

typedef struct CBitmapT_0 CBitmapT_0, *PCBitmapT_0;

struct CBitmapT_0 { /* PlaceHolder Structure */
};

typedef struct CBitmapT_1 CBitmapT_1, *PCBitmapT_1;

struct CBitmapT_1 { /* PlaceHolder Structure */
};

typedef struct CClientDC CClientDC, *PCClientDC;

struct CClientDC { /* PlaceHolder Structure */
};

typedef struct CCoInit CCoInit, *PCCoInit;

struct CCoInit { /* PlaceHolder Structure */
};

typedef struct CComAutoCriticalSection CComAutoCriticalSection, *PCComAutoCriticalSection;

struct CComAutoCriticalSection { /* PlaceHolder Structure */
};

typedef struct CComBSTR CComBSTR, *PCComBSTR;

struct CComBSTR { /* PlaceHolder Structure */
};

typedef struct CComCriticalSection CComCriticalSection, *PCComCriticalSection;

struct CComCriticalSection { /* PlaceHolder Structure */
};

typedef struct CComCritSecLock_ATL_CComCriticalSection CComCritSecLock_ATL_CComCriticalSection, *PCComCritSecLock_ATL_CComCriticalSection;

struct CComCritSecLock_ATL_CComCriticalSection { /* PlaceHolder Structure */
};

typedef struct CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel, *PCComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel;

struct CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel { /* PlaceHolder Structure */
    undefined1 pad_0x0[24];
    undefined1 pad_0x20[24];
    undefined8 field_0x38;

    undefined8 field_0x18;
};

typedef enum CComEnumFlags {
} CComEnumFlags;

typedef struct CComEnumImpl_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT CComEnumImpl_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT, *PCComEnumImpl_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT;

struct CComEnumImpl_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct CComModule CComModule, *PCComModule;

typedef struct CComModule_vtbl CComModule_vtbl, *PCComModule_vtbl;

struct CComModule { /* PlaceHolder Structure */
    struct CComModule_vtbl *vftable;
};

struct CComModule_vtbl {
    void *_scalar_deleting_destructor_;
    void *Lock;
    void *Unlock;
    void *GetLockCount;
    void *GetGITPtr;
    void *AddCommonRGSReplacements;
    void *UpdateRegistryFromResourceD;
    void *UpdateRegistryFromResourceD_0x1c;
    void *UpdateRegistryFromResourceS;
    void *UpdateRegistryFromResourceS_0x24;
};

typedef struct CComObject_ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel CComObject_ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel, *PCComObject_ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel;

typedef struct CComObject_ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel_vtbl CComObject_ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel_vtbl, *PCComObject_ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel_vtbl;

struct CComObject_ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel { /* PlaceHolder Structure */
    struct CComObject_ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel_vtbl *vftable;
    undefined field_0x14;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 dup_field_0x14_2273;
    undefined1 pad_0x20[24];
    undefined8 field_0x38;

    undefined8 field_0x18;

    CComObject_ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel() {}
    template <typename... A> CComObject_ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel(A...) {}
    operator unsigned long long() const { return 0; }
    undefined8 field_0x4;};

struct CComObject_ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *Next;
    void *Skip;
    void *Reset;
    void *Clone;
    void *_scalar_deleting_destructor_;

    undefined8 field_0x4;
};

typedef struct CComObject_CAutoplay CComObject_CAutoplay, *PCComObject_CAutoplay;

typedef struct CComObject_CAutoplay_vtbl CComObject_CAutoplay_vtbl, *PCComObject_CAutoplay_vtbl;

struct CComObject_CAutoplay { /* PlaceHolder Structure */
    struct CComObject_CAutoplay_vtbl *vftable;
};

struct CComObject_CAutoplay_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *DragEnter;
    void *DragOver;
    void *UpdateRegistry;
    void *Drop;
    void *_scalar_deleting_destructor_;
};

typedef struct CComObject_class_ATL_CComEnum_struct_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_struct_tagVARIANT_class_ATL_Copy_struct_tagVARIANT_class_ATL_CComMultiThreadModel CComObject_class_ATL_CComEnum_struct_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_struct_tagVARIANT_class_ATL_Copy_struct_tagVARIANT_class_ATL_CComMultiThreadModel, *PCComObject_class_ATL_CComEnum_struct_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_struct_tagVARIANT_class_ATL_Copy_struct_tagVARIANT_class_ATL_CComMultiThreadModel;

struct CComObject_class_ATL_CComEnum_struct_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_struct_tagVARIANT_class_ATL_Copy_struct_tagVARIANT_class_ATL_CComMultiThreadModel { /* PlaceHolder Structure */
};

typedef struct CComObject_class_LightweightFrameWindow CComObject_class_LightweightFrameWindow, *PCComObject_class_LightweightFrameWindow;

struct CComObject_class_LightweightFrameWindow { /* PlaceHolder Structure */
};

typedef struct CComObject_class_LockObject CComObject_class_LockObject, *PCComObject_class_LockObject;

struct CComObject_class_LockObject { /* PlaceHolder Structure */
};

typedef struct CComObject_class_ModularWindowClient CComObject_class_ModularWindowClient, *PCComObject_class_ModularWindowClient;

struct CComObject_class_ModularWindowClient { /* PlaceHolder Structure */
};

typedef struct CComObject_class_PagePane CComObject_class_PagePane, *PCComObject_class_PagePane;

struct CComObject_class_PagePane { /* PlaceHolder Structure */
};

typedef struct CComObject_class_PaintContextHWnd CComObject_class_PaintContextHWnd, *PCComObject_class_PaintContextHWnd;

struct CComObject_class_PaintContextHWnd { /* PlaceHolder Structure */
};

typedef struct CComObject_class_PrintContextHWnd CComObject_class_PrintContextHWnd, *PCComObject_class_PrintContextHWnd;

struct CComObject_class_PrintContextHWnd { /* PlaceHolder Structure */
};

typedef struct CComObject_class_ShellEasel CComObject_class_ShellEasel, *PCComObject_class_ShellEasel;

struct CComObject_class_ShellEasel { /* PlaceHolder Structure */
};

typedef struct CComObject_class_ShellEaselDropTarget CComObject_class_ShellEaselDropTarget, *PCComObject_class_ShellEaselDropTarget;

struct CComObject_class_ShellEaselDropTarget { /* PlaceHolder Structure */
};

typedef struct CComObject_class_ShellHost CComObject_class_ShellHost, *PCComObject_class_ShellHost;

struct CComObject_class_ShellHost { /* PlaceHolder Structure */
};

typedef struct CComObject_class_ShellImagePhodeo CComObject_class_ShellImagePhodeo, *PCComObject_class_ShellImagePhodeo;

struct CComObject_class_ShellImagePhodeo { /* PlaceHolder Structure */
};

typedef struct CComObject_class_ShellListIterator CComObject_class_ShellListIterator, *PCComObject_class_ShellListIterator;

struct CComObject_class_ShellListIterator { /* PlaceHolder Structure */
};

typedef struct CComObject_class_ShellListManager CComObject_class_ShellListManager, *PCComObject_class_ShellListManager;

struct CComObject_class_ShellListManager { /* PlaceHolder Structure */
};

typedef struct CComObject_class_ShellVideoPhodeo CComObject_class_ShellVideoPhodeo, *PCComObject_class_ShellVideoPhodeo;

struct CComObject_class_ShellVideoPhodeo { /* PlaceHolder Structure */
};

typedef struct CComObject_class_UIBase_AccPrivate_AccessibleProxy_class_SlideshowFrameWindow CComObject_class_UIBase_AccPrivate_AccessibleProxy_class_SlideshowFrameWindow, *PCComObject_class_UIBase_AccPrivate_AccessibleProxy_class_SlideshowFrameWindow;

struct CComObject_class_UIBase_AccPrivate_AccessibleProxy_class_SlideshowFrameWindow { /* PlaceHolder Structure */
};

typedef struct CComObject_class_UIBase_AccPrivate_AccessibleProxy_class_UIControls_ButtonEx CComObject_class_UIBase_AccPrivate_AccessibleProxy_class_UIControls_ButtonEx, *PCComObject_class_UIBase_AccPrivate_AccessibleProxy_class_UIControls_ButtonEx;

struct CComObject_class_UIBase_AccPrivate_AccessibleProxy_class_UIControls_ButtonEx { /* PlaceHolder Structure */
};

typedef struct CComObject_CPhotoVerbs CComObject_CPhotoVerbs, *PCComObject_CPhotoVerbs;

struct CComObject_CPhotoVerbs { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x20[16];
    undefined8 field_0x30;
    undefined8 field_0x38;
};

typedef struct CComObject_CVideoVerbs CComObject_CVideoVerbs, *PCComObject_CVideoVerbs;

struct CComObject_CVideoVerbs { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x20[16];
    undefined8 field_0x30;
    undefined8 field_0x38;
};

typedef struct CComObject_LightweightFrameWindow CComObject_LightweightFrameWindow, *PCComObject_LightweightFrameWindow;

struct CComObject_LightweightFrameWindow { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CComObject_LockObject CComObject_LockObject, *PCComObject_LockObject;

typedef struct CComObject_LockObject_vtbl CComObject_LockObject_vtbl, *PCComObject_LockObject_vtbl;

struct CComObject_LockObject { /* PlaceHolder Structure */
    struct CComObject_LockObject_vtbl *vftable;
};

struct CComObject_LockObject_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *_scalar_deleting_destructor_;
};

typedef struct CComObject_MediaHandlerFrame CComObject_MediaHandlerFrame, *PCComObject_MediaHandlerFrame;

typedef struct CComObject_MediaHandlerFrame_vtbl CComObject_MediaHandlerFrame_vtbl, *PCComObject_MediaHandlerFrame_vtbl;

struct CComObject_MediaHandlerFrame { /* PlaceHolder Structure */
    struct CComObject_MediaHandlerFrame_vtbl *vftable;
    undefined field_0x14;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field_0x2c;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined field13_0x10;
    undefined field14_0x11;
    undefined field15_0x12;
    undefined field16_0x13;
    undefined field17_0x14;
    undefined field18_0x15;
    undefined field19_0x16;
    undefined field20_0x17;
    undefined field21_0x18;
    undefined field22_0x19;
    undefined field23_0x1a;
    undefined field24_0x1b;
    undefined field25_0x1c;
    undefined field26_0x1d;
    undefined field27_0x1e;
    undefined field28_0x1f;
    undefined field29_0x20;
    undefined field30_0x21;
    undefined field31_0x22;
    undefined field32_0x23;
    undefined field33_0x24;
    undefined field34_0x25;
    undefined field35_0x26;
    undefined field36_0x27;
    undefined8 field_0x20;
};

struct CComObject_MediaHandlerFrame_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *Initialize;
    void *SetCanvas;
    void *GetIsListEmpty;
    void *GetIsMultiPageNavigationSupported;
    void *_scalar_deleting_destructor_;
};

typedef struct CComObject_ModularWindow_CommandBar CComObject_ModularWindow_CommandBar, *PCComObject_ModularWindow_CommandBar;

struct CComObject_ModularWindow_CommandBar { /* PlaceHolder Structure */
    undefined1 pad_0x0[40];
    undefined8 field_0x20;
    undefined1 pad_0x30[32];
    undefined8 field_0x50;
    undefined8 field_0x58;
};

typedef struct CComObject_ModularWindowClient CComObject_ModularWindowClient, *PCComObject_ModularWindowClient;

struct CComObject_ModularWindowClient { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[16];
    undefined8 field_0x20;
    undefined1 pad_0x30[16];
    undefined8 field_0x40;
};

typedef struct CComObject_NavigationBar CComObject_NavigationBar, *PCComObject_NavigationBar;

struct CComObject_NavigationBar { /* PlaceHolder Structure */
    undefined1 pad_0x0[40];
    undefined8 field_0x20;
    undefined1 pad_0x30[32];
    undefined8 field_0x50;
};

typedef struct CComObject_NavigationPane CComObject_NavigationPane, *PCComObject_NavigationPane;

struct CComObject_NavigationPane { /* PlaceHolder Structure */
    undefined1 pad_0x0[40];
    undefined8 field_0x20;
    undefined1 pad_0x30[32];
    undefined8 field_0x50;
};

typedef struct CComObject_PagePane CComObject_PagePane, *PCComObject_PagePane;

struct CComObject_PagePane { /* PlaceHolder Structure */
    undefined1 pad_0x0[40];
    undefined8 field_0x20;
    undefined1 pad_0x30[32];
    undefined8 field_0x50;
};

typedef struct CComObject_PaintContextHWnd CComObject_PaintContextHWnd, *PCComObject_PaintContextHWnd;

struct CComObject_PaintContextHWnd { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[16];
    undefined8 field_0x20;
};

typedef struct CComObject_PhotoDocument CComObject_PhotoDocument, *PCComObject_PhotoDocument;

struct CComObject_PhotoDocument { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[32];
    undefined8 field_0x38;
};

typedef struct CComObject_PhotoDocumentLoadWorker CComObject_PhotoDocumentLoadWorker, *PCComObject_PhotoDocumentLoadWorker;

struct CComObject_PhotoDocumentLoadWorker { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CComObject_PhotoDocumentSaveWorker CComObject_PhotoDocumentSaveWorker, *PCComObject_PhotoDocumentSaveWorker;

struct CComObject_PhotoDocumentSaveWorker { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x20[16];
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined1 pad_0x50[16];
    undefined8 field_0x60;
};

typedef struct CComObject_PhotoMediaHandler CComObject_PhotoMediaHandler, *PCComObject_PhotoMediaHandler;

typedef struct CComObject_PhotoMediaHandler_vtbl CComObject_PhotoMediaHandler_vtbl, *PCComObject_PhotoMediaHandler_vtbl;

struct CComObject_PhotoMediaHandler { /* PlaceHolder Structure */
    struct CComObject_PhotoMediaHandler_vtbl *vftable;
    undefined field_0x14;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined1 pad_0x10[16];
    undefined8 field_0x20;
    undefined8 dup_field_0x20_2595;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
};

struct CComObject_PhotoMediaHandler_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *Initialize;
    void *Shutdown;
    void *AddListener;
    void *RemoveListener;
    void *CreateDocument;
    void *GetCurrentLastModifiedDate;
    void *GetCurrentLastModifiedDate_0x24;
    void *SetCurrentDocument;
    void *GetCurrentDocument;
    void *Activate;
    void *Deactivate;
    void *GetIsProcessing;
    void *_vector_deleting_destructor_;
};

typedef struct CComObject_PhotoMediaHandlerCanvas CComObject_PhotoMediaHandlerCanvas, *PCComObject_PhotoMediaHandlerCanvas;

struct CComObject_PhotoMediaHandlerCanvas { /* PlaceHolder Structure */
    undefined1 pad_0x0[40];
    undefined8 field_0x20;
    undefined1 pad_0x30[32];
    undefined8 field_0x50;
    undefined8 field_0x58;
};

typedef struct CComObject_PrintContextHWnd CComObject_PrintContextHWnd, *PCComObject_PrintContextHWnd;

struct CComObject_PrintContextHWnd { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[16];
    undefined8 field_0x20;
};

typedef struct CComObject_ShellEasel CComObject_ShellEasel, *PCComObject_ShellEasel;

struct CComObject_ShellEasel { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct CComObject_ShellEaselDropTarget CComObject_ShellEaselDropTarget, *PCComObject_ShellEaselDropTarget;

struct CComObject_ShellEaselDropTarget { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[16];
    undefined8 field_0x20;
    undefined8 field_0x30;
    undefined8 field_0x38;
};

typedef struct CComObject_ShellEaselLocalServer CComObject_ShellEaselLocalServer, *PCComObject_ShellEaselLocalServer;

struct CComObject_ShellEaselLocalServer { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[16];
    undefined8 field_0x20;
};

typedef struct CComObject_ShellHost CComObject_ShellHost, *PCComObject_ShellHost;

struct CComObject_ShellHost { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[16];
    undefined8 field_0x20;
    undefined8 field_0x30;
};

typedef struct CComObject_ShellImagePhodeo CComObject_ShellImagePhodeo, *PCComObject_ShellImagePhodeo;

struct CComObject_ShellImagePhodeo { /* PlaceHolder Structure */
    undefined1 pad_0x0[120];
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined1 pad_0x90[16];
    undefined8 field_0xa0;
};

typedef struct CComObject_ShellListIterator CComObject_ShellListIterator, *PCComObject_ShellListIterator;

struct CComObject_ShellListIterator { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[8];
};

typedef struct CComObject_ShellListManager CComObject_ShellListManager, *PCComObject_ShellListManager;

struct CComObject_ShellListManager { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[24];
    undefined8 field_0x30;
    undefined1 pad_0x38[2128];
    undefined8 field_0x888;
};

typedef struct CComObject_ShellVideoPhodeo CComObject_ShellVideoPhodeo, *PCComObject_ShellVideoPhodeo;

struct CComObject_ShellVideoPhodeo { /* PlaceHolder Structure */
    undefined1 pad_0x0[120];
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined1 pad_0x90[16];
    undefined8 field_0xa0;
};

typedef struct CComObject_SimpleSlideshowDisplay CComObject_SimpleSlideshowDisplay, *PCComObject_SimpleSlideshowDisplay;

struct CComObject_SimpleSlideshowDisplay { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[32];
    undefined8 field_0x38;
};

typedef struct CComObject_SlideshowFrameWindow CComObject_SlideshowFrameWindow, *PCComObject_SlideshowFrameWindow;

struct CComObject_SlideshowFrameWindow { /* PlaceHolder Structure */
    undefined1 pad_0x0[56];
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
};

typedef struct CComObject_SlideshowModeControl CComObject_SlideshowModeControl, *PCComObject_SlideshowModeControl;

struct CComObject_SlideshowModeControl { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[48];
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
};

typedef struct CComObject_SlideshowUserInterface CComObject_SlideshowUserInterface, *PCComObject_SlideshowUserInterface;

struct CComObject_SlideshowUserInterface { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct CComObject_TweakerDisplay CComObject_TweakerDisplay, *PCComObject_TweakerDisplay;

struct CComObject_TweakerDisplay { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x20[64];
    undefined8 field_0x60;
};

typedef struct CComObject_TweakerModeControl CComObject_TweakerModeControl, *PCComObject_TweakerModeControl;

struct CComObject_TweakerModeControl { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[48];
    undefined8 field_0x40;
};

typedef struct CComObject_UIBase_AccPrivate_AccessibleProxy_SlideshowFrameWindow CComObject_UIBase_AccPrivate_AccessibleProxy_SlideshowFrameWindow, *PCComObject_UIBase_AccPrivate_AccessibleProxy_SlideshowFrameWindow;

struct CComObject_UIBase_AccPrivate_AccessibleProxy_SlideshowFrameWindow { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[24];
    undefined8 field_0x20;
    undefined8 field_0x30;
};

typedef struct CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx, *PCComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx;

struct CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[24];
    undefined8 field_0x20;
    undefined8 field_0x30;

    undefined8 field_0x10;
    CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx() {} template <typename... A> CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx(A...) {}
};

typedef struct CComObjectCached_ATL_CComClassFactory CComObjectCached_ATL_CComClassFactory, *PCComObjectCached_ATL_CComClassFactory;

typedef struct CComObjectCached_ATL_CComClassFactory_vtbl CComObjectCached_ATL_CComClassFactory_vtbl, *PCComObjectCached_ATL_CComClassFactory_vtbl;

struct CComObjectCached_ATL_CComClassFactory { /* PlaceHolder Structure */
    struct CComObjectCached_ATL_CComClassFactory_vtbl *vftable;
};

struct CComObjectCached_ATL_CComClassFactory_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *CreateInstance;
    void *LockServer;
};

typedef struct CComObjectRootEx_ATL_CComMultiThreadModel CComObjectRootEx_ATL_CComMultiThreadModel, *PCComObjectRootEx_ATL_CComMultiThreadModel;

struct CComObjectRootEx_ATL_CComMultiThreadModel { /* PlaceHolder Structure */
    CComObjectRootEx_ATL_CComMultiThreadModel() {} template <typename... A> CComObjectRootEx_ATL_CComMultiThreadModel(A...) {}
};

typedef struct CComPtr_class_IDisplayControlEventSink CComPtr_class_IDisplayControlEventSink, *PCComPtr_class_IDisplayControlEventSink;

struct CComPtr_class_IDisplayControlEventSink { /* PlaceHolder Structure */
};

typedef struct CComPtr_class_IEaselPhodeo CComPtr_class_IEaselPhodeo, *PCComPtr_class_IEaselPhodeo;

struct CComPtr_class_IEaselPhodeo { /* PlaceHolder Structure */
};

typedef struct CComPtr_IAccessible CComPtr_IAccessible, *PCComPtr_IAccessible;

struct CComPtr_IAccessible { /* PlaceHolder Structure */
};

typedef struct CComPtr_IActiveDesktop CComPtr_IActiveDesktop, *PCComPtr_IActiveDesktop;

struct CComPtr_IActiveDesktop { /* PlaceHolder Structure */
};

typedef struct CComPtr_IAssocHandler CComPtr_IAssocHandler, *PCComPtr_IAssocHandler;

struct CComPtr_IAssocHandler { /* PlaceHolder Structure */
};

typedef struct CComPtr_IBindCtx CComPtr_IBindCtx, *PCComPtr_IBindCtx;

struct CComPtr_IBindCtx { /* PlaceHolder Structure */
};

typedef struct CComPtr_ICDBurn CComPtr_ICDBurn, *PCComPtr_ICDBurn;

struct CComPtr_ICDBurn { /* PlaceHolder Structure */
};

typedef struct CComPtr_IClassFactory CComPtr_IClassFactory, *PCComPtr_IClassFactory;

struct CComPtr_IClassFactory { /* PlaceHolder Structure */
};

typedef struct CComPtr_IColorFillEffect CComPtr_IColorFillEffect, *PCComPtr_IColorFillEffect;

struct CComPtr_IColorFillEffect { /* PlaceHolder Structure */
};

typedef struct CComPtr_IContextMenu CComPtr_IContextMenu, *PCComPtr_IContextMenu;

struct CComPtr_IContextMenu { /* PlaceHolder Structure */
};

typedef struct CComPtr_IDataObject CComPtr_IDataObject, *PCComPtr_IDataObject;

struct CComPtr_IDataObject { /* PlaceHolder Structure */
};

typedef struct CComPtr_IDestinationStreamFactory CComPtr_IDestinationStreamFactory, *PCComPtr_IDestinationStreamFactory;

struct CComPtr_IDestinationStreamFactory { /* PlaceHolder Structure */
};

typedef struct CComPtr_IDirect3D9 CComPtr_IDirect3D9, *PCComPtr_IDirect3D9;

struct CComPtr_IDirect3D9 { /* PlaceHolder Structure */
};

typedef struct CComPtr_IDisplayControlEventSink CComPtr_IDisplayControlEventSink, *PCComPtr_IDisplayControlEventSink;

struct CComPtr_IDisplayControlEventSink { /* PlaceHolder Structure */
};

typedef struct CComPtr_IDisplayView CComPtr_IDisplayView, *PCComPtr_IDisplayView;

struct CComPtr_IDisplayView { /* PlaceHolder Structure */
};

typedef struct CComPtr_IDocument CComPtr_IDocument, *PCComPtr_IDocument;

struct CComPtr_IDocument { /* PlaceHolder Structure */
};

typedef struct CComPtr_IDropTarget CComPtr_IDropTarget, *PCComPtr_IDropTarget;

struct CComPtr_IDropTarget { /* PlaceHolder Structure */
};

typedef struct CComPtr_IEaselPhodeo CComPtr_IEaselPhodeo, *PCComPtr_IEaselPhodeo;

struct CComPtr_IEaselPhodeo { /* PlaceHolder Structure */
};

typedef struct CComPtr_IEaselPhodeoDisplayState CComPtr_IEaselPhodeoDisplayState, *PCComPtr_IEaselPhodeoDisplayState;

struct CComPtr_IEaselPhodeoDisplayState { /* PlaceHolder Structure */
};

typedef struct CComPtr_IEaselSlideshowFrame CComPtr_IEaselSlideshowFrame, *PCComPtr_IEaselSlideshowFrame;

struct CComPtr_IEaselSlideshowFrame { /* PlaceHolder Structure */
};

typedef struct CComPtr_IEffect CComPtr_IEffect, *PCComPtr_IEffect;

struct CComPtr_IEffect { /* PlaceHolder Structure */
};

typedef struct CComPtr_IEngine CComPtr_IEngine, *PCComPtr_IEngine;

struct CComPtr_IEngine { /* PlaceHolder Structure */
};

typedef struct CComPtr_IEnumAssocHandlers CComPtr_IEnumAssocHandlers, *PCComPtr_IEnumAssocHandlers;

struct CComPtr_IEnumAssocHandlers { /* PlaceHolder Structure */
};

typedef struct CComPtr_IEnumUnknown CComPtr_IEnumUnknown, *PCComPtr_IEnumUnknown;

struct CComPtr_IEnumUnknown { /* PlaceHolder Structure */
};

typedef struct CComPtr_IFolderView CComPtr_IFolderView, *PCComPtr_IFolderView;

struct CComPtr_IFolderView { /* PlaceHolder Structure */
};

typedef struct CComPtr_IFreeThreadedItemContainer CComPtr_IFreeThreadedItemContainer, *PCComPtr_IFreeThreadedItemContainer;

struct CComPtr_IFreeThreadedItemContainer { /* PlaceHolder Structure */
};

typedef struct CComPtr_IHxHelpPane CComPtr_IHxHelpPane, *PCComPtr_IHxHelpPane;

struct CComPtr_IHxHelpPane { /* PlaceHolder Structure */
};

typedef struct CComPtr_IImageEffect CComPtr_IImageEffect, *PCComPtr_IImageEffect;

struct CComPtr_IImageEffect { /* PlaceHolder Structure */
};

typedef struct CComPtr_IImageLayer CComPtr_IImageLayer, *PCComPtr_IImageLayer;

struct CComPtr_IImageLayer { /* PlaceHolder Structure */
};

typedef struct CComPtr_IImageList2 CComPtr_IImageList2, *PCComPtr_IImageList2;

struct CComPtr_IImageList2 { /* PlaceHolder Structure */
};

typedef struct CComPtr_IInitializeWithItem CComPtr_IInitializeWithItem, *PCComPtr_IInitializeWithItem;

struct CComPtr_IInitializeWithItem { /* PlaceHolder Structure */
};

typedef struct CComPtr_ILayer CComPtr_ILayer, *PCComPtr_ILayer;

struct CComPtr_ILayer { /* PlaceHolder Structure */
};

typedef struct CComPtr_IListIterator CComPtr_IListIterator, *PCComPtr_IListIterator;

struct CComPtr_IListIterator { /* PlaceHolder Structure */
};

typedef struct CComPtr_IListManager CComPtr_IListManager, *PCComPtr_IListManager;

struct CComPtr_IListManager { /* PlaceHolder Structure */
};

typedef struct CComPtr_IMediaHandler CComPtr_IMediaHandler, *PCComPtr_IMediaHandler;

struct CComPtr_IMediaHandler { /* PlaceHolder Structure */
};

typedef struct CComPtr_IMediaHandlerFrame CComPtr_IMediaHandlerFrame, *PCComPtr_IMediaHandlerFrame;

struct CComPtr_IMediaHandlerFrame { /* PlaceHolder Structure */
};

typedef struct CComPtr_IModularWindow CComPtr_IModularWindow, *PCComPtr_IModularWindow;

struct CComPtr_IModularWindow { /* PlaceHolder Structure */
};

typedef struct CComPtr_IModularWindowChild CComPtr_IModularWindowChild, *PCComPtr_IModularWindowChild;

struct CComPtr_IModularWindowChild { /* PlaceHolder Structure */
};

typedef struct CComPtr_IModularWindowClient CComPtr_IModularWindowClient, *PCComPtr_IModularWindowClient;

struct CComPtr_IModularWindowClient { /* PlaceHolder Structure */
};

typedef struct CComPtr_INode CComPtr_INode, *PCComPtr_INode;

struct CComPtr_INode { /* PlaceHolder Structure */
};

typedef struct CComPtr_IPhotoDocument CComPtr_IPhotoDocument, *PCComPtr_IPhotoDocument;

struct CComPtr_IPhotoDocument { /* PlaceHolder Structure */
};

typedef struct CComPtr_IPhotoDocumentLoadWorker CComPtr_IPhotoDocumentLoadWorker, *PCComPtr_IPhotoDocumentLoadWorker;

struct CComPtr_IPhotoDocumentLoadWorker { /* PlaceHolder Structure */
};

typedef struct CComPtr_IPhotoDocumentSaveWorker CComPtr_IPhotoDocumentSaveWorker, *PCComPtr_IPhotoDocumentSaveWorker;

struct CComPtr_IPhotoDocumentSaveWorker { /* PlaceHolder Structure */
};

typedef struct CComPtr_IPhotoMediaHandlerCanvas CComPtr_IPhotoMediaHandlerCanvas, *PCComPtr_IPhotoMediaHandlerCanvas;

struct CComPtr_IPhotoMediaHandlerCanvas { /* PlaceHolder Structure */
};

typedef struct CComPtr_IPhotoWorker CComPtr_IPhotoWorker, *PCComPtr_IPhotoWorker;

struct CComPtr_IPhotoWorker { /* PlaceHolder Structure */
};

typedef struct CComPtr_IProgressDialog CComPtr_IProgressDialog, *PCComPtr_IProgressDialog;

struct CComPtr_IProgressDialog { /* PlaceHolder Structure */
};

typedef struct CComPtr_IPropertyBag2 CComPtr_IPropertyBag2, *PCComPtr_IPropertyBag2;

struct CComPtr_IPropertyBag2 { /* PlaceHolder Structure */
};

typedef struct CComPtr_IPropertyBag CComPtr_IPropertyBag, *PCComPtr_IPropertyBag;

struct CComPtr_IPropertyBag { /* PlaceHolder Structure */
};

typedef struct CComPtr_IPropertyStore CComPtr_IPropertyStore, *PCComPtr_IPropertyStore;

struct CComPtr_IPropertyStore { /* PlaceHolder Structure */
};

typedef struct CComPtr_IQueryAssociations CComPtr_IQueryAssociations, *PCComPtr_IQueryAssociations;

struct CComPtr_IQueryAssociations { /* PlaceHolder Structure */
};

typedef struct CComPtr_ISaveView CComPtr_ISaveView, *PCComPtr_ISaveView;

struct CComPtr_ISaveView { /* PlaceHolder Structure */
};

typedef struct CComPtr_ISharedBitmap CComPtr_ISharedBitmap, *PCComPtr_ISharedBitmap;

struct CComPtr_ISharedBitmap { /* PlaceHolder Structure */
};

typedef struct CComPtr_IShellFolder CComPtr_IShellFolder, *PCComPtr_IShellFolder;

struct CComPtr_IShellFolder { /* PlaceHolder Structure */
};

typedef struct CComPtr_IShellItem2 CComPtr_IShellItem2, *PCComPtr_IShellItem2;

struct CComPtr_IShellItem2 { /* PlaceHolder Structure */
};

typedef struct CComPtr_IShellItem CComPtr_IShellItem, *PCComPtr_IShellItem;

struct CComPtr_IShellItem { /* PlaceHolder Structure */
};

typedef struct CComPtr_IShellItemArray CComPtr_IShellItemArray, *PCComPtr_IShellItemArray;

struct CComPtr_IShellItemArray { /* PlaceHolder Structure */
};

typedef struct CComPtr_IShellLinkW CComPtr_IShellLinkW, *PCComPtr_IShellLinkW;

struct CComPtr_IShellLinkW { /* PlaceHolder Structure */
};

typedef struct CComPtr_ISlideshowCustomAccessibleHandler CComPtr_ISlideshowCustomAccessibleHandler, *PCComPtr_ISlideshowCustomAccessibleHandler;

struct CComPtr_ISlideshowCustomAccessibleHandler { /* PlaceHolder Structure */
};

typedef struct CComPtr_ISlideshowCustomEventHandler CComPtr_ISlideshowCustomEventHandler, *PCComPtr_ISlideshowCustomEventHandler;

struct CComPtr_ISlideshowCustomEventHandler { /* PlaceHolder Structure */
};

typedef struct CComPtr_ISlideshowCustomStateHandler CComPtr_ISlideshowCustomStateHandler, *PCComPtr_ISlideshowCustomStateHandler;

struct CComPtr_ISlideshowCustomStateHandler { /* PlaceHolder Structure */
};

typedef struct CComPtr_ISlideshowDisplay CComPtr_ISlideshowDisplay, *PCComPtr_ISlideshowDisplay;

struct CComPtr_ISlideshowDisplay { /* PlaceHolder Structure */
};

typedef struct CComPtr_ISlideshowUserInterface CComPtr_ISlideshowUserInterface, *PCComPtr_ISlideshowUserInterface;

struct CComPtr_ISlideshowUserInterface { /* PlaceHolder Structure */
};

typedef struct CComPtr_IStream CComPtr_IStream, *PCComPtr_IStream;

struct CComPtr_IStream { /* PlaceHolder Structure */
};

typedef struct CComPtr_IThumbnailCache CComPtr_IThumbnailCache, *PCComPtr_IThumbnailCache;

struct CComPtr_IThumbnailCache { /* PlaceHolder Structure */
};

typedef struct CComPtr_ITransformEffect CComPtr_ITransformEffect, *PCComPtr_ITransformEffect;

struct CComPtr_ITransformEffect { /* PlaceHolder Structure */
};

typedef struct CComPtr_ITweakerDisplay CComPtr_ITweakerDisplay, *PCComPtr_ITweakerDisplay;

struct CComPtr_ITweakerDisplay { /* PlaceHolder Structure */
};

typedef struct CComPtr_ITypeInfo2 CComPtr_ITypeInfo2, *PCComPtr_ITypeInfo2;

struct CComPtr_ITypeInfo2 { /* PlaceHolder Structure */
};

typedef struct CComPtr_ITypeInfo CComPtr_ITypeInfo, *PCComPtr_ITypeInfo;

struct CComPtr_ITypeInfo { /* PlaceHolder Structure */
};

typedef struct CComPtr_IUnknown CComPtr_IUnknown, *PCComPtr_IUnknown;

struct CComPtr_IUnknown { /* PlaceHolder Structure */
};

typedef struct CComPtr_IWICBitmap CComPtr_IWICBitmap, *PCComPtr_IWICBitmap;

struct CComPtr_IWICBitmap { /* PlaceHolder Structure */
};

typedef struct CComPtr_IWICBitmapDecoder CComPtr_IWICBitmapDecoder, *PCComPtr_IWICBitmapDecoder;

struct CComPtr_IWICBitmapDecoder { /* PlaceHolder Structure */
};

typedef struct CComPtr_IWICBitmapEncoder CComPtr_IWICBitmapEncoder, *PCComPtr_IWICBitmapEncoder;

struct CComPtr_IWICBitmapEncoder { /* PlaceHolder Structure */
};

typedef struct CComPtr_IWICBitmapEncoderInfo CComPtr_IWICBitmapEncoderInfo, *PCComPtr_IWICBitmapEncoderInfo;

struct CComPtr_IWICBitmapEncoderInfo { /* PlaceHolder Structure */
};

typedef struct CComPtr_IWICBitmapFlipRotator CComPtr_IWICBitmapFlipRotator, *PCComPtr_IWICBitmapFlipRotator;

struct CComPtr_IWICBitmapFlipRotator { /* PlaceHolder Structure */
};

typedef struct CComPtr_IWICBitmapFrameDecode CComPtr_IWICBitmapFrameDecode, *PCComPtr_IWICBitmapFrameDecode;

struct CComPtr_IWICBitmapFrameDecode { /* PlaceHolder Structure */
};

typedef struct CComPtr_IWICBitmapFrameEncode CComPtr_IWICBitmapFrameEncode, *PCComPtr_IWICBitmapFrameEncode;

struct CComPtr_IWICBitmapFrameEncode { /* PlaceHolder Structure */
};

typedef struct CComPtr_IWICBitmapSource CComPtr_IWICBitmapSource, *PCComPtr_IWICBitmapSource;

struct CComPtr_IWICBitmapSource { /* PlaceHolder Structure */
};

typedef struct CComPtr_IWICComponentInfo CComPtr_IWICComponentInfo, *PCComPtr_IWICComponentInfo;

struct CComPtr_IWICComponentInfo { /* PlaceHolder Structure */
};

typedef struct CComPtr_IWICDevelopRaw CComPtr_IWICDevelopRaw, *PCComPtr_IWICDevelopRaw;

struct CComPtr_IWICDevelopRaw { /* PlaceHolder Structure */
};

typedef struct CComPtr_IWICImagingFactory CComPtr_IWICImagingFactory, *PCComPtr_IWICImagingFactory;

struct CComPtr_IWICImagingFactory { /* PlaceHolder Structure */
};

typedef struct CComPtr_IWICMetadataQueryReader CComPtr_IWICMetadataQueryReader, *PCComPtr_IWICMetadataQueryReader;

struct CComPtr_IWICMetadataQueryReader { /* PlaceHolder Structure */
};

typedef struct CComPtr_IWICMetadataQueryWriter CComPtr_IWICMetadataQueryWriter, *PCComPtr_IWICMetadataQueryWriter;

struct CComPtr_IWICMetadataQueryWriter { /* PlaceHolder Structure */
};

typedef struct CComPtr_IWICPalette CComPtr_IWICPalette, *PCComPtr_IWICPalette;

struct CComPtr_IWICPalette { /* PlaceHolder Structure */
};

typedef struct CComPtr_IWICStream CComPtr_IWICStream, *PCComPtr_IWICStream;

struct CComPtr_IWICStream { /* PlaceHolder Structure */
};

typedef struct CComPtr_IZoomableEventSink CComPtr_IZoomableEventSink, *PCComPtr_IZoomableEventSink;

struct CComPtr_IZoomableEventSink { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IAccessible CComPtrBase_IAccessible, *PCComPtrBase_IAccessible;

struct CComPtrBase_IAccessible { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IActiveDesktop CComPtrBase_IActiveDesktop, *PCComPtrBase_IActiveDesktop;

struct CComPtrBase_IActiveDesktop { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IAssocHandler CComPtrBase_IAssocHandler, *PCComPtrBase_IAssocHandler;

struct CComPtrBase_IAssocHandler { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IBindCtx CComPtrBase_IBindCtx, *PCComPtrBase_IBindCtx;

struct CComPtrBase_IBindCtx { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IBlendEffect CComPtrBase_IBlendEffect, *PCComPtrBase_IBlendEffect;

struct CComPtrBase_IBlendEffect { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_ICachedDocument CComPtrBase_ICachedDocument, *PCComPtrBase_ICachedDocument;

struct CComPtrBase_ICachedDocument { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_ICanvasView CComPtrBase_ICanvasView, *PCComPtrBase_ICanvasView;

struct CComPtrBase_ICanvasView { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_ICatRegister CComPtrBase_ICatRegister, *PCComPtrBase_ICatRegister;

struct CComPtrBase_ICatRegister { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_ICDBurn CComPtrBase_ICDBurn, *PCComPtrBase_ICDBurn;

struct CComPtrBase_ICDBurn { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IClassFactory CComPtrBase_IClassFactory, *PCComPtrBase_IClassFactory;

struct CComPtrBase_IClassFactory { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IColorFillEffect CComPtrBase_IColorFillEffect, *PCComPtrBase_IColorFillEffect;

struct CComPtrBase_IColorFillEffect { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IContextMenu CComPtrBase_IContextMenu, *PCComPtrBase_IContextMenu;

struct CComPtrBase_IContextMenu { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_ICropEffect CComPtrBase_ICropEffect, *PCComPtrBase_ICropEffect;

struct CComPtrBase_ICropEffect { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IDataObject CComPtrBase_IDataObject, *PCComPtrBase_IDataObject;

struct CComPtrBase_IDataObject { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IDestinationStreamFactory CComPtrBase_IDestinationStreamFactory, *PCComPtrBase_IDestinationStreamFactory;

struct CComPtrBase_IDestinationStreamFactory { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IDirect3D9 CComPtrBase_IDirect3D9, *PCComPtrBase_IDirect3D9;

struct CComPtrBase_IDirect3D9 { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IDispatch CComPtrBase_IDispatch, *PCComPtrBase_IDispatch;

struct CComPtrBase_IDispatch { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IDisplayControl CComPtrBase_IDisplayControl, *PCComPtrBase_IDisplayControl;

struct CComPtrBase_IDisplayControl { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IDisplayControlEventSink CComPtrBase_IDisplayControlEventSink, *PCComPtrBase_IDisplayControlEventSink;

struct CComPtrBase_IDisplayControlEventSink { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IDisplayView CComPtrBase_IDisplayView, *PCComPtrBase_IDisplayView;

struct CComPtrBase_IDisplayView { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IDocument CComPtrBase_IDocument, *PCComPtrBase_IDocument;

struct CComPtrBase_IDocument { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IDocumentEventSink CComPtrBase_IDocumentEventSink, *PCComPtrBase_IDocumentEventSink;

struct CComPtrBase_IDocumentEventSink { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IDropTarget CComPtrBase_IDropTarget, *PCComPtrBase_IDropTarget;

struct CComPtrBase_IDropTarget { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IEaselControl CComPtrBase_IEaselControl, *PCComPtrBase_IEaselControl;

struct CComPtrBase_IEaselControl { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IEaselFrameHWnd CComPtrBase_IEaselFrameHWnd, *PCComPtrBase_IEaselFrameHWnd;

struct CComPtrBase_IEaselFrameHWnd { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IEaselFrameInternal CComPtrBase_IEaselFrameInternal, *PCComPtrBase_IEaselFrameInternal;

struct CComPtrBase_IEaselFrameInternal { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IEaselHost CComPtrBase_IEaselHost, *PCComPtrBase_IEaselHost;

struct CComPtrBase_IEaselHost { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IEaselPhodeo CComPtrBase_IEaselPhodeo, *PCComPtrBase_IEaselPhodeo;

struct CComPtrBase_IEaselPhodeo { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IEaselPhodeoDisplayState CComPtrBase_IEaselPhodeoDisplayState, *PCComPtrBase_IEaselPhodeoDisplayState;

struct CComPtrBase_IEaselPhodeoDisplayState { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IEaselPhodeoEventSink CComPtrBase_IEaselPhodeoEventSink, *PCComPtrBase_IEaselPhodeoEventSink;

struct CComPtrBase_IEaselPhodeoEventSink { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IEaselPhodeoExternalTriggers CComPtrBase_IEaselPhodeoExternalTriggers, *PCComPtrBase_IEaselPhodeoExternalTriggers;

struct CComPtrBase_IEaselPhodeoExternalTriggers { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IEaselSlideshowFrame CComPtrBase_IEaselSlideshowFrame, *PCComPtrBase_IEaselSlideshowFrame;

struct CComPtrBase_IEaselSlideshowFrame { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IEffect CComPtrBase_IEffect, *PCComPtrBase_IEffect;

struct CComPtrBase_IEffect { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IEngine CComPtrBase_IEngine, *PCComPtrBase_IEngine;

struct CComPtrBase_IEngine { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IEnumAssocHandlers CComPtrBase_IEnumAssocHandlers, *PCComPtrBase_IEnumAssocHandlers;

struct CComPtrBase_IEnumAssocHandlers { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IEnumUnknown CComPtrBase_IEnumUnknown, *PCComPtrBase_IEnumUnknown;

struct CComPtrBase_IEnumUnknown { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IEnumVARIANT CComPtrBase_IEnumVARIANT, *PCComPtrBase_IEnumVARIANT;

struct CComPtrBase_IEnumVARIANT { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IFolderView CComPtrBase_IFolderView, *PCComPtrBase_IFolderView;

struct CComPtrBase_IFolderView { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IFreeThreadedItemContainer CComPtrBase_IFreeThreadedItemContainer, *PCComPtrBase_IFreeThreadedItemContainer;

struct CComPtrBase_IFreeThreadedItemContainer { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IHxHelpPane CComPtrBase_IHxHelpPane, *PCComPtrBase_IHxHelpPane;

struct CComPtrBase_IHxHelpPane { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IImageEffect CComPtrBase_IImageEffect, *PCComPtrBase_IImageEffect;

struct CComPtrBase_IImageEffect { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IImageLayer CComPtrBase_IImageLayer, *PCComPtrBase_IImageLayer;

struct CComPtrBase_IImageLayer { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IImageList2 CComPtrBase_IImageList2, *PCComPtrBase_IImageList2;

struct CComPtrBase_IImageList2 { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IImagePhodeo CComPtrBase_IImagePhodeo, *PCComPtrBase_IImagePhodeo;

struct CComPtrBase_IImagePhodeo { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IInitializeWithFile CComPtrBase_IInitializeWithFile, *PCComPtrBase_IInitializeWithFile;

struct CComPtrBase_IInitializeWithFile { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IInitializeWithItem CComPtrBase_IInitializeWithItem, *PCComPtrBase_IInitializeWithItem;

struct CComPtrBase_IInitializeWithItem { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_ILayer CComPtrBase_ILayer, *PCComPtrBase_ILayer;

struct CComPtrBase_ILayer { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IListIterator CComPtrBase_IListIterator, *PCComPtrBase_IListIterator;

struct CComPtrBase_IListIterator { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IListIteratorEventSink CComPtrBase_IListIteratorEventSink, *PCComPtrBase_IListIteratorEventSink;

struct CComPtrBase_IListIteratorEventSink { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IListIteratorViewNavSettings CComPtrBase_IListIteratorViewNavSettings, *PCComPtrBase_IListIteratorViewNavSettings;

struct CComPtrBase_IListIteratorViewNavSettings { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IListManager CComPtrBase_IListManager, *PCComPtrBase_IListManager;

struct CComPtrBase_IListManager { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IMediaHandler CComPtrBase_IMediaHandler, *PCComPtrBase_IMediaHandler;

struct CComPtrBase_IMediaHandler { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IMediaHandlerCanvasEventSink CComPtrBase_IMediaHandlerCanvasEventSink, *PCComPtrBase_IMediaHandlerCanvasEventSink;

struct CComPtrBase_IMediaHandlerCanvasEventSink { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IMediaHandlerEventSink CComPtrBase_IMediaHandlerEventSink, *PCComPtrBase_IMediaHandlerEventSink;

struct CComPtrBase_IMediaHandlerEventSink { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IMediaHandlerFrame CComPtrBase_IMediaHandlerFrame, *PCComPtrBase_IMediaHandlerFrame;

struct CComPtrBase_IMediaHandlerFrame { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IModeControlAudioVideo CComPtrBase_IModeControlAudioVideo, *PCComPtrBase_IModeControlAudioVideo;

struct CComPtrBase_IModeControlAudioVideo { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IModeControlSlideshowSettings CComPtrBase_IModeControlSlideshowSettings, *PCComPtrBase_IModeControlSlideshowSettings;

struct CComPtrBase_IModeControlSlideshowSettings { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IModularWindow CComPtrBase_IModularWindow, *PCComPtrBase_IModularWindow;

struct CComPtrBase_IModularWindow { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IModularWindowCapabilities CComPtrBase_IModularWindowCapabilities, *PCComPtrBase_IModularWindowCapabilities;

struct CComPtrBase_IModularWindowCapabilities { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IModularWindowChild CComPtrBase_IModularWindowChild, *PCComPtrBase_IModularWindowChild;

struct CComPtrBase_IModularWindowChild { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IModularWindowClient CComPtrBase_IModularWindowClient, *PCComPtrBase_IModularWindowClient;

struct CComPtrBase_IModularWindowClient { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IModularWindowHwnd CComPtrBase_IModularWindowHwnd, *PCComPtrBase_IModularWindowHwnd;

struct CComPtrBase_IModularWindowHwnd { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IModularWindowSimpleFrame CComPtrBase_IModularWindowSimpleFrame, *PCComPtrBase_IModularWindowSimpleFrame;

struct CComPtrBase_IModularWindowSimpleFrame { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IModularWindowUIControl CComPtrBase_IModularWindowUIControl, *PCComPtrBase_IModularWindowUIControl;

struct CComPtrBase_IModularWindowUIControl { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IModularWindowUIControlState CComPtrBase_IModularWindowUIControlState, *PCComPtrBase_IModularWindowUIControlState;

struct CComPtrBase_IModularWindowUIControlState { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IMultiPage CComPtrBase_IMultiPage, *PCComPtrBase_IMultiPage;

struct CComPtrBase_IMultiPage { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IMultiPageEventSink CComPtrBase_IMultiPageEventSink, *PCComPtrBase_IMultiPageEventSink;

struct CComPtrBase_IMultiPageEventSink { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_INamespaceWalk CComPtrBase_INamespaceWalk, *PCComPtrBase_INamespaceWalk;

struct CComPtrBase_INamespaceWalk { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_INavigationBar CComPtrBase_INavigationBar, *PCComPtrBase_INavigationBar;

struct CComPtrBase_INavigationBar { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_INavigationPane CComPtrBase_INavigationPane, *PCComPtrBase_INavigationPane;

struct CComPtrBase_INavigationPane { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_INode CComPtrBase_INode, *PCComPtrBase_INode;

struct CComPtrBase_INode { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IPaintContextHWnd CComPtrBase_IPaintContextHWnd, *PCComPtrBase_IPaintContextHWnd;

struct CComPtrBase_IPaintContextHWnd { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IPhotoDocument CComPtrBase_IPhotoDocument, *PCComPtrBase_IPhotoDocument;

struct CComPtrBase_IPhotoDocument { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IPhotoDocumentEventSink CComPtrBase_IPhotoDocumentEventSink, *PCComPtrBase_IPhotoDocumentEventSink;

struct CComPtrBase_IPhotoDocumentEventSink { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IPhotoDocumentLoadWorker CComPtrBase_IPhotoDocumentLoadWorker, *PCComPtrBase_IPhotoDocumentLoadWorker;

struct CComPtrBase_IPhotoDocumentLoadWorker { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IPhotoDocumentSaveWorker CComPtrBase_IPhotoDocumentSaveWorker, *PCComPtrBase_IPhotoDocumentSaveWorker;

struct CComPtrBase_IPhotoDocumentSaveWorker { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IPhotoMediaHandlerCanvas CComPtrBase_IPhotoMediaHandlerCanvas, *PCComPtrBase_IPhotoMediaHandlerCanvas;

struct CComPtrBase_IPhotoMediaHandlerCanvas { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IPhotoWorker CComPtrBase_IPhotoWorker, *PCComPtrBase_IPhotoWorker;

struct CComPtrBase_IPhotoWorker { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IPrintContextHWnd CComPtrBase_IPrintContextHWnd, *PCComPtrBase_IPrintContextHWnd;

struct CComPtrBase_IPrintContextHWnd { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IProgressDialog CComPtrBase_IProgressDialog, *PCComPtrBase_IProgressDialog;

struct CComPtrBase_IProgressDialog { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IPropertyBag2 CComPtrBase_IPropertyBag2, *PCComPtrBase_IPropertyBag2;

struct CComPtrBase_IPropertyBag2 { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IPropertyBag CComPtrBase_IPropertyBag, *PCComPtrBase_IPropertyBag;

struct CComPtrBase_IPropertyBag { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IPropertyStore CComPtrBase_IPropertyStore, *PCComPtrBase_IPropertyStore;

struct CComPtrBase_IPropertyStore { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IQueryAssociations CComPtrBase_IQueryAssociations, *PCComPtrBase_IQueryAssociations;

struct CComPtrBase_IQueryAssociations { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IRotateable CComPtrBase_IRotateable, *PCComPtrBase_IRotateable;

struct CComPtrBase_IRotateable { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_ISaveView CComPtrBase_ISaveView, *PCComPtrBase_ISaveView;

struct CComPtrBase_ISaveView { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_ISharedBitmap CComPtrBase_ISharedBitmap, *PCComPtrBase_ISharedBitmap;

struct CComPtrBase_ISharedBitmap { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IShellExtInit CComPtrBase_IShellExtInit, *PCComPtrBase_IShellExtInit;

struct CComPtrBase_IShellExtInit { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IShellFolder CComPtrBase_IShellFolder, *PCComPtrBase_IShellFolder;

struct CComPtrBase_IShellFolder { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IShellItem2 CComPtrBase_IShellItem2, *PCComPtrBase_IShellItem2;

struct CComPtrBase_IShellItem2 { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IShellItem CComPtrBase_IShellItem, *PCComPtrBase_IShellItem;

struct CComPtrBase_IShellItem { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IShellItemArray CComPtrBase_IShellItemArray, *PCComPtrBase_IShellItemArray;

struct CComPtrBase_IShellItemArray { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IShellLinkW CComPtrBase_IShellLinkW, *PCComPtrBase_IShellLinkW;

struct CComPtrBase_IShellLinkW { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IShellListIterator CComPtrBase_IShellListIterator, *PCComPtrBase_IShellListIterator;

struct CComPtrBase_IShellListIterator { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_ISlideshowCustomAccessibleHandler CComPtrBase_ISlideshowCustomAccessibleHandler, *PCComPtrBase_ISlideshowCustomAccessibleHandler;

struct CComPtrBase_ISlideshowCustomAccessibleHandler { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_ISlideshowCustomEventHandler CComPtrBase_ISlideshowCustomEventHandler, *PCComPtrBase_ISlideshowCustomEventHandler;

struct CComPtrBase_ISlideshowCustomEventHandler { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_ISlideshowCustomStateHandler CComPtrBase_ISlideshowCustomStateHandler, *PCComPtrBase_ISlideshowCustomStateHandler;

struct CComPtrBase_ISlideshowCustomStateHandler { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_ISlideshowDisplay CComPtrBase_ISlideshowDisplay, *PCComPtrBase_ISlideshowDisplay;

struct CComPtrBase_ISlideshowDisplay { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_ISlideshowUserInterface CComPtrBase_ISlideshowUserInterface, *PCComPtrBase_ISlideshowUserInterface;

struct CComPtrBase_ISlideshowUserInterface { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IStream CComPtrBase_IStream, *PCComPtrBase_IStream;

struct CComPtrBase_IStream { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IThumbnailCache CComPtrBase_IThumbnailCache, *PCComPtrBase_IThumbnailCache;

struct CComPtrBase_IThumbnailCache { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_ITransformEffect CComPtrBase_ITransformEffect, *PCComPtrBase_ITransformEffect;

struct CComPtrBase_ITransformEffect { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_ITweakerDisplay CComPtrBase_ITweakerDisplay, *PCComPtrBase_ITweakerDisplay;

struct CComPtrBase_ITweakerDisplay { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_ITweakerDisplayEventSink CComPtrBase_ITweakerDisplayEventSink, *PCComPtrBase_ITweakerDisplayEventSink;

struct CComPtrBase_ITweakerDisplayEventSink { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_ITypeInfo2 CComPtrBase_ITypeInfo2, *PCComPtrBase_ITypeInfo2;

struct CComPtrBase_ITypeInfo2 { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_ITypeInfo CComPtrBase_ITypeInfo, *PCComPtrBase_ITypeInfo;

struct CComPtrBase_ITypeInfo { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IUnknown CComPtrBase_IUnknown, *PCComPtrBase_IUnknown;

struct CComPtrBase_IUnknown { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IUserInterfaceAudioVideo CComPtrBase_IUserInterfaceAudioVideo, *PCComPtrBase_IUserInterfaceAudioVideo;

struct CComPtrBase_IUserInterfaceAudioVideo { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IUserInterfaceCommon CComPtrBase_IUserInterfaceCommon, *PCComPtrBase_IUserInterfaceCommon;

struct CComPtrBase_IUserInterfaceCommon { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IUserInterfaceSlideshowSettings CComPtrBase_IUserInterfaceSlideshowSettings, *PCComPtrBase_IUserInterfaceSlideshowSettings;

struct CComPtrBase_IUserInterfaceSlideshowSettings { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IVideoPhodeo CComPtrBase_IVideoPhodeo, *PCComPtrBase_IVideoPhodeo;

struct CComPtrBase_IVideoPhodeo { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IWICBitmap CComPtrBase_IWICBitmap, *PCComPtrBase_IWICBitmap;

struct CComPtrBase_IWICBitmap { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IWICBitmapDecoder CComPtrBase_IWICBitmapDecoder, *PCComPtrBase_IWICBitmapDecoder;

struct CComPtrBase_IWICBitmapDecoder { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IWICBitmapEncoder CComPtrBase_IWICBitmapEncoder, *PCComPtrBase_IWICBitmapEncoder;

struct CComPtrBase_IWICBitmapEncoder { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IWICBitmapEncoderInfo CComPtrBase_IWICBitmapEncoderInfo, *PCComPtrBase_IWICBitmapEncoderInfo;

struct CComPtrBase_IWICBitmapEncoderInfo { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IWICBitmapFlipRotator CComPtrBase_IWICBitmapFlipRotator, *PCComPtrBase_IWICBitmapFlipRotator;

struct CComPtrBase_IWICBitmapFlipRotator { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IWICBitmapFrameDecode CComPtrBase_IWICBitmapFrameDecode, *PCComPtrBase_IWICBitmapFrameDecode;

struct CComPtrBase_IWICBitmapFrameDecode { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IWICBitmapFrameEncode CComPtrBase_IWICBitmapFrameEncode, *PCComPtrBase_IWICBitmapFrameEncode;

struct CComPtrBase_IWICBitmapFrameEncode { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IWICBitmapSource CComPtrBase_IWICBitmapSource, *PCComPtrBase_IWICBitmapSource;

struct CComPtrBase_IWICBitmapSource { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IWICComponentFactory CComPtrBase_IWICComponentFactory, *PCComPtrBase_IWICComponentFactory;

struct CComPtrBase_IWICComponentFactory { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IWICComponentInfo CComPtrBase_IWICComponentInfo, *PCComPtrBase_IWICComponentInfo;

struct CComPtrBase_IWICComponentInfo { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IWICDevelopRaw CComPtrBase_IWICDevelopRaw, *PCComPtrBase_IWICDevelopRaw;

struct CComPtrBase_IWICDevelopRaw { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IWICImagingFactory CComPtrBase_IWICImagingFactory, *PCComPtrBase_IWICImagingFactory;

struct CComPtrBase_IWICImagingFactory { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IWICMetadataBlockReader CComPtrBase_IWICMetadataBlockReader, *PCComPtrBase_IWICMetadataBlockReader;

struct CComPtrBase_IWICMetadataBlockReader { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IWICMetadataBlockWriter CComPtrBase_IWICMetadataBlockWriter, *PCComPtrBase_IWICMetadataBlockWriter;

struct CComPtrBase_IWICMetadataBlockWriter { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IWICMetadataQueryReader CComPtrBase_IWICMetadataQueryReader, *PCComPtrBase_IWICMetadataQueryReader;

struct CComPtrBase_IWICMetadataQueryReader { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IWICMetadataQueryWriter CComPtrBase_IWICMetadataQueryWriter, *PCComPtrBase_IWICMetadataQueryWriter;

struct CComPtrBase_IWICMetadataQueryWriter { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IWICPalette CComPtrBase_IWICPalette, *PCComPtrBase_IWICPalette;

struct CComPtrBase_IWICPalette { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IWICPixelFormatInfo CComPtrBase_IWICPixelFormatInfo, *PCComPtrBase_IWICPixelFormatInfo;

struct CComPtrBase_IWICPixelFormatInfo { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IWICStream CComPtrBase_IWICStream, *PCComPtrBase_IWICStream;

struct CComPtrBase_IWICStream { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IZoomable CComPtrBase_IZoomable, *PCComPtrBase_IZoomable;

struct CComPtrBase_IZoomable { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_IZoomableEventSink CComPtrBase_IZoomableEventSink, *PCComPtrBase_IZoomableEventSink;

struct CComPtrBase_IZoomableEventSink { /* PlaceHolder Structure */
};

typedef struct CComPtrBase_ModularWindow_ITemporaryTaskDisable CComPtrBase_ModularWindow_ITemporaryTaskDisable, *PCComPtrBase_ModularWindow_ITemporaryTaskDisable;

struct CComPtrBase_ModularWindow_ITemporaryTaskDisable { /* PlaceHolder Structure */
};

typedef struct CComQIPtr_IBlendEffect_struct_s_GUID_const_GUID_cfab7e02_7a9d_42e4_960c_7f11380e0b9e CComQIPtr_IBlendEffect_struct_s_GUID_const_GUID_cfab7e02_7a9d_42e4_960c_7f11380e0b9e, *PCComQIPtr_IBlendEffect_struct_s_GUID_const_GUID_cfab7e02_7a9d_42e4_960c_7f11380e0b9e;

struct CComQIPtr_IBlendEffect_struct_s_GUID_const_GUID_cfab7e02_7a9d_42e4_960c_7f11380e0b9e { /* PlaceHolder Structure */
};

typedef struct CComQIPtr_ICachedDocument_struct_s_GUID_const_GUID_031500bd_733e_4720_9fc6_234985c71bf4 CComQIPtr_ICachedDocument_struct_s_GUID_const_GUID_031500bd_733e_4720_9fc6_234985c71bf4, *PCComQIPtr_ICachedDocument_struct_s_GUID_const_GUID_031500bd_733e_4720_9fc6_234985c71bf4;

struct CComQIPtr_ICachedDocument_struct_s_GUID_const_GUID_031500bd_733e_4720_9fc6_234985c71bf4 { /* PlaceHolder Structure */
};

typedef struct CComQIPtr_IColorFillEffect_struct_s_GUID_const_GUID_d1d84c36_e8b1_4895_837e_4262651841e6 CComQIPtr_IColorFillEffect_struct_s_GUID_const_GUID_d1d84c36_e8b1_4895_837e_4262651841e6, *PCComQIPtr_IColorFillEffect_struct_s_GUID_const_GUID_d1d84c36_e8b1_4895_837e_4262651841e6;

struct CComQIPtr_IColorFillEffect_struct_s_GUID_const_GUID_d1d84c36_e8b1_4895_837e_4262651841e6 { /* PlaceHolder Structure */
};

typedef struct CComQIPtr_ICropEffect_struct_s_GUID_const_GUID_002e7247_5756_425a_a29d_b30e1df17506 CComQIPtr_ICropEffect_struct_s_GUID_const_GUID_002e7247_5756_425a_a29d_b30e1df17506, *PCComQIPtr_ICropEffect_struct_s_GUID_const_GUID_002e7247_5756_425a_a29d_b30e1df17506;

struct CComQIPtr_ICropEffect_struct_s_GUID_const_GUID_002e7247_5756_425a_a29d_b30e1df17506 { /* PlaceHolder Structure */
};

typedef struct CComQIPtr_IDisplayControl_struct_s_GUID_const_GUID_ec773f4a_43b2_40a3_89da_04c99c4c971a CComQIPtr_IDisplayControl_struct_s_GUID_const_GUID_ec773f4a_43b2_40a3_89da_04c99c4c971a, *PCComQIPtr_IDisplayControl_struct_s_GUID_const_GUID_ec773f4a_43b2_40a3_89da_04c99c4c971a;

struct CComQIPtr_IDisplayControl_struct_s_GUID_const_GUID_ec773f4a_43b2_40a3_89da_04c99c4c971a { /* PlaceHolder Structure */
};

typedef struct CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627 CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627, *PCComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627;

struct CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627 { /* PlaceHolder Structure */
};

typedef struct CComQIPtr_IDocument_struct_s_GUID_const_GUID_46a955fc_e84e_4299_b219_55b475a03018 CComQIPtr_IDocument_struct_s_GUID_const_GUID_46a955fc_e84e_4299_b219_55b475a03018, *PCComQIPtr_IDocument_struct_s_GUID_const_GUID_46a955fc_e84e_4299_b219_55b475a03018;

struct CComQIPtr_IDocument_struct_s_GUID_const_GUID_46a955fc_e84e_4299_b219_55b475a03018 { /* PlaceHolder Structure */
};

typedef struct CComQIPtr_IEaselControl_struct_s_GUID_const_GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8 CComQIPtr_IEaselControl_struct_s_GUID_const_GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8, *PCComQIPtr_IEaselControl_struct_s_GUID_const_GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8;

struct CComQIPtr_IEaselControl_struct_s_GUID_const_GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8 { /* PlaceHolder Structure */
};

typedef struct CComQIPtr_IEaselFrameHWnd_struct_s_GUID_const_GUID_c9ac7d83_3867_4f53_a3a6_97c5aaf651b2 CComQIPtr_IEaselFrameHWnd_struct_s_GUID_const_GUID_c9ac7d83_3867_4f53_a3a6_97c5aaf651b2, *PCComQIPtr_IEaselFrameHWnd_struct_s_GUID_const_GUID_c9ac7d83_3867_4f53_a3a6_97c5aaf651b2;

struct CComQIPtr_IEaselFrameHWnd_struct_s_GUID_const_GUID_c9ac7d83_3867_4f53_a3a6_97c5aaf651b2 { /* PlaceHolder Structure */
};

typedef struct CComQIPtr_IEaselFrameInternal_struct_s_GUID_const_GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3 CComQIPtr_IEaselFrameInternal_struct_s_GUID_const_GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3, *PCComQIPtr_IEaselFrameInternal_struct_s_GUID_const_GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3;

struct CComQIPtr_IEaselFrameInternal_struct_s_GUID_const_GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3 { /* PlaceHolder Structure */
};

typedef struct CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85 CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85, *PCComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85;

struct CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85 { /* PlaceHolder Structure */
};

typedef struct CComQIPtr_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444 CComQIPtr_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444, *PCComQIPtr_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444;

struct CComQIPtr_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444 { /* PlaceHolder Structure */
};

typedef struct CComQIPtr_IEaselPhodeoExternalTriggers_struct_s_GUID_const_GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0 CComQIPtr_IEaselPhodeoExternalTriggers_struct_s_GUID_const_GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0, *PCComQIPtr_IEaselPhodeoExternalTriggers_struct_s_GUID_const_GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0;

struct CComQIPtr_IEaselPhodeoExternalTriggers_struct_s_GUID_const_GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0 { /* PlaceHolder Structure */
};

typedef struct CComQIPtr_IEaselSlideshowFrame_struct_s_GUID_const_GUID_e2fdbf8c_7fdc_4ab9_a79a_352310db782e CComQIPtr_IEaselSlideshowFrame_struct_s_GUID_const_GUID_e2fdbf8c_7fdc_4ab9_a79a_352310db782e, *PCComQIPtr_IEaselSlideshowFrame_struct_s_GUID_const_GUID_e2fdbf8c_7fdc_4ab9_a79a_352310db782e;

struct CComQIPtr_IEaselSlideshowFrame_struct_s_GUID_const_GUID_e2fdbf8c_7fdc_4ab9_a79a_352310db782e { /* PlaceHolder Structure */
};

typedef struct CComQIPtr_IImageEffect_struct_s_GUID_const_GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be CComQIPtr_IImageEffect_struct_s_GUID_const_GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be, *PCComQIPtr_IImageEffect_struct_s_GUID_const_GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be;

struct CComQIPtr_IImageEffect_struct_s_GUID_const_GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be { /* PlaceHolder Structure */
};

typedef struct CComQIPtr_IImageLayer_struct_s_GUID_const_GUID_2aedea54_4502_4b00_b594_d9b502f669d1 CComQIPtr_IImageLayer_struct_s_GUID_const_GUID_2aedea54_4502_4b00_b594_d9b502f669d1, *PCComQIPtr_IImageLayer_struct_s_GUID_const_GUID_2aedea54_4502_4b00_b594_d9b502f669d1;

struct CComQIPtr_IImageLayer_struct_s_GUID_const_GUID_2aedea54_4502_4b00_b594_d9b502f669d1 { /* PlaceHolder Structure */
};

typedef struct CComQIPtr_IImagePhodeo_struct_s_GUID_const_GUID_328d53dc_7a31_42da_a373_238fb43f0fa5 CComQIPtr_IImagePhodeo_struct_s_GUID_const_GUID_328d53dc_7a31_42da_a373_238fb43f0fa5, *PCComQIPtr_IImagePhodeo_struct_s_GUID_const_GUID_328d53dc_7a31_42da_a373_238fb43f0fa5;

struct CComQIPtr_IImagePhodeo_struct_s_GUID_const_GUID_328d53dc_7a31_42da_a373_238fb43f0fa5 { /* PlaceHolder Structure */
};

typedef struct CComQIPtr_IInitializeWithFile_struct_s_GUID_const_GUID_b7d14566_0509_4cce_a71f_0a554233bd9b CComQIPtr_IInitializeWithFile_struct_s_GUID_const_GUID_b7d14566_0509_4cce_a71f_0a554233bd9b, *PCComQIPtr_IInitializeWithFile_struct_s_GUID_const_GUID_b7d14566_0509_4cce_a71f_0a554233bd9b;

struct CComQIPtr_IInitializeWithFile_struct_s_GUID_const_GUID_b7d14566_0509_4cce_a71f_0a554233bd9b { /* PlaceHolder Structure */
};

typedef struct CComQIPtr_IListManager_struct_s_GUID_const_GUID_260773aa_9af9_442f_b728_d5f753ef2762 CComQIPtr_IListManager_struct_s_GUID_const_GUID_260773aa_9af9_442f_b728_d5f753ef2762, *PCComQIPtr_IListManager_struct_s_GUID_const_GUID_260773aa_9af9_442f_b728_d5f753ef2762;

struct CComQIPtr_IListManager_struct_s_GUID_const_GUID_260773aa_9af9_442f_b728_d5f753ef2762 { /* PlaceHolder Structure */
};

typedef struct CComQIPtr_IModularWindow_struct_s_GUID_const_GUID_f22c6a77_f375_4c59_ae70_989847b0c999 CComQIPtr_IModularWindow_struct_s_GUID_const_GUID_f22c6a77_f375_4c59_ae70_989847b0c999, *PCComQIPtr_IModularWindow_struct_s_GUID_const_GUID_f22c6a77_f375_4c59_ae70_989847b0c999;

struct CComQIPtr_IModularWindow_struct_s_GUID_const_GUID_f22c6a77_f375_4c59_ae70_989847b0c999 { /* PlaceHolder Structure */
};

typedef struct CComQIPtr_IModularWindowHwnd_struct_s_GUID_const_GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960 CComQIPtr_IModularWindowHwnd_struct_s_GUID_const_GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960, *PCComQIPtr_IModularWindowHwnd_struct_s_GUID_const_GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960;

struct CComQIPtr_IModularWindowHwnd_struct_s_GUID_const_GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960 { /* PlaceHolder Structure */
};

typedef struct CComQIPtr_IModularWindowSimpleFrame_struct_s_GUID_const_GUID_0a130c84_dacf_41d4_8ad4_fc4a0f0e2fee CComQIPtr_IModularWindowSimpleFrame_struct_s_GUID_const_GUID_0a130c84_dacf_41d4_8ad4_fc4a0f0e2fee, *PCComQIPtr_IModularWindowSimpleFrame_struct_s_GUID_const_GUID_0a130c84_dacf_41d4_8ad4_fc4a0f0e2fee;

struct CComQIPtr_IModularWindowSimpleFrame_struct_s_GUID_const_GUID_0a130c84_dacf_41d4_8ad4_fc4a0f0e2fee { /* PlaceHolder Structure */
};

typedef struct CComQIPtr_IModularWindowUIControl_struct_s_GUID_const_GUID_066128bb_b234_49ed_8735_981ba9a7c488 CComQIPtr_IModularWindowUIControl_struct_s_GUID_const_GUID_066128bb_b234_49ed_8735_981ba9a7c488, *PCComQIPtr_IModularWindowUIControl_struct_s_GUID_const_GUID_066128bb_b234_49ed_8735_981ba9a7c488;

struct CComQIPtr_IModularWindowUIControl_struct_s_GUID_const_GUID_066128bb_b234_49ed_8735_981ba9a7c488 { /* PlaceHolder Structure */
};

typedef struct CComQIPtr_IModularWindowUIControlState_struct_s_GUID_const_GUID_b729aed1_f844_462e_971b_c5bad0422432 CComQIPtr_IModularWindowUIControlState_struct_s_GUID_const_GUID_b729aed1_f844_462e_971b_c5bad0422432, *PCComQIPtr_IModularWindowUIControlState_struct_s_GUID_const_GUID_b729aed1_f844_462e_971b_c5bad0422432;

struct CComQIPtr_IModularWindowUIControlState_struct_s_GUID_const_GUID_b729aed1_f844_462e_971b_c5bad0422432 { /* PlaceHolder Structure */
};

typedef struct CComQIPtr_IMultiPage_struct_s_GUID_const_GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a CComQIPtr_IMultiPage_struct_s_GUID_const_GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a, *PCComQIPtr_IMultiPage_struct_s_GUID_const_GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a;

struct CComQIPtr_IMultiPage_struct_s_GUID_const_GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a { /* PlaceHolder Structure */
};

typedef struct CComQIPtr_IMultiPageEventSink_struct_s_GUID_const_GUID_8b39cf88_257a_497f_b632_57f90bc4aa08 CComQIPtr_IMultiPageEventSink_struct_s_GUID_const_GUID_8b39cf88_257a_497f_b632_57f90bc4aa08, *PCComQIPtr_IMultiPageEventSink_struct_s_GUID_const_GUID_8b39cf88_257a_497f_b632_57f90bc4aa08;

struct CComQIPtr_IMultiPageEventSink_struct_s_GUID_const_GUID_8b39cf88_257a_497f_b632_57f90bc4aa08 { /* PlaceHolder Structure */
};

typedef struct CComQIPtr_INavigationPane_struct_s_GUID_const_GUID_808857c2_5e86_405d_b0d5_4d38bfdfe1a4 CComQIPtr_INavigationPane_struct_s_GUID_const_GUID_808857c2_5e86_405d_b0d5_4d38bfdfe1a4, *PCComQIPtr_INavigationPane_struct_s_GUID_const_GUID_808857c2_5e86_405d_b0d5_4d38bfdfe1a4;

struct CComQIPtr_INavigationPane_struct_s_GUID_const_GUID_808857c2_5e86_405d_b0d5_4d38bfdfe1a4 { /* PlaceHolder Structure */
};

typedef struct CComQIPtr_INode_struct_s_GUID_const_GUID_fdff62a4_3b50_491f_9fc3_a17b59d11066 CComQIPtr_INode_struct_s_GUID_const_GUID_fdff62a4_3b50_491f_9fc3_a17b59d11066, *PCComQIPtr_INode_struct_s_GUID_const_GUID_fdff62a4_3b50_491f_9fc3_a17b59d11066;

struct CComQIPtr_INode_struct_s_GUID_const_GUID_fdff62a4_3b50_491f_9fc3_a17b59d11066 { /* PlaceHolder Structure */
};

typedef struct CComQIPtr_IPhotoDocument_struct_s_GUID_const_GUID_e2c10a63_113c_46f3_86dd_fae67e722f30 CComQIPtr_IPhotoDocument_struct_s_GUID_const_GUID_e2c10a63_113c_46f3_86dd_fae67e722f30, *PCComQIPtr_IPhotoDocument_struct_s_GUID_const_GUID_e2c10a63_113c_46f3_86dd_fae67e722f30;

struct CComQIPtr_IPhotoDocument_struct_s_GUID_const_GUID_e2c10a63_113c_46f3_86dd_fae67e722f30 { /* PlaceHolder Structure */
};

typedef struct CComQIPtr_IPhotoDocumentEventSink_struct_s_GUID_const_GUID_44a1c582_7404_4eb5_95cc_f09001b3bb0a CComQIPtr_IPhotoDocumentEventSink_struct_s_GUID_const_GUID_44a1c582_7404_4eb5_95cc_f09001b3bb0a, *PCComQIPtr_IPhotoDocumentEventSink_struct_s_GUID_const_GUID_44a1c582_7404_4eb5_95cc_f09001b3bb0a;

struct CComQIPtr_IPhotoDocumentEventSink_struct_s_GUID_const_GUID_44a1c582_7404_4eb5_95cc_f09001b3bb0a { /* PlaceHolder Structure */
};

typedef struct CComQIPtr_IPropertyBag_struct_s_GUID_const_GUID_55272a00_42cb_11ce_8135_00aa004bb851 CComQIPtr_IPropertyBag_struct_s_GUID_const_GUID_55272a00_42cb_11ce_8135_00aa004bb851, *PCComQIPtr_IPropertyBag_struct_s_GUID_const_GUID_55272a00_42cb_11ce_8135_00aa004bb851;

struct CComQIPtr_IPropertyBag_struct_s_GUID_const_GUID_55272a00_42cb_11ce_8135_00aa004bb851 { /* PlaceHolder Structure */
};

typedef struct CComQIPtr_IRotateable_struct_s_GUID_const_GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203 CComQIPtr_IRotateable_struct_s_GUID_const_GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203, *PCComQIPtr_IRotateable_struct_s_GUID_const_GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203;

struct CComQIPtr_IRotateable_struct_s_GUID_const_GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203 { /* PlaceHolder Structure */
};

typedef struct CComQIPtr_IShellExtInit_struct_s_GUID_const_GUID_000214e8_0000_0000_c000_000000000046 CComQIPtr_IShellExtInit_struct_s_GUID_const_GUID_000214e8_0000_0000_c000_000000000046, *PCComQIPtr_IShellExtInit_struct_s_GUID_const_GUID_000214e8_0000_0000_c000_000000000046;

struct CComQIPtr_IShellExtInit_struct_s_GUID_const_GUID_000214e8_0000_0000_c000_000000000046 { /* PlaceHolder Structure */
};

typedef struct CComQIPtr_IShellItem2_struct_s_GUID_const_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93 CComQIPtr_IShellItem2_struct_s_GUID_const_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, *PCComQIPtr_IShellItem2_struct_s_GUID_const_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93;

struct CComQIPtr_IShellItem2_struct_s_GUID_const_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93 { /* PlaceHolder Structure */
};

typedef struct CComQIPtr_ISlideshowCustomAccessibleHandler_struct_s_GUID_const_GUID_15cb63b9_92cb_407b_b526_2613a856cc52 CComQIPtr_ISlideshowCustomAccessibleHandler_struct_s_GUID_const_GUID_15cb63b9_92cb_407b_b526_2613a856cc52, *PCComQIPtr_ISlideshowCustomAccessibleHandler_struct_s_GUID_const_GUID_15cb63b9_92cb_407b_b526_2613a856cc52;

struct CComQIPtr_ISlideshowCustomAccessibleHandler_struct_s_GUID_const_GUID_15cb63b9_92cb_407b_b526_2613a856cc52 { /* PlaceHolder Structure */
};

typedef struct CComQIPtr_ITransformEffect_struct_s_GUID_const_GUID_e279e4ed_e0e7_4651_b17a_0216ea7f1f03 CComQIPtr_ITransformEffect_struct_s_GUID_const_GUID_e279e4ed_e0e7_4651_b17a_0216ea7f1f03, *PCComQIPtr_ITransformEffect_struct_s_GUID_const_GUID_e279e4ed_e0e7_4651_b17a_0216ea7f1f03;

struct CComQIPtr_ITransformEffect_struct_s_GUID_const_GUID_e279e4ed_e0e7_4651_b17a_0216ea7f1f03 { /* PlaceHolder Structure */
};

typedef struct CComQIPtr_ITweakerDisplay_struct_s_GUID_const_GUID_f1e7a4f8_feb9_4797_9012_c0c3d478dfa4 CComQIPtr_ITweakerDisplay_struct_s_GUID_const_GUID_f1e7a4f8_feb9_4797_9012_c0c3d478dfa4, *PCComQIPtr_ITweakerDisplay_struct_s_GUID_const_GUID_f1e7a4f8_feb9_4797_9012_c0c3d478dfa4;

struct CComQIPtr_ITweakerDisplay_struct_s_GUID_const_GUID_f1e7a4f8_feb9_4797_9012_c0c3d478dfa4 { /* PlaceHolder Structure */
};

typedef struct CComQIPtr_ITweakerDisplayEventSink_struct_s_GUID_const_GUID_1953bd18_d2ec_4b6f_bc38_e1679ef3ccc9 CComQIPtr_ITweakerDisplayEventSink_struct_s_GUID_const_GUID_1953bd18_d2ec_4b6f_bc38_e1679ef3ccc9, *PCComQIPtr_ITweakerDisplayEventSink_struct_s_GUID_const_GUID_1953bd18_d2ec_4b6f_bc38_e1679ef3ccc9;

struct CComQIPtr_ITweakerDisplayEventSink_struct_s_GUID_const_GUID_1953bd18_d2ec_4b6f_bc38_e1679ef3ccc9 { /* PlaceHolder Structure */
};

typedef struct CComQIPtr_IUserInterfaceAudioVideo_struct_s_GUID_const_GUID_998e00f7_4c8a_4cb1_b36c_7fdb8dc629a2 CComQIPtr_IUserInterfaceAudioVideo_struct_s_GUID_const_GUID_998e00f7_4c8a_4cb1_b36c_7fdb8dc629a2, *PCComQIPtr_IUserInterfaceAudioVideo_struct_s_GUID_const_GUID_998e00f7_4c8a_4cb1_b36c_7fdb8dc629a2;

struct CComQIPtr_IUserInterfaceAudioVideo_struct_s_GUID_const_GUID_998e00f7_4c8a_4cb1_b36c_7fdb8dc629a2 { /* PlaceHolder Structure */
};

typedef struct CComQIPtr_IUserInterfaceCommon_struct_s_GUID_const_GUID_949a033b_54a1_40a7_bb74_e99ad7ebbd62 CComQIPtr_IUserInterfaceCommon_struct_s_GUID_const_GUID_949a033b_54a1_40a7_bb74_e99ad7ebbd62, *PCComQIPtr_IUserInterfaceCommon_struct_s_GUID_const_GUID_949a033b_54a1_40a7_bb74_e99ad7ebbd62;

struct CComQIPtr_IUserInterfaceCommon_struct_s_GUID_const_GUID_949a033b_54a1_40a7_bb74_e99ad7ebbd62 { /* PlaceHolder Structure */
};

typedef struct CComQIPtr_IUserInterfaceSlideshowSettings_struct_s_GUID_const_GUID_c707fcb0_3c02_49e1_93f8_78bccc804e9c CComQIPtr_IUserInterfaceSlideshowSettings_struct_s_GUID_const_GUID_c707fcb0_3c02_49e1_93f8_78bccc804e9c, *PCComQIPtr_IUserInterfaceSlideshowSettings_struct_s_GUID_const_GUID_c707fcb0_3c02_49e1_93f8_78bccc804e9c;

struct CComQIPtr_IUserInterfaceSlideshowSettings_struct_s_GUID_const_GUID_c707fcb0_3c02_49e1_93f8_78bccc804e9c { /* PlaceHolder Structure */
};

typedef struct CComQIPtr_IWICComponentFactory_struct_s_GUID_const_GUID_412d0c3a_9650_44fa_af5b_dd2a06c8e8fb CComQIPtr_IWICComponentFactory_struct_s_GUID_const_GUID_412d0c3a_9650_44fa_af5b_dd2a06c8e8fb, *PCComQIPtr_IWICComponentFactory_struct_s_GUID_const_GUID_412d0c3a_9650_44fa_af5b_dd2a06c8e8fb;

struct CComQIPtr_IWICComponentFactory_struct_s_GUID_const_GUID_412d0c3a_9650_44fa_af5b_dd2a06c8e8fb { /* PlaceHolder Structure */
};

typedef struct CComQIPtr_IWICDevelopRaw_struct_s_GUID_const_GUID_fbec5e44_f7be_4b65_b7f8_c0c81fef026d CComQIPtr_IWICDevelopRaw_struct_s_GUID_const_GUID_fbec5e44_f7be_4b65_b7f8_c0c81fef026d, *PCComQIPtr_IWICDevelopRaw_struct_s_GUID_const_GUID_fbec5e44_f7be_4b65_b7f8_c0c81fef026d;

struct CComQIPtr_IWICDevelopRaw_struct_s_GUID_const_GUID_fbec5e44_f7be_4b65_b7f8_c0c81fef026d { /* PlaceHolder Structure */
};

typedef struct CComQIPtr_IWICMetadataBlockReader_struct_s_GUID_const_GUID_feaa2a8d_b3f3_43e4_b25c_d1de990a1ae1 CComQIPtr_IWICMetadataBlockReader_struct_s_GUID_const_GUID_feaa2a8d_b3f3_43e4_b25c_d1de990a1ae1, *PCComQIPtr_IWICMetadataBlockReader_struct_s_GUID_const_GUID_feaa2a8d_b3f3_43e4_b25c_d1de990a1ae1;

struct CComQIPtr_IWICMetadataBlockReader_struct_s_GUID_const_GUID_feaa2a8d_b3f3_43e4_b25c_d1de990a1ae1 { /* PlaceHolder Structure */
};

typedef struct CComQIPtr_IWICMetadataBlockWriter_struct_s_GUID_const_GUID_08fb9676_b444_41e8_8dbe_6a53a542bff1 CComQIPtr_IWICMetadataBlockWriter_struct_s_GUID_const_GUID_08fb9676_b444_41e8_8dbe_6a53a542bff1, *PCComQIPtr_IWICMetadataBlockWriter_struct_s_GUID_const_GUID_08fb9676_b444_41e8_8dbe_6a53a542bff1;

struct CComQIPtr_IWICMetadataBlockWriter_struct_s_GUID_const_GUID_08fb9676_b444_41e8_8dbe_6a53a542bff1 { /* PlaceHolder Structure */
};

typedef struct CComQIPtr_IWICPixelFormatInfo_struct_s_GUID_const_GUID_e8eda601_3d48_431a_ab44_69059be88bbe CComQIPtr_IWICPixelFormatInfo_struct_s_GUID_const_GUID_e8eda601_3d48_431a_ab44_69059be88bbe, *PCComQIPtr_IWICPixelFormatInfo_struct_s_GUID_const_GUID_e8eda601_3d48_431a_ab44_69059be88bbe;

struct CComQIPtr_IWICPixelFormatInfo_struct_s_GUID_const_GUID_e8eda601_3d48_431a_ab44_69059be88bbe { /* PlaceHolder Structure */
};

typedef struct CComQIPtr_IZoomable_struct_s_GUID_const_GUID_c4bd78b0_f54c_4cdc_b8c1_54fa5b002860 CComQIPtr_IZoomable_struct_s_GUID_const_GUID_c4bd78b0_f54c_4cdc_b8c1_54fa5b002860, *PCComQIPtr_IZoomable_struct_s_GUID_const_GUID_c4bd78b0_f54c_4cdc_b8c1_54fa5b002860;

struct CComQIPtr_IZoomable_struct_s_GUID_const_GUID_c4bd78b0_f54c_4cdc_b8c1_54fa5b002860 { /* PlaceHolder Structure */
};

typedef struct CComQIPtr_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0 CComQIPtr_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0, *PCComQIPtr_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0;

struct CComQIPtr_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0 { /* PlaceHolder Structure */
};

typedef struct CComQIPtr_ModularWindow_ITemporaryTaskDisable_struct_s_GUID_const_GUID_f7801fcd_931f_4cde_b5d8_3302032c9141 CComQIPtr_ModularWindow_ITemporaryTaskDisable_struct_s_GUID_const_GUID_f7801fcd_931f_4cde_b5d8_3302032c9141, *PCComQIPtr_ModularWindow_ITemporaryTaskDisable_struct_s_GUID_const_GUID_f7801fcd_931f_4cde_b5d8_3302032c9141;

struct CComQIPtr_ModularWindow_ITemporaryTaskDisable_struct_s_GUID_const_GUID_f7801fcd_931f_4cde_b5d8_3302032c9141 { /* PlaceHolder Structure */
};

typedef struct CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow, *PCComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow;

typedef struct CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow_vtbl CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow_vtbl, *PCComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow_vtbl;

struct CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow { /* PlaceHolder Structure */
    struct CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow_vtbl *vftable;
};

struct CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *Next;
    void *Skip;
    void *Reset;
    void *Clone;
    void *pfn_0x1c;
};

typedef struct CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx, *PCComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx;

typedef struct CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx_vtbl CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx_vtbl, *PCComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx_vtbl;

struct CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx { /* PlaceHolder Structure */
    struct CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx_vtbl *vftable;

    undefined8 field_0x4;

    undefined8 field_0x8;};

struct CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *Next;
    void *Skip;
    void *Reset;
    void *Clone;
    void *pfn_0x1c;

    undefined8 field_0x8;
};

typedef struct CComTypeInfoHolder CComTypeInfoHolder, *PCComTypeInfoHolder;

struct CComTypeInfoHolder { /* PlaceHolder Structure */
};

typedef struct CComVariant CComVariant, *PCComVariant;

struct CComVariant { /* PlaceHolder Structure */
};

typedef struct CCriticalSection CCriticalSection, *PCCriticalSection;

struct CCriticalSection { /* PlaceHolder Structure */
};

typedef struct CCritSecLock CCritSecLock, *PCCritSecLock;

struct CCritSecLock { /* PlaceHolder Structure */
    CCritSecLock() {} template <typename... A> CCritSecLock(A...) {}
};

typedef struct CDCT_0 CDCT_0, *PCDCT_0;

struct CDCT_0 { /* PlaceHolder Structure */
};

typedef struct CExpansionVector CExpansionVector, *PCExpansionVector;

struct CExpansionVector { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CFrameWindowImpl_SlideshowFrameWindow_ATL_CWindow_ATL_CWinTraits_114229248_262400 CFrameWindowImpl_SlideshowFrameWindow_ATL_CWindow_ATL_CWinTraits_114229248_262400, *PCFrameWindowImpl_SlideshowFrameWindow_ATL_CWindow_ATL_CWinTraits_114229248_262400;

struct CFrameWindowImpl_SlideshowFrameWindow_ATL_CWindow_ATL_CWinTraits_114229248_262400 { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[16];
    undefined8 field_0x20;
    undefined1 pad_0x28[8];
    undefined8 field_0x30;
};

typedef struct CFrameWindowImplBase_ATL_CWindow_ATL_CWinTraits_114229248_262400 CFrameWindowImplBase_ATL_CWindow_ATL_CWinTraits_114229248_262400, *PCFrameWindowImplBase_ATL_CWindow_ATL_CWinTraits_114229248_262400;

struct CFrameWindowImplBase_ATL_CWindow_ATL_CWinTraits_114229248_262400 { /* PlaceHolder Structure */
    undefined1 pad_0x0[40];
    undefined8 field_0x20;
};

typedef struct CFrameWndClassInfo CFrameWndClassInfo, *PCFrameWndClassInfo;

struct CFrameWndClassInfo { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[8];
    undefined1 pad_0x20[8];
    undefined8 field_0x20;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
};

typedef struct CGetBuffer_Base_String CGetBuffer_Base_String, *PCGetBuffer_Base_String;

struct CGetBuffer_Base_String { /* PlaceHolder Structure */
};

typedef struct CHeapPtr_unsigned_short_ATL_CLocalAllocator CHeapPtr_unsigned_short_ATL_CLocalAllocator, *PCHeapPtr_unsigned_short_ATL_CLocalAllocator;

struct CHeapPtr_unsigned_short_ATL_CLocalAllocator { /* PlaceHolder Structure */
};

typedef struct ChildWindowCompositionHelper ChildWindowCompositionHelper, *PChildWindowCompositionHelper;

struct ChildWindowCompositionHelper { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CInterfaceArray_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb CInterfaceArray_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb, *PCInterfaceArray_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb;

struct CInterfaceArray_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb { /* PlaceHolder Structure */
};

typedef struct CInterfaceList_IEaselPhodeoEventSink_struct_s_GUID_const_GUID_c7061507_0070_4aad_8548_fd93e8221e42 CInterfaceList_IEaselPhodeoEventSink_struct_s_GUID_const_GUID_c7061507_0070_4aad_8548_fd93e8221e42, *PCInterfaceList_IEaselPhodeoEventSink_struct_s_GUID_const_GUID_c7061507_0070_4aad_8548_fd93e8221e42;

struct CInterfaceList_IEaselPhodeoEventSink_struct_s_GUID_const_GUID_c7061507_0070_4aad_8548_fd93e8221e42 { /* PlaceHolder Structure */
};

typedef struct CLIENT_ID CLIENT_ID, *PCLIENT_ID;

struct CLIENT_ID {
    void *UniqueProcess;
    void *UniqueThread;
};

typedef WORD CLIPFORMAT;


/* WARNING! conflicting data type names: /guiddef.h/GUID - /GUID */

typedef GUID CLSID;

typedef struct CMenuT_0 CMenuT_0, *PCMenuT_0;

struct CMenuT_0 { /* PlaceHolder Structure */
};

typedef struct CMessageFilter CMessageFilter, *PCMessageFilter;

struct CMessageFilter { /* PlaceHolder Structure */
};

typedef struct CMessageLoop CMessageLoop, *PCMessageLoop;

typedef struct CMessageLoop_vtbl CMessageLoop_vtbl, *PCMessageLoop_vtbl;

struct CMessageLoop { /* PlaceHolder Structure */
    struct CMessageLoop_vtbl *vftable;
    undefined field_0x14;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[8];
    undefined8 field_0x20;
};

struct CMessageLoop_vtbl {
    void *PreTranslateMessage;
    void *OnIdle;
};

typedef struct CNode CNode, *PCNode;

struct CNode { /* PlaceHolder Structure */
    CNode() {} template <typename A> CNode(A) {}
    operator unsigned long long() const { return 0; }
    template <typename T> operator T*() const { return 0; }
};

typedef struct CodecEncDecHelper CodecEncDecHelper, *PCodecEncDecHelper;

struct CodecEncDecHelper { /* PlaceHolder Structure */
};

typedef struct Color Color, *PColor;

struct Color { /* PlaceHolder Structure */
};

typedef DWORD COLORREF;

typedef enum CombineMode {
} CombineMode;

typedef struct CommandBar CommandBar, *PCommandBar;

struct CommandBar { /* PlaceHolder Structure */
    undefined1 pad_0x0[24];
    undefined8 field_0x20;
    undefined8 dup_field_0x20_4366;
    undefined8 field_0x30;
    undefined1 pad_0x38[16];
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined1 pad_0x88[432];
    undefined8 field_0x238;
    undefined1 pad_0x240[1312];
    undefined8 field_0x760;
    undefined1 pad_0x768[432];
    undefined8 field_0x918;
    undefined1 pad_0x920[872];
    undefined8 field_0xc88;
    undefined1 pad_0xc90[8];
    undefined8 field_0xc98;
    undefined8 field_0xca0;
    undefined1 pad_0xca8[24];
    undefined8 field_0xcc0;
    undefined8 field_0xcc8;
    undefined8 field_0xcd0;
    undefined8 field_0xcd8;
    undefined8 field_0xce0;
    undefined8 field_0xce8;
    undefined8 field_0xcf0;
    undefined1 pad_0xcf8[112];
    undefined8 field_0xd68;
    undefined1 pad_0xd70[88];
    undefined8 field_0xdc8;
    undefined8 field_0xdd0;
    undefined8 field_0xdd8;
    undefined1 pad_0xde0[48];
    undefined8 field_0xe10;
    undefined8 field_0xe18;
    undefined8 field_0xe20;
    undefined8 field_0xe28;
    undefined8 field_0xe30;
    undefined8 field_0xe38;
    undefined8 field_0xe40;
    undefined8 field_0xe48;
    undefined8 field_0xe50;
};

typedef struct CommandBarButton CommandBarButton, *PCommandBarButton;

struct CommandBarButton { /* PlaceHolder Structure */
    undefined1 pad_0x0[416];
    undefined8 field_0x1a0;
};

typedef struct ContextMenu ContextMenu, *PContextMenu;

struct ContextMenu { /* PlaceHolder Structure */
    undefined1 pad_0x0[32];
    undefined8 field_0x20;
    undefined1 pad_0x28[8];
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined1 pad_0x40[88];
    undefined8 field_0x98;
};

typedef struct CPaintDC CPaintDC, *PCPaintDC;

struct CPaintDC { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CPair CPair, *PCPair;

struct CPair { /* PlaceHolder Structure */
};

typedef struct CParseBuffer CParseBuffer, *PCParseBuffer;

struct CParseBuffer { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CPhotoVerbs CPhotoVerbs, *PCPhotoVerbs;

struct CPhotoVerbs { /* PlaceHolder Structure */
    undefined1 pad_0x0[56];
    undefined8 field_0x38;
};

typedef struct CPoint CPoint, *PCPoint;

struct CPoint { /* PlaceHolder Structure */
};

typedef struct CPropertyStoreHelperBase_IPropertyStore CPropertyStoreHelperBase_IPropertyStore, *PCPropertyStoreHelperBase_IPropertyStore;

struct CPropertyStoreHelperBase_IPropertyStore { /* PlaceHolder Structure */
};

typedef struct CPropVariant CPropVariant, *PCPropVariant;

struct CPropVariant { /* PlaceHolder Structure */
};

typedef struct CReadOnlyStreamOnStaticMemory CReadOnlyStreamOnStaticMemory, *PCReadOnlyStreamOnStaticMemory;

struct CReadOnlyStreamOnStaticMemory { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CRegKey CRegKey, *PCRegKey;

struct CRegKey { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;

    undefined8 GhidraSub;
};

typedef struct CRegObject CRegObject, *PCRegObject;

typedef struct CRegObject_vtbl CRegObject_vtbl, *PCRegObject_vtbl;

struct CRegObject { /* PlaceHolder Structure */
    struct CRegObject_vtbl *vftable;
    undefined field_0x14;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[16];
    undefined8 field_0x20;

    undefined8 GhidraSub;

    undefined8 field_0x4;};

struct CRegObject_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *UpdateRegistry;
    void *AddReplacement;
    void *ClearReplacements;
    void *_scalar_deleting_destructor_;

    undefined8 field_0x4;
};

typedef struct CRegParser CRegParser, *PCRegParser;

struct CRegParser { /* PlaceHolder Structure */
};

typedef struct CRotateThreadProc CRotateThreadProc, *PCRotateThreadProc;

typedef struct CRotateThreadProc_vtbl CRotateThreadProc_vtbl, *PCRotateThreadProc_vtbl;

struct CRotateThreadProc { /* PlaceHolder Structure */
    struct CRotateThreadProc_vtbl *vftable;
    undefined field_0x14;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field_0x2c;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
};

struct CRotateThreadProc_vtbl {
    void *ThreadProc;
    void *_vector_deleting_destructor_;
};

typedef struct CRunVerbOnThread CRunVerbOnThread, *PCRunVerbOnThread;

typedef struct CRunVerbOnThread_vtbl CRunVerbOnThread_vtbl, *PCRunVerbOnThread_vtbl;

struct CRunVerbOnThread { /* PlaceHolder Structure */
    struct CRunVerbOnThread_vtbl *vftable;
    undefined field_0x14;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};

struct CRunVerbOnThread_vtbl {
    void *__o__purecall;
    void *_vector_deleting_destructor_;
};

typedef struct CSimpleArray_HINSTANCE_ATL_CSimpleArrayEqualHelper_HINSTANCE CSimpleArray_HINSTANCE_ATL_CSimpleArrayEqualHelper_HINSTANCE, *PCSimpleArray_HINSTANCE_ATL_CSimpleArrayEqualHelper_HINSTANCE;

struct CSimpleArray_HINSTANCE_ATL_CSimpleArrayEqualHelper_HINSTANCE { /* PlaceHolder Structure */
};

typedef struct CSimpleArray_HWND_ATL_CSimpleArrayEqualHelper_HWND CSimpleArray_HWND_ATL_CSimpleArrayEqualHelper_HWND, *PCSimpleArray_HWND_ATL_CSimpleArrayEqualHelper_HWND;

struct CSimpleArray_HWND_ATL_CSimpleArrayEqualHelper_HWND { /* PlaceHolder Structure */
};

typedef struct CSimpleArray_unsigned_short_ATL_CSimpleArrayEqualHelper_unsigned_short CSimpleArray_unsigned_short_ATL_CSimpleArrayEqualHelper_unsigned_short, *PCSimpleArray_unsigned_short_ATL_CSimpleArrayEqualHelper_unsigned_short;

struct CSimpleArray_unsigned_short_ATL_CSimpleArrayEqualHelper_unsigned_short { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CSimpleArray_WTL_CIdleHandler_ATL_CSimpleArrayEqualHelper_WTL_CIdleHandler CSimpleArray_WTL_CIdleHandler_ATL_CSimpleArrayEqualHelper_WTL_CIdleHandler, *PCSimpleArray_WTL_CIdleHandler_ATL_CSimpleArrayEqualHelper_WTL_CIdleHandler;

struct CSimpleArray_WTL_CIdleHandler_ATL_CSimpleArrayEqualHelper_WTL_CIdleHandler { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CSimpleArray_WTL_CMessageFilter_ATL_CSimpleArrayEqualHelper_WTL_CMessageFilter CSimpleArray_WTL_CMessageFilter_ATL_CSimpleArrayEqualHelper_WTL_CMessageFilter, *PCSimpleArray_WTL_CMessageFilter_ATL_CSimpleArrayEqualHelper_WTL_CMessageFilter;

struct CSimpleArray_WTL_CMessageFilter_ATL_CSimpleArrayEqualHelper_WTL_CMessageFilter { /* PlaceHolder Structure */
};

typedef struct CSimpleMap_unsigned_long_WTL_CMessageLoop_ATL_CSimpleMapEqualHelper_unsigned_long_WTL_CMessageLoop CSimpleMap_unsigned_long_WTL_CMessageLoop_ATL_CSimpleMapEqualHelper_unsigned_long_WTL_CMessageLoop, *PCSimpleMap_unsigned_long_WTL_CMessageLoop_ATL_CSimpleMapEqualHelper_unsigned_long_WTL_CMessageLoop;

struct CSimpleMap_unsigned_long_WTL_CMessageLoop_ATL_CSimpleMapEqualHelper_unsigned_long_WTL_CMessageLoop { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CSimpleMap_unsigned_short_unsigned_short_ATL_CExpansionVectorEqualHelper CSimpleMap_unsigned_short_unsigned_short_ATL_CExpansionVectorEqualHelper, *PCSimpleMap_unsigned_short_unsigned_short_ATL_CExpansionVectorEqualHelper;

struct CSimpleMap_unsigned_short_unsigned_short_ATL_CExpansionVectorEqualHelper { /* PlaceHolder Structure */

    undefined8 field_0x8;

    undefined1 pad_0x0[8];};

typedef struct CSimpleStringT_unsigned_short_0 CSimpleStringT_unsigned_short_0, *PCSimpleStringT_unsigned_short_0;

struct CSimpleStringT_unsigned_short_0 { /* PlaceHolder Structure */

    };

typedef struct CSize CSize, *PCSize;

struct CSize { /* PlaceHolder Structure */

    undefined1 pad_0x0[8];
};

typedef struct CStaticDataInitCriticalSectionLock CStaticDataInitCriticalSectionLock, *PCStaticDataInitCriticalSectionLock;

struct CStaticDataInitCriticalSectionLock { /* PlaceHolder Structure */
};

typedef struct CStringData CStringData, *PCStringData;

struct CStringData { /* PlaceHolder Structure */
};

typedef struct CStringT_unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short CStringT_unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short, *PCStringT_unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short;

struct CStringT_unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short { /* PlaceHolder Structure */
};

typedef struct CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short, *PCStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short;

struct CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short { /* PlaceHolder Structure */
    CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short() {} template <typename... A> CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short(A...) {}
};

typedef struct CTempBuffer_unsigned_char_256_ATL_CCRTAllocator CTempBuffer_unsigned_char_256_ATL_CCRTAllocator, *PCTempBuffer_unsigned_char_256_ATL_CCRTAllocator;

struct CTempBuffer_unsigned_char_256_ATL_CCRTAllocator { /* PlaceHolder Structure */
};

typedef struct CTempBuffer_unsigned_short_1024_ATL_CCRTAllocator CTempBuffer_unsigned_short_1024_ATL_CCRTAllocator, *PCTempBuffer_unsigned_short_1024_ATL_CCRTAllocator;

struct CTempBuffer_unsigned_short_1024_ATL_CCRTAllocator { /* PlaceHolder Structure */
};

typedef struct CTempBuffer_unsigned_short_256_ATL_CCRTAllocator CTempBuffer_unsigned_short_256_ATL_CCRTAllocator, *PCTempBuffer_unsigned_short_256_ATL_CCRTAllocator;

struct CTempBuffer_unsigned_short_256_ATL_CCRTAllocator { /* PlaceHolder Structure */
};

typedef struct CTypeWrapper_unsigned_char CTypeWrapper_unsigned_char, *PCTypeWrapper_unsigned_char;

struct CTypeWrapper_unsigned_char { /* PlaceHolder Structure */
};

typedef struct CTypeWrapper_unsigned_long CTypeWrapper_unsigned_long, *PCTypeWrapper_unsigned_long;

struct CTypeWrapper_unsigned_long { /* PlaceHolder Structure */
};

typedef struct CWindow CWindow, *PCWindow;

struct CWindow { /* PlaceHolder Structure */
};

typedef struct CWindowImpl_PhotoMediaHandlerCanvas_ATL_CWindow_ATL_CWinTraits_1107296256_0 CWindowImpl_PhotoMediaHandlerCanvas_ATL_CWindow_ATL_CWinTraits_1107296256_0, *PCWindowImpl_PhotoMediaHandlerCanvas_ATL_CWindow_ATL_CWinTraits_1107296256_0;

struct CWindowImpl_PhotoMediaHandlerCanvas_ATL_CWindow_ATL_CWinTraits_1107296256_0 { /* PlaceHolder Structure */
    undefined1 pad_0x0[32];
    undefined8 field_0x20;
};

typedef struct CWindowImpl_UIControls_ButtonEx_ATL_CWindow_ATL_CWinTraits_1409351680_0 CWindowImpl_UIControls_ButtonEx_ATL_CWindow_ATL_CWinTraits_1409351680_0, *PCWindowImpl_UIControls_ButtonEx_ATL_CWindow_ATL_CWinTraits_1409351680_0;

struct CWindowImpl_UIControls_ButtonEx_ATL_CWindow_ATL_CWinTraits_1409351680_0 { /* PlaceHolder Structure */
    undefined1 pad_0x0[32];
    undefined8 field_0x20;
};

typedef struct CWindowImpl_UIControls_StaticTextEx_ATL_CWindow_ATL_CWinTraits_1409286144_0 CWindowImpl_UIControls_StaticTextEx_ATL_CWindow_ATL_CWinTraits_1409286144_0, *PCWindowImpl_UIControls_StaticTextEx_ATL_CWindow_ATL_CWinTraits_1409286144_0;

struct CWindowImpl_UIControls_StaticTextEx_ATL_CWindow_ATL_CWinTraits_1409286144_0 { /* PlaceHolder Structure */
    undefined1 pad_0x0[32];
    undefined8 field_0x20;
};

typedef struct CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1409286144_0 CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1409286144_0, *PCWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1409286144_0;

struct CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1409286144_0 { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_2147483648_0 CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_2147483648_0, *PCWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_2147483648_0;

struct CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_2147483648_0 { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_47120384_256 CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_47120384_256, *PCWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_47120384_256;

struct CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_47120384_256 { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CWindowImplBaseT_WTL_CTrackBarCtrlT_ATL_CWindow_ATL_CWinTraits_1442840576_0 CWindowImplBaseT_WTL_CTrackBarCtrlT_ATL_CWindow_ATL_CWinTraits_1442840576_0, *PCWindowImplBaseT_WTL_CTrackBarCtrlT_ATL_CWindow_ATL_CWinTraits_1442840576_0;

struct CWindowImplBaseT_WTL_CTrackBarCtrlT_ATL_CWindow_ATL_CWinTraits_1442840576_0 { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CWndProcThunk CWndProcThunk, *PCWndProcThunk;

struct CWndProcThunk { /* PlaceHolder Structure */
};

typedef struct GhidraDeferWindowPos GhidraDeferWindowPos, *PDeferWindowPos;

struct GhidraDeferWindowPos { /* PlaceHolder Structure */
};



typedef struct _devicemodeW DEVMODEW;

typedef struct DibSection DibSection, *PDibSection;

struct DibSection { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[32];
    undefined8 field_0x30;
    undefined8 field_0x38;
};

typedef struct tagDISPPARAMS tagDISPPARAMS, *PtagDISPPARAMS;

typedef struct tagDISPPARAMS DISPPARAMS;

struct tagDISPPARAMS {
    VARIANTARG *rgvarg;
    DISPID *rgdispidNamedArgs;
    UINT cArgs;
    UINT cNamedArgs;
};

typedef struct DocumentCache DocumentCache, *PDocumentCache;

struct DocumentCache { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[8];
};

typedef struct DocumentCacheEntry DocumentCacheEntry, *PDocumentCacheEntry;

struct DocumentCacheEntry { /* PlaceHolder Structure */
};

typedef enum DocumentNotify {
} DocumentNotify;

typedef struct DotNetPdbInfo DotNetPdbInfo, *PDotNetPdbInfo;

struct DotNetPdbInfo {
    char signature[4];
    GUID guid;
    dword age;
    char pdbpath[15];
};

typedef enum DrawStyle {
} DrawStyle;

typedef struct tagDVTARGETDEVICE tagDVTARGETDEVICE, *PtagDVTARGETDEVICE;

typedef struct tagDVTARGETDEVICE DVTARGETDEVICE;

struct tagDVTARGETDEVICE {
    DWORD tdSize;
    WORD tdDriverNameOffset;
    WORD tdDeviceNameOffset;
    WORD tdPortNameOffset;
    WORD tdExtDevmodeOffset;
    BYTE tdData[1];
};

typedef enum EGlobalStateTransitionAnimationEnabled {
} EGlobalStateTransitionAnimationEnabled;

typedef enum EHoverStyle {
} EHoverStyle;

typedef enum EImageMirroring {
} EImageMirroring;

typedef enum EImagePlacement {
} EImagePlacement;

typedef enum EnumDisplayState {
} EnumDisplayState;

typedef enum EnumSlideshowSpeed {
} EnumSlideshowSpeed;

typedef int errno_t;

typedef enum ERunMode {
} ERunMode;

typedef enum EStateOfControl {
} EStateOfControl;

typedef struct EventSinkHelper_IDisplayControlEventSink EventSinkHelper_IDisplayControlEventSink, *PEventSinkHelper_IDisplayControlEventSink;

struct EventSinkHelper_IDisplayControlEventSink { /* PlaceHolder Structure */
};

typedef struct EventSinkHelper_IMediaHandlerCanvasEventSink EventSinkHelper_IMediaHandlerCanvasEventSink, *PEventSinkHelper_IMediaHandlerCanvasEventSink;

struct EventSinkHelper_IMediaHandlerCanvasEventSink { /* PlaceHolder Structure */
};

typedef struct EventSinkHelper_IZoomableEventSink EventSinkHelper_IZoomableEventSink, *PEventSinkHelper_IZoomableEventSink;

struct EventSinkHelper_IZoomableEventSink { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct tagEXCEPINFO tagEXCEPINFO, *PtagEXCEPINFO;

typedef struct tagEXCEPINFO EXCEPINFO;

struct tagEXCEPINFO {
    WORD wCode;
    WORD wReserved;
    BSTR bstrSource;
    BSTR bstrDescription;
    BSTR bstrHelpFile;
    DWORD dwHelpContext;
    PVOID pvReserved;
    HRESULT (*pfnDeferredFillIn)(struct tagEXCEPINFO *);
    SCODE scode;
};

typedef struct Exception Exception, *PException;

struct Exception { /* PlaceHolder Structure */
    Exception() {} template <typename... A> Exception(A...) {}
};

typedef DWORD EXECUTION_STATE;

typedef struct ExtensionCache ExtensionCache, *PExtensionCache;

struct ExtensionCache { /* PlaceHolder Structure */
    undefined1 pad_0x0[2096];
    undefined8 field_0x830;
};

typedef struct FadeAnimateContext FadeAnimateContext, *PFadeAnimateContext;

struct FadeAnimateContext { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[88];
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
};

typedef int (*FARPROC)(...);

typedef struct File File, *PFile;

typedef struct File_vtbl File_vtbl, *PFile_vtbl;

struct File { /* PlaceHolder Structure */
    struct File_vtbl *vftable;
    undefined field_0x14;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;

    undefined8 field_0x4;
};

struct File_vtbl {
    void *_vector_deleting_destructor_;
    void *SetPath;
    void *OpenImpl;
};

typedef struct FileHandle FileHandle, *PFileHandle;

struct FileHandle { /* PlaceHolder Structure */
};

typedef struct _FILETIME FILETIME;

typedef struct Font Font, *PFont;

struct Font { /* PlaceHolder Structure */
};

typedef struct FontCache FontCache, *PFontCache;

struct FontCache { /* PlaceHolder Structure */
    undefined1 pad_0x0[600];
    undefined8 field_0x258;
    undefined1 pad_0x260[312];
    undefined8 field_0x398;
};

typedef struct FontCacheEntry FontCacheEntry, *PFontCacheEntry;

struct FontCacheEntry { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct FontCollection FontCollection, *PFontCollection;

struct FontCollection { /* PlaceHolder Structure */
};

typedef struct FontFamily FontFamily, *PFontFamily;

struct FontFamily { /* PlaceHolder Structure */
};

typedef enum FontStyle {
} FontStyle;

typedef struct tagFORMATETC tagFORMATETC, *PtagFORMATETC;

typedef struct tagFORMATETC FORMATETC;

struct tagFORMATETC {
    CLIPFORMAT cfFormat;
    DVTARGETDEVICE *ptd;
    DWORD dwAspect;
    LONG lindex;
    DWORD tymed;
};

typedef struct FrameData FrameData, *PFrameData;

struct FrameData { /* PlaceHolder Structure */
};

typedef struct FrameImpl_LightweightFrameWindow_ATL_CWindow_ATL_CWinTraits_47120384_256 FrameImpl_LightweightFrameWindow_ATL_CWindow_ATL_CWinTraits_47120384_256, *PFrameImpl_LightweightFrameWindow_ATL_CWindow_ATL_CWinTraits_47120384_256;

struct FrameImpl_LightweightFrameWindow_ATL_CWindow_ATL_CWinTraits_47120384_256 { /* PlaceHolder Structure */
    undefined1 pad_0x0[24];
    undefined1 pad_0x20[8];
    undefined8 field_0x20;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined1 pad_0x60[16];
    undefined8 field_0x70;
    undefined8 field_0x78;
};

typedef struct _s_FuncInfo FuncInfo;

typedef struct GdiException GdiException, *PGdiException;

struct GdiException { /* PlaceHolder Class Structure */
};

typedef struct GdiplusGraphicsDC GdiplusGraphicsDC, *PGdiplusGraphicsDC;

struct GdiplusGraphicsDC { /* PlaceHolder Structure */
};

typedef struct GdiplusPalette GdiplusPalette, *PGdiplusPalette;

struct GdiplusPalette { /* PlaceHolder Structure */
};

typedef struct GdiplusStartupWrapper GdiplusStartupWrapper, *PGdiplusStartupWrapper;

struct GdiplusStartupWrapper { /* PlaceHolder Structure */
};

typedef enum _GET_FILEEX_INFO_LEVELS GET_FILEEX_INFO_LEVELS;

typedef struct GetClipAndRestore GetClipAndRestore, *PGetClipAndRestore;

struct GetClipAndRestore { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef enum GETPROPERTYSTOREFLAGS {
} GETPROPERTYSTOREFLAGS;

typedef struct GetTransformAndRestore GetTransformAndRestore, *PGetTransformAndRestore;

struct GetTransformAndRestore { /* PlaceHolder Structure */

    undefined8 GhidraSub;

    undefined1 pad_0x0[8];
    undefined8 field_0x8;};

typedef struct Graphics Graphics, *PGraphics;

struct Graphics { /* PlaceHolder Structure */

    undefined8 field_0x8;

    undefined1 pad_0x0[8];};

typedef struct GraphicsPath GraphicsPath, *PGraphicsPath;

struct GraphicsPath { /* PlaceHolder Structure */

    };

typedef struct GuardCfgTableEntry GuardCfgTableEntry, *PGuardCfgTableEntry;

struct GuardCfgTableEntry {
    ImageBaseOffset32 Offset;
    byte Pad[1];

    undefined1 pad_0x0[8];
};

typedef struct HACCEL__ HACCEL__, *PHACCEL__;

typedef struct HACCEL__ *HACCEL;

struct HACCEL__ {
    int unused;
};

typedef struct HatchBrush HatchBrush, *PHatchBrush;

typedef struct HatchBrush_vtbl HatchBrush_vtbl, *PHatchBrush_vtbl;

struct HatchBrush { /* PlaceHolder Structure */
    struct HatchBrush_vtbl *vftable;
    undefined field_0x14;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;

    undefined8 GhidraSub;

    undefined1 pad_0x0[8];};

struct HatchBrush_vtbl {
    void *_vector_deleting_destructor_;
    void *Clone;

    };

typedef enum HatchStyle {
} HatchStyle;

typedef struct HBRUSH__ HBRUSH__, *PHBRUSH__;

typedef struct HBRUSH__ *HBRUSH;

struct HBRUSH__ {
    int unused;

    undefined1 pad_0x0[8];
};

typedef HICON HCURSOR;

typedef struct HDC__ HDC__, *PHDC__;

typedef struct HDC__ *HDC;

struct HDC__ {
    int unused;
};

typedef struct HDropData HDropData, *PHDropData;

struct HDropData { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
};

typedef HANDLE HDWP;

typedef struct HFONT__ HFONT__, *PHFONT__;

struct HFONT__ { /* PlaceHolder Structure */
};

typedef void *HGDIOBJ;

typedef struct HGESTUREINFO__ HGESTUREINFO__, *PHGESTUREINFO__;

typedef struct HGESTUREINFO__ *HGESTUREINFO;

struct HGESTUREINFO__ {
    int unused;
};

typedef struct HHOOK__ HHOOK__, *PHHOOK__;

typedef struct HHOOK__ *HHOOK;

struct HHOOK__ {
    int unused;
};

typedef struct _IMAGELIST *HIMAGELIST;

typedef struct HINSTANCE__ HINSTANCE__, *PHINSTANCE__;

typedef struct HINSTANCE__ *HINSTANCE;

struct HINSTANCE__ {
    int unused;
};

typedef struct HKEY__ HKEY__, *PHKEY__;

typedef struct HKEY__ *HKEY;

struct HKEY__ {
    int unused;
};

typedef HANDLE HLOCAL;

typedef struct HMENU__ HMENU__, *PHMENU__;

typedef struct HMENU__ *HMENU;

struct HMENU__ {
    int unused;
};

typedef HINSTANCE HMODULE;

typedef struct HMONITOR__ HMONITOR__, *PHMONITOR__;

typedef struct HMONITOR__ *HMONITOR;

struct HMONITOR__ {
    int unused;
};

typedef long LONG_PTR;

typedef LONG_PTR LRESULT;

typedef uint UINT_PTR;

typedef UINT_PTR WPARAM;

typedef LONG_PTR LPARAM;

typedef LRESULT (*HOOKPROC)(int, WPARAM, LPARAM);

typedef struct HPALETTE__ HPALETTE__, *PHPALETTE__;

typedef struct HPALETTE__ *HPALETTE;

struct HPALETTE__ {
    int unused;
};

typedef long HRESULT;

typedef struct HRGN__ HRGN__, *PHRGN__;

typedef struct HRGN__ *HRGN;

struct HRGN__ {
    int unused;
};

typedef struct HRSRC__ HRSRC__, *PHRSRC__;

typedef struct HRSRC__ *HRSRC;

struct HRSRC__ {
    int unused;
};

typedef HANDLE HTHEME;

typedef struct HWND__ HWND__, *PHWND__;

typedef struct HWND__ *HWND;

struct HWND__ {
    int unused;

    undefined8 GhidraSub;
};

typedef struct IAccessible IAccessible, *PIAccessible;

struct IAccessible { /* PlaceHolder Structure */
};

typedef struct IAdviseSink IAdviseSink, *PIAdviseSink;

typedef struct IAdviseSinkVtbl IAdviseSinkVtbl, *PIAdviseSinkVtbl;

struct IAdviseSink {
    struct IAdviseSinkVtbl *lpVtbl;
};

struct IAdviseSinkVtbl {
    HRESULT (*QueryInterface)(struct IAdviseSink *, IID *, void **);
    ULONG (*AddRef)(struct IAdviseSink *);
    ULONG (*Release)(struct IAdviseSink *);
    void (*OnDataChange)(struct IAdviseSink *, FORMATETC *, STGMEDIUM *);
    void (*OnViewChange)(struct IAdviseSink *, DWORD, LONG);
    void (*OnRename)(struct IAdviseSink *, struct IMoniker *);
    void (*OnSave)(struct IAdviseSink *);
    void (*OnClose)(struct IAdviseSink *);
};

typedef struct IAssocHandler IAssocHandler, *PIAssocHandler;

struct IAssocHandler { /* PlaceHolder Structure */
};

typedef struct IAtlStringMgr IAtlStringMgr, *PIAtlStringMgr;

struct IAtlStringMgr { /* PlaceHolder Structure */
};

typedef struct IBindCtx IBindCtx, *PIBindCtx;

typedef struct IBindCtxVtbl IBindCtxVtbl, *PIBindCtxVtbl;

struct IBindCtx {
    struct IBindCtxVtbl *lpVtbl;
};

struct IBindCtxVtbl {
    HRESULT (*QueryInterface)(struct IBindCtx *, IID *, void **);
    ULONG (*AddRef)(struct IBindCtx *);
    ULONG (*Release)(struct IBindCtx *);
    HRESULT (*RegisterObjectBound)(struct IBindCtx *, struct IUnknown *);
    HRESULT (*RevokeObjectBound)(struct IBindCtx *, struct IUnknown *);
    HRESULT (*ReleaseBoundObjects)(struct IBindCtx *);
    HRESULT (*SetBindOptions)(struct IBindCtx *, BIND_OPTS *);
    HRESULT (*GetBindOptions)(struct IBindCtx *, BIND_OPTS *);
    HRESULT (*GetRunningObjectTable)(struct IBindCtx *, struct IRunningObjectTable **);
    HRESULT (*RegisterObjectParam)(struct IBindCtx *, LPOLESTR, struct IUnknown *);
    HRESULT (*GetObjectParam)(struct IBindCtx *, LPOLESTR, struct IUnknown **);
    HRESULT (*EnumObjectParam)(struct IBindCtx *, struct IEnumString **);
    HRESULT (*RevokeObjectParam)(struct IBindCtx *, LPOLESTR);
};

typedef struct ICachedDocument ICachedDocument, *PICachedDocument;

struct ICachedDocument { /* PlaceHolder Structure */
};

typedef struct ICanvasView ICanvasView, *PICanvasView;

struct ICanvasView { /* PlaceHolder Structure */
};

typedef struct IColorFillEffect IColorFillEffect, *PIColorFillEffect;

struct IColorFillEffect { /* PlaceHolder Structure */
};

typedef struct Icon Icon, *PIcon;

typedef struct Icon_vtbl Icon_vtbl, *PIcon_vtbl;

struct Icon { /* PlaceHolder Structure */
    struct Icon_vtbl *vftable;
};

struct Icon_vtbl {
    void *_vector_deleting_destructor_;
    void *__o__purecall;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *__o__purecall_0x10;
};

typedef struct IconFromShellCache IconFromShellCache, *PIconFromShellCache;

typedef struct IconFromShellCache_vtbl IconFromShellCache_vtbl, *PIconFromShellCache_vtbl;

struct IconFromShellCache { /* PlaceHolder Structure */
    struct IconFromShellCache_vtbl *vftable;
};

struct IconFromShellCache_vtbl {
    void *_scalar_deleting_destructor_;
    void *HasIcon;
    void *DrawIcon;
    void *GetIcon;
    void *GetImageListInfo;
};

typedef struct IconTitleFont IconTitleFont, *PIconTitleFont;

struct IconTitleFont { /* PlaceHolder Structure */
};

typedef struct IDataObject IDataObject, *PIDataObject;

typedef struct IDataObjectVtbl IDataObjectVtbl, *PIDataObjectVtbl;

struct IDataObject {
    struct IDataObjectVtbl *lpVtbl;
};

struct IDataObjectVtbl {
    HRESULT (*QueryInterface)(struct IDataObject *, IID *, void **);
    ULONG (*AddRef)(struct IDataObject *);
    ULONG (*Release)(struct IDataObject *);
    HRESULT (*GetData)(struct IDataObject *, FORMATETC *, STGMEDIUM *);
    HRESULT (*GetDataHere)(struct IDataObject *, FORMATETC *, STGMEDIUM *);
    HRESULT (*QueryGetData)(struct IDataObject *, FORMATETC *);
    HRESULT (*GetCanonicalFormatEtc)(struct IDataObject *, FORMATETC *, FORMATETC *);
    HRESULT (*SetData)(struct IDataObject *, FORMATETC *, STGMEDIUM *, BOOL);
    HRESULT (*EnumFormatEtc)(struct IDataObject *, DWORD, struct IEnumFORMATETC **);
    HRESULT (*DAdvise)(struct IDataObject *, FORMATETC *, DWORD, struct IAdviseSink *, DWORD *);
    HRESULT (*DUnadvise)(struct IDataObject *, DWORD);
    HRESULT (*EnumDAdvise)(struct IDataObject *, struct IEnumSTATDATA **);
};

typedef struct IDisplayControl IDisplayControl, *PIDisplayControl;

struct IDisplayControl { /* PlaceHolder Structure */
};

typedef struct IDisplayControlEventSink IDisplayControlEventSink, *PIDisplayControlEventSink;

struct IDisplayControlEventSink { /* PlaceHolder Structure */
};

typedef struct IDisplayView IDisplayView, *PIDisplayView;

struct IDisplayView { /* PlaceHolder Structure */
};

typedef struct IDocument IDocument, *PIDocument;

struct IDocument { /* PlaceHolder Structure */
};

typedef struct IDocumentEventSink IDocumentEventSink, *PIDocumentEventSink;

struct IDocumentEventSink { /* PlaceHolder Structure */
};

typedef struct IDropTarget IDropTarget, *PIDropTarget;

struct IDropTarget { /* PlaceHolder Structure */
};

typedef struct IEaselControl IEaselControl, *PIEaselControl;

struct IEaselControl { /* PlaceHolder Structure */
};

typedef struct IEaselHost IEaselHost, *PIEaselHost;

struct IEaselHost { /* PlaceHolder Structure */
};

typedef struct IEaselPhodeo IEaselPhodeo, *PIEaselPhodeo;

struct IEaselPhodeo { /* PlaceHolder Structure */
    IEaselPhodeo(int) {}
};

typedef struct IEaselPhodeoDisplayState IEaselPhodeoDisplayState, *PIEaselPhodeoDisplayState;

struct IEaselPhodeoDisplayState { /* PlaceHolder Structure */
};

typedef struct IEaselPhodeoEventSink IEaselPhodeoEventSink, *PIEaselPhodeoEventSink;

struct IEaselPhodeoEventSink { /* PlaceHolder Structure */
};

typedef struct IEaselSlideshowFrame IEaselSlideshowFrame, *PIEaselSlideshowFrame;

struct IEaselSlideshowFrame { /* PlaceHolder Structure */
};

typedef struct IEngine IEngine, *PIEngine;

struct IEngine { /* PlaceHolder Structure */
};

typedef struct IEnumFORMATETC IEnumFORMATETC, *PIEnumFORMATETC;

typedef struct IEnumFORMATETCVtbl IEnumFORMATETCVtbl, *PIEnumFORMATETCVtbl;

struct IEnumFORMATETC {
    struct IEnumFORMATETCVtbl *lpVtbl;
};

struct IEnumFORMATETCVtbl {
    HRESULT (*QueryInterface)(struct IEnumFORMATETC *, IID *, void **);
    ULONG (*AddRef)(struct IEnumFORMATETC *);
    ULONG (*Release)(struct IEnumFORMATETC *);
    HRESULT (*Next)(struct IEnumFORMATETC *, ULONG, FORMATETC *, ULONG *);
    HRESULT (*Skip)(struct IEnumFORMATETC *, ULONG);
    HRESULT (*Reset)(struct IEnumFORMATETC *);
    HRESULT (*Clone)(struct IEnumFORMATETC *, struct IEnumFORMATETC **);
};

typedef struct IEnumIDList IEnumIDList, *PIEnumIDList;

typedef struct IEnumIDListVtbl IEnumIDListVtbl, *PIEnumIDListVtbl;

struct IEnumIDList {
    struct IEnumIDListVtbl *lpVtbl;
};

struct IEnumIDListVtbl {
    HRESULT (*QueryInterface)(struct IEnumIDList *, IID *, void **);
    ULONG (*AddRef)(struct IEnumIDList *);
    ULONG (*Release)(struct IEnumIDList *);
    HRESULT (*Next)(struct IEnumIDList *, ULONG, LPITEMIDLIST *, ULONG *);
    HRESULT (*Skip)(struct IEnumIDList *, ULONG);
    HRESULT (*Reset)(struct IEnumIDList *);
    HRESULT (*Clone)(struct IEnumIDList *, struct IEnumIDList **);
};

typedef struct IEnumMoniker IEnumMoniker, *PIEnumMoniker;

typedef struct IEnumMonikerVtbl IEnumMonikerVtbl, *PIEnumMonikerVtbl;

struct IEnumMoniker {
    struct IEnumMonikerVtbl *lpVtbl;
};

struct IEnumMonikerVtbl {
    HRESULT (*QueryInterface)(struct IEnumMoniker *, IID *, void **);
    ULONG (*AddRef)(struct IEnumMoniker *);
    ULONG (*Release)(struct IEnumMoniker *);
    HRESULT (*Next)(struct IEnumMoniker *, ULONG, struct IMoniker **, ULONG *);
    HRESULT (*Skip)(struct IEnumMoniker *, ULONG);
    HRESULT (*Reset)(struct IEnumMoniker *);
    HRESULT (*Clone)(struct IEnumMoniker *, struct IEnumMoniker **);
};

typedef struct IEnumSTATDATA IEnumSTATDATA, *PIEnumSTATDATA;

typedef struct IEnumSTATDATAVtbl IEnumSTATDATAVtbl, *PIEnumSTATDATAVtbl;

struct IEnumSTATDATA {
    struct IEnumSTATDATAVtbl *lpVtbl;
};

struct IEnumSTATDATAVtbl {
    HRESULT (*QueryInterface)(struct IEnumSTATDATA *, IID *, void **);
    ULONG (*AddRef)(struct IEnumSTATDATA *);
    ULONG (*Release)(struct IEnumSTATDATA *);
    HRESULT (*Next)(struct IEnumSTATDATA *, ULONG, STATDATA *, ULONG *);
    HRESULT (*Skip)(struct IEnumSTATDATA *, ULONG);
    HRESULT (*Reset)(struct IEnumSTATDATA *);
    HRESULT (*Clone)(struct IEnumSTATDATA *, struct IEnumSTATDATA **);
};

typedef struct IEnumSTATSTG IEnumSTATSTG, *PIEnumSTATSTG;

typedef struct IEnumSTATSTGVtbl IEnumSTATSTGVtbl, *PIEnumSTATSTGVtbl;

struct IEnumSTATSTG {
    struct IEnumSTATSTGVtbl *lpVtbl;
};

struct IEnumSTATSTGVtbl {
    HRESULT (*QueryInterface)(struct IEnumSTATSTG *, IID *, void **);
    ULONG (*AddRef)(struct IEnumSTATSTG *);
    ULONG (*Release)(struct IEnumSTATSTG *);
    HRESULT (*Next)(struct IEnumSTATSTG *, ULONG, STATSTG *, ULONG *);
    HRESULT (*Skip)(struct IEnumSTATSTG *, ULONG);
    HRESULT (*Reset)(struct IEnumSTATSTG *);
    HRESULT (*Clone)(struct IEnumSTATSTG *, struct IEnumSTATSTG **);
};

typedef struct IEnumString IEnumString, *PIEnumString;

typedef struct IEnumStringVtbl IEnumStringVtbl, *PIEnumStringVtbl;

struct IEnumString {
    struct IEnumStringVtbl *lpVtbl;
};

struct IEnumStringVtbl {
    HRESULT (*QueryInterface)(struct IEnumString *, IID *, void **);
    ULONG (*AddRef)(struct IEnumString *);
    ULONG (*Release)(struct IEnumString *);
    HRESULT (*Next)(struct IEnumString *, ULONG, LPOLESTR *, ULONG *);
    HRESULT (*Skip)(struct IEnumString *, ULONG);
    HRESULT (*Reset)(struct IEnumString *);
    HRESULT (*Clone)(struct IEnumString *, struct IEnumString **);
};

typedef struct IEnumVARIANT IEnumVARIANT, *PIEnumVARIANT;

struct IEnumVARIANT { /* PlaceHolder Structure */
};

typedef struct IFileScanner IFileScanner, *PIFileScanner;

struct IFileScanner { /* PlaceHolder Structure */
};

typedef struct IFolderView IFolderView, *PIFolderView;

struct IFolderView { /* PlaceHolder Structure */
};

typedef struct IGlobalInterfaceTable IGlobalInterfaceTable, *PIGlobalInterfaceTable;

struct IGlobalInterfaceTable { /* PlaceHolder Structure */
};


typedef struct IImageEffect IImageEffect, *PIImageEffect;

struct IImageEffect { /* PlaceHolder Structure */
};

typedef struct IImageLayer IImageLayer, *PIImageLayer;

struct IImageLayer { /* PlaceHolder Structure */
};

typedef struct IListIterator IListIterator, *PIListIterator;

struct IListIterator { /* PlaceHolder Structure */
};

typedef struct IListIteratorEventSink IListIteratorEventSink, *PIListIteratorEventSink;

struct IListIteratorEventSink { /* PlaceHolder Structure */
};

typedef struct IListManager IListManager, *PIListManager;

struct IListManager { /* PlaceHolder Structure */
};

typedef struct Image Image, *PImage;

struct Image { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;

    undefined8 GhidraSub;
};

typedef struct IMAGE_BASE_RELOCATION IMAGE_BASE_RELOCATION, *PIMAGE_BASE_RELOCATION;

struct IMAGE_BASE_RELOCATION {
    dword VirtualAddress;
    dword SizeOfBlock;
};

typedef struct IMAGE_DATA_DIRECTORY IMAGE_DATA_DIRECTORY, *PIMAGE_DATA_DIRECTORY;

struct IMAGE_DATA_DIRECTORY {
    ImageBaseOffset32 VirtualAddress;
    dword Size;
};

typedef struct IMAGE_DEBUG_DIRECTORY IMAGE_DEBUG_DIRECTORY, *PIMAGE_DEBUG_DIRECTORY;

struct IMAGE_DEBUG_DIRECTORY {
    dword Characteristics;
    dword TimeDateStamp;
    word MajorVersion;
    word MinorVersion;
    dword Type;
    dword SizeOfData;
    dword AddressOfRawData;
    dword PointerToRawData;
};

typedef struct IMAGE_DIRECTORY_ENTRY_EXPORT IMAGE_DIRECTORY_ENTRY_EXPORT, *PIMAGE_DIRECTORY_ENTRY_EXPORT;

struct IMAGE_DIRECTORY_ENTRY_EXPORT {
    dword Characteristics;
    dword TimeDateStamp;
    word MajorVersion;
    word MinorVersion;
    ImageBaseOffset32 Name;
    dword Base;
    dword NumberOfFunctions;
    dword NumberOfNames;
    ImageBaseOffset32 AddressOfFunctions;
    ImageBaseOffset32 AddressOfNames;
    ImageBaseOffset32 AddressOfNameOrdinals;
};

typedef struct IMAGE_DOS_HEADER IMAGE_DOS_HEADER, *PIMAGE_DOS_HEADER;

struct IMAGE_DOS_HEADER {
    char e_magic[2]; /* Magic number */
    word e_cblp; /* Bytes of last page */
    word e_cp; /* Pages in file */
    word e_crlc; /* Relocations */
    word e_cparhdr; /* Size of header in paragraphs */
    word e_minalloc; /* Minimum extra paragraphs needed */
    word e_maxalloc; /* Maximum extra paragraphs needed */
    word e_ss; /* Initial (relative) SS value */
    word e_sp; /* Initial SP value */
    word e_csum; /* Checksum */
    word e_ip; /* Initial IP value */
    word e_cs; /* Initial (relative) CS value */
    word e_lfarlc; /* File address of relocation table */
    word e_ovno; /* Overlay number */
    word e_res_4_[4][4]; /* Reserved words */
    word e_oemid; /* OEM identifier (for e_oeminfo) */
    word e_oeminfo; /* OEM information; e_oemid specific */
    word e_res2_10_[10][10]; /* Reserved words */
    dword e_lfanew; /* File address of new exe header */
    byte e_program[64]; /* Actual DOS program */
};

typedef struct IMAGE_FILE_HEADER IMAGE_FILE_HEADER, *PIMAGE_FILE_HEADER;

struct IMAGE_FILE_HEADER {
    word Machine; /* 332 */
    word NumberOfSections;
    dword TimeDateStamp;
    dword PointerToSymbolTable;
    dword NumberOfSymbols;
    word SizeOfOptionalHeader;
    word Characteristics;
};

typedef enum IMAGE_GUARD_FLAGS {
    IMAGE_GUARD_CF_INSTRUMENTED=256,
    IMAGE_GUARD_CFW_INSTRUMENTED=512,
    IMAGE_GUARD_CF_FUNCTION_TABLE_PRESENT=1024,
    IMAGE_GUARD_SECURITY_COOKIE_UNUSED=2048,
    IMAGE_GUARD_PROTECT_DELAYLOAD_IAT=4096,
    IMAGE_GUARD_DELAYLOAD_IAT_IN_ITS_OWN_SECTION=8192,
    IMAGE_GUARD_CF_EXPORT_SUPPRESSION_INFO_PRESENT=16384,
    IMAGE_GUARD_CF_ENABLE_EXPORT_SUPPRESSION=32768,
    IMAGE_GUARD_CF_LONGJUMP_TABLE_PRESENT=65536,
    IMAGE_GUARD_RF_INSTRUMENTED=131072,
    IMAGE_GUARD_RF_ENABLE=262144,
    IMAGE_GUARD_RF_STRICT=524288,
    IMAGE_GUARD_CF_FUNCTION_TABLE_SIZE_MASK_1=268435456,
    IMAGE_GUARD_CF_FUNCTION_TABLE_SIZE_MASK_2=536870912,
    IMAGE_GUARD_CF_FUNCTION_TABLE_SIZE_MASK_4=1073741824,
    IMAGE_GUARD_CF_FUNCTION_TABLE_SIZE_MASK_8=2147483648
} IMAGE_GUARD_FLAGS;

typedef struct IMAGE_IMPORT_BY_NAME_20 IMAGE_IMPORT_BY_NAME_20, *PIMAGE_IMPORT_BY_NAME_20;

struct IMAGE_IMPORT_BY_NAME_20 {
    word Hint;
    char Name[20];
};

typedef struct IMAGE_IMPORT_BY_NAME_24 IMAGE_IMPORT_BY_NAME_24, *PIMAGE_IMPORT_BY_NAME_24;

struct IMAGE_IMPORT_BY_NAME_24 {
    word Hint;
    char Name[24];
};

typedef struct IMAGE_IMPORT_BY_NAME_26 IMAGE_IMPORT_BY_NAME_26, *PIMAGE_IMPORT_BY_NAME_26;

struct IMAGE_IMPORT_BY_NAME_26 {
    word Hint;
    char Name[26];
};

typedef struct IMAGE_IMPORT_BY_NAME_27 IMAGE_IMPORT_BY_NAME_27, *PIMAGE_IMPORT_BY_NAME_27;

struct IMAGE_IMPORT_BY_NAME_27 {
    word Hint;
    char Name[27];
};

typedef struct IMAGE_IMPORT_BY_NAME_28 IMAGE_IMPORT_BY_NAME_28, *PIMAGE_IMPORT_BY_NAME_28;

struct IMAGE_IMPORT_BY_NAME_28 {
    word Hint;
    char Name[28];
};

typedef struct IMAGE_IMPORT_BY_NAME_29 IMAGE_IMPORT_BY_NAME_29, *PIMAGE_IMPORT_BY_NAME_29;

struct IMAGE_IMPORT_BY_NAME_29 {
    word Hint;
    char Name[29];
};

typedef struct IMAGE_IMPORT_BY_NAME_30 IMAGE_IMPORT_BY_NAME_30, *PIMAGE_IMPORT_BY_NAME_30;

struct IMAGE_IMPORT_BY_NAME_30 {
    word Hint;
    char Name[30];
};

typedef struct IMAGE_IMPORT_BY_NAME_31 IMAGE_IMPORT_BY_NAME_31, *PIMAGE_IMPORT_BY_NAME_31;

struct IMAGE_IMPORT_BY_NAME_31 {
    word Hint;
    char Name[31];
};

typedef struct IMAGE_IMPORT_BY_NAME_32 IMAGE_IMPORT_BY_NAME_32, *PIMAGE_IMPORT_BY_NAME_32;

struct IMAGE_IMPORT_BY_NAME_32 {
    word Hint;
    char Name[32];
};

typedef struct IMAGE_IMPORT_BY_NAME_35 IMAGE_IMPORT_BY_NAME_35, *PIMAGE_IMPORT_BY_NAME_35;

struct IMAGE_IMPORT_BY_NAME_35 {
    word Hint;
    char Name[35];
};

typedef struct IMAGE_IMPORT_BY_NAME_36 IMAGE_IMPORT_BY_NAME_36, *PIMAGE_IMPORT_BY_NAME_36;

struct IMAGE_IMPORT_BY_NAME_36 {
    word Hint;
    char Name[36];
};

typedef struct IMAGE_IMPORT_BY_NAME_37 IMAGE_IMPORT_BY_NAME_37, *PIMAGE_IMPORT_BY_NAME_37;

struct IMAGE_IMPORT_BY_NAME_37 {
    word Hint;
    char Name[37];
};

typedef struct IMAGE_IMPORT_BY_NAME_48 IMAGE_IMPORT_BY_NAME_48, *PIMAGE_IMPORT_BY_NAME_48;

struct IMAGE_IMPORT_BY_NAME_48 {
    word Hint;
    char Name[48];
};

typedef struct IMAGE_IMPORT_BY_NAME_56 IMAGE_IMPORT_BY_NAME_56, *PIMAGE_IMPORT_BY_NAME_56;

struct IMAGE_IMPORT_BY_NAME_56 {
    word Hint;
    char Name[56];
};

typedef struct IMAGE_IMPORT_BY_NAME_62 IMAGE_IMPORT_BY_NAME_62, *PIMAGE_IMPORT_BY_NAME_62;

struct IMAGE_IMPORT_BY_NAME_62 {
    word Hint;
    char Name[62];
};

typedef struct IMAGE_LOAD_CONFIG_CODE_INTEGRITY IMAGE_LOAD_CONFIG_CODE_INTEGRITY, *PIMAGE_LOAD_CONFIG_CODE_INTEGRITY;

struct IMAGE_LOAD_CONFIG_CODE_INTEGRITY {
    word Flags;
    word Catalog;
    dword CatalogOffset;
    dword Reserved;
};

typedef struct IMAGE_LOAD_CONFIG_DIRECTORY32 IMAGE_LOAD_CONFIG_DIRECTORY32, *PIMAGE_LOAD_CONFIG_DIRECTORY32;


struct IMAGE_LOAD_CONFIG_DIRECTORY32 {
    dword Size;
    dword TimeDateStamp;
    word MajorVersion;
    word MinorVersion;
    dword GlobalFlagsClear;
    dword GlobalFlagsSet;
    dword CriticalSectionDefaultTimeout;
    dword DeCommitFreeBlockThreshold;
    dword DeCommitTotalFreeThreshold;
    pointer32 LockPrefixTable;
    dword MaximumAllocationSize;
    dword VirtualMemoryThreshold;
    dword ProcessHeapFlags;
    dword ProcessAffinityMask;
    word CsdVersion;
    word DependentLoadFlags;
    pointer32 EditList;
    pointer32 SecurityCookie;
    pointer32 SEHandlerTable;
    dword SEHandlerCount;
    pointer32 GuardCFCCheckFunctionPointer;
    pointer32 GuardCFDispatchFunctionPointer;
    pointer32 GuardCFFunctionTable;
    dword GuardCFFunctionCount;
    enum IMAGE_GUARD_FLAGS GuardFlags;
    struct IMAGE_LOAD_CONFIG_CODE_INTEGRITY CodeIntegrity;
    pointer32 GuardAddressTakenIatEntryTable;
    dword GuardAddressTakenIatEntryCount;
    pointer32 GuardLongJumpTargetTable;
    dword GuardLongJumpTargetCount;
    pointer32 DynamicValueRelocTable;
    pointer32 CHPEMetadataPointer;
    pointer32 GuardRFFailureRoutine;
    pointer32 GuardRFFailureRoutineFunctionPointer;
    dword DynamicValueRelocTableOffset;
    word DynamicValueRelocTableSection;
    word Reserved2;
    pointer32 GuardRFVerifyStackPointerFunctionPointer;
    dword HotPatchTableOffset;
    dword Reserved3;
    pointer32 EnclaveConfigurationPointer;
    pointer32 VolatileMetadataPointer;
    pointer32 GuardEHContinuationTable;
    dword GuardEHContinuationCount;
    pointer32 GuardXFGCheckFunctionPointer;
    pointer32 GuardXFGDispatchFunctionPointer;
    pointer32 GuardXFGTableDispatchFunctionPointer;
    pointer32 CastGuardOsDeterminedFailureMode;
    pointer32 GuardMemcpyFunctionPointer;
    pointer32 UmaFunctionPointers;
};

typedef struct IMAGE_NT_HEADERS32 IMAGE_NT_HEADERS32, *PIMAGE_NT_HEADERS32;

typedef struct IMAGE_OPTIONAL_HEADER32 IMAGE_OPTIONAL_HEADER32, *PIMAGE_OPTIONAL_HEADER32;


struct IMAGE_OPTIONAL_HEADER32 {
    word Magic;
    byte MajorLinkerVersion;
    byte MinorLinkerVersion;
    dword SizeOfCode;
    dword SizeOfInitializedData;
    dword SizeOfUninitializedData;
    ImageBaseOffset32 AddressOfEntryPoint;
    ImageBaseOffset32 BaseOfCode;
    ImageBaseOffset32 BaseOfData;
    pointer32 ImageBase;
    dword SectionAlignment;
    dword FileAlignment;
    word MajorOperatingSystemVersion;
    word MinorOperatingSystemVersion;
    word MajorImageVersion;
    word MinorImageVersion;
    word MajorSubsystemVersion;
    word MinorSubsystemVersion;
    dword Win32VersionValue;
    dword SizeOfImage;
    dword SizeOfHeaders;
    dword CheckSum;
    word Subsystem;
    word DllCharacteristics;
    dword SizeOfStackReserve;
    dword SizeOfStackCommit;
    dword SizeOfHeapReserve;
    dword SizeOfHeapCommit;
    dword LoaderFlags;
    dword NumberOfRvaAndSizes;
    struct IMAGE_DATA_DIRECTORY DataDirectory[16];
};

struct IMAGE_NT_HEADERS32 {
    char Signature[4];
    struct IMAGE_FILE_HEADER FileHeader;
    struct IMAGE_OPTIONAL_HEADER32 OptionalHeader;
};

typedef struct IMAGE_RESOURCE_DATA_ENTRY IMAGE_RESOURCE_DATA_ENTRY, *PIMAGE_RESOURCE_DATA_ENTRY;

struct IMAGE_RESOURCE_DATA_ENTRY {
    dword OffsetToData;
    dword Size;
    dword CodePage;
    dword Reserved;
};

typedef struct IMAGE_RESOURCE_DIR_STRING_U_16 IMAGE_RESOURCE_DIR_STRING_U_16, *PIMAGE_RESOURCE_DIR_STRING_U_16;

struct IMAGE_RESOURCE_DIR_STRING_U_16 {
    word Length;
    wchar16 NameString[8];
};

typedef struct IMAGE_RESOURCE_DIR_STRING_U_2 IMAGE_RESOURCE_DIR_STRING_U_2, *PIMAGE_RESOURCE_DIR_STRING_U_2;

struct IMAGE_RESOURCE_DIR_STRING_U_2 {
    word Length;
    wchar16 NameString[1];
};

typedef struct IMAGE_RESOURCE_DIR_STRING_U_22 IMAGE_RESOURCE_DIR_STRING_U_22, *PIMAGE_RESOURCE_DIR_STRING_U_22;

struct IMAGE_RESOURCE_DIR_STRING_U_22 {
    word Length;
    wchar16 NameString[11];
};

typedef struct IMAGE_RESOURCE_DIR_STRING_U_34 IMAGE_RESOURCE_DIR_STRING_U_34, *PIMAGE_RESOURCE_DIR_STRING_U_34;

struct IMAGE_RESOURCE_DIR_STRING_U_34 {
    word Length;
    wchar16 NameString[17];
};

typedef struct IMAGE_RESOURCE_DIR_STRING_U_6 IMAGE_RESOURCE_DIR_STRING_U_6, *PIMAGE_RESOURCE_DIR_STRING_U_6;

struct IMAGE_RESOURCE_DIR_STRING_U_6 {
    word Length;
    wchar16 NameString[3];
};

typedef struct IMAGE_RESOURCE_DIRECTORY IMAGE_RESOURCE_DIRECTORY, *PIMAGE_RESOURCE_DIRECTORY;

struct IMAGE_RESOURCE_DIRECTORY {
    dword Characteristics;
    dword TimeDateStamp;
    word MajorVersion;
    word MinorVersion;
    word NumberOfNamedEntries;
    word NumberOfIdEntries;
};

typedef struct IMAGE_RESOURCE_DIRECTORY_ENTRY IMAGE_RESOURCE_DIRECTORY_ENTRY, *PIMAGE_RESOURCE_DIRECTORY_ENTRY;

typedef union IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion, *PIMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion;

typedef union IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion, *PIMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion;

typedef struct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct, *PIMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct;

typedef struct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct, *PIMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct;

struct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct {
    dword NameOffset:31;
    dword NameIsString:1;
};

struct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct {
    dword OffsetToDirectory:31;
    dword DataIsDirectory:1;
};

union IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion {
    struct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct;
    dword Name;
    word Id;
};

union IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion {
    dword OffsetToData;
    struct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct;
};

struct IMAGE_RESOURCE_DIRECTORY_ENTRY {
    union IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion NameUnion;
    union IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion DirectoryUnion;
};

typedef struct IMAGE_SECTION_HEADER IMAGE_SECTION_HEADER, *PIMAGE_SECTION_HEADER;

typedef union Misc Misc, *PMisc;

typedef enum SectionFlags {
    IMAGE_SCN_TYPE_NO_PAD=8,
    IMAGE_SCN_RESERVED_0001=16,
    IMAGE_SCN_CNT_CODE=32,
    IMAGE_SCN_CNT_INITIALIZED_DATA=64,
    IMAGE_SCN_CNT_UNINITIALIZED_DATA=128,
    IMAGE_SCN_LNK_OTHER=256,
    IMAGE_SCN_LNK_INFO=512,
    IMAGE_SCN_RESERVED_0040=1024,
    IMAGE_SCN_LNK_REMOVE=2048,
    IMAGE_SCN_LNK_COMDAT=4096,
    IMAGE_SCN_GPREL=32768,
    IMAGE_SCN_MEM_16BIT=131072,
    IMAGE_SCN_MEM_PURGEABLE=131072,
    IMAGE_SCN_MEM_LOCKED=262144,
    IMAGE_SCN_MEM_PRELOAD=524288,
    IMAGE_SCN_ALIGN_1BYTES=1048576,
    IMAGE_SCN_ALIGN_2BYTES=2097152,
    IMAGE_SCN_ALIGN_4BYTES=3145728,
    IMAGE_SCN_ALIGN_8BYTES=4194304,
    IMAGE_SCN_ALIGN_16BYTES=5242880,
    IMAGE_SCN_ALIGN_32BYTES=6291456,
    IMAGE_SCN_ALIGN_64BYTES=7340032,
    IMAGE_SCN_ALIGN_128BYTES=8388608,
    IMAGE_SCN_ALIGN_256BYTES=9437184,
    IMAGE_SCN_ALIGN_512BYTES=10485760,
    IMAGE_SCN_ALIGN_1024BYTES=11534336,
    IMAGE_SCN_ALIGN_2048BYTES=12582912,
    IMAGE_SCN_ALIGN_4096BYTES=13631488,
    IMAGE_SCN_ALIGN_8192BYTES=14680064,
    IMAGE_SCN_LNK_NRELOC_OVFL=16777216,
    IMAGE_SCN_MEM_DISCARDABLE=33554432,
    IMAGE_SCN_MEM_NOT_CACHED=67108864,
    IMAGE_SCN_MEM_NOT_PAGED=134217728,
    IMAGE_SCN_MEM_SHARED=268435456,
    IMAGE_SCN_MEM_EXECUTE=536870912,
    IMAGE_SCN_MEM_READ=1073741824,
    IMAGE_SCN_MEM_WRITE=2147483648
} SectionFlags;

union Misc {
    dword PhysicalAddress;
    dword VirtualSize;
};

struct IMAGE_SECTION_HEADER {
    char Name[8];
    union Misc Misc;
    ImageBaseOffset32 VirtualAddress;
    dword SizeOfRawData;
    dword PointerToRawData;
    dword PointerToRelocations;
    dword PointerToLinenumbers;
    word NumberOfRelocations;
    word NumberOfLinenumbers;
    enum SectionFlags Characteristics;
};

typedef struct IMAGE_THUNK_DATA32 IMAGE_THUNK_DATA32, *PIMAGE_THUNK_DATA32;

struct IMAGE_THUNK_DATA32 {
    dword StartAddressOfRawData;
    dword EndAddressOfRawData;
    dword AddressOfIndex;
    dword AddressOfCallBacks;
    dword SizeOfZeroFill;
    dword Characteristics;
};

typedef struct ImageAttributes ImageAttributes, *PImageAttributes;

struct ImageAttributes { /* PlaceHolder Structure */
};

typedef struct IMediaHandler IMediaHandler, *PIMediaHandler;

struct IMediaHandler { /* PlaceHolder Structure */
};

typedef struct IMediaHandlerCanvasEventSink IMediaHandlerCanvasEventSink, *PIMediaHandlerCanvasEventSink;

struct IMediaHandlerCanvasEventSink { /* PlaceHolder Structure */
};

typedef struct IMediaHandlerEventSink IMediaHandlerEventSink, *PIMediaHandlerEventSink;

struct IMediaHandlerEventSink { /* PlaceHolder Structure */
};

typedef struct IMediaHandlerFrame IMediaHandlerFrame, *PIMediaHandlerFrame;

struct IMediaHandlerFrame { /* PlaceHolder Structure */
};

typedef struct ImgDelayDescr ImgDelayDescr, *PImgDelayDescr;

struct ImgDelayDescr {
    dword grAttrs;
    ImageBaseOffset32 szName;
    ImageBaseOffset32 phmod;
    ImageBaseOffset32 pIAT;
    ImageBaseOffset32 pINT;
    ImageBaseOffset32 pBoundIAT;
    ImageBaseOffset32 pUnloadIAT;
    dword dwTimeStamp;
};

typedef struct IModeControlCommon IModeControlCommon, *PIModeControlCommon;

struct IModeControlCommon { /* PlaceHolder Structure */
};

typedef struct IModularWindow IModularWindow, *PIModularWindow;

struct IModularWindow { /* PlaceHolder Structure */
};

typedef struct IModularWindowChild IModularWindowChild, *PIModularWindowChild;

struct IModularWindowChild { /* PlaceHolder Structure */
};

typedef struct IModularWindowClient IModularWindowClient, *PIModularWindowClient;

struct IModularWindowClient { /* PlaceHolder Structure */
};

typedef struct IModularWindowUIControl IModularWindowUIControl, *PIModularWindowUIControl;

struct IModularWindowUIControl { /* PlaceHolder Structure */
};

typedef struct IMoniker IMoniker, *PIMoniker;

typedef struct IMonikerVtbl IMonikerVtbl, *PIMonikerVtbl;

struct IMoniker {
    struct IMonikerVtbl *lpVtbl;
};

struct IMonikerVtbl {
    HRESULT (*QueryInterface)(struct IMoniker *, IID *, void **);
    ULONG (*AddRef)(struct IMoniker *);
    ULONG (*Release)(struct IMoniker *);
    HRESULT (*GetClassID)(struct IMoniker *, CLSID *);
    HRESULT (*IsDirty)(struct IMoniker *);
    HRESULT (*Load)(struct IMoniker *, struct IStream *);
    HRESULT (*Save)(struct IMoniker *, struct IStream *, BOOL);
    HRESULT (*GetSizeMax)(struct IMoniker *, ULARGE_INTEGER *);
    HRESULT (*BindToObject)(struct IMoniker *, struct IBindCtx *, struct IMoniker *, IID *, void **);
    HRESULT (*BindToStorage)(struct IMoniker *, struct IBindCtx *, struct IMoniker *, IID *, void **);
    HRESULT (*Reduce)(struct IMoniker *, struct IBindCtx *, DWORD, struct IMoniker **, struct IMoniker **);
    HRESULT (*ComposeWith)(struct IMoniker *, struct IMoniker *, BOOL, struct IMoniker **);
    HRESULT (*Enum)(struct IMoniker *, BOOL, struct IEnumMoniker **);
    HRESULT (*IsEqual)(struct IMoniker *, struct IMoniker *);
    HRESULT (*Hash)(struct IMoniker *, DWORD *);
    HRESULT (*IsRunning)(struct IMoniker *, struct IBindCtx *, struct IMoniker *, struct IMoniker *);
    HRESULT (*GetTimeOfLastChange)(struct IMoniker *, struct IBindCtx *, struct IMoniker *, FILETIME *);
    HRESULT (*Inverse)(struct IMoniker *, struct IMoniker **);
    HRESULT (*CommonPrefixWith)(struct IMoniker *, struct IMoniker *, struct IMoniker **);
    HRESULT (*RelativePathTo)(struct IMoniker *, struct IMoniker *, struct IMoniker **);
    HRESULT (*GetDisplayName)(struct IMoniker *, struct IBindCtx *, struct IMoniker *, LPOLESTR *);
    HRESULT (*ParseDisplayName)(struct IMoniker *, struct IBindCtx *, struct IMoniker *, LPOLESTR, ULONG *, struct IMoniker **);
    HRESULT (*IsSystemMoniker)(struct IMoniker *, DWORD *);
};

typedef struct IMultiPage IMultiPage, *PIMultiPage;

struct IMultiPage { /* PlaceHolder Structure */
};

typedef struct IMultiPageEventSink IMultiPageEventSink, *PIMultiPageEventSink;

struct IMultiPageEventSink { /* PlaceHolder Structure */
};

typedef struct INode INode, *PINode;

struct INode { /* PlaceHolder Structure */
};

typedef struct IPaintContext IPaintContext, *PIPaintContext;

struct IPaintContext { /* PlaceHolder Structure */
};

typedef struct IPhotoDocument IPhotoDocument, *PIPhotoDocument;

struct IPhotoDocument { /* PlaceHolder Structure */
};

typedef struct IPhotoDocumentLoadWorker IPhotoDocumentLoadWorker, *PIPhotoDocumentLoadWorker;

struct IPhotoDocumentLoadWorker { /* PlaceHolder Structure */
};

typedef struct IPrintContext IPrintContext, *PIPrintContext;

struct IPrintContext { /* PlaceHolder Structure */
};

typedef struct IPropertyBag2 IPropertyBag2, *PIPropertyBag2;

struct IPropertyBag2 { /* PlaceHolder Structure */
};

typedef struct IPropertyStore IPropertyStore, *PIPropertyStore;

struct IPropertyStore { /* PlaceHolder Structure */
};

typedef struct IQueryAssociations IQueryAssociations, *PIQueryAssociations;

struct IQueryAssociations { /* PlaceHolder Structure */
};

typedef struct IRegistrarBase IRegistrarBase, *PIRegistrarBase;

struct IRegistrarBase { /* PlaceHolder Structure */
};

typedef struct IRunningObjectTable IRunningObjectTable, *PIRunningObjectTable;

typedef struct IRunningObjectTableVtbl IRunningObjectTableVtbl, *PIRunningObjectTableVtbl;

struct IRunningObjectTable {
    struct IRunningObjectTableVtbl *lpVtbl;
};

struct IRunningObjectTableVtbl {
    HRESULT (*QueryInterface)(struct IRunningObjectTable *, IID *, void **);
    ULONG (*AddRef)(struct IRunningObjectTable *);
    ULONG (*Release)(struct IRunningObjectTable *);
    HRESULT (*Register)(struct IRunningObjectTable *, DWORD, struct IUnknown *, struct IMoniker *, DWORD *);
    HRESULT (*Revoke)(struct IRunningObjectTable *, DWORD);
    HRESULT (*IsRunning)(struct IRunningObjectTable *, struct IMoniker *);
    HRESULT (*GetObjectA)(struct IRunningObjectTable *, struct IMoniker *, struct IUnknown **);
    HRESULT (*NoteChangeTime)(struct IRunningObjectTable *, DWORD, FILETIME *);
    HRESULT (*GetTimeOfLastChange)(struct IRunningObjectTable *, struct IMoniker *, FILETIME *);
    HRESULT (*EnumRunning)(struct IRunningObjectTable *, struct IEnumMoniker **);
};

typedef struct ISaveView ISaveView, *PISaveView;

struct ISaveView { /* PlaceHolder Structure */
};

typedef struct IsExistingObjectHelper IsExistingObjectHelper, *PIsExistingObjectHelper;

typedef struct IsExistingObjectHelper_vtbl IsExistingObjectHelper_vtbl, *PIsExistingObjectHelper_vtbl;

struct IsExistingObjectHelper { /* PlaceHolder Structure */
    struct IsExistingObjectHelper_vtbl *vftable;
    undefined field_0x14;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field_0x2c;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
};

struct IsExistingObjectHelper_vtbl {
    void *_scalar_deleting_destructor_;
    void *GetItemSynchronously;
};

typedef struct ISharedBitmap ISharedBitmap, *PISharedBitmap;

struct ISharedBitmap { /* PlaceHolder Structure */
};

typedef struct IShellFolder IShellFolder, *PIShellFolder;

typedef struct IShellFolderVtbl IShellFolderVtbl, *PIShellFolderVtbl;

struct IShellFolder {
    struct IShellFolderVtbl *lpVtbl;
};

typedef DWORD SHCONTF;
typedef WCHAR *LPCWSTR;
struct IShellFolderVtbl {
    HRESULT (*QueryInterface)(struct IShellFolder *, IID *, void **);
    ULONG (*AddRef)(struct IShellFolder *);
    ULONG (*Release)(struct IShellFolder *);
    HRESULT (*ParseDisplayName)(struct IShellFolder *, HWND, struct IBindCtx *, LPWSTR, ULONG *, LPITEMIDLIST *, ULONG *);
    HRESULT (*EnumObjects)(struct IShellFolder *, HWND, SHCONTF, struct IEnumIDList **);
    HRESULT (*BindToObject)(struct IShellFolder *, LPCITEMIDLIST, struct IBindCtx *, IID *, void **);
    HRESULT (*BindToStorage)(struct IShellFolder *, LPCITEMIDLIST, struct IBindCtx *, IID *, void **);
    HRESULT (*CompareIDs)(struct IShellFolder *, LPARAM, LPCITEMIDLIST, LPCITEMIDLIST);
    HRESULT (*CreateViewObject)(struct IShellFolder *, HWND, IID *, void **);
    HRESULT (*GetAttributesOf)(struct IShellFolder *, UINT, LPCITEMIDLIST *, SFGAOF *);
    HRESULT (*GetUIObjectOf)(struct IShellFolder *, HWND, UINT, LPCITEMIDLIST *, IID *, UINT *, void **);
    HRESULT (*GetDisplayNameOf)(struct IShellFolder *, LPCITEMIDLIST, SHGDNF, STRRET *);
    HRESULT (*SetNameOf)(struct IShellFolder *, HWND, LPCITEMIDLIST, LPCWSTR, SHGDNF, LPITEMIDLIST *);
};

typedef struct IShellItem IShellItem, *PIShellItem;

struct IShellItem { /* PlaceHolder Structure */
};

typedef struct IShellItemArray IShellItemArray, *PIShellItemArray;

struct IShellItemArray { /* PlaceHolder Structure */
};

typedef struct IShellItemWatcherCookie IShellItemWatcherCookie, *PIShellItemWatcherCookie;

struct IShellItemWatcherCookie { /* PlaceHolder Structure */
};

typedef struct ISlideshowCustomAccessibleHandler ISlideshowCustomAccessibleHandler, *PISlideshowCustomAccessibleHandler;

struct ISlideshowCustomAccessibleHandler { /* PlaceHolder Structure */
};

typedef struct ISlideshowCustomEventHandler ISlideshowCustomEventHandler, *PISlideshowCustomEventHandler;

struct ISlideshowCustomEventHandler { /* PlaceHolder Structure */
};

typedef struct ISlideshowCustomStateHandler ISlideshowCustomStateHandler, *PISlideshowCustomStateHandler;

struct ISlideshowCustomStateHandler { /* PlaceHolder Structure */
};

typedef struct ISlideshowDisplay ISlideshowDisplay, *PISlideshowDisplay;

struct ISlideshowDisplay { /* PlaceHolder Structure */
};

typedef struct ISlideshowFrameController ISlideshowFrameController, *PISlideshowFrameController;

struct ISlideshowFrameController { /* PlaceHolder Structure */
};

typedef struct ISlideshowUserInterface ISlideshowUserInterface, *PISlideshowUserInterface;

struct ISlideshowUserInterface { /* PlaceHolder Structure */
};

typedef struct IsolationAwareTaskDialog IsolationAwareTaskDialog, *PIsolationAwareTaskDialog;

struct IsolationAwareTaskDialog { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[16];
    undefined8 field_0x20;
    undefined1 pad_0x30[32];
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
};

typedef struct ItemTimeout_bool ItemTimeout_bool, *PItemTimeout_bool;

struct ItemTimeout_bool { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct ITweakerDisplay ITweakerDisplay, *PITweakerDisplay;

struct ITweakerDisplay { /* PlaceHolder Structure */
};

typedef struct ITweakerDisplayEventSink ITweakerDisplayEventSink, *PITweakerDisplayEventSink;

struct ITweakerDisplayEventSink { /* PlaceHolder Structure */
};

typedef struct ITypeInfo ITypeInfo, *PITypeInfo;

typedef struct ITypeInfoVtbl ITypeInfoVtbl, *PITypeInfoVtbl;

struct ITypeInfo {
    struct ITypeInfoVtbl *lpVtbl;
};

struct ITypeInfoVtbl {
    HRESULT (*QueryInterface)(struct ITypeInfo *, IID *, void **);
    ULONG (*AddRef)(struct ITypeInfo *);
    ULONG (*Release)(struct ITypeInfo *);
    HRESULT (*GetTypeAttr)(struct ITypeInfo *, TYPEATTR **);
    HRESULT (*GetTypeComp)(struct ITypeInfo *, struct ITypeComp **);
    HRESULT (*GetFuncDesc)(struct ITypeInfo *, UINT, FUNCDESC **);
    HRESULT (*GetVarDesc)(struct ITypeInfo *, UINT, VARDESC **);
    HRESULT (*GetNames)(struct ITypeInfo *, MEMBERID, BSTR *, UINT, UINT *);
    HRESULT (*GetRefTypeOfImplType)(struct ITypeInfo *, UINT, HREFTYPE *);
    HRESULT (*GetImplTypeFlags)(struct ITypeInfo *, UINT, INT *);
    HRESULT (*GetIDsOfNames)(struct ITypeInfo *, LPOLESTR *, UINT, MEMBERID *);
    HRESULT (*Invoke)(struct ITypeInfo *, PVOID, MEMBERID, WORD, DISPPARAMS *, VARIANT *, EXCEPINFO *, UINT *);
    HRESULT (*GetDocumentation)(struct ITypeInfo *, MEMBERID, BSTR *, BSTR *, DWORD *, BSTR *);
    HRESULT (*GetDllEntry)(struct ITypeInfo *, MEMBERID, INVOKEKIND, BSTR *, BSTR *, WORD *);
    HRESULT (*GetRefTypeInfo)(struct ITypeInfo *, HREFTYPE, struct ITypeInfo **);
    HRESULT (*AddressOfMember)(struct ITypeInfo *, MEMBERID, INVOKEKIND, PVOID *);
    HRESULT (*CreateInstance)(struct ITypeInfo *, struct IUnknown *, IID *, PVOID *);
    HRESULT (*GetMops)(struct ITypeInfo *, MEMBERID, BSTR *);
    HRESULT (*GetContainingTypeLib)(struct ITypeInfo *, struct ITypeLib **, UINT *);
    void (*ReleaseTypeAttr)(struct ITypeInfo *, TYPEATTR *);
    void (*ReleaseFuncDesc)(struct ITypeInfo *, FUNCDESC *);
    void (*ReleaseVarDesc)(struct ITypeInfo *, VARDESC *);
};

typedef struct ITypeLib ITypeLib, *PITypeLib;

typedef struct ITypeLibVtbl ITypeLibVtbl, *PITypeLibVtbl;

typedef enum tagTYPEKIND {
    TKIND_ENUM=0,
    TKIND_RECORD=1,
    TKIND_MODULE=2,
    TKIND_INTERFACE=3,
    TKIND_DISPATCH=4,
    TKIND_COCLASS=5,
    TKIND_ALIAS=6,
    TKIND_UNION=7,
    TKIND_MAX=8
} tagTYPEKIND;
struct ITypeLib {
    struct ITypeLibVtbl *lpVtbl;
};

typedef enum tagTYPEKIND TYPEKIND;
struct ITypeLibVtbl {
    HRESULT (*QueryInterface)(struct ITypeLib *, IID *, void **);
    ULONG (*AddRef)(struct ITypeLib *);
    ULONG (*Release)(struct ITypeLib *);
    UINT (*GetTypeInfoCount)(struct ITypeLib *);
    HRESULT (*GetTypeInfo)(struct ITypeLib *, UINT, struct ITypeInfo **);
    HRESULT (*GetTypeInfoType)(struct ITypeLib *, UINT, TYPEKIND *);
    HRESULT (*GetTypeInfoOfGuid)(struct ITypeLib *, GUID *, struct ITypeInfo **);
    HRESULT (*GetLibAttr)(struct ITypeLib *, TLIBATTR **);
    HRESULT (*GetTypeComp)(struct ITypeLib *, struct ITypeComp **);
    HRESULT (*GetDocumentation)(struct ITypeLib *, INT, BSTR *, BSTR *, DWORD *, BSTR *);
    HRESULT (*IsName)(struct ITypeLib *, LPOLESTR, ULONG, BOOL *);
    HRESULT (*FindName)(struct ITypeLib *, LPOLESTR, ULONG, struct ITypeInfo **, MEMBERID *, USHORT *);
    void (*ReleaseTLibAttr)(struct ITypeLib *, TLIBATTR *);
};

typedef struct IUserInterfaceCommon IUserInterfaceCommon, *PIUserInterfaceCommon;

struct IUserInterfaceCommon { /* PlaceHolder Structure */
};

typedef struct IWICBitmapDecoder IWICBitmapDecoder, *PIWICBitmapDecoder;

struct IWICBitmapDecoder { /* PlaceHolder Structure */
};

typedef struct IWICBitmapEncoder IWICBitmapEncoder, *PIWICBitmapEncoder;

struct IWICBitmapEncoder { /* PlaceHolder Structure */
};

typedef struct IWICBitmapEncoderInfo IWICBitmapEncoderInfo, *PIWICBitmapEncoderInfo;

struct IWICBitmapEncoderInfo { /* PlaceHolder Structure */
};

typedef struct IWICBitmapFrameDecode IWICBitmapFrameDecode, *PIWICBitmapFrameDecode;

struct IWICBitmapFrameDecode { /* PlaceHolder Structure */
};

typedef struct IWICBitmapFrameEncode IWICBitmapFrameEncode, *PIWICBitmapFrameEncode;

struct IWICBitmapFrameEncode { /* PlaceHolder Structure */
};

typedef struct IWICBitmapSource IWICBitmapSource, *PIWICBitmapSource;

struct IWICBitmapSource { /* PlaceHolder Structure */
};

typedef struct IWICImagingFactory IWICImagingFactory, *PIWICImagingFactory;

struct IWICImagingFactory { /* PlaceHolder Structure */
};

typedef struct IWICMetadataQueryReader IWICMetadataQueryReader, *PIWICMetadataQueryReader;

struct IWICMetadataQueryReader { /* PlaceHolder Structure */
};

typedef struct IWICMetadataQueryWriter IWICMetadataQueryWriter, *PIWICMetadataQueryWriter;

struct IWICMetadataQueryWriter { /* PlaceHolder Structure */
};

typedef struct IZoomable IZoomable, *PIZoomable;

struct IZoomable { /* PlaceHolder Structure */
};

typedef struct IZoomableEventSink IZoomableEventSink, *PIZoomableEventSink;

struct IZoomableEventSink { /* PlaceHolder Structure */
};

typedef WORD LANGID;

typedef union _LARGE_INTEGER LARGE_INTEGER;

typedef struct LayerDefinition LayerDefinition, *PLayerDefinition;

struct LayerDefinition { /* PlaceHolder Structure */
    undefined1 pad_0x0[24];
    undefined1 pad_0x20[32];
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
};

typedef DWORD LCID;

typedef DWORD LCTYPE;

typedef struct LightweightFrameWindow LightweightFrameWindow, *PLightweightFrameWindow;

struct LightweightFrameWindow { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x20[8];
    undefined8 field_0x20;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined1 pad_0x68[16];
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined1 pad_0xa8[8];
    undefined8 field_0xb0;
    undefined8 field_0xb8;
};

typedef struct LinearGradientBrush LinearGradientBrush, *PLinearGradientBrush;

struct LinearGradientBrush { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef enum LinearGradientMode {
} LinearGradientMode;

typedef struct LocalComLibraries LocalComLibraries, *PLocalComLibraries;

struct LocalComLibraries { /* PlaceHolder Structure */
    undefined1 pad_0x0[24];
};

typedef struct LockLayerExclusive LockLayerExclusive, *PLockLayerExclusive;

struct LockLayerExclusive { /* PlaceHolder Structure */
};

typedef struct IBindCtx *LPBC;

typedef struct tagBITMAPINFO *LPBITMAPINFO;

typedef BYTE *LPBYTE;

typedef CLSID *LPCLSID;

typedef struct tagMENUINFO tagMENUINFO, *PtagMENUINFO;

typedef struct tagMENUINFO MENUINFO;

typedef MENUINFO *LPCMENUINFO;

struct tagMENUINFO {
    DWORD cbSize;
    DWORD fMask;
    DWORD dwStyle;
    UINT cyMax;
    HBRUSH hbrBack;
    DWORD dwContextHelpID;
    ULONG_PTR dwMenuData;
};

typedef struct tagMENUITEMINFOW tagMENUITEMINFOW, *PtagMENUITEMINFOW;

typedef struct tagMENUITEMINFOW MENUITEMINFOW;

typedef MENUITEMINFOW *LPCMENUITEMINFOW;

struct tagMENUITEMINFOW {
    UINT cbSize;
    UINT fMask;
    UINT fType;
    UINT fState;
    UINT wID;
    HMENU hSubMenu;
    HBITMAP hbmpChecked;
    HBITMAP hbmpUnchecked;
    ULONG_PTR dwItemData;
    LPWSTR dwTypeData;
    UINT cch;
    HBITMAP hbmpItem;
};


typedef RECT *LPCRECT;

typedef struct _RTL_CRITICAL_SECTION *PRTL_CRITICAL_SECTION;

typedef PRTL_CRITICAL_SECTION LPCRITICAL_SECTION;

typedef CHAR *LPCSTR;

typedef void *LPCVOID;


typedef struct IDataObject *LPDATAOBJECT;

typedef DWORD *LPDWORD;

typedef struct _FILETIME *LPFILETIME;

typedef union _RTL_RUN_ONCE *PRTL_RUN_ONCE;

typedef PRTL_RUN_ONCE LPINIT_ONCE;

typedef ITEMIDLIST *LPITEMIDLIST;

typedef long *LPLONG;

typedef struct _MEMORYSTATUSEX *LPMEMORYSTATUSEX;

typedef struct tagMENUITEMINFOW *LPMENUITEMINFOW;

typedef struct tagMONITORINFO tagMONITORINFO, *PtagMONITORINFO;

typedef struct tagMONITORINFO *LPMONITORINFO;

struct tagMONITORINFO {
    DWORD cbSize;
    RECT rcMonitor;
    RECT rcWork;
    DWORD dwFlags;
};

typedef struct tagMSG tagMSG, *PtagMSG;

typedef struct tagMSG *LPMSG;

typedef struct tagPOINT tagPOINT, *PtagPOINT;

typedef struct tagPOINT POINT;

struct tagPOINT {
    LONG x;
    LONG y;

    undefined8 GhidraSub;
    tagPOINT() {} template <typename... A> tagPOINT(A...) {}
    operator unsigned long long() const { return 0; }
};
struct tagMSG {
    HWND hwnd;
    UINT message;
    WPARAM wParam;
    LPARAM lParam;
    DWORD time;
    POINT pt;
};


typedef struct _OSVERSIONINFOW *LPOSVERSIONINFOW;

typedef struct tagPAINTSTRUCT tagPAINTSTRUCT, *PtagPAINTSTRUCT;

typedef struct tagPAINTSTRUCT *LPPAINTSTRUCT;

struct tagPAINTSTRUCT {
    HDC hdc;
    BOOL fErase;
    RECT rcPaint;
    BOOL fRestore;
    BOOL fIncUpdate;
    BYTE rgbReserved[32];
};

typedef struct tagPOINT *LPPOINT;

typedef struct tagRECT *LPRECT;

typedef struct _RGNDATA *LPRGNDATA;

typedef struct _SECURITY_ATTRIBUTES *LPSECURITY_ATTRIBUTES;

typedef struct tagSTGMEDIUM tagSTGMEDIUM, *PtagSTGMEDIUM;

typedef struct tagSTGMEDIUM uSTGMEDIUM;

typedef uSTGMEDIUM STGMEDIUM;

typedef STGMEDIUM *LPSTGMEDIUM;



typedef CHAR *LPSTR;

typedef struct IStream *LPSTREAM;

typedef struct _SYSTEM_INFO *LPSYSTEM_INFO;

typedef struct _SYSTEMTIME *LPSYSTEMTIME;

typedef DWORD (*PTHREAD_START_ROUTINE)(LPVOID);

typedef PTHREAD_START_ROUTINE LPTHREAD_START_ROUTINE;

typedef LONG (*PTOP_LEVEL_EXCEPTION_FILTER)(struct _EXCEPTION_POINTERS *);

typedef PTOP_LEVEL_EXCEPTION_FILTER LPTOP_LEVEL_EXCEPTION_FILTER;

typedef struct tagTPMPARAMS tagTPMPARAMS, *PtagTPMPARAMS;

typedef struct tagTPMPARAMS TPMPARAMS;

typedef TPMPARAMS *LPTPMPARAMS;

struct tagTPMPARAMS {
    UINT cbSize;
    RECT rcExclude;
};

typedef struct tagTRACKMOUSEEVENT tagTRACKMOUSEEVENT, *PtagTRACKMOUSEEVENT;

typedef struct tagTRACKMOUSEEVENT *LPTRACKMOUSEEVENT;

struct tagTRACKMOUSEEVENT {
    DWORD cbSize;
    DWORD dwFlags;
    HWND hwndTrack;
    DWORD dwHoverTime;
};

typedef struct IUnknown *LPUNKNOWN;

typedef struct tagWNDCLASSEXW tagWNDCLASSEXW, *PtagWNDCLASSEXW;

typedef struct tagWNDCLASSEXW *LPWNDCLASSEXW;

typedef LRESULT (*WNDPROC)(HWND, UINT, WPARAM, LPARAM);

struct tagWNDCLASSEXW {
    UINT cbSize;
    UINT style;
    WNDPROC lpfnWndProc;
    int cbClsExtra;
    int cbWndExtra;
    HINSTANCE hInstance;
    HICON hIcon;
    HCURSOR hCursor;
    HBRUSH hbrBackground;
    LPCWSTR lpszMenuName;
    LPCWSTR lpszClassName;
    HICON hIconSm;
};

typedef WORD *LPWORD;

typedef struct tagXFORM tagXFORM, *PtagXFORM;

typedef struct tagXFORM *LPXFORM;

struct tagXFORM {
    FLOAT eM11;
    FLOAT eM12;
    FLOAT eM21;
    FLOAT eM22;
    FLOAT eDx;
    FLOAT eDy;
};

typedef LONG LSTATUS;

typedef struct _MARGINS MARGINS;

typedef struct Matrix Matrix, *PMatrix;

struct Matrix { /* PlaceHolder Structure */

    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x8;
    undefined1 pad_0x0[8];
    undefined8 field_0x10;};

typedef enum MatrixOrder {
} MatrixOrder;

typedef struct MenuBitmapsHelper MenuBitmapsHelper, *PMenuBitmapsHelper;

struct MenuBitmapsHelper { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[16];
    undefined8 field_0x20;
    undefined8 dup_field_0x20_6784;

    undefined8 field_0x18;};

typedef struct MenuItem MenuItem, *PMenuItem;

struct MenuItem { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[16];
    undefined8 field_0x20;

    undefined8 field_0x28;};

typedef struct ModeControlCommon ModeControlCommon, *PModeControlCommon;

struct ModeControlCommon { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[24];
    undefined8 field_0x30;
    undefined8 field_0x38;
};

typedef struct ModularWindowClient ModularWindowClient, *PModularWindowClient;

struct ModularWindowClient { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[32];
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
};

typedef enum ModularWindowCommand {
} ModularWindowCommand;

typedef enum ModularWindowMode {
} ModularWindowMode;

typedef struct ModuleLockHelper ModuleLockHelper, *PModuleLockHelper;

struct ModuleLockHelper { /* PlaceHolder Structure */
};

typedef BOOL (*MONITORENUMPROC)(HMONITOR, HDC, LPRECT, LPARAM);

typedef struct tagMSG MSG;

typedef struct Mutex Mutex, *PMutex;

struct Mutex { /* PlaceHolder Structure */
};

typedef struct NavBarBitMapOnlyButton NavBarBitMapOnlyButton, *PNavBarBitMapOnlyButton;

struct NavBarBitMapOnlyButton { /* PlaceHolder Structure */
    undefined1 pad_0x0[88];
    undefined8 field_0x58;
    undefined1 pad_0x60[8];
    undefined8 field_0x68;
    undefined1 pad_0x70[256];
    undefined8 field_0x170;
};

typedef struct NavigationBar NavigationBar, *PNavigationBar;

struct NavigationBar { /* PlaceHolder Structure */
    undefined1 pad_0x0[24];
    undefined8 field_0x20;
    undefined8 dup_field_0x20_6856;
    undefined8 field_0x30;
    undefined1 pad_0x38[16];
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined1 pad_0x88[16];
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined8 field_0xb0;
    undefined8 field_0xb8;
    undefined8 field_0xc0;
    undefined8 field_0xc8;
    undefined8 field_0xd0;
    undefined8 field_0xd8;
    undefined8 field_0xe0;
    undefined8 field_0xe8;
    undefined8 field_0xf0;
    undefined8 field_0xf8;
    undefined8 field_0x100;
    undefined8 field_0x108;
    undefined8 field_0x110;
    undefined1 pad_0x118[16];
    undefined8 field_0x128;
    undefined8 field_0x130;
    undefined8 field_0x138;
    undefined1 pad_0x140[8];
    undefined8 field_0x148;
    undefined8 field_0x150;
    undefined8 field_0x158;
    undefined8 field_0x160;
    undefined8 field_0x168;
    undefined8 field_0x170;
    undefined1 pad_0x178[8];
    undefined8 field_0x180;
    undefined8 field_0x188;
    undefined8 field_0x190;
    undefined8 field_0x198;
    undefined8 field_0x1a0;
    undefined8 field_0x1a8;
    undefined8 field_0x1b0;
    undefined8 field_0x1b8;
    undefined8 field_0x1c0;
};

typedef struct NavigationBarButton NavigationBarButton, *PNavigationBarButton;

struct NavigationBarButton { /* PlaceHolder Structure */
};

typedef struct NavigationPane NavigationPane, *PNavigationPane;

struct NavigationPane { /* PlaceHolder Structure */
    undefined1 pad_0x0[24];
    undefined8 field_0x20;
    undefined8 dup_field_0x20_6918;
    undefined8 field_0x30;
    undefined1 pad_0x38[16];
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
};

typedef struct Node Node, *PNode;

struct Node { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;

    undefined8 field_0x100;
    undefined8 field_0x108;
    undefined8 field_0x110;
    undefined8 field_0x118;
    undefined8 field_0x120;
    undefined8 field_0x128;
    undefined8 field_0x130;
    undefined8 field_0x138;
    undefined8 field_0x140;
    undefined8 field_0x148;
    undefined8 field_0x150;
    undefined8 field_0x158;
    undefined8 field_0x160;
    undefined8 field_0x168;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined8 field_0xb0;
    undefined8 field_0xb8;
    undefined8 field_0xc0;
    undefined8 field_0xc8;
    undefined8 field_0xd0;
    undefined8 field_0xe8;
    undefined8 field_0xf0;
    undefined8 field_0xf8;
    undefined1 pad_0xd8[8];
    undefined8 field_0x10;};

typedef struct NotificationWindow NotificationWindow, *PNotificationWindow;

typedef struct NotificationWindow_vtbl NotificationWindow_vtbl, *PNotificationWindow_vtbl;

struct NotificationWindow { /* PlaceHolder Structure */
    struct NotificationWindow_vtbl *vftable;
    undefined field_0x14;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field_0x2c;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined field13_0x10;
    undefined field14_0x11;
    undefined field15_0x12;
    undefined field16_0x13;
    undefined field17_0x14;
    undefined field18_0x15;
    undefined field19_0x16;
    undefined field20_0x17;
    undefined field21_0x18;
    undefined field22_0x19;
    undefined field23_0x1a;
    undefined field24_0x1b;
    undefined field25_0x1c;
    undefined field26_0x1d;
    undefined field27_0x1e;
    undefined field28_0x1f;
    undefined field29_0x20;
    undefined field30_0x21;
    undefined field31_0x22;
    undefined field32_0x23;
    undefined field33_0x24;
    undefined field34_0x25;
    undefined field35_0x26;
    undefined field36_0x27;
    undefined8 field_0x20;

    undefined8 field_0x100;};

struct NotificationWindow_vtbl {
    void *ProcessWindowMessage;
    void *_scalar_deleting_destructor_;
    void *GetWindowProc;
    void *OnFinalMessage;

    undefined8 field_0x108;};

typedef struct OpenThreadProc OpenThreadProc, *POpenThreadProc;

typedef struct OpenThreadProc_vtbl OpenThreadProc_vtbl, *POpenThreadProc_vtbl;

struct OpenThreadProc { /* PlaceHolder Structure */
    struct OpenThreadProc_vtbl *vftable;
    undefined field_0x14;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined1 pad_0x10[24];
    undefined8 field_0x20;

    undefined8 field_0x110;};

struct OpenThreadProc_vtbl {
    void *AddRef;
    void *Release;
    void *VerbWithoutThreadRefCB;
    void *VerbWithThreadRef;
    void *VerbWithoutThreadRefCB_0x10;
    void *VerbWithoutThreadRef;
    void *_scalar_deleting_destructor_;

    undefined8 field_0x118;};

typedef struct OpenWithHelper OpenWithHelper, *POpenWithHelper;

struct OpenWithHelper { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x20;
    undefined8 dup_field_0x20_7022;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;

    undefined8 field_0x120;};

typedef struct OverlayInfo OverlayInfo, *POverlayInfo;

struct OverlayInfo { /* PlaceHolder Structure */

    undefined8 field_0x128;};

typedef struct PagePane PagePane, *PPagePane;

struct PagePane { /* PlaceHolder Structure */
    undefined1 pad_0x0[24];
    undefined8 field_0x20;
    undefined8 dup_field_0x20_7042;
    undefined8 field_0x30;
    undefined1 pad_0x38[16];
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined1 pad_0x58[8];
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined1 pad_0x88[88];
    undefined8 field_0xe0;
    undefined1 pad_0xe8[8];
    undefined8 field_0xf0;
    undefined1 pad_0xf8[360];
    undefined8 field_0x260;
    undefined1 pad_0x268[360];
    undefined8 field_0x3d0;
    undefined8 field_0x3d8;

    undefined8 field_0x130;};

typedef struct tagPAINTSTRUCT PAINTSTRUCT;

typedef struct PalettizedGraphics PalettizedGraphics, *PPalettizedGraphics;

struct PalettizedGraphics { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;

    undefined8 field_0x138;};

typedef struct PaneStaticText PaneStaticText, *PPaneStaticText;

struct PaneStaticText { /* PlaceHolder Structure */

    undefined8 field_0x140;};

typedef struct Path Path, *PPath;

struct Path { /* PlaceHolder Structure */

    undefined8 field_0x148;};

typedef struct PathGradientBrush PathGradientBrush, *PPathGradientBrush;

struct PathGradientBrush { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;

    undefined8 field_0x150;};

typedef BOOL *PBOOL;

typedef WCHAR *PCNZWCH;

typedef WCHAR *PCWSTR;

typedef struct _DISPLAY_DEVICEW *PDISPLAY_DEVICEW;

typedef DWORD *PDWORD;

typedef struct Pen Pen, *PPen;

struct Pen { /* PlaceHolder Structure */

    undefined8 field_0x158;};

typedef struct _FILETIME *PFILETIME;

typedef struct tagGESTURECONFIG tagGESTURECONFIG, *PtagGESTURECONFIG;

typedef struct tagGESTURECONFIG *PGESTURECONFIG;

struct tagGESTURECONFIG {
    DWORD dwID;
    DWORD dwWant;
    DWORD dwBlock;

    undefined8 field_0x160;};

typedef struct tagGESTUREINFO tagGESTUREINFO, *PtagGESTUREINFO;

typedef struct tagGESTUREINFO *PGESTUREINFO;

typedef struct tagPOINTS tagPOINTS, *PtagPOINTS;

typedef struct tagPOINTS POINTS;

struct tagPOINTS {
    SHORT x;
    SHORT y;

    undefined8 field_0x168;};
struct tagGESTUREINFO {
    UINT cbSize;
    DWORD dwFlags;
    DWORD dwID;
    HWND hwndTarget;
    POINTS ptsLocation;
    DWORD dwInstanceID;
    DWORD dwSequenceID;
    ULONGLONG ullArguments;
    UINT cbExtraArgs;

    undefined8 field_0x18;};


typedef HKEY *PHKEY;

typedef enum PhodeoToDisplay {
} PhodeoToDisplay;

typedef struct PhotoDocument PhotoDocument, *PPhotoDocument;

struct PhotoDocument { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x20[8];
    undefined8 field_0x20;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined1 pad_0x40[24];
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined8 field_0xb0;
    undefined8 field_0xb8;
    undefined8 field_0xc0;

    undefined8 field_0x28;};

typedef struct PhotoDocumentFrame PhotoDocumentFrame, *PPhotoDocumentFrame;

struct PhotoDocumentFrame { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x20;
    undefined8 dup_field_0x20_7183;
    undefined8 field_0x30;
    undefined8 field_0x38;

    undefined8 field_0xc8;};

typedef struct PhotoDocumentLoadWorker PhotoDocumentLoadWorker, *PPhotoDocumentLoadWorker;

struct PhotoDocumentLoadWorker { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x20[16];
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined1 pad_0x40[16];
    undefined8 field_0x50;
    undefined1 pad_0x58[96];
    undefined8 field_0xb8;
    undefined8 field_0xc0;
    undefined8 field_0xc8;
    undefined1 pad_0xd0[16];
    undefined8 field_0xe0;
    undefined8 field_0xe8;
    undefined8 field_0xf0;
    undefined1 pad_0xf8[16];
    undefined8 field_0x108;
    undefined8 field_0x110;
    undefined8 field_0x118;
    undefined8 field_0x120;
    undefined8 field_0x128;
    undefined8 field_0x130;
    undefined1 pad_0x138[16];
    undefined8 field_0x148;

    undefined8 field_0xd0;};

typedef struct PhotoDocumentSaveWorker PhotoDocumentSaveWorker, *PPhotoDocumentSaveWorker;

struct PhotoDocumentSaveWorker { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[40];
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined1 pad_0x48[8];
    undefined8 field_0x50;
    undefined8 field_0x58;

    undefined8 field_0xf8;};

typedef struct PhotoEngine PhotoEngine, *PPhotoEngine;

struct PhotoEngine { /* PlaceHolder Structure */

    undefined8 pad_0xd8;};

typedef struct PhotoMediaHandler PhotoMediaHandler, *PPhotoMediaHandler;

typedef struct PhotoMediaHandler_vtbl PhotoMediaHandler_vtbl, *PPhotoMediaHandler_vtbl;

struct PhotoMediaHandler { /* PlaceHolder Structure */
    struct PhotoMediaHandler_vtbl *vftable;
    undefined field_0x14;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field_0x2c;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined field13_0x10;
    undefined field14_0x11;
    undefined field15_0x12;
    undefined field16_0x13;
    undefined field17_0x14;
    undefined field18_0x15;
    undefined field19_0x16;
    undefined field20_0x17;
    undefined field21_0x18;
    undefined field22_0x19;
    undefined field23_0x1a;
    undefined field24_0x1b;
    undefined field25_0x1c;
    undefined field26_0x1d;
    undefined field27_0x1e;
    undefined field28_0x1f;
    undefined field29_0x20;
    undefined field30_0x21;
    undefined field31_0x22;
    undefined field32_0x23;
    undefined field33_0x24;
    undefined field34_0x25;
    undefined field35_0x26;
    undefined field36_0x27;
    undefined field37_0x28;
    undefined field38_0x29;
    undefined field39_0x2a;
    undefined field40_0x2b;
    undefined field41_0x2c;
    undefined field42_0x2d;
    undefined field43_0x2e;
    undefined field44_0x2f;
    undefined field45_0x30;
    undefined field46_0x31;
    undefined field47_0x32;
    undefined field48_0x33;
    undefined field49_0x34;
    undefined field50_0x35;
    undefined field51_0x36;
    undefined field52_0x37;
    undefined field53_0x38;
    undefined field54_0x39;
    undefined field55_0x3a;
    undefined field56_0x3b;
    undefined field57_0x3c;
    undefined field58_0x3d;
    undefined field59_0x3e;
    undefined field60_0x3f;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
};

struct PhotoMediaHandler_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *Initialize;
    void *Shutdown;
    void *AddListener;
    void *RemoveListener;
    void *CreateDocument;
    void *GetCurrentLastModifiedDate;
    void *GetCurrentLastModifiedDate_0x24;
    void *SetCurrentDocument;
    void *GetCurrentDocument;
    void *Activate;
    void *Deactivate;
    void *GetIsProcessing;
    void *pfn_0x3c;
};

typedef struct PhotoMediaHandlerCanvas PhotoMediaHandlerCanvas, *PPhotoMediaHandlerCanvas;

struct PhotoMediaHandlerCanvas { /* PlaceHolder Structure */
    undefined1 pad_0x0[24];
    undefined8 field_0x20;
    undefined8 dup_field_0x20_7333;
    undefined8 field_0x30;
    undefined1 pad_0x38[16];
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined1 pad_0x98[2128];
    undefined8 field_0x8e8;
    undefined8 field_0x8f0;
    undefined8 field_0x8f8;
    undefined8 field_0x900;
    undefined8 field_0x908;
    undefined8 field_0x910;
    undefined8 field_0x918;
    undefined8 field_0x920;
    undefined8 field_0x928;
    undefined8 field_0x930;
    undefined8 field_0x938;
    undefined8 field_0x940;
    undefined8 field_0x948;
    undefined8 field_0x950;
    undefined8 field_0x958;
    undefined8 field_0x960;
    undefined8 field_0x968;
    undefined8 field_0x970;
    undefined8 field_0x978;
    undefined8 field_0x980;
    undefined8 field_0x988;
};

typedef struct PhotoWorkerMessagePump PhotoWorkerMessagePump, *PPhotoWorkerMessagePump;

struct PhotoWorkerMessagePump { /* PlaceHolder Structure */
};

typedef enum PixelOffsetMode {
} PixelOffsetMode;

typedef struct _MEMORY_BASIC_INFORMATION *PMEMORY_BASIC_INFORMATION;

typedef struct Point Point, *PPoint;

struct Point { /* PlaceHolder Structure */
};

typedef struct PointF PointF, *PPointF;

struct PointF { /* PlaceHolder Structure */
};

typedef struct PopupSlider PopupSlider, *PPopupSlider;

typedef struct PopupSlider_vtbl PopupSlider_vtbl, *PPopupSlider_vtbl;

struct PopupSlider { /* PlaceHolder Structure */
    struct PopupSlider_vtbl *vftable;
    undefined field_0x14;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field_0x2c;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined field13_0x10;
    undefined field14_0x11;
    undefined field15_0x12;
    undefined field16_0x13;
    undefined field17_0x14;
    undefined field18_0x15;
    undefined field19_0x16;
    undefined field20_0x17;
    undefined8 dup_field_0x14_7416;
    undefined8 field_0x20;
    undefined8 dup_field_0x20_7418;
    undefined1 pad_0x30[8];
    undefined8 field_0x38;
    undefined1 pad_0x40[16];
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
};

struct PopupSlider_vtbl {
    void *ProcessWindowMessage;
    void *_scalar_deleting_destructor_;
    void *GetWindowProc;
    void *OnFinalMessage;
};

typedef struct PopupSliderTrackBar PopupSliderTrackBar, *PPopupSliderTrackBar;

typedef struct PopupSliderTrackBar_vtbl PopupSliderTrackBar_vtbl, *PPopupSliderTrackBar_vtbl;

struct PopupSliderTrackBar { /* PlaceHolder Structure */
    struct PopupSliderTrackBar_vtbl *vftable;
};

struct PopupSliderTrackBar_vtbl {
    void *ProcessWindowMessage;
    void *_scalar_deleting_destructor_;
    void *GetWindowProc;
    void *OnFinalMessage;
};

typedef enum PositionType {
} PositionType;

typedef struct PrivateAutoPerfTrace PrivateAutoPerfTrace, *PPrivateAutoPerfTrace;

struct PrivateAutoPerfTrace { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct ProcessLock ProcessLock, *PProcessLock;

struct ProcessLock { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct tagPROPVARIANT tagPROPVARIANT, *PtagPROPVARIANT;

typedef struct tagPROPVARIANT PROPVARIANT;

struct tagPROPVARIANT {
};

typedef struct _SINGLE_LIST_ENTRY *PSINGLE_LIST_ENTRY;

typedef union _SLIST_HEADER *PSLIST_HEADER;

typedef struct _RTL_SRWLOCK RTL_SRWLOCK;

typedef RTL_SRWLOCK *PSRWLOCK;

typedef struct Ptr_ButtonList Ptr_ButtonList, *PPtr_ButtonList;

struct Ptr_ButtonList { /* PlaceHolder Structure */
};

typedef struct Ptr_ButtonListFactory Ptr_ButtonListFactory, *PPtr_ButtonListFactory;

struct Ptr_ButtonListFactory { /* PlaceHolder Structure */
};

typedef struct Ptr_class_ProcessLock Ptr_class_ProcessLock, *PPtr_class_ProcessLock;

struct Ptr_class_ProcessLock { /* PlaceHolder Structure */
};

typedef struct Ptr_Gdiplus_Bitmap Ptr_Gdiplus_Bitmap, *PPtr_Gdiplus_Bitmap;

struct Ptr_Gdiplus_Bitmap { /* PlaceHolder Structure */
};

typedef struct Ptr_Gdiplus_Font Ptr_Gdiplus_Font, *PPtr_Gdiplus_Font;

struct Ptr_Gdiplus_Font { /* PlaceHolder Structure */
};

typedef struct Ptr_Gdiplus_Graphics Ptr_Gdiplus_Graphics, *PPtr_Gdiplus_Graphics;

struct Ptr_Gdiplus_Graphics { /* PlaceHolder Structure */
};

typedef struct Ptr_Gdiplus_Image Ptr_Gdiplus_Image, *PPtr_Gdiplus_Image;

struct Ptr_Gdiplus_Image { /* PlaceHolder Structure */
};

typedef struct Ptr_Gdiplus_TextureBrush Ptr_Gdiplus_TextureBrush, *PPtr_Gdiplus_TextureBrush;

struct Ptr_Gdiplus_TextureBrush { /* PlaceHolder Structure */
};

typedef struct Ptr_ProcessLock Ptr_ProcessLock, *PPtr_ProcessLock;

struct Ptr_ProcessLock { /* PlaceHolder Structure */
};

typedef struct Ptr_ShellEaselRunHelper Ptr_ShellEaselRunHelper, *PPtr_ShellEaselRunHelper;

struct Ptr_ShellEaselRunHelper { /* PlaceHolder Structure */
};

typedef struct Ptr_ShellItemWatcher_NotificationWindow Ptr_ShellItemWatcher_NotificationWindow, *PPtr_ShellItemWatcher_NotificationWindow;

struct Ptr_ShellItemWatcher_NotificationWindow { /* PlaceHolder Structure */
};

typedef struct Ptr_ShellListIteratorNotification Ptr_ShellListIteratorNotification, *PPtr_ShellListIteratorNotification;

struct Ptr_ShellListIteratorNotification { /* PlaceHolder Structure */
};

typedef struct PtrArray_GUID PtrArray_GUID, *PPtrArray_GUID;

struct PtrArray_GUID { /* PlaceHolder Structure */
};

typedef struct PtrArray_unsigned_char PtrArray_unsigned_char, *PPtrArray_unsigned_char;

struct PtrArray_unsigned_char { /* PlaceHolder Structure */
};

typedef struct PtrHeapCom_ITEMIDLIST PtrHeapCom_ITEMIDLIST, *PPtrHeapCom_ITEMIDLIST;

struct PtrHeapCom_ITEMIDLIST { /* PlaceHolder Structure */
};

typedef struct PtrHeapCom_unsigned_short PtrHeapCom_unsigned_short, *PPtrHeapCom_unsigned_short;

struct PtrHeapCom_unsigned_short { /* PlaceHolder Structure */
};

typedef struct PtrHLock_IDA PtrHLock_IDA, *PPtrHLock_IDA;

struct PtrHLock_IDA { /* PlaceHolder Structure */
};

typedef struct PtrRef_class_ModularWindowClient PtrRef_class_ModularWindowClient, *PPtrRef_class_ModularWindowClient;

struct PtrRef_class_ModularWindowClient { /* PlaceHolder Structure */
};

typedef struct PtrRef_CReadOnlyStreamOnStaticMemory PtrRef_CReadOnlyStreamOnStaticMemory, *PPtrRef_CReadOnlyStreamOnStaticMemory;

struct PtrRef_CReadOnlyStreamOnStaticMemory { /* PlaceHolder Structure */
};

typedef struct PtrRef_IModularWindow PtrRef_IModularWindow, *PPtrRef_IModularWindow;

struct PtrRef_IModularWindow { /* PlaceHolder Structure */
};

typedef struct PtrRef_IModularWindowUIControl PtrRef_IModularWindowUIControl, *PPtrRef_IModularWindowUIControl;

struct PtrRef_IModularWindowUIControl { /* PlaceHolder Structure */
};

typedef struct PtrRef_IShellItemWatcherCookie PtrRef_IShellItemWatcherCookie, *PPtrRef_IShellItemWatcherCookie;

struct PtrRef_IShellItemWatcherCookie { /* PlaceHolder Structure */
};

typedef struct PtrRef_LightweightFrameWindow PtrRef_LightweightFrameWindow, *PPtrRef_LightweightFrameWindow;

struct PtrRef_LightweightFrameWindow { /* PlaceHolder Structure */
};

typedef struct PtrRef_ModularWindow_ContextMenu PtrRef_ModularWindow_ContextMenu, *PPtrRef_ModularWindow_ContextMenu;

struct PtrRef_ModularWindow_ContextMenu { /* PlaceHolder Structure */
};

typedef struct PtrRef_ModularWindowClient PtrRef_ModularWindowClient, *PPtrRef_ModularWindowClient;

struct PtrRef_ModularWindowClient { /* PlaceHolder Structure */
};

typedef struct PtrRef_OpenThreadProc PtrRef_OpenThreadProc, *PPtrRef_OpenThreadProc;

struct PtrRef_OpenThreadProc { /* PlaceHolder Structure */
};

typedef struct PtrRef_OpenWithHelper_AssociatedAppInfo PtrRef_OpenWithHelper_AssociatedAppInfo, *PPtrRef_OpenWithHelper_AssociatedAppInfo;

struct PtrRef_OpenWithHelper_AssociatedAppInfo { /* PlaceHolder Structure */
};

typedef struct PtrRef_PagePane PtrRef_PagePane, *PPtrRef_PagePane;

struct PtrRef_PagePane { /* PlaceHolder Structure */
};

typedef struct PtrRef_PaintContextHWnd PtrRef_PaintContextHWnd, *PPtrRef_PaintContextHWnd;

struct PtrRef_PaintContextHWnd { /* PlaceHolder Structure */
};

typedef struct PtrRef_PrintContextHWnd PtrRef_PrintContextHWnd, *PPtrRef_PrintContextHWnd;

struct PtrRef_PrintContextHWnd { /* PlaceHolder Structure */
};

typedef struct PtrRef_ShellEasel PtrRef_ShellEasel, *PPtrRef_ShellEasel;

struct PtrRef_ShellEasel { /* PlaceHolder Structure */
};

typedef struct PtrRef_ShellEaselDropTarget PtrRef_ShellEaselDropTarget, *PPtrRef_ShellEaselDropTarget;

struct PtrRef_ShellEaselDropTarget { /* PlaceHolder Structure */
};

typedef struct PtrRef_ShellHost PtrRef_ShellHost, *PPtrRef_ShellHost;

struct PtrRef_ShellHost { /* PlaceHolder Structure */
};

typedef struct PtrRef_ShellImagePhodeo PtrRef_ShellImagePhodeo, *PPtrRef_ShellImagePhodeo;

struct PtrRef_ShellImagePhodeo { /* PlaceHolder Structure */
};

typedef struct PtrRef_ShellListIterator PtrRef_ShellListIterator, *PPtrRef_ShellListIterator;

struct PtrRef_ShellListIterator { /* PlaceHolder Structure */
};

typedef struct PtrRef_ShellListManager PtrRef_ShellListManager, *PPtrRef_ShellListManager;

struct PtrRef_ShellListManager { /* PlaceHolder Structure */
};

typedef struct PtrRef_ShellVideoPhodeo PtrRef_ShellVideoPhodeo, *PPtrRef_ShellVideoPhodeo;

struct PtrRef_ShellVideoPhodeo { /* PlaceHolder Structure */
};

typedef struct PtrRef_struct_IModularWindowUIControl PtrRef_struct_IModularWindowUIControl, *PPtrRef_struct_IModularWindowUIControl;

struct PtrRef_struct_IModularWindowUIControl { /* PlaceHolder Structure */
};

typedef struct PtrRef_struct_IShellItemWatcherCookie PtrRef_struct_IShellItemWatcherCookie, *PPtrRef_struct_IShellItemWatcherCookie;

struct PtrRef_struct_IShellItemWatcherCookie { /* PlaceHolder Structure */
};

typedef uint *PUINT;

typedef struct Rect Rect, *PRect;

struct Rect { /* PlaceHolder Structure */
};

typedef struct RectF RectF, *PRectF;

struct RectF { /* PlaceHolder Structure */
};

typedef struct RefCountBase RefCountBase, *PRefCountBase;

typedef struct RefCountBase_vtbl RefCountBase_vtbl, *PRefCountBase_vtbl;

struct RefCountBase { /* PlaceHolder Structure */
    struct RefCountBase_vtbl *vftable;
};

struct RefCountBase_vtbl {
    void *_vector_deleting_destructor_;
    void *_IsolationAwarePrivatezlybNQyVOeNelJ_4;
    void *pfn_0x8;
    void *_IsolationAwarePrivatezlybNQyVOeNeln_4;
    void *pfn_0x10;
    void *_IsolationAwarePrivatezlybNQyVOeNelJ_4_0x14;
    void *pfn_0x18;
    void *_IsolationAwarePrivatezlybNQyVOeNeln_4_0x1c;
    void *pfn_0x20;
};

typedef struct RefCountBaseMultiThreaded RefCountBaseMultiThreaded, *PRefCountBaseMultiThreaded;

struct RefCountBaseMultiThreaded { /* PlaceHolder Structure */
};

typedef ACCESS_MASK REGSAM;

typedef enum RenderFormat {
} RenderFormat;

typedef struct ResourceString ResourceString, *PResourceString;

struct ResourceString { /* PlaceHolder Structure */
};

typedef struct ResourceStringFormat ResourceStringFormat, *PResourceStringFormat;

struct ResourceStringFormat { /* PlaceHolder Structure */
};

typedef enum RESTRICTIONS {
    REST_NONE=0,
    REST_NORUN=1,
    REST_NOCLOSE=2,
    REST_NOSAVESET=4,
    REST_NOFILEMENU=8,
    REST_NOSETFOLDERS=16,
    REST_NOSETTASKBAR=32,
    REST_NODESKTOP=64,
    REST_NOFIND=128,
    REST_NODRIVES=256,
    REST_NODRIVEAUTORUN=512,
    REST_NODRIVETYPEAUTORUN=1024,
    REST_NONETHOOD=2048,
    REST_STARTBANNER=4096,
    REST_RESTRICTRUN=8192,
    REST_NOPRINTERTABS=16384,
    REST_NOPRINTERDELETE=32768,
    REST_NOPRINTERADD=65536,
    REST_NOSTARTMENUSUBFOLDERS=131072,
    REST_MYDOCSONNET=262144,
    REST_NOEXITTODOS=524288,
    REST_ENFORCESHELLEXTSECURITY=1048576,
    REST_LINKRESOLVEIGNORELINKINFO=2097152,
    REST_NOCOMMONGROUPS=4194304,
    REST_SEPARATEDESKTOPPROCESS=8388608,
    REST_NOWEB=16777216,
    REST_NOTRAYCONTEXTMENU=33554432,
    REST_NOVIEWCONTEXTMENU=67108864,
    REST_NONETCONNECTDISCONNECT=134217728,
    REST_STARTMENULOGOFF=268435456,
    REST_NOSETTINGSASSIST=536870912,
    REST_NOINTERNETICON=1073741825,
    REST_NORECENTDOCSHISTORY=1073741826,
    REST_NORECENTDOCSMENU=1073741827,
    REST_NOACTIVEDESKTOP=1073741828,
    REST_NOACTIVEDESKTOPCHANGES=1073741829,
    REST_NOFAVORITESMENU=1073741830,
    REST_CLEARRECENTDOCSONEXIT=1073741831,
    REST_CLASSICSHELL=1073741832,
    REST_NOCUSTOMIZEWEBVIEW=1073741833,
    REST_NOHTMLWALLPAPER=1073741840,
    REST_NOCHANGINGWALLPAPER=1073741841,
    REST_NODESKCOMP=1073741842,
    REST_NOADDDESKCOMP=1073741843,
    REST_NODELDESKCOMP=1073741844,
    REST_NOCLOSEDESKCOMP=1073741845,
    REST_NOCLOSE_DRAGDROPBAND=1073741846,
    REST_NOMOVINGBAND=1073741847,
    REST_NOEDITDESKCOMP=1073741848,
    REST_NORESOLVESEARCH=1073741849,
    REST_NORESOLVETRACK=1073741850,
    REST_FORCECOPYACLWITHFILE=1073741851,
    REST_NOLOGO3CHANNELNOTIFY=1073741852,
    REST_NOFORGETSOFTWAREUPDATE=1073741853,
    REST_NOSETACTIVEDESKTOP=1073741854,
    REST_NOUPDATEWINDOWS=1073741855,
    REST_NOCHANGESTARMENU=1073741856,
    REST_NOFOLDEROPTIONS=1073741857,
    REST_HASFINDCOMPUTERS=1073741858,
    REST_INTELLIMENUS=1073741859,
    REST_RUNDLGMEMCHECKBOX=1073741860,
    REST_ARP_ShowPostSetup=1073741861,
    REST_NOCSC=1073741862,
    REST_NOCONTROLPANEL=1073741863,
    REST_ENUMWORKGROUP=1073741864,
    REST_ARP_NOARP=1073741865,
    REST_ARP_NOREMOVEPAGE=1073741866,
    REST_ARP_NOADDPAGE=1073741867,
    REST_ARP_NOWINSETUPPAGE=1073741868,
    REST_GREYMSIADS=1073741869,
    REST_NOCHANGEMAPPEDDRIVELABEL=1073741870,
    REST_NOCHANGEMAPPEDDRIVECOMMENT=1073741871,
    REST_MaxRecentDocs=1073741872,
    REST_NONETWORKCONNECTIONS=1073741873,
    REST_FORCESTARTMENULOGOFF=1073741874,
    REST_NOWEBVIEW=1073741875,
    REST_NOCUSTOMIZETHISFOLDER=1073741876,
    REST_NOENCRYPTION=1073741877,
    REST_DONTSHOWSUPERHIDDEN=1073741879,
    REST_NOSHELLSEARCHBUTTON=1073741880,
    REST_NOHARDWARETAB=1073741881,
    REST_NORUNASINSTALLPROMPT=1073741882,
    REST_PROMPTRUNASINSTALLNETPATH=1073741883,
    REST_NOMANAGEMYCOMPUTERVERB=1073741884,
    REST_DISALLOWRUN=1073741886,
    REST_NOWELCOMESCREEN=1073741887,
    REST_RESTRICTCPL=1073741888,
    REST_DISALLOWCPL=1073741889,
    REST_NOSMBALLOONTIP=1073741890,
    REST_NOSMHELP=1073741891,
    REST_NOWINKEYS=1073741892,
    REST_NOENCRYPTONMOVE=1073741893,
    REST_NOLOCALMACHINERUN=1073741894,
    REST_NOCURRENTUSERRUN=1073741895,
    REST_NOLOCALMACHINERUNONCE=1073741896,
    REST_NOCURRENTUSERRUNONCE=1073741897,
    REST_FORCEACTIVEDESKTOPON=1073741898,
    REST_NOVIEWONDRIVE=1073741900,
    REST_NOSMMYDOCS=1073741903,
    REST_ALLOWLEGACYWEBVIEW=1073741955,
    REST_ARP_DONTGROUPPATCHES=1073741996,
    REST_ARP_NOCHOOSEPROGRAMSPAGE=1073741997,
    REST_NODISCONNECT=1090519041,
    REST_NOSECURITY=1090519042,
    REST_NOFILEASSOCIATE=1090519043
} RESTRICTIONS;

typedef struct _RGNDATA RGNDATA;

typedef struct RoundRectPath RoundRectPath, *PRoundRectPath;

struct RoundRectPath { /* PlaceHolder Structure */
};


typedef size_t rsize_t;

typedef struct _s__RTTICompleteObjectLocator RTTICompleteObjectLocator;

typedef struct SafeInt_unsigned_int64 SafeInt_unsigned_int64, *PSafeInt_unsigned_int64;

struct SafeInt_unsigned_int64 { /* PlaceHolder Structure */
};

typedef struct SaveValue_bool SaveValue_bool, *PSaveValue_bool;

struct SaveValue_bool { /* PlaceHolder Structure */
};

typedef struct SelfVariant SelfVariant, *PSelfVariant;

struct SelfVariant { /* PlaceHolder Structure */
};

typedef struct SetOnExit_bool SetOnExit_bool, *PSetOnExit_bool;

struct SetOnExit_bool { /* PlaceHolder Structure */
};

typedef struct SetPageUnitAndRestore SetPageUnitAndRestore, *PSetPageUnitAndRestore;

struct SetPageUnitAndRestore { /* PlaceHolder Structure */
};

typedef struct SetPixelOffsetModeAndRestore SetPixelOffsetModeAndRestore, *PSetPixelOffsetModeAndRestore;

struct SetPixelOffsetModeAndRestore { /* PlaceHolder Structure */
};

typedef struct SetSmoothingModeAndRestore SetSmoothingModeAndRestore, *PSetSmoothingModeAndRestore;

struct SetSmoothingModeAndRestore { /* PlaceHolder Structure */
};

typedef ULONG SFGAOF;

typedef struct SH_void_SH_HANDLE SH_void_SH_HANDLE, *PSH_void_SH_HANDLE;

struct SH_void_SH_HANDLE { /* PlaceHolder Structure */
};

typedef struct _SHChangeNotifyEntry SHChangeNotifyEntry;


typedef DWORD SHCT_FLAGS;

typedef struct ShellEasel ShellEasel, *PShellEasel;

struct ShellEasel { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x20[24];
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
};

typedef struct ShellEaselDropTarget ShellEaselDropTarget, *PShellEaselDropTarget;

struct ShellEaselDropTarget { /* PlaceHolder Structure */
    undefined1 pad_0x0[48];
    undefined8 field_0x30;
    undefined8 field_0x38;
};

typedef struct ShellEaselRunHelper ShellEaselRunHelper, *PShellEaselRunHelper;

struct ShellEaselRunHelper { /* PlaceHolder Structure */
};

typedef struct ShellHost ShellHost, *PShellHost;

struct ShellHost { /* PlaceHolder Structure */
    undefined1 pad_0x0[48];
    undefined8 field_0x30;
};

typedef struct ShellImagePhodeo ShellImagePhodeo, *PShellImagePhodeo;

struct ShellImagePhodeo { /* PlaceHolder Structure */
};

typedef struct ShellItemExistenceChecker ShellItemExistenceChecker, *PShellItemExistenceChecker;

struct ShellItemExistenceChecker { /* PlaceHolder Structure */
};

typedef struct ShellItemWatcher ShellItemWatcher, *PShellItemWatcher;

struct ShellItemWatcher { /* PlaceHolder Structure */
};

typedef struct ShellItemWatcherCookie ShellItemWatcherCookie, *PShellItemWatcherCookie;

struct ShellItemWatcherCookie { /* PlaceHolder Structure */
};

typedef struct ShellListIterator ShellListIterator, *PShellListIterator;

struct ShellListIterator { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[24];
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined1 pad_0x48[16];
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined8 field_0xb0;
    undefined8 field_0xb8;
    undefined8 field_0xc0;
    undefined8 field_0xc8;
    undefined8 field_0xd0;
    undefined8 field_0xd8;
    undefined8 field_0xe0;
    undefined8 field_0xe8;
};

typedef struct ShellListManager ShellListManager, *PShellListManager;

struct ShellListManager { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined1 pad_0x18[24];
    undefined8 field_0x30;
    undefined1 pad_0x38[2128];
    undefined8 field_0x888;
};

typedef struct ShellPhodeo ShellPhodeo, *PShellPhodeo;

struct ShellPhodeo { /* PlaceHolder Structure */
    undefined1 pad_0x0[32];
    undefined8 field_0x20;
    undefined8 dup_field_0x20_8000;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
};

typedef struct ShellVideoPhodeo ShellVideoPhodeo, *PShellVideoPhodeo;

struct ShellVideoPhodeo { /* PlaceHolder Structure */
};

typedef struct _SHFILEINFOW SHFILEINFOW;

typedef DWORD SHGDNF;

typedef struct ShowFocusSetter ShowFocusSetter, *PShowFocusSetter;

struct ShowFocusSetter { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct SimpleSlideshowDisplay SimpleSlideshowDisplay, *PSimpleSlideshowDisplay;

struct SimpleSlideshowDisplay { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x20[8];
    undefined8 field_0x20;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined1 pad_0x40[24];
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
};

typedef struct SLibInfo SLibInfo, *PSLibInfo;

struct SLibInfo { /* PlaceHolder Structure */
};

typedef struct SlideshowBackgroundWindow SlideshowBackgroundWindow, *PSlideshowBackgroundWindow;

typedef struct SlideshowBackgroundWindow_vtbl SlideshowBackgroundWindow_vtbl, *PSlideshowBackgroundWindow_vtbl;

struct SlideshowBackgroundWindow { /* PlaceHolder Structure */
    struct SlideshowBackgroundWindow_vtbl *vftable;
};

struct SlideshowBackgroundWindow_vtbl {
    void *ProcessWindowMessage;
    void *_scalar_deleting_destructor_;
    void *GetWindowProc;
    void *OnFinalMessage;
};

typedef struct SlideshowFrameWindow SlideshowFrameWindow, *PSlideshowFrameWindow;

struct SlideshowFrameWindow { /* PlaceHolder Structure */
    undefined1 pad_0x0[24];
    undefined8 field_0x20;
    undefined8 dup_field_0x20_8078;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined1 pad_0x58[16];
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined1 pad_0x90[16];
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined8 field_0xb0;
    undefined8 field_0xb8;
    undefined8 field_0xc0;
    undefined8 field_0xc8;
    undefined8 field_0xd0;
    undefined8 field_0xd8;
};

typedef struct SlideshowModeControl SlideshowModeControl, *PSlideshowModeControl;

struct SlideshowModeControl { /* PlaceHolder Structure */
    undefined1 pad_0x0[24];
    undefined1 pad_0x20[40];
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
};

typedef struct SlideshowUserInterface SlideshowUserInterface, *PSlideshowUserInterface;

struct SlideshowUserInterface { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x20;
    undefined8 dup_field_0x20_8122;
    undefined1 pad_0x30[16];
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
};

typedef struct SmartCoInit SmartCoInit, *PSmartCoInit;

struct SmartCoInit { /* PlaceHolder Structure */
};

typedef struct SmartEngineSuspend SmartEngineSuspend, *PSmartEngineSuspend;

struct SmartEngineSuspend { /* PlaceHolder Structure */
};

typedef struct SmartFontCacheEntry SmartFontCacheEntry, *PSmartFontCacheEntry;

struct SmartFontCacheEntry { /* PlaceHolder Structure */
};

typedef struct SmartLockBits SmartLockBits, *PSmartLockBits;

struct SmartLockBits { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;

    undefined8 GhidraSub;

    undefined8 field_0x18;};

typedef struct SmartMenu SmartMenu, *PSmartMenu;

struct SmartMenu { /* PlaceHolder Structure */

    undefined8 field_0x18;
};

typedef struct SmartStgMedium SmartStgMedium, *PSmartStgMedium;

struct SmartStgMedium { /* PlaceHolder Structure */
};

typedef struct SmartStreamTimer SmartStreamTimer, *PSmartStreamTimer;

struct SmartStreamTimer { /* PlaceHolder Structure */
};

typedef struct SmartViewNavSettings SmartViewNavSettings, *PSmartViewNavSettings;

struct SmartViewNavSettings { /* PlaceHolder Structure */
};

typedef enum SmoothingMode {
} SmoothingMode;

typedef LPOLESTR *GhidraSNB;

typedef struct SolidBrush SolidBrush, *PSolidBrush;

struct SolidBrush { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;

    undefined8 GhidraSub;
};

typedef struct SP_unsigned_char_class_SP_HLOCAL_unsigned_char SP_unsigned_char_class_SP_HLOCAL_unsigned_char, *PSP_unsigned_char_class_SP_HLOCAL_unsigned_char;

struct SP_unsigned_char_class_SP_HLOCAL_unsigned_char { /* PlaceHolder Structure */
};

typedef struct SP_unsigned_char_SP_HLOCAL_unsigned_char SP_unsigned_char_SP_HLOCAL_unsigned_char, *PSP_unsigned_char_SP_HLOCAL_unsigned_char;

struct SP_unsigned_char_SP_HLOCAL_unsigned_char { /* PlaceHolder Structure */
};

typedef struct SP_unsigned_char_SP_MEM_unsigned_char SP_unsigned_char_SP_MEM_unsigned_char, *PSP_unsigned_char_SP_MEM_unsigned_char;

struct SP_unsigned_char_SP_MEM_unsigned_char { /* PlaceHolder Structure */
};

typedef struct SP_unsigned_long_class_SP_MEM_unsigned_long SP_unsigned_long_class_SP_MEM_unsigned_long, *PSP_unsigned_long_class_SP_MEM_unsigned_long;

struct SP_unsigned_long_class_SP_MEM_unsigned_long { /* PlaceHolder Structure */
};

typedef struct SP_unsigned_long_SP_MEM_unsigned_long SP_unsigned_long_SP_MEM_unsigned_long, *PSP_unsigned_long_SP_MEM_unsigned_long;

struct SP_unsigned_long_SP_MEM_unsigned_long { /* PlaceHolder Structure */
};

typedef enum SplitArrowMode {
} SplitArrowMode;

typedef struct SplitButtonEx SplitButtonEx, *PSplitButtonEx;

struct SplitButtonEx { /* PlaceHolder Structure */
    undefined1 pad_0x0[48];
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined1 pad_0x40[24];
    undefined8 field_0x58;
    undefined1 pad_0x60[8];
    undefined8 field_0x68;
    undefined1 pad_0x70[16];
    undefined8 field_0x80;
    undefined1 pad_0x88[248];
    undefined8 field_0x180;
    undefined8 field_0x188;
    undefined8 field_0x190;
    undefined8 field_0x198;
    undefined8 field_0x1a0;
    undefined8 field_0x1a8;
    undefined8 field_0x1b0;
};

typedef struct SplitButtonInfo SplitButtonInfo, *PSplitButtonInfo;

struct SplitButtonInfo { /* PlaceHolder Structure */
};

typedef enum SplitMode {
} SplitMode;

typedef enum SqmHelpEntryPoint {
} SqmHelpEntryPoint;

typedef struct SqmTuple SqmTuple, *PSqmTuple;

struct SqmTuple { /* PlaceHolder Structure */
};

typedef struct tagSTATDATA tagSTATDATA, *PtagSTATDATA;

typedef struct tagSTATDATA STATDATA;

struct tagSTATDATA {
    FORMATETC formatetc;
    DWORD advf;
    struct IAdviseSink *pAdvSink;
    DWORD dwConnection;
};

typedef struct StaticTextEx StaticTextEx, *PStaticTextEx;

typedef struct StaticTextEx_vtbl StaticTextEx_vtbl, *PStaticTextEx_vtbl;

struct StaticTextEx { /* PlaceHolder Structure */
    struct StaticTextEx_vtbl *vftable;
    undefined field_0x14;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field_0x2c;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined field13_0x10;
    undefined field14_0x11;
    undefined field15_0x12;
    undefined field16_0x13;
    undefined field17_0x14;
    undefined field18_0x15;
    undefined field19_0x16;
    undefined field20_0x17;
    undefined8 dup_field_0x14_8294;
    undefined8 field_0x20;
    undefined8 dup_field_0x20_8296;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;

    undefined8 field_0x18;

    undefined8 field_0x4;
    undefined8 field_0x28;};

struct StaticTextEx_vtbl {
    void *ProcessWindowMessage;
    void *_vector_deleting_destructor_;
    void *GetWindowProc;
    void *OnFinalMessage;
    void *PaintBackground;
    void *PaintContent;

    undefined8 field_0x28;

    undefined8 field_0x4;};

typedef struct StaticTextExTransparentBack_PaneStaticText StaticTextExTransparentBack_PaneStaticText, *PStaticTextExTransparentBack_PaneStaticText;

typedef struct StaticTextExTransparentBack_PaneStaticText_vtbl StaticTextExTransparentBack_PaneStaticText_vtbl, *PStaticTextExTransparentBack_PaneStaticText_vtbl;

struct StaticTextExTransparentBack_PaneStaticText { /* PlaceHolder Structure */
    struct StaticTextExTransparentBack_PaneStaticText_vtbl *vftable;
    undefined field_0x14;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field_0x2c;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined field13_0x10;
    undefined field14_0x11;
    undefined field15_0x12;
    undefined field16_0x13;
    undefined field17_0x14;
    undefined field18_0x15;
    undefined field19_0x16;
    undefined field20_0x17;
    undefined field21_0x18;
    undefined field22_0x19;
    undefined field23_0x1a;
    undefined field24_0x1b;
    undefined field25_0x1c;
    undefined field26_0x1d;
    undefined field27_0x1e;
    undefined field28_0x1f;
    undefined field29_0x20;
    undefined field30_0x21;
    undefined field31_0x22;
    undefined field32_0x23;
    undefined field33_0x24;
    undefined field34_0x25;
    undefined field35_0x26;
    undefined field36_0x27;
    undefined field37_0x28;
    undefined field38_0x29;
    undefined field39_0x2a;
    undefined field40_0x2b;
    undefined field41_0x2c;
    undefined field42_0x2d;
    undefined field43_0x2e;
    undefined field44_0x2f;
    undefined field45_0x30;
    undefined field46_0x31;
    undefined field47_0x32;
    undefined field48_0x33;
    undefined field49_0x34;
    undefined field50_0x35;
    undefined field51_0x36;
    undefined field52_0x37;
    undefined field53_0x38;
    undefined field54_0x39;
    undefined field55_0x3a;
    undefined field56_0x3b;
    undefined field57_0x3c;
    undefined field58_0x3d;
    undefined field59_0x3e;
    undefined field60_0x3f;
    undefined field61_0x40;
    undefined field62_0x41;
    undefined field63_0x42;
    undefined field64_0x43;
    undefined field65_0x44;
    undefined field66_0x45;
    undefined field67_0x46;
    undefined field68_0x47;
    undefined field69_0x48;
    undefined field70_0x49;
    undefined field71_0x4a;
    undefined field72_0x4b;
    undefined field73_0x4c;
    undefined field74_0x4d;
    undefined field75_0x4e;
    undefined field76_0x4f;
    undefined field77_0x50;
    undefined field78_0x51;
    undefined field79_0x52;
    undefined field80_0x53;
    undefined field81_0x54;
    undefined field82_0x55;
    undefined field83_0x56;
    undefined field84_0x57;
    undefined field85_0x58;
    undefined field86_0x59;
    undefined field87_0x5a;
    undefined field88_0x5b;
    undefined field89_0x5c;
    undefined field90_0x5d;
    undefined field91_0x5e;
    undefined field92_0x5f;
    undefined field93_0x60;
    undefined field94_0x61;
    undefined field95_0x62;
    undefined field96_0x63;
    undefined field97_0x64;
    undefined field98_0x65;
    undefined field99_0x66;
    undefined field100_0x67;
    undefined field101_0x68;
    undefined field102_0x69;
    undefined field103_0x6a;
    undefined field104_0x6b;
    undefined field105_0x6c;
    undefined field106_0x6d;
    undefined field107_0x6e;
    undefined field108_0x6f;
    undefined8 field_0x70;

    undefined8 field_0x4;
};

struct StaticTextExTransparentBack_PaneStaticText_vtbl {
    void *ProcessWindowMessage;
    void *_vector_deleting_destructor_;
    void *GetWindowProc;
    void *OnFinalMessage;
    void *PaintBackground;
    void *PaintContent;
};

typedef struct tagSTATSTG tagSTATSTG, *PtagSTATSTG;

typedef struct tagSTATSTG STATSTG;

typedef union _ULARGE_INTEGER ULARGE_INTEGER;

struct tagSTATSTG {
    LPOLESTR pwcsName;
    DWORD type;
    ULARGE_INTEGER cbSize;
    FILETIME mtime;
    FILETIME ctime;
    FILETIME atime;
    DWORD grfMode;
    DWORD grfLocksSupported;
    CLSID clsid;
    DWORD grfStateBits;
    DWORD reserved;
};

typedef enum Status {
} Status;

typedef struct String String, *PString;

struct String { /* PlaceHolder Structure */
    String() {} template <typename... A> String(A...) {}
};

typedef enum StringAlignment {
} StringAlignment;

typedef enum StringDigitSubstitute {
} StringDigitSubstitute;

typedef struct stringdispid stringdispid, *Pstringdispid;

struct stringdispid { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct StringFileInfo StringFileInfo, *PStringFileInfo;

struct StringFileInfo {
    word wLength;
    word wValueLength;
    word wType;
};

typedef struct StringFormat StringFormat, *PStringFormat;

struct StringFormat { /* PlaceHolder Structure */
};

typedef struct StringInfo StringInfo, *PStringInfo;

struct StringInfo {
    word wLength;
    word wValueLength;
    word wType;
};

typedef struct StringLinkedList StringLinkedList, *PStringLinkedList;

struct StringLinkedList { /* PlaceHolder Structure */
};

typedef struct StringTable StringTable, *PStringTable;

struct StringTable {
    word wLength;
    word wValueLength;
    word wType;
};

typedef struct _STRRET STRRET;

typedef wchar_t *STRSAFE_LPWSTR;

typedef wchar_t *STRSAFE_PCNZWCH;

typedef struct SupportedFileTypes SupportedFileTypes, *PSupportedFileTypes;

struct SupportedFileTypes { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[2088];
    undefined8 field_0x838;
};

typedef enum tagSYSKIND {
    SYS_WIN16=0,
    SYS_WIN32=1,
    SYS_MAC=2,
    SYS_WIN64=3
} tagSYSKIND;

typedef enum tagSYSKIND SYSKIND;

typedef struct SystemCursorT_32514 SystemCursorT_32514, *PSystemCursorT_32514;

struct SystemCursorT_32514 { /* PlaceHolder Structure */
};

typedef struct _SYSTEMTIME SYSTEMTIME;

typedef struct tagCREATESTRUCTW tagCREATESTRUCTW, *PtagCREATESTRUCTW;

struct tagCREATESTRUCTW { /* PlaceHolder Structure */
};

typedef struct tagHELPINFO tagHELPINFO, *PtagHELPINFO;

struct tagHELPINFO { /* PlaceHolder Structure */
};

typedef struct tagLOGFONTW tagLOGFONTW, *PtagLOGFONTW;

struct tagLOGFONTW {
    LONG lfHeight;
    LONG lfWidth;
    LONG lfEscapement;
    LONG lfOrientation;
    LONG lfWeight;
    BYTE lfItalic;
    BYTE lfUnderline;
    BYTE lfStrikeOut;
    BYTE lfCharSet;
    BYTE lfOutPrecision;
    BYTE lfClipPrecision;
    BYTE lfQuality;
    BYTE lfPitchAndFamily;
    WCHAR lfFaceName[32];
};

typedef struct tagNMHDR tagNMHDR, *PtagNMHDR;

struct tagNMHDR {
    HWND hwndFrom;
    UINT_PTR idFrom;
    UINT code;
};

typedef struct tagPROFILE tagPROFILE, *PtagPROFILE;

struct tagPROFILE {
    DWORD dwSize;
    DWORD dwFlags;
    LPWSTR lpSZName;
    LPWSTR lpFriendlyName;
};

typedef struct tagSIZE tagSIZE, *PtagSIZE;

struct tagSIZE {
    LONG cx;
    LONG cy;
    tagSIZE() {} template <typename... A> tagSIZE(A...) {}
};

typedef struct tagTLIBATTR tagTLIBATTR, *PtagTLIBATTR;

struct tagTLIBATTR {
    GUID guid;
    LCID lcid;
    SYSKIND syskind;
    WORD wMajorVerNum;
    WORD wMinorVerNum;
    WORD wLibFlags;
};

typedef struct tagTOOLINFOW tagTOOLINFOW, *PtagTOOLINFOW;

struct tagTOOLINFOW {
    UINT cbSize;
    UINT uFlags;
    HWND hwnd;
    UINT_PTR uId;
    RECT rect;
    HINSTANCE hinst;
    LPWSTR lpszText;
    LPARAM lParam;
    int iImage;
};

typedef struct tagTYPEATTR tagTYPEATTR, *PtagTYPEATTR;



struct tagTYPEATTR {
    GUID guid;
    LCID lcid;
    DWORD dwReserved;
    MEMBERID memidConstructor;
    MEMBERID memidDestructor;
    LPOLESTR lpstrSchema;
    ULONG cbSizeInstance;
    TYPEKIND typekind;
    WORD cFuncs;
    WORD cVars;
    WORD cImplTypes;
    WORD cbSizeVft;
    WORD cbAlignment;
    WORD wTypeFlags;
    WORD wMajorVerNum;
    WORD wMinorVerNum;
    TYPEDESC tdescAlias;
    IDLDESC idldescType;
};

typedef struct tagWINDOWPLACEMENT tagWINDOWPLACEMENT, *PtagWINDOWPLACEMENT;

struct tagWINDOWPLACEMENT {
    UINT length;
    UINT flags;
    UINT showCmd;
    POINT ptMinPosition;
    POINT ptMaxPosition;
    RECT rcNormalPosition;
};

typedef struct TaskModelState TaskModelState, *PTaskModelState;

struct TaskModelState { /* PlaceHolder Structure */
    undefined1 pad_0x0[48];
    undefined8 field_0x30;
};

typedef enum TaskState {
} TaskState;

typedef struct TempFile TempFile, *PTempFile;

typedef struct TempFile_vtbl TempFile_vtbl, *PTempFile_vtbl;

struct TempFile { /* PlaceHolder Structure */
    struct TempFile_vtbl *vftable;
    undefined field_0x14;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;

    undefined8 field_0x4;};

struct TempFile_vtbl {
    void *_scalar_deleting_destructor_;
    void *SetPath;
    void *OpenImpl;
    void *pfn_0xc;
};

typedef struct TextureBrush TextureBrush, *PTextureBrush;

struct TextureBrush { /* PlaceHolder Structure */
};

typedef struct ThemedImageResource ThemedImageResource, *PThemedImageResource;

struct ThemedImageResource { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct Thread Thread, *PThread;

typedef struct Thread_vtbl Thread_vtbl, *PThread_vtbl;

struct Thread { /* PlaceHolder Structure */
    struct Thread_vtbl *vftable;
    undefined field_0x14;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;

    undefined8 field_0x4;
};

struct Thread_vtbl {
    void *_vector_deleting_destructor_;
    void *__o__purecall;
};

typedef struct _s_ThrowInfo ThrowInfo;

typedef void (*TIMERPROC)(HWND, UINT, UINT_PTR, DWORD);

typedef struct tagTLIBATTR TLIBATTR;

typedef struct TopLevelWindowCompositionHelper TopLevelWindowCompositionHelper, *PTopLevelWindowCompositionHelper;

struct TopLevelWindowCompositionHelper { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct TransparentBackControlBase_NavigationBar TransparentBackControlBase_NavigationBar, *PTransparentBackControlBase_NavigationBar;

struct TransparentBackControlBase_NavigationBar { /* PlaceHolder Structure */
};

typedef struct TransparentBackControlBase_UIControls_BitMapOnlyButtonTransparentBack TransparentBackControlBase_UIControls_BitMapOnlyButtonTransparentBack, *PTransparentBackControlBase_UIControls_BitMapOnlyButtonTransparentBack;

struct TransparentBackControlBase_UIControls_BitMapOnlyButtonTransparentBack { /* PlaceHolder Structure */
};

typedef struct TransparentBackControlBase_UIControls_ButtonExTransparentBack_CommandBarButton TransparentBackControlBase_UIControls_ButtonExTransparentBack_CommandBarButton, *PTransparentBackControlBase_UIControls_ButtonExTransparentBack_CommandBarButton;

struct TransparentBackControlBase_UIControls_ButtonExTransparentBack_CommandBarButton { /* PlaceHolder Structure */
};

typedef struct TransparentBackControlBase_UIControls_ButtonExTransparentBack_NavBarBitMapOnlyButton TransparentBackControlBase_UIControls_ButtonExTransparentBack_NavBarBitMapOnlyButton, *PTransparentBackControlBase_UIControls_ButtonExTransparentBack_NavBarBitMapOnlyButton;

struct TransparentBackControlBase_UIControls_ButtonExTransparentBack_NavBarBitMapOnlyButton { /* PlaceHolder Structure */
};

typedef struct TransparentBackControlBase_UIControls_StaticTextExTransparentBack_PaneStaticText TransparentBackControlBase_UIControls_StaticTextExTransparentBack_PaneStaticText, *PTransparentBackControlBase_UIControls_StaticTextExTransparentBack_PaneStaticText;

struct TransparentBackControlBase_UIControls_StaticTextExTransparentBack_PaneStaticText { /* PlaceHolder Structure */
};

typedef struct TryFastLockLayerShared TryFastLockLayerShared, *PTryFastLockLayerShared;

struct TryFastLockLayerShared { /* PlaceHolder Structure */
};

typedef struct TweakerDisplay TweakerDisplay, *PTweakerDisplay;

struct TweakerDisplay { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x20;
    undefined8 dup_field_0x20_8741;
    undefined1 pad_0x30[8];
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined1 pad_0x68[24];
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined8 field_0xb0;
    undefined8 field_0xb8;
    undefined8 field_0xc0;
    undefined8 field_0xc8;
};

typedef struct TweakerModeControl TweakerModeControl, *PTweakerModeControl;

struct TweakerModeControl { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined1 pad_0x18[48];
    undefined8 field_0x48;
    undefined1 pad_0x50[8];
    undefined8 field_0x58;
    undefined1 pad_0x60[88];
    undefined8 field_0xb8;
};

typedef struct type_info type_info, *Ptype_info;

struct type_info { /* PlaceHolder Class Structure */
};

typedef struct tagTYPEATTR TYPEATTR;

typedef enum TypeOfButton {
} TypeOfButton;

typedef enum TypeOfModularWindowClient {
} TypeOfModularWindowClient;

typedef enum TypeOfPhodeoSource {
} TypeOfPhodeoSource;

typedef BOOL (*UILANGUAGE_ENUMPROCW)(LPWSTR, LONG_PTR);

typedef enum Unit {
} Unit;

typedef char *va_list;

typedef struct Var Var, *PVar;

struct Var {
    word wLength;
    word wValueLength;
    word wType;
};

typedef struct VarFileInfo VarFileInfo, *PVarFileInfo;

struct VarFileInfo {
    word wLength;
    word wValueLength;
    word wType;
};

typedef enum VERB_TYPE {
} VERB_TYPE;

typedef struct VerbThreadProc VerbThreadProc, *PVerbThreadProc;

typedef struct VerbThreadProc_vtbl VerbThreadProc_vtbl, *PVerbThreadProc_vtbl;

struct VerbThreadProc { /* PlaceHolder Structure */
    struct VerbThreadProc_vtbl *vftable;
    undefined field_0x14;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 dup_field_0x14_8829;
    undefined8 field_0x20;
};

struct VerbThreadProc_vtbl {
    void *AddRef;
    void *Release;
    void *__o__purecall;
    void *__o__purecall_0xc;
    void *__o__purecall_0x10;
    void *__o__purecall_0x14;
    void *_scalar_deleting_destructor_;
};

typedef struct VS_VERSION_INFO VS_VERSION_INFO, *PVS_VERSION_INFO;

struct VS_VERSION_INFO {
    word StructLength;
    word ValueLength;
    word StructType;
    wchar16 Info[16];
    byte Padding[2];
    dword Signature;
    word StructVersion[2];
    word FileVersion[4];
    word ProductVersion[4];
    dword FileFlagsMask[2];
    dword FileFlags;
    dword FileOS;
    dword FileType;
    dword FileSubtype;
    dword FileTimestamp;
};

typedef enum WaitStatus {
} WaitStatus;

typedef struct WantWmMouseLeave WantWmMouseLeave, *PWantWmMouseLeave;

struct WantWmMouseLeave { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef enum WICBitmapTransformOptions {
} WICBitmapTransformOptions;

typedef struct Window_SlideshowFrameWindow_10_UIBase_Acc_NameNonMnemonicWindowText Window_SlideshowFrameWindow_10_UIBase_Acc_NameNonMnemonicWindowText, *PWindow_SlideshowFrameWindow_10_UIBase_Acc_NameNonMnemonicWindowText;

struct Window_SlideshowFrameWindow_10_UIBase_Acc_NameNonMnemonicWindowText { /* PlaceHolder Structure */
};

typedef struct Window_UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText Window_UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText, *PWindow_UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText;

struct Window_UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText { /* PlaceHolder Structure */
};

typedef struct WindowBase WindowBase, *PWindowBase;

struct WindowBase { /* PlaceHolder Structure */
};

typedef struct WindowChildless_UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText WindowChildless_UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText, *PWindowChildless_UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText;

struct WindowChildless_UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText { /* PlaceHolder Structure */
};

typedef struct tagWINDOWPLACEMENT WINDOWPLACEMENT;

typedef struct WindowPositionHelper WindowPositionHelper, *PWindowPositionHelper;

struct WindowPositionHelper { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x20;
};

typedef struct WindowRoot_SlideshowFrameWindow WindowRoot_SlideshowFrameWindow, *PWindowRoot_SlideshowFrameWindow;

struct WindowRoot_SlideshowFrameWindow { /* PlaceHolder Structure */
};

typedef struct WindowRoot_UIControls_ButtonEx WindowRoot_UIControls_ButtonEx, *PWindowRoot_UIControls_ButtonEx;

struct WindowRoot_UIControls_ButtonEx { /* PlaceHolder Structure */
};

typedef struct WmPaintBufferedPainter_GdipUtil_BufferedPainter WmPaintBufferedPainter_GdipUtil_BufferedPainter, *PWmPaintBufferedPainter_GdipUtil_BufferedPainter;

struct WmPaintBufferedPainter_GdipUtil_BufferedPainter { /* PlaceHolder Structure */
    undefined1 pad_0x0[48];
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
};

typedef struct WmPaintBufferedPainter_GdipUtil_BufferedPainterOnGlass WmPaintBufferedPainter_GdipUtil_BufferedPainterOnGlass, *PWmPaintBufferedPainter_GdipUtil_BufferedPainterOnGlass;

typedef struct WmPaintBufferedPainter_GdipUtil_BufferedPainterOnGlass_vtbl WmPaintBufferedPainter_GdipUtil_BufferedPainterOnGlass_vtbl, *PWmPaintBufferedPainter_GdipUtil_BufferedPainterOnGlass_vtbl;

struct WmPaintBufferedPainter_GdipUtil_BufferedPainterOnGlass { /* PlaceHolder Structure */
    struct WmPaintBufferedPainter_GdipUtil_BufferedPainterOnGlass_vtbl *vftable;
    undefined field_0x14;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field_0x2c;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined field13_0x10;
    undefined field14_0x11;
    undefined field15_0x12;
    undefined field16_0x13;
    undefined field17_0x14;
    undefined field18_0x15;
    undefined field19_0x16;
    undefined field20_0x17;
    undefined field21_0x18;
    undefined field22_0x19;
    undefined field23_0x1a;
    undefined field24_0x1b;
    undefined field25_0x1c;
    undefined field26_0x1d;
    undefined field27_0x1e;
    undefined field28_0x1f;
    undefined field29_0x20;
    undefined field30_0x21;
    undefined field31_0x22;
    undefined field32_0x23;
    undefined field33_0x24;
    undefined field34_0x25;
    undefined field35_0x26;
    undefined field36_0x27;
    undefined field37_0x28;
    undefined field38_0x29;
    undefined field39_0x2a;
    undefined field40_0x2b;
    undefined field41_0x2c;
    undefined field42_0x2d;
    undefined field43_0x2e;
    undefined field44_0x2f;
    undefined8 field_0x30;

    undefined1 pad_0x0[8];
    };

struct WmPaintBufferedPainter_GdipUtil_BufferedPainterOnGlass_vtbl {
    void *RenderToScreen;
    void *pfn_0x4;

    undefined1 pad_0x0[8];
};

typedef struct WmPaintGraphics WmPaintGraphics, *PWmPaintGraphics;

struct WmPaintGraphics { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[56];
    undefined8 field_0x48;
    undefined8 field_0x50;
};

typedef struct tagWNDCLASSEXW WNDCLASSEXW;

typedef BOOL (*WNDENUMPROC)(HWND, LPARAM);

typedef struct WorkerGarbageCollector WorkerGarbageCollector, *PWorkerGarbageCollector;

struct WorkerGarbageCollector { /* PlaceHolder Structure */
    undefined1 pad_0x0[24];
    undefined8 field_0x20;
    undefined8 dup_field_0x20_9005;
    undefined1 pad_0x30[24];
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined1 pad_0x60[24];
    undefined8 field_0x78;
};

typedef struct tagXFORM XFORM;

/* ---- merged from PhotoAcq types ---- */
typedef struct unnamed_type_m_ReplacementList unnamed_type_m_ReplacementList, *Punnamed_type_m_ReplacementList;
struct unnamed_type_m_ReplacementList { /* PlaceHolder Structure */
};
typedef struct __GENERIC_BINDING_INFO __GENERIC_BINDING_INFO, *P__GENERIC_BINDING_INFO;
typedef void * (*GENERIC_BINDING_ROUTINE)(void *);
typedef void (*GENERIC_UNBIND_ROUTINE)(void *, uchar *);
struct __GENERIC_BINDING_INFO {
    void *pObj;
    uint Size;
    GENERIC_BINDING_ROUTINE pfnBind;
    GENERIC_UNBIND_ROUTINE pfnUnbind;
};
typedef struct _ACL _ACL, *P_ACL;
struct _ACL {
    BYTE AclRevision;
    BYTE Sbz1;
    WORD AclSize;
    WORD AceCount;
    WORD Sbz2;
};
typedef struct _AMMediaType _AMMediaType, *P_AMMediaType;
struct _AMMediaType { /* PlaceHolder Structure */
};
typedef struct _BLENDFUNCTION _BLENDFUNCTION, *P_BLENDFUNCTION;
struct _BLENDFUNCTION { /* PlaceHolder Structure */
};
typedef struct _browseinfoW _browseinfoW, *P_browseinfoW;
typedef int (*BFFCALLBACK)(HWND, UINT, LPARAM, LPARAM);
struct _browseinfoW {
    HWND hwndOwner;
    LPCITEMIDLIST pidlRoot;
    LPWSTR pszDisplayName;
    LPCWSTR lpszTitle;
    UINT ulFlags;
    BFFCALLBACK lpfn;
    LPARAM lParam;
    int iImage;
};
typedef struct _COMM_FAULT_OFFSETS _COMM_FAULT_OFFSETS, *P_COMM_FAULT_OFFSETS;
struct _COMM_FAULT_OFFSETS {
    short CommOffset;
    short FaultOffset;
};
typedef struct _EVENT_DATA_DESCRIPTOR _EVENT_DATA_DESCRIPTOR, *P_EVENT_DATA_DESCRIPTOR;
struct _EVENT_DATA_DESCRIPTOR {
    ULONGLONG Ptr;
    ULONG Size;
    ULONG Reserved;

    undefined8 GhidraSub;
};
typedef struct _EVENT_DESCRIPTOR _EVENT_DESCRIPTOR, *P_EVENT_DESCRIPTOR;
typedef BYTE UCHAR;
struct _EVENT_DESCRIPTOR {
    USHORT Id;
    UCHAR Version;
    UCHAR Channel;
    UCHAR Level;
    UCHAR Opcode;
    USHORT Task;
    ULONGLONG Keyword;
};
typedef struct _EVENT_FILTER_DESCRIPTOR _EVENT_FILTER_DESCRIPTOR, *P_EVENT_FILTER_DESCRIPTOR;
struct _EVENT_FILTER_DESCRIPTOR {
    ULONGLONG Ptr;
    ULONG Size;
    ULONG Type;
};
typedef struct _FULL_PTR_XLAT_TABLES _FULL_PTR_XLAT_TABLES, *P_FULL_PTR_XLAT_TABLES;
typedef enum enum_1636 {
    XLAT_SERVER=1,
    XLAT_CLIENT=2
} enum_1636;
typedef enum enum_1636 XLAT_SIDE;
struct _FULL_PTR_XLAT_TABLES {
    void *RefIdToPointer;
    void *PointerToRefId;
    ulong NextRefId;
    XLAT_SIDE XlatSide;
};
typedef struct _GENERIC_BINDING_ROUTINE_PAIR _GENERIC_BINDING_ROUTINE_PAIR, *P_GENERIC_BINDING_ROUTINE_PAIR;
struct _GENERIC_BINDING_ROUTINE_PAIR {
    GENERIC_BINDING_ROUTINE pfnBind;
    GENERIC_UNBIND_ROUTINE pfnUnbind;
};
typedef enum _IDL_CS_CONVERT {
    IDL_CS_NO_CONVERT=0,
    IDL_CS_IN_PLACE_CONVERT=1,
    IDL_CS_NEW_BUFFER_CONVERT=2
} _IDL_CS_CONVERT;
typedef struct _ITEMID_CHILD _ITEMID_CHILD, *P_ITEMID_CHILD;
struct _ITEMID_CHILD { /* PlaceHolder Structure */
};
typedef struct _ITEMIDLIST_ABSOLUTE _ITEMIDLIST_ABSOLUTE, *P_ITEMIDLIST_ABSOLUTE;
struct _ITEMIDLIST_ABSOLUTE { /* PlaceHolder Structure */
};
typedef struct _ITEMIDLIST_RELATIVE _ITEMIDLIST_RELATIVE, *P_ITEMIDLIST_RELATIVE;
struct _ITEMIDLIST_RELATIVE { /* PlaceHolder Structure */
};
typedef struct _LANG_FONT_INDEX_INFO _LANG_FONT_INDEX_INFO, *P_LANG_FONT_INDEX_INFO;
struct _LANG_FONT_INDEX_INFO { /* PlaceHolder Structure */
};
typedef struct GroupIconResource { } GroupIconResource;
typedef struct IconResource { } IconResource;
typedef struct MUIResource { } MUIResource;
#if 0
#if 0
#if 0
#if 0
typedef struct localeinfo_struct *_locale_t;
#endif
#endif
#endif
#endif
#if 0
#if 0
#if 0
#if 0
typedef struct threadlocaleinfostruct *pthreadlocinfo;
#endif
#endif
#endif
#endif
#if 0
#if 0
#if 0
#if 0
struct localeinfo_struct {
    pthreadlocinfo locinfo;
    pthreadmbcinfo mbcinfo;
};
#endif
#endif
#endif
#endif
#if 0
#if 0
#if 0
#if 0
struct threadlocaleinfostruct {
    int refcount;
    uint lc_codepage;
    uint lc_collate_cp;
    uint lc_time_cp;
    locrefcount lc_category[6];
    int lc_clike;
    int mb_cur_max;
    int *lconv_intl_refcount;
    int *lconv_num_refcount;
    int *lconv_mon_refcount;
    struct lconv *lconv;
    int *ctype1_refcount;
    ushort *ctype1;
    ushort *pctype;
    uchar *pclmap;
    uchar *pcumap;
    struct __lc_time_data *lc_time_curr;
    wchar_t *locale_name[6];
};
#endif
#endif
#endif
#endif
typedef struct _MALLOC_FREE_STRUCT _MALLOC_FREE_STRUCT, *P_MALLOC_FREE_STRUCT;
struct _MALLOC_FREE_STRUCT {
    void * (*pfnAllocate)(size_t);
    void (*pfnFree)(void *);
};
typedef struct _MIDL_SERVER_INFO_ _MIDL_SERVER_INFO_, *P_MIDL_SERVER_INFO_;
typedef struct _MIDL_STUB_DESC _MIDL_STUB_DESC, *P_MIDL_STUB_DESC;
typedef struct _MIDL_STUB_DESC MIDL_STUB_DESC;
typedef MIDL_STUB_DESC *PMIDL_STUB_DESC;
typedef long (*SERVER_ROUTINE)(void);
typedef uchar *PFORMAT_STRING;
typedef struct _MIDL_STUB_MESSAGE _MIDL_STUB_MESSAGE, *P_MIDL_STUB_MESSAGE;
typedef struct _MIDL_STUB_MESSAGE *PMIDL_STUB_MESSAGE;
typedef void (*STUB_THUNK)(PMIDL_STUB_MESSAGE);
typedef struct _RPC_SYNTAX_IDENTIFIER _RPC_SYNTAX_IDENTIFIER, *P_RPC_SYNTAX_IDENTIFIER;
typedef struct _RPC_SYNTAX_IDENTIFIER *PRPC_SYNTAX_IDENTIFIER;
typedef struct _MIDL_SYNTAX_INFO _MIDL_SYNTAX_INFO, *P_MIDL_SYNTAX_INFO;
typedef struct _MIDL_SYNTAX_INFO *PMIDL_SYNTAX_INFO;
typedef union _union_1631 _union_1631, *P_union_1631;
typedef void (*NDR_RUNDOWN)(void *);
typedef struct _GENERIC_BINDING_ROUTINE_PAIR GENERIC_BINDING_ROUTINE_PAIR;
typedef void (*EXPR_EVAL)(struct _MIDL_STUB_MESSAGE *);
typedef struct _XMIT_ROUTINE_QUINTUPLE _XMIT_ROUTINE_QUINTUPLE, *P_XMIT_ROUTINE_QUINTUPLE;
typedef struct _XMIT_ROUTINE_QUINTUPLE XMIT_ROUTINE_QUINTUPLE;
typedef struct _MALLOC_FREE_STRUCT MALLOC_FREE_STRUCT;
typedef struct _COMM_FAULT_OFFSETS COMM_FAULT_OFFSETS;
typedef struct _USER_MARSHAL_ROUTINE_QUADRUPLE _USER_MARSHAL_ROUTINE_QUADRUPLE, *P_USER_MARSHAL_ROUTINE_QUADRUPLE;
typedef struct _USER_MARSHAL_ROUTINE_QUADRUPLE USER_MARSHAL_ROUTINE_QUADRUPLE;
typedef void (*NDR_NOTIFY_ROUTINE)(void);
typedef struct _NDR_CS_ROUTINES _NDR_CS_ROUTINES, *P_NDR_CS_ROUTINES;
typedef struct _NDR_CS_ROUTINES NDR_CS_ROUTINES;
typedef struct _NDR_EXPR_DESC _NDR_EXPR_DESC, *P_NDR_EXPR_DESC;
typedef struct _NDR_EXPR_DESC NDR_EXPR_DESC;
typedef struct _RPC_MESSAGE _RPC_MESSAGE, *P_RPC_MESSAGE;
typedef struct _RPC_MESSAGE *PRPC_MESSAGE;
typedef struct NDR_ALLOC_ALL_NODES_CONTEXT NDR_ALLOC_ALL_NODES_CONTEXT, *PNDR_ALLOC_ALL_NODES_CONTEXT;
typedef struct NDR_POINTER_QUEUE_STATE NDR_POINTER_QUEUE_STATE, *PNDR_POINTER_QUEUE_STATE;
typedef void *I_RPC_HANDLE;
typedef I_RPC_HANDLE RPC_BINDING_HANDLE;
typedef RPC_BINDING_HANDLE handle_t;
typedef struct _struct_1600 _struct_1600, *P_struct_1600;
typedef struct _struct_1600 *NDR_SCONTEXT;
typedef struct IRpcChannelBuffer IRpcChannelBuffer, *PIRpcChannelBuffer;
typedef struct ARRAY_INFO ARRAY_INFO, *PARRAY_INFO;
typedef struct _NDR_ASYNC_MESSAGE _NDR_ASYNC_MESSAGE, *P_NDR_ASYNC_MESSAGE;
typedef struct _NDR_ASYNC_MESSAGE *PNDR_ASYNC_MESSAGE;
typedef struct _NDR_CORRELATION_INFO _NDR_CORRELATION_INFO, *P_NDR_CORRELATION_INFO;
typedef struct _NDR_CORRELATION_INFO *PNDR_CORRELATION_INFO;
typedef struct _RPC_VERSION _RPC_VERSION, *P_RPC_VERSION;
typedef struct _RPC_VERSION RPC_VERSION;
typedef struct _RPC_SYNTAX_IDENTIFIER RPC_SYNTAX_IDENTIFIER;
typedef struct RPC_DISPATCH_TABLE RPC_DISPATCH_TABLE, *PRPC_DISPATCH_TABLE;
typedef struct __GENERIC_BINDING_INFO *PGENERIC_BINDING_INFO;
typedef void (*XMIT_HELPER_ROUTINE)(PMIDL_STUB_MESSAGE);
typedef ulong (*USER_MARSHAL_SIZING_ROUTINE)(ulong *, ulong, void *);
typedef uchar * (*USER_MARSHAL_MARSHALLING_ROUTINE)(ulong *, uchar *, void *);
typedef uchar * (*USER_MARSHAL_UNMARSHALLING_ROUTINE)(ulong *, uchar *, void *);
typedef void (*USER_MARSHAL_FREEING_ROUTINE)(ulong *, void *);
typedef struct _NDR_CS_SIZE_CONVERT_ROUTINES _NDR_CS_SIZE_CONVERT_ROUTINES, *P_NDR_CS_SIZE_CONVERT_ROUTINES;
typedef struct _NDR_CS_SIZE_CONVERT_ROUTINES NDR_CS_SIZE_CONVERT_ROUTINES;
typedef ulong error_status_t;
typedef void (*CS_TAG_GETTING_ROUTINE)(RPC_BINDING_HANDLE, int, ulong *, ulong *, ulong *, error_status_t *);
typedef struct IRpcChannelBufferVtbl IRpcChannelBufferVtbl, *PIRpcChannelBufferVtbl;
typedef void (*RPC_DISPATCH_FUNCTION)(PRPC_MESSAGE);
typedef enum _IDL_CS_CONVERT IDL_CS_CONVERT;
typedef void (*CS_TYPE_NET_SIZE_ROUTINE)(RPC_BINDING_HANDLE, ulong, ulong, IDL_CS_CONVERT *, ulong *, error_status_t *);
typedef void (*CS_TYPE_TO_NETCS_ROUTINE)(RPC_BINDING_HANDLE, ulong, void *, ulong, byte *, ulong *, error_status_t *);
typedef void (*CS_TYPE_LOCAL_SIZE_ROUTINE)(RPC_BINDING_HANDLE, ulong, ulong, IDL_CS_CONVERT *, ulong *, error_status_t *);
typedef void (*CS_TYPE_FROM_NETCS_ROUTINE)(RPC_BINDING_HANDLE, ulong, byte *, ulong, ulong, void *, ulong *, error_status_t *);
struct _MIDL_SERVER_INFO_ {
    PMIDL_STUB_DESC pStubDesc;
    SERVER_ROUTINE *DispatchTable;
    PFORMAT_STRING ProcString;
    ushort *FmtStringOffset;
    STUB_THUNK *ThunkTable;
    PRPC_SYNTAX_IDENTIFIER pTransferSyntax;
    ULONG_PTR nCount;
    PMIDL_SYNTAX_INFO pSyntaxInfo;
};
union _union_1631 {
    handle_t *pAutoHandle;
    handle_t *pPrimitiveHandle;
    PGENERIC_BINDING_INFO pGenericBindingInfo;
};
struct _MIDL_STUB_MESSAGE {
    PRPC_MESSAGE RpcMsg;
    uchar *Buffer;
    uchar *BufferStart;
    uchar *BufferEnd;
    uchar *BufferMark;
    ulong BufferLength;
    ulong MemorySize;
    uchar *Memory;
    uchar IsClient;
    uchar Pad;
    ushort uFlags2;
    int ReuseBuffer;
    struct NDR_ALLOC_ALL_NODES_CONTEXT *pAllocAllNodesContext;
    struct NDR_POINTER_QUEUE_STATE *pPointerQueueState;
    int IgnoreEmbeddedPointers;
    uchar *PointerBufferMark;
    uchar CorrDespIncrement;
    uchar uFlags;
    ushort UniquePtrCount;
    ULONG_PTR MaxCount;
    ulong Offset;
    ulong ActualCount;
    void * (*pfnAllocate)(size_t);
    void (*pfnFree)(void *);
    uchar *StackTop;
    uchar *pPresentedType;
    uchar *pTransmitType;
    handle_t SavedHandle;
    struct _MIDL_STUB_DESC *StubDesc;
    struct _FULL_PTR_XLAT_TABLES *FullPtrXlatTables;
    ulong FullPtrRefId;
    ulong PointerLength;
    int fInDontFree:1;
    int fDontCallFreeInst:1;
    int fInOnlyParam:1;
    int fHasReturn:1;
    int fHasExtensions:1;
    int fHasNewCorrDesc:1;
    int fIsIn:1;
    int fIsOut:1;
    int fIsOicf:1;
    int fBufferValid:1;
    int fHasMemoryValidateCallback:1;
    int fInFree:1;
    int fNeedMCCP:1;
    int fUnused:3;
    int fUnused2:16;
    ulong dwDestContext;
    void *pvDestContext;
    NDR_SCONTEXT *SavedContextHandles;
    long ParamNumber;
    struct IRpcChannelBuffer *pRpcChannelBuffer;
    PARRAY_INFO pArrayInfo;
    ulong *SizePtrCountArray;
    ulong *SizePtrOffsetArray;
    ulong *SizePtrLengthArray;
    void *pArgQueue;
    ulong dwStubPhase;
    void *LowStackMark;
    PNDR_ASYNC_MESSAGE pAsyncMsg;
    PNDR_CORRELATION_INFO pCorrInfo;
    uchar *pCorrMemory;
    void *pMemoryList;
};
struct _RPC_SYNTAX_IDENTIFIER {
    GUID SyntaxGUID;
    struct { ushort MajorVersion; ushort MinorVersion; } SyntaxVersion;
};
struct _MIDL_SYNTAX_INFO {
    RPC_SYNTAX_IDENTIFIER TransferSyntax;
    struct RPC_DISPATCH_TABLE *DispatchTable;
    PFORMAT_STRING ProcString;
    ushort *FmtStringOffset;
    PFORMAT_STRING TypeString;
    void *aUserMarshalQuadruple;
    ULONG_PTR pReserved1;
    ULONG_PTR pReserved2;
};
struct _XMIT_ROUTINE_QUINTUPLE {
    XMIT_HELPER_ROUTINE pfnTranslateToXmit;
    XMIT_HELPER_ROUTINE pfnTranslateFromXmit;
    XMIT_HELPER_ROUTINE pfnFreeXmit;
    XMIT_HELPER_ROUTINE pfnFreeInst;
};
struct _USER_MARSHAL_ROUTINE_QUADRUPLE {
    USER_MARSHAL_SIZING_ROUTINE pfnBufferSize;
    USER_MARSHAL_MARSHALLING_ROUTINE pfnMarshall;
    USER_MARSHAL_UNMARSHALLING_ROUTINE pfnUnmarshall;
    USER_MARSHAL_FREEING_ROUTINE pfnFree;
};
struct _NDR_CS_ROUTINES {
    NDR_CS_SIZE_CONVERT_ROUTINES *pSizeConvertRoutines;
    CS_TAG_GETTING_ROUTINE *pTagGettingRoutines;
};
struct _NDR_EXPR_DESC {
    ushort *pOffset;
    PFORMAT_STRING pFormatExpr;
};
struct _RPC_MESSAGE {
    RPC_BINDING_HANDLE Handle;
    ulong DataRepresentation;
    void *Buffer;
    uint BufferLength;
    uint ProcNum;
    PRPC_SYNTAX_IDENTIFIER TransferSyntax;
    void *RpcInterfaceInformation;
    void *ReservedForRuntime;
    void *ManagerEpv;
    void *ImportContext;
    ulong RpcFlags;
};
struct NDR_ALLOC_ALL_NODES_CONTEXT {
};
struct NDR_POINTER_QUEUE_STATE {
};
struct _struct_1600 {
    void *pad[2];
    void *userContext;
};
struct IRpcChannelBuffer {
    struct IRpcChannelBufferVtbl *lpVtbl;
};
struct ARRAY_INFO {
    long Dimension;
    ulong *BufferConformanceMark;
    ulong *BufferVarianceMark;
    ulong *MaxCountArray;
    ulong *OffsetArray;
    ulong *ActualCountArray;
};
struct _NDR_ASYNC_MESSAGE {
};
struct _NDR_CORRELATION_INFO {
};

struct RPC_DISPATCH_TABLE {
    uint DispatchTableCount;
    RPC_DISPATCH_FUNCTION *DispatchTable;
    LONG_PTR Reserved;
};
struct _NDR_CS_SIZE_CONVERT_ROUTINES {
    CS_TYPE_NET_SIZE_ROUTINE pfnNetSize;
    CS_TYPE_TO_NETCS_ROUTINE pfnToNetCs;
    CS_TYPE_LOCAL_SIZE_ROUTINE pfnLocalSize;
    CS_TYPE_FROM_NETCS_ROUTINE pfnFromNetCs;
};
struct IRpcChannelBufferVtbl {
    HRESULT (*QueryInterface)(struct IRpcChannelBuffer *, IID *, void **);
    ULONG (*AddRef)(struct IRpcChannelBuffer *);
    ULONG (*Release)(struct IRpcChannelBuffer *);
    HRESULT (*GetBuffer)(struct IRpcChannelBuffer *, RPCOLEMESSAGE *, IID *);
    HRESULT (*SendReceive)(struct IRpcChannelBuffer *, RPCOLEMESSAGE *, ULONG *);
    HRESULT (*FreeBuffer)(struct IRpcChannelBuffer *, RPCOLEMESSAGE *);
    HRESULT (*GetDestCtx)(struct IRpcChannelBuffer *, DWORD *, void **);
    HRESULT (*IsConnected)(struct IRpcChannelBuffer *);
};
struct _MIDL_STUB_DESC {
    void *RpcInterfaceInformation;
    void * (*pfnAllocate)(size_t);
    void (*pfnFree)(void *);
    union _union_1631 IMPLICIT_HANDLE_INFO;
    NDR_RUNDOWN *apfnNdrRundownRoutines;
    GENERIC_BINDING_ROUTINE_PAIR *aGenericBindingRoutinePairs;
    EXPR_EVAL *apfnExprEval;
    XMIT_ROUTINE_QUINTUPLE *aXmitQuintuple;
    uchar *pFormatTypes;
    int fCheckBounds;
    ulong Version;
    MALLOC_FREE_STRUCT *pMallocFreeStruct;
    long MIDLVersion;
    COMM_FAULT_OFFSETS *CommFaultOffsets;
    USER_MARSHAL_ROUTINE_QUADRUPLE *aUserMarshalQuadruple;
    NDR_NOTIFY_ROUTINE *NotifyRoutineTable;
    ULONG_PTR mFlags;
    NDR_CS_ROUTINES *CsRoutineTables;
    void *ProxyServerInfo;
    NDR_EXPR_DESC *pExprInfo;
};
typedef struct _MODULE_INFO _MODULE_INFO, *P_MODULE_INFO;
struct _MODULE_INFO { /* PlaceHolder Structure */

    undefined8 field_0x0;
};
typedef union _NOTIFICATION_INFORMATION _NOTIFICATION_INFORMATION, *P_NOTIFICATION_INFORMATION;
union _NOTIFICATION_INFORMATION {
};
/* dup: typedef int (*_onexit_t)(void); */
typedef struct _OVERLAPPED _OVERLAPPED, *P_OVERLAPPED;
typedef union _union_518 _union_518, *P_union_518;
typedef struct _struct_519 _struct_519, *P_struct_519;
struct _struct_519 {
    DWORD Offset;
    DWORD OffsetHigh;
};
union _union_518 {
    struct _struct_519 s;
    PVOID Pointer;
};
struct _OVERLAPPED {
    ULONG_PTR Internal;
    ULONG_PTR InternalHigh;
    union _union_518 u;
    HANDLE hEvent;
};
typedef struct _PROCESS_INFORMATION _PROCESS_INFORMATION, *P_PROCESS_INFORMATION;
struct _PROCESS_INFORMATION {
    HANDLE hProcess;
    HANDLE hThread;
    DWORD dwProcessId;
    DWORD dwThreadId;
};
typedef enum _PROGRESS_INVOKE_SETTING {
    ProgressInvokeNever=1,
    ProgressInvokeEveryObject=2,
    ProgressInvokeOnError=3,
    ProgressCancelOperation=4,
    ProgressRetryOperation=5
} _PROGRESS_INVOKE_SETTING;
/* dup: typedef void (*PMFN)(void *); */
typedef enum _SE_OBJECT_TYPE {
    SE_UNKNOWN_OBJECT_TYPE=0,
    SE_FILE_OBJECT=1,
    SE_SERVICE=2,
    SE_PRINTER=3,
    SE_REGISTRY_KEY=4,
    SE_LMSHARE=5,
    SE_KERNEL_OBJECT=6,
    SE_WINDOW_OBJECT=7,
    SE_DS_OBJECT=8,
    SE_DS_OBJECT_ALL=9,
    SE_PROVIDER_DEFINED_OBJECT=10,
    SE_WMIGUID_OBJECT=11,
    SE_REGISTRY_WOW64_32KEY=12
} _SE_OBJECT_TYPE;
typedef struct _SHELLEXECUTEINFOW _SHELLEXECUTEINFOW, *P_SHELLEXECUTEINFOW;
typedef union _union_1208 _union_1208, *P_union_1208;
union _union_1208 {
    HANDLE hIcon;
};
struct _SHELLEXECUTEINFOW {
    DWORD cbSize;
    ULONG fMask;
    HWND hwnd;
    LPCWSTR lpVerb;
    LPCWSTR lpFile;
    LPCWSTR lpParameters;
    LPCWSTR lpDirectory;
    int nShow;
    HINSTANCE hInstApp;
    void *lpIDList;
    LPCWSTR lpClass;
    HKEY hkeyClass;
    DWORD dwHotKey;
    union _union_1208 u;
    HANDLE hProcess;
};
typedef struct _SP_DEVICE_INTERFACE_DATA _SP_DEVICE_INTERFACE_DATA, *P_SP_DEVICE_INTERFACE_DATA;
struct _SP_DEVICE_INTERFACE_DATA {
    DWORD cbSize;
    GUID InterfaceClassGuid;
    DWORD Flags;
    ULONG_PTR Reserved;
};
typedef struct _SP_DEVICE_INTERFACE_DETAIL_DATA_W _SP_DEVICE_INTERFACE_DETAIL_DATA_W, *P_SP_DEVICE_INTERFACE_DETAIL_DATA_W;
struct _SP_DEVICE_INTERFACE_DETAIL_DATA_W {
    DWORD cbSize;
    WCHAR DevicePath[1];
};
typedef struct _SP_DEVINFO_DATA _SP_DEVINFO_DATA, *P_SP_DEVINFO_DATA;
struct _SP_DEVINFO_DATA {
    DWORD cbSize;
    GUID ClassGuid;
    DWORD DevInst;
    ULONG_PTR Reserved;
};
typedef struct _STARTUPINFOW _STARTUPINFOW, *P_STARTUPINFOW;
struct _STARTUPINFOW {
    DWORD cb;
    LPWSTR lpReserved;
    LPWSTR lpDesktop;
    LPWSTR lpTitle;
    DWORD dwX;
    DWORD dwY;
    DWORD dwXSize;
    DWORD dwYSize;
    DWORD dwXCountChars;
    DWORD dwYCountChars;
    DWORD dwFillAttribute;
    DWORD dwFlags;
    WORD wShowWindow;
    WORD cbReserved2;
    LPBYTE lpReserved2;
    HANDLE hStdInput;
    HANDLE hStdOutput;
    HANDLE hStdError;
};
typedef struct _STI_DEVICE_INFORMATIONW _STI_DEVICE_INFORMATIONW, *P_STI_DEVICE_INFORMATIONW;
struct _STI_DEVICE_INFORMATIONW { /* PlaceHolder Structure */
};
typedef struct _TIME_ZONE_INFORMATION _TIME_ZONE_INFORMATION, *P_TIME_ZONE_INFORMATION;
struct _TIME_ZONE_INFORMATION {
    LONG Bias;
    WCHAR StandardName[32];
    SYSTEMTIME StandardDate;
    LONG StandardBias;
    WCHAR DaylightName[32];
    SYSTEMTIME DaylightDate;
    LONG DaylightBias;
};
typedef struct _TRIVERTEX _TRIVERTEX, *P_TRIVERTEX;
struct _TRIVERTEX { /* PlaceHolder Structure */
};
typedef struct _WIN32_FIND_DATAW _WIN32_FIND_DATAW, *P_WIN32_FIND_DATAW;
struct _WIN32_FIND_DATAW {
    DWORD dwFileAttributes;
    FILETIME ftCreationTime;
    FILETIME ftLastAccessTime;
    FILETIME ftLastWriteTime;
    DWORD nFileSizeHigh;
    DWORD nFileSizeLow;
    DWORD dwReserved0;
    DWORD dwReserved1;
    WCHAR cFileName[260];
    WCHAR cAlternateFileName[14];
};
typedef struct AccessibleProxy_PicList_ListView AccessibleProxy_PicList_ListView, *PAccessibleProxy_PicList_ListView;
struct AccessibleProxy_PicList_ListView { /* PlaceHolder Structure */
};
typedef struct _ACL ACL;
typedef struct AcquisitionEvent AcquisitionEvent, *PAcquisitionEvent;
struct AcquisitionEvent { /* PlaceHolder Structure */
};
typedef struct AcquisitionItem AcquisitionItem, *PAcquisitionItem;
struct AcquisitionItem { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};
typedef struct AcquisitionWizard AcquisitionWizard, *PAcquisitionWizard;
struct AcquisitionWizard { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[8];
    undefined8 field_0x20;
    undefined1 pad_0x28[8];
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
};
typedef struct AcquisitionWorker AcquisitionWorker, *PAcquisitionWorker;
struct AcquisitionWorker { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined1 pad_0x18[104];
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined1 pad_0x98[24];
    undefined8 field_0xb0;
    undefined8 field_0xb8;
    undefined8 field_0xc0;
    undefined8 field_0xc8;
    undefined8 field_0xd0;
    undefined8 field_0xd8;
    undefined1 pad_0xe0[88];
    undefined8 field_0x138;
    undefined1 pad_0x140[72];
    undefined8 field_0x188;
    undefined8 field_0x190;
    undefined8 field_0x198;
    undefined8 field_0x1a0;
    undefined8 field_0x1a8;
    undefined8 field_0x1b0;
    undefined8 field_0x1b8;
    undefined8 field_0x1c0;
    undefined8 field_0x1c8;
};
typedef struct ActivePlugin ActivePlugin, *PActivePlugin;
struct ActivePlugin { /* PlaceHolder Structure */
};
typedef struct AdviseImpl_DataStructs_IGroupedDataSetNotify AdviseImpl_DataStructs_IGroupedDataSetNotify, *PAdviseImpl_DataStructs_IGroupedDataSetNotify;
struct AdviseImpl_DataStructs_IGroupedDataSetNotify { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct AdviseImpl_PicList_IListViewNotify AdviseImpl_PicList_IListViewNotify, *PAdviseImpl_PicList_IListViewNotify;
struct AdviseImpl_PicList_IListViewNotify { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef union AffineMatrix AffineMatrix, *PAffineMatrix;
union AffineMatrix {
};
typedef struct ApplicationInformation ApplicationInformation, *PApplicationInformation;
struct ApplicationInformation { /* PlaceHolder Structure */
};
typedef struct AutoChangeDCLayout AutoChangeDCLayout, *PAutoChangeDCLayout;
struct AutoChangeDCLayout { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct AutoChangeWindowLayout AutoChangeWindowLayout, *PAutoChangeWindowLayout;
struct AutoChangeWindowLayout { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct AutoComplete AutoComplete, *PAutoComplete;
struct AutoComplete { /* PlaceHolder Structure */
};
typedef struct AutoDestroyWindow AutoDestroyWindow, *PAutoDestroyWindow;
struct AutoDestroyWindow { /* PlaceHolder Structure */
};
typedef struct AutoGDIObject_HBRUSH_0_GdiUtil_DeleteObjectReleaser AutoGDIObject_HBRUSH_0_GdiUtil_DeleteObjectReleaser, *PAutoGDIObject_HBRUSH_0_GdiUtil_DeleteObjectReleaser;
struct AutoGDIObject_HBRUSH_0_GdiUtil_DeleteObjectReleaser { /* PlaceHolder Structure */
};
typedef struct AutoGDIObject_HICON_0_GdiUtil_DestroyIconReleaser AutoGDIObject_HICON_0_GdiUtil_DestroyIconReleaser, *PAutoGDIObject_HICON_0_GdiUtil_DestroyIconReleaser;
struct AutoGDIObject_HICON_0_GdiUtil_DestroyIconReleaser { /* PlaceHolder Structure */
};
typedef struct AutoGDIObject_HPALETTE_0_GdiUtil_DeleteObjectReleaser AutoGDIObject_HPALETTE_0_GdiUtil_DeleteObjectReleaser, *PAutoGDIObject_HPALETTE_0_GdiUtil_DeleteObjectReleaser;
struct AutoGDIObject_HPALETTE_0_GdiUtil_DeleteObjectReleaser { /* PlaceHolder Structure */
};
typedef struct AutoGDIObject_HPEN_0_GdiUtil_DeleteObjectReleaser AutoGDIObject_HPEN_0_GdiUtil_DeleteObjectReleaser, *PAutoGDIObject_HPEN_0_GdiUtil_DeleteObjectReleaser;
struct AutoGDIObject_HPEN_0_GdiUtil_DeleteObjectReleaser { /* PlaceHolder Structure */
};
typedef struct AutoplayThreadData AutoplayThreadData, *PAutoplayThreadData;
struct AutoplayThreadData { /* PlaceHolder Structure */
};
typedef struct AutoRegisterDeviceNotification AutoRegisterDeviceNotification, *PAutoRegisterDeviceNotification;
struct AutoRegisterDeviceNotification { /* PlaceHolder Structure */
};
typedef struct AutoRestoreDC AutoRestoreDC, *PAutoRestoreDC;
struct AutoRestoreDC { /* PlaceHolder Structure */
};
typedef struct AutoSelectObject AutoSelectObject, *PAutoSelectObject;
struct AutoSelectObject { /* PlaceHolder Structure */
};
typedef struct BatchWrites BatchWrites, *PBatchWrites;
struct BatchWrites { /* PlaceHolder Structure */
};
typedef enum BorderType {
} BorderType;
typedef struct BroadcastWrapper BroadcastWrapper, *PBroadcastWrapper;
struct BroadcastWrapper { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    BroadcastWrapper() {} template <typename A> BroadcastWrapper(A) {}
};
typedef struct Brush_vtbl Brush_vtbl, *PBrush_vtbl;

struct Brush_vtbl {
    void *_scalar_deleting_destructor_;
    void *Clone;
};
typedef struct BufferedPainterHelper_PhotoPickerEventThumbView BufferedPainterHelper_PhotoPickerEventThumbView, *PBufferedPainterHelper_PhotoPickerEventThumbView;
struct BufferedPainterHelper_PhotoPickerEventThumbView { /* PlaceHolder Structure */
    BufferedPainterHelper_PhotoPickerEventThumbView() {} template <typename... A> BufferedPainterHelper_PhotoPickerEventThumbView(A...) {}
};
typedef struct BufferedPainterHelper_PhotoPickerItemThumbView BufferedPainterHelper_PhotoPickerItemThumbView, *PBufferedPainterHelper_PhotoPickerItemThumbView;
struct BufferedPainterHelper_PhotoPickerItemThumbView { /* PlaceHolder Structure */
    BufferedPainterHelper_PhotoPickerItemThumbView() {} template <typename... A> BufferedPainterHelper_PhotoPickerItemThumbView(A...) {}
};
typedef struct CachedBitmap CachedBitmap, *PCachedBitmap;
struct CachedBitmap { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct CacheEntry CacheEntry, *PCacheEntry;
struct CacheEntry { /* PlaceHolder Structure */
};
typedef struct CAtlArray_ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30 CAtlArray_ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30, *PCAtlArray_ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30;
struct CAtlArray_ATL_CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30_ATL_CComQIPtrElementTraits_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30 { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct CAtlArray_ATL_CComQIPtr_IShellFolder_struct_s_GUID_const_GUID_000214e6_0000_0000_c000_000000000046_ATL_CComQIPtrElementTraits_IShellFolder_struct_s_GUID_const_GUID_000214e6_0000_0000_c000_000000000046 CAtlArray_ATL_CComQIPtr_IShellFolder_struct_s_GUID_const_GUID_000214e6_0000_0000_c000_000000000046_ATL_CComQIPtrElementTraits_IShellFolder_struct_s_GUID_const_GUID_000214e6_0000_0000_c000_000000000046, *PCAtlArray_ATL_CComQIPtr_IShellFolder_struct_s_GUID_const_GUID_000214e6_0000_0000_c000_000000000046_ATL_CComQIPtrElementTraits_IShellFolder_struct_s_GUID_const_GUID_000214e6_0000_0000_c000_000000000046;
struct CAtlArray_ATL_CComQIPtr_IShellFolder_struct_s_GUID_const_GUID_000214e6_0000_0000_c000_000000000046_ATL_CComQIPtrElementTraits_IShellFolder_struct_s_GUID_const_GUID_000214e6_0000_0000_c000_000000000046 { /* PlaceHolder Structure */
};
typedef struct CAtlArray_Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap CAtlArray_Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap, *PCAtlArray_Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap;
struct CAtlArray_Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct CAtlArray_Base_PtrRef_DataStructs_IGroupedDataSetNotify_ATL_CElementTraits_Base_PtrRef_DataStructs_IGroupedDataSetNotify CAtlArray_Base_PtrRef_DataStructs_IGroupedDataSetNotify_ATL_CElementTraits_Base_PtrRef_DataStructs_IGroupedDataSetNotify, *PCAtlArray_Base_PtrRef_DataStructs_IGroupedDataSetNotify_ATL_CElementTraits_Base_PtrRef_DataStructs_IGroupedDataSetNotify;
struct CAtlArray_Base_PtrRef_DataStructs_IGroupedDataSetNotify_ATL_CElementTraits_Base_PtrRef_DataStructs_IGroupedDataSetNotify { /* PlaceHolder Structure */
};
typedef struct CAtlArray_Base_PtrRef_PicList_IListViewNotify_ATL_CElementTraits_Base_PtrRef_PicList_IListViewNotify CAtlArray_Base_PtrRef_PicList_IListViewNotify_ATL_CElementTraits_Base_PtrRef_PicList_IListViewNotify, *PCAtlArray_Base_PtrRef_PicList_IListViewNotify_ATL_CElementTraits_Base_PtrRef_PicList_IListViewNotify;
struct CAtlArray_Base_PtrRef_PicList_IListViewNotify_ATL_CElementTraits_Base_PtrRef_PicList_IListViewNotify { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct CAtlArray_Base_String_ATL_CElementTraits_Base_String CAtlArray_Base_String_ATL_CElementTraits_Base_String, *PCAtlArray_Base_String_ATL_CElementTraits_Base_String;
struct CAtlArray_Base_String_ATL_CElementTraits_Base_String { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;

    undefined8 GhidraSub;
};
typedef struct CAtlArray_CPropVariantPropertyList_CPropVariantPropertyPair_ATL_CElementTraits_CPropVariantPropertyList_CPropVariantPropertyPair CAtlArray_CPropVariantPropertyList_CPropVariantPropertyPair_ATL_CElementTraits_CPropVariantPropertyList_CPropVariantPropertyPair, *PCAtlArray_CPropVariantPropertyList_CPropVariantPropertyPair_ATL_CElementTraits_CPropVariantPropertyList_CPropVariantPropertyPair;
struct CAtlArray_CPropVariantPropertyList_CPropVariantPropertyPair_ATL_CElementTraits_CPropVariantPropertyList_CPropVariantPropertyPair { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct CAtlArray_DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo CAtlArray_DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo, *PCAtlArray_DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo;
struct CAtlArray_DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct CAtlArray_DataStructs_GroupedDataSet_ItemInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_ItemInfo CAtlArray_DataStructs_GroupedDataSet_ItemInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_ItemInfo, *PCAtlArray_DataStructs_GroupedDataSet_ItemInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_ItemInfo;
struct CAtlArray_DataStructs_GroupedDataSet_ItemInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_ItemInfo { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID, *PCAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID;
struct CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;

    undefined8 GhidraSub;
};
typedef struct CAtlArray_DestinationFolder_ATL_CElementTraits_DestinationFolder CAtlArray_DestinationFolder_ATL_CElementTraits_DestinationFolder, *PCAtlArray_DestinationFolder_ATL_CElementTraits_DestinationFolder;
struct CAtlArray_DestinationFolder_ATL_CElementTraits_DestinationFolder { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData, *PCAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData;
struct CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData { /* PlaceHolder Class Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct CAtlArray_EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem CAtlArray_EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem, *PCAtlArray_EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem;
struct CAtlArray_EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;

    undefined8 GhidraSub;
};
typedef struct CAtlArray_int_ATL_CElementTraits_int CAtlArray_int_ATL_CElementTraits_int, *PCAtlArray_int_ATL_CElementTraits_int;
struct CAtlArray_int_ATL_CElementTraits_int { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct CAtlArray_IPhotoAcquireItem_ATL_CElementTraits_IPhotoAcquireItem CAtlArray_IPhotoAcquireItem_ATL_CElementTraits_IPhotoAcquireItem, *PCAtlArray_IPhotoAcquireItem_ATL_CElementTraits_IPhotoAcquireItem;
struct CAtlArray_IPhotoAcquireItem_ATL_CElementTraits_IPhotoAcquireItem { /* PlaceHolder Structure */
};
typedef struct CAtlArray_IPhotoAcquireProgressCB_ATL_CElementTraits_IPhotoAcquireProgressCB CAtlArray_IPhotoAcquireProgressCB_ATL_CElementTraits_IPhotoAcquireProgressCB, *PCAtlArray_IPhotoAcquireProgressCB_ATL_CElementTraits_IPhotoAcquireProgressCB;
struct CAtlArray_IPhotoAcquireProgressCB_ATL_CElementTraits_IPhotoAcquireProgressCB { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;

    undefined8 GhidraSub;
};
typedef struct CAtlArray_PhotoPickerList_ItemData_ATL_CElementTraits_PhotoPickerList_ItemData CAtlArray_PhotoPickerList_ItemData_ATL_CElementTraits_PhotoPickerList_ItemData, *PCAtlArray_PhotoPickerList_ItemData_ATL_CElementTraits_PhotoPickerList_ItemData;
struct CAtlArray_PhotoPickerList_ItemData_ATL_CElementTraits_PhotoPickerList_ItemData { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo, *PCAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo;
struct CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct CAtlArray_TransferPlugin_ATL_CElementTraits_TransferPlugin CAtlArray_TransferPlugin_ATL_CElementTraits_TransferPlugin, *PCAtlArray_TransferPlugin_ATL_CElementTraits_TransferPlugin;
struct CAtlArray_TransferPlugin_ATL_CElementTraits_TransferPlugin { /* PlaceHolder Structure */
};
typedef struct CAtlArray_TransferPluginList_ActivePlugin_ATL_CElementTraits_TransferPluginList_ActivePlugin CAtlArray_TransferPluginList_ActivePlugin_ATL_CElementTraits_TransferPluginList_ActivePlugin, *PCAtlArray_TransferPluginList_ActivePlugin_ATL_CElementTraits_TransferPluginList_ActivePlugin;
struct CAtlArray_TransferPluginList_ActivePlugin_ATL_CElementTraits_TransferPluginList_ActivePlugin { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct CAtlArray_unsigned_long_ATL_CElementTraits_unsigned_long CAtlArray_unsigned_long_ATL_CElementTraits_unsigned_long, *PCAtlArray_unsigned_long_ATL_CElementTraits_unsigned_long;
struct CAtlArray_unsigned_long_ATL_CElementTraits_unsigned_long { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;

    undefined8 GhidraSub;
};
typedef struct CAtlArray_unsigned_long_class_ATL_CElementTraits_unsigned_long CAtlArray_unsigned_long_class_ATL_CElementTraits_unsigned_long, *PCAtlArray_unsigned_long_class_ATL_CElementTraits_unsigned_long;
struct CAtlArray_unsigned_long_class_ATL_CElementTraits_unsigned_long { /* PlaceHolder Structure */
};
typedef struct CAtlArray_unsigned_short_ATL_CElementTraits_unsigned_short CAtlArray_unsigned_short_ATL_CElementTraits_unsigned_short, *PCAtlArray_unsigned_short_ATL_CElementTraits_unsigned_short;
struct CAtlArray_unsigned_short_ATL_CElementTraits_unsigned_short { /* PlaceHolder Structure */
};
typedef struct CAtlList_AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent CAtlList_AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent, *PCAtlList_AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent;
struct CAtlList_AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};
typedef struct CAtlList_AcquisitionItem_ATL_CElementTraits_AcquisitionItem CAtlList_AcquisitionItem_ATL_CElementTraits_AcquisitionItem, *PCAtlList_AcquisitionItem_ATL_CElementTraits_AcquisitionItem;
struct CAtlList_AcquisitionItem_ATL_CElementTraits_AcquisitionItem { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};
typedef struct CAtlList_Base_String_ATL_CElementTraits_Base_String CAtlList_Base_String_ATL_CElementTraits_Base_String, *PCAtlList_Base_String_ATL_CElementTraits_Base_String;
struct CAtlList_Base_String_ATL_CElementTraits_Base_String { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;

    undefined8 GhidraSub;
};
typedef struct CAtlList_class_Base_String_class_ATL_CElementTraits_class_Base_String CAtlList_class_Base_String_class_ATL_CElementTraits_class_Base_String, *PCAtlList_class_Base_String_class_ATL_CElementTraits_class_Base_String;
struct CAtlList_class_Base_String_class_ATL_CElementTraits_class_Base_String { /* PlaceHolder Structure */
};
typedef struct CAtlList_PhotoPickerClientWorkerJob_ATL_CElementTraits_PhotoPickerClientWorkerJob CAtlList_PhotoPickerClientWorkerJob_ATL_CElementTraits_PhotoPickerClientWorkerJob, *PCAtlList_PhotoPickerClientWorkerJob_ATL_CElementTraits_PhotoPickerClientWorkerJob;
struct CAtlList_PhotoPickerClientWorkerJob_ATL_CElementTraits_PhotoPickerClientWorkerJob { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};
typedef struct CAtlList_PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry CAtlList_PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry, *PCAtlList_PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry;
struct CAtlList_PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};
typedef struct CAtlMap_Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister CAtlMap_Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister, *PCAtlMap_Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister;
struct CAtlMap_Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[8];
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};
typedef struct CAtlMap_Base_String_int_ATL_CStringElementTraitsI_Base_String_ATL_CDefaultCharTraits_unsigned_short_ATL_CElementTraits_int CAtlMap_Base_String_int_ATL_CStringElementTraitsI_Base_String_ATL_CDefaultCharTraits_unsigned_short_ATL_CElementTraits_int, *PCAtlMap_Base_String_int_ATL_CStringElementTraitsI_Base_String_ATL_CDefaultCharTraits_unsigned_short_ATL_CElementTraits_int;
struct CAtlMap_Base_String_int_ATL_CStringElementTraitsI_Base_String_ATL_CDefaultCharTraits_unsigned_short_ATL_CElementTraits_int { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[8];
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};
typedef struct CAtlMap_int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char CAtlMap_int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char, *PCAtlMap_int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char;
struct CAtlMap_int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[8];
    undefined8 field_0x18;
};
typedef struct CAtlMap_long_long_ATL_CElementTraits_long_ATL_CElementTraits_long CAtlMap_long_long_ATL_CElementTraits_long_ATL_CElementTraits_long, *PCAtlMap_long_long_ATL_CElementTraits_long_ATL_CElementTraits_long;
struct CAtlMap_long_long_ATL_CElementTraits_long_ATL_CElementTraits_long { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[8];
    undefined8 field_0x18;
    undefined8 field_0x20;
};
typedef struct CAtlMap_unsigned_long_POSITION_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION CAtlMap_unsigned_long_POSITION_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION, *PCAtlMap_unsigned_long_POSITION_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION;
struct CAtlMap_unsigned_long_POSITION_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[16];
    undefined8 field_0x20;
    undefined8 field_0x28;
};
typedef struct CAtlMap_unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String CAtlMap_unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String, *PCAtlMap_unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String;
struct CAtlMap_unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};
typedef struct CAtlMap_unsigned_long_RelatedItemIndices_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_RelatedItemIndices CAtlMap_unsigned_long_RelatedItemIndices_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_RelatedItemIndices, *PCAtlMap_unsigned_long_RelatedItemIndices_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_RelatedItemIndices;
struct CAtlMap_unsigned_long_RelatedItemIndices_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_RelatedItemIndices { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[8];
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;

    undefined8 GhidraSub;
};
typedef struct CAtlModuleT_PhotoAcquireModule CAtlModuleT_PhotoAcquireModule, *PCAtlModuleT_PhotoAcquireModule;
struct CAtlModuleT_PhotoAcquireModule { /* PlaceHolder Structure */
};
typedef struct CAtlStringMgr_vtbl CAtlStringMgr_vtbl, *PCAtlStringMgr_vtbl;

struct CAtlStringMgr_vtbl {
    void *Allocate;
    void *Free;
    void *Reallocate;
    void *GetNilString;
    void *Clone;
    void *_vector_deleting_destructor_;
};
typedef struct CAutoVectorPtr_int CAutoVectorPtr_int, *PCAutoVectorPtr_int;
struct CAutoVectorPtr_int { /* PlaceHolder Structure */
};
typedef struct CBitmapForBilinearFilter CBitmapForBilinearFilter, *PCBitmapForBilinearFilter;
struct CBitmapForBilinearFilter { /* PlaceHolder Structure */
};
typedef struct CButtonT_ATL_CWindow CButtonT_ATL_CWindow, *PCButtonT_ATL_CWindow;
struct CButtonT_ATL_CWindow { /* PlaceHolder Structure */
};
typedef struct CComEnumImpl_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short CComEnumImpl_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short, *PCComEnumImpl_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short;
struct CComEnumImpl_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};
typedef struct CComObject_AcquisitionWizard CComObject_AcquisitionWizard, *PCComObject_AcquisitionWizard;
struct CComObject_AcquisitionWizard { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    CComObject_AcquisitionWizard() {} template <typename... A> CComObject_AcquisitionWizard(A...) {}
};
typedef struct CComObject_AcquisitionWorker CComObject_AcquisitionWorker, *PCComObject_AcquisitionWorker;
struct CComObject_AcquisitionWorker { /* PlaceHolder Structure */
    undefined1 pad_0x0[128];
    undefined8 field_0x80;
    undefined8 field_0x88;
    CComObject_AcquisitionWorker() {} template <typename... A> CComObject_AcquisitionWorker(A...) {}
};
typedef struct CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel, *PCComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel;
typedef struct CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel_vtbl CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel_vtbl, *PCComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel_vtbl;
struct CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel { /* PlaceHolder Structure */
    struct CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;

    undefined8 field_0x4;
    CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel() {}
    template <typename... A> CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel(A...) {}
    operator unsigned long long() const { return 0; }
};
struct CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *Next;
    void *Skip;
    void *Reset;
    void *Clone;
    void *_vector_deleting_destructor_;
};
typedef struct CComObject_class_AcquisitionWizard CComObject_class_AcquisitionWizard, *PCComObject_class_AcquisitionWizard;
struct CComObject_class_AcquisitionWizard { /* PlaceHolder Structure */
};
typedef struct CComObject_class_AcquisitionWorker CComObject_class_AcquisitionWorker, *PCComObject_class_AcquisitionWorker;
struct CComObject_class_AcquisitionWorker { /* PlaceHolder Structure */
};
typedef struct CComObject_class_ATL_CComEnum_struct_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_class_ATL_Copy_unsigned_short_class_ATL_CComSingleThreadModel CComObject_class_ATL_CComEnum_struct_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_class_ATL_Copy_unsigned_short_class_ATL_CComSingleThreadModel, *PCComObject_class_ATL_CComEnum_struct_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_class_ATL_Copy_unsigned_short_class_ATL_CComSingleThreadModel;
struct CComObject_class_ATL_CComEnum_struct_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_class_ATL_Copy_unsigned_short_class_ATL_CComSingleThreadModel { /* PlaceHolder Structure */
};
typedef struct CComObject_class_DefaultPhotoAcquireProgressCB CComObject_class_DefaultPhotoAcquireProgressCB, *PCComObject_class_DefaultPhotoAcquireProgressCB;
struct CComObject_class_DefaultPhotoAcquireProgressCB { /* PlaceHolder Structure */
};
typedef struct CComObject_class_IntermediateProgressCB CComObject_class_IntermediateProgressCB, *PCComObject_class_IntermediateProgressCB;
struct CComObject_class_IntermediateProgressCB { /* PlaceHolder Structure */
};
typedef struct CComObject_class_InvalidCharactersReplacementList CComObject_class_InvalidCharactersReplacementList, *PCComObject_class_InvalidCharactersReplacementList;
struct CComObject_class_InvalidCharactersReplacementList { /* PlaceHolder Structure */
};
typedef struct CComObject_class_LabelEnumString CComObject_class_LabelEnumString, *PCComObject_class_LabelEnumString;
struct CComObject_class_LabelEnumString { /* PlaceHolder Structure */
};
typedef struct CComObject_class_PathnameFromTemplate CComObject_class_PathnameFromTemplate, *PCComObject_class_PathnameFromTemplate;
struct CComObject_class_PathnameFromTemplate { /* PlaceHolder Structure */
};
typedef struct CComObject_class_PhotoAcquireInternal CComObject_class_PhotoAcquireInternal, *PCComObject_class_PhotoAcquireInternal;
struct CComObject_class_PhotoAcquireInternal { /* PlaceHolder Structure */
};
typedef struct CComObject_class_PhotoAcquireSettings CComObject_class_PhotoAcquireSettings, *PCComObject_class_PhotoAcquireSettings;
struct CComObject_class_PhotoAcquireSettings { /* PlaceHolder Structure */
};
typedef struct CComObject_class_PhotoPickerDialog CComObject_class_PhotoPickerDialog, *PCComObject_class_PhotoPickerDialog;
struct CComObject_class_PhotoPickerDialog { /* PlaceHolder Structure */
};
typedef struct CComObject_class_ShellAttachmentItem CComObject_class_ShellAttachmentItem, *PCComObject_class_ShellAttachmentItem;
struct CComObject_class_ShellAttachmentItem { /* PlaceHolder Structure */
};
typedef struct CComObject_class_ShellPhotoAcquireItem CComObject_class_ShellPhotoAcquireItem, *PCComObject_class_ShellPhotoAcquireItem;
struct CComObject_class_ShellPhotoAcquireItem { /* PlaceHolder Structure */
};
typedef struct CComObject_class_ShellPhotoAcquireSource CComObject_class_ShellPhotoAcquireSource, *PCComObject_class_ShellPhotoAcquireSource;
struct CComObject_class_ShellPhotoAcquireSource { /* PlaceHolder Structure */
};
typedef struct CComObject_class_UIBase_AccPrivate_AccessibleProxy_class_PicList_ListView CComObject_class_UIBase_AccPrivate_AccessibleProxy_class_PicList_ListView, *PCComObject_class_UIBase_AccPrivate_AccessibleProxy_class_PicList_ListView;
struct CComObject_class_UIBase_AccPrivate_AccessibleProxy_class_PicList_ListView { /* PlaceHolder Structure */
};
typedef struct CComObject_class_UserInputString CComObject_class_UserInputString, *PCComObject_class_UserInputString;
struct CComObject_class_UserInputString { /* PlaceHolder Structure */
};
typedef struct CComObject_class_WpdAttachmentItem CComObject_class_WpdAttachmentItem, *PCComObject_class_WpdAttachmentItem;
struct CComObject_class_WpdAttachmentItem { /* PlaceHolder Structure */
};
typedef struct CComObject_DefaultPhotoAcquireProgressCB CComObject_DefaultPhotoAcquireProgressCB, *PCComObject_DefaultPhotoAcquireProgressCB;
struct CComObject_DefaultPhotoAcquireProgressCB { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    CComObject_DefaultPhotoAcquireProgressCB() {} template <typename... A> CComObject_DefaultPhotoAcquireProgressCB(A...) {}
};
typedef struct CComObject_IntermediateProgressCB CComObject_IntermediateProgressCB, *PCComObject_IntermediateProgressCB;
struct CComObject_IntermediateProgressCB { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct CComObject_InvalidCharactersReplacementList CComObject_InvalidCharactersReplacementList, *PCComObject_InvalidCharactersReplacementList;
typedef struct CComObject_InvalidCharactersReplacementList_vtbl CComObject_InvalidCharactersReplacementList_vtbl, *PCComObject_InvalidCharactersReplacementList_vtbl;
struct CComObject_InvalidCharactersReplacementList { /* PlaceHolder Structure */
    struct CComObject_InvalidCharactersReplacementList_vtbl *vftable;
};
struct CComObject_InvalidCharactersReplacementList_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *IsCharacterInSet;
    void *GetCharacterReplacement;
    void *ReplaceCharactersInString;
    void *_vector_deleting_destructor_;
};
typedef struct CComObject_LabelEnumString CComObject_LabelEnumString, *PCComObject_LabelEnumString;
typedef struct CComObject_LabelEnumString_vtbl CComObject_LabelEnumString_vtbl, *PCComObject_LabelEnumString_vtbl;
struct CComObject_LabelEnumString { /* PlaceHolder Structure */
    struct CComObject_LabelEnumString_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined1 pad_0x10[16];
    undefined8 field_0x20;
    undefined8 field_0x28;

    undefined8 field_0x4;
    CComObject_LabelEnumString() {}
    template <typename... A> CComObject_LabelEnumString(A...) {}
    operator unsigned long long() const { return 0; }
};
struct CComObject_LabelEnumString_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *Next;
    void *Skip;
    void *Reset;
    void *Clone;
    void *_vector_deleting_destructor_;
    void *PopulateList;
};
typedef struct CComObject_PathnameFromTemplate CComObject_PathnameFromTemplate, *PCComObject_PathnameFromTemplate;
typedef struct CComObject_PathnameFromTemplate_vtbl CComObject_PathnameFromTemplate_vtbl, *PCComObject_PathnameFromTemplate_vtbl;
struct CComObject_PathnameFromTemplate { /* PlaceHolder Structure */
    struct CComObject_PathnameFromTemplate_vtbl *vftable;
};
struct CComObject_PathnameFromTemplate_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *CompileTemplate;
    void *CreateUniqueFile;
    void *SetSequenceFlags;
    void *GetSequenceFlags;
    void *_vector_deleting_destructor_;
};
typedef struct CComObject_PhotoAcquire CComObject_PhotoAcquire, *PCComObject_PhotoAcquire;
typedef struct CComObject_PhotoAcquire_vtbl CComObject_PhotoAcquire_vtbl, *PCComObject_PhotoAcquire_vtbl;
struct CComObject_PhotoAcquire { /* PlaceHolder Structure */
    struct CComObject_PhotoAcquire_vtbl *vftable;
};
struct CComObject_PhotoAcquire_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *CreatePhotoSource;
    void *Acquire;
    void *EnumResults;
    void *_scalar_deleting_destructor_;
};
typedef struct CComObject_PhotoAcquireAutoPlayDropTarget CComObject_PhotoAcquireAutoPlayDropTarget, *PCComObject_PhotoAcquireAutoPlayDropTarget;
typedef struct CComObject_PhotoAcquireAutoPlayDropTarget_vtbl CComObject_PhotoAcquireAutoPlayDropTarget_vtbl, *PCComObject_PhotoAcquireAutoPlayDropTarget_vtbl;
struct CComObject_PhotoAcquireAutoPlayDropTarget { /* PlaceHolder Structure */
    struct CComObject_PhotoAcquireAutoPlayDropTarget_vtbl *vftable;
};
struct CComObject_PhotoAcquireAutoPlayDropTarget_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *DragEnter;
    void *DragOver;
    void *Accessible_GetChildState;
    void *Drop;
    void *_vector_deleting_destructor_;
};
typedef struct CComObject_PhotoAcquireDeviceSelectionDialog CComObject_PhotoAcquireDeviceSelectionDialog, *PCComObject_PhotoAcquireDeviceSelectionDialog;
typedef struct CComObject_PhotoAcquireDeviceSelectionDialog_vtbl CComObject_PhotoAcquireDeviceSelectionDialog_vtbl, *PCComObject_PhotoAcquireDeviceSelectionDialog_vtbl;
struct CComObject_PhotoAcquireDeviceSelectionDialog { /* PlaceHolder Structure */
    struct CComObject_PhotoAcquireDeviceSelectionDialog_vtbl *vftable;
};
struct CComObject_PhotoAcquireDeviceSelectionDialog_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *SetTitle;
    void *SetSubmitButtonText;
    void *DoModal;
    void *_scalar_deleting_destructor_;
};
typedef struct CComObject_PhotoAcquireInternal CComObject_PhotoAcquireInternal, *PCComObject_PhotoAcquireInternal;
struct CComObject_PhotoAcquireInternal { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    CComObject_PhotoAcquireInternal() {} template <typename... A> CComObject_PhotoAcquireInternal(A...) {}
};
typedef struct CComObject_PhotoAcquireOptionsDialog CComObject_PhotoAcquireOptionsDialog, *PCComObject_PhotoAcquireOptionsDialog;
struct CComObject_PhotoAcquireOptionsDialog { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[32];
    undefined8 field_0x30;
    undefined1 pad_0x38[24];
    undefined8 field_0x50;
};
typedef struct CComObject_PhotoAcquireSettings CComObject_PhotoAcquireSettings, *PCComObject_PhotoAcquireSettings;
struct CComObject_PhotoAcquireSettings { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[1128];
    undefined8 field_0x478;
    undefined8 field_0x480;
    CComObject_PhotoAcquireSettings() {} template <typename... A> CComObject_PhotoAcquireSettings(A...) {}
};
typedef struct CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard, *PCComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard;
struct CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};
typedef struct CComObject_PhotoPickerDialog CComObject_PhotoPickerDialog, *PCComObject_PhotoPickerDialog;
struct CComObject_PhotoPickerDialog { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[32];
    undefined8 field_0x38;
    CComObject_PhotoPickerDialog() {} template <typename... A> CComObject_PhotoPickerDialog(A...) {}
};
typedef struct CComObject_PhotoProgressDialog CComObject_PhotoProgressDialog, *PCComObject_PhotoProgressDialog;
struct CComObject_PhotoProgressDialog { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct CComObject_ShellAttachmentItem CComObject_ShellAttachmentItem, *PCComObject_ShellAttachmentItem;
typedef struct CComObject_ShellAttachmentItem_vtbl CComObject_ShellAttachmentItem_vtbl, *PCComObject_ShellAttachmentItem_vtbl;
struct CComObject_ShellAttachmentItem { /* PlaceHolder Structure */
    struct CComObject_ShellAttachmentItem_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;

    undefined8 field_0x4;
    CComObject_ShellAttachmentItem() {} template <typename... A> CComObject_ShellAttachmentItem(A...) {}
};
struct CComObject_ShellAttachmentItem_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetItemName;
    void *GetThumbnail;
    void *GetProperty;
    void *SetProperty;
    void *GetStream;
    void *CanDelete;
    void *Delete;
    void *GetSubItemCount;
    void *GetSubItemAt;
    void *_scalar_deleting_destructor_;
};
typedef struct CComObject_ShellPhotoAcquireItem CComObject_ShellPhotoAcquireItem, *PCComObject_ShellPhotoAcquireItem;
struct CComObject_ShellPhotoAcquireItem { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    CComObject_ShellPhotoAcquireItem() {} template <typename... A> CComObject_ShellPhotoAcquireItem(A...) {}
};
typedef struct CComObject_ShellPhotoAcquireSource CComObject_ShellPhotoAcquireSource, *PCComObject_ShellPhotoAcquireSource;
struct CComObject_ShellPhotoAcquireSource { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct CComObject_UIBase_AccPrivate_AccessibleProxy_PicList_ListView CComObject_UIBase_AccPrivate_AccessibleProxy_PicList_ListView, *PCComObject_UIBase_AccPrivate_AccessibleProxy_PicList_ListView;
struct CComObject_UIBase_AccPrivate_AccessibleProxy_PicList_ListView { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[24];
    undefined8 field_0x28;
    undefined8 field_0x30;
    CComObject_UIBase_AccPrivate_AccessibleProxy_PicList_ListView() {}
    template <typename... A> CComObject_UIBase_AccPrivate_AccessibleProxy_PicList_ListView(A...) {}
    operator unsigned long long() const { return 0; }
};
typedef struct CComObject_UserInputString CComObject_UserInputString, *PCComObject_UserInputString;
typedef struct CComObject_UserInputString_vtbl CComObject_UserInputString_vtbl, *PCComObject_UserInputString_vtbl;
struct CComObject_UserInputString { /* PlaceHolder Structure */
    struct CComObject_UserInputString_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[24];
    undefined8 field_0x40;

    undefined8 field_0x4;
    CComObject_UserInputString() {} template <typename... A> CComObject_UserInputString(A...) {}
};
struct CComObject_UserInputString_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetSubmitButtonText;
    void *GetPrompt;
    void *GetStringId;
    void *GetStringType;
    void *GetTooltipText;
    void *GetWindowHandle;
    void *GetDefault;
    void *GetMruCount;
    void *GetMruEntryAt;
    void *GetImage;
    void *_scalar_deleting_destructor_;
};
typedef struct CComObject_WpdAttachmentItem CComObject_WpdAttachmentItem, *PCComObject_WpdAttachmentItem;
typedef struct CComObject_WpdAttachmentItem_vtbl CComObject_WpdAttachmentItem_vtbl, *PCComObject_WpdAttachmentItem_vtbl;
struct CComObject_WpdAttachmentItem { /* PlaceHolder Structure */
    struct CComObject_WpdAttachmentItem_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[16];
    undefined8 field_0x28;
    undefined8 field_0x30;

    undefined8 field_0x4;
    CComObject_WpdAttachmentItem() {} template <typename... A> CComObject_WpdAttachmentItem(A...) {}
};
struct CComObject_WpdAttachmentItem_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetItemName;
    void *GetThumbnail;
    void *GetProperty;
    void *SetProperty;
    void *GetStream;
    void *GetSubItemCount;
    void *Revert;
    void *GetSubItemCount_0x28;
    void *GetSubItemAt;
    void *_vector_deleting_destructor_;
};
typedef struct CComPtr_IAutoCompleteDropDown CComPtr_IAutoCompleteDropDown, *PCComPtr_IAutoCompleteDropDown;
struct CComPtr_IAutoCompleteDropDown { /* PlaceHolder Structure */
};
typedef struct CComPtr_IAutoListDescription CComPtr_IAutoListDescription, *PCComPtr_IAutoListDescription;
struct CComPtr_IAutoListDescription { /* PlaceHolder Structure */
};
typedef struct CComPtr_IBaseFilter CComPtr_IBaseFilter, *PCComPtr_IBaseFilter;
struct CComPtr_IBaseFilter { /* PlaceHolder Structure */
};
typedef struct CComPtr_ICharacterReplacement CComPtr_ICharacterReplacement, *PCComPtr_ICharacterReplacement;
struct CComPtr_ICharacterReplacement { /* PlaceHolder Structure */
};
typedef struct CComPtr_ICreateDevEnum CComPtr_ICreateDevEnum, *PCComPtr_ICreateDevEnum;
struct CComPtr_ICreateDevEnum { /* PlaceHolder Structure */
};
typedef struct CComPtr_IDispatch CComPtr_IDispatch, *PCComPtr_IDispatch;
struct CComPtr_IDispatch { /* PlaceHolder Structure */
};
typedef struct CComPtr_IEnumMediaTypes CComPtr_IEnumMediaTypes, *PCComPtr_IEnumMediaTypes;
struct CComPtr_IEnumMediaTypes { /* PlaceHolder Structure */
};
typedef struct CComPtr_IEnumMoniker CComPtr_IEnumMoniker, *PCComPtr_IEnumMoniker;
struct CComPtr_IEnumMoniker { /* PlaceHolder Structure */
};
typedef struct CComPtr_IEnumPins CComPtr_IEnumPins, *PCComPtr_IEnumPins;
struct CComPtr_IEnumPins { /* PlaceHolder Structure */
};
typedef struct CComPtr_IEnumWIA_DEV_INFO CComPtr_IEnumWIA_DEV_INFO, *PCComPtr_IEnumWIA_DEV_INFO;
struct CComPtr_IEnumWIA_DEV_INFO { /* PlaceHolder Structure */
};
typedef struct CComPtr_IExtractIconW CComPtr_IExtractIconW, *PCComPtr_IExtractIconW;
struct CComPtr_IExtractIconW { /* PlaceHolder Structure */
};
typedef struct CComPtr_IFolderView2 CComPtr_IFolderView2, *PCComPtr_IFolderView2;
struct CComPtr_IFolderView2 { /* PlaceHolder Structure */
};
typedef struct CComPtr_IKindDescriptionFactory CComPtr_IKindDescriptionFactory, *PCComPtr_IKindDescriptionFactory;
struct CComPtr_IKindDescriptionFactory { /* PlaceHolder Structure */
};
typedef struct CComPtr_IMoniker CComPtr_IMoniker, *PCComPtr_IMoniker;
struct CComPtr_IMoniker { /* PlaceHolder Structure */
};
typedef struct CComPtr_INamespaceWalk CComPtr_INamespaceWalk, *PCComPtr_INamespaceWalk;
struct CComPtr_INamespaceWalk { /* PlaceHolder Structure */
};
typedef struct CComPtr_INamespaceWalkCB CComPtr_INamespaceWalkCB, *PCComPtr_INamespaceWalkCB;
struct CComPtr_INamespaceWalkCB { /* PlaceHolder Structure */
};
typedef struct CComPtr_IPathnameFromTemplate CComPtr_IPathnameFromTemplate, *PCComPtr_IPathnameFromTemplate;
struct CComPtr_IPathnameFromTemplate { /* PlaceHolder Structure */
};
typedef struct CComPtr_IPhotoAcquire CComPtr_IPhotoAcquire, *PCComPtr_IPhotoAcquire;
struct CComPtr_IPhotoAcquire { /* PlaceHolder Structure */
};
typedef struct CComPtr_IPhotoAcquireDeviceSelectionDialog CComPtr_IPhotoAcquireDeviceSelectionDialog, *PCComPtr_IPhotoAcquireDeviceSelectionDialog;
struct CComPtr_IPhotoAcquireDeviceSelectionDialog { /* PlaceHolder Structure */
};
typedef struct CComPtr_IPhotoAcquireFlagsEx CComPtr_IPhotoAcquireFlagsEx, *PCComPtr_IPhotoAcquireFlagsEx;
struct CComPtr_IPhotoAcquireFlagsEx { /* PlaceHolder Structure */
};
typedef struct CComPtr_IPhotoAcquireItem CComPtr_IPhotoAcquireItem, *PCComPtr_IPhotoAcquireItem;
struct CComPtr_IPhotoAcquireItem { /* PlaceHolder Structure */
};
typedef struct CComPtr_IPhotoAcquireOptionsDeviceType CComPtr_IPhotoAcquireOptionsDeviceType, *PCComPtr_IPhotoAcquireOptionsDeviceType;
struct CComPtr_IPhotoAcquireOptionsDeviceType { /* PlaceHolder Structure */
};
typedef struct CComPtr_IPhotoAcquireOptionsDialog CComPtr_IPhotoAcquireOptionsDialog, *PCComPtr_IPhotoAcquireOptionsDialog;
struct CComPtr_IPhotoAcquireOptionsDialog { /* PlaceHolder Structure */
};
typedef struct CComPtr_IPhotoAcquirePlugin CComPtr_IPhotoAcquirePlugin, *PCComPtr_IPhotoAcquirePlugin;
struct CComPtr_IPhotoAcquirePlugin { /* PlaceHolder Structure */
};
typedef struct CComPtr_IPhotoAcquirePrecache CComPtr_IPhotoAcquirePrecache, *PCComPtr_IPhotoAcquirePrecache;
struct CComPtr_IPhotoAcquirePrecache { /* PlaceHolder Structure */
};
typedef struct CComPtr_IPhotoAcquireSettings2 CComPtr_IPhotoAcquireSettings2, *PCComPtr_IPhotoAcquireSettings2;
struct CComPtr_IPhotoAcquireSettings2 { /* PlaceHolder Structure */
};
typedef struct CComPtr_IPhotoAcquireSettings CComPtr_IPhotoAcquireSettings, *PCComPtr_IPhotoAcquireSettings;
struct CComPtr_IPhotoAcquireSettings { /* PlaceHolder Structure */
};
typedef struct CComPtr_IPhotoAcquireSettingsEx CComPtr_IPhotoAcquireSettingsEx, *PCComPtr_IPhotoAcquireSettingsEx;
struct CComPtr_IPhotoAcquireSettingsEx { /* PlaceHolder Structure */
};
typedef struct CComPtr_IPhotoAcquireSource2 CComPtr_IPhotoAcquireSource2, *PCComPtr_IPhotoAcquireSource2;
struct CComPtr_IPhotoAcquireSource2 { /* PlaceHolder Structure */
};
typedef struct CComPtr_IPhotoAcquireSource CComPtr_IPhotoAcquireSource, *PCComPtr_IPhotoAcquireSource;
struct CComPtr_IPhotoAcquireSource { /* PlaceHolder Structure */
};
typedef struct CComPtr_IPhotoAcquisitionWizard CComPtr_IPhotoAcquisitionWizard, *PCComPtr_IPhotoAcquisitionWizard;
struct CComPtr_IPhotoAcquisitionWizard { /* PlaceHolder Structure */
};
typedef struct CComPtr_IPhotoEnumProgressCB CComPtr_IPhotoEnumProgressCB, *PCComPtr_IPhotoEnumProgressCB;
struct CComPtr_IPhotoEnumProgressCB { /* PlaceHolder Structure */
};
typedef struct CComPtr_IPhotoPickerClientEventCallback CComPtr_IPhotoPickerClientEventCallback, *PCComPtr_IPhotoPickerClientEventCallback;
struct CComPtr_IPhotoPickerClientEventCallback { /* PlaceHolder Structure */
};
typedef struct CComPtr_IPhotoPickerClientSelectionCallback CComPtr_IPhotoPickerClientSelectionCallback, *PCComPtr_IPhotoPickerClientSelectionCallback;
struct CComPtr_IPhotoPickerClientSelectionCallback { /* PlaceHolder Structure */
};
typedef struct CComPtr_IPhotoPickerDialog CComPtr_IPhotoPickerDialog, *PCComPtr_IPhotoPickerDialog;
struct CComPtr_IPhotoPickerDialog { /* PlaceHolder Structure */
};
typedef struct CComPtr_IPhotoProgressDialogCancelCB CComPtr_IPhotoProgressDialogCancelCB, *PCComPtr_IPhotoProgressDialogCancelCB;
struct CComPtr_IPhotoProgressDialogCancelCB { /* PlaceHolder Structure */
};
typedef struct CComPtr_IPin CComPtr_IPin, *PCComPtr_IPin;
struct CComPtr_IPin { /* PlaceHolder Structure */
};
typedef struct CComPtr_IPortableDevice CComPtr_IPortableDevice, *PCComPtr_IPortableDevice;
struct CComPtr_IPortableDevice { /* PlaceHolder Structure */
};
typedef struct CComPtr_IPortableDeviceCapabilities CComPtr_IPortableDeviceCapabilities, *PCComPtr_IPortableDeviceCapabilities;
struct CComPtr_IPortableDeviceCapabilities { /* PlaceHolder Structure */
};
typedef struct CComPtr_IPortableDeviceContent CComPtr_IPortableDeviceContent, *PCComPtr_IPortableDeviceContent;
struct CComPtr_IPortableDeviceContent { /* PlaceHolder Structure */
};
typedef struct CComPtr_IPortableDeviceKeyCollection CComPtr_IPortableDeviceKeyCollection, *PCComPtr_IPortableDeviceKeyCollection;
struct CComPtr_IPortableDeviceKeyCollection { /* PlaceHolder Structure */
};
typedef struct CComPtr_IPortableDeviceManager CComPtr_IPortableDeviceManager, *PCComPtr_IPortableDeviceManager;
struct CComPtr_IPortableDeviceManager { /* PlaceHolder Structure */
};
typedef struct CComPtr_IPortableDeviceProperties CComPtr_IPortableDeviceProperties, *PCComPtr_IPortableDeviceProperties;
struct CComPtr_IPortableDeviceProperties { /* PlaceHolder Structure */
};
typedef struct CComPtr_IPortableDevicePropVariantCollection CComPtr_IPortableDevicePropVariantCollection, *PCComPtr_IPortableDevicePropVariantCollection;
struct CComPtr_IPortableDevicePropVariantCollection { /* PlaceHolder Structure */
};
typedef struct CComPtr_IPortableDeviceResources CComPtr_IPortableDeviceResources, *PCComPtr_IPortableDeviceResources;
struct CComPtr_IPortableDeviceResources { /* PlaceHolder Structure */
};
typedef struct CComPtr_IPortableDeviceValues CComPtr_IPortableDeviceValues, *PCComPtr_IPortableDeviceValues;
struct CComPtr_IPortableDeviceValues { /* PlaceHolder Structure */
};
typedef struct CComPtr_IScanProfileUI CComPtr_IScanProfileUI, *PCComPtr_IScanProfileUI;
struct CComPtr_IScanProfileUI { /* PlaceHolder Structure */
};
typedef struct CComPtr_IScopeFactory CComPtr_IScopeFactory, *PCComPtr_IScopeFactory;
struct CComPtr_IScopeFactory { /* PlaceHolder Structure */
};
typedef struct CComPtr_ISearchIDListFactory CComPtr_ISearchIDListFactory, *PCComPtr_ISearchIDListFactory;
struct CComPtr_ISearchIDListFactory { /* PlaceHolder Structure */
};
typedef struct CComPtr_IShellBrowser CComPtr_IShellBrowser, *PCComPtr_IShellBrowser;
struct CComPtr_IShellBrowser { /* PlaceHolder Structure */
};
typedef struct CComPtr_IShellFolder2 CComPtr_IShellFolder2, *PCComPtr_IShellFolder2;
struct CComPtr_IShellFolder2 { /* PlaceHolder Structure */
};
typedef struct CComPtr_IShellView CComPtr_IShellView, *PCComPtr_IShellView;
struct CComPtr_IShellView { /* PlaceHolder Structure */
};
typedef struct CComPtr_IStillImageW CComPtr_IStillImageW, *PCComPtr_IStillImageW;
struct CComPtr_IStillImageW { /* PlaceHolder Structure */
};
typedef struct CComPtr_IUserInputString CComPtr_IUserInputString, *PCComPtr_IUserInputString;
struct CComPtr_IUserInputString { /* PlaceHolder Structure */
};
typedef struct CComPtr_IVisibleInDescription CComPtr_IVisibleInDescription, *PCComPtr_IVisibleInDescription;
struct CComPtr_IVisibleInDescription { /* PlaceHolder Structure */
};
typedef struct CComPtr_IWebBrowser2 CComPtr_IWebBrowser2, *PCComPtr_IWebBrowser2;
struct CComPtr_IWebBrowser2 { /* PlaceHolder Structure */
};
typedef struct CComPtr_IWiaDevMgr2 CComPtr_IWiaDevMgr2, *PCComPtr_IWiaDevMgr2;
struct CComPtr_IWiaDevMgr2 { /* PlaceHolder Structure */
};
typedef struct CComPtr_IWiaDevMgr CComPtr_IWiaDevMgr, *PCComPtr_IWiaDevMgr;
struct CComPtr_IWiaDevMgr { /* PlaceHolder Structure */
};
typedef struct CComPtr_IWiaItem2 CComPtr_IWiaItem2, *PCComPtr_IWiaItem2;
struct CComPtr_IWiaItem2 { /* PlaceHolder Structure */
};
typedef struct CComPtr_IWiaItem CComPtr_IWiaItem, *PCComPtr_IWiaItem;
struct CComPtr_IWiaItem { /* PlaceHolder Structure */
};
typedef struct CComPtr_IWiaPropertyStorage CComPtr_IWiaPropertyStorage, *PCComPtr_IWiaPropertyStorage;
struct CComPtr_IWiaPropertyStorage { /* PlaceHolder Structure */
};
typedef struct CComPtr_IWiaUIExtension CComPtr_IWiaUIExtension, *PCComPtr_IWiaUIExtension;
struct CComPtr_IWiaUIExtension { /* PlaceHolder Structure */
};
typedef struct CComPtr_IWICFormatConverter CComPtr_IWICFormatConverter, *PCComPtr_IWICFormatConverter;
struct CComPtr_IWICFormatConverter { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IAutoComplete2 CComPtrBase_IAutoComplete2, *PCComPtrBase_IAutoComplete2;
struct CComPtrBase_IAutoComplete2 { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IAutoCompleteDropDown CComPtrBase_IAutoCompleteDropDown, *PCComPtrBase_IAutoCompleteDropDown;
struct CComPtrBase_IAutoCompleteDropDown { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IAutoListDescription CComPtrBase_IAutoListDescription, *PCComPtrBase_IAutoListDescription;
struct CComPtrBase_IAutoListDescription { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IBaseFilter CComPtrBase_IBaseFilter, *PCComPtrBase_IBaseFilter;
struct CComPtrBase_IBaseFilter { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_ICharacterReplacement CComPtrBase_ICharacterReplacement, *PCComPtrBase_ICharacterReplacement;
struct CComPtrBase_ICharacterReplacement { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_ICreateDevEnum CComPtrBase_ICreateDevEnum, *PCComPtrBase_ICreateDevEnum;
struct CComPtrBase_ICreateDevEnum { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IDirectoryCreatedCB CComPtrBase_IDirectoryCreatedCB, *PCComPtrBase_IDirectoryCreatedCB;
struct CComPtrBase_IDirectoryCreatedCB { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IEnumMediaTypes CComPtrBase_IEnumMediaTypes, *PCComPtrBase_IEnumMediaTypes;
struct CComPtrBase_IEnumMediaTypes { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IEnumMoniker CComPtrBase_IEnumMoniker, *PCComPtrBase_IEnumMoniker;
struct CComPtrBase_IEnumMoniker { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IEnumPins CComPtrBase_IEnumPins, *PCComPtrBase_IEnumPins;
struct CComPtrBase_IEnumPins { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IEnumWIA_DEV_INFO CComPtrBase_IEnumWIA_DEV_INFO, *PCComPtrBase_IEnumWIA_DEV_INFO;
struct CComPtrBase_IEnumWIA_DEV_INFO { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IExtractIconW CComPtrBase_IExtractIconW, *PCComPtrBase_IExtractIconW;
struct CComPtrBase_IExtractIconW { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IExtractImage CComPtrBase_IExtractImage, *PCComPtrBase_IExtractImage;
struct CComPtrBase_IExtractImage { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IFolderView2 CComPtrBase_IFolderView2, *PCComPtrBase_IFolderView2;
struct CComPtrBase_IFolderView2 { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IGlobalInterfaceTable CComPtrBase_IGlobalInterfaceTable, *PCComPtrBase_IGlobalInterfaceTable;
struct CComPtrBase_IGlobalInterfaceTable { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IKindDescriptionFactory CComPtrBase_IKindDescriptionFactory, *PCComPtrBase_IKindDescriptionFactory;
struct CComPtrBase_IKindDescriptionFactory { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IMoniker CComPtrBase_IMoniker, *PCComPtrBase_IMoniker;
struct CComPtrBase_IMoniker { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_INamespaceWalkCB CComPtrBase_INamespaceWalkCB, *PCComPtrBase_INamespaceWalkCB;
struct CComPtrBase_INamespaceWalkCB { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IPathnameFromTemplate CComPtrBase_IPathnameFromTemplate, *PCComPtrBase_IPathnameFromTemplate;
struct CComPtrBase_IPathnameFromTemplate { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IPhotoAcquire CComPtrBase_IPhotoAcquire, *PCComPtrBase_IPhotoAcquire;
struct CComPtrBase_IPhotoAcquire { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IPhotoAcquireDeviceSelectionDialog CComPtrBase_IPhotoAcquireDeviceSelectionDialog, *PCComPtrBase_IPhotoAcquireDeviceSelectionDialog;
struct CComPtrBase_IPhotoAcquireDeviceSelectionDialog { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IPhotoAcquireDuplicateTrackingSession CComPtrBase_IPhotoAcquireDuplicateTrackingSession, *PCComPtrBase_IPhotoAcquireDuplicateTrackingSession;
struct CComPtrBase_IPhotoAcquireDuplicateTrackingSession { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IPhotoAcquireFlagsEx CComPtrBase_IPhotoAcquireFlagsEx, *PCComPtrBase_IPhotoAcquireFlagsEx;
struct CComPtrBase_IPhotoAcquireFlagsEx { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IPhotoAcquireItem CComPtrBase_IPhotoAcquireItem, *PCComPtrBase_IPhotoAcquireItem;
struct CComPtrBase_IPhotoAcquireItem { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IPhotoAcquireItemGetThumbnailEx CComPtrBase_IPhotoAcquireItemGetThumbnailEx, *PCComPtrBase_IPhotoAcquireItemGetThumbnailEx;
struct CComPtrBase_IPhotoAcquireItemGetThumbnailEx { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IPhotoAcquireOptionsDeviceType CComPtrBase_IPhotoAcquireOptionsDeviceType, *PCComPtrBase_IPhotoAcquireOptionsDeviceType;
struct CComPtrBase_IPhotoAcquireOptionsDeviceType { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IPhotoAcquireOptionsDialog CComPtrBase_IPhotoAcquireOptionsDialog, *PCComPtrBase_IPhotoAcquireOptionsDialog;
struct CComPtrBase_IPhotoAcquireOptionsDialog { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IPhotoAcquirePlugin CComPtrBase_IPhotoAcquirePlugin, *PCComPtrBase_IPhotoAcquirePlugin;
struct CComPtrBase_IPhotoAcquirePlugin { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IPhotoAcquirePrecache CComPtrBase_IPhotoAcquirePrecache, *PCComPtrBase_IPhotoAcquirePrecache;
struct CComPtrBase_IPhotoAcquirePrecache { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IPhotoAcquireProgressCB2 CComPtrBase_IPhotoAcquireProgressCB2, *PCComPtrBase_IPhotoAcquireProgressCB2;
struct CComPtrBase_IPhotoAcquireProgressCB2 { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IPhotoAcquireProgressCB CComPtrBase_IPhotoAcquireProgressCB, *PCComPtrBase_IPhotoAcquireProgressCB;
struct CComPtrBase_IPhotoAcquireProgressCB { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IPhotoAcquireSettings2 CComPtrBase_IPhotoAcquireSettings2, *PCComPtrBase_IPhotoAcquireSettings2;
struct CComPtrBase_IPhotoAcquireSettings2 { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IPhotoAcquireSettings CComPtrBase_IPhotoAcquireSettings, *PCComPtrBase_IPhotoAcquireSettings;
struct CComPtrBase_IPhotoAcquireSettings { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IPhotoAcquireSettingsEx CComPtrBase_IPhotoAcquireSettingsEx, *PCComPtrBase_IPhotoAcquireSettingsEx;
struct CComPtrBase_IPhotoAcquireSettingsEx { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IPhotoAcquireSource2 CComPtrBase_IPhotoAcquireSource2, *PCComPtrBase_IPhotoAcquireSource2;
struct CComPtrBase_IPhotoAcquireSource2 { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IPhotoAcquireSource CComPtrBase_IPhotoAcquireSource, *PCComPtrBase_IPhotoAcquireSource;
struct CComPtrBase_IPhotoAcquireSource { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IPhotoAcquisitionWizard CComPtrBase_IPhotoAcquisitionWizard, *PCComPtrBase_IPhotoAcquisitionWizard;
struct CComPtrBase_IPhotoAcquisitionWizard { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IPhotoEnumProgressCB CComPtrBase_IPhotoEnumProgressCB, *PCComPtrBase_IPhotoEnumProgressCB;
struct CComPtrBase_IPhotoEnumProgressCB { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IPhotoPickerClientCallback CComPtrBase_IPhotoPickerClientCallback, *PCComPtrBase_IPhotoPickerClientCallback;
struct CComPtrBase_IPhotoPickerClientCallback { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IPhotoPickerClientEventCallback CComPtrBase_IPhotoPickerClientEventCallback, *PCComPtrBase_IPhotoPickerClientEventCallback;
struct CComPtrBase_IPhotoPickerClientEventCallback { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IPhotoPickerClientReclusterableCallback CComPtrBase_IPhotoPickerClientReclusterableCallback, *PCComPtrBase_IPhotoPickerClientReclusterableCallback;
struct CComPtrBase_IPhotoPickerClientReclusterableCallback { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IPhotoPickerClientSelectionCallback CComPtrBase_IPhotoPickerClientSelectionCallback, *PCComPtrBase_IPhotoPickerClientSelectionCallback;
struct CComPtrBase_IPhotoPickerClientSelectionCallback { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IPhotoPickerDialog CComPtrBase_IPhotoPickerDialog, *PCComPtrBase_IPhotoPickerDialog;
struct CComPtrBase_IPhotoPickerDialog { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IPhotoPickerDialogAbortCallback CComPtrBase_IPhotoPickerDialogAbortCallback, *PCComPtrBase_IPhotoPickerDialogAbortCallback;
struct CComPtrBase_IPhotoPickerDialogAbortCallback { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IPhotoPickerDialogCopyCallback CComPtrBase_IPhotoPickerDialogCopyCallback, *PCComPtrBase_IPhotoPickerDialogCopyCallback;
struct CComPtrBase_IPhotoPickerDialogCopyCallback { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IPhotoPickerDialogEnumerationCallback CComPtrBase_IPhotoPickerDialogEnumerationCallback, *PCComPtrBase_IPhotoPickerDialogEnumerationCallback;
struct CComPtrBase_IPhotoPickerDialogEnumerationCallback { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IPhotoPickerDialogSelectionCallback CComPtrBase_IPhotoPickerDialogSelectionCallback, *PCComPtrBase_IPhotoPickerDialogSelectionCallback;
struct CComPtrBase_IPhotoPickerDialogSelectionCallback { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IPhotoProgressActionCB CComPtrBase_IPhotoProgressActionCB, *PCComPtrBase_IPhotoProgressActionCB;
struct CComPtrBase_IPhotoProgressActionCB { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IPhotoProgressDialogCancelCB CComPtrBase_IPhotoProgressDialogCancelCB, *PCComPtrBase_IPhotoProgressDialogCancelCB;
struct CComPtrBase_IPhotoProgressDialogCancelCB { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IPin CComPtrBase_IPin, *PCComPtrBase_IPin;
struct CComPtrBase_IPin { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IPortableDevice CComPtrBase_IPortableDevice, *PCComPtrBase_IPortableDevice;
struct CComPtrBase_IPortableDevice { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IPortableDeviceCapabilities CComPtrBase_IPortableDeviceCapabilities, *PCComPtrBase_IPortableDeviceCapabilities;
struct CComPtrBase_IPortableDeviceCapabilities { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IPortableDeviceContent CComPtrBase_IPortableDeviceContent, *PCComPtrBase_IPortableDeviceContent;
struct CComPtrBase_IPortableDeviceContent { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IPortableDeviceKeyCollection CComPtrBase_IPortableDeviceKeyCollection, *PCComPtrBase_IPortableDeviceKeyCollection;
struct CComPtrBase_IPortableDeviceKeyCollection { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IPortableDeviceManager CComPtrBase_IPortableDeviceManager, *PCComPtrBase_IPortableDeviceManager;
struct CComPtrBase_IPortableDeviceManager { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IPortableDeviceProperties CComPtrBase_IPortableDeviceProperties, *PCComPtrBase_IPortableDeviceProperties;
struct CComPtrBase_IPortableDeviceProperties { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IPortableDevicePropVariantCollection CComPtrBase_IPortableDevicePropVariantCollection, *PCComPtrBase_IPortableDevicePropVariantCollection;
struct CComPtrBase_IPortableDevicePropVariantCollection { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IPortableDeviceResources CComPtrBase_IPortableDeviceResources, *PCComPtrBase_IPortableDeviceResources;
struct CComPtrBase_IPortableDeviceResources { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IPortableDeviceValues CComPtrBase_IPortableDeviceValues, *PCComPtrBase_IPortableDeviceValues;
struct CComPtrBase_IPortableDeviceValues { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IScanProfileUI CComPtrBase_IScanProfileUI, *PCComPtrBase_IScanProfileUI;
struct CComPtrBase_IScanProfileUI { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IScopeFactory CComPtrBase_IScopeFactory, *PCComPtrBase_IScopeFactory;
struct CComPtrBase_IScopeFactory { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_ISearchIDListFactory CComPtrBase_ISearchIDListFactory, *PCComPtrBase_ISearchIDListFactory;
struct CComPtrBase_ISearchIDListFactory { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IShellBrowser CComPtrBase_IShellBrowser, *PCComPtrBase_IShellBrowser;
struct CComPtrBase_IShellBrowser { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IShellFolder2 CComPtrBase_IShellFolder2, *PCComPtrBase_IShellFolder2;
struct CComPtrBase_IShellFolder2 { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IShellView CComPtrBase_IShellView, *PCComPtrBase_IShellView;
struct CComPtrBase_IShellView { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_ISimplePropertyBag CComPtrBase_ISimplePropertyBag, *PCComPtrBase_ISimplePropertyBag;
struct CComPtrBase_ISimplePropertyBag { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IStillImageW CComPtrBase_IStillImageW, *PCComPtrBase_IStillImageW;
struct CComPtrBase_IStillImageW { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IThumbnailProvider CComPtrBase_IThumbnailProvider, *PCComPtrBase_IThumbnailProvider;
struct CComPtrBase_IThumbnailProvider { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_ITokenLookup CComPtrBase_ITokenLookup, *PCComPtrBase_ITokenLookup;
struct CComPtrBase_ITokenLookup { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_ITypeLib CComPtrBase_ITypeLib, *PCComPtrBase_ITypeLib;
struct CComPtrBase_ITypeLib { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IUserInputString CComPtrBase_IUserInputString, *PCComPtrBase_IUserInputString;
struct CComPtrBase_IUserInputString { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IVisibleInDescription CComPtrBase_IVisibleInDescription, *PCComPtrBase_IVisibleInDescription;
struct CComPtrBase_IVisibleInDescription { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IWebBrowser2 CComPtrBase_IWebBrowser2, *PCComPtrBase_IWebBrowser2;
struct CComPtrBase_IWebBrowser2 { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IWiaDevMgr2 CComPtrBase_IWiaDevMgr2, *PCComPtrBase_IWiaDevMgr2;
struct CComPtrBase_IWiaDevMgr2 { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IWiaDevMgr CComPtrBase_IWiaDevMgr, *PCComPtrBase_IWiaDevMgr;
struct CComPtrBase_IWiaDevMgr { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IWiaEventCallback CComPtrBase_IWiaEventCallback, *PCComPtrBase_IWiaEventCallback;
struct CComPtrBase_IWiaEventCallback { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IWiaItem2 CComPtrBase_IWiaItem2, *PCComPtrBase_IWiaItem2;
struct CComPtrBase_IWiaItem2 { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IWiaItem CComPtrBase_IWiaItem, *PCComPtrBase_IWiaItem;
struct CComPtrBase_IWiaItem { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IWiaPropertyStorage CComPtrBase_IWiaPropertyStorage, *PCComPtrBase_IWiaPropertyStorage;
struct CComPtrBase_IWiaPropertyStorage { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IWiaUIExtension CComPtrBase_IWiaUIExtension, *PCComPtrBase_IWiaUIExtension;
struct CComPtrBase_IWiaUIExtension { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_IWICFormatConverter CComPtrBase_IWICFormatConverter, *PCComPtrBase_IWICFormatConverter;
struct CComPtrBase_IWICFormatConverter { /* PlaceHolder Structure */
};
typedef struct CComQIPtr_IDirectoryCreatedCB_struct_s_GUID_const_GUID_da72a72e_85b3_11bb_59a3_219879e09779 CComQIPtr_IDirectoryCreatedCB_struct_s_GUID_const_GUID_da72a72e_85b3_11bb_59a3_219879e09779, *PCComQIPtr_IDirectoryCreatedCB_struct_s_GUID_const_GUID_da72a72e_85b3_11bb_59a3_219879e09779;
struct CComQIPtr_IDirectoryCreatedCB_struct_s_GUID_const_GUID_da72a72e_85b3_11bb_59a3_219879e09779 { /* PlaceHolder Structure */
};
typedef struct CComQIPtr_IPhotoAcquireDuplicateTrackingSession_struct_s_GUID_const_GUID_02ecb2e7_430e_48ae_a1f3_e9acbca21389 CComQIPtr_IPhotoAcquireDuplicateTrackingSession_struct_s_GUID_const_GUID_02ecb2e7_430e_48ae_a1f3_e9acbca21389, *PCComQIPtr_IPhotoAcquireDuplicateTrackingSession_struct_s_GUID_const_GUID_02ecb2e7_430e_48ae_a1f3_e9acbca21389;
struct CComQIPtr_IPhotoAcquireDuplicateTrackingSession_struct_s_GUID_const_GUID_02ecb2e7_430e_48ae_a1f3_e9acbca21389 { /* PlaceHolder Structure */
};
typedef struct CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30 CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30, *PCComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30;
struct CComQIPtr_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30 { /* PlaceHolder Structure */
};
typedef struct CComQIPtr_IPhotoAcquireItemGetThumbnailEx_struct_s_GUID_const_GUID_010bc358_d829_4c35_522f_b9937c1b9005 CComQIPtr_IPhotoAcquireItemGetThumbnailEx_struct_s_GUID_const_GUID_010bc358_d829_4c35_522f_b9937c1b9005, *PCComQIPtr_IPhotoAcquireItemGetThumbnailEx_struct_s_GUID_const_GUID_010bc358_d829_4c35_522f_b9937c1b9005;
struct CComQIPtr_IPhotoAcquireItemGetThumbnailEx_struct_s_GUID_const_GUID_010bc358_d829_4c35_522f_b9937c1b9005 { /* PlaceHolder Structure */
};
typedef struct CComQIPtr_IPhotoAcquireProgressCB_struct_s_GUID_const_GUID_00f2ce1e_935e_4248_892c_130f32c45cb4 CComQIPtr_IPhotoAcquireProgressCB_struct_s_GUID_const_GUID_00f2ce1e_935e_4248_892c_130f32c45cb4, *PCComQIPtr_IPhotoAcquireProgressCB_struct_s_GUID_const_GUID_00f2ce1e_935e_4248_892c_130f32c45cb4;
struct CComQIPtr_IPhotoAcquireProgressCB_struct_s_GUID_const_GUID_00f2ce1e_935e_4248_892c_130f32c45cb4 { /* PlaceHolder Structure */
};
typedef struct CComQIPtr_IPhotoAcquireProgressCB2_struct_s_GUID_const_GUID_55bb4f58_7238_b84c_ebe0_0f7e368534ab CComQIPtr_IPhotoAcquireProgressCB2_struct_s_GUID_const_GUID_55bb4f58_7238_b84c_ebe0_0f7e368534ab, *PCComQIPtr_IPhotoAcquireProgressCB2_struct_s_GUID_const_GUID_55bb4f58_7238_b84c_ebe0_0f7e368534ab;
struct CComQIPtr_IPhotoAcquireProgressCB2_struct_s_GUID_const_GUID_55bb4f58_7238_b84c_ebe0_0f7e368534ab { /* PlaceHolder Structure */
};
typedef struct CComQIPtr_IPhotoAcquireSettingsEx_struct_s_GUID_const_GUID_5697bf8c_0154_47a9_b6db_352130862fd8 CComQIPtr_IPhotoAcquireSettingsEx_struct_s_GUID_const_GUID_5697bf8c_0154_47a9_b6db_352130862fd8, *PCComQIPtr_IPhotoAcquireSettingsEx_struct_s_GUID_const_GUID_5697bf8c_0154_47a9_b6db_352130862fd8;
struct CComQIPtr_IPhotoAcquireSettingsEx_struct_s_GUID_const_GUID_5697bf8c_0154_47a9_b6db_352130862fd8 { /* PlaceHolder Structure */
};
typedef struct CComQIPtr_IPhotoPickerClientEventCallback_struct_s_GUID_const_GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e CComQIPtr_IPhotoPickerClientEventCallback_struct_s_GUID_const_GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e, *PCComQIPtr_IPhotoPickerClientEventCallback_struct_s_GUID_const_GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e;
struct CComQIPtr_IPhotoPickerClientEventCallback_struct_s_GUID_const_GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e { /* PlaceHolder Structure */
};
typedef struct CComQIPtr_IPhotoPickerClientReclusterableCallback_struct_s_GUID_const_GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5 CComQIPtr_IPhotoPickerClientReclusterableCallback_struct_s_GUID_const_GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5, *PCComQIPtr_IPhotoPickerClientReclusterableCallback_struct_s_GUID_const_GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5;
struct CComQIPtr_IPhotoPickerClientReclusterableCallback_struct_s_GUID_const_GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5 { /* PlaceHolder Structure */
};
typedef struct CComQIPtr_IPhotoPickerClientSelectionCallback_struct_s_GUID_const_GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2 CComQIPtr_IPhotoPickerClientSelectionCallback_struct_s_GUID_const_GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2, *PCComQIPtr_IPhotoPickerClientSelectionCallback_struct_s_GUID_const_GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2;
struct CComQIPtr_IPhotoPickerClientSelectionCallback_struct_s_GUID_const_GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2 { /* PlaceHolder Structure */
};
typedef struct CComQIPtr_ISimplePropertyBag_struct_s_GUID_const_GUID_74123b9e_b5f5_5365_5ee5_873e8eac7eeb CComQIPtr_ISimplePropertyBag_struct_s_GUID_const_GUID_74123b9e_b5f5_5365_5ee5_873e8eac7eeb, *PCComQIPtr_ISimplePropertyBag_struct_s_GUID_const_GUID_74123b9e_b5f5_5365_5ee5_873e8eac7eeb;
struct CComQIPtr_ISimplePropertyBag_struct_s_GUID_const_GUID_74123b9e_b5f5_5365_5ee5_873e8eac7eeb { /* PlaceHolder Structure */
};
typedef struct CComQIPtr_ITokenLookup_struct_s_GUID_const_GUID_fd804eba_0fe8_bf6f_4b43_764d092f39b1 CComQIPtr_ITokenLookup_struct_s_GUID_const_GUID_fd804eba_0fe8_bf6f_4b43_764d092f39b1, *PCComQIPtr_ITokenLookup_struct_s_GUID_const_GUID_fd804eba_0fe8_bf6f_4b43_764d092f39b1;
struct CComQIPtr_ITokenLookup_struct_s_GUID_const_GUID_fd804eba_0fe8_bf6f_4b43_764d092f39b1 { /* PlaceHolder Structure */
};
typedef struct CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_PicList_ListView CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_PicList_ListView, *PCComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_PicList_ListView;
typedef struct CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_PicList_ListView_vtbl CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_PicList_ListView_vtbl, *PCComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_PicList_ListView_vtbl;
struct CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_PicList_ListView { /* PlaceHolder Structure */
    struct CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_PicList_ListView_vtbl *vftable;
};
struct CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_PicList_ListView_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *Next;
    void *Skip;
    void *Reset;
    void *Clone;
    void *pfn_0x1c;
};
typedef struct CDCT_1 CDCT_1, *PCDCT_1;
struct CDCT_1 { /* PlaceHolder Structure */
};
typedef struct CDialogImpl_PhotoAcquireOptionsDialog_ATL_CWindow CDialogImpl_PhotoAcquireOptionsDialog_ATL_CWindow, *PCDialogImpl_PhotoAcquireOptionsDialog_ATL_CWindow;
struct CDialogImpl_PhotoAcquireOptionsDialog_ATL_CWindow { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct CDialogImplBaseT_ATL_CWindow CDialogImplBaseT_ATL_CWindow, *PCDialogImplBaseT_ATL_CWindow;
struct CDialogImplBaseT_ATL_CWindow { /* PlaceHolder Structure */
};
typedef struct CEditT_ATL_CWindow CEditT_ATL_CWindow, *PCEditT_ATL_CWindow;
struct CEditT_ATL_CWindow { /* PlaceHolder Structure */
};
typedef struct CFontT_1 CFontT_1, *PCFontT_1;
struct CFontT_1 { /* PlaceHolder Structure */
};
typedef struct CHandle CHandle, *PCHandle;
struct CHandle { /* PlaceHolder Structure */

    undefined8 field_0x8;
    undefined1 pad_0x0[8];
    undefined8 field_0x10;};
typedef struct CheckBoxPainter CheckBoxPainter, *PCheckBoxPainter;
struct CheckBoxPainter { /* PlaceHolder Structure */

    undefined8 field_0x8;};
typedef enum CheckBoxState {
} CheckBoxState;
typedef struct CInterfaceArray_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30 CInterfaceArray_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30, *PCInterfaceArray_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30;
struct CInterfaceArray_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30 { /* PlaceHolder Structure */

    undefined8 pad_0x0;};
typedef struct tagCInterfaceProxyHeader tagCInterfaceProxyHeader, *PtagCInterfaceProxyHeader;
typedef struct tagCInterfaceProxyHeader CInterfaceProxyHeader;
struct tagCInterfaceProxyHeader {
    IID *piid;
};
typedef struct tagCInterfaceStubHeader tagCInterfaceStubHeader, *PtagCInterfaceStubHeader;
typedef struct tagCInterfaceStubHeader CInterfaceStubHeader;
typedef struct _MIDL_SERVER_INFO_ MIDL_SERVER_INFO;
typedef struct IRpcStubBuffer IRpcStubBuffer, *PIRpcStubBuffer;
typedef void (*PRPC_STUB_FUNCTION)(struct IRpcStubBuffer *, struct IRpcChannelBuffer *, PRPC_MESSAGE, DWORD *);
typedef struct IRpcStubBufferVtbl IRpcStubBufferVtbl, *PIRpcStubBufferVtbl;
struct tagCInterfaceStubHeader {
    IID *piid;
    MIDL_SERVER_INFO *pServerInfo;
    ulong DispatchTableCount;
    PRPC_STUB_FUNCTION *pDispatchTable;
};
struct IRpcStubBuffer {
    struct IRpcStubBufferVtbl *lpVtbl;
};
struct IRpcStubBufferVtbl {
    HRESULT (*QueryInterface)(struct IRpcStubBuffer *, IID *, void **);
    ULONG (*AddRef)(struct IRpcStubBuffer *);
    ULONG (*Release)(struct IRpcStubBuffer *);
    HRESULT (*Connect)(struct IRpcStubBuffer *, struct IUnknown *);
    void (*Disconnect)(struct IRpcStubBuffer *);
    HRESULT (*Invoke)(struct IRpcStubBuffer *, RPCOLEMESSAGE *, struct IRpcChannelBuffer *);
    IRpcStubBuffer * (*IsIIDSupported)(struct IRpcStubBuffer *, IID *);
    ULONG (*CountRefs)(struct IRpcStubBuffer *);
    HRESULT (*DebugServerQueryInterface)(struct IRpcStubBuffer *, void **);
    void (*DebugServerRelease)(struct IRpcStubBuffer *, void *);
};
typedef struct CLinkCtrlT_ATL_CWindow CLinkCtrlT_ATL_CWindow, *PCLinkCtrlT_ATL_CWindow;
struct CLinkCtrlT_ATL_CWindow { /* PlaceHolder Structure */
};
typedef enum ClipMode {
} ClipMode;
typedef struct Colors Colors, *PColors;
struct Colors { /* PlaceHolder Structure */
    Colors() {} template <typename... A> Colors(A...) {}
};
typedef enum ConvertBitmapAlphaHandling {
} ConvertBitmapAlphaHandling;
typedef struct CPhotoAcqWebBrowserEventSink CPhotoAcqWebBrowserEventSink, *PCPhotoAcqWebBrowserEventSink;
typedef struct CPhotoAcqWebBrowserEventSink_vtbl CPhotoAcqWebBrowserEventSink_vtbl, *PCPhotoAcqWebBrowserEventSink_vtbl;
struct CPhotoAcqWebBrowserEventSink { /* PlaceHolder Structure */
    struct CPhotoAcqWebBrowserEventSink_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;

    undefined8 field_0x4;
};
struct CPhotoAcqWebBrowserEventSink_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetTypeInfoCount;
    void *Write;
    void *GetIDsOfNames;
    void *Invoke;
};
typedef struct CPropVariantPropertyList CPropVariantPropertyList, *PCPropVariantPropertyList;
struct CPropVariantPropertyList { /* PlaceHolder Structure */
};
typedef struct CPropVariantPropertyPair CPropVariantPropertyPair, *PCPropVariantPropertyPair;
struct CPropVariantPropertyPair { /* PlaceHolder Structure */
};
typedef struct CRgnT_1 CRgnT_1, *PCRgnT_1;
struct CRgnT_1 { /* PlaceHolder Structure */
};
typedef struct CStaticT_ATL_CWindow CStaticT_ATL_CWindow, *PCStaticT_ATL_CWindow;
struct CStaticT_ATL_CWindow { /* PlaceHolder Structure */
};
typedef struct tagCStdPSFactoryBuffer tagCStdPSFactoryBuffer, *PtagCStdPSFactoryBuffer;
typedef struct tagCStdPSFactoryBuffer CStdPSFactoryBuffer;
typedef struct IPSFactoryBufferVtbl IPSFactoryBufferVtbl, *PIPSFactoryBufferVtbl;
typedef struct tagProxyFileInfo tagProxyFileInfo, *PtagProxyFileInfo;
typedef struct tagProxyFileInfo ProxyFileInfo;
typedef struct tagCInterfaceProxyVtbl tagCInterfaceProxyVtbl, *PtagCInterfaceProxyVtbl;
typedef struct tagCInterfaceProxyVtbl *PCInterfaceProxyVtblList;
typedef struct tagCInterfaceStubVtbl tagCInterfaceStubVtbl, *PtagCInterfaceStubVtbl;
typedef struct tagCInterfaceStubVtbl *PCInterfaceStubVtblList;
typedef char *PCInterfaceName;
typedef int (IIDLookupRtn)(IID *, int *);
typedef IIDLookupRtn *PIIDLookup;
struct tagCStdPSFactoryBuffer {
    struct IPSFactoryBufferVtbl *lpVtbl;
    long RefCount;
    ProxyFileInfo **pProxyFileList;
    long Filler1;
};
struct IPSFactoryBufferVtbl {
    HRESULT (*QueryInterface)(struct IPSFactoryBuffer *, IID *, void **);
    ULONG (*AddRef)(struct IPSFactoryBuffer *);
    ULONG (*Release)(struct IPSFactoryBuffer *);
    HRESULT (*CreateProxy)(struct IPSFactoryBuffer *, struct IUnknown *, IID *, struct IRpcProxyBuffer **, void **);
    HRESULT (*CreateStub)(struct IPSFactoryBuffer *, IID *, struct IUnknown *, struct IRpcStubBuffer **);
};
struct tagProxyFileInfo {
    PCInterfaceProxyVtblList *pProxyVtblList;
    PCInterfaceStubVtblList *pStubVtblList;
    PCInterfaceName *pNamesArray;
    IID **pDelegatedIIDs;
    PIIDLookup pIIDLookupRtn;
    ushort TableSize;
    ushort TableVersion;
    IID **pAsyncIIDLookup;
    LONG_PTR Filler2;
    LONG_PTR Filler3;
    LONG_PTR Filler4;
};
struct tagCInterfaceProxyVtbl {
    CInterfaceProxyHeader header;
    void *Vtbl[0];
};
struct tagCInterfaceStubVtbl {
    CInterfaceStubHeader header;
    struct IRpcStubBufferVtbl Vtbl;
};
typedef struct CStringT_unsigned_short_ATL_StrTraitATL_unsigned_short_ATL_ChTraitsCRT_unsigned_short CStringT_unsigned_short_ATL_StrTraitATL_unsigned_short_ATL_ChTraitsCRT_unsigned_short, *PCStringT_unsigned_short_ATL_StrTraitATL_unsigned_short_ATL_ChTraitsCRT_unsigned_short;
struct CStringT_unsigned_short_ATL_StrTraitATL_unsigned_short_ATL_ChTraitsCRT_unsigned_short { /* PlaceHolder Structure */
};
typedef struct CTypeWrapper_unsigned_short CTypeWrapper_unsigned_short, *PCTypeWrapper_unsigned_short;
struct CTypeWrapper_unsigned_short { /* PlaceHolder Structure */
};
typedef struct CWin32Heap CWin32Heap, *PCWin32Heap;
typedef struct CWin32Heap_vtbl CWin32Heap_vtbl, *PCWin32Heap_vtbl;
struct CWin32Heap { /* PlaceHolder Structure */
    struct CWin32Heap_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;

    undefined8 field_0x4;
};
struct CWin32Heap_vtbl {
    void *Allocate;
    void *Free;
    void *Reallocate;
    void *GetSize;
    void *_scalar_deleting_destructor_;
    void *BitBlt;
    void *CreateCompatibleBitmap;
    void *DeleteDC;
    void *CreateDIBSection;
    void *DeleteDC_0x24;
    void *DeleteDC_0x28;
    void *DeleteDC_0x2c;
    void *DeleteDC_0x30;
    void *GdiAlphaBlend;
    void *GdiGradientFill;
    void *LocaleNameToLCID;
    void *GetDIBits;
    void *LocaleNameToLCID_0x44;
    void *CreateCompatibleBitmap_0x48;
    void *DeleteDC_0x4c;
    void *LocaleNameToLCID_0x50;
    void *MonitorFromWindow;
    void *LocaleNameToLCID_0x58;
    void *SystemParametersInfoW;
    void *GetTickCount64;
    void *SystemParametersInfoW_0x64;
    void *SystemParametersInfoW_0x68;
    void *LocaleNameToLCID_0x6c;
    void *MulDiv;
    void *CreateDIBSection_0x74;
    void *LocaleNameToLCID_0x78;
};
typedef struct CWindowImpl_PhotoPickerClientWorker_ATL_CWindow_ATL_CWinTraits_1442840576_0 CWindowImpl_PhotoPickerClientWorker_ATL_CWindow_ATL_CWinTraits_1442840576_0, *PCWindowImpl_PhotoPickerClientWorker_ATL_CWindow_ATL_CWinTraits_1442840576_0;
struct CWindowImpl_PhotoPickerClientWorker_ATL_CWindow_ATL_CWinTraits_1442840576_0 { /* PlaceHolder Structure */
};
typedef struct CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1442840576_0 CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1442840576_0, *PCWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1442840576_0;
struct CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1442840576_0 { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[16];
    undefined8 field_0x20;
};
typedef struct CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1442906112_0 CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1442906112_0, *PCWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1442906112_0;
struct CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1442906112_0 { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_46137344_0 CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_46137344_0, *PCWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_46137344_0;
struct CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_46137344_0 { /* PlaceHolder Structure */
};
typedef struct DefaultPhotoAcquireProgressCB DefaultPhotoAcquireProgressCB, *PDefaultPhotoAcquireProgressCB;
struct DefaultPhotoAcquireProgressCB { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[8];
    undefined8 field_0x18;
    undefined1 pad_0x20[24];
    undefined8 field_0x38;
    undefined1 pad_0x40[16];
    undefined8 field_0x50;
};
typedef struct DeferContentShuffle DeferContentShuffle, *PDeferContentShuffle;
struct DeferContentShuffle { /* PlaceHolder Structure */
};
typedef struct DeferFocusNotify DeferFocusNotify, *PDeferFocusNotify;
struct DeferFocusNotify { /* PlaceHolder Structure */
};
typedef struct DeferSelectionNotify DeferSelectionNotify, *PDeferSelectionNotify;
struct DeferSelectionNotify { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;

    undefined8 GhidraSub;
};
typedef struct DestinationFolder DestinationFolder, *PDestinationFolder;
struct DestinationFolder { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct DestinationFolderList DestinationFolderList, *PDestinationFolderList;
struct DestinationFolderList { /* PlaceHolder Structure */
};
typedef struct DeviceDefaults DeviceDefaults, *PDeviceDefaults;
struct DeviceDefaults { /* PlaceHolder Structure */
};
typedef struct DeviceSelectionDialog DeviceSelectionDialog, *PDeviceSelectionDialog;
typedef struct DeviceSelectionDialog_vtbl DeviceSelectionDialog_vtbl, *PDeviceSelectionDialog_vtbl;
struct DeviceSelectionDialog { /* PlaceHolder Structure */
    struct DeviceSelectionDialog_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined field13_0x10;
    undefined field14_0x11;
    undefined field15_0x12;
    undefined field16_0x13;
    undefined field17_0x14;
    undefined field18_0x15;
    undefined field19_0x16;
    undefined field20_0x17;
    undefined field21_0x18;
    undefined field22_0x19;
    undefined field23_0x1a;
    undefined field24_0x1b;
    undefined field25_0x1c;
    undefined field26_0x1d;
    undefined field27_0x1e;
    undefined field28_0x1f;
    undefined field29_0x20;
    undefined field30_0x21;
    undefined field31_0x22;
    undefined field32_0x23;
    undefined field33_0x24;
    undefined field34_0x25;
    undefined field35_0x26;
    undefined field36_0x27;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;

    undefined8 field_0x1c;

    undefined8 field_0x4;
    undefined8 field_0x24;};
struct DeviceSelectionDialog_vtbl {
    void *AddDevice;
    void *RegisterFileSystemDeviceForNotification;

    undefined8 field_0x24;

    undefined8 field_0x4;};
typedef struct DiscreteEventClusterer DiscreteEventClusterer, *PDiscreteEventClusterer;
struct DiscreteEventClusterer { /* PlaceHolder Structure */

    undefined8 field_0x4;
};
typedef int INT_PTR;
typedef INT_PTR (*DLGPROC)(HWND, UINT, WPARAM, LPARAM);
typedef struct dothrow_t dothrow_t, *Pdothrow_t;
struct dothrow_t { /* PlaceHolder Structure */
};
typedef struct DpiScale DpiScale, *PDpiScale;
struct DpiScale { /* PlaceHolder Structure */
};
typedef struct DuplicateDetector DuplicateDetector, *PDuplicateDetector;
struct DuplicateDetector { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined1 pad_0x20[32];
    undefined8 field_0x40;
};
typedef enum EAccessibleType {
} EAccessibleType;
typedef enum EEndInPlaceEditReason {
} EEndInPlaceEditReason;
typedef enum EHitTestResultType {
} EHitTestResultType;
typedef enum EMouseEvent {
} EMouseEvent;
typedef struct EnumeratedCameraItem EnumeratedCameraItem, *PEnumeratedCameraItem;
struct EnumeratedCameraItem { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct EnumStringBase EnumStringBase, *PEnumStringBase;
typedef struct EnumStringBase_vtbl EnumStringBase_vtbl, *PEnumStringBase_vtbl;
struct EnumStringBase { /* PlaceHolder Structure */
    struct EnumStringBase_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined field13_0x10;
    undefined field14_0x11;
    undefined field15_0x12;
    undefined field16_0x13;
    undefined field17_0x14;
    undefined field18_0x15;
    undefined field19_0x16;
    undefined field20_0x17;
    undefined field21_0x18;
    undefined field22_0x19;
    undefined field23_0x1a;
    undefined field24_0x1b;
    undefined field25_0x1c;
    undefined field26_0x1d;
    undefined field27_0x1e;
    undefined field28_0x1f;
    undefined field29_0x20;
    undefined field30_0x21;
    undefined field31_0x22;
    undefined field32_0x23;
    undefined field33_0x24;
    undefined field34_0x25;
    undefined field35_0x26;
    undefined field36_0x27;
    undefined8 field_0x28;

    undefined8 field_0x14;

    undefined8 field_0x4;};
struct EnumStringBase_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *Next;
    void *Skip;
    void *Reset;
    void *Clone;
    void *_vector_deleting_destructor_;
    void *__o__purecall_0x20;

    undefined8 field_0x4;
};
typedef enum EScrollIntoView {
} EScrollIntoView;
typedef enum ESelectionModel {
} ESelectionModel;
typedef enum ESelectType {
} ESelectType;
typedef struct _EVENT_DESCRIPTOR EVENT_DESCRIPTOR;
typedef struct FileAndFolderTemplateNameData FileAndFolderTemplateNameData, *PFileAndFolderTemplateNameData;
struct FileAndFolderTemplateNameData { /* PlaceHolder Structure */
};
typedef struct FileNameToken FileNameToken, *PFileNameToken;
struct FileNameToken { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};
typedef struct FixWndPosSubclasser FixWndPosSubclasser, *PFixWndPosSubclasser;
typedef struct FixWndPosSubclasser_vtbl FixWndPosSubclasser_vtbl, *PFixWndPosSubclasser_vtbl;
struct FixWndPosSubclasser { /* PlaceHolder Structure */
    struct FixWndPosSubclasser_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined field13_0x10;
    undefined field14_0x11;
    undefined field15_0x12;
    undefined field16_0x13;
    undefined field17_0x14;
    undefined field18_0x15;
    undefined field19_0x16;
    undefined field20_0x17;
    undefined field21_0x18;
    undefined field22_0x19;
    undefined field23_0x1a;
    undefined field24_0x1b;
    undefined field25_0x1c;
    undefined field26_0x1d;
    undefined field27_0x1e;
    undefined field28_0x1f;
    undefined field29_0x20;
    undefined field30_0x21;
    undefined field31_0x22;
    undefined field32_0x23;
    undefined field33_0x24;
    undefined field34_0x25;
    undefined field35_0x26;
    undefined field36_0x27;
    undefined8 field_0x28;
    undefined8 field_0x30;

    undefined8 field_0x14;

    undefined8 field_0x4;
    undefined8 field_0x24;};
struct FixWndPosSubclasser_vtbl {
    void *ProcessWindowMessage;
    void *_vector_deleting_destructor_;
    void *GetWindowProc;
    void *OnFinalMessage;

    undefined8 field_0x24;

    undefined8 field_0x4;};
typedef enum _PROGRESS_INVOKE_SETTING *PPROG_INVOKE_SETTING;
typedef void (*FN_PROGRESS)(LPWSTR, DWORD, PPROG_INVOKE_SETTING, PVOID, BOOL);
typedef struct FolderIdToToken FolderIdToToken, *PFolderIdToToken;
struct FolderIdToToken { /* PlaceHolder Structure */

    undefined8 field_0x4;
};
typedef struct FreezeRedraw FreezeRedraw, *PFreezeRedraw;
struct FreezeRedraw { /* PlaceHolder Structure */
};
typedef struct GaussBlurVector GaussBlurVector, *PGaussBlurVector;
struct GaussBlurVector { /* PlaceHolder Structure */
};
typedef struct GetRenderingOriginAndRestore GetRenderingOriginAndRestore, *PGetRenderingOriginAndRestore;
struct GetRenderingOriginAndRestore { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct GroupAdornViewInfo GroupAdornViewInfo, *PGroupAdornViewInfo;
struct GroupAdornViewInfo { /* PlaceHolder Structure */
    GroupAdornViewInfo() {} template <typename... A> GroupAdornViewInfo(A...) {}
    operator unsigned long long() const { return 0; }
};
typedef struct GroupedDataSet GroupedDataSet, *PGroupedDataSet;
struct GroupedDataSet { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
};
typedef struct GroupedDataSetPosition GroupedDataSetPosition, *PGroupedDataSetPosition;
struct GroupedDataSetPosition { /* PlaceHolder Structure */
};
typedef struct GroupInfo GroupInfo, *PGroupInfo;
struct GroupInfo { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    operator unsigned long long() const { return 0; }
};
typedef PVOID HDEVINFO;
typedef PVOID HDEVNOTIFY;
typedef struct HDROP__ HDROP__, *PHDROP__;
typedef struct HDROP__ *HDROP;
struct HDROP__ {
    int unused;
};
typedef struct HFONT__ *HFONT;
typedef struct HitTestResult HitTestResult, *PHitTestResult;
struct HitTestResult { /* PlaceHolder Structure */
};
typedef struct HPEN__ HPEN__, *PHPEN__;
typedef struct HPEN__ *HPEN;
struct HPEN__ {
    int unused;
};
typedef struct HWINEVENTHOOK__ HWINEVENTHOOK__, *PHWINEVENTHOOK__;
typedef struct HWINEVENTHOOK__ *HWINEVENTHOOK;
struct HWINEVENTHOOK__ {
    int unused;
};
typedef struct IBilinearFilterInterrupt IBilinearFilterInterrupt, *PIBilinearFilterInterrupt;
struct IBilinearFilterInterrupt { /* PlaceHolder Structure */
};
typedef struct ICharacterReplacement ICharacterReplacement, *PICharacterReplacement;
struct ICharacterReplacement { /* PlaceHolder Structure */
};
typedef struct IConnectionPoint IConnectionPoint, *PIConnectionPoint;
typedef struct IConnectionPointVtbl IConnectionPointVtbl, *PIConnectionPointVtbl;
struct IConnectionPoint {
    struct IConnectionPointVtbl *lpVtbl;
};
struct IConnectionPointVtbl {
    HRESULT (*QueryInterface)(struct IConnectionPoint *, IID *, void **);
    ULONG (*AddRef)(struct IConnectionPoint *);
    ULONG (*Release)(struct IConnectionPoint *);
    HRESULT (*GetConnectionInterface)(struct IConnectionPoint *, IID *);
    HRESULT (*GetConnectionPointContainer)(struct IConnectionPoint *, struct IConnectionPointContainer **);
    HRESULT (*Advise)(struct IConnectionPoint *, struct IUnknown *, DWORD *);
    HRESULT (*Unadvise)(struct IConnectionPoint *, DWORD);
    HRESULT (*EnumConnections)(struct IConnectionPoint *, struct IEnumConnections **);
};
typedef struct IConnectionPointContainer IConnectionPointContainer, *PIConnectionPointContainer;
typedef struct IConnectionPointContainerVtbl IConnectionPointContainerVtbl, *PIConnectionPointContainerVtbl;
struct IConnectionPointContainer {
    struct IConnectionPointContainerVtbl *lpVtbl;
};
struct IConnectionPointContainerVtbl {
    HRESULT (*QueryInterface)(struct IConnectionPointContainer *, IID *, void **);
    ULONG (*AddRef)(struct IConnectionPointContainer *);
    ULONG (*Release)(struct IConnectionPointContainer *);
    HRESULT (*EnumConnectionPoints)(struct IConnectionPointContainer *, struct IEnumConnectionPoints **);
    HRESULT (*FindConnectionPoint)(struct IConnectionPointContainer *, IID *, struct IConnectionPoint **);
};
typedef struct IDeviceEnumCallback IDeviceEnumCallback, *PIDeviceEnumCallback;
struct IDeviceEnumCallback { /* PlaceHolder Structure */
};
typedef struct IEnumConnectionPoints IEnumConnectionPoints, *PIEnumConnectionPoints;
typedef struct IEnumConnectionPointsVtbl IEnumConnectionPointsVtbl, *PIEnumConnectionPointsVtbl;
struct IEnumConnectionPoints {
    struct IEnumConnectionPointsVtbl *lpVtbl;
};
struct IEnumConnectionPointsVtbl {
    HRESULT (*QueryInterface)(struct IEnumConnectionPoints *, IID *, void **);
    ULONG (*AddRef)(struct IEnumConnectionPoints *);
    ULONG (*Release)(struct IEnumConnectionPoints *);
    HRESULT (*Next)(struct IEnumConnectionPoints *, ULONG, LPCONNECTIONPOINT *, ULONG *);
    HRESULT (*Skip)(struct IEnumConnectionPoints *, ULONG);
    HRESULT (*Reset)(struct IEnumConnectionPoints *);
    HRESULT (*Clone)(struct IEnumConnectionPoints *, struct IEnumConnectionPoints **);
};
typedef struct IEnumConnections IEnumConnections, *PIEnumConnections;
typedef struct IEnumConnectionsVtbl IEnumConnectionsVtbl, *PIEnumConnectionsVtbl;
struct IEnumConnections {
    struct IEnumConnectionsVtbl *lpVtbl;
};
struct IEnumConnectionsVtbl {
    HRESULT (*QueryInterface)(struct IEnumConnections *, IID *, void **);
    ULONG (*AddRef)(struct IEnumConnections *);
    ULONG (*Release)(struct IEnumConnections *);
    HRESULT (*Next)(struct IEnumConnections *, ULONG, LPCONNECTDATA, ULONG *);
    HRESULT (*Skip)(struct IEnumConnections *, ULONG);
    HRESULT (*Reset)(struct IEnumConnections *);
    HRESULT (*Clone)(struct IEnumConnections *, struct IEnumConnections **);
};
typedef struct IEnumWIA_DEV_INFO IEnumWIA_DEV_INFO, *PIEnumWIA_DEV_INFO;
struct IEnumWIA_DEV_INFO { /* PlaceHolder Structure */
};
typedef struct IEventClustererCallback IEventClustererCallback, *PIEventClustererCallback;
struct IEventClustererCallback { /* PlaceHolder Structure */
};
typedef struct IGroupAdornView IGroupAdornView, *PIGroupAdornView;
struct IGroupAdornView { /* PlaceHolder Structure */
};
typedef struct IGroupedDataSetNotify IGroupedDataSetNotify, *PIGroupedDataSetNotify;
struct IGroupedDataSetNotify { /* PlaceHolder Structure */
};
typedef struct IInPlaceEditNotify IInPlaceEditNotify, *PIInPlaceEditNotify;
struct IInPlaceEditNotify { /* PlaceHolder Structure */
};
typedef struct IInPlaceEditNotifyChange IInPlaceEditNotifyChange, *PIInPlaceEditNotifyChange;
struct IInPlaceEditNotifyChange { /* PlaceHolder Structure */
};
typedef struct IItemView IItemView, *PIItemView;
struct IItemView { /* PlaceHolder Structure */
};
typedef struct IListViewNotify IListViewNotify, *PIListViewNotify;
struct IListViewNotify { /* PlaceHolder Structure */
};
typedef struct IMAGE_RESOURCE_DIR_STRING_U_14 IMAGE_RESOURCE_DIR_STRING_U_14, *PIMAGE_RESOURCE_DIR_STRING_U_14;
struct IMAGE_RESOURCE_DIR_STRING_U_14 {
    word Length;
    wchar16 NameString[7];
};
typedef struct IMAGE_RESOURCE_DIR_STRING_U_26 IMAGE_RESOURCE_DIR_STRING_U_26, *PIMAGE_RESOURCE_DIR_STRING_U_26;
struct IMAGE_RESOURCE_DIR_STRING_U_26 {
    word Length;
    wchar16 NameString[13];
};
typedef struct IMAGE_RESOURCE_DIR_STRING_U_52 IMAGE_RESOURCE_DIR_STRING_U_52, *PIMAGE_RESOURCE_DIR_STRING_U_52;
struct IMAGE_RESOURCE_DIR_STRING_U_52 {
    word Length;
    wchar16 NameString[26];
};
typedef struct INamespaceWalk INamespaceWalk, *PINamespaceWalk;
struct INamespaceWalk { /* PlaceHolder Structure */
};
typedef struct INamespaceWalkCB INamespaceWalkCB, *PINamespaceWalkCB;
struct INamespaceWalkCB { /* PlaceHolder Structure */
};
typedef struct InPlaceEdit InPlaceEdit, *PInPlaceEdit;
typedef struct InPlaceEdit_vtbl InPlaceEdit_vtbl, *PInPlaceEdit_vtbl;
struct InPlaceEdit { /* PlaceHolder Structure */
    struct InPlaceEdit_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined field13_0x10;
    undefined field14_0x11;
    undefined field15_0x12;
    undefined field16_0x13;
    undefined field17_0x14;
    undefined field18_0x15;
    undefined field19_0x16;
    undefined field20_0x17;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined1 pad_0x60[16];
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined8 field_0xa8;

    undefined8 field_0x14;

    undefined8 field_0x4;};
struct InPlaceEdit_vtbl {
    void *ProcessWindowMessage;
    void *_vector_deleting_destructor_;
    void *GetWindowProc;
    void *OnFinalMessage;
    void *OnAutoCompleteItemActivate;

    undefined8 field_0x4;
};
typedef struct InPlaceEditParentSubclasser InPlaceEditParentSubclasser, *PInPlaceEditParentSubclasser;
struct InPlaceEditParentSubclasser { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct IntermediateProgressCB IntermediateProgressCB, *PIntermediateProgressCB;
struct IntermediateProgressCB { /* PlaceHolder Structure */
};
typedef enum InterpolationMode {
} InterpolationMode;
typedef struct IntSet IntSet, *PIntSet;
struct IntSet { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};
typedef struct InvalidCharactersReplacementList InvalidCharactersReplacementList, *PInvalidCharactersReplacementList;
typedef struct InvalidCharactersReplacementList_vtbl InvalidCharactersReplacementList_vtbl, *PInvalidCharactersReplacementList_vtbl;
struct InvalidCharactersReplacementList { /* PlaceHolder Structure */
    struct InvalidCharactersReplacementList_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};
struct InvalidCharactersReplacementList_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *IsCharacterInSet;
    void *GetCharacterReplacement;
    void *ReplaceCharactersInString;
};
typedef struct InvisibleCaretSetter InvisibleCaretSetter, *PInvisibleCaretSetter;
struct InvisibleCaretSetter { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};
typedef struct IPathnameFromTemplate IPathnameFromTemplate, *PIPathnameFromTemplate;
struct IPathnameFromTemplate { /* PlaceHolder Structure */
};
typedef struct IPhotoAcquire IPhotoAcquire, *PIPhotoAcquire;
struct IPhotoAcquire { /* PlaceHolder Structure */
};
typedef struct IPhotoAcquireItem IPhotoAcquireItem, *PIPhotoAcquireItem;
struct IPhotoAcquireItem { /* PlaceHolder Structure */
};
typedef struct IPhotoAcquirePlugin IPhotoAcquirePlugin, *PIPhotoAcquirePlugin;
struct IPhotoAcquirePlugin { /* PlaceHolder Structure */
};
typedef struct IPhotoAcquireProgressCB IPhotoAcquireProgressCB, *PIPhotoAcquireProgressCB;
struct IPhotoAcquireProgressCB { /* PlaceHolder Structure */
};
typedef struct IPhotoAcquireProgressCB2 IPhotoAcquireProgressCB2, *PIPhotoAcquireProgressCB2;
struct IPhotoAcquireProgressCB2 { /* PlaceHolder Structure */
};
typedef struct IPhotoAcquireSettings IPhotoAcquireSettings, *PIPhotoAcquireSettings;
struct IPhotoAcquireSettings { /* PlaceHolder Structure */
};
typedef struct IPhotoAcquireSource IPhotoAcquireSource, *PIPhotoAcquireSource;
struct IPhotoAcquireSource { /* PlaceHolder Structure */
};
typedef struct IPhotoAcquisitionWizard IPhotoAcquisitionWizard, *PIPhotoAcquisitionWizard;
struct IPhotoAcquisitionWizard { /* PlaceHolder Structure */
};
typedef struct IPhotoPickerClientCallback IPhotoPickerClientCallback, *PIPhotoPickerClientCallback;
struct IPhotoPickerClientCallback { /* PlaceHolder Structure */
};
typedef struct IPhotoPickerClientWorkerCallback IPhotoPickerClientWorkerCallback, *PIPhotoPickerClientWorkerCallback;
struct IPhotoPickerClientWorkerCallback { /* PlaceHolder Structure */
};
typedef struct IPhotoPickerDialog IPhotoPickerDialog, *PIPhotoPickerDialog;
struct IPhotoPickerDialog { /* PlaceHolder Structure */
};
typedef struct IPhotoPickerDialogAbortCallback IPhotoPickerDialogAbortCallback, *PIPhotoPickerDialogAbortCallback;
struct IPhotoPickerDialogAbortCallback { /* PlaceHolder Structure */
};
typedef struct IPhotoPickerDialogCopyCallback IPhotoPickerDialogCopyCallback, *PIPhotoPickerDialogCopyCallback;
struct IPhotoPickerDialogCopyCallback { /* PlaceHolder Structure */
};
typedef struct IPhotoPickerDialogEnumerationCallback IPhotoPickerDialogEnumerationCallback, *PIPhotoPickerDialogEnumerationCallback;
struct IPhotoPickerDialogEnumerationCallback { /* PlaceHolder Structure */
};
typedef struct IPhotoPickerDialogSelectionCallback IPhotoPickerDialogSelectionCallback, *PIPhotoPickerDialogSelectionCallback;
struct IPhotoPickerDialogSelectionCallback { /* PlaceHolder Structure */
};
typedef struct IPhotoProgressActionCB IPhotoProgressActionCB, *PIPhotoProgressActionCB;
struct IPhotoProgressActionCB { /* PlaceHolder Structure */
};
typedef struct IPhotoProgressDialogCancelCB IPhotoProgressDialogCancelCB, *PIPhotoProgressDialogCancelCB;
struct IPhotoProgressDialogCancelCB { /* PlaceHolder Structure */
};
typedef struct IPortableDevice IPortableDevice, *PIPortableDevice;
struct IPortableDevice { /* PlaceHolder Structure */
};
typedef struct IPortableDeviceManager IPortableDeviceManager, *PIPortableDeviceManager;
struct IPortableDeviceManager { /* PlaceHolder Structure */
};
typedef struct IPortableDeviceProperties IPortableDeviceProperties, *PIPortableDeviceProperties;
struct IPortableDeviceProperties { /* PlaceHolder Structure */
};
typedef struct IPortableDeviceValues IPortableDeviceValues, *PIPortableDeviceValues;
struct IPortableDeviceValues { /* PlaceHolder Structure */
};
typedef struct IPropertyBag IPropertyBag, *PIPropertyBag;
struct IPropertyBag { /* PlaceHolder Structure */
};
typedef struct IPSFactoryBuffer IPSFactoryBuffer, *PIPSFactoryBuffer;
struct IPSFactoryBuffer {
    struct IPSFactoryBufferVtbl *lpVtbl;
};
typedef struct IRpcProxyBuffer IRpcProxyBuffer, *PIRpcProxyBuffer;
typedef struct IRpcProxyBufferVtbl IRpcProxyBufferVtbl, *PIRpcProxyBufferVtbl;
struct IRpcProxyBuffer {
    struct IRpcProxyBufferVtbl *lpVtbl;
};
struct IRpcProxyBufferVtbl {
    HRESULT (*QueryInterface)(struct IRpcProxyBuffer *, IID *, void **);
    ULONG (*AddRef)(struct IRpcProxyBuffer *);
    ULONG (*Release)(struct IRpcProxyBuffer *);
    HRESULT (*Connect)(struct IRpcProxyBuffer *, struct IRpcChannelBuffer *);
    void (*Disconnect)(struct IRpcProxyBuffer *);
};
typedef struct ISelectyRectPaintCallback ISelectyRectPaintCallback, *PISelectyRectPaintCallback;
struct ISelectyRectPaintCallback { /* PlaceHolder Structure */
};
typedef struct ItemData ItemData, *PItemData;
struct ItemData { /* PlaceHolder Structure */

    undefined8 field_0x8;

    ItemData() {} template <typename... A> ItemData(A...) {}
    undefined1 pad_0x0[8];
    operator unsigned long long() const { return 0; }};
typedef struct ItemInfo ItemInfo, *PItemInfo;
struct ItemInfo { /* PlaceHolder Structure */

    };
typedef struct ItemViewBase ItemViewBase, *PItemViewBase;
struct ItemViewBase { /* PlaceHolder Structure */

    undefined1 pad_0x0[8];
};
typedef struct ItemViewDef ItemViewDef, *PItemViewDef;
struct ItemViewDef { /* PlaceHolder Structure */
};
typedef struct ItemViewFieldData ItemViewFieldData, *PItemViewFieldData;
struct ItemViewFieldData { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct ItemViewFieldDefinition ItemViewFieldDefinition, *PItemViewFieldDefinition;
struct ItemViewFieldDefinition { /* PlaceHolder Structure */
};
typedef struct ItemViewInfo ItemViewInfo, *PItemViewInfo;
struct ItemViewInfo { /* PlaceHolder Structure */
    ItemViewInfo() {} template <typename... A> ItemViewInfo(A...) {}
    operator unsigned long long() const { return 0; }
};
typedef struct ItemViewLayoutInfo ItemViewLayoutInfo, *PItemViewLayoutInfo;
struct ItemViewLayoutInfo { /* PlaceHolder Structure */
};
typedef struct ItemViewThumb ItemViewThumb, *PItemViewThumb;
struct ItemViewThumb { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined1 pad_0x50[24];
    undefined8 field_0x68;
    undefined1 pad_0x70[8];
    undefined8 field_0x78;
    undefined8 field_0x80;
};
typedef struct IUserInputString IUserInputString, *PIUserInputString;
struct IUserInputString { /* PlaceHolder Structure */
};
typedef struct IWebBrowser2 IWebBrowser2, *PIWebBrowser2;
struct IWebBrowser2 { /* PlaceHolder Structure */
};
typedef struct IWiaPropertyStorage IWiaPropertyStorage, *PIWiaPropertyStorage;
struct IWiaPropertyStorage { /* PlaceHolder Structure */
};
typedef enum JobPriority {
} JobPriority;
typedef struct LabelEnumString LabelEnumString, *PLabelEnumString;
typedef struct LabelEnumString_vtbl LabelEnumString_vtbl, *PLabelEnumString_vtbl;
struct LabelEnumString { /* PlaceHolder Structure */
    struct LabelEnumString_vtbl *vftable;
};
struct LabelEnumString_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *Next;
    void *Skip;
    void *Reset;
    void *Clone;
    void *_vector_deleting_destructor_;
    void *PopulateList;
};
typedef struct ListView ListView, *PListView;
struct ListView { /* PlaceHolder Structure */
    undefined1 pad_0x0[24];
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined8 field_0xb0;
    undefined8 field_0xb8;
    undefined8 field_0xc0;
    undefined8 field_0xc8;
    undefined8 field_0xd0;
    undefined8 field_0xd8;
    undefined8 field_0xe0;
    undefined8 field_0xe8;
    undefined8 field_0xf0;
    undefined8 field_0xf8;
    undefined8 field_0x100;
    undefined8 field_0x108;
    undefined8 field_0x110;
    undefined8 field_0x118;
    undefined8 field_0x120;
    undefined8 field_0x128;
    undefined8 field_0x130;
    undefined8 field_0x138;
    undefined8 field_0x140;
    undefined8 field_0x148;
    undefined8 field_0x150;
    undefined8 field_0x158;
    undefined8 field_0x160;
    undefined8 field_0x168;
    undefined8 field_0x170;
    undefined8 field_0x178;
    undefined8 field_0x180;
    undefined8 field_0x188;
    undefined8 field_0x190;
    undefined8 field_0x198;
    undefined8 field_0x1a0;
    undefined8 field_0x1a8;
    undefined8 field_0x1b0;
    undefined8 field_0x1b8;
    undefined8 field_0x1c0;
    undefined8 field_0x1c8;
    undefined8 field_0x1d0;
    undefined8 field_0x1d8;
    undefined8 field_0x1e0;
    undefined8 field_0x1e8;
    undefined8 field_0x1f0;
    undefined8 field_0x1f8;
    undefined8 field_0x200;
    undefined8 field_0x208;
    undefined8 field_0x210;
    undefined8 field_0x218;
    undefined8 field_0x220;
    undefined8 field_0x228;
    undefined8 field_0x230;
    undefined8 field_0x238;
    undefined8 field_0x240;
    undefined1 pad_0x248[4088];
    undefined8 field_0x1240;
    undefined8 field_0x1248;
    undefined8 field_0x1250;
    undefined8 field_0x1258;
};
typedef struct ListViewDataSetGlobal ListViewDataSetGlobal, *PListViewDataSetGlobal;
struct ListViewDataSetGlobal { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct ListViewFocusedElement ListViewFocusedElement, *PListViewFocusedElement;
struct ListViewFocusedElement { /* PlaceHolder Structure */
    ListViewFocusedElement() {} template <typename... A> ListViewFocusedElement(A...) {}
};
typedef struct ListViewInternalDataSetNotify ListViewInternalDataSetNotify, *PListViewInternalDataSetNotify;
struct ListViewInternalDataSetNotify { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined1 pad_0x18[8];
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
};
typedef struct ListViewNotifyKeyProxy_PhotoPickerListView ListViewNotifyKeyProxy_PhotoPickerListView, *PListViewNotifyKeyProxy_PhotoPickerListView;
struct ListViewNotifyKeyProxy_PhotoPickerListView { /* PlaceHolder Structure */
};
typedef struct ListViewScrollInfo ListViewScrollInfo, *PListViewScrollInfo;
struct ListViewScrollInfo { /* PlaceHolder Structure */
};
typedef struct tagLOGBRUSH tagLOGBRUSH, *PtagLOGBRUSH;
typedef struct tagLOGBRUSH LOGBRUSH;
struct tagLOGBRUSH {
    UINT lbStyle;
    COLORREF lbColor;
    ULONG_PTR lbHatch;
};
typedef struct tagLOGFONTW LOGFONTW;
typedef BOOL *LPBOOL;
typedef struct _browseinfoW *LPBROWSEINFOW;
typedef GUID *LPCGUID;
typedef struct tagCONNECTDATA tagCONNECTDATA, *PtagCONNECTDATA;
typedef struct tagCONNECTDATA *LPCONNECTDATA;
struct tagCONNECTDATA {
    struct IUnknown *pUnk;
    DWORD dwCookie;
};
typedef struct IConnectionPoint *LPCONNECTIONPOINT;
typedef struct QITAB QITAB, *PQITAB;
typedef struct QITAB *LPCQITAB;
struct QITAB {
    IID *piid;
    int dwOffset;
};
typedef struct tagSCROLLINFO tagSCROLLINFO, *PtagSCROLLINFO;
typedef struct tagSCROLLINFO SCROLLINFO;
typedef SCROLLINFO *LPCSCROLLINFO;
struct tagSCROLLINFO {
    UINT cbSize;
    UINT fMask;
    int nMin;
    int nMax;
    UINT nPage;
    int nPos;
    int nTrackPos;
};
typedef struct _OVERLAPPED *LPOVERLAPPED;
typedef struct _PROCESS_INFORMATION *LPPROCESS_INFORMATION;
typedef DWORD (*LPPROGRESS_ROUTINE)(LARGE_INTEGER, LARGE_INTEGER, LARGE_INTEGER, LARGE_INTEGER, DWORD, DWORD, HANDLE, HANDLE, LPVOID);
typedef SAFEARRAY *LPSAFEARRAY;
typedef struct tagSCROLLINFO *LPSCROLLINFO;
typedef struct SHELLSTATEA SHELLSTATEA, *PSHELLSTATEA;
typedef struct SHELLSTATEA *LPSHELLSTATEA;
struct SHELLSTATEA {
    BOOL fShowAllObjects:1;
    BOOL fShowExtensions:1;
    BOOL fNoConfirmRecycle:1;
    BOOL fShowSysFiles:1;
    BOOL fShowCompColor:1;
    BOOL fDoubleClickInWebView:1;
    BOOL fDesktopHTML:1;
    BOOL fWin95Classic:1;
    BOOL fDontPrettyPath:1;
    BOOL fShowAttribCol:1;
    BOOL fMapNetDrvBtn:1;
    BOOL fShowInfoTip:1;
    BOOL fHideIcons:1;
    BOOL fWebView:1;
    BOOL fFilter:1;
    BOOL fShowSuperHidden:1;
    BOOL fNoNetCrawling:1;
    DWORD dwWin95Unused;
    UINT uWin95Unused;
    LONG lParamSort;
    int iSortDirection;
    UINT version;
    UINT uNotUsed;
    BOOL fSepProcess:1;
    BOOL fStartPanelOn:1;
    BOOL fShowStartPage:1;
    BOOL fAutoCheckSelect:1;
    BOOL fIconsOnly:1;
    BOOL fShowTypeOverlay:1;
    UINT fSpareFlags:11;
};
typedef struct _STARTUPINFOW *LPSTARTUPINFOW;
typedef struct tagTEXTMETRICW tagTEXTMETRICW, *PtagTEXTMETRICW;
typedef struct tagTEXTMETRICW *LPTEXTMETRICW;
struct tagTEXTMETRICW {
    LONG tmHeight;
    LONG tmAscent;
    LONG tmDescent;
    LONG tmInternalLeading;
    LONG tmExternalLeading;
    LONG tmAveCharWidth;
    LONG tmMaxCharWidth;
    LONG tmWeight;
    LONG tmOverhang;
    LONG tmDigitizedAspectX;
    LONG tmDigitizedAspectY;
    WCHAR tmFirstChar;
    WCHAR tmLastChar;
    WCHAR tmDefaultChar;
    WCHAR tmBreakChar;
    BYTE tmItalic;
    BYTE tmUnderlined;
    BYTE tmStruckOut;
    BYTE tmPitchAndFamily;
    BYTE tmCharSet;
};
/* dup: typedef DWORD (*PTHREAD_START_ROUTINE)(LPVOID); */
/* dup: typedef LONG (*PTOP_LEVEL_EXCEPTION_FILTER)(struct _EXCEPTION_POINTERS *); */
typedef struct _WIN32_FIND_DATAW *LPWIN32_FIND_DATAW;
/* dup: typedef LRESULT (*WNDPROC)(HWND, UINT, WPARAM, LPARAM); */
typedef struct MoveRenderingOriginAndRestore MoveRenderingOriginAndRestore, *PMoveRenderingOriginAndRestore;
struct MoveRenderingOriginAndRestore { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct MutexAndApplicationData MutexAndApplicationData, *PMutexAndApplicationData;
struct MutexAndApplicationData { /* PlaceHolder Structure */
};
typedef struct NineGridPart NineGridPart, *PNineGridPart;
struct NineGridPart { /* PlaceHolder Structure */
};
typedef ACL *PACL;
typedef struct PathnameFromTemplate PathnameFromTemplate, *PPathnameFromTemplate;
typedef struct PathnameFromTemplate_vtbl PathnameFromTemplate_vtbl, *PPathnameFromTemplate_vtbl;
struct PathnameFromTemplate { /* PlaceHolder Structure */
    struct PathnameFromTemplate_vtbl *vftable;
};
struct PathnameFromTemplate_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *CompileTemplate;
    void *CreateUniqueFile;
    void *SetSequenceFlags;
    void *GetSequenceFlags;
    void *_vector_deleting_destructor_;
};
typedef EVENT_DESCRIPTOR *PCEVENT_DESCRIPTOR;
typedef struct _EVENT_FILTER_DESCRIPTOR *PEVENT_FILTER_DESCRIPTOR;
typedef void (*PENABLECALLBACK)(LPCGUID, ULONG, UCHAR, ULONGLONG, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, PVOID);
typedef enum PenAlignment {
} PenAlignment;
typedef enum tagPERCEIVED {
    PERCEIVED_TYPE_CUSTOM=-3,
    PERCEIVED_TYPE_FIRST=-3,
    PERCEIVED_TYPE_UNSPECIFIED=-2,
    PERCEIVED_TYPE_FOLDER=-1,
    PERCEIVED_TYPE_UNKNOWN=0,
    PERCEIVED_TYPE_TEXT=1,
    PERCEIVED_TYPE_IMAGE=2,
    PERCEIVED_TYPE_AUDIO=3,
    PERCEIVED_TYPE_VIDEO=4,
    PERCEIVED_TYPE_COMPRESSED=5,
    PERCEIVED_TYPE_DOCUMENT=6,
    PERCEIVED_TYPE_SYSTEM=7,
    PERCEIVED_TYPE_APPLICATION=8,
    PERCEIVED_TYPE_GAMEMEDIA=9,
    PERCEIVED_TYPE_CONTACTS=10,
    PERCEIVED_TYPE_LAST=10
} tagPERCEIVED;
typedef enum tagPERCEIVED PERCEIVED;
typedef DWORD PERCEIVEDFLAG;
typedef struct _EVENT_DATA_DESCRIPTOR *PEVENT_DATA_DESCRIPTOR;
typedef struct PhotoAcquire PhotoAcquire, *PPhotoAcquire;
typedef struct PhotoAcquire_vtbl PhotoAcquire_vtbl, *PPhotoAcquire_vtbl;
struct PhotoAcquire { /* PlaceHolder Structure */
    struct PhotoAcquire_vtbl *vftable;
};
struct PhotoAcquire_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *CreatePhotoSource;
    void *Acquire;
    void *EnumResults;
    void *_vector_deleting_destructor_;
};
typedef struct PhotoAcquireAutoPlayDropTarget PhotoAcquireAutoPlayDropTarget, *PPhotoAcquireAutoPlayDropTarget;
typedef struct PhotoAcquireAutoPlayDropTarget_vtbl PhotoAcquireAutoPlayDropTarget_vtbl, *PPhotoAcquireAutoPlayDropTarget_vtbl;
struct PhotoAcquireAutoPlayDropTarget { /* PlaceHolder Structure */
    struct PhotoAcquireAutoPlayDropTarget_vtbl *vftable;
};
struct PhotoAcquireAutoPlayDropTarget_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *DragEnter;
    void *DragOver;
    void *Accessible_GetChildState;
    void *Drop;
    void *_vector_deleting_destructor_;
};
typedef struct PhotoAcquireAutoPlayHWEventHandler PhotoAcquireAutoPlayHWEventHandler, *PPhotoAcquireAutoPlayHWEventHandler;
typedef struct PhotoAcquireAutoPlayHWEventHandler_vtbl PhotoAcquireAutoPlayHWEventHandler_vtbl, *PPhotoAcquireAutoPlayHWEventHandler_vtbl;
struct PhotoAcquireAutoPlayHWEventHandler { /* PlaceHolder Structure */
    struct PhotoAcquireAutoPlayHWEventHandler_vtbl *vftable;
};
struct PhotoAcquireAutoPlayHWEventHandler_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *MonitorFromWindow;
    void *HandleEvent;
    void *GdiGradientFill;
    void *_scalar_deleting_destructor_;
};
typedef struct PhotoAcquireDeviceSelectionDialog PhotoAcquireDeviceSelectionDialog, *PPhotoAcquireDeviceSelectionDialog;
typedef struct PhotoAcquireDeviceSelectionDialog_vtbl PhotoAcquireDeviceSelectionDialog_vtbl, *PPhotoAcquireDeviceSelectionDialog_vtbl;
struct PhotoAcquireDeviceSelectionDialog { /* PlaceHolder Structure */
    struct PhotoAcquireDeviceSelectionDialog_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};
struct PhotoAcquireDeviceSelectionDialog_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *SetTitle;
    void *SetSubmitButtonText;
    void *DoModal;
    void *_scalar_deleting_destructor_;
};
typedef struct PhotoAcquireFakeTaskDialog_DeviceSelectionDialog PhotoAcquireFakeTaskDialog_DeviceSelectionDialog, *PPhotoAcquireFakeTaskDialog_DeviceSelectionDialog;
struct PhotoAcquireFakeTaskDialog_DeviceSelectionDialog { /* PlaceHolder Structure */
    undefined1 pad_0x0[32];
    undefined8 field_0x20;
};
typedef struct PhotoAcquireFakeTaskDialog_PhotoAcquireMessageBoxDialog PhotoAcquireFakeTaskDialog_PhotoAcquireMessageBoxDialog, *PPhotoAcquireFakeTaskDialog_PhotoAcquireMessageBoxDialog;
struct PhotoAcquireFakeTaskDialog_PhotoAcquireMessageBoxDialog { /* PlaceHolder Structure */
    undefined1 pad_0x0[56];
    undefined8 field_0x38;
};
typedef struct PhotoAcquireFakeTaskDialog_PhotoAcquireOptionsDialog PhotoAcquireFakeTaskDialog_PhotoAcquireOptionsDialog, *PPhotoAcquireFakeTaskDialog_PhotoAcquireOptionsDialog;
struct PhotoAcquireFakeTaskDialog_PhotoAcquireOptionsDialog { /* PlaceHolder Structure */
};
typedef struct PhotoAcquireFakeTaskDialog_PhotoAcquirePluginsDialog PhotoAcquireFakeTaskDialog_PhotoAcquirePluginsDialog, *PPhotoAcquireFakeTaskDialog_PhotoAcquirePluginsDialog;
struct PhotoAcquireFakeTaskDialog_PhotoAcquirePluginsDialog { /* PlaceHolder Structure */
    undefined1 pad_0x0[56];
    undefined8 field_0x38;
};
typedef struct PhotoAcquireFakeTaskDialog_PhotoPickerDialog PhotoAcquireFakeTaskDialog_PhotoPickerDialog, *PPhotoAcquireFakeTaskDialog_PhotoPickerDialog;
struct PhotoAcquireFakeTaskDialog_PhotoPickerDialog { /* PlaceHolder Structure */
};
typedef struct PhotoAcquireFakeTaskDialog_ProgressDialog PhotoAcquireFakeTaskDialog_ProgressDialog, *PPhotoAcquireFakeTaskDialog_ProgressDialog;
struct PhotoAcquireFakeTaskDialog_ProgressDialog { /* PlaceHolder Structure */
};
typedef struct PhotoAcquireFakeTaskDialog_ProgressWindow PhotoAcquireFakeTaskDialog_ProgressWindow, *PPhotoAcquireFakeTaskDialog_ProgressWindow;
struct PhotoAcquireFakeTaskDialog_ProgressWindow { /* PlaceHolder Structure */
};
typedef struct PhotoAcquireFakeTaskDialog_UserInputDialog PhotoAcquireFakeTaskDialog_UserInputDialog, *PPhotoAcquireFakeTaskDialog_UserInputDialog;
struct PhotoAcquireFakeTaskDialog_UserInputDialog { /* PlaceHolder Structure */
};
typedef struct PhotoAcquireFakeTaskDialog_UserInputStringWindow PhotoAcquireFakeTaskDialog_UserInputStringWindow, *PPhotoAcquireFakeTaskDialog_UserInputStringWindow;
struct PhotoAcquireFakeTaskDialog_UserInputStringWindow { /* PlaceHolder Structure */
    undefined1 pad_0x0[40];
    undefined8 field_0x28;
};
typedef struct PhotoAcquireFakeTaskDialogMessageMap PhotoAcquireFakeTaskDialogMessageMap, *PPhotoAcquireFakeTaskDialogMessageMap;
typedef struct PhotoAcquireFakeTaskDialogMessageMap_vtbl PhotoAcquireFakeTaskDialogMessageMap_vtbl, *PPhotoAcquireFakeTaskDialogMessageMap_vtbl;
struct PhotoAcquireFakeTaskDialogMessageMap { /* PlaceHolder Structure */
    struct PhotoAcquireFakeTaskDialogMessageMap_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;

    undefined8 field_0x4;

    undefined8 field_0x5;};
struct PhotoAcquireFakeTaskDialogMessageMap_vtbl {
    void *_scalar_deleting_destructor_;
    void *__o__purecall;

    undefined8 field_0x5;
};
typedef struct PhotoAcquireFakeTaskDialogWindow_PhotoPickerCustomSelectionWindow_ATL_CWindow_ATL_CWinTraits_46137344_0 PhotoAcquireFakeTaskDialogWindow_PhotoPickerCustomSelectionWindow_ATL_CWindow_ATL_CWinTraits_46137344_0, *PPhotoAcquireFakeTaskDialogWindow_PhotoPickerCustomSelectionWindow_ATL_CWindow_ATL_CWinTraits_46137344_0;
struct PhotoAcquireFakeTaskDialogWindow_PhotoPickerCustomSelectionWindow_ATL_CWindow_ATL_CWinTraits_46137344_0 { /* PlaceHolder Structure */
};
typedef struct PhotoAcquireFakeTaskDialogWindow_PhotoPickerProgressWindow_ATL_CWindow_ATL_CWinTraits_46137344_0 PhotoAcquireFakeTaskDialogWindow_PhotoPickerProgressWindow_ATL_CWindow_ATL_CWinTraits_46137344_0, *PPhotoAcquireFakeTaskDialogWindow_PhotoPickerProgressWindow_ATL_CWindow_ATL_CWinTraits_46137344_0;
struct PhotoAcquireFakeTaskDialogWindow_PhotoPickerProgressWindow_ATL_CWindow_ATL_CWinTraits_46137344_0 { /* PlaceHolder Structure */
};
typedef struct PhotoAcquireFakeTaskDialogWindow_PhotoPickerSimpleSelectionWindow_ATL_CWindow_ATL_CWinTraits_46137344_0 PhotoAcquireFakeTaskDialogWindow_PhotoPickerSimpleSelectionWindow_ATL_CWindow_ATL_CWinTraits_46137344_0, *PPhotoAcquireFakeTaskDialogWindow_PhotoPickerSimpleSelectionWindow_ATL_CWindow_ATL_CWinTraits_46137344_0;
struct PhotoAcquireFakeTaskDialogWindow_PhotoPickerSimpleSelectionWindow_ATL_CWindow_ATL_CWinTraits_46137344_0 { /* PlaceHolder Structure */
    undefined1 pad_0x0[40];
    undefined8 field_0x28;
    undefined1 pad_0x30[8];
    undefined8 field_0x38;
};
typedef struct PhotoAcquireInternal PhotoAcquireInternal, *PPhotoAcquireInternal;
struct PhotoAcquireInternal { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[8];
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined1 pad_0x30[8];
    undefined8 field_0x38;
    undefined1 pad_0x40[8];
    undefined8 field_0x48;
};
typedef struct PhotoAcquireMessageBoxDialog PhotoAcquireMessageBoxDialog, *PPhotoAcquireMessageBoxDialog;
struct PhotoAcquireMessageBoxDialog { /* PlaceHolder Structure */
    undefined1 pad_0x0[40];
    undefined8 field_0x28;
    undefined1 pad_0x30[24];
    undefined8 field_0x48;
};
typedef struct PhotoAcquireModule PhotoAcquireModule, *PPhotoAcquireModule;
typedef struct PhotoAcquireModule_vtbl PhotoAcquireModule_vtbl, *PPhotoAcquireModule_vtbl;
struct PhotoAcquireModule { /* PlaceHolder Structure */
    struct PhotoAcquireModule_vtbl *vftable;
    undefined8 pad_0x0;
    undefined8 field_0x8;
    undefined8 field_0x10;
};
struct PhotoAcquireModule_vtbl {
    void *_vector_deleting_destructor_;
    void *Lock;
    void *Unlock;
    void *GetLockCount;
    void *GetGITPtr;
    void *AddCommonRGSReplacements;
};
typedef struct PhotoAcquireOptionsDialog PhotoAcquireOptionsDialog, *PPhotoAcquireOptionsDialog;
struct PhotoAcquireOptionsDialog { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[32];
    undefined8 field_0x30;
    undefined1 pad_0x38[16];
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined1 pad_0x80[5656];
    undefined8 field_0x1698;
    undefined8 field_0x16a0;
    undefined8 field_0x16a8;
    undefined8 field_0x16b0;
    undefined8 field_0x16b8;
};
typedef struct PhotoAcquirePluginsDialog PhotoAcquirePluginsDialog, *PPhotoAcquirePluginsDialog;
struct PhotoAcquirePluginsDialog { /* PlaceHolder Structure */
    undefined1 pad_0x0[40];
    undefined8 field_0x28;
};
typedef struct PhotoAcquireSettings PhotoAcquireSettings, *PPhotoAcquireSettings;
struct PhotoAcquireSettings { /* PlaceHolder Structure */
    undefined1 pad_0x0[1144];
    undefined8 field_0x478;
};
typedef struct PhotoAcquireSettingsManager PhotoAcquireSettingsManager, *PPhotoAcquireSettingsManager;
struct PhotoAcquireSettingsManager { /* PlaceHolder Structure */
};
typedef struct PhotoDeviceBase PhotoDeviceBase, *PPhotoDeviceBase;
typedef struct PhotoDeviceBase_vtbl PhotoDeviceBase_vtbl, *PPhotoDeviceBase_vtbl;
struct PhotoDeviceBase { /* PlaceHolder Structure */
    struct PhotoDeviceBase_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;

    undefined8 field_0x4;
};
struct PhotoDeviceBase_vtbl {
    void *_vector_deleting_destructor_;
    void *ShowProperties;
    void *MatchesPnpId;
    void *PropertiesRequireElevation;
    void *__o__purecall;
    void *__o__purecall_0x14;
    void *GetDefaultIcon;
};
typedef struct PhotoDeviceDigitalVideo PhotoDeviceDigitalVideo, *PPhotoDeviceDigitalVideo;
typedef struct PhotoDeviceDigitalVideo_vtbl PhotoDeviceDigitalVideo_vtbl, *PPhotoDeviceDigitalVideo_vtbl;
struct PhotoDeviceDigitalVideo { /* PlaceHolder Structure */
    struct PhotoDeviceDigitalVideo_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;

    undefined8 field_0x4;
    PhotoDeviceDigitalVideo() {} template <typename... A> PhotoDeviceDigitalVideo(A...) {}
    operator unsigned long long() const { return 0; }
};
struct PhotoDeviceDigitalVideo_vtbl {
    void *_vector_deleting_destructor_;
    void *ShowProperties;
    void *MatchesPnpId;
    void *PropertiesRequireElevation;
    void *GetIcon;
    void *GetFriendlyName;
    void *GetDefaultIcon;
};
typedef struct PhotoDeviceFileSystem PhotoDeviceFileSystem, *PPhotoDeviceFileSystem;
typedef struct PhotoDeviceFileSystem_vtbl PhotoDeviceFileSystem_vtbl, *PPhotoDeviceFileSystem_vtbl;
struct PhotoDeviceFileSystem { /* PlaceHolder Structure */
    struct PhotoDeviceFileSystem_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
};
struct PhotoDeviceFileSystem_vtbl {
    void *_vector_deleting_destructor_;
    void *ShowProperties;
    void *MatchesPnpId;
    void *PropertiesRequireElevation;
    void *GetIcon;
    void *GetFriendlyName;
    void *GetDefaultIcon;
};
typedef struct PhotoDeviceWiaSti PhotoDeviceWiaSti, *PPhotoDeviceWiaSti;
typedef struct PhotoDeviceWiaSti_vtbl PhotoDeviceWiaSti_vtbl, *PPhotoDeviceWiaSti_vtbl;
struct PhotoDeviceWiaSti { /* PlaceHolder Structure */
    struct PhotoDeviceWiaSti_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined1 pad_0x20[288];
    undefined8 field_0x140;
    PhotoDeviceWiaSti() {} template <typename... A> PhotoDeviceWiaSti(A...) {}
    operator unsigned long long() const { return 0; }
};
struct PhotoDeviceWiaSti_vtbl {
    void *_vector_deleting_destructor_;
    void *ShowProperties;
    void *MatchesPnpId;
    void *PropertiesRequireElevation;
    void *GetIcon;
    void *GetFriendlyName;
    void *GetDefaultIcon;
};
typedef struct PhotoDeviceWpd PhotoDeviceWpd, *PPhotoDeviceWpd;
typedef struct PhotoDeviceWpd_vtbl PhotoDeviceWpd_vtbl, *PPhotoDeviceWpd_vtbl;
struct PhotoDeviceWpd { /* PlaceHolder Structure */
    struct PhotoDeviceWpd_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
};
struct PhotoDeviceWpd_vtbl {
    void *_scalar_deleting_destructor_;
    void *ShowProperties;
    void *MatchesPnpId;
    void *PropertiesRequireElevation;
    void *GetIcon;
    void *GetFriendlyName;
    void *GetDefaultIcon;
};
typedef struct PhotoPickerAddTagsButton PhotoPickerAddTagsButton, *PPhotoPickerAddTagsButton;
typedef struct PhotoPickerAddTagsButton_vtbl PhotoPickerAddTagsButton_vtbl, *PPhotoPickerAddTagsButton_vtbl;
struct PhotoPickerAddTagsButton { /* PlaceHolder Structure */
    struct PhotoPickerAddTagsButton_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined1 pad_0x10[360];
    undefined8 field_0x178;

    undefined8 field_0x4;
};
struct PhotoPickerAddTagsButton_vtbl {
    void *AddRef;
    void *AddRef_0x4;
    void *OnInPlaceEditEnd;
};
typedef struct PhotoPickerClientWorker PhotoPickerClientWorker, *PPhotoPickerClientWorker;
struct PhotoPickerClientWorker { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[8];
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined1 pad_0x40[24];
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
};
typedef struct PhotoPickerClientWorkerJob PhotoPickerClientWorkerJob, *PPhotoPickerClientWorkerJob;
struct PhotoPickerClientWorkerJob { /* PlaceHolder Structure */
};
typedef struct PhotoPickerCustomSelectionWindow PhotoPickerCustomSelectionWindow, *PPhotoPickerCustomSelectionWindow;
typedef struct PhotoPickerCustomSelectionWindow_vtbl PhotoPickerCustomSelectionWindow_vtbl, *PPhotoPickerCustomSelectionWindow_vtbl;
struct PhotoPickerCustomSelectionWindow { /* PlaceHolder Class Structure */
    struct PhotoPickerCustomSelectionWindow_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined field13_0x10;
    undefined field14_0x11;
    undefined field15_0x12;
    undefined field16_0x13;
    undefined field17_0x14;
    undefined field18_0x15;
    undefined field19_0x16;
    undefined field20_0x17;
    undefined field21_0x18;
    undefined field22_0x19;
    undefined field23_0x1a;
    undefined field24_0x1b;
    undefined field25_0x1c;
    undefined field26_0x1d;
    undefined field27_0x1e;
    undefined field28_0x1f;
    undefined field29_0x20;
    undefined field30_0x21;
    undefined field31_0x22;
    undefined field32_0x23;
    undefined field33_0x24;
    undefined field34_0x25;
    undefined field35_0x26;
    undefined field36_0x27;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined1 pad_0x60[8];
    undefined8 field_0x68;
    undefined1 pad_0x70[24];
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined1 pad_0x98[4704];
    undefined8 field_0x12f8;
    undefined8 field_0x1300;
    undefined8 field_0x1308;
    undefined8 field_0x1310;
    undefined1 pad_0x1318[360];
    undefined8 field_0x1480;
    undefined1 pad_0x1488[336];
    undefined8 field_0x15d8;
    undefined1 pad_0x15e0[16];
    undefined8 field_0x15f0;
    undefined8 field_0x15f8;
    undefined1 pad_0x1600[16];
    undefined8 field_0x1610;
    undefined8 field_0x1618;
    undefined8 field_0x1620;
    undefined1 pad_0x1628[8];
    undefined8 field_0x1630;
    undefined8 field_0x1638;
    undefined8 field_0x1640;
    undefined1 pad_0x1648[16];
    undefined8 field_0x1658;
    undefined8 field_0x1660;
    undefined8 field_0x1668;
    undefined8 field_0x1670;
    undefined8 field_0x1678;
    undefined8 field_0x1680;
    undefined8 field_0x1688;
    undefined8 field_0x1690;

    undefined8 field_0x24;

    undefined8 field_0x8;
    undefined8 field_0x4;};
struct PhotoPickerCustomSelectionWindow_vtbl {
    void *AddRef;
    void *AddRef_0x4;
    void *OnContentChanged;
    void *OnContentChanged_0xc;
    void *OnScroll;
    void *OnContentChanged_0x14;
    void *OnSelectionChanged;
    void *OnContentChanged_0x1c;
    void *OnScroll_0x20;
    void *OnContentChanged_0x24;
    void *OnContentChanged_0x28;
    void *OnFocusChanged;
    void *OnExpandCollapse;

    undefined8 field_0x4;

    undefined8 field_0x8;};
typedef struct PhotoPickerDialog PhotoPickerDialog, *PPhotoPickerDialog;
struct PhotoPickerDialog { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[16];
    undefined8 field_0x28;
    undefined1 pad_0x30[8];
    undefined8 field_0x38;
    undefined1 pad_0x40[16];
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined1 pad_0x80[32];
    undefined8 field_0xa0;
    undefined1 pad_0xa8[40];
    undefined8 field_0xd0;
    undefined1 pad_0xd8[48];
    undefined8 field_0x108;
    undefined8 field_0x110;
    undefined1 pad_0x118[384];
    undefined8 field_0x298;
    undefined1 pad_0x2a0[32];
    undefined8 field_0x2c0;
    undefined1 pad_0x2c8[24];
    undefined8 field_0x2e0;
    undefined8 field_0x2e8;
    undefined1 pad_0x2f0[776];
    undefined8 field_0x5f8;
    undefined1 pad_0x600[32];
    undefined8 field_0x620;
    undefined1 pad_0x628[32];
    undefined8 field_0x648;
    undefined1 pad_0x650[4760];
    undefined8 field_0x18e8;
    undefined1 pad_0x18f0[896];
    undefined8 field_0x1c70;
    undefined1 pad_0x1c78[24];
    undefined8 field_0x1c90;
    undefined1 pad_0x1c98[56];
    undefined8 field_0x1cd0;
    undefined1 pad_0x1cd8[32];
    undefined8 field_0x1cf8;
    undefined8 field_0x1d00;
    undefined8 field_0x1d08;
    undefined1 pad_0x1d10[16];
    undefined8 field_0x1d20;
    undefined8 field_0x1d28;
    undefined8 field_0x1d30;
    undefined8 field_0x1d38;
    undefined8 field_0x1d40;
    undefined8 field_0x1d48;
    undefined8 field_0x1d50;
    undefined8 field_0x1d58;
    undefined8 field_0x1d60;
    undefined8 field_0x1d68;
    undefined8 field_0x1d70;
    undefined8 field_0x1d78;
    undefined8 field_0x1d80;
    undefined8 field_0x1d88;
    undefined8 field_0x1d90;
    undefined8 field_0x1d98;
    undefined8 field_0x1da0;
    undefined8 field_0x1da8;
    undefined8 field_0x1db0;
    undefined8 field_0x1db8;
    undefined8 field_0x1dc0;
};
typedef struct PhotoPickerEventThumbView PhotoPickerEventThumbView, *PPhotoPickerEventThumbView;
typedef struct PhotoPickerEventThumbView_vtbl PhotoPickerEventThumbView_vtbl, *PPhotoPickerEventThumbView_vtbl;
struct PhotoPickerEventThumbView { /* PlaceHolder Structure */
    struct PhotoPickerEventThumbView_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined field13_0x10;
    undefined field14_0x11;
    undefined field15_0x12;
    undefined field16_0x13;
    undefined field17_0x14;
    undefined field18_0x15;
    undefined field19_0x16;
    undefined field20_0x17;
    undefined field21_0x18;
    undefined field22_0x19;
    undefined field23_0x1a;
    undefined field24_0x1b;
    undefined field25_0x1c;
    undefined field26_0x1d;
    undefined field27_0x1e;
    undefined field28_0x1f;
    undefined field29_0x20;
    undefined field30_0x21;
    undefined field31_0x22;
    undefined field32_0x23;
    undefined field33_0x24;
    undefined field34_0x25;
    undefined field35_0x26;
    undefined field36_0x27;
    undefined field37_0x28;
    undefined field38_0x29;
    undefined field39_0x2a;
    undefined field40_0x2b;
    undefined field41_0x2c;
    undefined field42_0x2d;
    undefined field43_0x2e;
    undefined field44_0x2f;
    undefined field45_0x30;
    undefined field46_0x31;
    undefined field47_0x32;
    undefined field48_0x33;
    undefined field49_0x34;
    undefined field50_0x35;
    undefined field51_0x36;
    undefined field52_0x37;
    undefined8 field_0x38;
    undefined1 pad_0x40[40];
    undefined8 field_0x68;

    undefined8 field_0x14;

    undefined8 field_0x34;
    undefined8 field_0x4;
    undefined8 field_0x24;};
struct PhotoPickerEventThumbView_vtbl {
    void *ProcessWindowMessage;
    void *_vector_deleting_destructor_;
    void *GetWindowProc;
    void *OnContentChanged;

    undefined8 field_0x24;

    undefined8 field_0x34;};
typedef struct PhotoPickerEventView PhotoPickerEventView, *PPhotoPickerEventView;
struct PhotoPickerEventView { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[232];
    undefined8 field_0x100;
    undefined8 field_0x108;
    undefined8 field_0x110;
    undefined8 field_0x118;
    undefined8 field_0x120;
    undefined8 field_0x128;
    undefined8 field_0x130;
    undefined8 field_0x138;
    undefined8 field_0x140;

    undefined8 field_0x34;

    undefined8 field_0x4;};
typedef struct PhotoPickerInPlaceEdit PhotoPickerInPlaceEdit, *PPhotoPickerInPlaceEdit;
typedef struct PhotoPickerInPlaceEdit_vtbl PhotoPickerInPlaceEdit_vtbl, *PPhotoPickerInPlaceEdit_vtbl;
struct PhotoPickerInPlaceEdit { /* PlaceHolder Structure */
    struct PhotoPickerInPlaceEdit_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined field13_0x10;
    undefined field14_0x11;
    undefined field15_0x12;
    undefined field16_0x13;
    undefined field17_0x14;
    undefined field18_0x15;
    undefined field19_0x16;
    undefined field20_0x17;
    undefined field21_0x18;
    undefined field22_0x19;
    undefined field23_0x1a;
    undefined field24_0x1b;
    undefined field25_0x1c;
    undefined field26_0x1d;
    undefined field27_0x1e;
    undefined field28_0x1f;
    undefined field29_0x20;
    undefined field30_0x21;
    undefined field31_0x22;
    undefined field32_0x23;
    undefined field33_0x24;
    undefined field34_0x25;
    undefined field35_0x26;
    undefined field36_0x27;
    undefined field37_0x28;
    undefined field38_0x29;
    undefined field39_0x2a;
    undefined field40_0x2b;
    undefined field41_0x2c;
    undefined field42_0x2d;
    undefined field43_0x2e;
    undefined field44_0x2f;
    undefined field45_0x30;
    undefined field46_0x31;
    undefined field47_0x32;
    undefined field48_0x33;
    undefined field49_0x34;
    undefined field50_0x35;
    undefined field51_0x36;
    undefined field52_0x37;
    undefined field53_0x38;
    undefined field54_0x39;
    undefined field55_0x3a;
    undefined field56_0x3b;
    undefined field57_0x3c;
    undefined field58_0x3d;
    undefined field59_0x3e;
    undefined field60_0x3f;
    undefined field61_0x40;
    undefined field62_0x41;
    undefined field63_0x42;
    undefined field64_0x43;
    undefined field65_0x44;
    undefined field66_0x45;
    undefined field67_0x46;
    undefined field68_0x47;
    undefined field69_0x48;
    undefined field70_0x49;
    undefined field71_0x4a;
    undefined field72_0x4b;
    undefined field73_0x4c;
    undefined field74_0x4d;
    undefined field75_0x4e;
    undefined field76_0x4f;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined1 pad_0x60[80];
    undefined8 field_0xb0;
    undefined1 pad_0xb8[24];
    undefined8 field_0xd0;
    undefined8 field_0xd8;
    undefined8 field_0xe0;
    undefined8 field_0xe8;

    undefined8 field_0x4;
};
struct PhotoPickerInPlaceEdit_vtbl {
    void *ProcessWindowMessage;
    void *_vector_deleting_destructor_;
    void *GetWindowProc;
    void *OnFinalMessage;
    void *OnAutoCompleteItemActivate;
};
typedef struct PhotoPickerItemThumbView PhotoPickerItemThumbView, *PPhotoPickerItemThumbView;
typedef struct PhotoPickerItemThumbView_vtbl PhotoPickerItemThumbView_vtbl, *PPhotoPickerItemThumbView_vtbl;
struct PhotoPickerItemThumbView { /* PlaceHolder Structure */
    struct PhotoPickerItemThumbView_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined field13_0x10;
    undefined field14_0x11;
    undefined field15_0x12;
    undefined field16_0x13;
    undefined field17_0x14;
    undefined field18_0x15;
    undefined field19_0x16;
    undefined field20_0x17;
    undefined field21_0x18;
    undefined field22_0x19;
    undefined field23_0x1a;
    undefined field24_0x1b;
    undefined field25_0x1c;
    undefined field26_0x1d;
    undefined field27_0x1e;
    undefined field28_0x1f;
    undefined field29_0x20;
    undefined field30_0x21;
    undefined field31_0x22;
    undefined field32_0x23;
    undefined field33_0x24;
    undefined field34_0x25;
    undefined field35_0x26;
    undefined field36_0x27;
    undefined field37_0x28;
    undefined field38_0x29;
    undefined field39_0x2a;
    undefined field40_0x2b;
    undefined field41_0x2c;
    undefined field42_0x2d;
    undefined field43_0x2e;
    undefined field44_0x2f;
    undefined field45_0x30;
    undefined field46_0x31;
    undefined field47_0x32;
    undefined field48_0x33;
    undefined field49_0x34;
    undefined field50_0x35;
    undefined field51_0x36;
    undefined field52_0x37;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined1 pad_0x50[24];
    undefined8 field_0x68;

    undefined8 field_0x14;

    undefined8 field_0x34;
    undefined8 field_0x4;
    undefined8 field_0x24;};
struct PhotoPickerItemThumbView_vtbl {
    void *ProcessWindowMessage;
    void *_scalar_deleting_destructor_;
    void *GetWindowProc;
    void *OnContentChanged;

    undefined8 field_0x24;

    undefined8 field_0x34;};
typedef struct PhotoPickerItemView PhotoPickerItemView, *PPhotoPickerItemView;
struct PhotoPickerItemView { /* PlaceHolder Structure */

    undefined8 field_0x34;

    undefined8 field_0x4;};
typedef struct PhotoPickerList PhotoPickerList, *PPhotoPickerList;
struct PhotoPickerList { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[48];
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;

    undefined8 field_0x4;
};
typedef struct PhotoPickerListView PhotoPickerListView, *PPhotoPickerListView;
typedef struct PhotoPickerListView_vtbl PhotoPickerListView_vtbl, *PPhotoPickerListView_vtbl;
struct PhotoPickerListView { /* PlaceHolder Structure */
    struct PhotoPickerListView_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined field13_0x10;
    undefined field14_0x11;
    undefined field15_0x12;
    undefined field16_0x13;
    undefined field17_0x14;
    undefined field18_0x15;
    undefined field19_0x16;
    undefined field20_0x17;
    undefined field21_0x18;
    undefined field22_0x19;
    undefined field23_0x1a;
    undefined field24_0x1b;
    undefined field25_0x1c;
    undefined field26_0x1d;
    undefined field27_0x1e;
    undefined field28_0x1f;
    undefined field29_0x20;
    undefined field30_0x21;
    undefined field31_0x22;
    undefined field32_0x23;
    undefined field33_0x24;
    undefined field34_0x25;
    undefined field35_0x26;
    undefined field36_0x27;
    undefined field37_0x28;
    undefined field38_0x29;
    undefined field39_0x2a;
    undefined field40_0x2b;
    undefined field41_0x2c;
    undefined field42_0x2d;
    undefined field43_0x2e;
    undefined field44_0x2f;
    undefined field45_0x30;
    undefined field46_0x31;
    undefined field47_0x32;
    undefined field48_0x33;
    undefined field49_0x34;
    undefined field50_0x35;
    undefined field51_0x36;
    undefined field52_0x37;
    undefined8 field_0x38;
    undefined1 pad_0x40[24];
    undefined8 field_0x58;
    undefined1 pad_0x60[56];
    undefined8 field_0x98;
    undefined1 pad_0xa0[32];
    undefined8 field_0xc0;
    undefined1 pad_0xc8[24];
    undefined8 field_0xe0;
    undefined1 pad_0xe8[256];
    undefined8 field_0x1e8;
    undefined1 pad_0x1f0[4264];
    undefined8 field_0x1298;
    undefined8 field_0x12a0;
    undefined8 field_0x12a8;

    undefined8 field_0x34;

    undefined8 field_0x4;};
struct PhotoPickerListView_vtbl {
    void *AddRef;
    void *AddRef_0x4;
    void *OnInPlaceEditEnd;
    void *_vector_deleting_destructor_;

    undefined8 field_0x4;
};
typedef struct PhotoPickerNoEraseBkgndControlSubclass PhotoPickerNoEraseBkgndControlSubclass, *PPhotoPickerNoEraseBkgndControlSubclass;
typedef struct PhotoPickerNoEraseBkgndControlSubclass_vtbl PhotoPickerNoEraseBkgndControlSubclass_vtbl, *PPhotoPickerNoEraseBkgndControlSubclass_vtbl;
struct PhotoPickerNoEraseBkgndControlSubclass { /* PlaceHolder Structure */
    struct PhotoPickerNoEraseBkgndControlSubclass_vtbl *vftable;
};
struct PhotoPickerNoEraseBkgndControlSubclass_vtbl {
    void *ProcessWindowMessage;
    void *_scalar_deleting_destructor_;
    void *GetWindowProc;
    void *OnContentChanged;
};
typedef struct PhotoPickerProgressWindow PhotoPickerProgressWindow, *PPhotoPickerProgressWindow;
struct PhotoPickerProgressWindow { /* PlaceHolder Structure */
    undefined1 pad_0x0[40];
    undefined8 field_0x28;
    undefined1 pad_0x30[8];
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined1 pad_0x60[16];
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined1 pad_0xa8[40];
    undefined8 field_0xd0;
    undefined1 pad_0xd8[64];
    undefined8 field_0x118;
    undefined1 pad_0x120[32];
    undefined8 field_0x140;
    undefined1 pad_0x148[96];
    undefined8 field_0x1a8;
    undefined1 pad_0x1b0[72];
    undefined8 field_0x1f8;
    undefined1 pad_0x200[24];
    undefined8 field_0x218;
};
typedef struct PhotoPickerSimpleSelectionWindow PhotoPickerSimpleSelectionWindow, *PPhotoPickerSimpleSelectionWindow;
struct PhotoPickerSimpleSelectionWindow { /* PlaceHolder Structure */
    undefined1 pad_0x0[40];
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined1 pad_0x60[40];
    undefined8 field_0x88;
    undefined1 pad_0x90[312];
    undefined8 field_0x1c8;
    undefined1 pad_0x1d0[232];
    undefined8 field_0x2b8;
    undefined8 field_0x2c0;
    undefined1 pad_0x2c8[16];
    undefined8 field_0x2d8;
    undefined8 field_0x2e0;
    undefined8 field_0x2e8;
    undefined8 field_0x2f0;
    undefined8 field_0x2f8;
    undefined8 field_0x300;
    undefined8 field_0x308;
    undefined1 pad_0x310[40];
    undefined8 field_0x338;
    undefined8 field_0x340;
    undefined8 field_0x348;
    undefined8 field_0x350;
    undefined8 field_0x358;
};
typedef struct PhotoPickerThumbCache PhotoPickerThumbCache, *PPhotoPickerThumbCache;
struct PhotoPickerThumbCache { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined1 pad_0x20[40];
    undefined8 field_0x48;
    undefined1 pad_0x50[40];
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined1 pad_0x98[24];
    undefined8 field_0xb0;
    undefined1 pad_0xb8[8];
    undefined8 field_0xc0;
    undefined8 field_0xc8;
    undefined1 pad_0xd0[8];
    undefined8 field_0xd8;
    undefined1 pad_0xe0[8];
    undefined8 field_0xe8;
};
typedef struct PhotoPickerTrackBar PhotoPickerTrackBar, *PPhotoPickerTrackBar;
typedef struct PhotoPickerTrackBar_vtbl PhotoPickerTrackBar_vtbl, *PPhotoPickerTrackBar_vtbl;
struct PhotoPickerTrackBar { /* PlaceHolder Structure */
    struct PhotoPickerTrackBar_vtbl *vftable;
};
struct PhotoPickerTrackBar_vtbl {
    void *ProcessWindowMessage;
    void *_vector_deleting_destructor_;
    void *GetWindowProc;
    void *OnContentChanged;
};
typedef struct PhotoProgressDialog PhotoProgressDialog, *PPhotoProgressDialog;
struct PhotoProgressDialog { /* PlaceHolder Structure */
};
typedef struct PhysicalID PhysicalID, *PPhysicalID;
struct PhysicalID { /* PlaceHolder Structure */
};
typedef LONG *PLONG;
typedef ULONGLONG *PREGHANDLE;
typedef enum _PROGRESS_INVOKE_SETTING PROG_INVOKE_SETTING;
typedef struct ProgressDialog ProgressDialog, *PProgressDialog;
struct ProgressDialog { /* PlaceHolder Structure */
    undefined1 pad_0x0[32];
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined1 pad_0x30[8];
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
};
typedef struct ProgressDialogThreadData ProgressDialogThreadData, *PProgressDialogThreadData;
struct ProgressDialogThreadData { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};
typedef struct ProgressWindow ProgressWindow, *PProgressWindow;
struct ProgressWindow { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[24];
    undefined8 field_0x28;
    undefined1 pad_0x30[24];
    undefined8 field_0x48;
};
typedef enum PROPDESC_FORMAT_FLAGS {
    PDFF_DEFAULT=0,
    PDFF_PREFIXNAME=1,
    PDFF_FILENAME=2,
    PDFF_ALWAYSKB=4,
    PDFF_RESERVED_RIGHTTOLEFT=8,
    PDFF_SHORTTIME=16,
    PDFF_LONGTIME=32,
    PDFF_HIDETIME=64,
    PDFF_SHORTDATE=128,
    PDFF_LONGDATE=256,
    PDFF_HIDEDATE=512,
    PDFF_RELATIVEDATE=1024,
    PDFF_USEEDITINVITATION=2048,
    PDFF_READONLY=4096,
    PDFF_NOAUTOREADINGORDER=8192
} PROPDESC_FORMAT_FLAGS;
typedef struct _tagpropertykey PROPERTYKEY;
typedef struct tagSCROLLBARINFO tagSCROLLBARINFO, *PtagSCROLLBARINFO;
typedef struct tagSCROLLBARINFO *PSCROLLBARINFO;
struct tagSCROLLBARINFO {
    DWORD cbSize;
    RECT rcScrollBar;
    int dxyLineButton;
    int xyThumbTop;
    int xyThumbBottom;
    int reserved;
    DWORD rgstate[6];
};
typedef PVOID PSID;
typedef struct _SP_DEVICE_INTERFACE_DATA *PSP_DEVICE_INTERFACE_DATA;
typedef struct _SP_DEVICE_INTERFACE_DETAIL_DATA_W *PSP_DEVICE_INTERFACE_DETAIL_DATA_W;
typedef struct _SP_DEVINFO_DATA *PSP_DEVINFO_DATA;
typedef struct Ptr_ACL Ptr_ACL, *PPtr_ACL;
struct Ptr_ACL { /* PlaceHolder Structure */
};
typedef struct Ptr_GUID Ptr_GUID, *PPtr_GUID;
struct Ptr_GUID { /* PlaceHolder Structure */
};
typedef struct Ptr_AcquisitionHelpers_DeviceEventParameters Ptr_AcquisitionHelpers_DeviceEventParameters, *PPtr_AcquisitionHelpers_DeviceEventParameters;
struct Ptr_AcquisitionHelpers_DeviceEventParameters { /* PlaceHolder Structure */
};
typedef struct Ptr_AutoplayThreadData Ptr_AutoplayThreadData, *PPtr_AutoplayThreadData;
struct Ptr_AutoplayThreadData { /* PlaceHolder Structure */
};
typedef struct Ptr_Base_String Ptr_Base_String, *PPtr_Base_String;
struct Ptr_Base_String { /* PlaceHolder Structure */
};
typedef struct Ptr_Gdiplus_CachedBitmap Ptr_Gdiplus_CachedBitmap, *PPtr_Gdiplus_CachedBitmap;
struct Ptr_Gdiplus_CachedBitmap { /* PlaceHolder Structure */
};
typedef struct Ptr_Gdiplus_Pen Ptr_Gdiplus_Pen, *PPtr_Gdiplus_Pen;
struct Ptr_Gdiplus_Pen { /* PlaceHolder Structure */
};
typedef struct Ptr_PhotoPickerThumbCache Ptr_PhotoPickerThumbCache, *PPtr_PhotoPickerThumbCache;
struct Ptr_PhotoPickerThumbCache { /* PlaceHolder Structure */
};
typedef struct Ptr_ProgressDialogThreadData Ptr_ProgressDialogThreadData, *PPtr_ProgressDialogThreadData;
struct Ptr_ProgressDialogThreadData { /* PlaceHolder Structure */
};
typedef struct Ptr_ProgressWindow Ptr_ProgressWindow, *PPtr_ProgressWindow;
struct Ptr_ProgressWindow { /* PlaceHolder Structure */
};
typedef struct Ptr_SupportedFileTypes Ptr_SupportedFileTypes, *PPtr_SupportedFileTypes;
struct Ptr_SupportedFileTypes { /* PlaceHolder Structure */
};
typedef struct Ptr_unsigned_short Ptr_unsigned_short, *PPtr_unsigned_short;
struct Ptr_unsigned_short { /* PlaceHolder Structure */
};
typedef struct Ptr_UserInputInfoBase Ptr_UserInputInfoBase, *PPtr_UserInputInfoBase;
struct Ptr_UserInputInfoBase { /* PlaceHolder Structure */
};
typedef struct Ptr_UserInputStringInfo Ptr_UserInputStringInfo, *PPtr_UserInputStringInfo;
struct Ptr_UserInputStringInfo { /* PlaceHolder Structure */
};
typedef struct Ptr_UserInputStringWindow Ptr_UserInputStringWindow, *PPtr_UserInputStringWindow;
struct Ptr_UserInputStringWindow { /* PlaceHolder Structure */
};
typedef struct PtrArray_MiscUtil_DiscreteEventClusterer_ItemData PtrArray_MiscUtil_DiscreteEventClusterer_ItemData, *PPtrArray_MiscUtil_DiscreteEventClusterer_ItemData;
struct PtrArray_MiscUtil_DiscreteEventClusterer_ItemData { /* PlaceHolder Structure */
};
typedef struct PtrArray_unsigned_short PtrArray_unsigned_short, *PPtrArray_unsigned_short;
struct PtrArray_unsigned_short { /* PlaceHolder Structure */
};
typedef struct PtrBase_AutoplayThreadData PtrBase_AutoplayThreadData, *PPtrBase_AutoplayThreadData;
struct PtrBase_AutoplayThreadData { /* PlaceHolder Structure */
};
typedef struct PtrHeap_SP_DEVICE_INTERFACE_DETAIL_DATA_W_ATL_CLocalAllocator PtrHeap_SP_DEVICE_INTERFACE_DETAIL_DATA_W_ATL_CLocalAllocator, *PPtrHeap_SP_DEVICE_INTERFACE_DETAIL_DATA_W_ATL_CLocalAllocator;
struct PtrHeap_SP_DEVICE_INTERFACE_DETAIL_DATA_W_ATL_CLocalAllocator { /* PlaceHolder Structure */
};
typedef struct PtrHeap_STI_DEVICE_INFORMATIONW_ATL_CLocalAllocator PtrHeap_STI_DEVICE_INFORMATIONW_ATL_CLocalAllocator, *PPtrHeap_STI_DEVICE_INFORMATIONW_ATL_CLocalAllocator;
struct PtrHeap_STI_DEVICE_INFORMATIONW_ATL_CLocalAllocator { /* PlaceHolder Structure */
};
typedef struct PtrHeap_unsigned_short_ATL_CLocalAllocator PtrHeap_unsigned_short_ATL_CLocalAllocator, *PPtrHeap_unsigned_short_ATL_CLocalAllocator;
struct PtrHeap_unsigned_short_ATL_CLocalAllocator { /* PlaceHolder Structure */
};
typedef struct PtrHeap_unsigned_short_ATL_CLocalAllocator PtrHeap_unsigned_short_ATL_CLocalAllocator, *PPtrHeap_unsigned_short_ATL_CLocalAllocator;

typedef struct PtrHeapCom_ITEMID_CHILD PtrHeapCom_ITEMID_CHILD, *PPtrHeapCom_ITEMID_CHILD;
struct PtrHeapCom_ITEMID_CHILD { /* PlaceHolder Structure */
};
typedef struct PtrHeapCom_ITEMIDLIST_ABSOLUTE PtrHeapCom_ITEMIDLIST_ABSOLUTE, *PPtrHeapCom_ITEMIDLIST_ABSOLUTE;
struct PtrHeapCom_ITEMIDLIST_ABSOLUTE { /* PlaceHolder Structure */
};
typedef struct PtrHeapCom_ITEMIDLIST_RELATIVE PtrHeapCom_ITEMIDLIST_RELATIVE, *PPtrHeapCom_ITEMIDLIST_RELATIVE;
struct PtrHeapCom_ITEMIDLIST_RELATIVE { /* PlaceHolder Structure */
};
typedef struct PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister, *PPtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister;
struct PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister { /* PlaceHolder Structure */
};
typedef struct PtrRef_AcquisitionWorker PtrRef_AcquisitionWorker, *PPtrRef_AcquisitionWorker;
struct PtrRef_AcquisitionWorker { /* PlaceHolder Structure */
};
typedef struct PtrRef_ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard PtrRef_ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard, *PPtrRef_ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard;
struct PtrRef_ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard { /* PlaceHolder Structure */
};
typedef struct PtrRef_class_DataStructs_GroupedDataSet PtrRef_class_DataStructs_GroupedDataSet, *PPtrRef_class_DataStructs_GroupedDataSet;
struct PtrRef_class_DataStructs_GroupedDataSet { /* PlaceHolder Structure */
};
typedef struct PtrRef_class_LabelEnumString PtrRef_class_LabelEnumString, *PPtrRef_class_LabelEnumString;
struct PtrRef_class_LabelEnumString { /* PlaceHolder Structure */
};
typedef struct PtrRef_DataStructs_GroupedDataSet PtrRef_DataStructs_GroupedDataSet, *PPtrRef_DataStructs_GroupedDataSet;
struct PtrRef_DataStructs_GroupedDataSet { /* PlaceHolder Structure */
};
typedef struct PtrRef_DataStructs_IGroupedDataSetNotify PtrRef_DataStructs_IGroupedDataSetNotify, *PPtrRef_DataStructs_IGroupedDataSetNotify;
struct PtrRef_DataStructs_IGroupedDataSetNotify { /* PlaceHolder Structure */
};
typedef struct PtrRef_HardwareHandlerClassFactory PtrRef_HardwareHandlerClassFactory, *PPtrRef_HardwareHandlerClassFactory;
struct PtrRef_HardwareHandlerClassFactory { /* PlaceHolder Structure */
};
typedef struct PtrRef_IHoverTooltip PtrRef_IHoverTooltip, *PPtrRef_IHoverTooltip;
struct PtrRef_IHoverTooltip { /* PlaceHolder Structure */
};
typedef struct PtrRef_IMLangFontLink PtrRef_IMLangFontLink, *PPtrRef_IMLangFontLink;
struct PtrRef_IMLangFontLink { /* PlaceHolder Structure */
};
typedef struct PtrRef_LabelEnumString PtrRef_LabelEnumString, *PPtrRef_LabelEnumString;
struct PtrRef_LabelEnumString { /* PlaceHolder Structure */
};
typedef struct PtrRef_ListViewNotifyKeyProxy_PhotoPickerListView PtrRef_ListViewNotifyKeyProxy_PhotoPickerListView, *PPtrRef_ListViewNotifyKeyProxy_PhotoPickerListView;
struct PtrRef_ListViewNotifyKeyProxy_PhotoPickerListView { /* PlaceHolder Structure */
};
typedef struct PtrRef_PhotoAcquireAutoPlayHWEventHandler PtrRef_PhotoAcquireAutoPlayHWEventHandler, *PPtrRef_PhotoAcquireAutoPlayHWEventHandler;
struct PtrRef_PhotoAcquireAutoPlayHWEventHandler { /* PlaceHolder Structure */
};
typedef struct PtrRef_PhotoDeviceDigitalVideo PtrRef_PhotoDeviceDigitalVideo, *PPtrRef_PhotoDeviceDigitalVideo;
struct PtrRef_PhotoDeviceDigitalVideo { /* PlaceHolder Structure */
};
typedef struct PtrRef_PhotoDeviceFileSystem PtrRef_PhotoDeviceFileSystem, *PPtrRef_PhotoDeviceFileSystem;
struct PtrRef_PhotoDeviceFileSystem { /* PlaceHolder Structure */
};
typedef struct PtrRef_PhotoDeviceWiaSti PtrRef_PhotoDeviceWiaSti, *PPtrRef_PhotoDeviceWiaSti;
struct PtrRef_PhotoDeviceWiaSti { /* PlaceHolder Structure */
};
typedef struct PtrRef_PhotoDeviceWpd PtrRef_PhotoDeviceWpd, *PPtrRef_PhotoDeviceWpd;
struct PtrRef_PhotoDeviceWpd { /* PlaceHolder Structure */
};
typedef struct PtrRef_PhotoPickerEventView PtrRef_PhotoPickerEventView, *PPtrRef_PhotoPickerEventView;
struct PtrRef_PhotoPickerEventView { /* PlaceHolder Structure */
};
typedef struct PtrRef_PhotoPickerList PtrRef_PhotoPickerList, *PPtrRef_PhotoPickerList;
struct PtrRef_PhotoPickerList { /* PlaceHolder Structure */
};
typedef struct PtrRef_PicList_IEmptyListView PtrRef_PicList_IEmptyListView, *PPtrRef_PicList_IEmptyListView;
struct PtrRef_PicList_IEmptyListView { /* PlaceHolder Structure */
};
typedef struct PtrRef_PicList_IGroupAdornView PtrRef_PicList_IGroupAdornView, *PPtrRef_PicList_IGroupAdornView;
struct PtrRef_PicList_IGroupAdornView { /* PlaceHolder Structure */
};
typedef struct PtrRef_PicList_IItemView PtrRef_PicList_IItemView, *PPtrRef_PicList_IItemView;
struct PtrRef_PicList_IItemView { /* PlaceHolder Structure */
};
typedef struct PtrRef_PicList_IList PtrRef_PicList_IList, *PPtrRef_PicList_IList;
struct PtrRef_PicList_IList { /* PlaceHolder Structure */
};
typedef struct PtrRef_PicList_IListViewKeyHandler PtrRef_PicList_IListViewKeyHandler, *PPtrRef_PicList_IListViewKeyHandler;
struct PtrRef_PicList_IListViewKeyHandler { /* PlaceHolder Structure */
};
typedef struct PtrRef_PicList_IListViewNotify PtrRef_PicList_IListViewNotify, *PPtrRef_PicList_IListViewNotify;
struct PtrRef_PicList_IListViewNotify { /* PlaceHolder Structure */
};
typedef struct PtrRef_PicList_IListViewScrollTip PtrRef_PicList_IListViewScrollTip, *PPtrRef_PicList_IListViewScrollTip;
struct PtrRef_PicList_IListViewScrollTip { /* PlaceHolder Structure */
};
typedef struct PtrRef_PicListPrivate_ListViewInternalDataSetNotify PtrRef_PicListPrivate_ListViewInternalDataSetNotify, *PPtrRef_PicListPrivate_ListViewInternalDataSetNotify;
struct PtrRef_PicListPrivate_ListViewInternalDataSetNotify { /* PlaceHolder Structure */
};
typedef struct PtrRef_UIControls_IInPlaceEditNotify PtrRef_UIControls_IInPlaceEditNotify, *PPtrRef_UIControls_IInPlaceEditNotify;
struct PtrRef_UIControls_IInPlaceEditNotify { /* PlaceHolder Structure */
};
typedef struct PtrRef_UIControls_IInPlaceEditNotifyChange PtrRef_UIControls_IInPlaceEditNotifyChange, *PPtrRef_UIControls_IInPlaceEditNotifyChange;
struct PtrRef_UIControls_IInPlaceEditNotifyChange { /* PlaceHolder Structure */
};
typedef ULARGE_INTEGER *PULARGE_INTEGER;
typedef WCHAR *PWSTR;
typedef ULONGLONG REGHANDLE;
typedef struct RegKey RegKey, *PRegKey;
struct RegKey { /* PlaceHolder Structure */
};
typedef struct RelatedItemIndices RelatedItemIndices, *PRelatedItemIndices;
struct RelatedItemIndices { /* PlaceHolder Structure */
};
typedef enum RetrievalMode {
} RetrievalMode;
typedef ulong RPCOLEDATAREP;
typedef struct tagRPCOLEMESSAGE tagRPCOLEMESSAGE, *PtagRPCOLEMESSAGE;
typedef struct tagRPCOLEMESSAGE RPCOLEMESSAGE;
struct tagRPCOLEMESSAGE {
    void *reserved1;
    RPCOLEDATAREP dataRepresentation;
    void *Buffer;
    ULONG cbBuffer;
    ULONG iMethod;
    void *reserved2[5];
    ULONG rpcFlags;
};
typedef struct SaveValue_unsigned_long SaveValue_unsigned_long, *PSaveValue_unsigned_long;
struct SaveValue_unsigned_long { /* PlaceHolder Structure */
};
typedef struct ScrollNotify ScrollNotify, *PScrollNotify;
struct ScrollNotify { /* PlaceHolder Structure */
};
typedef enum _SE_OBJECT_TYPE SE_OBJECT_TYPE;
typedef DWORD SECURITY_INFORMATION;
typedef struct SelectyHDC SelectyHDC, *PSelectyHDC;
struct SelectyHDC { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};
typedef struct SelectyRect SelectyRect, *PSelectyRect;
struct SelectyRect { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
};
typedef struct SelectyRectBounds SelectyRectBounds, *PSelectyRectBounds;
struct SelectyRectBounds { /* PlaceHolder Structure */
};
typedef struct SetAndRestoreCursor SetAndRestoreCursor, *PSetAndRestoreCursor;
struct SetAndRestoreCursor { /* PlaceHolder Structure */
};
typedef struct SetAndRestoreErrorMode SetAndRestoreErrorMode, *PSetAndRestoreErrorMode;
struct SetAndRestoreErrorMode { /* PlaceHolder Structure */
};
typedef struct SetInterpolationModeAndRestore SetInterpolationModeAndRestore, *PSetInterpolationModeAndRestore;
struct SetInterpolationModeAndRestore { /* PlaceHolder Structure */
};
typedef struct SGroupHeaderElementID SGroupHeaderElementID, *PSGroupHeaderElementID;
struct SGroupHeaderElementID { /* PlaceHolder Structure */
};
typedef struct ShadowPainter ShadowPainter, *PShadowPainter;
struct ShadowPainter { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
};
typedef struct ShellAttachmentItem ShellAttachmentItem, *PShellAttachmentItem;
typedef struct ShellAttachmentItem_vtbl ShellAttachmentItem_vtbl, *PShellAttachmentItem_vtbl;
struct ShellAttachmentItem { /* PlaceHolder Structure */
    struct ShellAttachmentItem_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};
struct ShellAttachmentItem_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetItemName;
    void *GetThumbnail;
    void *GetProperty;
    void *SetProperty;
    void *GetStream;
    void *CanDelete;
    void *Delete;
    void *GetSubItemCount;
    void *GetSubItemAt;
    void *_vector_deleting_destructor_;
};
typedef struct _SHELLEXECUTEINFOW SHELLEXECUTEINFOW;
typedef struct ShellPhotoAcquireItem ShellPhotoAcquireItem, *PShellPhotoAcquireItem;
struct ShellPhotoAcquireItem { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined1 pad_0x18[8];
    undefined8 field_0x20;
    undefined1 pad_0x28[8];
    undefined8 field_0x30;
    undefined8 field_0x38;
};
typedef struct ShellPhotoAcquireSource ShellPhotoAcquireSource, *PShellPhotoAcquireSource;
struct ShellPhotoAcquireSource { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[520];
    undefined8 field_0x220;
    undefined8 field_0x228;
    undefined8 field_0x230;
    undefined8 field_0x238;
    undefined8 field_0x240;
    undefined8 field_0x248;
    undefined8 field_0x250;
    undefined8 field_0x258;
    undefined8 field_0x260;
    undefined8 field_0x268;
    undefined8 field_0x270;
    undefined8 field_0x278;
    undefined8 field_0x280;
    undefined8 field_0x288;
    undefined8 field_0x290;
    undefined8 field_0x298;
    undefined8 field_0x2a0;
    undefined8 field_0x2a8;
    undefined8 field_0x2b0;
    undefined8 field_0x2b8;
    undefined8 field_0x2c0;
    undefined8 field_0x2c8;
    undefined8 field_0x2d0;
    undefined8 field_0x2d8;
    undefined8 field_0x2e0;
    undefined8 field_0x2e8;
    undefined8 field_0x2f0;
    undefined8 field_0x2f8;
    undefined8 field_0x300;
    undefined8 field_0x308;
    undefined8 field_0x310;
    undefined8 field_0x318;
};
typedef struct SimplePropVariantWrapper SimplePropVariantWrapper, *PSimplePropVariantWrapper;
struct SimplePropVariantWrapper { /* PlaceHolder Structure */
};
typedef struct tagSIZE SIZE;
typedef struct SmartAnimator SmartAnimator, *PSmartAnimator;
struct SmartAnimator { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};
typedef struct SmartHandlerProxy_ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard SmartHandlerProxy_ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard, *PSmartHandlerProxy_ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard;
struct SmartHandlerProxy_ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard { /* PlaceHolder Structure */
};
typedef struct SmartHandlerProxy_ListViewNotifyKeyProxy_PhotoPickerListView SmartHandlerProxy_ListViewNotifyKeyProxy_PhotoPickerListView, *PSmartHandlerProxy_ListViewNotifyKeyProxy_PhotoPickerListView;
struct SmartHandlerProxy_ListViewNotifyKeyProxy_PhotoPickerListView { /* PlaceHolder Structure */
};
typedef struct SmartLoadLibrary SmartLoadLibrary, *PSmartLoadLibrary;
struct SmartLoadLibrary { /* PlaceHolder Structure */
};
typedef struct SmartSHChangeNotifyDeregister SmartSHChangeNotifyDeregister, *PSmartSHChangeNotifyDeregister;
struct SmartSHChangeNotifyDeregister { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct SmartShellChangeNotificationLock SmartShellChangeNotificationLock, *PSmartShellChangeNotificationLock;
struct SmartShellChangeNotificationLock { /* PlaceHolder Structure */
};
typedef struct SmartTheme SmartTheme, *PSmartTheme;
struct SmartTheme { /* PlaceHolder Structure */
};
typedef struct SmartWpdDeviceList SmartWpdDeviceList, *PSmartWpdDeviceList;
struct SmartWpdDeviceList { /* PlaceHolder Structure */
};
typedef struct SP_unsigned_short_class_SP_MEM_unsigned_short SP_unsigned_short_class_SP_MEM_unsigned_short, *PSP_unsigned_short_class_SP_MEM_unsigned_short;
struct SP_unsigned_short_class_SP_MEM_unsigned_short { /* PlaceHolder Structure */
};
typedef struct SP_unsigned_short_SP_MEM_unsigned_short SP_unsigned_short_SP_MEM_unsigned_short, *PSP_unsigned_short_SP_MEM_unsigned_short;
struct SP_unsigned_short_SP_MEM_unsigned_short { /* PlaceHolder Structure */
};
typedef struct SP_unsigned_short_SP_MEM_unsigned_short SP_unsigned_short_SP_MEM_unsigned_short, *PSP_unsigned_short_SP_MEM_unsigned_short;

typedef struct SpecialKeyGetter SpecialKeyGetter, *PSpecialKeyGetter;
typedef struct SpecialKeyGetter_vtbl SpecialKeyGetter_vtbl, *PSpecialKeyGetter_vtbl;
struct SpecialKeyGetter { /* PlaceHolder Structure */
    struct SpecialKeyGetter_vtbl *vftable;
};
struct SpecialKeyGetter_vtbl {
    void *ProcessWindowMessage;
    void *_vector_deleting_destructor_;
    void *GetWindowProc;
    void *OnContentChanged;
};
typedef int SRRF;
typedef struct StackThumbnailPainter StackThumbnailPainter, *PStackThumbnailPainter;
struct StackThumbnailPainter { /* PlaceHolder Structure */
    undefined1 pad_0x0[48];
    undefined8 field_0x30;
};
typedef struct StiDeviceInformationWrapper StiDeviceInformationWrapper, *PStiDeviceInformationWrapper;
struct StiDeviceInformationWrapper { /* PlaceHolder Structure */
    undefined1 pad_0x0[264];
    undefined8 field_0x108;
    undefined8 field_0x110;
    undefined8 field_0x118;
    undefined8 field_0x120;
};
typedef int STIF_FLAGS;
typedef struct Stopwatch Stopwatch, *PStopwatch;
struct Stopwatch { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};
typedef struct SuspendDestructionForWindow_PhotoPickerDialog SuspendDestructionForWindow_PhotoPickerDialog, *PSuspendDestructionForWindow_PhotoPickerDialog;
struct SuspendDestructionForWindow_PhotoPickerDialog { /* PlaceHolder Structure */
};
typedef enum tagDEVICE_SELECTION_DEVICE_TYPE {
} tagDEVICE_SELECTION_DEVICE_TYPE;
typedef enum tagERROR_ADVISE_MESSAGE_TYPE {
} tagERROR_ADVISE_MESSAGE_TYPE;
typedef enum tagERROR_ADVISE_RESULT {
} tagERROR_ADVISE_RESULT;
typedef enum tagPhotoAcquireDeviceType {
} tagPhotoAcquireDeviceType;
typedef enum tagPhotoAcquireNamespaceType {
} tagPhotoAcquireNamespaceType;
typedef enum tagPHOTOPICKER_ITEM_TYPE {
} tagPHOTOPICKER_ITEM_TYPE;
typedef enum tagPhotoPickerEntryPoint {
} tagPhotoPickerEntryPoint;
typedef enum tagPROGRESS_DIALOG_CHECKBOX_ID {
} tagPROGRESS_DIALOG_CHECKBOX_ID;
typedef enum tagPROGRESS_DIALOG_IMAGE_TYPE {
} tagPROGRESS_DIALOG_IMAGE_TYPE;
typedef enum tagUSER_INPUT_STRING_TYPE {
} tagUSER_INPUT_STRING_TYPE;
typedef enum THEMESIZE {
    TS_MIN=0,
    TS_TRUE=1,
    TS_DRAW=2
} THEMESIZE;
typedef struct ThumbnailAdornmentPainter ThumbnailAdornmentPainter, *PThumbnailAdornmentPainter;
struct ThumbnailAdornmentPainter { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[16];
    undefined8 field_0x20;
};
typedef struct _TIME_ZONE_INFORMATION TIME_ZONE_INFORMATION;
/* dup: typedef void (*TIMERPROC)(HWND, UINT, UINT_PTR, DWORD); */
typedef struct TransferPlugin TransferPlugin, *PTransferPlugin;
struct TransferPlugin { /* PlaceHolder Structure */
};
typedef struct TransferPluginList TransferPluginList, *PTransferPluginList;
struct TransferPluginList { /* PlaceHolder Structure */
};
typedef struct TransferSettings TransferSettings, *PTransferSettings;
struct TransferSettings { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined1 pad_0x38[528];
    undefined8 field_0x248;
    undefined1 pad_0x250[528];
    undefined8 field_0x460;
    undefined8 field_0x468;
};
typedef struct UserInputDialog UserInputDialog, *PUserInputDialog;
struct UserInputDialog { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[24];
    undefined8 field_0x28;
    undefined1 pad_0x30[24];
    undefined8 field_0x48;
    undefined8 field_0x50;
};
typedef struct UserInputInfoBase UserInputInfoBase, *PUserInputInfoBase;
struct UserInputInfoBase { /* PlaceHolder Structure */
    undefined1 pad_0x0[24];
    undefined8 field_0x18;
    undefined8 field_0x20;
};
typedef struct UserInputString UserInputString, *PUserInputString;
typedef struct UserInputString_vtbl UserInputString_vtbl, *PUserInputString_vtbl;
struct UserInputString { /* PlaceHolder Structure */
    struct UserInputString_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[24];
    undefined8 field_0x40;
};
struct UserInputString_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetSubmitButtonText;
    void *GetPrompt;
    void *GetStringId;
    void *GetStringType;
    void *GetTooltipText;
    void *GetWindowHandle;
    void *GetDefault;
    void *GetMruCount;
    void *GetMruEntryAt;
    void *GetImage;
    void *_vector_deleting_destructor_;
};
typedef struct UserInputStringInfo UserInputStringInfo, *PUserInputStringInfo;
struct UserInputStringInfo { /* PlaceHolder Structure */
    undefined1 pad_0x0[48];
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined1 pad_0x58[8];
    undefined8 field_0x60;
};
typedef struct UserInputStringWindow UserInputStringWindow, *PUserInputStringWindow;
struct UserInputStringWindow { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[16];
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined1 pad_0x30[24];
    undefined8 field_0x48;
    undefined8 field_0x50;
};
typedef struct VideoSprocketRenderer VideoSprocketRenderer, *PVideoSprocketRenderer;
struct VideoSprocketRenderer { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};
typedef struct Window_PicList_ListView_33_UIBase_Acc_NameNone Window_PicList_ListView_33_UIBase_Acc_NameNone, *PWindow_PicList_ListView_33_UIBase_Acc_NameNone;
struct Window_PicList_ListView_33_UIBase_Acc_NameNone { /* PlaceHolder Structure */
};
typedef struct WindowBufferedPainter WindowBufferedPainter, *PWindowBufferedPainter;
struct WindowBufferedPainter { /* PlaceHolder Structure */
    undefined1 pad_0x0[48];
    undefined8 field_0x30;
};
typedef struct WindowRoot_PicList_ListView WindowRoot_PicList_ListView, *PWindowRoot_PicList_ListView;
struct WindowRoot_PicList_ListView { /* PlaceHolder Structure */
};
typedef void (*WINEVENTPROC)(HWINEVENTHOOK, DWORD, HWND, LONG, LONG, DWORD, DWORD);
/* dup: typedef BOOL (*WNDENUMPROC)(HWND, LPARAM); */
typedef struct WpdAttachmentItem WpdAttachmentItem, *PWpdAttachmentItem;
typedef struct WpdAttachmentItem_vtbl WpdAttachmentItem_vtbl, *PWpdAttachmentItem_vtbl;
struct WpdAttachmentItem { /* PlaceHolder Structure */
    struct WpdAttachmentItem_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[16];
    undefined8 field_0x28;
};
struct WpdAttachmentItem_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetItemName;
    void *GetThumbnail;
    void *GetProperty;
    void *SetProperty;
    void *GetStream;
    void *GetSubItemCount;
    void *Revert;
    void *GetSubItemCount_0x28;
    void *GetSubItemAt;
    void *_scalar_deleting_destructor_;
};
typedef enum WTS_ALPHATYPE {
} WTS_ALPHATYPE;

struct DeferWindowPos_t { DeferWindowPos_t() {} template <typename... A> DeferWindowPos_t(A...) {} };

/* ---- merged from ImagingEngine types ---- */
typedef long long    int64_t;
typedef unsigned long long    ulonglong;
typedef union __m128 __m128, *P__m128;
union __m128 {
};
typedef union __m128i __m128i, *P__m128i;
union __m128i {
    __m128i() {} template <typename A> __m128i(A) {}
};
typedef struct _D3DBOX _D3DBOX, *P_D3DBOX;
struct _D3DBOX { /* PlaceHolder Structure */
};
typedef struct _D3DCAPS9 _D3DCAPS9, *P_D3DCAPS9;
struct _D3DCAPS9 { /* PlaceHolder Structure */
};
typedef enum _D3DFORMAT {
} _D3DFORMAT;
typedef struct _D3DGAMMARAMP _D3DGAMMARAMP, *P_D3DGAMMARAMP;
struct _D3DGAMMARAMP { /* PlaceHolder Structure */
};
typedef struct _D3DLIGHT9 _D3DLIGHT9, *P_D3DLIGHT9;
struct _D3DLIGHT9 { /* PlaceHolder Structure */
};
typedef struct _D3DLOCKED_RECT _D3DLOCKED_RECT, *P_D3DLOCKED_RECT;
struct _D3DLOCKED_RECT { /* PlaceHolder Structure */
};
typedef struct _D3DMATERIAL9 _D3DMATERIAL9, *P_D3DMATERIAL9;
struct _D3DMATERIAL9 { /* PlaceHolder Structure */
};
typedef struct _D3DMATRIX _D3DMATRIX, *P_D3DMATRIX;
struct _D3DMATRIX { /* PlaceHolder Structure */
};
typedef enum _D3DMULTISAMPLE_TYPE {
} _D3DMULTISAMPLE_TYPE;
typedef enum _D3DPOOL {
} _D3DPOOL;
typedef enum _D3DPRIMITIVETYPE {
} _D3DPRIMITIVETYPE;
typedef struct _D3DRECT _D3DRECT, *P_D3DRECT;
struct _D3DRECT { /* PlaceHolder Structure */
};
typedef enum _D3DRENDERSTATETYPE {
} _D3DRENDERSTATETYPE;
typedef enum _D3DRESOURCETYPE {
} _D3DRESOURCETYPE;
typedef enum _D3DSAMPLERSTATETYPE {
} _D3DSAMPLERSTATETYPE;
typedef enum _D3DSTATEBLOCKTYPE {
} _D3DSTATEBLOCKTYPE;
typedef struct _D3DSURFACE_DESC _D3DSURFACE_DESC, *P_D3DSURFACE_DESC;
struct _D3DSURFACE_DESC { /* PlaceHolder Structure */
};
typedef enum _D3DTEXTUREFILTERTYPE {
} _D3DTEXTUREFILTERTYPE;
typedef enum _D3DTEXTURESTAGESTATETYPE {
} _D3DTEXTURESTAGESTATETYPE;
typedef enum _D3DTRANSFORMSTATETYPE {
} _D3DTRANSFORMSTATETYPE;
typedef struct _D3DVERTEXELEMENT9 _D3DVERTEXELEMENT9, *P_D3DVERTEXELEMENT9;
struct _D3DVERTEXELEMENT9 { /* PlaceHolder Structure */
};
typedef struct _D3DVIEWPORT9 _D3DVIEWPORT9, *P_D3DVIEWPORT9;
struct _D3DVIEWPORT9 { /* PlaceHolder Structure */
};
typedef enum _D3DX_CPU_OPTIMIZATION {
} _D3DX_CPU_OPTIMIZATION;
typedef enum _D3DXCOMPONENT_TYPE {
} _D3DXCOMPONENT_TYPE;
typedef struct _D3DXCONSTANT_DESC _D3DXCONSTANT_DESC, *P_D3DXCONSTANT_DESC;
struct _D3DXCONSTANT_DESC { /* PlaceHolder Structure */
};
typedef struct _D3DXCONSTANTTABLE_DESC _D3DXCONSTANTTABLE_DESC, *P_D3DXCONSTANTTABLE_DESC;
struct _D3DXCONSTANTTABLE_DESC { /* PlaceHolder Structure */
};
typedef struct _D3DXCP_DATA _D3DXCP_DATA, *P_D3DXCP_DATA;
struct _D3DXCP_DATA { /* PlaceHolder Structure */
    operator unsigned long long() const { return 0; }
    template <typename T> operator T*() const { return 0; }
};
typedef enum _D3DXDECL_TYPE {
} _D3DXDECL_TYPE;
typedef struct _D3DXEFFECT_DESC _D3DXEFFECT_DESC, *P_D3DXEFFECT_DESC;
struct _D3DXEFFECT_DESC { /* PlaceHolder Structure */
};
typedef enum _D3DXEXPR_OP {
} _D3DXEXPR_OP;
typedef struct _D3DXFUNCTION_DESC _D3DXFUNCTION_DESC, *P_D3DXFUNCTION_DESC;
struct _D3DXFUNCTION_DESC { /* PlaceHolder Structure */
};
typedef enum _D3DXINCLUDE_TYPE {
} _D3DXINCLUDE_TYPE;
typedef struct _D3DXMACRO _D3DXMACRO, *P_D3DXMACRO;
struct _D3DXMACRO { /* PlaceHolder Structure */
};
typedef struct _D3DXPARAMETER_DESC _D3DXPARAMETER_DESC, *P_D3DXPARAMETER_DESC;
struct _D3DXPARAMETER_DESC { /* PlaceHolder Structure */
};
typedef enum _D3DXPARAMETER_TYPE {
} _D3DXPARAMETER_TYPE;
typedef struct _D3DXPASS_DESC _D3DXPASS_DESC, *P_D3DXPASS_DESC;
struct _D3DXPASS_DESC { /* PlaceHolder Structure */
};
typedef struct _D3DXRANGE _D3DXRANGE, *P_D3DXRANGE;
struct _D3DXRANGE { /* PlaceHolder Structure */
};
typedef struct _D3DXRTS_DESC _D3DXRTS_DESC, *P_D3DXRTS_DESC;
struct _D3DXRTS_DESC { /* PlaceHolder Structure */
};
typedef enum _D3DXSCOPE_TYPE {
} _D3DXSCOPE_TYPE;
typedef struct _D3DXSHADER_CONSTANTINFO _D3DXSHADER_CONSTANTINFO, *P_D3DXSHADER_CONSTANTINFO;
struct _D3DXSHADER_CONSTANTINFO { /* PlaceHolder Structure */
    operator unsigned long long() const { return 0; }
    template <typename T> operator T*() const { return 0; }
};
typedef struct _D3DXSHADER_CONSTANTTABLE _D3DXSHADER_CONSTANTTABLE, *P_D3DXSHADER_CONSTANTTABLE;
struct _D3DXSHADER_CONSTANTTABLE { /* PlaceHolder Structure */
    _D3DXSHADER_CONSTANTTABLE() {} template <typename A> _D3DXSHADER_CONSTANTTABLE(A) {}
};
typedef struct _D3DXSHADER_TYPEINFO _D3DXSHADER_TYPEINFO, *P_D3DXSHADER_TYPEINFO;
struct _D3DXSHADER_TYPEINFO { /* PlaceHolder Structure */
};
typedef struct _D3DXTECHNIQUE_DESC _D3DXTECHNIQUE_DESC, *P_D3DXTECHNIQUE_DESC;
struct _D3DXTECHNIQUE_DESC { /* PlaceHolder Structure */
};
typedef enum _D3DXTYPE_TEMPLATE {
} _D3DXTYPE_TEMPLATE;
typedef struct _D3DXVALUE _D3DXVALUE, *P_D3DXVALUE;
struct _D3DXVALUE { /* PlaceHolder Structure */
};
typedef enum _D3DXVALUE_TYPE {
} _D3DXVALUE_TYPE;
/* dup: typedef int (*_onexit_t)(void); */
/* dup: typedef void (*PMFN)(void *); */
typedef struct AdaptToComObject_ImagingEngine_BlendEffectToCom AdaptToComObject_ImagingEngine_BlendEffectToCom, *PAdaptToComObject_ImagingEngine_BlendEffectToCom;
typedef struct AdaptToComObject_ImagingEngine_BlendEffectToCom_vtbl AdaptToComObject_ImagingEngine_BlendEffectToCom_vtbl, *PAdaptToComObject_ImagingEngine_BlendEffectToCom_vtbl;
struct AdaptToComObject_ImagingEngine_BlendEffectToCom { /* PlaceHolder Structure */
    struct AdaptToComObject_ImagingEngine_BlendEffectToCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;

    undefined8 field_0x4;};
struct AdaptToComObject_ImagingEngine_BlendEffectToCom_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetOpacity;
    void *GetMode;
    void *SetBlendMode;
    void *GetEyesCount;
    void *SetAlphaMode;
    void *GetAlphaMode;
    void *TreatMaskAlphaZeroAsTransparent;
    void *IsMaskAlphaZeroTransparent;
};
typedef struct AdaptToComObject_ImagingEngine_BufferSourceToCom AdaptToComObject_ImagingEngine_BufferSourceToCom, *PAdaptToComObject_ImagingEngine_BufferSourceToCom;
typedef struct AdaptToComObject_ImagingEngine_BufferSourceToCom_vtbl AdaptToComObject_ImagingEngine_BufferSourceToCom_vtbl, *PAdaptToComObject_ImagingEngine_BufferSourceToCom_vtbl;
struct AdaptToComObject_ImagingEngine_BufferSourceToCom { /* PlaceHolder Structure */
    struct AdaptToComObject_ImagingEngine_BufferSourceToCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};
struct AdaptToComObject_ImagingEngine_BufferSourceToCom_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputBuffer;
    void *CreateBuffer;
    void *CreateBufferFromCache;
    void *GetMaxImageBufferSize;
    void *IsFormatSupportedInHardware;
    void *GetInputBounds;
    void *_scalar_deleting_destructor_;
};
typedef struct AdaptToComObject_ImagingEngine_BufferViewToCom AdaptToComObject_ImagingEngine_BufferViewToCom, *PAdaptToComObject_ImagingEngine_BufferViewToCom;
struct AdaptToComObject_ImagingEngine_BufferViewToCom { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    AdaptToComObject_ImagingEngine_BufferViewToCom() {} template <typename A> AdaptToComObject_ImagingEngine_BufferViewToCom(A) {}
};
typedef struct AdaptToComObject_ImagingEngine_ChannelMixerEffectCom AdaptToComObject_ImagingEngine_ChannelMixerEffectCom, *PAdaptToComObject_ImagingEngine_ChannelMixerEffectCom;
typedef struct AdaptToComObject_ImagingEngine_ChannelMixerEffectCom_vtbl AdaptToComObject_ImagingEngine_ChannelMixerEffectCom_vtbl, *PAdaptToComObject_ImagingEngine_ChannelMixerEffectCom_vtbl;
struct AdaptToComObject_ImagingEngine_ChannelMixerEffectCom { /* PlaceHolder Structure */
    struct AdaptToComObject_ImagingEngine_ChannelMixerEffectCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;

    undefined8 field_0x4;};
struct AdaptToComObject_ImagingEngine_ChannelMixerEffectCom_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetMatrix;
    void *GetMatrix;
};
typedef struct AdaptToComObject_ImagingEngine_CollectionLayerCom AdaptToComObject_ImagingEngine_CollectionLayerCom, *PAdaptToComObject_ImagingEngine_CollectionLayerCom;
struct AdaptToComObject_ImagingEngine_CollectionLayerCom { /* PlaceHolder Structure */
};
typedef struct AdaptToComObject_ImagingEngine_ColorExposureEffectCom AdaptToComObject_ImagingEngine_ColorExposureEffectCom, *PAdaptToComObject_ImagingEngine_ColorExposureEffectCom;
typedef struct AdaptToComObject_ImagingEngine_ColorExposureEffectCom_vtbl AdaptToComObject_ImagingEngine_ColorExposureEffectCom_vtbl, *PAdaptToComObject_ImagingEngine_ColorExposureEffectCom_vtbl;
struct AdaptToComObject_ImagingEngine_ColorExposureEffectCom { /* PlaceHolder Structure */
    struct AdaptToComObject_ImagingEngine_ColorExposureEffectCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;

    undefined8 field_0x4;};
struct AdaptToComObject_ImagingEngine_ColorExposureEffectCom_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
};
typedef struct AdaptToComObject_ImagingEngine_ColorFillEffectToCom AdaptToComObject_ImagingEngine_ColorFillEffectToCom, *PAdaptToComObject_ImagingEngine_ColorFillEffectToCom;
typedef struct AdaptToComObject_ImagingEngine_ColorFillEffectToCom_vtbl AdaptToComObject_ImagingEngine_ColorFillEffectToCom_vtbl, *PAdaptToComObject_ImagingEngine_ColorFillEffectToCom_vtbl;
struct AdaptToComObject_ImagingEngine_ColorFillEffectToCom { /* PlaceHolder Structure */
    struct AdaptToComObject_ImagingEngine_ColorFillEffectToCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;

    undefined8 field_0x4;};
struct AdaptToComObject_ImagingEngine_ColorFillEffectToCom_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetFillColor;
    void *GetFillColor;
    void *SetColorProfile;
};
typedef struct AdaptToComObject_ImagingEngine_ColorManagementEffectToCom AdaptToComObject_ImagingEngine_ColorManagementEffectToCom, *PAdaptToComObject_ImagingEngine_ColorManagementEffectToCom;
typedef struct AdaptToComObject_ImagingEngine_ColorManagementEffectToCom_vtbl AdaptToComObject_ImagingEngine_ColorManagementEffectToCom_vtbl, *PAdaptToComObject_ImagingEngine_ColorManagementEffectToCom_vtbl;
struct AdaptToComObject_ImagingEngine_ColorManagementEffectToCom { /* PlaceHolder Structure */
    struct AdaptToComObject_ImagingEngine_ColorManagementEffectToCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;

    undefined8 field_0x4;};
struct AdaptToComObject_ImagingEngine_ColorManagementEffectToCom_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetDestinationColorProfile;
    void *GetDestinationColorProfile;
    void *SetSourceColorProfile;
    void *GetSourceColorProfile;
    void *SetColorManagementConversionMode;
    void *GetColorManagementConversionMode;
};
typedef struct AdaptToComObject_ImagingEngine_ColorTemperatureEffectCom AdaptToComObject_ImagingEngine_ColorTemperatureEffectCom, *PAdaptToComObject_ImagingEngine_ColorTemperatureEffectCom;
typedef struct AdaptToComObject_ImagingEngine_ColorTemperatureEffectCom_vtbl AdaptToComObject_ImagingEngine_ColorTemperatureEffectCom_vtbl, *PAdaptToComObject_ImagingEngine_ColorTemperatureEffectCom_vtbl;
struct AdaptToComObject_ImagingEngine_ColorTemperatureEffectCom { /* PlaceHolder Structure */
    struct AdaptToComObject_ImagingEngine_ColorTemperatureEffectCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;

    undefined8 field_0x4;};
struct AdaptToComObject_ImagingEngine_ColorTemperatureEffectCom_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *GetPointCount;
    void *GetCurve;
    void *SetCameraSettingsColorTemperature;
    void *SetSceneColorTemperature;
    void *SetCameraSettingsGreenTint;
    void *SetSceneGreenTint;
    void *GetAlphaMode;
    void *GetEyesCount;
    void *GetSceneGreenTint;
    void *GetCameraSettingsGreenTint;
    void *AdjustSceneTemperatureAndTint;
    void *CalculateSceneTemperatureAndTint;
};
typedef struct AdaptToComObject_ImagingEngine_ColorTemperatureLayerCom AdaptToComObject_ImagingEngine_ColorTemperatureLayerCom, *PAdaptToComObject_ImagingEngine_ColorTemperatureLayerCom;
struct AdaptToComObject_ImagingEngine_ColorTemperatureLayerCom { /* PlaceHolder Structure */
};
typedef struct AdaptToComObject_ImagingEngine_ContrastEffectCom AdaptToComObject_ImagingEngine_ContrastEffectCom, *PAdaptToComObject_ImagingEngine_ContrastEffectCom;
typedef struct AdaptToComObject_ImagingEngine_ContrastEffectCom_vtbl AdaptToComObject_ImagingEngine_ContrastEffectCom_vtbl, *PAdaptToComObject_ImagingEngine_ContrastEffectCom_vtbl;
struct AdaptToComObject_ImagingEngine_ContrastEffectCom { /* PlaceHolder Structure */
    struct AdaptToComObject_ImagingEngine_ContrastEffectCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;

    undefined8 field_0x4;};
struct AdaptToComObject_ImagingEngine_ContrastEffectCom_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *GetPointCount;
    void *GetCurve;
    void *SetContrast;
    void *GetContrast;
};
typedef struct AdaptToComObject_ImagingEngine_CropEffectToCom AdaptToComObject_ImagingEngine_CropEffectToCom, *PAdaptToComObject_ImagingEngine_CropEffectToCom;
typedef struct AdaptToComObject_ImagingEngine_CropEffectToCom_vtbl AdaptToComObject_ImagingEngine_CropEffectToCom_vtbl, *PAdaptToComObject_ImagingEngine_CropEffectToCom_vtbl;
struct AdaptToComObject_ImagingEngine_CropEffectToCom { /* PlaceHolder Structure */
    struct AdaptToComObject_ImagingEngine_CropEffectToCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;

    undefined8 field_0x4;};
struct AdaptToComObject_ImagingEngine_CropEffectToCom_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetMode;
    void *GetMode;
    void *SetCropRect;
    void *GetCropRect;
};
typedef struct AdaptToComObject_ImagingEngine_CropUIEffectToCom AdaptToComObject_ImagingEngine_CropUIEffectToCom, *PAdaptToComObject_ImagingEngine_CropUIEffectToCom;
struct AdaptToComObject_ImagingEngine_CropUIEffectToCom { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct AdaptToComObject_ImagingEngine_CurveEffectCom AdaptToComObject_ImagingEngine_CurveEffectCom, *PAdaptToComObject_ImagingEngine_CurveEffectCom;
typedef struct AdaptToComObject_ImagingEngine_CurveEffectCom_vtbl AdaptToComObject_ImagingEngine_CurveEffectCom_vtbl, *PAdaptToComObject_ImagingEngine_CurveEffectCom_vtbl;
struct AdaptToComObject_ImagingEngine_CurveEffectCom { /* PlaceHolder Structure */
    struct AdaptToComObject_ImagingEngine_CurveEffectCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;

    undefined8 field_0x4;};
struct AdaptToComObject_ImagingEngine_CurveEffectCom_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *GetPointCount;
    void *GetCurve;
    void *InsertPoint;
    void *FindPoint;
    void *SetCurve;
    void *SetEqualDistanceCurvePoints;
    void *SetPoint;
    void *GetPoint;
    void *RemovePoints;
};
typedef struct AdaptToComObject_ImagingEngine_EffectLayerCom AdaptToComObject_ImagingEngine_EffectLayerCom, *PAdaptToComObject_ImagingEngine_EffectLayerCom;
struct AdaptToComObject_ImagingEngine_EffectLayerCom { /* PlaceHolder Structure */
};
typedef struct AdaptToComObject_ImagingEngine_EffectToCom AdaptToComObject_ImagingEngine_EffectToCom, *PAdaptToComObject_ImagingEngine_EffectToCom;
struct AdaptToComObject_ImagingEngine_EffectToCom { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    AdaptToComObject_ImagingEngine_EffectToCom() {} template <typename A> AdaptToComObject_ImagingEngine_EffectToCom(A) {}
};
typedef struct AdaptToComObject_ImagingEngine_EngineCom AdaptToComObject_ImagingEngine_EngineCom, *PAdaptToComObject_ImagingEngine_EngineCom;
struct AdaptToComObject_ImagingEngine_EngineCom { /* PlaceHolder Structure */
};
typedef struct AdaptToComObject_ImagingEngine_ExposureEffectCom AdaptToComObject_ImagingEngine_ExposureEffectCom, *PAdaptToComObject_ImagingEngine_ExposureEffectCom;
typedef struct AdaptToComObject_ImagingEngine_ExposureEffectCom_vtbl AdaptToComObject_ImagingEngine_ExposureEffectCom_vtbl, *PAdaptToComObject_ImagingEngine_ExposureEffectCom_vtbl;
struct AdaptToComObject_ImagingEngine_ExposureEffectCom { /* PlaceHolder Structure */
    struct AdaptToComObject_ImagingEngine_ExposureEffectCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;

    undefined8 field_0x4;};
struct AdaptToComObject_ImagingEngine_ExposureEffectCom_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *GetPointCount;
    void *GetCurve;
    void *SetBlackWhitePoints;
    void *GetBlackWhitePoints;
    void *ConvertExposureValueToWhitePoint;
    void *ConvertWhitePointToExposureValue;
};
typedef struct AdaptToComObject_ImagingEngine_ExposureLayerCom AdaptToComObject_ImagingEngine_ExposureLayerCom, *PAdaptToComObject_ImagingEngine_ExposureLayerCom;
struct AdaptToComObject_ImagingEngine_ExposureLayerCom { /* PlaceHolder Structure */
};
typedef struct AdaptToComObject_ImagingEngine_GaussianBlurEffectToCom AdaptToComObject_ImagingEngine_GaussianBlurEffectToCom, *PAdaptToComObject_ImagingEngine_GaussianBlurEffectToCom;
typedef struct AdaptToComObject_ImagingEngine_GaussianBlurEffectToCom_vtbl AdaptToComObject_ImagingEngine_GaussianBlurEffectToCom_vtbl, *PAdaptToComObject_ImagingEngine_GaussianBlurEffectToCom_vtbl;
struct AdaptToComObject_ImagingEngine_GaussianBlurEffectToCom { /* PlaceHolder Structure */
    struct AdaptToComObject_ImagingEngine_GaussianBlurEffectToCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;

    undefined8 field_0x4;};
struct AdaptToComObject_ImagingEngine_GaussianBlurEffectToCom_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetRadius;
    void *GetMode;
};
typedef struct AdaptToComObject_ImagingEngine_HistogramToCom AdaptToComObject_ImagingEngine_HistogramToCom, *PAdaptToComObject_ImagingEngine_HistogramToCom;
typedef struct AdaptToComObject_ImagingEngine_HistogramToCom_vtbl AdaptToComObject_ImagingEngine_HistogramToCom_vtbl, *PAdaptToComObject_ImagingEngine_HistogramToCom_vtbl;
struct AdaptToComObject_ImagingEngine_HistogramToCom { /* PlaceHolder Structure */
    struct AdaptToComObject_ImagingEngine_HistogramToCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};
struct AdaptToComObject_ImagingEngine_HistogramToCom_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *Calculate;
    void *_vector_deleting_destructor_;
};
typedef struct AdaptToComObject_ImagingEngine_ImageBufferCom AdaptToComObject_ImagingEngine_ImageBufferCom, *PAdaptToComObject_ImagingEngine_ImageBufferCom;
typedef struct AdaptToComObject_ImagingEngine_ImageBufferCom_vtbl AdaptToComObject_ImagingEngine_ImageBufferCom_vtbl, *PAdaptToComObject_ImagingEngine_ImageBufferCom_vtbl;
struct AdaptToComObject_ImagingEngine_ImageBufferCom { /* PlaceHolder Structure */
    struct AdaptToComObject_ImagingEngine_ImageBufferCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};
struct AdaptToComObject_ImagingEngine_ImageBufferCom_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetRenderedRect;
    void *GetSize;
    void *GetPixelFormat;
    void *GetImageCache;
    void *Clear;
    void *Copy;
    void *PartialCopy;
    void *Clone;
    void *ConvertTo;
    void *GetSystemImageReader;
    void *GetSystemImageWriter;
    void *_vector_deleting_destructor_;
};
typedef struct AdaptToComObject_ImagingEngine_ImageCacheCom AdaptToComObject_ImagingEngine_ImageCacheCom, *PAdaptToComObject_ImagingEngine_ImageCacheCom;
typedef struct AdaptToComObject_ImagingEngine_ImageCacheCom_vtbl AdaptToComObject_ImagingEngine_ImageCacheCom_vtbl, *PAdaptToComObject_ImagingEngine_ImageCacheCom_vtbl;
struct AdaptToComObject_ImagingEngine_ImageCacheCom { /* PlaceHolder Structure */
    struct AdaptToComObject_ImagingEngine_ImageCacheCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};
struct AdaptToComObject_ImagingEngine_ImageCacheCom_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *_vector_deleting_destructor_;
};
typedef struct AdaptToComObject_ImagingEngine_ImageEffectToCom AdaptToComObject_ImagingEngine_ImageEffectToCom, *PAdaptToComObject_ImagingEngine_ImageEffectToCom;
struct AdaptToComObject_ImagingEngine_ImageEffectToCom { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};
typedef struct AdaptToComObject_ImagingEngine_ImageLayerCom AdaptToComObject_ImagingEngine_ImageLayerCom, *PAdaptToComObject_ImagingEngine_ImageLayerCom;
struct AdaptToComObject_ImagingEngine_ImageLayerCom { /* PlaceHolder Structure */
};
typedef struct AdaptToComObject_ImagingEngine_MouseClickUIEffectCom AdaptToComObject_ImagingEngine_MouseClickUIEffectCom, *PAdaptToComObject_ImagingEngine_MouseClickUIEffectCom;
struct AdaptToComObject_ImagingEngine_MouseClickUIEffectCom { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct AdaptToComObject_ImagingEngine_MouseDragUIEffectCom AdaptToComObject_ImagingEngine_MouseDragUIEffectCom, *PAdaptToComObject_ImagingEngine_MouseDragUIEffectCom;
typedef struct AdaptToComObject_ImagingEngine_MouseDragUIEffectCom_vtbl AdaptToComObject_ImagingEngine_MouseDragUIEffectCom_vtbl, *PAdaptToComObject_ImagingEngine_MouseDragUIEffectCom_vtbl;
struct AdaptToComObject_ImagingEngine_MouseDragUIEffectCom { /* PlaceHolder Structure */
    struct AdaptToComObject_ImagingEngine_MouseDragUIEffectCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[24];
    undefined8 field_0x30;

    undefined8 field_0x4;};
struct AdaptToComObject_ImagingEngine_MouseDragUIEffectCom_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *ForwardMessage;
    void *SetEffectNodeInstanceId;
    void *GetEffectNodeInstanceId;
    void *SetUnhandledMouseCursor;
    void *GetUnhandledMouseCursor;
    void *Advise;
    void *Unadvise;
    void *SetMouseCursor;
    void *GetMouseCursor;
    void *SetRect;
    void *GetRect;
    void *SetStrokeColor;
    void *GetStrokeColor;
    void *SetFillColor;
    void *GetFillColor;
};
typedef struct AdaptToComObject_ImagingEngine_MultiCurveLayerCom AdaptToComObject_ImagingEngine_MultiCurveLayerCom, *PAdaptToComObject_ImagingEngine_MultiCurveLayerCom;
struct AdaptToComObject_ImagingEngine_MultiCurveLayerCom { /* PlaceHolder Structure */
};
typedef struct AdaptToComObject_ImagingEngine_NodeToCom AdaptToComObject_ImagingEngine_NodeToCom, *PAdaptToComObject_ImagingEngine_NodeToCom;
typedef struct AdaptToComObject_ImagingEngine_NodeToCom_vtbl AdaptToComObject_ImagingEngine_NodeToCom_vtbl, *PAdaptToComObject_ImagingEngine_NodeToCom_vtbl;
struct AdaptToComObject_ImagingEngine_NodeToCom { /* PlaceHolder Structure */
    struct AdaptToComObject_ImagingEngine_NodeToCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};
struct AdaptToComObject_ImagingEngine_NodeToCom_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputCount;
    void *GetInput;
    void *SetInput;
    void *GetEffect;
    void *GetBounds;
    void *Advise;
    void *Unadvise;
    void *GetInstanceId;
    void *SetUIInfoEnabled;
    void *GetUIInfoEnabled;
    void *_scalar_deleting_destructor_;
};
typedef struct AdaptToComObject_ImagingEngine_NoOpEffectToCom AdaptToComObject_ImagingEngine_NoOpEffectToCom, *PAdaptToComObject_ImagingEngine_NoOpEffectToCom;
typedef struct AdaptToComObject_ImagingEngine_NoOpEffectToCom_vtbl AdaptToComObject_ImagingEngine_NoOpEffectToCom_vtbl, *PAdaptToComObject_ImagingEngine_NoOpEffectToCom_vtbl;
struct AdaptToComObject_ImagingEngine_NoOpEffectToCom { /* PlaceHolder Structure */
    struct AdaptToComObject_ImagingEngine_NoOpEffectToCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;

    undefined8 field_0x4;};
struct AdaptToComObject_ImagingEngine_NoOpEffectToCom_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
};
typedef struct AdaptToComObject_ImagingEngine_RedEyeFixEffectCom AdaptToComObject_ImagingEngine_RedEyeFixEffectCom, *PAdaptToComObject_ImagingEngine_RedEyeFixEffectCom;
typedef struct AdaptToComObject_ImagingEngine_RedEyeFixEffectCom_vtbl AdaptToComObject_ImagingEngine_RedEyeFixEffectCom_vtbl, *PAdaptToComObject_ImagingEngine_RedEyeFixEffectCom_vtbl;
struct AdaptToComObject_ImagingEngine_RedEyeFixEffectCom { /* PlaceHolder Structure */
    struct AdaptToComObject_ImagingEngine_RedEyeFixEffectCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;

    undefined8 field_0x4;};
struct AdaptToComObject_ImagingEngine_RedEyeFixEffectCom_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetMatrix;
    void *GetMatrix;
};
typedef struct AdaptToComObject_ImagingEngine_RedEyeLayerCom AdaptToComObject_ImagingEngine_RedEyeLayerCom, *PAdaptToComObject_ImagingEngine_RedEyeLayerCom;
typedef struct AdaptToComObject_ImagingEngine_RedEyeLayerCom_vtbl AdaptToComObject_ImagingEngine_RedEyeLayerCom_vtbl, *PAdaptToComObject_ImagingEngine_RedEyeLayerCom_vtbl;
struct AdaptToComObject_ImagingEngine_RedEyeLayerCom { /* PlaceHolder Structure */
    struct AdaptToComObject_ImagingEngine_RedEyeLayerCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;

    undefined8 field_0x4;};
struct AdaptToComObject_ImagingEngine_RedEyeLayerCom_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputNode;
    void *SetInputNode;
    void *GetOutputNode;
    void *GetBlendNode;
    void *SetBlendNode;
    void *CreateDefaultBlendNode;
    void *GetMaskNode;
    void *SetMaskNode;
    void *GetMaskTransformEffect;
    void *GetTransformEffect;
    void *GetVisible;
    void *SetVisible;
    void *Advise;
    void *Unadvise;
    void *GetEffectNode;
    void *SetEffectNode;
    void *PrepareAnalysis;
    void *Analyze;
    void *SetEyesData;
    void *AppendEyesData;
    void *RemoveLastEyesData;
    void *GetEyesCount;
    void *GetEyesData;
    void *FindClosestEye;
    void *GetUIInfoNodeInstanceId;
};
typedef struct AdaptToComObject_ImagingEngine_RedEyeMaskEffectCom AdaptToComObject_ImagingEngine_RedEyeMaskEffectCom, *PAdaptToComObject_ImagingEngine_RedEyeMaskEffectCom;
typedef struct AdaptToComObject_ImagingEngine_RedEyeMaskEffectCom_vtbl AdaptToComObject_ImagingEngine_RedEyeMaskEffectCom_vtbl, *PAdaptToComObject_ImagingEngine_RedEyeMaskEffectCom_vtbl;
struct AdaptToComObject_ImagingEngine_RedEyeMaskEffectCom { /* PlaceHolder Structure */
    struct AdaptToComObject_ImagingEngine_RedEyeMaskEffectCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;

    undefined8 field_0x4;};
struct AdaptToComObject_ImagingEngine_RedEyeMaskEffectCom_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetEyesData;
    void *AppendEyesData;
    void *RemoveLastEyesData;
    void *GetEyesCount;
    void *GetEyesData;
    void *FindClosestEye;
};
typedef struct AdaptToComObject_ImagingEngine_SaturationEffectToCom AdaptToComObject_ImagingEngine_SaturationEffectToCom, *PAdaptToComObject_ImagingEngine_SaturationEffectToCom;
typedef struct AdaptToComObject_ImagingEngine_SaturationEffectToCom_vtbl AdaptToComObject_ImagingEngine_SaturationEffectToCom_vtbl, *PAdaptToComObject_ImagingEngine_SaturationEffectToCom_vtbl;
struct AdaptToComObject_ImagingEngine_SaturationEffectToCom { /* PlaceHolder Structure */
    struct AdaptToComObject_ImagingEngine_SaturationEffectToCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;

    undefined8 field_0x4;};
struct AdaptToComObject_ImagingEngine_SaturationEffectToCom_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetSaturationAmount;
    void *GetSaturationAmount;
};
typedef struct AdaptToComObject_ImagingEngine_SaveViewToCom AdaptToComObject_ImagingEngine_SaveViewToCom, *PAdaptToComObject_ImagingEngine_SaveViewToCom;
typedef struct AdaptToComObject_ImagingEngine_SaveViewToCom_vtbl AdaptToComObject_ImagingEngine_SaveViewToCom_vtbl, *PAdaptToComObject_ImagingEngine_SaveViewToCom_vtbl;
struct AdaptToComObject_ImagingEngine_SaveViewToCom { /* PlaceHolder Structure */
    struct AdaptToComObject_ImagingEngine_SaveViewToCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};
struct AdaptToComObject_ImagingEngine_SaveViewToCom_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetEffectGraph;
    void *SetEffectGraph;
    void *GetBackgroundGraph;
    void *SetBackgroundGraph;
    void *GetRenderQuality;
    void *SetRenderQuality;
    void *GetSoftwareRenderOnly;
    void *SetSoftwareRenderOnly;
    void *GetRenderFormatPreferences;
    void *SetRenderFormatPreferences;
    void *GetBounds;
    void *HitTest;
    void *Save;
    void *SetCreateThumbnail;
    void *GetCreateThumbnail;
    void *SetProgressCallback;
    void *_vector_deleting_destructor_;
};
typedef struct AdaptToComObject_ImagingEngine_ShaderCom AdaptToComObject_ImagingEngine_ShaderCom, *PAdaptToComObject_ImagingEngine_ShaderCom;
typedef struct AdaptToComObject_ImagingEngine_ShaderCom_vtbl AdaptToComObject_ImagingEngine_ShaderCom_vtbl, *PAdaptToComObject_ImagingEngine_ShaderCom_vtbl;
struct AdaptToComObject_ImagingEngine_ShaderCom { /* PlaceHolder Structure */
    struct AdaptToComObject_ImagingEngine_ShaderCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};
struct AdaptToComObject_ImagingEngine_ShaderCom_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *LoadFromBuffer;
    void *SetTechnique;
    void *Render;
    void *CreateVertexBuffer;
    void *GetBool;
    void *SetBool;
    void *GetInt;
    void *SetInt;
    void *GetFloat;
    void *SetFloat;
    void *GetVector;
    void *SetColor;
    void *GetColor;
    void *SetColor_0x40;
    void *GetMatrix;
    void *SetMatrix;
    void *SetIntArray;
    void *GetIntArray;
    void *SetBoolArray;
    void *GetBoolArray;
    void *SetFloatArray;
    void *GetFloatArray;
    void *SetColorArray;
    void *GetVectorArray;
    void *SetColorArray_0x6c;
    void *GetVectorArray_0x70;
    void *SetMatrixArray;
    void *GetMatrixArray;
    void *SetValue;
    void *GetValue;
    void *_vector_deleting_destructor_;
};
typedef struct AdaptToComObject_ImagingEngine_SystemImageReaderCom AdaptToComObject_ImagingEngine_SystemImageReaderCom, *PAdaptToComObject_ImagingEngine_SystemImageReaderCom;
typedef struct AdaptToComObject_ImagingEngine_SystemImageReaderCom_vtbl AdaptToComObject_ImagingEngine_SystemImageReaderCom_vtbl, *PAdaptToComObject_ImagingEngine_SystemImageReaderCom_vtbl;
struct AdaptToComObject_ImagingEngine_SystemImageReaderCom { /* PlaceHolder Structure */
    struct AdaptToComObject_ImagingEngine_SystemImageReaderCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};
struct AdaptToComObject_ImagingEngine_SystemImageReaderCom_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetPixelDataInfo;
    void *_vector_deleting_destructor_;
};
typedef struct AdaptToComObject_ImagingEngine_TransformEffectToCom AdaptToComObject_ImagingEngine_TransformEffectToCom, *PAdaptToComObject_ImagingEngine_TransformEffectToCom;
typedef struct AdaptToComObject_ImagingEngine_TransformEffectToCom_vtbl AdaptToComObject_ImagingEngine_TransformEffectToCom_vtbl, *PAdaptToComObject_ImagingEngine_TransformEffectToCom_vtbl;
struct AdaptToComObject_ImagingEngine_TransformEffectToCom { /* PlaceHolder Structure */
    struct AdaptToComObject_ImagingEngine_TransformEffectToCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;

    undefined8 field_0x4;};
struct AdaptToComObject_ImagingEngine_TransformEffectToCom_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetTransform;
    void *GetMatrix;
    void *SetLocallyAppliedTransform;
    void *GetLocallyAppliedTransform;
    void *SetInterpolationMode;
    void *GetInterpolationMode;
};
typedef struct AdaptToComObject_ImagingEngine_UIDisplayViewToCom AdaptToComObject_ImagingEngine_UIDisplayViewToCom, *PAdaptToComObject_ImagingEngine_UIDisplayViewToCom;
struct AdaptToComObject_ImagingEngine_UIDisplayViewToCom { /* PlaceHolder Structure */
};
typedef struct AdaptToComObject_ImagingEngine_UIInfoCollectionToCom AdaptToComObject_ImagingEngine_UIInfoCollectionToCom, *PAdaptToComObject_ImagingEngine_UIInfoCollectionToCom;
typedef struct AdaptToComObject_ImagingEngine_UIInfoCollectionToCom_vtbl AdaptToComObject_ImagingEngine_UIInfoCollectionToCom_vtbl, *PAdaptToComObject_ImagingEngine_UIInfoCollectionToCom_vtbl;
struct AdaptToComObject_ImagingEngine_UIInfoCollectionToCom { /* PlaceHolder Structure */
    struct AdaptToComObject_ImagingEngine_UIInfoCollectionToCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};
struct AdaptToComObject_ImagingEngine_UIInfoCollectionToCom_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetUIInfo;
    void *SetUIInfo;
    void *RemoveUIInfo;
    void *_scalar_deleting_destructor_;
};
typedef struct AdaptToComObject_ImagingEngine_UnsharpMaskLayerCom AdaptToComObject_ImagingEngine_UnsharpMaskLayerCom, *PAdaptToComObject_ImagingEngine_UnsharpMaskLayerCom;
struct AdaptToComObject_ImagingEngine_UnsharpMaskLayerCom { /* PlaceHolder Structure */
};
typedef struct AdaptToComObject_ImagingEngine_VertexBufferCom AdaptToComObject_ImagingEngine_VertexBufferCom, *PAdaptToComObject_ImagingEngine_VertexBufferCom;
typedef struct AdaptToComObject_ImagingEngine_VertexBufferCom_vtbl AdaptToComObject_ImagingEngine_VertexBufferCom_vtbl, *PAdaptToComObject_ImagingEngine_VertexBufferCom_vtbl;
struct AdaptToComObject_ImagingEngine_VertexBufferCom { /* PlaceHolder Structure */
    struct AdaptToComObject_ImagingEngine_VertexBufferCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};
struct AdaptToComObject_ImagingEngine_VertexBufferCom_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *SetVertexData;
    void *_vector_deleting_destructor_;
};
typedef struct AdaptToNativeObject_ImagingEngine_EffectToNative AdaptToNativeObject_ImagingEngine_EffectToNative, *PAdaptToNativeObject_ImagingEngine_EffectToNative;
struct AdaptToNativeObject_ImagingEngine_EffectToNative { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    AdaptToNativeObject_ImagingEngine_EffectToNative() {} template <typename A> AdaptToNativeObject_ImagingEngine_EffectToNative(A) {}
};
typedef struct AdaptToNativeObject_ImagingEngine_HitTestToNative AdaptToNativeObject_ImagingEngine_HitTestToNative, *PAdaptToNativeObject_ImagingEngine_HitTestToNative;
struct AdaptToNativeObject_ImagingEngine_HitTestToNative { /* PlaceHolder Structure */
};
typedef struct AdaptToNativeObject_ImagingEngine_LayerToNative AdaptToNativeObject_ImagingEngine_LayerToNative, *PAdaptToNativeObject_ImagingEngine_LayerToNative;
struct AdaptToNativeObject_ImagingEngine_LayerToNative { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    AdaptToNativeObject_ImagingEngine_LayerToNative() {} template <typename A> AdaptToNativeObject_ImagingEngine_LayerToNative(A) {}
};
typedef struct AdaptToNativeObject_ImagingEngine_ProgressCallbackToNative AdaptToNativeObject_ImagingEngine_ProgressCallbackToNative, *PAdaptToNativeObject_ImagingEngine_ProgressCallbackToNative;
struct AdaptToNativeObject_ImagingEngine_ProgressCallbackToNative { /* PlaceHolder Structure */
};
typedef struct AdaptToNativeObject_ImagingEngine_ViewCallbackToNative AdaptToNativeObject_ImagingEngine_ViewCallbackToNative, *PAdaptToNativeObject_ImagingEngine_ViewCallbackToNative;
struct AdaptToNativeObject_ImagingEngine_ViewCallbackToNative { /* PlaceHolder Structure */
};
typedef struct AdviseImpl_API_IEffectEventReceiver AdviseImpl_API_IEffectEventReceiver, *PAdviseImpl_API_IEffectEventReceiver;
struct AdviseImpl_API_IEffectEventReceiver { /* PlaceHolder Structure */
};
typedef struct AdviseImpl_API_ILayerEventReceiver AdviseImpl_API_ILayerEventReceiver, *PAdviseImpl_API_ILayerEventReceiver;
struct AdviseImpl_API_ILayerEventReceiver { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct AdviseImpl_API_IMouseClickEventReceiver AdviseImpl_API_IMouseClickEventReceiver, *PAdviseImpl_API_IMouseClickEventReceiver;
struct AdviseImpl_API_IMouseClickEventReceiver { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct AdviseImpl_ImagingEngine_INodeEventReceiver AdviseImpl_ImagingEngine_INodeEventReceiver, *PAdviseImpl_ImagingEngine_INodeEventReceiver;
struct AdviseImpl_ImagingEngine_INodeEventReceiver { /* PlaceHolder Structure */
};
typedef enum align_val_t {
} align_val_t;
typedef struct ApplyCurveEffect ApplyCurveEffect, *PApplyCurveEffect;
typedef struct ApplyCurveEffect_vtbl ApplyCurveEffect_vtbl, *PApplyCurveEffect_vtbl;
struct ApplyCurveEffect { /* PlaceHolder Structure */
    struct ApplyCurveEffect_vtbl *vftable;
};
struct ApplyCurveEffect_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputCount;
    void *Clone;
    void *EndDisplay;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *EndDisplay_0x30;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print;
    void *_scalar_deleting_destructor_;
};
typedef enum Aspect {
} Aspect;
typedef struct AutoImageCacheLock AutoImageCacheLock, *PAutoImageCacheLock;
struct AutoImageCacheLock { /* PlaceHolder Structure */
};
typedef struct AutoNeutralPointExtractor AutoNeutralPointExtractor, *PAutoNeutralPointExtractor;
typedef struct AutoNeutralPointExtractor_vtbl AutoNeutralPointExtractor_vtbl, *PAutoNeutralPointExtractor_vtbl;
struct AutoNeutralPointExtractor { /* PlaceHolder Structure */
    struct AutoNeutralPointExtractor_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;

    undefined8 field_0x4;};
struct AutoNeutralPointExtractor_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *Reset;
    void *ProcessBuffer;
    void *_vector_deleting_destructor_;
};
typedef struct AutoNodeThreadControl AutoNodeThreadControl, *PAutoNodeThreadControl;
struct AutoNodeThreadControl { /* PlaceHolder Structure */
};
typedef struct AutoSetFPURoundingModeForConvertChannel AutoSetFPURoundingModeForConvertChannel, *PAutoSetFPURoundingModeForConvertChannel;
struct AutoSetFPURoundingModeForConvertChannel { /* PlaceHolder Structure */
};
typedef struct bad_alloc bad_alloc, *Pbad_alloc;
struct bad_alloc { /* PlaceHolder Class Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct bad_array_new_length bad_array_new_length, *Pbad_array_new_length;
struct bad_array_new_length { /* PlaceHolder Class Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct BeginEndPaint BeginEndPaint, *PBeginEndPaint;
struct BeginEndPaint { /* PlaceHolder Structure */
};
typedef struct BitSource BitSource, *PBitSource;
struct BitSource { /* PlaceHolder Structure */
};
typedef struct BlendEffect BlendEffect, *PBlendEffect;
typedef struct BlendEffect_vtbl BlendEffect_vtbl, *PBlendEffect_vtbl;
struct BlendEffect { /* PlaceHolder Structure */
    struct BlendEffect_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;

    undefined8 field_0xc;};
struct BlendEffect_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputCount;
    void *CreateEffectInstance_ImagingEngine__BlendEffect_API__IBlendEffec;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *SetMaskNode;
    void *EndDisplay;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print;
    void *_vector_deleting_destructor_;
};
typedef struct BlendEffectToCom BlendEffectToCom, *PBlendEffectToCom;
typedef struct BlendEffectToCom_vtbl BlendEffectToCom_vtbl, *PBlendEffectToCom_vtbl;
struct BlendEffectToCom { /* PlaceHolder Structure */
    struct BlendEffectToCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;

    undefined8 field_0x4;};
struct BlendEffectToCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetOpacity;
    void *GetMode;
    void *SetBlendMode;
    void *GetEyesCount;
    void *SetAlphaMode;
    void *GetAlphaMode;
    void *TreatMaskAlphaZeroAsTransparent;
    void *IsMaskAlphaZeroTransparent;
};
typedef struct BlendModeNameMap BlendModeNameMap, *PBlendModeNameMap;
struct BlendModeNameMap { /* PlaceHolder Structure */
};
typedef enum BoundsType {
} BoundsType;
typedef struct BridgeEffect BridgeEffect, *PBridgeEffect;
typedef struct BridgeEffect_vtbl BridgeEffect_vtbl, *PBridgeEffect_vtbl;
struct BridgeEffect { /* PlaceHolder Structure */
    struct BridgeEffect_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined field13_0x10;
    undefined field14_0x11;
    undefined field15_0x12;
    undefined field16_0x13;
    undefined field17_0x14;
    undefined field18_0x15;
    undefined field19_0x16;
    undefined field20_0x17;
    undefined field21_0x18;
    undefined field22_0x19;
    undefined field23_0x1a;
    undefined field24_0x1b;
    undefined field25_0x1c;
    undefined field26_0x1d;
    undefined field27_0x1e;
    undefined field28_0x1f;
    undefined field29_0x20;
    undefined field30_0x21;
    undefined field31_0x22;
    undefined field32_0x23;
    undefined field33_0x24;
    undefined field34_0x25;
    undefined field35_0x26;
    undefined field36_0x27;
    undefined field37_0x28;
    undefined field38_0x29;
    undefined field39_0x2a;
    undefined field40_0x2b;
    undefined field41_0x2c;
    undefined field42_0x2d;
    undefined field43_0x2e;
    undefined field44_0x2f;
    undefined field45_0x30;
    undefined field46_0x31;
    undefined field47_0x32;
    undefined field48_0x33;
    undefined field49_0x34;
    undefined field50_0x35;
    undefined field51_0x36;
    undefined field52_0x37;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;

    undefined8 field_0x14;
    undefined8 field_0x18;
    undefined8 field_0x1c;
    undefined8 field_0x24;
    undefined8 field_0x34;
    undefined8 field_0x4;
    undefined8 field_0x8;
    undefined8 field_0xc;
    undefined8 field_0x10;};
struct BridgeEffect_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *SetMaskNode;
    void *EndDisplay;
    void *HardwareRender;
    void *SoftwareRender;
    void *EndDisplay_0x3c;
    void *Print;
    void *_vector_deleting_destructor_;

    undefined8 field_0x14;};
typedef struct BufferSource BufferSource, *PBufferSource;
typedef struct BufferSource_vtbl BufferSource_vtbl, *PBufferSource_vtbl;
struct BufferSource { /* PlaceHolder Structure */
    struct BufferSource_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;

    undefined8 field_0x4;
    undefined8 field_0x18;};
struct BufferSource_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputBuffer;
    void *_scalar_deleting_destructor_;

    undefined8 field_0x1c;};
typedef struct BufferSourceToCom BufferSourceToCom, *PBufferSourceToCom;
typedef struct BufferSourceToCom_vtbl BufferSourceToCom_vtbl, *PBufferSourceToCom_vtbl;
struct BufferSourceToCom { /* PlaceHolder Structure */
    struct BufferSourceToCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;

    undefined8 field_0x4;
    undefined8 field_0x24;};
struct BufferSourceToCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetInputBuffer;
    void *CreateBuffer;
    void *CreateBufferFromCache;
    void *GetMaxImageBufferSize;
    void *IsFormatSupportedInHardware;
    void *GetInputBounds;
    void *_scalar_deleting_destructor_;

    undefined8 field_0x34;};
typedef struct BufferView BufferView, *PBufferView;
struct BufferView { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[216];
    undefined8 field_0xe8;
    undefined8 field_0xf0;
    undefined1 pad_0xf8[64];
    undefined8 field_0x138;

    undefined8 field_0x4;};
typedef struct BufferViewCallback BufferViewCallback, *PBufferViewCallback;
typedef struct BufferViewCallback_vtbl BufferViewCallback_vtbl, *PBufferViewCallback_vtbl;
struct BufferViewCallback { /* PlaceHolder Structure */
    struct BufferViewCallback_vtbl *vftable;

    undefined8 field_0xc;};
struct BufferViewCallback_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *DoesModifyContext;
    void *ProcessBuffer;
    void *_scalar_deleting_destructor_;
};
typedef struct BufferViewToCom BufferViewToCom, *PBufferViewToCom;
struct BufferViewToCom { /* PlaceHolder Structure */
};
typedef struct BuildGraphIterationControl BuildGraphIterationControl, *PBuildGraphIterationControl;
struct BuildGraphIterationControl { /* PlaceHolder Structure */
};
typedef struct C30Program C30Program, *PC30Program;
typedef struct C30Program_vtbl C30Program_vtbl, *PC30Program_vtbl;
struct C30Program { /* PlaceHolder Structure */
    struct C30Program_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined1 pad_0x20[8];
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined1 pad_0x50[8];
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined1 pad_0x90[56];
    undefined8 field_0xc8;
    undefined1 pad_0xd0[48];
    undefined8 field_0x100;
    undefined8 field_0x108;
    undefined1 pad_0x110[24];
    undefined8 field_0x128;
    undefined1 pad_0x130[40];
    undefined8 field_0x158;
    undefined1 pad_0x160[112];
    undefined8 field_0x1d0;
    undefined1 pad_0x1d8[24];
    undefined8 field_0x1f0;
};
struct C30Program_vtbl {
    void *_vector_deleting_destructor_;
    void *IndexSemantic;
    void *GenerateCode;
    void *InitCaps;
    void *Translate;
    void *Reschedule;
    void *Constrain;
    void *GetArgumentName;
    void *ViolatesPortConstraints;
    void *EmitInstructions;
    void *PatternMatch;
    void *ValidateOutput;
    void *GetPriority;
    void *ShowCursor;
    void *EmitVersion;
    void *EmitDEF;
    void *EmitDEFi;
    void *EmitDCL;
    void *EmitObjectDCL;
    void *FindObjectDims;
    void *MakeSemantic;
    void *SemanticType;
    void *SemanticIndex;
    void *CoIssue;
    void *EmitSize;
    void *EmitDest;
    void *EmitSrc;
    void *DestRegister;
    void *DestMask;
    void *SrcRegister;
    void *SrcSwizzle;
    void *PredRegister;
    void *TempRegister;
    void *FindOutput;
    void *FindInput;
    void *CalcNumExtraSymbolTableEntries;
    void *AddExtraSymbolTableEntries;
    void *AddUserOffsetInfo;
    void *PropCentroid;
    void *ConstrainPortsArgumentTest;
    void *ValidateArguments;
};
typedef struct CachedBitmapSource CachedBitmapSource, *PCachedBitmapSource;
struct CachedBitmapSource { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[24];
    undefined8 field_0x30;
    undefined8 field_0x38;
};
typedef struct CallbackObject_ImagingEngine_AutoNeutralPointExtractor CallbackObject_ImagingEngine_AutoNeutralPointExtractor, *PCallbackObject_ImagingEngine_AutoNeutralPointExtractor;
struct CallbackObject_ImagingEngine_AutoNeutralPointExtractor { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[40];
    undefined8 field_0x38;
};
typedef struct CallbackObject_ImagingEngine_BufferViewCallback CallbackObject_ImagingEngine_BufferViewCallback, *PCallbackObject_ImagingEngine_BufferViewCallback;
struct CallbackObject_ImagingEngine_BufferViewCallback { /* PlaceHolder Structure */
};
typedef struct CallbackObject_ImagingEngine_DisplayCallback CallbackObject_ImagingEngine_DisplayCallback, *PCallbackObject_ImagingEngine_DisplayCallback;
struct CallbackObject_ImagingEngine_DisplayCallback { /* PlaceHolder Structure */
    undefined1 pad_0x0[32];
    undefined8 field_0x20;
    undefined8 field_0x28;
};
typedef struct CallbackObject_ImagingEngine_Histogram_HistogramCallback CallbackObject_ImagingEngine_Histogram_HistogramCallback, *PCallbackObject_ImagingEngine_Histogram_HistogramCallback;
struct CallbackObject_ImagingEngine_Histogram_HistogramCallback { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct CallbackObject_ImagingEngine_RenderBridgeBufferCallback CallbackObject_ImagingEngine_RenderBridgeBufferCallback, *PCallbackObject_ImagingEngine_RenderBridgeBufferCallback;
struct CallbackObject_ImagingEngine_RenderBridgeBufferCallback { /* PlaceHolder Structure */
    undefined1 pad_0x0[24];
    undefined8 field_0x18;
};
typedef struct CallbackObject_ImagingEngine_ViewCallback CallbackObject_ImagingEngine_ViewCallback, *PCallbackObject_ImagingEngine_ViewCallback;
struct CallbackObject_ImagingEngine_ViewCallback { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[48];
    undefined8 field_0x40;
};
typedef struct CAlloc CAlloc, *PCAlloc;
struct CAlloc { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};
typedef struct CArgument CArgument, *PCArgument;
struct CArgument { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
};
typedef struct CAssembler CAssembler, *PCAssembler;
struct CAssembler { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined1 pad_0x20[16];
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
};
typedef struct CAssignment CAssignment, *PCAssignment;
struct CAssignment { /* PlaceHolder Structure */
    undefined1 pad_0x0[24];
    undefined8 field_0x18;
};
typedef struct CAssignmentInfo CAssignmentInfo, *PCAssignmentInfo;
struct CAssignmentInfo { /* PlaceHolder Structure */
    undefined1 pad_0x0[40];
    undefined8 field_0x28;
};
typedef struct CAtlArray_API_IEffectEventReceiver_ATL_CElementTraits_API_IEffectEventReceiver CAtlArray_API_IEffectEventReceiver_ATL_CElementTraits_API_IEffectEventReceiver, *PCAtlArray_API_IEffectEventReceiver_ATL_CElementTraits_API_IEffectEventReceiver;
struct CAtlArray_API_IEffectEventReceiver_ATL_CElementTraits_API_IEffectEventReceiver { /* PlaceHolder Structure */
};
typedef struct CAtlArray_API_PointF_ATL_CElementTraits_API_PointF CAtlArray_API_PointF_ATL_CElementTraits_API_PointF, *PCAtlArray_API_PointF_ATL_CElementTraits_API_PointF;
struct CAtlArray_API_PointF_ATL_CElementTraits_API_PointF { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct CAtlArray_Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement CAtlArray_Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement, *PCAtlArray_Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement;
struct CAtlArray_Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct CAtlArray_Base_PtrRef_ImagingEngine_ILayerNative_ATL_CElementTraits_Base_PtrRef_ImagingEngine_ILayerNative CAtlArray_Base_PtrRef_ImagingEngine_ILayerNative_ATL_CElementTraits_Base_PtrRef_ImagingEngine_ILayerNative, *PCAtlArray_Base_PtrRef_ImagingEngine_ILayerNative_ATL_CElementTraits_Base_PtrRef_ImagingEngine_ILayerNative;
struct CAtlArray_Base_PtrRef_ImagingEngine_ILayerNative_ATL_CElementTraits_Base_PtrRef_ImagingEngine_ILayerNative { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct CAtlArray_Base_PtrRef_ImagingEngine_Node_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Node CAtlArray_Base_PtrRef_ImagingEngine_Node_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Node, *PCAtlArray_Base_PtrRef_ImagingEngine_Node_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Node;
struct CAtlArray_Base_PtrRef_ImagingEngine_Node_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Node { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    template <typename... A> CAtlArray_Base_PtrRef_ImagingEngine_Node_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Node(A&&...) {}
};
typedef struct CAtlArray_Base_PtrRef_ImagingEngine_Texture_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Texture CAtlArray_Base_PtrRef_ImagingEngine_Texture_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Texture, *PCAtlArray_Base_PtrRef_ImagingEngine_Texture_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Texture;
struct CAtlArray_Base_PtrRef_ImagingEngine_Texture_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Texture { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct CAtlArray_ImagingEngine_Curves_CubicSpline_CubicSplinePoint_ATL_CElementTraits_ImagingEngine_Curves_CubicSpline_CubicSplinePoint CAtlArray_ImagingEngine_Curves_CubicSpline_CubicSplinePoint_ATL_CElementTraits_ImagingEngine_Curves_CubicSpline_CubicSplinePoint, *PCAtlArray_ImagingEngine_Curves_CubicSpline_CubicSplinePoint_ATL_CElementTraits_ImagingEngine_Curves_CubicSpline_CubicSplinePoint;
struct CAtlArray_ImagingEngine_Curves_CubicSpline_CubicSplinePoint_ATL_CElementTraits_ImagingEngine_Curves_CubicSpline_CubicSplinePoint { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct CAtlArray_ImagingEngine_DisplayColorManagementEffect_MonitorMap_ATL_CElementTraits_ImagingEngine_DisplayColorManagementEffect_MonitorMap CAtlArray_ImagingEngine_DisplayColorManagementEffect_MonitorMap_ATL_CElementTraits_ImagingEngine_DisplayColorManagementEffect_MonitorMap, *PCAtlArray_ImagingEngine_DisplayColorManagementEffect_MonitorMap_ATL_CElementTraits_ImagingEngine_DisplayColorManagementEffect_MonitorMap;
struct CAtlArray_ImagingEngine_DisplayColorManagementEffect_MonitorMap_ATL_CElementTraits_ImagingEngine_DisplayColorManagementEffect_MonitorMap { /* PlaceHolder Structure */
};
typedef struct CAtlArray_ImagingEngine_EyeDataInternalNative_ATL_CElementTraits_ImagingEngine_EyeDataInternalNative CAtlArray_ImagingEngine_EyeDataInternalNative_ATL_CElementTraits_ImagingEngine_EyeDataInternalNative, *PCAtlArray_ImagingEngine_EyeDataInternalNative_ATL_CElementTraits_ImagingEngine_EyeDataInternalNative;
struct CAtlArray_ImagingEngine_EyeDataInternalNative_ATL_CElementTraits_ImagingEngine_EyeDataInternalNative { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct CAtlArray_ImagingEngine_ImageBufferForDisplay_ATL_CElementTraits_ImagingEngine_ImageBufferForDisplay CAtlArray_ImagingEngine_ImageBufferForDisplay_ATL_CElementTraits_ImagingEngine_ImageBufferForDisplay, *PCAtlArray_ImagingEngine_ImageBufferForDisplay_ATL_CElementTraits_ImagingEngine_ImageBufferForDisplay;
struct CAtlArray_ImagingEngine_ImageBufferForDisplay_ATL_CElementTraits_ImagingEngine_ImageBufferForDisplay { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct CAtlArray_ImagingEngine_MemoryHandle_ATL_CElementTraits_ImagingEngine_MemoryHandle CAtlArray_ImagingEngine_MemoryHandle_ATL_CElementTraits_ImagingEngine_MemoryHandle, *PCAtlArray_ImagingEngine_MemoryHandle_ATL_CElementTraits_ImagingEngine_MemoryHandle;
struct CAtlArray_ImagingEngine_MemoryHandle_ATL_CElementTraits_ImagingEngine_MemoryHandle { /* PlaceHolder Structure */
};
typedef struct CAtlArray_ImagingEngine_MonitorInfo_Monitor_ATL_CElementTraits_ImagingEngine_MonitorInfo_Monitor CAtlArray_ImagingEngine_MonitorInfo_Monitor_ATL_CElementTraits_ImagingEngine_MonitorInfo_Monitor, *PCAtlArray_ImagingEngine_MonitorInfo_Monitor_ATL_CElementTraits_ImagingEngine_MonitorInfo_Monitor;
struct CAtlArray_ImagingEngine_MonitorInfo_Monitor_ATL_CElementTraits_ImagingEngine_MonitorInfo_Monitor { /* PlaceHolder Structure */
};
typedef struct CAtlArray_ImagingEngine_Node_ATL_CElementTraits_ImagingEngine_Node CAtlArray_ImagingEngine_Node_ATL_CElementTraits_ImagingEngine_Node, *PCAtlArray_ImagingEngine_Node_ATL_CElementTraits_ImagingEngine_Node;
struct CAtlArray_ImagingEngine_Node_ATL_CElementTraits_ImagingEngine_Node { /* PlaceHolder Structure */
};
typedef struct CAtlArray_ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry CAtlArray_ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry, *PCAtlArray_ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry;
struct CAtlArray_ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct CAtlArray_ImagingEngine_RectT_ImagingEngine_IntegerTypes_ATL_CElementTraits_ImagingEngine_RectT_ImagingEngine_IntegerTypes CAtlArray_ImagingEngine_RectT_ImagingEngine_IntegerTypes_ATL_CElementTraits_ImagingEngine_RectT_ImagingEngine_IntegerTypes, *PCAtlArray_ImagingEngine_RectT_ImagingEngine_IntegerTypes_ATL_CElementTraits_ImagingEngine_RectT_ImagingEngine_IntegerTypes;
struct CAtlArray_ImagingEngine_RectT_ImagingEngine_IntegerTypes_ATL_CElementTraits_ImagingEngine_RectT_ImagingEngine_IntegerTypes { /* PlaceHolder Structure */
};
typedef struct CAtlException CAtlException, *PCAtlException;
struct CAtlException { /* PlaceHolder Class Structure */
};
typedef struct CAtlList_double_ATL_CElementTraits_double CAtlList_double_ATL_CElementTraits_double, *PCAtlList_double_ATL_CElementTraits_double;
struct CAtlList_double_ATL_CElementTraits_double { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};
typedef struct CAtlMap_unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord CAtlMap_unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord, *PCAtlMap_unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord;
struct CAtlMap_unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[8];
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};
typedef struct CAtlMap_void_const_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ATL_CElementTraits_ImagingEngine_UIInfo CAtlMap_void_const_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ATL_CElementTraits_ImagingEngine_UIInfo, *PCAtlMap_void_const_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ATL_CElementTraits_ImagingEngine_UIInfo;
struct CAtlMap_void_const_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ATL_CElementTraits_ImagingEngine_UIInfo { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[8];
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};
typedef struct CBaseProgram CBaseProgram, *PCBaseProgram;
struct CBaseProgram { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
};
typedef struct CBlt CBlt, *PCBlt;
struct CBlt { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct CBuffer CBuffer, *PCBuffer;
typedef struct CBuffer_vtbl CBuffer_vtbl, *PCBuffer_vtbl;
struct CBuffer { /* PlaceHolder Structure */
    struct CBuffer_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;

    undefined8 field_0x4;};
struct CBuffer_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetBufferSize;
    void *GetBufferPointer;
    void *_vector_deleting_destructor_;
    void *Init;
    void *Set;
};
typedef struct CCodec CCodec, *PCCodec;
typedef struct CCodec_vtbl CCodec_vtbl, *PCCodec_vtbl;
struct CCodec { /* PlaceHolder Structure */
    struct CCodec_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;

    CCodec() {} template <typename A> CCodec(A) {}
    template <typename... A> CCodec(A&&...) {}
    undefined8 field_0x4;};
struct CCodec_vtbl {
    void *_scalar_deleting_destructor_;
    void *GetGammaRamp;
    void *GetGammaRamp_0x8;
    void *QuantizeColorKey;
};
typedef struct CCodec_A16B16G16R16 CCodec_A16B16G16R16, *PCCodec_A16B16G16R16;
typedef struct CCodec_A16B16G16R16_vtbl CCodec_A16B16G16R16_vtbl, *PCCodec_A16B16G16R16_vtbl;
struct CCodec_A16B16G16R16 { /* PlaceHolder Structure */
    struct CCodec_A16B16G16R16_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;

    undefined8 field_0xc;};
struct CCodec_A16B16G16R16_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};
typedef struct CCodec_A16B16G16R16F CCodec_A16B16G16R16F, *PCCodec_A16B16G16R16F;
typedef struct CCodec_A16B16G16R16F_vtbl CCodec_A16B16G16R16F_vtbl, *PCCodec_A16B16G16R16F_vtbl;
struct CCodec_A16B16G16R16F { /* PlaceHolder Structure */
    struct CCodec_A16B16G16R16F_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;
};
struct CCodec_A16B16G16R16F_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};
typedef struct CCodec_A1R5G5B5 CCodec_A1R5G5B5, *PCCodec_A1R5G5B5;
typedef struct CCodec_A1R5G5B5_vtbl CCodec_A1R5G5B5_vtbl, *PCCodec_A1R5G5B5_vtbl;
struct CCodec_A1R5G5B5 { /* PlaceHolder Structure */
    struct CCodec_A1R5G5B5_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;

    undefined8 field_0xc;};
struct CCodec_A1R5G5B5_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};
typedef struct CCodec_A2B10G10R10 CCodec_A2B10G10R10, *PCCodec_A2B10G10R10;
typedef struct CCodec_A2B10G10R10_vtbl CCodec_A2B10G10R10_vtbl, *PCCodec_A2B10G10R10_vtbl;
struct CCodec_A2B10G10R10 { /* PlaceHolder Structure */
    struct CCodec_A2B10G10R10_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;

    undefined8 field_0xc;};
struct CCodec_A2B10G10R10_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};
typedef struct CCodec_A2R10G10B10 CCodec_A2R10G10B10, *PCCodec_A2R10G10B10;
typedef struct CCodec_A2R10G10B10_vtbl CCodec_A2R10G10B10_vtbl, *PCCodec_A2R10G10B10_vtbl;
struct CCodec_A2R10G10B10 { /* PlaceHolder Structure */
    struct CCodec_A2R10G10B10_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;

    undefined8 field_0xc;};
struct CCodec_A2R10G10B10_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};
typedef struct CCodec_A2W10V10U10 CCodec_A2W10V10U10, *PCCodec_A2W10V10U10;
typedef struct CCodec_A2W10V10U10_vtbl CCodec_A2W10V10U10_vtbl, *PCCodec_A2W10V10U10_vtbl;
struct CCodec_A2W10V10U10 { /* PlaceHolder Structure */
    struct CCodec_A2W10V10U10_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;

    undefined8 field_0xc;};
struct CCodec_A2W10V10U10_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};
typedef struct CCodec_A32B32G32R32F CCodec_A32B32G32R32F, *PCCodec_A32B32G32R32F;
typedef struct CCodec_A32B32G32R32F_vtbl CCodec_A32B32G32R32F_vtbl, *PCCodec_A32B32G32R32F_vtbl;
struct CCodec_A32B32G32R32F { /* PlaceHolder Structure */
    struct CCodec_A32B32G32R32F_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;
};
struct CCodec_A32B32G32R32F_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};
typedef struct CCodec_A4L4 CCodec_A4L4, *PCCodec_A4L4;
typedef struct CCodec_A4L4_vtbl CCodec_A4L4_vtbl, *PCCodec_A4L4_vtbl;
struct CCodec_A4L4 { /* PlaceHolder Structure */
    struct CCodec_A4L4_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;

    undefined8 field_0xc;};
struct CCodec_A4L4_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};
typedef struct CCodec_A4R4G4B4 CCodec_A4R4G4B4, *PCCodec_A4R4G4B4;
typedef struct CCodec_A4R4G4B4_vtbl CCodec_A4R4G4B4_vtbl, *PCCodec_A4R4G4B4_vtbl;
struct CCodec_A4R4G4B4 { /* PlaceHolder Structure */
    struct CCodec_A4R4G4B4_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;

    undefined8 field_0xc;};
struct CCodec_A4R4G4B4_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};
typedef struct CCodec_A8 CCodec_A8, *PCCodec_A8;
typedef struct CCodec_A8_vtbl CCodec_A8_vtbl, *PCCodec_A8_vtbl;
struct CCodec_A8 { /* PlaceHolder Structure */
    struct CCodec_A8_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;

    undefined8 field_0xc;};
struct CCodec_A8_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};
typedef struct CCodec_A8B8G8R8 CCodec_A8B8G8R8, *PCCodec_A8B8G8R8;
typedef struct CCodec_A8B8G8R8_vtbl CCodec_A8B8G8R8_vtbl, *PCCodec_A8B8G8R8_vtbl;
struct CCodec_A8B8G8R8 { /* PlaceHolder Structure */
    struct CCodec_A8B8G8R8_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;

    undefined8 field_0xc;};
struct CCodec_A8B8G8R8_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};
typedef struct CCodec_A8L8 CCodec_A8L8, *PCCodec_A8L8;
typedef struct CCodec_A8L8_vtbl CCodec_A8L8_vtbl, *PCCodec_A8L8_vtbl;
struct CCodec_A8L8 { /* PlaceHolder Structure */
    struct CCodec_A8L8_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;

    undefined8 field_0xc;};
struct CCodec_A8L8_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};
typedef struct CCodec_A8P8 CCodec_A8P8, *PCCodec_A8P8;
typedef struct CCodec_A8P8_vtbl CCodec_A8P8_vtbl, *PCCodec_A8P8_vtbl;
struct CCodec_A8P8 { /* PlaceHolder Structure */
    struct CCodec_A8P8_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[16];
    undefined8 field_0x38;
    undefined1 pad_0x40[32];
    undefined8 field_0x60;
    undefined8 field_0x68;

    undefined8 field_0xc;};
struct CCodec_A8P8_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};
typedef struct CCodec_A8R3G3B2 CCodec_A8R3G3B2, *PCCodec_A8R3G3B2;
typedef struct CCodec_A8R3G3B2_vtbl CCodec_A8R3G3B2_vtbl, *PCCodec_A8R3G3B2_vtbl;
struct CCodec_A8R3G3B2 { /* PlaceHolder Structure */
    struct CCodec_A8R3G3B2_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;

    undefined8 field_0xc;};
struct CCodec_A8R3G3B2_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};
typedef struct CCodec_A8R8G8B8 CCodec_A8R8G8B8, *PCCodec_A8R8G8B8;
typedef struct CCodec_A8R8G8B8_vtbl CCodec_A8R8G8B8_vtbl, *PCCodec_A8R8G8B8_vtbl;
struct CCodec_A8R8G8B8 { /* PlaceHolder Structure */
    struct CCodec_A8R8G8B8_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;

    undefined8 field_0xc;};
struct CCodec_A8R8G8B8_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};
typedef struct CCodec_CxV8U8 CCodec_CxV8U8, *PCCodec_CxV8U8;
typedef struct CCodec_CxV8U8_vtbl CCodec_CxV8U8_vtbl, *PCCodec_CxV8U8_vtbl;
struct CCodec_CxV8U8 { /* PlaceHolder Structure */
    struct CCodec_CxV8U8_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;

    undefined8 field_0xc;};
struct CCodec_CxV8U8_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};
typedef struct CCodec_D16_LOCKABLE CCodec_D16_LOCKABLE, *PCCodec_D16_LOCKABLE;
typedef struct CCodec_D16_LOCKABLE_vtbl CCodec_D16_LOCKABLE_vtbl, *PCCodec_D16_LOCKABLE_vtbl;
struct CCodec_D16_LOCKABLE { /* PlaceHolder Structure */
    struct CCodec_D16_LOCKABLE_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;

    undefined8 field_0xc;};
struct CCodec_D16_LOCKABLE_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};
typedef struct CCodec_D32F_LOCKABLE CCodec_D32F_LOCKABLE, *PCCodec_D32F_LOCKABLE;
typedef struct CCodec_D32F_LOCKABLE_vtbl CCodec_D32F_LOCKABLE_vtbl, *PCCodec_D32F_LOCKABLE_vtbl;
struct CCodec_D32F_LOCKABLE { /* PlaceHolder Structure */
    struct CCodec_D32F_LOCKABLE_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;
};
struct CCodec_D32F_LOCKABLE_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};
typedef struct CCodec_D3DX_A16L16 CCodec_D3DX_A16L16, *PCCodec_D3DX_A16L16;
typedef struct CCodec_D3DX_A16L16_vtbl CCodec_D3DX_A16L16_vtbl, *PCCodec_D3DX_A16L16_vtbl;
struct CCodec_D3DX_A16L16 { /* PlaceHolder Structure */
    struct CCodec_D3DX_A16L16_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;

    undefined8 field_0xc;};
struct CCodec_D3DX_A16L16_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};
typedef struct CCodec_D3DX_R16G16B16 CCodec_D3DX_R16G16B16, *PCCodec_D3DX_R16G16B16;
typedef struct CCodec_D3DX_R16G16B16_vtbl CCodec_D3DX_R16G16B16_vtbl, *PCCodec_D3DX_R16G16B16_vtbl;
struct CCodec_D3DX_R16G16B16 { /* PlaceHolder Structure */
    struct CCodec_D3DX_R16G16B16_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;

    undefined8 field_0xc;
    undefined8 field_0x4;};
struct CCodec_D3DX_R16G16B16_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;

    undefined8 field_0xc;};
typedef struct CCodec_G16R16 CCodec_G16R16, *PCCodec_G16R16;
typedef struct CCodec_G16R16_vtbl CCodec_G16R16_vtbl, *PCCodec_G16R16_vtbl;
struct CCodec_G16R16 { /* PlaceHolder Structure */
    struct CCodec_G16R16_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;

    undefined8 field_0xc;};
struct CCodec_G16R16_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};
typedef struct CCodec_G16R16F CCodec_G16R16F, *PCCodec_G16R16F;
typedef struct CCodec_G16R16F_vtbl CCodec_G16R16F_vtbl, *PCCodec_G16R16F_vtbl;
struct CCodec_G16R16F { /* PlaceHolder Structure */
    struct CCodec_G16R16F_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;
};
struct CCodec_G16R16F_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};
typedef struct CCodec_G32R32F CCodec_G32R32F, *PCCodec_G32R32F;
typedef struct CCodec_G32R32F_vtbl CCodec_G32R32F_vtbl, *PCCodec_G32R32F_vtbl;
struct CCodec_G32R32F { /* PlaceHolder Structure */
    struct CCodec_G32R32F_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;
};
struct CCodec_G32R32F_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};
typedef struct CCodec_L6V5U5 CCodec_L6V5U5, *PCCodec_L6V5U5;
typedef struct CCodec_L6V5U5_vtbl CCodec_L6V5U5_vtbl, *PCCodec_L6V5U5_vtbl;
struct CCodec_L6V5U5 { /* PlaceHolder Structure */
    struct CCodec_L6V5U5_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;

    undefined8 field_0xc;};
struct CCodec_L6V5U5_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};
typedef struct CCodec_L8 CCodec_L8, *PCCodec_L8;
typedef struct CCodec_L8_vtbl CCodec_L8_vtbl, *PCCodec_L8_vtbl;
struct CCodec_L8 { /* PlaceHolder Structure */
    struct CCodec_L8_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;

    undefined8 field_0xc;};
struct CCodec_L8_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};
typedef struct CCodec_P8 CCodec_P8, *PCCodec_P8;
typedef struct CCodec_P8_vtbl CCodec_P8_vtbl, *PCCodec_P8_vtbl;
struct CCodec_P8 { /* PlaceHolder Structure */
    struct CCodec_P8_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[16];
    undefined8 field_0x38;
    undefined1 pad_0x40[32];
    undefined8 field_0x60;
    undefined8 field_0x68;
};
struct CCodec_P8_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};
typedef struct CCodec_Q16W16V16U16 CCodec_Q16W16V16U16, *PCCodec_Q16W16V16U16;
typedef struct CCodec_Q16W16V16U16_vtbl CCodec_Q16W16V16U16_vtbl, *PCCodec_Q16W16V16U16_vtbl;
struct CCodec_Q16W16V16U16 { /* PlaceHolder Structure */
    struct CCodec_Q16W16V16U16_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;

    undefined8 field_0xc;};
struct CCodec_Q16W16V16U16_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};
typedef struct CCodec_Q8W8V8U8 CCodec_Q8W8V8U8, *PCCodec_Q8W8V8U8;
typedef struct CCodec_Q8W8V8U8_vtbl CCodec_Q8W8V8U8_vtbl, *PCCodec_Q8W8V8U8_vtbl;
struct CCodec_Q8W8V8U8 { /* PlaceHolder Structure */
    struct CCodec_Q8W8V8U8_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;

    undefined8 field_0xc;};
struct CCodec_Q8W8V8U8_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};
typedef struct CCodec_R16F CCodec_R16F, *PCCodec_R16F;
typedef struct CCodec_R16F_vtbl CCodec_R16F_vtbl, *PCCodec_R16F_vtbl;
struct CCodec_R16F { /* PlaceHolder Structure */
    struct CCodec_R16F_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;
};
struct CCodec_R16F_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};
typedef struct CCodec_R3G3B2 CCodec_R3G3B2, *PCCodec_R3G3B2;
typedef struct CCodec_R3G3B2_vtbl CCodec_R3G3B2_vtbl, *PCCodec_R3G3B2_vtbl;
struct CCodec_R3G3B2 { /* PlaceHolder Structure */
    struct CCodec_R3G3B2_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;

    undefined8 field_0xc;};
struct CCodec_R3G3B2_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};
typedef struct CCodec_R5G6B5 CCodec_R5G6B5, *PCCodec_R5G6B5;
typedef struct CCodec_R5G6B5_vtbl CCodec_R5G6B5_vtbl, *PCCodec_R5G6B5_vtbl;
struct CCodec_R5G6B5 { /* PlaceHolder Structure */
    struct CCodec_R5G6B5_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;

    undefined8 field_0xc;};
struct CCodec_R5G6B5_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};
typedef struct CCodec_R8G8B8 CCodec_R8G8B8, *PCCodec_R8G8B8;
typedef struct CCodec_R8G8B8_vtbl CCodec_R8G8B8_vtbl, *PCCodec_R8G8B8_vtbl;
struct CCodec_R8G8B8 { /* PlaceHolder Structure */
    struct CCodec_R8G8B8_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;

    undefined8 field_0xc;
    undefined8 field_0x4;};
struct CCodec_R8G8B8_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
    void *c_D3DXVec2Transform;
    void *c_D3DXVec3Transform;
    void *c_D3DXVec4Transform;
    void *c_D3DXMatrixMultiply;
    void *c_D3DXMatrixMultiplyTranspose;
    void *c_D3DXVec2TransformNormal;
    void *c_D3DXVec3TransformNormal;
    void *c_D3DXVec3Normalize;
    void *c_D3DXQuaternionNormalize;
    void *c_D3DXVec2TransformCoord;
    void *c_D3DXVec3TransformCoord;
    void *c_D3DXMatrixDeterminant;
    void *c_D3DXMatrixDecompose;
    void *c_D3DXPlaneFromPointNormal;
    void *c_D3DXPlaneFromPoints;
    void *c_D3DXVec3Project;
    void *c_D3DXVec3Unproject;
    void *c_D3DXVec4Cross;
    void *c_D3DXVec2Hermite;
    void *c_D3DXMatrixInverse;
    void *c_D3DXQuaternionMultiply;
    void *c_D3DXQuaternionNormalize_0x64;
    void *c_D3DXPlaneNormalize;
    void *c_D3DXPlaneIntersectLine;
    void *c_D3DXQuaternionToAxisAngle;
    void *c_D3DXQuaternionRotationMatrix;
    void *c_D3DXQuaternionRotationYawPitchRoll;
    void *c_D3DXMatrixTranslation;
    void *c_D3DXMatrixShadow;
    void *c_D3DXMatrixReflect;
    void *c_D3DXQuaternionRotationAxis;
    void *c_D3DXMatrixRotationX;
    void *c_D3DXMatrixRotationY;
    void *c_D3DXMatrixRotationZ;
    void *c_D3DXMatrixScaling;
    void *c_D3DXVec4Transform_0x9c;
    void *c_D3DXQuaternionSlerp;
    void *c_D3DXQuaternionBaryCentric;
    void *c_D3DXMatrixTranspose;
    void *c_D3DXMatrixRotationQuaternion;
    void *c_D3DXMatrixTransformation;
    void *c_D3DXMatrixRotationYawPitchRoll;
    void *c_D3DXMatrixAffineTransformation;
    void *c_D3DXMatrixRotationAxis;
    void *c_D3DXQuaternionSquad;
    void *c_D3DXQuaternionInverse;
    void *c_D3DXQuaternionSquadSetup;
    void *c_D3DXVec2Normalize;
    void *c_D3DXVec2CatmullRom;
    void *c_D3DXVec2BaryCentric;
    void *c_D3DXVec3Hermite;
    void *c_D3DXVec3CatmullRom;
    void *c_D3DXVec3BaryCentric;
    void *c_D3DXVec4Hermite;
    void *c_D3DXVec4CatmullRom;
    void *c_D3DXVec4BaryCentric;
    void *c_D3DXQuaternionLn;
    void *c_D3DXQuaternionExp;
    void *c_D3DXFloat32To16Array;
    void *c_D3DXFloat16To32Array;
    void *c_D3DXVec2TransformArray;
    void *c_D3DXVec2TransformCoordArray;
    void *c_D3DXVec2TransformNormalArray;
    void *c_D3DXVec3TransformArray;
    void *c_D3DXVec3TransformCoordArray;
    void *c_D3DXVec3TransformNormalArray;
    void *c_D3DXPlaneTransformArray;
    void *c_D3DXVec3ProjectArray;
    void *c_D3DXVec3UnprojectArray;
    void *c_D3DXPlaneTransformArray_0x124;
    void *c_D3DXPSGPUpdateSkinnedMesh;
    void *c_D3DXPSGPTessellateNPatch;
    void *c_D3DXMatrixTransformation2D;
    void *c_D3DXMatrixAffineTransformation2D;

    undefined8 field_0xc;};
typedef struct CCodec_V16U16 CCodec_V16U16, *PCCodec_V16U16;
typedef struct CCodec_V16U16_vtbl CCodec_V16U16_vtbl, *PCCodec_V16U16_vtbl;
struct CCodec_V16U16 { /* PlaceHolder Structure */
    struct CCodec_V16U16_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;

    undefined8 field_0xc;};
struct CCodec_V16U16_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};
typedef struct CCodec_V8U8 CCodec_V8U8, *PCCodec_V8U8;
typedef struct CCodec_V8U8_vtbl CCodec_V8U8_vtbl, *PCCodec_V8U8_vtbl;
struct CCodec_V8U8 { /* PlaceHolder Structure */
    struct CCodec_V8U8_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;

    undefined8 field_0xc;};
struct CCodec_V8U8_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};
typedef struct CCodec_X1R5G5B5 CCodec_X1R5G5B5, *PCCodec_X1R5G5B5;
typedef struct CCodec_X1R5G5B5_vtbl CCodec_X1R5G5B5_vtbl, *PCCodec_X1R5G5B5_vtbl;
struct CCodec_X1R5G5B5 { /* PlaceHolder Structure */
    struct CCodec_X1R5G5B5_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;

    undefined8 field_0xc;};
struct CCodec_X1R5G5B5_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};
typedef struct CCodec_X4R4G4B4 CCodec_X4R4G4B4, *PCCodec_X4R4G4B4;
typedef struct CCodec_X4R4G4B4_vtbl CCodec_X4R4G4B4_vtbl, *PCCodec_X4R4G4B4_vtbl;
struct CCodec_X4R4G4B4 { /* PlaceHolder Structure */
    struct CCodec_X4R4G4B4_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;

    undefined8 field_0xc;};
struct CCodec_X4R4G4B4_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};
typedef struct CCodec_X8B8G8R8 CCodec_X8B8G8R8, *PCCodec_X8B8G8R8;
typedef struct CCodec_X8B8G8R8_vtbl CCodec_X8B8G8R8_vtbl, *PCCodec_X8B8G8R8_vtbl;
struct CCodec_X8B8G8R8 { /* PlaceHolder Structure */
    struct CCodec_X8B8G8R8_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;

    undefined8 field_0xc;};
struct CCodec_X8B8G8R8_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};
typedef struct CCodec_X8L8V8U8 CCodec_X8L8V8U8, *PCCodec_X8L8V8U8;
typedef struct CCodec_X8L8V8U8_vtbl CCodec_X8L8V8U8_vtbl, *PCCodec_X8L8V8U8_vtbl;
struct CCodec_X8L8V8U8 { /* PlaceHolder Structure */
    struct CCodec_X8L8V8U8_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;

    undefined8 field_0xc;};
struct CCodec_X8L8V8U8_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};
typedef struct CCodec_X8R8G8B8 CCodec_X8R8G8B8, *PCCodec_X8R8G8B8;
typedef struct CCodec_X8R8G8B8_vtbl CCodec_X8R8G8B8_vtbl, *PCCodec_X8R8G8B8_vtbl;
struct CCodec_X8R8G8B8 { /* PlaceHolder Structure */
    struct CCodec_X8R8G8B8_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;

    undefined8 field_0xc;};
struct CCodec_X8R8G8B8_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};
typedef struct CCodecDXT CCodecDXT, *PCCodecDXT;
struct CCodecDXT { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined1 pad_0x38[8];
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined1 pad_0x58[8];
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined1 pad_0x70[16];
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined8 field_0xb0;
    undefined8 field_0xb8;
    undefined8 field_0xc0;
    undefined8 field_0xc8;
    undefined8 field_0xd0;
    undefined8 field_0xd8;
    undefined8 field_0xe0;
    undefined8 field_0xe8;
    undefined8 field_0xf0;
    undefined8 field_0xf8;
};
typedef struct CCodecYUV CCodecYUV, *PCCodecYUV;
struct CCodecYUV { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[24];
    undefined8 field_0x40;
    undefined1 pad_0x48[24];
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined1 pad_0x70[16];
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined8 field_0xa8;
};
typedef struct CCommentBlock CCommentBlock, *PCCommentBlock;
struct CCommentBlock { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct CCompiler CCompiler, *PCCompiler;
struct CCompiler { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined8 field_0xb0;
};
typedef struct CComPtr_API_IBufferSource CComPtr_API_IBufferSource, *PCComPtr_API_IBufferSource;
struct CComPtr_API_IBufferSource { /* PlaceHolder Structure */
};
typedef struct CComPtr_API_IEffect CComPtr_API_IEffect, *PCComPtr_API_IEffect;
struct CComPtr_API_IEffect { /* PlaceHolder Structure */
};
typedef struct CComPtr_API_IHitTest CComPtr_API_IHitTest, *PCComPtr_API_IHitTest;
struct CComPtr_API_IHitTest { /* PlaceHolder Structure */
};
typedef struct CComPtr_API_IImageBuffer CComPtr_API_IImageBuffer, *PCComPtr_API_IImageBuffer;
struct CComPtr_API_IImageBuffer { /* PlaceHolder Structure */
};
typedef struct CComPtr_API_ILayer CComPtr_API_ILayer, *PCComPtr_API_ILayer;
struct CComPtr_API_ILayer { /* PlaceHolder Structure */
};
typedef struct CComPtr_API_INode CComPtr_API_INode, *PCComPtr_API_INode;
struct CComPtr_API_INode { /* PlaceHolder Structure */
};
typedef struct CComPtr_API_IShader CComPtr_API_IShader, *PCComPtr_API_IShader;
struct CComPtr_API_IShader { /* PlaceHolder Structure */
};
typedef struct CComPtr_API_ITransformEffect CComPtr_API_ITransformEffect, *PCComPtr_API_ITransformEffect;
struct CComPtr_API_ITransformEffect { /* PlaceHolder Structure */
};
typedef struct CComPtr_ID3DXRenderToSurface CComPtr_ID3DXRenderToSurface, *PCComPtr_ID3DXRenderToSurface;
struct CComPtr_ID3DXRenderToSurface { /* PlaceHolder Structure */
};
typedef struct CComPtr_IDirect3DDevice9 CComPtr_IDirect3DDevice9, *PCComPtr_IDirect3DDevice9;
struct CComPtr_IDirect3DDevice9 { /* PlaceHolder Structure */
};
typedef struct CComPtr_IDirect3DQuery9 CComPtr_IDirect3DQuery9, *PCComPtr_IDirect3DQuery9;
struct CComPtr_IDirect3DQuery9 { /* PlaceHolder Structure */
};
typedef struct CComPtr_IDirect3DSurface9 CComPtr_IDirect3DSurface9, *PCComPtr_IDirect3DSurface9;
struct CComPtr_IDirect3DSurface9 { /* PlaceHolder Structure */
};
typedef struct CComPtr_IDirect3DTexture9 CComPtr_IDirect3DTexture9, *PCComPtr_IDirect3DTexture9;
struct CComPtr_IDirect3DTexture9 { /* PlaceHolder Structure */
};
typedef struct CComPtr_ImagingEngine_UIInfoCollection CComPtr_ImagingEngine_UIInfoCollection, *PCComPtr_ImagingEngine_UIInfoCollection;
struct CComPtr_ImagingEngine_UIInfoCollection { /* PlaceHolder Structure */
};
typedef struct CComPtr_IWICColorContext CComPtr_IWICColorContext, *PCComPtr_IWICColorContext;
struct CComPtr_IWICColorContext { /* PlaceHolder Structure */
};
typedef struct CComPtr_IWICPixelFormatInfo CComPtr_IWICPixelFormatInfo, *PCComPtr_IWICPixelFormatInfo;
struct CComPtr_IWICPixelFormatInfo { /* PlaceHolder Structure */
};
typedef struct CComPtrBase_API_IEffect CComPtrBase_API_IEffect, *PCComPtrBase_API_IEffect;
struct CComPtrBase_API_IEffect { /* PlaceHolder Structure */
};
typedef struct CConstant CConstant, *PCConstant;
struct CConstant { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[8];
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    CConstant() {} template <typename A> CConstant(A) {}
    template <typename... A> CConstant(A&&...) {}
};
typedef struct CConstantTable CConstantTable, *PCConstantTable;
typedef struct CConstantTable_vtbl CConstantTable_vtbl, *PCConstantTable_vtbl;
struct CConstantTable { /* PlaceHolder Structure */
    struct CConstantTable_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;

    undefined8 field_0x4;};
struct CConstantTable_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetBufferPointer;
    void *GetBufferSize;
    void *GetDesc;
    void *GetConstantDesc;
    void *GetSamplerIndex;
    void *GetConstant;
    void *GetConstantByName;
    void *GetConstantElement;
    void *SetDefaults;
    void *SetValue;
    void *SetBool;
    void *SetBoolArray;
    void *SetInt;
    void *SetIntArray;
    void *SetFloat;
    void *SetFloatArray;
    void *SetVector;
    void *SetVectorArray;
    void *SetMatrix;
    void *SetMatrixArray;
    void *SetMatrixPointerArray;
    void *SetMatrixTranspose;
    void *SetMatrixTransposeArray;
    void *SetMatrixTransposePointerArray;
};
typedef struct CD3DXNEW CD3DXNEW, *PCD3DXNEW;
struct CD3DXNEW { /* PlaceHolder Structure */
};
typedef struct CD3DXRefObject CD3DXRefObject, *PCD3DXRefObject;
struct CD3DXRefObject { /* PlaceHolder Structure */
};
typedef struct CD3DXSetCall CD3DXSetCall, *PCD3DXSetCall;
struct CD3DXSetCall { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined8 field_0x18;
};
typedef struct CD3DXVariable CD3DXVariable, *PCD3DXVariable;
struct CD3DXVariable { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[32];
    undefined8 field_0x30;
    undefined1 pad_0x38[16];
    undefined8 field_0x48;
};
typedef struct CD3DXVariableShare CD3DXVariableShare, *PCD3DXVariableShare;
struct CD3DXVariableShare { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};
typedef struct CData CData, *PCData;
struct CData { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    CData() {} template <typename A> CData(A) {}
    operator unsigned long long() const { return 0; }
    template <typename T> operator T*() const { return 0; }
};
typedef struct CDynamicStdCallThunk2 CDynamicStdCallThunk2, *PCDynamicStdCallThunk2;
struct CDynamicStdCallThunk2 { /* PlaceHolder Structure */
};
typedef struct CEffect CEffect, *PCEffect;
typedef struct CEffect_vtbl CEffect_vtbl, *PCEffect_vtbl;
struct CEffect { /* PlaceHolder Structure */
    struct CEffect_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined1 pad_0x68[24];
    undefined8 field_0x80;
    undefined1 pad_0x88[16];
    undefined8 field_0x98;
    undefined1 pad_0xa0[24];
    undefined8 field_0xb8;
    undefined8 field_0xc0;
    undefined8 field_0xc8;
    undefined8 field_0xd0;
    undefined8 field_0xd8;
    undefined8 field_0xe0;
    undefined8 field_0xe8;
    undefined8 field_0xf0;
    undefined8 field_0xf8;
    undefined1 pad_0x100[24];
    undefined8 field_0x118;
    undefined8 field_0x120;
    undefined8 field_0x128;
    undefined8 field_0x130;
    undefined8 field_0x138;
    undefined8 field_0x140;
    undefined8 field_0x148;
    undefined8 field_0x150;

    undefined8 field_0x6;
    CEffect() {} template <typename A> CEffect(A) {}
    undefined8 field_0x4;};
struct CEffect_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetDesc;
    void *GetParameterDesc;
    void *GetTechniqueDesc;
    void *GetPassDesc;
    void *CreateStateBlock;
    void *GetParameter;
    void *GetParameterByName;
    void *GetParameterBySemantic;
    void *GetParameterElement;
    void *GetTechnique;
    void *GetTechniqueByName;
    void *GetPass;
    void *GetPassByName;
    void *ShowCursor;
    void *ShowCursor_0x44;
    void *GetAnnotation;
    void *GetAnnotationByName;
    void *SetValue;
    void *GetValue;
    void *SetBool;
    void *GetBool;
    void *SetBoolArray;
    void *GetBoolArray;
    void *SetInt;
    void *GetInt;
    void *SetIntArray;
    void *GetIntArray;
    void *SetFloat;
    void *GetFloat;
    void *SetFloatArray;
    void *GetFloatArray;
    void *SetVector;
    void *GetVector;
    void *SetVectorArray;
    void *GetVectorArray;
    void *SetMatrix;
    void *GetMatrix;
    void *SetMatrixArray;
    void *GetMatrixArray;
    void *SetMatrixPointerArray;
    void *GetMatrixPointerArray;
    void *SetMatrixTranspose;
    void *GetMatrixTranspose;
    void *SetMatrixTransposeArray;
    void *GetMatrixTransposeArray;
    void *SetMatrixTransposePointerArray;
    void *GetMatrixTransposePointerArray;
    void *SetString;
    void *GetString;
    void *SetTexture;
    void *GetTexture;
    void *GetPixelShader;
    void *GetVertexShader;
    void *SetArrayRange;
    void *GetPool;
    void *SetTechnique;
    void *GetCurrentTechnique;
    void *ValidateTechnique;
    void *FindNextValidTechnique;
    void *IsParameterUsed;
    void *Begin;
    void *BeginPass;
    void *CommitChanges;
    void *EndPass;
    void *End;
    void *GetDevice;
    void *OnLostDevice;
    void *GetPriority;
    void *SetStateManager;
    void *GetStateManager;
    void *BeginParameterBlock;
    void *EndParameterBlock;
    void *ApplyParameterBlock;
    void *SetNPatchMode;
    void *CloneEffect;
    void *SetRawValue;

    undefined8 field_0x6;};
typedef struct CEffectCompiler CEffectCompiler, *PCEffectCompiler;
typedef struct CEffectCompiler_vtbl CEffectCompiler_vtbl, *PCEffectCompiler_vtbl;
struct CEffectCompiler { /* PlaceHolder Structure */
    struct CEffectCompiler_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[16];
    undefined8 field_0x28;
    undefined1 pad_0x30[656];
    undefined8 field_0x2c0;
    undefined8 field_0x2c8;
    undefined1 pad_0x2d0[72];
    undefined8 field_0x318;
    undefined8 field_0x320;
    undefined8 field_0x328;
    undefined8 field_0x330;
    undefined8 field_0x338;
    undefined8 field_0x340;
    undefined8 field_0x348;
    undefined8 field_0x350;

    undefined8 field_0x4;};
struct CEffectCompiler_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetDesc;
    void *GetParameterDesc;
    void *GetTechniqueDesc;
    void *GetPassDesc;
    void *GetFunctionDesc;
    void *GetParameter;
    void *GetParameterByName;
    void *GetParameterBySemantic;
    void *GetParameterElement;
    void *GetTechnique;
    void *GetTechniqueByName;
    void *GetPass;
    void *GetPassByName;
    void *GetFunction;
    void *GetFunctionByName;
    void *GetAnnotation;
    void *GetAnnotationByName;
    void *SetValue;
    void *GetValue;
    void *SetBool;
    void *GetBool;
    void *SetBoolArray;
    void *GetBoolArray;
    void *SetInt;
    void *GetInt;
    void *SetIntArray;
    void *GetIntArray;
    void *SetFloat;
    void *GetFloat;
    void *SetFloatArray;
    void *GetFloatArray;
    void *SetVector;
    void *GetVector;
    void *SetVectorArray;
    void *GetVectorArray;
    void *SetMatrix;
    void *GetMatrix;
    void *SetMatrixArray;
    void *GetMatrixArray;
    void *SetMatrixPointerArray;
    void *GetMatrixPointerArray;
    void *SetMatrixTranspose;
    void *GetMatrixTranspose;
    void *SetMatrixTransposeArray;
    void *GetMatrixTransposeArray;
    void *SetMatrixTransposePointerArray;
    void *GetMatrixTransposePointerArray;
    void *SetString;
    void *GetString;
    void *SetTexture;
    void *SetTexture_0xd4;
    void *SetTexture_0xd8;
    void *SetTexture_0xdc;
    void *SetVertexShaderConstantB;
    void *SetLiteral;
    void *GetLiteral;
    void *CompileEffect;
    void *CompileShader;
    operator unsigned long long() const { return 0; }
    template <typename T> operator T*() const { return 0; }
};
typedef struct CEffectPool CEffectPool, *PCEffectPool;
struct CEffectPool { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
};
typedef struct CFile CFile, *PCFile;
struct CFile { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct CFragmentConstants CFragmentConstants, *PCFragmentConstants;
struct CFragmentConstants { /* PlaceHolder Structure */
};
typedef struct CFragmentInfo CFragmentInfo, *PCFragmentInfo;
struct CFragmentInfo { /* PlaceHolder Structure */
    undefined1 pad_0x0[56];
    undefined8 field_0x38;
    undefined1 pad_0x40[48];
    undefined8 field_0x70;
    undefined1 pad_0x78[24];
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined8 field_0xb0;
};
typedef struct CFragmentRegisterAllocator CFragmentRegisterAllocator, *PCFragmentRegisterAllocator;
struct CFragmentRegisterAllocator { /* PlaceHolder Structure */
};
typedef struct CFunction CFunction, *PCFunction;
struct CFunction { /* PlaceHolder Structure */
    undefined1 pad_0x0[40];
    undefined8 field_0x28;
};
typedef struct CFXLProgram CFXLProgram, *PCFXLProgram;
typedef struct CFXLProgram_vtbl CFXLProgram_vtbl, *PCFXLProgram_vtbl;
struct CFXLProgram { /* PlaceHolder Structure */
    struct CFXLProgram_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined1 pad_0x20[8];
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined1 pad_0x40[48];
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined1 pad_0x90[40];
    undefined8 field_0xb8;
    undefined1 pad_0xc0[8];
    undefined8 field_0xc8;
    undefined1 pad_0xd0[56];
    undefined8 field_0x108;
    undefined8 field_0x110;
    undefined1 pad_0x118[224];
    undefined8 field_0x1f8;
};
struct CFXLProgram_vtbl {
    void *_vector_deleting_destructor_;
    void *IndexSemantic;
    void *GenerateCode;
    void *InitCaps;
    void *Reschedule;
    void *Reschedule_0x14;
    void *Reschedule_0x18;
    void *GetArgumentName;
    void *ShowCursor;
    void *ValidateOutput;
    void *ValidateOutput_0x28;
    void *ValidateOutput_0x2c;
    void *GetPriority;
    void *ShowCursor_0x34;
    void *EmitSize;
    void *EmitDEF;
    void *EmitDEFi;
    void *ShowCursor_0x44;
    void *GetPriority_0x48;
    void *FindObjectDims;
    void *MakeSemantic;
    void *SemanticType;
    void *SemanticIndex;
    void *CoIssue;
    void *EmitSize_0x60;
    void *EmitDest;
    void *EmitSrc;
    void *DestRegister;
    void *DestMask;
    void *SrcRegister;
    void *SrcSwizzle;
    void *PredRegister;
    void *TempRegister;
    void *DrawPrimitive;
    void *FindInput;
    void *CalcNumExtraSymbolTableEntries;
    void *AddExtraSymbolTableEntries;
    void *AddUserOffsetInfo;
    void *PropCentroid;
    void *ShowCursor_0x9c;
    void *ValidateArguments;
};
typedef enum ChannelIndex {
} ChannelIndex;
typedef struct ChannelMixerEffect ChannelMixerEffect, *PChannelMixerEffect;
typedef struct ChannelMixerEffect_vtbl ChannelMixerEffect_vtbl, *PChannelMixerEffect_vtbl;
struct ChannelMixerEffect { /* PlaceHolder Structure */
    struct ChannelMixerEffect_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;

    undefined8 field_0xc;};
struct ChannelMixerEffect_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *SetMaskNode;
    void *EndDisplay;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print;
    void *_scalar_deleting_destructor_;
};
typedef struct ChannelMixerEffectCom ChannelMixerEffectCom, *PChannelMixerEffectCom;
struct ChannelMixerEffectCom { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};
typedef struct CIEXYZNumber CIEXYZNumber, *PCIEXYZNumber;
struct CIEXYZNumber { /* PlaceHolder Structure */
};
typedef struct CInstruction CInstruction, *PCInstruction;
struct CInstruction { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined1 pad_0x48[24];
    undefined8 field_0x60;
    undefined1 pad_0x68[8];
    undefined8 field_0x70;
};
typedef struct CLockSurface CLockSurface, *PCLockSurface;
struct CLockSurface { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};
typedef struct CLockVolume CLockVolume, *PCLockVolume;
struct CLockVolume { /* PlaceHolder Structure */
};
typedef struct CLoggableDevice CLoggableDevice, *PCLoggableDevice;
typedef struct CLoggableDevice_vtbl CLoggableDevice_vtbl, *PCLoggableDevice_vtbl;
struct CLoggableDevice { /* PlaceHolder Class Structure */
    struct CLoggableDevice_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};
struct CLoggableDevice_vtbl {
    void *QueryInterface;
    void *GetPriority;
    void *GetPriority_0x8;
    void *EndScene;
    void *EndScene_0x10;
    void *EndScene_0x14;
    void *GetVertexDeclaration;
    void *GetVertexDeclaration_0x1c;
    void *CreateStateBlock;
    void *GetVertexDeclaration_0x24;
    void *DrawPrimitive;
    void *SetCursorPosition;
    void *ShowCursor;
    void *CreateStateBlock_0x34;
    void *CreateStateBlock_0x38;
    void *GetPriority_0x3c;
    void *GetVertexDeclaration_0x40;
    void *UpdateSurface;
    void *UpdateSurface_0x48;
    void *CreateStateBlock_0x4c;
    void *GetVertexDeclaration_0x50;
    void *SetCursorPosition_0x54;
    void *GetGammaRamp;
    void *CreateDepthStencilSurface;
    void *CreateVolumeTexture;
    void *CreateCubeTexture;
    void *Clear;
    void *Clear_0x6c;
    void *CreateDepthStencilSurface_0x70;
    void *CreateDepthStencilSurface_0x74;
    void *UpdateSurface_0x78;
    void *CreateStateBlock_0x7c;
    void *CreateStateBlock_0x80;
    void *CreateStateBlock_0x84;
    void *PresentEx;
    void *DrawPrimitive_0x8c;
    void *Clear_0x90;
    void *CreateStateBlock_0x94;
    void *CreateStateBlock_0x98;
    void *GetVertexDeclaration_0x9c;
    void *GetVertexDeclaration_0xa0;
    void *EndScene_0xa4;
    void *EndScene_0xa8;
    void *Clear_0xac;
    void *SetTransform;
    void *CreateStateBlock_0xb4;
    void *CreateStateBlock_0xb8;
    void *GetVertexDeclaration_0xbc;
    void *GetVertexDeclaration_0xc0;
    void *SetMaterial;
    void *GetVertexDeclaration_0xc8;
    void *SetLight;
    void *CreateStateBlock_0xd0;
    void *LightEnable;
    void *CreateStateBlock_0xd8;
    void *CreateStateBlock_0xdc;
    void *CreateStateBlock_0xe0;
    void *SetRenderState;
    void *CreateStateBlock_0xe8;
    void *CreateStateBlock_0xec;
    void *EndScene_0xf0;
    void *GetVertexDeclaration_0xf4;
    void *GetVertexDeclaration_0xf8;
    void *GetVertexDeclaration_0xfc;
    void *CreateStateBlock_0x100;
    void *SetTexture;
    void *DrawPrimitive_0x108;
    void *SetTextureStageState;
    void *DrawPrimitive_0x110;
    void *SetSamplerState;
    void *GetVertexDeclaration_0x118;
    void *CreateStateBlock_0x11c;
    void *CreateStateBlock_0x120;
    void *GetVertexDeclaration_0x124;
    void *GetVertexDeclaration_0x128;
    void *GetVertexDeclaration_0x12c;
    void *GetVertexDeclaration_0x130;
    void *GetVertexDeclaration_0x134;
    void *GetPriority_0x138;
    void *SetNPatchMode;
    void *GetNPatchMode;
    void *DrawPrimitive_0x144;
    void *Clear_0x148;
    void *UpdateSurface_0x14c;
    void *CreateDepthStencilSurface_0x150;
    void *Clear_0x154;
    void *CreateStateBlock_0x158;
    void *GetVertexDeclaration_0x15c;
    void *GetVertexDeclaration_0x160;
    void *SetFVF;
    void *GetVertexDeclaration_0x168;
    void *CreateStateBlock_0x16c;
    void *SetVertexShader;
    void *GetVertexDeclaration_0x174;
    void *SetVertexShaderConstantF;
    void *DrawPrimitive_0x17c;
    void *SetVertexShaderConstantI;
    void *DrawPrimitive_0x184;
    void *SetVertexShaderConstantB;
    void *DrawPrimitive_0x18c;
    void *UpdateSurface_0x190;
    void *UpdateSurface_0x194;
    void *CreateStateBlock_0x198;
    void *CreateStateBlock_0x19c;
    void *GetVertexDeclaration_0x1a0;
    void *GetVertexDeclaration_0x1a4;
    void *CreateStateBlock_0x1a8;
    void *SetPixelShader;
    void *GetVertexDeclaration_0x1b0;
    void *SetPixelShaderConstantF;
    void *DrawPrimitive_0x1b8;
    void *SetPixelShaderConstantI;
    void *DrawPrimitive_0x1c0;
    void *SetPixelShaderConstantB;
    void *DrawPrimitive_0x1c8;
    void *DrawPrimitive_0x1cc;
    void *DrawPrimitive_0x1d0;
    void *GetVertexDeclaration_0x1d4;
    void *CreateStateBlock_0x1d8;
    void *UpdateSurface_0x1dc;
    void *CreateDepthStencilSurface_0x1e0;
    void *PresentEx_0x1e4;
    void *GetVertexDeclaration_0x1e8;
    void *GetVertexDeclaration_0x1ec;
    void *GetVertexDeclaration_0x1f0;
    void *CreateStateBlock_0x1f4;
    void *GetVertexDeclaration_0x1f8;
    void *GetVertexDeclaration_0x1fc;
    void *GetVertexDeclaration_0x200;
    void *CreateVolumeTexture_0x204;
    void *CreateCubeTexture_0x208;
    void *CreateVolumeTexture_0x20c;
    void *CreateStateBlock_0x210;
    void *DrawPrimitive_0x214;
};
typedef struct CMatrix3X3 CMatrix3X3, *PCMatrix3X3;
struct CMatrix3X3 { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
};
typedef struct CNodeArray CNodeArray, *PCNodeArray;
typedef struct CNodeArray_vtbl CNodeArray_vtbl, *PCNodeArray_vtbl;
struct CNodeArray { /* PlaceHolder Structure */
    struct CNodeArray_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;

    CNodeArray() {} template <typename A> CNodeArray(A) {}
    undefined8 field_0x4;};
struct CNodeArray_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;
    operator unsigned long long() const { return 0; }
    template <typename T> operator T*() const { return 0; }
};
typedef struct CNodeAsmInstruction CNodeAsmInstruction, *PCNodeAsmInstruction;
typedef struct CNodeAsmInstruction_vtbl CNodeAsmInstruction_vtbl, *PCNodeAsmInstruction_vtbl;
struct CNodeAsmInstruction { /* PlaceHolder Structure */
    struct CNodeAsmInstruction_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[24];
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;

    undefined8 field_0x4;};
struct CNodeAsmInstruction_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;
};
typedef struct CNodeAsmRegister CNodeAsmRegister, *PCNodeAsmRegister;
typedef struct CNodeAsmRegister_vtbl CNodeAsmRegister_vtbl, *PCNodeAsmRegister_vtbl;
struct CNodeAsmRegister { /* PlaceHolder Structure */
    struct CNodeAsmRegister_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;

    undefined8 field_0x4;};
struct CNodeAsmRegister_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;
};
typedef struct CNodeBuffer CNodeBuffer, *PCNodeBuffer;
typedef struct CNodeBuffer_vtbl CNodeBuffer_vtbl, *PCNodeBuffer_vtbl;
struct CNodeBuffer { /* PlaceHolder Structure */
    struct CNodeBuffer_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined1 pad_0x18[24];
    undefined8 field_0x30;

    undefined8 field_0x8;
    undefined8 field_0xc;
    undefined8 field_0x4;};
struct CNodeBuffer_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;

    undefined8 field_0x8;};
typedef struct CNodeDecl CNodeDecl, *PCNodeDecl;
typedef struct CNodeDecl_vtbl CNodeDecl_vtbl, *PCNodeDecl_vtbl;
struct CNodeDecl { /* PlaceHolder Structure */
    struct CNodeDecl_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;

    undefined8 field_0x4;
    undefined8 field_0xc;};
struct CNodeDecl_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;

    undefined8 field_0x4;};
typedef struct CNodeExpression CNodeExpression, *PCNodeExpression;
typedef struct CNodeExpression_vtbl CNodeExpression_vtbl, *PCNodeExpression_vtbl;
struct CNodeExpression { /* PlaceHolder Structure */
    struct CNodeExpression_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;

    CNodeExpression() {} template <typename A> CNodeExpression(A) {}
    undefined8 field_0x4;};
struct CNodeExpression_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;
    operator unsigned long long() const { return 0; }
    template <typename T> operator T*() const { return 0; }
};
typedef struct CNodeFunction CNodeFunction, *PCNodeFunction;
typedef struct CNodeFunction_vtbl CNodeFunction_vtbl, *PCNodeFunction_vtbl;
struct CNodeFunction { /* PlaceHolder Structure */
    struct CNodeFunction_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;

    CNodeFunction() {} template <typename A> CNodeFunction(A) {}
    undefined8 field_0x4;};
struct CNodeFunction_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;
    operator unsigned long long() const { return 0; }
    template <typename T> operator T*() const { return 0; }
};
typedef struct CNodeList CNodeList, *PCNodeList;
typedef struct CNodeList_vtbl CNodeList_vtbl, *PCNodeList_vtbl;
struct CNodeList { /* PlaceHolder Structure */
    struct CNodeList_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;

    undefined8 field_0x4;};
struct CNodeList_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;
};
typedef struct CNodeProgram CNodeProgram, *PCNodeProgram;
typedef struct CNodeProgram_vtbl CNodeProgram_vtbl, *PCNodeProgram_vtbl;
struct CNodeProgram { /* PlaceHolder Structure */
    struct CNodeProgram_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;

    undefined8 field_0x4;};
struct CNodeProgram_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;
};
typedef struct CNodeRegister CNodeRegister, *PCNodeRegister;
typedef struct CNodeRegister_vtbl CNodeRegister_vtbl, *PCNodeRegister_vtbl;
struct CNodeRegister { /* PlaceHolder Structure */
    struct CNodeRegister_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;

    undefined8 field_0x8;
    undefined8 field_0xc;
    undefined8 field_0x4;};
struct CNodeRegister_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;

    undefined8 field_0x8;};
typedef struct CNodeScope CNodeScope, *PCNodeScope;
typedef struct CNodeScope_vtbl CNodeScope_vtbl, *PCNodeScope_vtbl;
struct CNodeScope { /* PlaceHolder Structure */
    struct CNodeScope_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;

    undefined8 field_0x4;
    undefined8 field_0x8;
    undefined8 field_0xc;};
struct CNodeScope_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;

    undefined8 field_0x4;};
typedef struct CNodeState CNodeState, *PCNodeState;
typedef struct CNodeState_vtbl CNodeState_vtbl, *PCNodeState_vtbl;
struct CNodeState { /* PlaceHolder Structure */
    struct CNodeState_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;

    undefined8 field_0x4;
    undefined8 field_0xc;
    undefined8 field_0x8;};
struct CNodeState_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;

    undefined8 field_0x4;};
typedef struct CNodeStatement CNodeStatement, *PCNodeStatement;
typedef struct CNodeStatement_vtbl CNodeStatement_vtbl, *PCNodeStatement_vtbl;
struct CNodeStatement { /* PlaceHolder Structure */
    struct CNodeStatement_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;

    undefined8 field_0x4;
    CNodeStatement() {} template <typename A> CNodeStatement(A) {}
    undefined8 field_0xc;};
struct CNodeStatement_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;

    undefined8 field_0x4;};
typedef struct CNodeToken CNodeToken, *PCNodeToken;
typedef struct CNodeToken_vtbl CNodeToken_vtbl, *PCNodeToken_vtbl;
struct CNodeToken { /* PlaceHolder Structure */
    struct CNodeToken_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;

    undefined8 field_0x4;};
struct CNodeToken_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;
    operator unsigned long long() const { return 0; }
    template <typename T> operator T*() const { return 0; }
};
typedef struct CNodeTree CNodeTree, *PCNodeTree;
typedef struct CNodeTree_vtbl CNodeTree_vtbl, *PCNodeTree_vtbl;
struct CNodeTree { /* PlaceHolder Structure */
    struct CNodeTree_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;

    undefined8 field_0x4;};
struct CNodeTree_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;
};
typedef struct CNodeType CNodeType, *PCNodeType;
typedef struct CNodeType_vtbl CNodeType_vtbl, *PCNodeType_vtbl;
struct CNodeType { /* PlaceHolder Structure */
    struct CNodeType_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;

    CNodeType() {} template <typename A> CNodeType(A) {}
    undefined8 field_0x4;};
struct CNodeType_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;
    operator unsigned long long() const { return 0; }
    template <typename T> operator T*() const { return 0; }
};
typedef struct CNodeUsage CNodeUsage, *PCNodeUsage;
typedef struct CNodeUsage_vtbl CNodeUsage_vtbl, *PCNodeUsage_vtbl;
struct CNodeUsage { /* PlaceHolder Structure */
    struct CNodeUsage_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;

    undefined8 field_0x4;};
struct CNodeUsage_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;
};
typedef struct CNodeValue CNodeValue, *PCNodeValue;
typedef struct CNodeValue_vtbl CNodeValue_vtbl, *PCNodeValue_vtbl;
struct CNodeValue { /* PlaceHolder Structure */
    struct CNodeValue_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;

    CNodeValue() {} template <typename A> CNodeValue(A) {}
    undefined8 field_0x4;};
struct CNodeValue_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;
    operator unsigned long long() const { return 0; }
    template <typename T> operator T*() const { return 0; }
};
typedef struct CNodeVariable CNodeVariable, *PCNodeVariable;
typedef struct CNodeVariable_vtbl CNodeVariable_vtbl, *PCNodeVariable_vtbl;
struct CNodeVariable { /* PlaceHolder Structure */
    struct CNodeVariable_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;

    CNodeVariable() {} template <typename A> CNodeVariable(A) {}
    undefined8 field_0x4;};
struct CNodeVariable_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;
    operator unsigned long long() const { return 0; }
    template <typename T> operator T*() const { return 0; }
};
typedef struct CollectionLayer CollectionLayer, *PCollectionLayer;
struct CollectionLayer { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[40];
    undefined8 field_0x50;
    undefined1 pad_0x58[8];
    undefined8 field_0x60;
};
typedef struct CollectionLayerCom CollectionLayerCom, *PCollectionLayerCom;
struct CollectionLayerCom { /* PlaceHolder Structure */
};
typedef struct ColorConverter ColorConverter, *PColorConverter;
struct ColorConverter { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
};
typedef struct ColorExposureEffect ColorExposureEffect, *PColorExposureEffect;
typedef struct ColorExposureEffect_vtbl ColorExposureEffect_vtbl, *PColorExposureEffect_vtbl;
struct ColorExposureEffect { /* PlaceHolder Structure */
    struct ColorExposureEffect_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;

    undefined8 field_0xc;};
struct ColorExposureEffect_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *SetMaskNode;
    void *EndDisplay;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print;
    void *_scalar_deleting_destructor_;
};
typedef struct ColorExposureEffectCom ColorExposureEffectCom, *PColorExposureEffectCom;
typedef struct ColorExposureEffectCom_vtbl ColorExposureEffectCom_vtbl, *PColorExposureEffectCom_vtbl;
struct ColorExposureEffectCom { /* PlaceHolder Structure */
    struct ColorExposureEffectCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;

    undefined8 field_0x4;};
struct ColorExposureEffectCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
};
typedef struct ColorExposureModel ColorExposureModel, *PColorExposureModel;
struct ColorExposureModel { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};
typedef struct ColorF ColorF, *PColorF;
struct ColorF { /* PlaceHolder Structure */
};
typedef struct ColorFillEffect ColorFillEffect, *PColorFillEffect;
typedef struct ColorFillEffect_vtbl ColorFillEffect_vtbl, *PColorFillEffect_vtbl;
struct ColorFillEffect { /* PlaceHolder Structure */
    struct ColorFillEffect_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;

    undefined8 field_0xc;};
struct ColorFillEffect_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputCount;
    void *CreateEffectInstance_ImagingEngine__ColorFillEffect_API__IColorF;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *SetMaskNode;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *EndDisplay;
    void *Print;
    void *_vector_deleting_destructor_;
};
typedef struct ColorFillEffectToCom ColorFillEffectToCom, *PColorFillEffectToCom;
typedef struct ColorFillEffectToCom_vtbl ColorFillEffectToCom_vtbl, *PColorFillEffectToCom_vtbl;
struct ColorFillEffectToCom { /* PlaceHolder Structure */
    struct ColorFillEffectToCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;

    undefined8 field_0x4;};
struct ColorFillEffectToCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetFillColor;
    void *GetFillColor;
    void *SetColorProfile;
};
typedef struct ColorManagementEffect ColorManagementEffect, *PColorManagementEffect;
typedef struct ColorManagementEffect_vtbl ColorManagementEffect_vtbl, *PColorManagementEffect_vtbl;
struct ColorManagementEffect { /* PlaceHolder Structure */
    struct ColorManagementEffect_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined1 pad_0x18[48];
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined1 pad_0x60[72];
    undefined8 field_0xa8;
    undefined1 pad_0xb0[64];
    undefined8 field_0xf0;
    undefined8 field_0xf8;
    undefined1 pad_0x100[128];
    undefined8 field_0x180;
    undefined1 pad_0x188[24];
    undefined8 field_0x1a0;
    undefined8 field_0x1a8;
    undefined8 field_0x1b0;
    undefined1 pad_0x1b8[312];
    undefined8 field_0x2f0;
    undefined1 pad_0x2f8[24];
    undefined8 field_0x310;
    undefined8 field_0x318;
    undefined8 field_0x320;
    undefined1 pad_0x328[168];
    undefined8 field_0x3d0;
    undefined8 field_0x3d8;
    undefined1 pad_0x3e0[128];
    undefined8 field_0x460;
    undefined1 pad_0x468[4104];
    undefined8 field_0x1470;
    undefined8 field_0x1478;
    undefined8 field_0x1480;

    undefined8 field_0x8;
    undefined8 field_0xc;
    undefined8 field_0x4;};
struct ColorManagementEffect_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *SetMaskNode;
    void *EndDisplay;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *_vector_deleting_destructor_;

    undefined8 field_0x8;};
typedef struct ColorManagementEffectToCom ColorManagementEffectToCom, *PColorManagementEffectToCom;
typedef struct ColorManagementEffectToCom_vtbl ColorManagementEffectToCom_vtbl, *PColorManagementEffectToCom_vtbl;
struct ColorManagementEffectToCom { /* PlaceHolder Structure */
    struct ColorManagementEffectToCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;

    undefined8 field_0x4;
    undefined8 field_0xc;};
struct ColorManagementEffectToCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetDestinationColorProfile;
    void *GetDestinationColorProfile;
    void *SetSourceColorProfile;
    void *GetSourceColorProfile;
    void *SetColorManagementConversionMode;
    void *GetColorManagementConversionMode;

    undefined8 field_0x4;};
typedef struct ColorProfile ColorProfile, *PColorProfile;
struct ColorProfile { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined8 field_0xb0;
    undefined8 field_0xb8;
    undefined8 field_0xc0;
    undefined8 field_0xc8;
    undefined8 field_0xd0;
    undefined8 field_0xd8;
    undefined8 field_0xe0;
    undefined8 field_0xe8;
    undefined8 field_0xf0;
    undefined8 field_0xf8;
    undefined1 pad_0x100[104];
    undefined8 field_0x168;
};
typedef struct ColorProfileManager ColorProfileManager, *PColorProfileManager;
struct ColorProfileManager { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct ColorProfileSRGB ColorProfileSRGB, *PColorProfileSRGB;
struct ColorProfileSRGB { /* PlaceHolder Structure */
};
typedef struct ColorTemperatureEffect ColorTemperatureEffect, *PColorTemperatureEffect;
typedef struct ColorTemperatureEffect_vtbl ColorTemperatureEffect_vtbl, *PColorTemperatureEffect_vtbl;
struct ColorTemperatureEffect { /* PlaceHolder Structure */
    struct ColorTemperatureEffect_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;

    undefined8 field_0xc;};
struct ColorTemperatureEffect_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *SetMaskNode;
    void *EndDisplay;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print;
    void *_scalar_deleting_destructor_;
};
typedef struct ColorTemperatureEffectCom ColorTemperatureEffectCom, *PColorTemperatureEffectCom;
typedef struct ColorTemperatureEffectCom_vtbl ColorTemperatureEffectCom_vtbl, *PColorTemperatureEffectCom_vtbl;
struct ColorTemperatureEffectCom { /* PlaceHolder Structure */
    struct ColorTemperatureEffectCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;

    undefined8 field_0x4;};
struct ColorTemperatureEffectCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *GetPointCount;
    void *GetCurve;
    void *SetCameraSettingsColorTemperature;
    void *SetSceneColorTemperature;
    void *SetCameraSettingsGreenTint;
    void *SetSceneGreenTint;
    void *GetAlphaMode;
    void *GetEyesCount;
    void *GetSceneGreenTint;
    void *GetCameraSettingsGreenTint;
    void *AdjustSceneTemperatureAndTint;
    void *CalculateSceneTemperatureAndTint;
};
typedef struct ColorTemperatureLayer ColorTemperatureLayer, *PColorTemperatureLayer;
struct ColorTemperatureLayer { /* PlaceHolder Structure */
    undefined1 pad_0x0[88];
    undefined8 field_0x58;
};
typedef struct ColorTemperatureLayerCom ColorTemperatureLayerCom, *PColorTemperatureLayerCom;
struct ColorTemperatureLayerCom { /* PlaceHolder Structure */
};
typedef struct ContainerEffect_ImagingEngine_ColorExposureEffect_ImagingEngine_CurveEffect ContainerEffect_ImagingEngine_ColorExposureEffect_ImagingEngine_CurveEffect, *PContainerEffect_ImagingEngine_ColorExposureEffect_ImagingEngine_CurveEffect;
typedef struct ContainerEffect_ImagingEngine_ColorExposureEffect_ImagingEngine_CurveEffect_vtbl ContainerEffect_ImagingEngine_ColorExposureEffect_ImagingEngine_CurveEffect_vtbl, *PContainerEffect_ImagingEngine_ColorExposureEffect_ImagingEngine_CurveEffect_vtbl;
struct ContainerEffect_ImagingEngine_ColorExposureEffect_ImagingEngine_CurveEffect { /* PlaceHolder Structure */
    struct ContainerEffect_ImagingEngine_ColorExposureEffect_ImagingEngine_CurveEffect_vtbl *vftable;
};
struct ContainerEffect_ImagingEngine_ColorExposureEffect_ImagingEngine_CurveEffect_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputCount;
    void *Clone;
    void *EndDisplay;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *SetMaskNode;
    void *EndDisplay_0x30;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print;
    void *_vector_deleting_destructor_;
};
typedef struct ContainerEffect_ImagingEngine_ColorTemperatureEffect_ImagingEngine_ColorExposureEffect ContainerEffect_ImagingEngine_ColorTemperatureEffect_ImagingEngine_ColorExposureEffect, *PContainerEffect_ImagingEngine_ColorTemperatureEffect_ImagingEngine_ColorExposureEffect;
typedef struct ContainerEffect_ImagingEngine_ColorTemperatureEffect_ImagingEngine_ColorExposureEffect_vtbl ContainerEffect_ImagingEngine_ColorTemperatureEffect_ImagingEngine_ColorExposureEffect_vtbl, *PContainerEffect_ImagingEngine_ColorTemperatureEffect_ImagingEngine_ColorExposureEffect_vtbl;
struct ContainerEffect_ImagingEngine_ColorTemperatureEffect_ImagingEngine_ColorExposureEffect { /* PlaceHolder Structure */
    struct ContainerEffect_ImagingEngine_ColorTemperatureEffect_ImagingEngine_ColorExposureEffect_vtbl *vftable;
};
struct ContainerEffect_ImagingEngine_ColorTemperatureEffect_ImagingEngine_ColorExposureEffect_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputCount;
    void *Clone;
    void *EndDisplay;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *SetMaskNode;
    void *EndDisplay_0x30;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print;
    void *_vector_deleting_destructor_;
};
typedef struct ContainerEffect_ImagingEngine_ContrastEffect_ImagingEngine_CurveEffect ContainerEffect_ImagingEngine_ContrastEffect_ImagingEngine_CurveEffect, *PContainerEffect_ImagingEngine_ContrastEffect_ImagingEngine_CurveEffect;
typedef struct ContainerEffect_ImagingEngine_ContrastEffect_ImagingEngine_CurveEffect_vtbl ContainerEffect_ImagingEngine_ContrastEffect_ImagingEngine_CurveEffect_vtbl, *PContainerEffect_ImagingEngine_ContrastEffect_ImagingEngine_CurveEffect_vtbl;
struct ContainerEffect_ImagingEngine_ContrastEffect_ImagingEngine_CurveEffect { /* PlaceHolder Structure */
    struct ContainerEffect_ImagingEngine_ContrastEffect_ImagingEngine_CurveEffect_vtbl *vftable;
};
struct ContainerEffect_ImagingEngine_ContrastEffect_ImagingEngine_CurveEffect_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputCount;
    void *Clone;
    void *EndDisplay;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *SetMaskNode;
    void *EndDisplay_0x30;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print;
    void *_vector_deleting_destructor_;
};
typedef struct ContainerEffect_ImagingEngine_ExposureEffect_ImagingEngine_ColorExposureEffect ContainerEffect_ImagingEngine_ExposureEffect_ImagingEngine_ColorExposureEffect, *PContainerEffect_ImagingEngine_ExposureEffect_ImagingEngine_ColorExposureEffect;
typedef struct ContainerEffect_ImagingEngine_ExposureEffect_ImagingEngine_ColorExposureEffect_vtbl ContainerEffect_ImagingEngine_ExposureEffect_ImagingEngine_ColorExposureEffect_vtbl, *PContainerEffect_ImagingEngine_ExposureEffect_ImagingEngine_ColorExposureEffect_vtbl;
struct ContainerEffect_ImagingEngine_ExposureEffect_ImagingEngine_ColorExposureEffect { /* PlaceHolder Structure */
    struct ContainerEffect_ImagingEngine_ExposureEffect_ImagingEngine_ColorExposureEffect_vtbl *vftable;
};
struct ContainerEffect_ImagingEngine_ExposureEffect_ImagingEngine_ColorExposureEffect_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputCount;
    void *Clone;
    void *EndDisplay;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *SetMaskNode;
    void *EndDisplay_0x30;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print;
    void *_vector_deleting_destructor_;
};
typedef struct ContrastEffect ContrastEffect, *PContrastEffect;
typedef struct ContrastEffect_vtbl ContrastEffect_vtbl, *PContrastEffect_vtbl;
struct ContrastEffect { /* PlaceHolder Structure */
    struct ContrastEffect_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;

    undefined8 field_0xc;};
struct ContrastEffect_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *SetMaskNode;
    void *EndDisplay;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print;
    void *_scalar_deleting_destructor_;
};
typedef struct ContrastEffectCom ContrastEffectCom, *PContrastEffectCom;
typedef struct ContrastEffectCom_vtbl ContrastEffectCom_vtbl, *PContrastEffectCom_vtbl;
struct ContrastEffectCom { /* PlaceHolder Structure */
    struct ContrastEffectCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;

    undefined8 field_0x4;};
struct ContrastEffectCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *GetPointCount;
    void *GetCurve;
    void *SetContrast;
    void *GetContrast;
};
typedef struct ConvertBufferBitsToFormattedBits ConvertBufferBitsToFormattedBits, *PConvertBufferBitsToFormattedBits;
struct ConvertBufferBitsToFormattedBits { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
};
typedef struct CParse CParse, *PCParse;
struct CParse { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[24];
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
};
typedef struct CPass CPass, *PCPass;
struct CPass { /* PlaceHolder Structure */
    undefined1 pad_0x0[40];
    undefined8 field_0x28;
};
typedef struct CPool CPool, *PCPool;
struct CPool { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
};
typedef struct CPPBlock CPPBlock, *PCPPBlock;
struct CPPBlock { /* PlaceHolder Structure */
};
typedef struct CPPConditional CPPConditional, *PCPPConditional;
struct CPPConditional { /* PlaceHolder Structure */
};
typedef struct CPPDefine CPPDefine, *PCPPDefine;
struct CPPDefine { /* PlaceHolder Structure */
};
typedef struct CPPInclude CPPInclude, *PCPPInclude;
struct CPPInclude { /* PlaceHolder Structure */
    undefined1 pad_0x0[24];
    undefined8 field_0x18;
    undefined1 pad_0x20[16];
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
};
typedef struct CPPPragmaDef CPPPragmaDef, *PCPPPragmaDef;
struct CPPPragmaDef { /* PlaceHolder Structure */
    undefined1 pad_0x0[40];
    undefined8 field_0x28;
};
typedef struct CPreProcessor CPreProcessor, *PCPreProcessor;
struct CPreProcessor { /* PlaceHolder Structure */
    undefined1 pad_0x0[24];
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined1 pad_0x70[504];
    undefined8 field_0x268;
    undefined8 field_0x270;
    undefined8 field_0x278;
    undefined8 field_0x280;
    undefined8 field_0x288;
    undefined1 pad_0x290[8];
    undefined8 field_0x298;
    undefined8 field_0x2a0;
};
typedef struct CProgram CProgram, *PCProgram;
typedef struct CProgram_vtbl CProgram_vtbl, *PCProgram_vtbl;
struct CProgram { /* PlaceHolder Structure */
    struct CProgram_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined1 pad_0x40[48];
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined8 field_0xb0;
    undefined8 field_0xb8;
    undefined8 field_0xc0;
    undefined8 field_0xc8;
    undefined8 field_0xd0;
    undefined8 field_0xd8;
    undefined8 field_0xe0;

    undefined8 field_0x6;
    undefined8 field_0x4;};
struct CProgram_vtbl {
    void *_vector_deleting_destructor_;
    void *GetVertexDeclaration;
    void *GenerateCode;
    void *InitCaps;
    void *Reschedule;
    void *Reschedule_0x14;
    void *Reschedule_0x18;
    void *GetArgumentName;

    undefined8 field_0x6;};
typedef struct CPSLegacyProgram CPSLegacyProgram, *PCPSLegacyProgram;
typedef struct CPSLegacyProgram_vtbl CPSLegacyProgram_vtbl, *PCPSLegacyProgram_vtbl;
struct CPSLegacyProgram { /* PlaceHolder Structure */
    struct CPSLegacyProgram_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined1 pad_0x20[8];
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined1 pad_0x40[8];
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined1 pad_0x58[24];
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined1 pad_0x90[56];
    undefined8 field_0xc8;
    undefined1 pad_0xd0[48];
    undefined8 field_0x100;
    undefined8 field_0x108;
    undefined1 pad_0x110[232];
    undefined8 field_0x1f8;
    undefined1 pad_0x200[24];
    undefined8 field_0x218;
    undefined8 field_0x220;
    undefined1 pad_0x228[8];
    undefined8 field_0x230;
    undefined1 pad_0x238[128];
    undefined8 field_0x2b8;
    undefined8 field_0x2c0;
    undefined1 pad_0x2c8[320];
    undefined8 field_0x408;
    undefined1 pad_0x410[48];
    undefined8 field_0x440;
    undefined8 field_0x448;
    undefined8 field_0x450;
    undefined1 pad_0x458[40];
    undefined8 field_0x480;

    undefined8 field_0x4;};
struct CPSLegacyProgram_vtbl {
    void *_scalar_deleting_destructor_;
    void *IndexSemantic;
    void *GenerateCode;
    void *InitCaps;
    void *Translate;
    void *EmitSize;
    void *Reschedule;
    void *GetArgumentName;
    void *ViolatesPortConstraints;
    void *EmitInstructions;
    void *PatternMatch;
    void *ValidateOutput;
    void *GetPriority;
    void *ViolatesWriteLim;
    void *EmitVersion;
    void *EmitDEF;
    void *EmitDEFi;
    void *EmitDCL;
    void *GetPriority_0x48;
    void *FindObjectDims;
    void *MakeSemantic;
    void *SemanticType;
    void *SemanticIndex;
    void *CoIssue;
    void *EmitSize_0x60;
    void *EmitDest;
    void *EmitSrc;
    void *DestRegister;
    void *DestMask;
    void *SrcRegister;
    void *SrcSwizzle;
    void *PredRegister;
    void *TempRegister;
    void *FindOutput;
    void *FindInput;
    void *CalcNumExtraSymbolTableEntries;
    void *AddExtraSymbolTableEntries;
    void *AddUserOffsetInfo;
    void *PropCentroid;
    void *ShowCursor;
    void *ValidateArguments;
    void *ViolatesPortConstraintsCoIssue;
};
typedef struct CPSProgram CPSProgram, *PCPSProgram;
typedef struct CPSProgram_vtbl CPSProgram_vtbl, *PCPSProgram_vtbl;
struct CPSProgram { /* PlaceHolder Structure */
    struct CPSProgram_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined1 pad_0x20[8];
    undefined8 field_0x28;
    undefined1 pad_0x30[8];
    undefined8 field_0x38;
    undefined1 pad_0x40[8];
    undefined8 field_0x48;
    undefined1 pad_0x50[16];
    undefined8 field_0x60;
    undefined1 pad_0x68[8];
    undefined8 field_0x70;
    undefined1 pad_0x78[8];
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined1 pad_0x90[56];
    undefined8 field_0xc8;
    undefined1 pad_0xd0[48];
    undefined8 field_0x100;
    undefined8 field_0x108;
    undefined8 field_0x110;
    undefined8 field_0x118;
    undefined1 pad_0x120[8];
    undefined8 field_0x128;
    undefined1 pad_0x130[40];
    undefined8 field_0x158;
    undefined1 pad_0x160[112];
    undefined8 field_0x1d0;
    undefined1 pad_0x1d8[24];
    undefined8 field_0x1f0;
    undefined8 field_0x1f8;
    undefined1 pad_0x200[24];
    undefined8 field_0x218;
    undefined8 field_0x220;
};
struct CPSProgram_vtbl {
    void *_scalar_deleting_destructor_;
    void *IndexSemantic;
    void *GenerateCode;
    void *InitCaps;
    void *Translate;
    void *Reschedule;
    void *Constrain;
    void *GetArgumentName;
    void *ViolatesPortConstraints;
    void *EmitInstructions;
    void *PatternMatch;
    void *ValidateOutput;
    void *IsDPNoSwizzle;
    void *ViolatesWriteLim;
    void *EmitVersion;
    void *EmitDEF;
    void *EmitDEFi;
    void *EmitDCL;
    void *EmitObjectDCL;
    void *FindObjectDims;
    void *MakeSemantic;
    void *SemanticType;
    void *SemanticIndex;
    void *CoIssue;
    void *EmitSize;
    void *EmitDest;
    void *EmitSrc;
    void *DestRegister;
    void *DestMask;
    void *SrcRegister;
    void *SrcSwizzle;
    void *PredRegister;
    void *TempRegister;
    void *FindOutput;
    void *FindInput;
    void *CalcNumExtraSymbolTableEntries;
    void *AddExtraSymbolTableEntries;
    void *AddUserOffsetInfo;
    void *PropCentroid;
    void *ShowCursor;
    void *ValidateArguments;
};
typedef enum CreateDefaultBlendEffect {
} CreateDefaultBlendEffect;
typedef struct CRegisterEntryNode CRegisterEntryNode, *PCRegisterEntryNode;
struct CRegisterEntryNode { /* PlaceHolder Structure */
    undefined1 pad_0x0[32];
    undefined8 field_0x20;
};
typedef struct CRenderToSurface CRenderToSurface, *PCRenderToSurface;
typedef struct CRenderToSurface_vtbl CRenderToSurface_vtbl, *PCRenderToSurface_vtbl;
struct CRenderToSurface { /* PlaceHolder Structure */
    struct CRenderToSurface_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;

    undefined8 field_0x4;};
struct CRenderToSurface_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetDevice;
    void *GetDesc;
    void *BeginScene;
    void *EndScene;
    void *OnLostDevice;
    void *GetPriority;
};
typedef struct CResource CResource, *PCResource;
struct CResource { /* PlaceHolder Structure */
};
typedef struct CropEffect CropEffect, *PCropEffect;
struct CropEffect { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined8 field_0x18;
};
typedef struct CropEffectToCom CropEffectToCom, *PCropEffectToCom;
typedef struct CropEffectToCom_vtbl CropEffectToCom_vtbl, *PCropEffectToCom_vtbl;
struct CropEffectToCom { /* PlaceHolder Structure */
    struct CropEffectToCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;

    undefined8 field_0x4;};
struct CropEffectToCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetMode;
    void *GetMode;
    void *SetCropRect;
    void *GetCropRect;
};
typedef struct CropUIEffect CropUIEffect, *PCropUIEffect;
struct CropUIEffect { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined1 pad_0x20[8];
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined1 pad_0x78[8];
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined1 pad_0xb0[8];
    undefined8 field_0xb8;
    undefined8 field_0xc0;
    undefined8 field_0xc8;
};
typedef struct CropUIEffectToCom CropUIEffectToCom, *PCropUIEffectToCom;
struct CropUIEffectToCom { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct CrossRenderCacheEntry CrossRenderCacheEntry, *PCrossRenderCacheEntry;
struct CrossRenderCacheEntry { /* PlaceHolder Structure */
    undefined1 pad_0x0[40];
    undefined8 field_0x28;
    undefined8 field_0x30;
};
typedef struct CShaderProgram CShaderProgram, *PCShaderProgram;
typedef struct CShaderProgram_vtbl CShaderProgram_vtbl, *PCShaderProgram_vtbl;
struct CShaderProgram { /* PlaceHolder Structure */
    struct CShaderProgram_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined1 pad_0x20[8];
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined1 pad_0x48[8];
    undefined8 field_0x50;
    undefined1 pad_0x58[8];
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined1 pad_0x98[16];
    undefined8 field_0xa8;
    undefined8 field_0xb0;
    undefined1 pad_0xb8[16];
    undefined8 field_0xc8;
    undefined8 field_0xd0;
    undefined1 pad_0xd8[8];
    undefined8 field_0xe0;
    undefined8 field_0xe8;
    undefined8 field_0xf0;
    undefined8 field_0xf8;
    undefined8 field_0x100;
    undefined1 pad_0x108[8];
    undefined8 field_0x110;
    undefined8 field_0x118;
    undefined8 field_0x120;
    undefined8 field_0x128;
    undefined8 field_0x130;
    undefined8 field_0x138;
    undefined8 field_0x140;
    undefined8 field_0x148;
    undefined8 field_0x150;
    undefined8 field_0x158;
    undefined8 field_0x160;
    undefined1 pad_0x168[8];
    undefined8 field_0x170;
    undefined1 pad_0x178[16];
    undefined8 field_0x188;
    undefined8 field_0x190;
    undefined1 pad_0x198[24];
    undefined8 field_0x1b0;
    undefined1 pad_0x1b8[24];
    undefined8 field_0x1d0;
    undefined1 pad_0x1d8[24];
    undefined8 field_0x1f0;

    undefined8 field_0x4;};
struct CShaderProgram_vtbl {
    void *_vector_deleting_destructor_;
    void *IndexSemantic;
    void *GenerateCode;
    void *InitCaps;
    void *Reschedule;
    void *Reschedule_0x14;
    void *Reschedule_0x18;
    void *GetArgumentName;
    void *ShowCursor;
    void *ValidateOutput;
    void *ValidateOutput_0x28;
    void *ValidateOutput_0x2c;
    void *GetPriority;
    void *ShowCursor_0x34;
    void *EmitSize;
    void *EmitDEF;
    void *EmitDEFi;
    void *ShowCursor_0x44;
    void *GetPriority_0x48;
    void *FindObjectDims;
    void *MakeSemantic;
    void *SemanticType;
    void *SemanticIndex;
    void *CoIssue;
    void *EmitSize_0x60;
    void *EmitDest;
    void *EmitSrc;
    void *DestRegister;
    void *DestMask;
    void *SrcRegister;
    void *SrcSwizzle;
    void *PredRegister;
    void *TempRegister;
    void *DrawPrimitive;
    void *FindInput;
    void *CalcNumExtraSymbolTableEntries;
    void *AddExtraSymbolTableEntries;
    void *AddUserOffsetInfo;
    void *PropCentroid;
    void *ShowCursor_0x9c;
    void *ValidateArguments;
    void *pfn_0xa4;
};
typedef struct CSimpleArray_int_ATL_CSimpleArrayEqualHelper_int CSimpleArray_int_ATL_CSimpleArrayEqualHelper_int, *PCSimpleArray_int_ATL_CSimpleArrayEqualHelper_int;
struct CSimpleArray_int_ATL_CSimpleArrayEqualHelper_int { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct CStateBlock CStateBlock, *PCStateBlock;
struct CStateBlock { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct CStateCaptureDevice CStateCaptureDevice, *PCStateCaptureDevice;
typedef struct CStateCaptureDevice_vtbl CStateCaptureDevice_vtbl, *PCStateCaptureDevice_vtbl;
struct CStateCaptureDevice { /* PlaceHolder Class Structure */
    struct CStateCaptureDevice_vtbl *vftable;
};
struct CStateCaptureDevice_vtbl {
    void *QueryInterface;
    void *GetPriority;
    void *GetPriority_0x8;
    void *EndScene;
    void *EndScene_0x10;
    void *EndScene_0x14;
    void *GetVertexDeclaration;
    void *GetVertexDeclaration_0x1c;
    void *CreateStateBlock;
    void *GetVertexDeclaration_0x24;
    void *DrawPrimitive;
    void *SetCursorPosition;
    void *ShowCursor;
    void *CreateStateBlock_0x34;
    void *CreateStateBlock_0x38;
    void *GetPriority_0x3c;
    void *GetVertexDeclaration_0x40;
    void *UpdateSurface;
    void *UpdateSurface_0x48;
    void *CreateStateBlock_0x4c;
    void *GetVertexDeclaration_0x50;
    void *SetCursorPosition_0x54;
    void *GetGammaRamp;
    void *CreateDepthStencilSurface;
    void *CreateVolumeTexture;
    void *CreateCubeTexture;
    void *Clear;
    void *Clear_0x6c;
    void *CreateDepthStencilSurface_0x70;
    void *CreateDepthStencilSurface_0x74;
    void *UpdateSurface_0x78;
    void *CreateStateBlock_0x7c;
    void *CreateStateBlock_0x80;
    void *CreateStateBlock_0x84;
    void *PresentEx;
    void *DrawPrimitive_0x8c;
    void *Clear_0x90;
    void *CreateStateBlock_0x94;
    void *CreateStateBlock_0x98;
    void *GetVertexDeclaration_0x9c;
    void *GetVertexDeclaration_0xa0;
    void *EndScene_0xa4;
    void *EndScene_0xa8;
    void *Clear_0xac;
    void *SetTransform;
    void *CreateStateBlock_0xb4;
    void *CreateStateBlock_0xb8;
    void *GetVertexDeclaration_0xbc;
    void *GetVertexDeclaration_0xc0;
    void *SetMaterial;
    void *GetVertexDeclaration_0xc8;
    void *SetLight;
    void *CreateStateBlock_0xd0;
    void *LightEnable;
    void *CreateStateBlock_0xd8;
    void *CreateStateBlock_0xdc;
    void *CreateStateBlock_0xe0;
    void *SetRenderState;
    void *CreateStateBlock_0xe8;
    void *CreateStateBlock_0xec;
    void *EndScene_0xf0;
    void *GetVertexDeclaration_0xf4;
    void *GetVertexDeclaration_0xf8;
    void *GetVertexDeclaration_0xfc;
    void *CreateStateBlock_0x100;
    void *SetTexture;
    void *DrawPrimitive_0x108;
    void *SetTextureStageState;
    void *DrawPrimitive_0x110;
    void *SetVertexShaderConstantB;
    void *GetVertexDeclaration_0x118;
    void *CreateStateBlock_0x11c;
    void *CreateStateBlock_0x120;
    void *GetVertexDeclaration_0x124;
    void *GetVertexDeclaration_0x128;
    void *GetVertexDeclaration_0x12c;
    void *GetVertexDeclaration_0x130;
    void *GetVertexDeclaration_0x134;
    void *GetPriority_0x138;
    void *SetNPatchMode;
    void *GetNPatchMode;
    void *DrawPrimitive_0x144;
    void *Clear_0x148;
    void *UpdateSurface_0x14c;
    void *CreateDepthStencilSurface_0x150;
    void *Clear_0x154;
    void *CreateStateBlock_0x158;
    void *GetVertexDeclaration_0x15c;
    void *GetVertexDeclaration_0x160;
    void *SetFVF;
    void *GetVertexDeclaration_0x168;
    void *CreateStateBlock_0x16c;
    void *ShowCursor_0x170;
    void *GetVertexDeclaration_0x174;
    void *SetVertexShaderConstantB_0x178;
    void *DrawPrimitive_0x17c;
    void *SetVertexShaderConstantB_0x180;
    void *DrawPrimitive_0x184;
    void *SetVertexShaderConstantB_0x188;
    void *DrawPrimitive_0x18c;
    void *UpdateSurface_0x190;
    void *UpdateSurface_0x194;
    void *CreateStateBlock_0x198;
    void *CreateStateBlock_0x19c;
    void *GetVertexDeclaration_0x1a0;
    void *GetVertexDeclaration_0x1a4;
    void *CreateStateBlock_0x1a8;
    void *ShowCursor_0x1ac;
    void *GetVertexDeclaration_0x1b0;
    void *SetVertexShaderConstantB_0x1b4;
    void *DrawPrimitive_0x1b8;
    void *SetVertexShaderConstantB_0x1bc;
    void *DrawPrimitive_0x1c0;
    void *SetVertexShaderConstantB_0x1c4;
    void *DrawPrimitive_0x1c8;
    void *DrawPrimitive_0x1cc;
    void *DrawPrimitive_0x1d0;
    void *GetVertexDeclaration_0x1d4;
    void *CreateStateBlock_0x1d8;
    void *UpdateSurface_0x1dc;
    void *CreateDepthStencilSurface_0x1e0;
    void *PresentEx_0x1e4;
    void *GetVertexDeclaration_0x1e8;
    void *GetVertexDeclaration_0x1ec;
    void *GetVertexDeclaration_0x1f0;
    void *CreateStateBlock_0x1f4;
    void *GetVertexDeclaration_0x1f8;
    void *GetVertexDeclaration_0x1fc;
    void *GetVertexDeclaration_0x200;
    void *CreateVolumeTexture_0x204;
    void *CreateCubeTexture_0x208;
    void *CreateVolumeTexture_0x20c;
    void *CreateStateBlock_0x210;
    void *CreateStateBlock_0x214;
};
typedef struct CTechnique CTechnique, *PCTechnique;
struct CTechnique { /* PlaceHolder Structure */
    undefined1 pad_0x0[48];
    undefined8 field_0x30;
};
typedef struct CTErrors CTErrors, *PCTErrors;
struct CTErrors { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[8];
    undefined8 field_0x18;
};
typedef struct CTokenize CTokenize, *PCTokenize;
struct CTokenize { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[8];
    undefined8 field_0x18;
    undefined1 pad_0x20[8];
    undefined8 field_0x28;
    undefined8 field_0x30;
};
typedef struct CTransform CTransform, *PCTransform;
typedef struct CTransform_vtbl CTransform_vtbl, *PCTransform_vtbl;
struct CTransform { /* PlaceHolder Structure */
    struct CTransform_vtbl *vftable;
};
struct CTransform_vtbl {
    void *_scalar_deleting_destructor_;
    void *Apply;
};
typedef struct CTReorderInstructions CTReorderInstructions, *PCTReorderInstructions;
typedef struct CTReorderInstructions_vtbl CTReorderInstructions_vtbl, *PCTReorderInstructions_vtbl;
struct CTReorderInstructions { /* PlaceHolder Structure */
    struct CTReorderInstructions_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;

    undefined8 field_0x4;};
struct CTReorderInstructions_vtbl {
    void *_scalar_deleting_destructor_;
    void *Apply;
    void *Apply_0x8;
};
typedef struct CubicSpline CubicSpline, *PCubicSpline;
struct CubicSpline { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
};
typedef struct CubicSplinePoint CubicSplinePoint, *PCubicSplinePoint;
struct CubicSplinePoint { /* PlaceHolder Structure */
};
typedef struct CurveEffect CurveEffect, *PCurveEffect;
typedef struct CurveEffect_vtbl CurveEffect_vtbl, *PCurveEffect_vtbl;
struct CurveEffect { /* PlaceHolder Structure */
    struct CurveEffect_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined1 pad_0x18[56];
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined1 pad_0x68[16];
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined8 field_0xb0;
    undefined8 field_0xb8;
    undefined8 field_0xc0;

    undefined8 field_0xc;};
struct CurveEffect_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *SetMaskNode;
    void *EndDisplay;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print;
    void *_scalar_deleting_destructor_;
};
typedef struct CurveEffectCom CurveEffectCom, *PCurveEffectCom;
typedef struct CurveEffectCom_vtbl CurveEffectCom_vtbl, *PCurveEffectCom_vtbl;
struct CurveEffectCom { /* PlaceHolder Structure */
    struct CurveEffectCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;

    undefined8 field_0x4;};
struct CurveEffectCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *GetPointCount;
    void *GetCurve;
    void *InsertPoint;
    void *FindPoint;
    void *SetCurve;
    void *SetEqualDistanceCurvePoints;
    void *SetPoint;
    void *GetPoint;
    void *RemovePoints;
};
typedef struct CurveSourceEffect CurveSourceEffect, *PCurveSourceEffect;
typedef struct CurveSourceEffect_vtbl CurveSourceEffect_vtbl, *PCurveSourceEffect_vtbl;
struct CurveSourceEffect { /* PlaceHolder Structure */
    struct CurveSourceEffect_vtbl *vftable;
};
struct CurveSourceEffect_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputCount;
    void *Clone;
    void *EndDisplay;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *SetMaskNode;
    void *EndDisplay_0x30;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print;
    void *_vector_deleting_destructor_;
};
typedef struct CVariable CVariable, *PCVariable;
struct CVariable { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[8];
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
};
typedef struct CVector3 CVector3, *PCVector3;
struct CVector3 { /* PlaceHolder Structure */
};
typedef struct CVSProgram CVSProgram, *PCVSProgram;
typedef struct CVSProgram_vtbl CVSProgram_vtbl, *PCVSProgram_vtbl;
struct CVSProgram { /* PlaceHolder Structure */
    struct CVSProgram_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined1 pad_0x20[8];
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined1 pad_0x48[16];
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined1 pad_0x78[8];
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined1 pad_0x90[56];
    undefined8 field_0xc8;
    undefined1 pad_0xd0[48];
    undefined8 field_0x100;
    undefined8 field_0x108;
    undefined8 field_0x110;
    undefined8 field_0x118;
    undefined1 pad_0x120[24];
    undefined8 field_0x138;
    undefined1 pad_0x140[24];
    undefined8 field_0x158;
    undefined1 pad_0x160[112];
    undefined8 field_0x1d0;
    undefined1 pad_0x1d8[24];
    undefined8 field_0x1f0;
};
struct CVSProgram_vtbl {
    void *_vector_deleting_destructor_;
    void *IndexSemantic;
    void *GenerateCode;
    void *InitCaps;
    void *Translate;
    void *Reschedule;
    void *Constrain;
    void *GetArgumentName;
    void *ViolatesPortConstraints;
    void *EmitInstructions;
    void *PatternMatch;
    void *ValidateOutput;
    void *GetPriority;
    void *ViolatesWriteLim;
    void *EmitVersion;
    void *EmitDEF;
    void *EmitDEFi;
    void *EmitDCL;
    void *GetPriority_0x48;
    void *FindObjectDims;
    void *MakeSemantic;
    void *SemanticType;
    void *SemanticIndex;
    void *CoIssue;
    void *EmitSize;
    void *EmitDest;
    void *EmitSrc;
    void *DestRegister;
    void *DestMask;
    void *SrcRegister;
    void *SrcSwizzle;
    void *PredRegister;
    void *TempRegister;
    void *FindOutput;
    void *FindInput;
    void *CalcNumExtraSymbolTableEntries;
    void *AddExtraSymbolTableEntries;
    void *AddUserOffsetInfo;
    void *PropCentroid;
    void *ShowCursor;
    void *ValidateArguments;
};
typedef struct CWICWrapper CWICWrapper, *PCWICWrapper;
struct CWICWrapper { /* PlaceHolder Structure */
    undefined1 pad_0x0[24];
    undefined8 field_0x18;
};
typedef struct D3DX_BLT D3DX_BLT, *PD3DX_BLT;
struct D3DX_BLT { /* PlaceHolder Structure */
};
typedef struct D3DX_MATCHENTRY D3DX_MATCHENTRY, *PD3DX_MATCHENTRY;
struct D3DX_MATCHENTRY { /* PlaceHolder Structure */
};
typedef struct D3DX_SEMANTIC D3DX_SEMANTIC, *PD3DX_SEMANTIC;
struct D3DX_SEMANTIC { /* PlaceHolder Structure */
    operator unsigned long long() const { return 0; }
    template <typename T> operator T*() const { return 0; }
};
typedef struct D3DXCOLOR D3DXCOLOR, *PD3DXCOLOR;
struct D3DXCOLOR { /* PlaceHolder Structure */
};
typedef struct D3DXFASTTABLE D3DXFASTTABLE, *PD3DXFASTTABLE;
struct D3DXFASTTABLE { /* PlaceHolder Structure */
};
typedef struct D3DXFLOAT16 D3DXFLOAT16, *PD3DXFLOAT16;
struct D3DXFLOAT16 { /* PlaceHolder Structure */
};
typedef struct D3DXMATRIX D3DXMATRIX, *PD3DXMATRIX;
struct D3DXMATRIX { /* PlaceHolder Structure */
};
typedef struct D3DXPLANE D3DXPLANE, *PD3DXPLANE;
struct D3DXPLANE { /* PlaceHolder Structure */
};
typedef struct D3DXQUATERNION D3DXQUATERNION, *PD3DXQUATERNION;
struct D3DXQUATERNION { /* PlaceHolder Structure */
};
typedef struct D3DXTOKEN D3DXTOKEN, *PD3DXTOKEN;
struct D3DXTOKEN { /* PlaceHolder Structure */
    D3DXTOKEN() {} template <typename A> D3DXTOKEN(A) {}
};
typedef struct D3DXVECTOR2 D3DXVECTOR2, *PD3DXVECTOR2;
struct D3DXVECTOR2 { /* PlaceHolder Structure */
};
typedef struct D3DXVECTOR3 D3DXVECTOR3, *PD3DXVECTOR3;
struct D3DXVECTOR3 { /* PlaceHolder Structure */
};
typedef struct D3DXVECTOR4 D3DXVECTOR4, *PD3DXVECTOR4;
struct D3DXVECTOR4 { /* PlaceHolder Structure */
};
typedef enum DecrementOption {
} DecrementOption;
typedef struct Device Device, *PDevice;
typedef struct Device_vtbl Device_vtbl, *PDevice_vtbl;
struct Device { /* PlaceHolder Structure */
    struct Device_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined1 pad_0x10[24];
    undefined8 field_0x28;
    undefined1 pad_0x30[16];
    undefined8 field_0x40;
    undefined8 field_0x48;

    undefined8 field_0x4;};
struct Device_vtbl {
    void *_vector_deleting_destructor_;
    void *Print;
    void *EndDisplay;
    void *Display;
    void *EndDisplay_0x10;
    void *_IsolationAwarePrivatezltRgzbQhYRuNaQYRJ_4;
    void *pfn_0x18;
    void *_IsolationAwarePrivatezltRgzbQhYRuNaQYRn_4;
    void *pfn_0x20;
};
typedef struct DeviceInfo DeviceInfo, *PDeviceInfo;
struct DeviceInfo { /* PlaceHolder Structure */
};
typedef struct DeviceLock DeviceLock, *PDeviceLock;
struct DeviceLock { /* PlaceHolder Structure */
};
typedef struct DisplayCallback DisplayCallback, *PDisplayCallback;
typedef struct DisplayCallback_vtbl DisplayCallback_vtbl, *PDisplayCallback_vtbl;
struct DisplayCallback { /* PlaceHolder Structure */
    struct DisplayCallback_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined field13_0x10;
    undefined field14_0x11;
    undefined field15_0x12;
    undefined field16_0x13;
    undefined field17_0x14;
    undefined field18_0x15;
    undefined field19_0x16;
    undefined field20_0x17;
    undefined field21_0x18;
    undefined field22_0x19;
    undefined field23_0x1a;
    undefined field24_0x1b;
    undefined field25_0x1c;
    undefined field26_0x1d;
    undefined field27_0x1e;
    undefined field28_0x1f;
    undefined8 field_0x20;

    undefined8 field_0x4;
    undefined8 field_0xc;
    undefined8 field_0x1c;};
struct DisplayCallback_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *Reset;
    void *ProcessBuffer;
    void *_scalar_deleting_destructor_;

    undefined8 field_0x4;};
typedef struct DisplayColorManagementEffect DisplayColorManagementEffect, *PDisplayColorManagementEffect;
typedef struct DisplayColorManagementEffect_vtbl DisplayColorManagementEffect_vtbl, *PDisplayColorManagementEffect_vtbl;
struct DisplayColorManagementEffect { /* PlaceHolder Structure */
    struct DisplayColorManagementEffect_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;

    undefined8 field_0xc;};
struct DisplayColorManagementEffect_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *SetMaskNode;
    void *EndDisplay;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print;
    void *_scalar_deleting_destructor_;
};
typedef struct DisplayLock DisplayLock, *PDisplayLock;
struct DisplayLock { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
};
typedef struct DrawUIElement DrawUIElement, *PDrawUIElement;
struct DrawUIElement { /* PlaceHolder Structure */
    undefined1 pad_0x0[32];
    undefined8 field_0x20;
    undefined1 pad_0x28[8];
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
};
typedef struct DXEffect DXEffect, *PDXEffect;
struct DXEffect { /* PlaceHolder Structure */
};
typedef struct DXEffectBegin DXEffectBegin, *PDXEffectBegin;
struct DXEffectBegin { /* PlaceHolder Structure */
};
typedef struct DXEffectBeginPass DXEffectBeginPass, *PDXEffectBeginPass;
struct DXEffectBeginPass { /* PlaceHolder Structure */
};
typedef struct DXEffectCompilerMacro DXEffectCompilerMacro, *PDXEffectCompilerMacro;
struct DXEffectCompilerMacro { /* PlaceHolder Structure */
};
typedef struct DXVertexBuffer DXVertexBuffer, *PDXVertexBuffer;
struct DXVertexBuffer { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};
typedef struct Effect Effect, *PEffect;
typedef struct Effect_vtbl Effect_vtbl, *PEffect_vtbl;
struct Effect { /* PlaceHolder Structure */
    struct Effect_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;

    undefined8 field_0x4;};
struct Effect_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputCount;
    void *__o__purecall_0x14;
    void *EndDisplay;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *SetMaskNode;
    void *EndDisplay_0x30;
    void *HardwareRender;
    void *__o__purecall_0x38;
    void *EndDisplay_0x3c;
    void *Print;
    void *_scalar_deleting_destructor_;
};
typedef struct EffectGraphCopier EffectGraphCopier, *PEffectGraphCopier;
typedef struct EffectGraphCopier_vtbl EffectGraphCopier_vtbl, *PEffectGraphCopier_vtbl;
struct EffectGraphCopier { /* PlaceHolder Structure */
    struct EffectGraphCopier_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[8];
    undefined8 field_0x20;

    undefined8 field_0x4;};
struct EffectGraphCopier_vtbl {
    void *NodeCount;
    void *operator__;
    void *_scalar_deleting_destructor_;
};
typedef struct EffectInfo EffectInfo, *PEffectInfo;
struct EffectInfo { /* PlaceHolder Structure */
};
typedef struct EffectLayer EffectLayer, *PEffectLayer;
struct EffectLayer { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined1 pad_0x30[32];
    undefined8 field_0x50;
};
typedef struct EffectLayerCom EffectLayerCom, *PEffectLayerCom;
struct EffectLayerCom { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};
typedef struct EffectMap EffectMap, *PEffectMap;
struct EffectMap { /* PlaceHolder Structure */
};
typedef struct EffectT_ImagingEngine_ApplyCurveEffect EffectT_ImagingEngine_ApplyCurveEffect, *PEffectT_ImagingEngine_ApplyCurveEffect;
struct EffectT_ImagingEngine_ApplyCurveEffect { /* PlaceHolder Structure */
};
typedef struct EffectT_ImagingEngine_ColorExposureEffect EffectT_ImagingEngine_ColorExposureEffect, *PEffectT_ImagingEngine_ColorExposureEffect;
struct EffectT_ImagingEngine_ColorExposureEffect { /* PlaceHolder Structure */
};
typedef struct EffectT_ImagingEngine_ColorTemperatureEffect EffectT_ImagingEngine_ColorTemperatureEffect, *PEffectT_ImagingEngine_ColorTemperatureEffect;
struct EffectT_ImagingEngine_ColorTemperatureEffect { /* PlaceHolder Structure */
};
typedef struct EffectT_ImagingEngine_ContrastEffect EffectT_ImagingEngine_ContrastEffect, *PEffectT_ImagingEngine_ContrastEffect;
struct EffectT_ImagingEngine_ContrastEffect { /* PlaceHolder Structure */
};
typedef struct EffectT_ImagingEngine_CurveEffect EffectT_ImagingEngine_CurveEffect, *PEffectT_ImagingEngine_CurveEffect;
struct EffectT_ImagingEngine_CurveEffect { /* PlaceHolder Structure */
};
typedef struct EffectT_ImagingEngine_CurveSourceEffect EffectT_ImagingEngine_CurveSourceEffect, *PEffectT_ImagingEngine_CurveSourceEffect;
struct EffectT_ImagingEngine_CurveSourceEffect { /* PlaceHolder Structure */
};
typedef struct EffectT_ImagingEngine_ExposureEffect EffectT_ImagingEngine_ExposureEffect, *PEffectT_ImagingEngine_ExposureEffect;
struct EffectT_ImagingEngine_ExposureEffect { /* PlaceHolder Structure */
};
typedef struct EffectToCom EffectToCom, *PEffectToCom;
struct EffectToCom { /* PlaceHolder Structure */
};
typedef struct EffectToNative EffectToNative, *PEffectToNative;
typedef struct EffectToNative_vtbl EffectToNative_vtbl, *PEffectToNative_vtbl;
struct EffectToNative { /* PlaceHolder Structure */
    struct EffectToNative_vtbl *vftable;
};
struct EffectToNative_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *_vector_deleting_destructor_;
    void *__o__purecall_0x48;
};
typedef struct Engine Engine, *PEngine;
typedef struct Engine_vtbl Engine_vtbl, *PEngine_vtbl;
struct Engine { /* PlaceHolder Structure */
    struct Engine_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined1 pad_0x20[32];
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;

    undefined8 field_0x4;};
struct Engine_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *_scalar_deleting_destructor_;
};
typedef struct EngineCom EngineCom, *PEngineCom;
struct EngineCom { /* PlaceHolder Structure */
};
typedef struct EngineFactory EngineFactory, *PEngineFactory;
typedef struct EngineFactory_vtbl EngineFactory_vtbl, *PEngineFactory_vtbl;
struct EngineFactory { /* PlaceHolder Structure */
    struct EngineFactory_vtbl *vftable;
};
struct EngineFactory_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *CreateInstance;
    void *LockServer;
    void *_vector_deleting_destructor_;
};
typedef struct EngineRefCounter EngineRefCounter, *PEngineRefCounter;
struct EngineRefCounter { /* PlaceHolder Structure */
};
typedef struct exception exception, *Pexception;
struct exception { /* PlaceHolder Class Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct ExposureEffect ExposureEffect, *PExposureEffect;
typedef struct ExposureEffect_vtbl ExposureEffect_vtbl, *PExposureEffect_vtbl;
struct ExposureEffect { /* PlaceHolder Structure */
    struct ExposureEffect_vtbl *vftable;
};
struct ExposureEffect_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *SetMaskNode;
    void *EndDisplay;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print;
    void *_vector_deleting_destructor_;
};
typedef struct ExposureEffectCom ExposureEffectCom, *PExposureEffectCom;
typedef struct ExposureEffectCom_vtbl ExposureEffectCom_vtbl, *PExposureEffectCom_vtbl;
struct ExposureEffectCom { /* PlaceHolder Structure */
    struct ExposureEffectCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;

    undefined8 field_0x4;};
struct ExposureEffectCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *GetPointCount;
    void *GetCurve;
    void *SetBlackWhitePoints;
    void *GetBlackWhitePoints;
    void *ConvertExposureValueToWhitePoint;
    void *ConvertWhitePointToExposureValue;
};
typedef struct ExposureLayer ExposureLayer, *PExposureLayer;
struct ExposureLayer { /* PlaceHolder Structure */
    undefined1 pad_0x0[88];
    undefined8 field_0x58;
};
typedef struct ExposureLayerCom ExposureLayerCom, *PExposureLayerCom;
struct ExposureLayerCom { /* PlaceHolder Structure */
};
typedef struct EyeData EyeData, *PEyeData;
struct EyeData { /* PlaceHolder Structure */
};
typedef struct EyeDataInternalNative EyeDataInternalNative, *PEyeDataInternalNative;
struct EyeDataInternalNative { /* PlaceHolder Structure */
};
/* dup: typedef int (*FARPROC)(void); */
typedef struct FPUStateSaver FPUStateSaver, *PFPUStateSaver;
struct FPUStateSaver { /* PlaceHolder Structure */
};
typedef struct GaussianBlurEffect GaussianBlurEffect, *PGaussianBlurEffect;
typedef struct GaussianBlurEffect_vtbl GaussianBlurEffect_vtbl, *PGaussianBlurEffect_vtbl;
struct GaussianBlurEffect { /* PlaceHolder Structure */
    struct GaussianBlurEffect_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined1 pad_0x18[8];
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined1 pad_0x30[16];
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;

    undefined8 field_0xc;};
struct GaussianBlurEffect_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputCount;
    void *CreateEffectInstance_ImagingEngine__GaussianBlurEffect_API__IGau;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print;
    void *_vector_deleting_destructor_;
};
typedef struct GaussianBlurEffectToCom GaussianBlurEffectToCom, *PGaussianBlurEffectToCom;
typedef struct GaussianBlurEffectToCom_vtbl GaussianBlurEffectToCom_vtbl, *PGaussianBlurEffectToCom_vtbl;
struct GaussianBlurEffectToCom { /* PlaceHolder Structure */
    struct GaussianBlurEffectToCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;

    undefined8 field_0x4;};
struct GaussianBlurEffectToCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetRadius;
    void *GetMode;
};
typedef struct GhostArea GhostArea, *PGhostArea;
typedef struct GhostArea_vtbl GhostArea_vtbl, *PGhostArea_vtbl;
struct GhostArea { /* PlaceHolder Structure */
    struct GhostArea_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[8];
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined1 pad_0x58[8];
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;

    undefined8 field_0x4;};
struct GhostArea_vtbl {
    void *DoesModifyContext;
    void *SetBoundingRect;
    void *GetBoundingRect;
    void *Draw;
    void *Copy;
    void *SetAnchor;
    void *GetAnchor;
    void *SetVisible;
    void *IsVisible;
    void *GetCursor;
    void *SetCursor;
    void *_vector_deleting_destructor_;
    void *SetFillColor;
    void *GetFillColor;
    void *SetStrokeColor;
    void *GetStrokeColor;
    void *SetStrokeThickness;
    void *GetStrokeThickness;
};
typedef struct GrabHandle GrabHandle, *PGrabHandle;
typedef struct GrabHandle_vtbl GrabHandle_vtbl, *PGrabHandle_vtbl;
struct GrabHandle { /* PlaceHolder Structure */
    struct GrabHandle_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[8];
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined1 pad_0x58[8];
    undefined8 field_0x60;

    undefined8 field_0x4;};
struct GrabHandle_vtbl {
    void *IsHit;
    void *SetBoundingRect;
    void *GetBoundingRect;
    void *Draw;
    void *Copy;
    void *SetAnchor;
    void *GetAnchor;
    void *SetVisible;
    void *IsVisible;
    void *GetCursor;
    void *SetCursor;
    void *_scalar_deleting_destructor_;
    void *SetFillColor;
    void *GetFillColor;
    void *SetStrokeColor;
    void *GetStrokeColor;
    void *SetStrokeThickness;
    void *GetStrokeThickness;
};
typedef struct HardwareDevice HardwareDevice, *PHardwareDevice;
typedef struct HardwareDevice_vtbl HardwareDevice_vtbl, *PHardwareDevice_vtbl;
struct HardwareDevice { /* PlaceHolder Structure */
    struct HardwareDevice_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined1 pad_0x18[16];
    undefined8 field_0x28;
    undefined1 pad_0x30[32];
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;

    undefined8 field_0xc;
    undefined8 field_0x4;};
struct HardwareDevice_vtbl {
    void *_vector_deleting_destructor_;
    void *InternalReset;
    void *StartDisplay;
    void *Display;
    void *EndDisplay;

    undefined8 field_0xc;};
typedef struct HardwareEffectT_ImagingEngine_CurveEffect HardwareEffectT_ImagingEngine_CurveEffect, *PHardwareEffectT_ImagingEngine_CurveEffect;
struct HardwareEffectT_ImagingEngine_CurveEffect { /* PlaceHolder Structure */
};
typedef struct HardwareEffectT_ImagingEngine_CurveSourceEffect HardwareEffectT_ImagingEngine_CurveSourceEffect, *PHardwareEffectT_ImagingEngine_CurveSourceEffect;
struct HardwareEffectT_ImagingEngine_CurveSourceEffect { /* PlaceHolder Structure */
};
typedef struct Histogram Histogram, *PHistogram;
typedef struct Histogram_vtbl Histogram_vtbl, *PHistogram_vtbl;
struct Histogram { /* PlaceHolder Structure */
    struct Histogram_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;

    undefined8 field_0x4;};
struct Histogram_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *_scalar_deleting_destructor_;
};
typedef struct HistogramCallback HistogramCallback, *PHistogramCallback;
typedef struct HistogramCallback_vtbl HistogramCallback_vtbl, *PHistogramCallback_vtbl;
struct HistogramCallback { /* PlaceHolder Structure */
    struct HistogramCallback_vtbl *vftable;
};
struct HistogramCallback_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *Reset;
    void *ProcessBuffer;
    void *_scalar_deleting_destructor_;
};
typedef struct HistogramToCom HistogramToCom, *PHistogramToCom;
typedef struct HistogramToCom_vtbl HistogramToCom_vtbl, *PHistogramToCom_vtbl;
struct HistogramToCom { /* PlaceHolder Structure */
    struct HistogramToCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;

    undefined8 field_0x4;};
struct HistogramToCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *Calculate;
    void *_vector_deleting_destructor_;
};
typedef struct HitTest HitTest, *PHitTest;
typedef struct HitTest_vtbl HitTest_vtbl, *PHitTest_vtbl;
struct HitTest { /* PlaceHolder Structure */
    struct HitTest_vtbl *vftable;
};
struct HitTest_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *IsHit;
    void *DoesModifyContext;
    void *_scalar_deleting_destructor_;
};
typedef struct HitTestIterationControl HitTestIterationControl, *PHitTestIterationControl;
struct HitTestIterationControl { /* PlaceHolder Structure */
};
typedef struct HitTestToCom HitTestToCom, *PHitTestToCom;
typedef struct HitTestToCom_vtbl HitTestToCom_vtbl, *PHitTestToCom_vtbl;
struct HitTestToCom { /* PlaceHolder Structure */
    struct HitTestToCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;

    undefined8 field_0x4;};
struct HitTestToCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *IsHit;
    void *GetUIEffect;
    void *_vector_deleting_destructor_;
};
typedef struct HitTestToNative HitTestToNative, *PHitTestToNative;
typedef struct HitTestToNative_vtbl HitTestToNative_vtbl, *PHitTestToNative_vtbl;
struct HitTestToNative { /* PlaceHolder Structure */
    struct HitTestToNative_vtbl *vftable;
};
struct HitTestToNative_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *IsHit;
    void *GetUIEffect;
    void *_scalar_deleting_destructor_;
    void *__o__purecall_0x1c;
};
typedef struct IBufferSource IBufferSource, *PIBufferSource;
struct IBufferSource { /* PlaceHolder Structure */
};
typedef struct IBufferView IBufferView, *PIBufferView;
struct IBufferView { /* PlaceHolder Structure */
};
typedef struct IcmXYZColorProfile IcmXYZColorProfile, *PIcmXYZColorProfile;
struct IcmXYZColorProfile { /* PlaceHolder Structure */
};
typedef struct ICollectionLayer ICollectionLayer, *PICollectionLayer;
struct ICollectionLayer { /* PlaceHolder Structure */
};
typedef struct IColorManagementEffect IColorManagementEffect, *PIColorManagementEffect;
struct IColorManagementEffect { /* PlaceHolder Structure */
};
typedef struct IColorTemperatureEffect IColorTemperatureEffect, *PIColorTemperatureEffect;
struct IColorTemperatureEffect { /* PlaceHolder Structure */
};
typedef struct IContrastEffect IContrastEffect, *PIContrastEffect;
struct IContrastEffect { /* PlaceHolder Structure */
};
typedef enum icTagSignature {
} icTagSignature;
typedef struct ID3DXBuffer ID3DXBuffer, *PID3DXBuffer;
struct ID3DXBuffer { /* PlaceHolder Structure */
};
typedef struct ID3DXConstantTable ID3DXConstantTable, *PID3DXConstantTable;
struct ID3DXConstantTable { /* PlaceHolder Structure */
};
typedef struct ID3DXEffect ID3DXEffect, *PID3DXEffect;
struct ID3DXEffect { /* PlaceHolder Structure */
};
typedef struct ID3DXEffectPool ID3DXEffectPool, *PID3DXEffectPool;
struct ID3DXEffectPool { /* PlaceHolder Structure */
};
typedef struct ID3DXEffectStateManager ID3DXEffectStateManager, *PID3DXEffectStateManager;
struct ID3DXEffectStateManager { /* PlaceHolder Structure */
};
typedef struct ID3DXInclude ID3DXInclude, *PID3DXInclude;
struct ID3DXInclude { /* PlaceHolder Structure */
};
typedef struct IDirect3D9 IDirect3D9, *PIDirect3D9;
struct IDirect3D9 { /* PlaceHolder Structure */
};
typedef struct IDirect3DBaseTexture9 IDirect3DBaseTexture9, *PIDirect3DBaseTexture9;
struct IDirect3DBaseTexture9 { /* PlaceHolder Structure */
};
typedef struct IDirect3DCubeTexture9 IDirect3DCubeTexture9, *PIDirect3DCubeTexture9;
struct IDirect3DCubeTexture9 { /* PlaceHolder Structure */
};
typedef struct IDirect3DDevice9 IDirect3DDevice9, *PIDirect3DDevice9;
struct IDirect3DDevice9 { /* PlaceHolder Structure */
};
typedef struct IDirect3DPixelShader9 IDirect3DPixelShader9, *PIDirect3DPixelShader9;
struct IDirect3DPixelShader9 { /* PlaceHolder Structure */
};
typedef struct IDirect3DStateBlock9 IDirect3DStateBlock9, *PIDirect3DStateBlock9;
struct IDirect3DStateBlock9 { /* PlaceHolder Structure */
};
typedef struct IDirect3DSurface9 IDirect3DSurface9, *PIDirect3DSurface9;
struct IDirect3DSurface9 { /* PlaceHolder Structure */
};
typedef struct IDirect3DTexture9 IDirect3DTexture9, *PIDirect3DTexture9;
struct IDirect3DTexture9 { /* PlaceHolder Structure */
};
typedef struct IDirect3DVertexDeclaration9 IDirect3DVertexDeclaration9, *PIDirect3DVertexDeclaration9;
struct IDirect3DVertexDeclaration9 { /* PlaceHolder Structure */
};
typedef struct IDirect3DVertexShader9 IDirect3DVertexShader9, *PIDirect3DVertexShader9;
struct IDirect3DVertexShader9 { /* PlaceHolder Structure */
};
typedef struct IDirect3DVolume9 IDirect3DVolume9, *PIDirect3DVolume9;
struct IDirect3DVolume9 { /* PlaceHolder Structure */
};
typedef struct IDirect3DVolumeTexture9 IDirect3DVolumeTexture9, *PIDirect3DVolumeTexture9;
struct IDirect3DVolumeTexture9 { /* PlaceHolder Structure */
};
typedef struct IEffect IEffect, *PIEffect;
struct IEffect { /* PlaceHolder Structure */
};
typedef struct IEffectEventReceiver IEffectEventReceiver, *PIEffectEventReceiver;
struct IEffectEventReceiver { /* PlaceHolder Structure */
};
typedef struct IEffectLayer IEffectLayer, *PIEffectLayer;
struct IEffectLayer { /* PlaceHolder Structure */
};
typedef struct IEffectNative IEffectNative, *PIEffectNative;
struct IEffectNative { /* PlaceHolder Structure */
};
typedef struct IExposureEffect IExposureEffect, *PIExposureEffect;
struct IExposureEffect { /* PlaceHolder Structure */
};
typedef struct IHistogram IHistogram, *PIHistogram;
struct IHistogram { /* PlaceHolder Structure */
};
typedef struct IImageBuffer IImageBuffer, *PIImageBuffer;
struct IImageBuffer { /* PlaceHolder Structure */
};
typedef struct IImageCache IImageCache, *PIImageCache;
struct IImageCache { /* PlaceHolder Structure */
};
typedef struct ILayer ILayer, *PILayer;
struct ILayer { /* PlaceHolder Structure */
};
typedef struct ILayerEventReceiver ILayerEventReceiver, *PILayerEventReceiver;
struct ILayerEventReceiver { /* PlaceHolder Structure */
};
typedef struct ILayerNative ILayerNative, *PILayerNative;
struct ILayerNative { /* PlaceHolder Structure */
};
typedef struct ImageAccessor ImageAccessor, *PImageAccessor;
struct ImageAccessor { /* PlaceHolder Structure */
};
typedef struct ImageBuffer ImageBuffer, *PImageBuffer;
typedef struct ImageBuffer_vtbl ImageBuffer_vtbl, *PImageBuffer_vtbl;
struct ImageBuffer { /* PlaceHolder Structure */
    struct ImageBuffer_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;

    undefined8 field_0x4;};
struct ImageBuffer_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *_scalar_deleting_destructor_;
};
typedef struct ImageBufferCom ImageBufferCom, *PImageBufferCom;
typedef struct ImageBufferCom_vtbl ImageBufferCom_vtbl, *PImageBufferCom_vtbl;
struct ImageBufferCom { /* PlaceHolder Structure */
    struct ImageBufferCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;

    undefined8 field_0x4;};
struct ImageBufferCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetRenderedRect;
    void *GetSize;
    void *GetPixelFormat;
    void *GetImageCache;
    void *Clear;
    void *Copy;
    void *PartialCopy;
    void *Clone;
    void *ConvertTo;
    void *GetSystemImageReader;
    void *GetSystemImageWriter;
    void *_vector_deleting_destructor_;
};
typedef struct ImageBufferForDisplay ImageBufferForDisplay, *PImageBufferForDisplay;
struct ImageBufferForDisplay { /* PlaceHolder Structure */
    ImageBufferForDisplay() {} template <typename A> ImageBufferForDisplay(A) {}
    operator unsigned long long() const { return 0; }
    template <typename T> operator T*() const { return 0; }
};
typedef struct ImageCache ImageCache, *PImageCache;
typedef struct ImageCache_vtbl ImageCache_vtbl, *PImageCache_vtbl;
struct ImageCache { /* PlaceHolder Structure */
    struct ImageCache_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;

    undefined8 field_0x4;};
struct ImageCache_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *_scalar_deleting_destructor_;
};
typedef struct ImageCacheCom ImageCacheCom, *PImageCacheCom;
typedef struct ImageCacheCom_vtbl ImageCacheCom_vtbl, *PImageCacheCom_vtbl;
struct ImageCacheCom { /* PlaceHolder Structure */
    struct ImageCacheCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};
struct ImageCacheCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *_vector_deleting_destructor_;
};
typedef struct ImageEffect ImageEffect, *PImageEffect;
struct ImageEffect { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined8 field_0x18;
};
typedef struct ImageEffectToCom ImageEffectToCom, *PImageEffectToCom;
struct ImageEffectToCom { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};
typedef struct ImageLayer ImageLayer, *PImageLayer;
struct ImageLayer { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[40];
    undefined8 field_0x50;
    undefined8 field_0x58;
};
typedef struct ImageLayerCom ImageLayerCom, *PImageLayerCom;
struct ImageLayerCom { /* PlaceHolder Structure */
};
typedef struct ImageLevelInfo ImageLevelInfo, *PImageLevelInfo;
struct ImageLevelInfo { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};
typedef struct ImageSkeleton ImageSkeleton, *PImageSkeleton;
struct ImageSkeleton { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[16];
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined1 pad_0x38[8];
    undefined8 field_0x40;
};
typedef struct ImageTileCache ImageTileCache, *PImageTileCache;
struct ImageTileCache { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
};
typedef struct ImagingDevice ImagingDevice, *PImagingDevice;
struct ImagingDevice { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct ImagingEngine ImagingEngine, *PImagingEngine;
struct ImagingEngine { /* PlaceHolder Class Structure */
};
typedef struct IMouseClickEventReceiver IMouseClickEventReceiver, *PIMouseClickEventReceiver;
struct IMouseClickEventReceiver { /* PlaceHolder Structure */
};
typedef struct INodeArray INodeArray, *PINodeArray;
struct INodeArray { /* PlaceHolder Structure */
};
typedef struct INodeEventReceiver INodeEventReceiver, *PINodeEventReceiver;
typedef struct INodeEventReceiver_vtbl INodeEventReceiver_vtbl, *PINodeEventReceiver_vtbl;
struct INodeEventReceiver { /* PlaceHolder Structure */
    struct INodeEventReceiver_vtbl *vftable;
};
struct INodeEventReceiver_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
};
typedef enum InstructionSet {
} InstructionSet;
typedef struct IProgressCallback IProgressCallback, *PIProgressCallback;
struct IProgressCallback { /* PlaceHolder Structure */
};
typedef struct IProgressCallbackNative IProgressCallbackNative, *PIProgressCallbackNative;
struct IProgressCallbackNative { /* PlaceHolder Structure */
};
typedef struct IShader IShader, *PIShader;
struct IShader { /* PlaceHolder Structure */
};
typedef struct ISystemImageReader ISystemImageReader, *PISystemImageReader;
struct ISystemImageReader { /* PlaceHolder Structure */
};
typedef struct ISystemImageWriter ISystemImageWriter, *PISystemImageWriter;
struct ISystemImageWriter { /* PlaceHolder Structure */
};
typedef struct ITransformEffect ITransformEffect, *PITransformEffect;
struct ITransformEffect { /* PlaceHolder Structure */
};
typedef struct IUIElement IUIElement, *PIUIElement;
struct IUIElement { /* PlaceHolder Structure */
};
typedef struct IUIInfoCollection IUIInfoCollection, *PIUIInfoCollection;
struct IUIInfoCollection { /* PlaceHolder Structure */
};
typedef struct IUIInfoCollectionNative IUIInfoCollectionNative, *PIUIInfoCollectionNative;
struct IUIInfoCollectionNative { /* PlaceHolder Structure */
    IUIInfoCollectionNative() {} template <typename A> IUIInfoCollectionNative(A) {}
};
typedef struct IVertexBuffer IVertexBuffer, *PIVertexBuffer;
struct IVertexBuffer { /* PlaceHolder Structure */
};
typedef struct IView IView, *PIView;
struct IView { /* PlaceHolder Structure */
};
typedef struct IViewCallback IViewCallback, *PIViewCallback;
struct IViewCallback { /* PlaceHolder Structure */
};
typedef struct IViewCallbackNative IViewCallbackNative, *PIViewCallbackNative;
struct IViewCallbackNative { /* PlaceHolder Structure */
};
typedef struct IWICFormatConverter IWICFormatConverter, *PIWICFormatConverter;
struct IWICFormatConverter { /* PlaceHolder Structure */
};
typedef struct LargeMultiResImage LargeMultiResImage, *PLargeMultiResImage;
struct LargeMultiResImage { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined1 pad_0x30[16];
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
};
typedef struct Layer Layer, *PLayer;
struct Layer { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
};
typedef struct LayerMap LayerMap, *PLayerMap;
struct LayerMap { /* PlaceHolder Structure */
};
typedef struct LayerToCom LayerToCom, *PLayerToCom;
typedef struct LayerToCom_vtbl LayerToCom_vtbl, *PLayerToCom_vtbl;
struct LayerToCom { /* PlaceHolder Structure */
    struct LayerToCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;

    undefined8 field_0x4;};
struct LayerToCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetInputNode;
    void *SetInputNode;
    void *GetOutputNode;
    void *GetBlendNode;
    void *SetBlendNode;
    void *CreateDefaultBlendNode;
    void *GetMaskNode;
    void *SetMaskNode;
    void *GetMaskTransformEffect;
    void *GetTransformEffect;
    void *GetVisible;
    void *SetVisible;
    void *Advise;
    void *Unadvise;
    void *_vector_deleting_destructor_;
};
typedef struct LayerToNative LayerToNative, *PLayerToNative;
typedef struct LayerToNative_vtbl LayerToNative_vtbl, *PLayerToNative_vtbl;
struct LayerToNative { /* PlaceHolder Structure */
    struct LayerToNative_vtbl *vftable;
};
struct LayerToNative_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputNode;
    void *SetInputNode;
    void *GetOutputNode;
    void *GetBlendNode;
    void *SetBlendNode;
    void *CreateDefaultBlendNode;
    void *GetMaskNode;
    void *SetMaskNode;
    void *GetMaskTransformEffect;
    void *GetTransformEffect;
    void *IsVisible;
    void *SetVisible;
    void *Unadvise;
    void *Unadvise_0x44;
    void *_scalar_deleting_destructor_;
    void *__o__purecall_0x4c;
};
typedef struct LockableObject LockableObject, *PLockableObject;
struct LockableObject { /* PlaceHolder Structure */
};
/* dup: typedef LONG (*PTOP_LEVEL_EXCEPTION_FILTER)(struct _EXCEPTION_POINTERS *); */
/* dup: typedef LRESULT (*WNDPROC)(HWND, UINT, WPARAM, LPARAM); */
typedef struct LValue LValue, *PLValue;
struct LValue { /* PlaceHolder Structure */
};
typedef struct MapEntry MapEntry, *PMapEntry;
struct MapEntry { /* PlaceHolder Structure */
};
typedef struct MemoryBlock MemoryBlock, *PMemoryBlock;
struct MemoryBlock { /* PlaceHolder Structure */
};
typedef struct MemoryHandle MemoryHandle, *PMemoryHandle;
struct MemoryHandle { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};
typedef struct MemoryManager MemoryManager, *PMemoryManager;
typedef struct MemoryManager_vtbl MemoryManager_vtbl, *PMemoryManager_vtbl;
struct MemoryManager { /* PlaceHolder Structure */
    struct MemoryManager_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined1 pad_0x10[16];
    undefined8 field_0x20;
    undefined8 field_0x28;
};
struct MemoryManager_vtbl {
    void *_scalar_deleting_destructor_;
    void *ReleaseUnlockedBlockSize;
    void *__o__purecall;
    void *__o__purecall_0xc;
    void *__o__purecall_0x10;
    void *Print;
    void *Lock;
    void *Unlock;
};
typedef struct MemoryMappedFilePointer MemoryMappedFilePointer, *PMemoryMappedFilePointer;
struct MemoryMappedFilePointer { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct MemoryMappedPointerInfo MemoryMappedPointerInfo, *PMemoryMappedPointerInfo;
struct MemoryMappedPointerInfo { /* PlaceHolder Structure */
};
typedef enum Mode {
} Mode;
/* dup: typedef BOOL (*MONITORENUMPROC)(HMONITOR, HDC, LPRECT, LPARAM); */
typedef struct MonitorInfo MonitorInfo, *PMonitorInfo;
struct MonitorInfo { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};
typedef struct MonitorMap MonitorMap, *PMonitorMap;
struct MonitorMap { /* PlaceHolder Structure */
};
typedef enum MouseClickType {
} MouseClickType;
typedef struct MouseClickUIEffect MouseClickUIEffect, *PMouseClickUIEffect;
struct MouseClickUIEffect { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[104];
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
};
typedef struct MouseClickUIEffectCom MouseClickUIEffectCom, *PMouseClickUIEffectCom;
struct MouseClickUIEffectCom { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct MouseDragUIEffect MouseDragUIEffect, *PMouseDragUIEffect;
struct MouseDragUIEffect { /* PlaceHolder Structure */
    undefined1 pad_0x0[24];
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[96];
    undefined8 field_0x88;
    undefined1 pad_0x90[16];
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined8 field_0xb0;
};
typedef struct MouseDragUIEffectCom MouseDragUIEffectCom, *PMouseDragUIEffectCom;
typedef struct MouseDragUIEffectCom_vtbl MouseDragUIEffectCom_vtbl, *PMouseDragUIEffectCom_vtbl;
struct MouseDragUIEffectCom { /* PlaceHolder Structure */
    struct MouseDragUIEffectCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[24];
    undefined8 field_0x30;

    undefined8 field_0x4;};
struct MouseDragUIEffectCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *ForwardMessage;
    void *SetEffectNodeInstanceId;
    void *GetEffectNodeInstanceId;
    void *SetUnhandledMouseCursor;
    void *GetUnhandledMouseCursor;
    void *Advise;
    void *Unadvise;
    void *SetMouseCursor;
    void *GetMouseCursor;
    void *SetRect;
    void *GetRect;
    void *SetStrokeColor;
    void *GetStrokeColor;
    void *SetFillColor;
    void *GetFillColor;
};
typedef struct MultiCurveLayer MultiCurveLayer, *PMultiCurveLayer;
struct MultiCurveLayer { /* PlaceHolder Structure */
    undefined1 pad_0x0[80];
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
};
typedef struct MultiCurveLayerCom MultiCurveLayerCom, *PMultiCurveLayerCom;
struct MultiCurveLayerCom { /* PlaceHolder Structure */
};
typedef struct MultiThreadedObject MultiThreadedObject, *PMultiThreadedObject;
typedef struct MultiThreadedObject_vtbl MultiThreadedObject_vtbl, *PMultiThreadedObject_vtbl;
struct MultiThreadedObject { /* PlaceHolder Structure */
    struct MultiThreadedObject_vtbl *vftable;
};
struct MultiThreadedObject_vtbl {
    void *_scalar_deleting_destructor_;
    void *Print;
    void *Print_0x8;
    void *Print_0xc;
    void *Print_0x10;
};
typedef enum NativeInterfaceId {
} NativeInterfaceId;
typedef struct NativeMapEntry NativeMapEntry, *PNativeMapEntry;
struct NativeMapEntry { /* PlaceHolder Structure */
};
typedef struct NativeObject_ImagingEngine_ApplyCurveEffect_Base_RefCountBase NativeObject_ImagingEngine_ApplyCurveEffect_Base_RefCountBase, *PNativeObject_ImagingEngine_ApplyCurveEffect_Base_RefCountBase;
struct NativeObject_ImagingEngine_ApplyCurveEffect_Base_RefCountBase { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined8 field_0x18;
};
typedef struct NativeObject_ImagingEngine_BlendEffect_Base_RefCountBase NativeObject_ImagingEngine_BlendEffect_Base_RefCountBase, *PNativeObject_ImagingEngine_BlendEffect_Base_RefCountBase;
struct NativeObject_ImagingEngine_BlendEffect_Base_RefCountBase { /* PlaceHolder Structure */
    undefined1 pad_0x0[128];
    undefined8 field_0x80;
    undefined8 field_0x88;
};
typedef struct NativeObject_ImagingEngine_BridgeEffect_Base_RefCountBase NativeObject_ImagingEngine_BridgeEffect_Base_RefCountBase, *PNativeObject_ImagingEngine_BridgeEffect_Base_RefCountBase;
struct NativeObject_ImagingEngine_BridgeEffect_Base_RefCountBase { /* PlaceHolder Structure */
    undefined1 pad_0x0[120];
    undefined8 field_0x78;
    undefined8 field_0x80;
};
typedef struct NativeObject_ImagingEngine_BufferSource_Base_RefCountBase NativeObject_ImagingEngine_BufferSource_Base_RefCountBase, *PNativeObject_ImagingEngine_BufferSource_Base_RefCountBase;
struct NativeObject_ImagingEngine_BufferSource_Base_RefCountBase { /* PlaceHolder Structure */
    undefined1 pad_0x0[24];
    undefined8 field_0x18;
    undefined8 field_0x20;
};
typedef struct NativeObject_ImagingEngine_BufferView_Base_RefCountBase NativeObject_ImagingEngine_BufferView_Base_RefCountBase, *PNativeObject_ImagingEngine_BufferView_Base_RefCountBase;
struct NativeObject_ImagingEngine_BufferView_Base_RefCountBase { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct NativeObject_ImagingEngine_ChannelMixerEffect_Base_RefCountBase NativeObject_ImagingEngine_ChannelMixerEffect_Base_RefCountBase, *PNativeObject_ImagingEngine_ChannelMixerEffect_Base_RefCountBase;
struct NativeObject_ImagingEngine_ChannelMixerEffect_Base_RefCountBase { /* PlaceHolder Structure */
    undefined1 pad_0x0[80];
    undefined8 field_0x50;
    undefined8 field_0x58;
};
typedef struct NativeObject_ImagingEngine_CollectionLayer_Base_RefCountBase NativeObject_ImagingEngine_CollectionLayer_Base_RefCountBase, *PNativeObject_ImagingEngine_CollectionLayer_Base_RefCountBase;
struct NativeObject_ImagingEngine_CollectionLayer_Base_RefCountBase { /* PlaceHolder Structure */
    undefined1 pad_0x0[80];
    undefined8 field_0x50;
};
typedef struct NativeObject_ImagingEngine_ColorExposureEffect_Base_RefCountBase NativeObject_ImagingEngine_ColorExposureEffect_Base_RefCountBase, *PNativeObject_ImagingEngine_ColorExposureEffect_Base_RefCountBase;
struct NativeObject_ImagingEngine_ColorExposureEffect_Base_RefCountBase { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    NativeObject_ImagingEngine_ColorExposureEffect_Base_RefCountBase() {} template <typename A> NativeObject_ImagingEngine_ColorExposureEffect_Base_RefCountBase(A) {}
};
typedef struct NativeObject_ImagingEngine_ColorFillEffect_Base_RefCountBase NativeObject_ImagingEngine_ColorFillEffect_Base_RefCountBase, *PNativeObject_ImagingEngine_ColorFillEffect_Base_RefCountBase;
struct NativeObject_ImagingEngine_ColorFillEffect_Base_RefCountBase { /* PlaceHolder Structure */
    undefined1 pad_0x0[40];
    undefined8 field_0x28;
};
typedef struct NativeObject_ImagingEngine_ColorManagementEffect_Base_RefCountBase NativeObject_ImagingEngine_ColorManagementEffect_Base_RefCountBase, *PNativeObject_ImagingEngine_ColorManagementEffect_Base_RefCountBase;
struct NativeObject_ImagingEngine_ColorManagementEffect_Base_RefCountBase { /* PlaceHolder Structure */
    undefined1 pad_0x0[5264];
    undefined8 field_0x1490;
    undefined8 field_0x1498;
};
typedef struct NativeObject_ImagingEngine_ColorTemperatureEffect_Base_RefCountBase NativeObject_ImagingEngine_ColorTemperatureEffect_Base_RefCountBase, *PNativeObject_ImagingEngine_ColorTemperatureEffect_Base_RefCountBase;
struct NativeObject_ImagingEngine_ColorTemperatureEffect_Base_RefCountBase { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    NativeObject_ImagingEngine_ColorTemperatureEffect_Base_RefCountBase() {} template <typename A> NativeObject_ImagingEngine_ColorTemperatureEffect_Base_RefCountBase(A) {}
};
typedef struct NativeObject_ImagingEngine_ColorTemperatureLayer_Base_RefCountBase NativeObject_ImagingEngine_ColorTemperatureLayer_Base_RefCountBase, *PNativeObject_ImagingEngine_ColorTemperatureLayer_Base_RefCountBase;
struct NativeObject_ImagingEngine_ColorTemperatureLayer_Base_RefCountBase { /* PlaceHolder Structure */
    undefined1 pad_0x0[88];
    undefined8 field_0x58;
};
typedef struct NativeObject_ImagingEngine_ContrastEffect_Base_RefCountBase NativeObject_ImagingEngine_ContrastEffect_Base_RefCountBase, *PNativeObject_ImagingEngine_ContrastEffect_Base_RefCountBase;
struct NativeObject_ImagingEngine_ContrastEffect_Base_RefCountBase { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    NativeObject_ImagingEngine_ContrastEffect_Base_RefCountBase() {} template <typename A> NativeObject_ImagingEngine_ContrastEffect_Base_RefCountBase(A) {}
};
typedef struct NativeObject_ImagingEngine_CropEffect_Base_RefCountBase NativeObject_ImagingEngine_CropEffect_Base_RefCountBase, *PNativeObject_ImagingEngine_CropEffect_Base_RefCountBase;
struct NativeObject_ImagingEngine_CropEffect_Base_RefCountBase { /* PlaceHolder Structure */
    undefined1 pad_0x0[32];
    undefined8 field_0x20;
    undefined8 field_0x28;
};
typedef struct NativeObject_ImagingEngine_CropUIEffect_Base_RefCountBase NativeObject_ImagingEngine_CropUIEffect_Base_RefCountBase, *PNativeObject_ImagingEngine_CropUIEffect_Base_RefCountBase;
struct NativeObject_ImagingEngine_CropUIEffect_Base_RefCountBase { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined1 pad_0x18[184];
    undefined8 field_0xd0;
    undefined8 field_0xd8;
};
typedef struct NativeObject_ImagingEngine_CurveEffect_Base_RefCountBase NativeObject_ImagingEngine_CurveEffect_Base_RefCountBase, *PNativeObject_ImagingEngine_CurveEffect_Base_RefCountBase;
struct NativeObject_ImagingEngine_CurveEffect_Base_RefCountBase { /* PlaceHolder Structure */
    undefined1 pad_0x0[200];
    undefined8 field_0xc8;
    undefined8 field_0xd0;
};
typedef struct NativeObject_ImagingEngine_CurveSourceEffect_Base_RefCountBase NativeObject_ImagingEngine_CurveSourceEffect_Base_RefCountBase, *PNativeObject_ImagingEngine_CurveSourceEffect_Base_RefCountBase;
struct NativeObject_ImagingEngine_CurveSourceEffect_Base_RefCountBase { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined8 field_0x18;
};
typedef struct NativeObject_ImagingEngine_DisplayColorManagementEffect_Base_RefCountBase NativeObject_ImagingEngine_DisplayColorManagementEffect_Base_RefCountBase, *PNativeObject_ImagingEngine_DisplayColorManagementEffect_Base_RefCountBase;
struct NativeObject_ImagingEngine_DisplayColorManagementEffect_Base_RefCountBase { /* PlaceHolder Structure */
    undefined1 pad_0x0[40];
    undefined8 field_0x28;
    undefined8 field_0x30;
};
typedef struct NativeObject_ImagingEngine_EffectLayer_Base_RefCountBase NativeObject_ImagingEngine_EffectLayer_Base_RefCountBase, *PNativeObject_ImagingEngine_EffectLayer_Base_RefCountBase;
struct NativeObject_ImagingEngine_EffectLayer_Base_RefCountBase { /* PlaceHolder Structure */
    undefined1 pad_0x0[88];
    undefined8 field_0x58;
    undefined8 field_0x60;
};
typedef struct NativeObject_ImagingEngine_Engine_Base_RefCountBaseSingleton_ImagingEngine_Engine NativeObject_ImagingEngine_Engine_Base_RefCountBaseSingleton_ImagingEngine_Engine, *PNativeObject_ImagingEngine_Engine_Base_RefCountBaseSingleton_ImagingEngine_Engine;
struct NativeObject_ImagingEngine_Engine_Base_RefCountBaseSingleton_ImagingEngine_Engine { /* PlaceHolder Structure */
    undefined1 pad_0x0[112];
    undefined8 field_0x70;
    undefined8 field_0x78;
};
typedef struct NativeObject_ImagingEngine_ExposureEffect_Base_RefCountBase NativeObject_ImagingEngine_ExposureEffect_Base_RefCountBase, *PNativeObject_ImagingEngine_ExposureEffect_Base_RefCountBase;
struct NativeObject_ImagingEngine_ExposureEffect_Base_RefCountBase { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    NativeObject_ImagingEngine_ExposureEffect_Base_RefCountBase() {} template <typename A> NativeObject_ImagingEngine_ExposureEffect_Base_RefCountBase(A) {}
};
typedef struct NativeObject_ImagingEngine_ExposureLayer_Base_RefCountBase NativeObject_ImagingEngine_ExposureLayer_Base_RefCountBase, *PNativeObject_ImagingEngine_ExposureLayer_Base_RefCountBase;
struct NativeObject_ImagingEngine_ExposureLayer_Base_RefCountBase { /* PlaceHolder Structure */
    undefined1 pad_0x0[88];
    undefined8 field_0x58;
};
typedef struct NativeObject_ImagingEngine_GaussianBlurEffect_Base_RefCountBase NativeObject_ImagingEngine_GaussianBlurEffect_Base_RefCountBase, *PNativeObject_ImagingEngine_GaussianBlurEffect_Base_RefCountBase;
struct NativeObject_ImagingEngine_GaussianBlurEffect_Base_RefCountBase { /* PlaceHolder Structure */
};
typedef struct NativeObject_ImagingEngine_Histogram_Base_RefCountBase NativeObject_ImagingEngine_Histogram_Base_RefCountBase, *PNativeObject_ImagingEngine_Histogram_Base_RefCountBase;
struct NativeObject_ImagingEngine_Histogram_Base_RefCountBase { /* PlaceHolder Structure */
    undefined1 pad_0x0[120];
    undefined8 field_0x78;
    undefined8 field_0x80;
};
typedef struct NativeObject_ImagingEngine_ImageBuffer_Base_RefCountBase NativeObject_ImagingEngine_ImageBuffer_Base_RefCountBase, *PNativeObject_ImagingEngine_ImageBuffer_Base_RefCountBase;
struct NativeObject_ImagingEngine_ImageBuffer_Base_RefCountBase { /* PlaceHolder Structure */
    undefined1 pad_0x0[40];
    undefined8 field_0x28;
    undefined8 field_0x30;
};
typedef struct NativeObject_ImagingEngine_ImageCache_Base_RefCountBase NativeObject_ImagingEngine_ImageCache_Base_RefCountBase, *PNativeObject_ImagingEngine_ImageCache_Base_RefCountBase;
struct NativeObject_ImagingEngine_ImageCache_Base_RefCountBase { /* PlaceHolder Structure */
    undefined1 pad_0x0[40];
    undefined8 field_0x28;
    undefined8 field_0x30;
};
typedef struct NativeObject_ImagingEngine_ImageEffect_Base_RefCountBase NativeObject_ImagingEngine_ImageEffect_Base_RefCountBase, *PNativeObject_ImagingEngine_ImageEffect_Base_RefCountBase;
struct NativeObject_ImagingEngine_ImageEffect_Base_RefCountBase { /* PlaceHolder Structure */
    undefined1 pad_0x0[32];
    undefined8 field_0x20;
    undefined8 field_0x28;
};
typedef struct NativeObject_ImagingEngine_ImageLayer_Base_RefCountBase NativeObject_ImagingEngine_ImageLayer_Base_RefCountBase, *PNativeObject_ImagingEngine_ImageLayer_Base_RefCountBase;
struct NativeObject_ImagingEngine_ImageLayer_Base_RefCountBase { /* PlaceHolder Structure */
    undefined1 pad_0x0[88];
    undefined8 field_0x58;
};
typedef struct NativeObject_ImagingEngine_MouseClickUIEffect_Base_RefCountBase NativeObject_ImagingEngine_MouseClickUIEffect_Base_RefCountBase, *PNativeObject_ImagingEngine_MouseClickUIEffect_Base_RefCountBase;
struct NativeObject_ImagingEngine_MouseClickUIEffect_Base_RefCountBase { /* PlaceHolder Structure */
};
typedef struct NativeObject_ImagingEngine_MouseDragUIEffect_Base_RefCountBase NativeObject_ImagingEngine_MouseDragUIEffect_Base_RefCountBase, *PNativeObject_ImagingEngine_MouseDragUIEffect_Base_RefCountBase;
struct NativeObject_ImagingEngine_MouseDragUIEffect_Base_RefCountBase { /* PlaceHolder Structure */
};
typedef struct NativeObject_ImagingEngine_MultiCurveLayer_Base_RefCountBase NativeObject_ImagingEngine_MultiCurveLayer_Base_RefCountBase, *PNativeObject_ImagingEngine_MultiCurveLayer_Base_RefCountBase;
struct NativeObject_ImagingEngine_MultiCurveLayer_Base_RefCountBase { /* PlaceHolder Structure */
};
typedef struct NativeObject_ImagingEngine_Node_Base_RefCountBase NativeObject_ImagingEngine_Node_Base_RefCountBase, *PNativeObject_ImagingEngine_Node_Base_RefCountBase;
struct NativeObject_ImagingEngine_Node_Base_RefCountBase { /* PlaceHolder Structure */
};
typedef struct NativeObject_ImagingEngine_NoOpEffect_Base_RefCountBase NativeObject_ImagingEngine_NoOpEffect_Base_RefCountBase, *PNativeObject_ImagingEngine_NoOpEffect_Base_RefCountBase;
struct NativeObject_ImagingEngine_NoOpEffect_Base_RefCountBase { /* PlaceHolder Structure */
};
typedef struct NativeObject_ImagingEngine_RedEyeFixEffect_Base_RefCountBase NativeObject_ImagingEngine_RedEyeFixEffect_Base_RefCountBase, *PNativeObject_ImagingEngine_RedEyeFixEffect_Base_RefCountBase;
struct NativeObject_ImagingEngine_RedEyeFixEffect_Base_RefCountBase { /* PlaceHolder Structure */
    undefined1 pad_0x0[80];
    undefined8 field_0x50;
    undefined8 field_0x58;
};
typedef struct NativeObject_ImagingEngine_RedEyeLayer_Base_RefCountBase NativeObject_ImagingEngine_RedEyeLayer_Base_RefCountBase, *PNativeObject_ImagingEngine_RedEyeLayer_Base_RefCountBase;
struct NativeObject_ImagingEngine_RedEyeLayer_Base_RefCountBase { /* PlaceHolder Structure */
    undefined1 pad_0x0[96];
    undefined8 field_0x60;
    undefined8 field_0x68;
};
typedef struct NativeObject_ImagingEngine_RedEyeMaskEffect_Base_RefCountBase NativeObject_ImagingEngine_RedEyeMaskEffect_Base_RefCountBase, *PNativeObject_ImagingEngine_RedEyeMaskEffect_Base_RefCountBase;
struct NativeObject_ImagingEngine_RedEyeMaskEffect_Base_RefCountBase { /* PlaceHolder Structure */
};
typedef struct NativeObject_ImagingEngine_SaturationEffect_Base_RefCountBase NativeObject_ImagingEngine_SaturationEffect_Base_RefCountBase, *PNativeObject_ImagingEngine_SaturationEffect_Base_RefCountBase;
struct NativeObject_ImagingEngine_SaturationEffect_Base_RefCountBase { /* PlaceHolder Structure */
    undefined1 pad_0x0[2072];
    undefined8 field_0x818;
    undefined8 field_0x820;
};
typedef struct NativeObject_ImagingEngine_SaveView_Base_RefCountBase NativeObject_ImagingEngine_SaveView_Base_RefCountBase, *PNativeObject_ImagingEngine_SaveView_Base_RefCountBase;
struct NativeObject_ImagingEngine_SaveView_Base_RefCountBase { /* PlaceHolder Structure */
};
typedef struct NativeObject_ImagingEngine_Shader_Base_RefCountBase NativeObject_ImagingEngine_Shader_Base_RefCountBase, *PNativeObject_ImagingEngine_Shader_Base_RefCountBase;
struct NativeObject_ImagingEngine_Shader_Base_RefCountBase { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct NativeObject_ImagingEngine_SystemImageReader_Base_RefCountBase NativeObject_ImagingEngine_SystemImageReader_Base_RefCountBase, *PNativeObject_ImagingEngine_SystemImageReader_Base_RefCountBase;
struct NativeObject_ImagingEngine_SystemImageReader_Base_RefCountBase { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct NativeObject_ImagingEngine_SystemImageWriter_Base_RefCountBase NativeObject_ImagingEngine_SystemImageWriter_Base_RefCountBase, *PNativeObject_ImagingEngine_SystemImageWriter_Base_RefCountBase;
struct NativeObject_ImagingEngine_SystemImageWriter_Base_RefCountBase { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct NativeObject_ImagingEngine_TransformEffect_Base_RefCountBase NativeObject_ImagingEngine_TransformEffect_Base_RefCountBase, *PNativeObject_ImagingEngine_TransformEffect_Base_RefCountBase;
struct NativeObject_ImagingEngine_TransformEffect_Base_RefCountBase { /* PlaceHolder Structure */
    undefined1 pad_0x0[128];
    undefined8 field_0x80;
    undefined8 field_0x88;
};
typedef struct NativeObject_ImagingEngine_UIDisplayView_Base_RefCountBase NativeObject_ImagingEngine_UIDisplayView_Base_RefCountBase, *PNativeObject_ImagingEngine_UIDisplayView_Base_RefCountBase;
struct NativeObject_ImagingEngine_UIDisplayView_Base_RefCountBase { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[424];
    undefined8 field_0x1b8;
    undefined8 field_0x1c0;
};
typedef struct NativeObject_ImagingEngine_UIDisplayView_RenderView_Base_RefCountBase NativeObject_ImagingEngine_UIDisplayView_RenderView_Base_RefCountBase, *PNativeObject_ImagingEngine_UIDisplayView_RenderView_Base_RefCountBase;
struct NativeObject_ImagingEngine_UIDisplayView_RenderView_Base_RefCountBase { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct NativeObject_ImagingEngine_UIInfoCollection_Base_RefCountBase NativeObject_ImagingEngine_UIInfoCollection_Base_RefCountBase, *PNativeObject_ImagingEngine_UIInfoCollection_Base_RefCountBase;
struct NativeObject_ImagingEngine_UIInfoCollection_Base_RefCountBase { /* PlaceHolder Structure */
};
typedef struct NativeObject_ImagingEngine_UnsharpMaskLayer_Base_RefCountBase NativeObject_ImagingEngine_UnsharpMaskLayer_Base_RefCountBase, *PNativeObject_ImagingEngine_UnsharpMaskLayer_Base_RefCountBase;
struct NativeObject_ImagingEngine_UnsharpMaskLayer_Base_RefCountBase { /* PlaceHolder Structure */
    undefined1 pad_0x0[104];
    undefined8 field_0x68;
    undefined8 field_0x70;
};
typedef struct NativeObject_ImagingEngine_UnsharpMaskMiscEffect_Base_RefCountBase NativeObject_ImagingEngine_UnsharpMaskMiscEffect_Base_RefCountBase, *PNativeObject_ImagingEngine_UnsharpMaskMiscEffect_Base_RefCountBase;
struct NativeObject_ImagingEngine_UnsharpMaskMiscEffect_Base_RefCountBase { /* PlaceHolder Structure */
    undefined1 pad_0x0[24];
    undefined8 field_0x18;
    undefined8 field_0x20;
};
typedef struct NativeObject_ImagingEngine_VertexBuffer_Base_RefCountBase NativeObject_ImagingEngine_VertexBuffer_Base_RefCountBase, *PNativeObject_ImagingEngine_VertexBuffer_Base_RefCountBase;
struct NativeObject_ImagingEngine_VertexBuffer_Base_RefCountBase { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct NodeArray NodeArray, *PNodeArray;
typedef struct NodeArray_vtbl NodeArray_vtbl, *PNodeArray_vtbl;
struct NodeArray { /* PlaceHolder Structure */
    struct NodeArray_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;

    undefined8 field_0x4;};
struct NodeArray_vtbl {
    void *GetReceiver;
    void *operator__;
    void *_scalar_deleting_destructor_;
};
typedef struct NodeInLayerPtrRef NodeInLayerPtrRef, *PNodeInLayerPtrRef;
struct NodeInLayerPtrRef { /* PlaceHolder Structure */
};
typedef struct NodeMap NodeMap, *PNodeMap;
struct NodeMap { /* PlaceHolder Structure */
};
typedef struct NodeRenderCallbackInfo NodeRenderCallbackInfo, *PNodeRenderCallbackInfo;
struct NodeRenderCallbackInfo { /* PlaceHolder Structure */
};
typedef struct NodeToCom NodeToCom, *PNodeToCom;
typedef struct NodeToCom_vtbl NodeToCom_vtbl, *PNodeToCom_vtbl;
struct NodeToCom { /* PlaceHolder Structure */
    struct NodeToCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;

    undefined8 field_0x4;};
struct NodeToCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetInputCount;
    void *GetInput;
    void *SetInput;
    void *GetEffect;
    void *GetBounds;
    void *Advise;
    void *Unadvise;
    void *GetInstanceId;
    void *SetUIInfoEnabled;
    void *GetUIInfoEnabled;
    void *_scalar_deleting_destructor_;
};
typedef struct NoImpl_IDirect3DSurface9 NoImpl_IDirect3DSurface9, *PNoImpl_IDirect3DSurface9;
struct NoImpl_IDirect3DSurface9 { /* PlaceHolder Class Structure */
};
typedef struct NoOpEffect NoOpEffect, *PNoOpEffect;
struct NoOpEffect { /* PlaceHolder Structure */
};
typedef struct NoOpEffectToCom NoOpEffectToCom, *PNoOpEffectToCom;
typedef struct NoOpEffectToCom_vtbl NoOpEffectToCom_vtbl, *PNoOpEffectToCom_vtbl;
struct NoOpEffectToCom { /* PlaceHolder Structure */
    struct NoOpEffectToCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;

    undefined8 field_0x4;};
struct NoOpEffectToCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
};
typedef struct ObjectLock ObjectLock, *PObjectLock;
struct ObjectLock { /* PlaceHolder Structure */
    ObjectLock() {} template <typename A> ObjectLock(A) {}
};
typedef enum PassThroughMode {
} PassThroughMode;
typedef CHAR *PCNZCH;
typedef struct PerThreadSuspensionRecord PerThreadSuspensionRecord, *PPerThreadSuspensionRecord;
struct PerThreadSuspensionRecord { /* PlaceHolder Structure */
};
typedef struct PixelABGR16 PixelABGR16, *PPixelABGR16;
struct PixelABGR16 { /* PlaceHolder Structure */
};
typedef struct PixelABGR32F PixelABGR32F, *PPixelABGR32F;
struct PixelABGR32F { /* PlaceHolder Structure */
    operator unsigned long long() const { return 0; }
    template <typename T> operator T*() const { return 0; }
};
typedef struct PixelARGB8 PixelARGB8, *PPixelARGB8;
struct PixelARGB8 { /* PlaceHolder Structure */
    PixelARGB8() {} template <typename A> PixelARGB8(A) {}
    operator unsigned long long() const { return 0; }
    template <typename T> operator T*() const { return 0; }
};
typedef struct PixelBuffer PixelBuffer, *PPixelBuffer;
struct PixelBuffer { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};
typedef struct PixelBufferHandle PixelBufferHandle, *PPixelBufferHandle;
struct PixelBufferHandle { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};
typedef struct PixelDataInfo PixelDataInfo, *PPixelDataInfo;
struct PixelDataInfo { /* PlaceHolder Structure */
};
typedef enum PixelFormat {
} PixelFormat;
typedef struct PixelFormatInfo PixelFormatInfo, *PPixelFormatInfo;
struct PixelFormatInfo { /* PlaceHolder Structure */
};
typedef struct PointT_ImagingEngine_IntegerTypes PointT_ImagingEngine_IntegerTypes, *PPointT_ImagingEngine_IntegerTypes;
struct PointT_ImagingEngine_IntegerTypes { /* PlaceHolder Structure */
};
typedef struct PointT_struct_ImagingEngine_IntegerTypes PointT_struct_ImagingEngine_IntegerTypes, *PPointT_struct_ImagingEngine_IntegerTypes;
struct PointT_struct_ImagingEngine_IntegerTypes { /* PlaceHolder Structure */
};
typedef struct PositionTexturedVertexN_1 PositionTexturedVertexN_1, *PPositionTexturedVertexN_1;
struct PositionTexturedVertexN_1 { /* PlaceHolder Structure */
};
typedef enum PreferredBufferLocation {
} PreferredBufferLocation;
typedef struct ProgressCallbackToNative ProgressCallbackToNative, *PProgressCallbackToNative;
typedef struct ProgressCallbackToNative_vtbl ProgressCallbackToNative_vtbl, *PProgressCallbackToNative_vtbl;
struct ProgressCallbackToNative { /* PlaceHolder Structure */
    struct ProgressCallbackToNative_vtbl *vftable;
};
struct ProgressCallbackToNative_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *PercentComplete;
    void *_scalar_deleting_destructor_;
    void *__o__purecall_0x18;
};
typedef struct Ptr_RGNDATA Ptr_RGNDATA, *PPtr_RGNDATA;
struct Ptr_RGNDATA { /* PlaceHolder Structure */
};
typedef struct Ptr_class_ImagingEngine_DXVertexBuffer Ptr_class_ImagingEngine_DXVertexBuffer, *PPtr_class_ImagingEngine_DXVertexBuffer;
struct Ptr_class_ImagingEngine_DXVertexBuffer { /* PlaceHolder Structure */
};
typedef struct Ptr_ImagingEngine_CachedBitmapSource Ptr_ImagingEngine_CachedBitmapSource, *PPtr_ImagingEngine_CachedBitmapSource;
struct Ptr_ImagingEngine_CachedBitmapSource { /* PlaceHolder Structure */
};
typedef struct Ptr_ImagingEngine_ColorProfileManager Ptr_ImagingEngine_ColorProfileManager, *PPtr_ImagingEngine_ColorProfileManager;
struct Ptr_ImagingEngine_ColorProfileManager { /* PlaceHolder Structure */
};
typedef struct Ptr_ImagingEngine_ColorProfileSRGB Ptr_ImagingEngine_ColorProfileSRGB, *PPtr_ImagingEngine_ColorProfileSRGB;
struct Ptr_ImagingEngine_ColorProfileSRGB { /* PlaceHolder Structure */
};
typedef struct Ptr_ImagingEngine_Device Ptr_ImagingEngine_Device, *PPtr_ImagingEngine_Device;
struct Ptr_ImagingEngine_Device { /* PlaceHolder Structure */
};
typedef struct Ptr_ImagingEngine_DXVertexBuffer Ptr_ImagingEngine_DXVertexBuffer, *PPtr_ImagingEngine_DXVertexBuffer;
struct Ptr_ImagingEngine_DXVertexBuffer { /* PlaceHolder Structure */
};
typedef struct Ptr_ImagingEngine_GhostArea Ptr_ImagingEngine_GhostArea, *PPtr_ImagingEngine_GhostArea;
struct Ptr_ImagingEngine_GhostArea { /* PlaceHolder Structure */
};
typedef struct Ptr_ImagingEngine_GrabHandle Ptr_ImagingEngine_GrabHandle, *PPtr_ImagingEngine_GrabHandle;
struct Ptr_ImagingEngine_GrabHandle { /* PlaceHolder Structure */
};
typedef struct Ptr_ImagingEngine_ImagingDevice Ptr_ImagingEngine_ImagingDevice, *PPtr_ImagingEngine_ImagingDevice;
struct Ptr_ImagingEngine_ImagingDevice { /* PlaceHolder Structure */
};
typedef struct Ptr_ImagingEngine_IUIElement Ptr_ImagingEngine_IUIElement, *PPtr_ImagingEngine_IUIElement;
struct Ptr_ImagingEngine_IUIElement { /* PlaceHolder Structure */
};
typedef struct Ptr_ImagingEngine_RectangleHandle Ptr_ImagingEngine_RectangleHandle, *PPtr_ImagingEngine_RectangleHandle;
struct Ptr_ImagingEngine_RectangleHandle { /* PlaceHolder Structure */
};
typedef struct Ptr_ImagingEngine_SimpleColorProfileBytes_scRGB_WCS Ptr_ImagingEngine_SimpleColorProfileBytes_scRGB_WCS, *PPtr_ImagingEngine_SimpleColorProfileBytes_scRGB_WCS;
struct Ptr_ImagingEngine_SimpleColorProfileBytes_scRGB_WCS { /* PlaceHolder Structure */
};
typedef struct Ptr_ImagingEngine_SimpleColorProfileBytes_sRGB_WCS Ptr_ImagingEngine_SimpleColorProfileBytes_sRGB_WCS, *PPtr_ImagingEngine_SimpleColorProfileBytes_sRGB_WCS;
struct Ptr_ImagingEngine_SimpleColorProfileBytes_sRGB_WCS { /* PlaceHolder Structure */
};
typedef struct Ptr_ImagingEngine_ViewContext Ptr_ImagingEngine_ViewContext, *PPtr_ImagingEngine_ViewContext;
struct Ptr_ImagingEngine_ViewContext { /* PlaceHolder Structure */
};
typedef struct Ptr_unsigned_char Ptr_unsigned_char, *PPtr_unsigned_char;
struct Ptr_unsigned_char { /* PlaceHolder Structure */
};
typedef struct PtrArray_double PtrArray_double, *PPtrArray_double;
struct PtrArray_double { /* PlaceHolder Structure */
};
typedef struct PtrArray_float PtrArray_float, *PPtrArray_float;
struct PtrArray_float { /* PlaceHolder Structure */
};
typedef struct PtrArray_ImagingEngine_Engine_DeviceInfo PtrArray_ImagingEngine_Engine_DeviceInfo, *PPtrArray_ImagingEngine_Engine_DeviceInfo;
struct PtrArray_ImagingEngine_Engine_DeviceInfo { /* PlaceHolder Structure */
};
typedef struct PtrArray_ImagingEngine_MultiThreadedObject_ThreadControl PtrArray_ImagingEngine_MultiThreadedObject_ThreadControl, *PPtrArray_ImagingEngine_MultiThreadedObject_ThreadControl;
struct PtrArray_ImagingEngine_MultiThreadedObject_ThreadControl { /* PlaceHolder Structure */
};
typedef struct PtrArray_ImagingEngine_PixelABGR16 PtrArray_ImagingEngine_PixelABGR16, *PPtrArray_ImagingEngine_PixelABGR16;
struct PtrArray_ImagingEngine_PixelABGR16 { /* PlaceHolder Structure */
};
typedef struct PtrArray_ImagingEngine_PixelABGR32F PtrArray_ImagingEngine_PixelABGR32F, *PPtrArray_ImagingEngine_PixelABGR32F;
struct PtrArray_ImagingEngine_PixelABGR32F { /* PlaceHolder Structure */
};
typedef struct PtrArray_ImagingEngine_PixelARGB8 PtrArray_ImagingEngine_PixelARGB8, *PPtrArray_ImagingEngine_PixelARGB8;
struct PtrArray_ImagingEngine_PixelARGB8 { /* PlaceHolder Structure */
};
typedef struct PtrArray_ImagingEngine_RectT_ImagingEngine_IntegerTypes PtrArray_ImagingEngine_RectT_ImagingEngine_IntegerTypes, *PPtrArray_ImagingEngine_RectT_ImagingEngine_IntegerTypes;
struct PtrArray_ImagingEngine_RectT_ImagingEngine_IntegerTypes { /* PlaceHolder Structure */
};
typedef struct PtrArray_ImagingEngine_RenderInputInternal PtrArray_ImagingEngine_RenderInputInternal, *PPtrArray_ImagingEngine_RenderInputInternal;
struct PtrArray_ImagingEngine_RenderInputInternal { /* PlaceHolder Structure */
};
typedef struct PtrArray_ImagingEngine_Tile PtrArray_ImagingEngine_Tile, *PPtrArray_ImagingEngine_Tile;
struct PtrArray_ImagingEngine_Tile { /* PlaceHolder Structure */
};
typedef struct PtrRef_class_ImagingEngine_ImageCache PtrRef_class_ImagingEngine_ImageCache, *PPtrRef_class_ImagingEngine_ImageCache;
struct PtrRef_class_ImagingEngine_ImageCache { /* PlaceHolder Structure */
};
typedef struct PtrRef_class_ImagingEngine_LargeMultiResImage PtrRef_class_ImagingEngine_LargeMultiResImage, *PPtrRef_class_ImagingEngine_LargeMultiResImage;
struct PtrRef_class_ImagingEngine_LargeMultiResImage { /* PlaceHolder Structure */
};
typedef struct PtrRef_class_ImagingEngine_Node PtrRef_class_ImagingEngine_Node, *PPtrRef_class_ImagingEngine_Node;
struct PtrRef_class_ImagingEngine_Node { /* PlaceHolder Structure */
};
typedef struct PtrRef_EngineFactory PtrRef_EngineFactory, *PPtrRef_EngineFactory;
struct PtrRef_EngineFactory { /* PlaceHolder Structure */
};
typedef struct PtrRef_IDirect3DSurface9 PtrRef_IDirect3DSurface9, *PPtrRef_IDirect3DSurface9;
struct PtrRef_IDirect3DSurface9 { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_ApplyCurveEffect PtrRef_ImagingEngine_ApplyCurveEffect, *PPtrRef_ImagingEngine_ApplyCurveEffect;
struct PtrRef_ImagingEngine_ApplyCurveEffect { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_AutoNeutralPointExtractor PtrRef_ImagingEngine_AutoNeutralPointExtractor, *PPtrRef_ImagingEngine_AutoNeutralPointExtractor;
struct PtrRef_ImagingEngine_AutoNeutralPointExtractor { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_BlendEffect PtrRef_ImagingEngine_BlendEffect, *PPtrRef_ImagingEngine_BlendEffect;
struct PtrRef_ImagingEngine_BlendEffect { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_BridgeEffect PtrRef_ImagingEngine_BridgeEffect, *PPtrRef_ImagingEngine_BridgeEffect;
struct PtrRef_ImagingEngine_BridgeEffect { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_BufferSource PtrRef_ImagingEngine_BufferSource, *PPtrRef_ImagingEngine_BufferSource;
struct PtrRef_ImagingEngine_BufferSource { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_BufferSource_const PtrRef_ImagingEngine_BufferSource_const, *PPtrRef_ImagingEngine_BufferSource_const;
struct PtrRef_ImagingEngine_BufferSource_const { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_BufferView PtrRef_ImagingEngine_BufferView, *PPtrRef_ImagingEngine_BufferView;
struct PtrRef_ImagingEngine_BufferView { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_BufferViewCallback PtrRef_ImagingEngine_BufferViewCallback, *PPtrRef_ImagingEngine_BufferViewCallback;
struct PtrRef_ImagingEngine_BufferViewCallback { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_ChannelMixerEffect PtrRef_ImagingEngine_ChannelMixerEffect, *PPtrRef_ImagingEngine_ChannelMixerEffect;
struct PtrRef_ImagingEngine_ChannelMixerEffect { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_CollectionLayer PtrRef_ImagingEngine_CollectionLayer, *PPtrRef_ImagingEngine_CollectionLayer;
struct PtrRef_ImagingEngine_CollectionLayer { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_ColorExposureEffect PtrRef_ImagingEngine_ColorExposureEffect, *PPtrRef_ImagingEngine_ColorExposureEffect;
struct PtrRef_ImagingEngine_ColorExposureEffect { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_ColorFillEffect PtrRef_ImagingEngine_ColorFillEffect, *PPtrRef_ImagingEngine_ColorFillEffect;
struct PtrRef_ImagingEngine_ColorFillEffect { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_ColorManagementEffect PtrRef_ImagingEngine_ColorManagementEffect, *PPtrRef_ImagingEngine_ColorManagementEffect;
struct PtrRef_ImagingEngine_ColorManagementEffect { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_ColorTemperatureEffect PtrRef_ImagingEngine_ColorTemperatureEffect, *PPtrRef_ImagingEngine_ColorTemperatureEffect;
struct PtrRef_ImagingEngine_ColorTemperatureEffect { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_ColorTemperatureLayer PtrRef_ImagingEngine_ColorTemperatureLayer, *PPtrRef_ImagingEngine_ColorTemperatureLayer;
struct PtrRef_ImagingEngine_ColorTemperatureLayer { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_ContrastEffect PtrRef_ImagingEngine_ContrastEffect, *PPtrRef_ImagingEngine_ContrastEffect;
struct PtrRef_ImagingEngine_ContrastEffect { /* PlaceHolder Structure */
    PtrRef_ImagingEngine_ContrastEffect() {} template <typename A> PtrRef_ImagingEngine_ContrastEffect(A) {}
};
typedef struct PtrRef_ImagingEngine_CropEffect PtrRef_ImagingEngine_CropEffect, *PPtrRef_ImagingEngine_CropEffect;
struct PtrRef_ImagingEngine_CropEffect { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_CropUIEffect PtrRef_ImagingEngine_CropUIEffect, *PPtrRef_ImagingEngine_CropUIEffect;
struct PtrRef_ImagingEngine_CropUIEffect { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_CurveEffect PtrRef_ImagingEngine_CurveEffect, *PPtrRef_ImagingEngine_CurveEffect;
struct PtrRef_ImagingEngine_CurveEffect { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_CurveSourceEffect PtrRef_ImagingEngine_CurveSourceEffect, *PPtrRef_ImagingEngine_CurveSourceEffect;
struct PtrRef_ImagingEngine_CurveSourceEffect { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_DisplayCallback PtrRef_ImagingEngine_DisplayCallback, *PPtrRef_ImagingEngine_DisplayCallback;
struct PtrRef_ImagingEngine_DisplayCallback { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_DisplayColorManagementEffect PtrRef_ImagingEngine_DisplayColorManagementEffect, *PPtrRef_ImagingEngine_DisplayColorManagementEffect;
struct PtrRef_ImagingEngine_DisplayColorManagementEffect { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_EffectLayer PtrRef_ImagingEngine_EffectLayer, *PPtrRef_ImagingEngine_EffectLayer;
struct PtrRef_ImagingEngine_EffectLayer { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_Engine PtrRef_ImagingEngine_Engine, *PPtrRef_ImagingEngine_Engine;
struct PtrRef_ImagingEngine_Engine { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_ExposureEffect PtrRef_ImagingEngine_ExposureEffect, *PPtrRef_ImagingEngine_ExposureEffect;
struct PtrRef_ImagingEngine_ExposureEffect { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_ExposureLayer PtrRef_ImagingEngine_ExposureLayer, *PPtrRef_ImagingEngine_ExposureLayer;
struct PtrRef_ImagingEngine_ExposureLayer { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_GaussianBlurEffect PtrRef_ImagingEngine_GaussianBlurEffect, *PPtrRef_ImagingEngine_GaussianBlurEffect;
struct PtrRef_ImagingEngine_GaussianBlurEffect { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_Histogram_HistogramCallback PtrRef_ImagingEngine_Histogram_HistogramCallback, *PPtrRef_ImagingEngine_Histogram_HistogramCallback;
struct PtrRef_ImagingEngine_Histogram_HistogramCallback { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_Histogram PtrRef_ImagingEngine_Histogram, *PPtrRef_ImagingEngine_Histogram;
struct PtrRef_ImagingEngine_Histogram { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_IEffectNative PtrRef_ImagingEngine_IEffectNative, *PPtrRef_ImagingEngine_IEffectNative;
struct PtrRef_ImagingEngine_IEffectNative { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_IEffectNative_const PtrRef_ImagingEngine_IEffectNative_const, *PPtrRef_ImagingEngine_IEffectNative_const;
struct PtrRef_ImagingEngine_IEffectNative_const { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_IHitTestNative PtrRef_ImagingEngine_IHitTestNative, *PPtrRef_ImagingEngine_IHitTestNative;
struct PtrRef_ImagingEngine_IHitTestNative { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_ILayerNative PtrRef_ImagingEngine_ILayerNative, *PPtrRef_ImagingEngine_ILayerNative;
struct PtrRef_ImagingEngine_ILayerNative { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_ILayerNative_const PtrRef_ImagingEngine_ILayerNative_const, *PPtrRef_ImagingEngine_ILayerNative_const;
struct PtrRef_ImagingEngine_ILayerNative_const { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_ImageBuffer PtrRef_ImagingEngine_ImageBuffer, *PPtrRef_ImagingEngine_ImageBuffer;
struct PtrRef_ImagingEngine_ImageBuffer { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_ImageBuffer_const PtrRef_ImagingEngine_ImageBuffer_const, *PPtrRef_ImagingEngine_ImageBuffer_const;
struct PtrRef_ImagingEngine_ImageBuffer_const { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_ImageCache PtrRef_ImagingEngine_ImageCache, *PPtrRef_ImagingEngine_ImageCache;
struct PtrRef_ImagingEngine_ImageCache { /* PlaceHolder Structure */
    PtrRef_ImagingEngine_ImageCache() {} template <typename A> PtrRef_ImagingEngine_ImageCache(A) {}
};
typedef struct PtrRef_ImagingEngine_ImageEffect PtrRef_ImagingEngine_ImageEffect, *PPtrRef_ImagingEngine_ImageEffect;
struct PtrRef_ImagingEngine_ImageEffect { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_ImageLayer PtrRef_ImagingEngine_ImageLayer, *PPtrRef_ImagingEngine_ImageLayer;
struct PtrRef_ImagingEngine_ImageLayer { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_ImageSkeleton PtrRef_ImagingEngine_ImageSkeleton, *PPtrRef_ImagingEngine_ImageSkeleton;
struct PtrRef_ImagingEngine_ImageSkeleton { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_ImageTileCache PtrRef_ImagingEngine_ImageTileCache, *PPtrRef_ImagingEngine_ImageTileCache;
struct PtrRef_ImagingEngine_ImageTileCache { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_INative PtrRef_ImagingEngine_INative, *PPtrRef_ImagingEngine_INative;
struct PtrRef_ImagingEngine_INative { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_IProgressCallbackNative PtrRef_ImagingEngine_IProgressCallbackNative, *PPtrRef_ImagingEngine_IProgressCallbackNative;
struct PtrRef_ImagingEngine_IProgressCallbackNative { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_IViewCallbackNative PtrRef_ImagingEngine_IViewCallbackNative, *PPtrRef_ImagingEngine_IViewCallbackNative;
struct PtrRef_ImagingEngine_IViewCallbackNative { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_LargeMultiResImage PtrRef_ImagingEngine_LargeMultiResImage, *PPtrRef_ImagingEngine_LargeMultiResImage;
struct PtrRef_ImagingEngine_LargeMultiResImage { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_MemoryManager PtrRef_ImagingEngine_MemoryManager, *PPtrRef_ImagingEngine_MemoryManager;
struct PtrRef_ImagingEngine_MemoryManager { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_MemoryMappedFilePointer PtrRef_ImagingEngine_MemoryMappedFilePointer, *PPtrRef_ImagingEngine_MemoryMappedFilePointer;
struct PtrRef_ImagingEngine_MemoryMappedFilePointer { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_MouseClickUIEffect PtrRef_ImagingEngine_MouseClickUIEffect, *PPtrRef_ImagingEngine_MouseClickUIEffect;
struct PtrRef_ImagingEngine_MouseClickUIEffect { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_MouseDragUIEffect PtrRef_ImagingEngine_MouseDragUIEffect, *PPtrRef_ImagingEngine_MouseDragUIEffect;
struct PtrRef_ImagingEngine_MouseDragUIEffect { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_MultiCurveLayer PtrRef_ImagingEngine_MultiCurveLayer, *PPtrRef_ImagingEngine_MultiCurveLayer;
struct PtrRef_ImagingEngine_MultiCurveLayer { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_Node PtrRef_ImagingEngine_Node, *PPtrRef_ImagingEngine_Node;
struct PtrRef_ImagingEngine_Node { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_NoOpEffect PtrRef_ImagingEngine_NoOpEffect, *PPtrRef_ImagingEngine_NoOpEffect;
struct PtrRef_ImagingEngine_NoOpEffect { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_PixelBufferHandle PtrRef_ImagingEngine_PixelBufferHandle, *PPtrRef_ImagingEngine_PixelBufferHandle;
struct PtrRef_ImagingEngine_PixelBufferHandle { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_RedEyeFixEffect PtrRef_ImagingEngine_RedEyeFixEffect, *PPtrRef_ImagingEngine_RedEyeFixEffect;
struct PtrRef_ImagingEngine_RedEyeFixEffect { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_RedEyeLayer PtrRef_ImagingEngine_RedEyeLayer, *PPtrRef_ImagingEngine_RedEyeLayer;
struct PtrRef_ImagingEngine_RedEyeLayer { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_RedEyeMaskEffect PtrRef_ImagingEngine_RedEyeMaskEffect, *PPtrRef_ImagingEngine_RedEyeMaskEffect;
struct PtrRef_ImagingEngine_RedEyeMaskEffect { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_RenderBridgeBufferCallback PtrRef_ImagingEngine_RenderBridgeBufferCallback, *PPtrRef_ImagingEngine_RenderBridgeBufferCallback;
struct PtrRef_ImagingEngine_RenderBridgeBufferCallback { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_SaturationEffect PtrRef_ImagingEngine_SaturationEffect, *PPtrRef_ImagingEngine_SaturationEffect;
struct PtrRef_ImagingEngine_SaturationEffect { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_SaveView PtrRef_ImagingEngine_SaveView, *PPtrRef_ImagingEngine_SaveView;
struct PtrRef_ImagingEngine_SaveView { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_Shader PtrRef_ImagingEngine_Shader, *PPtrRef_ImagingEngine_Shader;
struct PtrRef_ImagingEngine_Shader { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_SystemImageReader PtrRef_ImagingEngine_SystemImageReader, *PPtrRef_ImagingEngine_SystemImageReader;
struct PtrRef_ImagingEngine_SystemImageReader { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_SystemImageWriter PtrRef_ImagingEngine_SystemImageWriter, *PPtrRef_ImagingEngine_SystemImageWriter;
struct PtrRef_ImagingEngine_SystemImageWriter { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_SystemMemoryManager PtrRef_ImagingEngine_SystemMemoryManager, *PPtrRef_ImagingEngine_SystemMemoryManager;
struct PtrRef_ImagingEngine_SystemMemoryManager { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_SystemTexture PtrRef_ImagingEngine_SystemTexture, *PPtrRef_ImagingEngine_SystemTexture;
struct PtrRef_ImagingEngine_SystemTexture { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_Texture PtrRef_ImagingEngine_Texture, *PPtrRef_ImagingEngine_Texture;
struct PtrRef_ImagingEngine_Texture { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_TransformEffect PtrRef_ImagingEngine_TransformEffect, *PPtrRef_ImagingEngine_TransformEffect;
struct PtrRef_ImagingEngine_TransformEffect { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_UIDisplayView_RenderView PtrRef_ImagingEngine_UIDisplayView_RenderView, *PPtrRef_ImagingEngine_UIDisplayView_RenderView;
struct PtrRef_ImagingEngine_UIDisplayView_RenderView { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_UIDisplayView PtrRef_ImagingEngine_UIDisplayView, *PPtrRef_ImagingEngine_UIDisplayView;
struct PtrRef_ImagingEngine_UIDisplayView { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_UIInfoCollection_const PtrRef_ImagingEngine_UIInfoCollection_const, *PPtrRef_ImagingEngine_UIInfoCollection_const;
struct PtrRef_ImagingEngine_UIInfoCollection_const { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_UnsharpMaskLayer PtrRef_ImagingEngine_UnsharpMaskLayer, *PPtrRef_ImagingEngine_UnsharpMaskLayer;
struct PtrRef_ImagingEngine_UnsharpMaskLayer { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_UnsharpMaskMiscEffect PtrRef_ImagingEngine_UnsharpMaskMiscEffect, *PPtrRef_ImagingEngine_UnsharpMaskMiscEffect;
struct PtrRef_ImagingEngine_UnsharpMaskMiscEffect { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_VertexBuffer PtrRef_ImagingEngine_VertexBuffer, *PPtrRef_ImagingEngine_VertexBuffer;
struct PtrRef_ImagingEngine_VertexBuffer { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_VertexBuffer_const PtrRef_ImagingEngine_VertexBuffer_const, *PPtrRef_ImagingEngine_VertexBuffer_const;
struct PtrRef_ImagingEngine_VertexBuffer_const { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_VideoImageReader PtrRef_ImagingEngine_VideoImageReader, *PPtrRef_ImagingEngine_VideoImageReader;
struct PtrRef_ImagingEngine_VideoImageReader { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_VideoImageWriter PtrRef_ImagingEngine_VideoImageWriter, *PPtrRef_ImagingEngine_VideoImageWriter;
struct PtrRef_ImagingEngine_VideoImageWriter { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_VideoTexture PtrRef_ImagingEngine_VideoTexture, *PPtrRef_ImagingEngine_VideoTexture;
struct PtrRef_ImagingEngine_VideoTexture { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_View PtrRef_ImagingEngine_View, *PPtrRef_ImagingEngine_View;
struct PtrRef_ImagingEngine_View { /* PlaceHolder Structure */
};
typedef struct PtrRef_ImagingEngine_ViewCallback PtrRef_ImagingEngine_ViewCallback, *PPtrRef_ImagingEngine_ViewCallback;
struct PtrRef_ImagingEngine_ViewCallback { /* PlaceHolder Structure */
};
typedef struct PtrRef_SoftwareD3DDevice9 PtrRef_SoftwareD3DDevice9, *PPtrRef_SoftwareD3DDevice9;
struct PtrRef_SoftwareD3DDevice9 { /* PlaceHolder Structure */
};
typedef struct PtrRef_SoftwareD3DSurface9 PtrRef_SoftwareD3DSurface9, *PPtrRef_SoftwareD3DSurface9;
struct PtrRef_SoftwareD3DSurface9 { /* PlaceHolder Structure */
};
typedef struct PtrVirtualAlloc_unsigned_char PtrVirtualAlloc_unsigned_char, *PPtrVirtualAlloc_unsigned_char;
struct PtrVirtualAlloc_unsigned_char { /* PlaceHolder Structure */
};
typedef struct Quadrilateral Quadrilateral, *PQuadrilateral;
struct Quadrilateral { /* PlaceHolder Structure */

    undefined8 field_0x18;
    undefined8 field_0x8;
    undefined1 pad_0x0[8];
    undefined8 field_0x10;};
typedef struct RectangleHandle RectangleHandle, *PRectangleHandle;
typedef struct RectangleHandle_vtbl RectangleHandle_vtbl, *PRectangleHandle_vtbl;
struct RectangleHandle { /* PlaceHolder Structure */
    struct RectangleHandle_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[8];
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;

    undefined8 field_0x4;
    undefined8 pad_0x0;};
struct RectangleHandle_vtbl {
    void *IsHit;
    void *SetBoundingRect;
    void *GetBoundingRect;
    void *Draw;
    void *Copy;
    void *SetAnchor;
    void *GetAnchor;
    void *SetVisible;
    void *IsVisible;
    void *GetCursor;
    void *SetCursor;
    void *_vector_deleting_destructor_;
    void *SetFillColor;
    void *GetFillColor;
    void *SetStrokeColor;
    void *GetStrokeColor;
    void *SetStrokeThickness;
    void *GetStrokeThickness;

    undefined8 field_0x4;};
typedef struct RectBoundaries RectBoundaries, *PRectBoundaries;
struct RectBoundaries { /* PlaceHolder Structure */
};
typedef struct RectT_ImagingEngine_FloatTypes RectT_ImagingEngine_FloatTypes, *PRectT_ImagingEngine_FloatTypes;
struct RectT_ImagingEngine_FloatTypes { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;

    undefined8 GhidraSub;};
typedef struct RectT_ImagingEngine_IntegerTypes RectT_ImagingEngine_IntegerTypes, *PRectT_ImagingEngine_IntegerTypes;
struct RectT_ImagingEngine_IntegerTypes { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;

    undefined8 GhidraSub;};
typedef struct RectT_struct_ImagingEngine_FloatTypes RectT_struct_ImagingEngine_FloatTypes, *PRectT_struct_ImagingEngine_FloatTypes;
struct RectT_struct_ImagingEngine_FloatTypes { /* PlaceHolder Structure */
};
typedef struct RectT_struct_ImagingEngine_IntegerTypes RectT_struct_ImagingEngine_IntegerTypes, *PRectT_struct_ImagingEngine_IntegerTypes;
struct RectT_struct_ImagingEngine_IntegerTypes { /* PlaceHolder Structure */
};
typedef struct RedEyeFixEffect RedEyeFixEffect, *PRedEyeFixEffect;
typedef struct RedEyeFixEffect_vtbl RedEyeFixEffect_vtbl, *PRedEyeFixEffect_vtbl;
struct RedEyeFixEffect { /* PlaceHolder Structure */
    struct RedEyeFixEffect_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;

    undefined8 field_0xc;};
struct RedEyeFixEffect_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *SetMaskNode;
    void *EndDisplay;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print;
    void *_scalar_deleting_destructor_;
};
typedef struct RedEyeFixEffectCom RedEyeFixEffectCom, *PRedEyeFixEffectCom;
typedef struct RedEyeFixEffectCom_vtbl RedEyeFixEffectCom_vtbl, *PRedEyeFixEffectCom_vtbl;
struct RedEyeFixEffectCom { /* PlaceHolder Structure */
    struct RedEyeFixEffectCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;

    undefined8 field_0x4;};
struct RedEyeFixEffectCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetMatrix;
    void *GetMatrix;
};
typedef struct RedEyeLayer RedEyeLayer, *PRedEyeLayer;
struct RedEyeLayer { /* PlaceHolder Structure */
    undefined1 pad_0x0[40];
    undefined8 field_0x28;
    undefined1 pad_0x30[40];
    undefined8 field_0x58;
};
typedef struct RedEyeLayerCom RedEyeLayerCom, *PRedEyeLayerCom;
typedef struct RedEyeLayerCom_vtbl RedEyeLayerCom_vtbl, *PRedEyeLayerCom_vtbl;
struct RedEyeLayerCom { /* PlaceHolder Structure */
    struct RedEyeLayerCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;

    undefined8 field_0x4;};
struct RedEyeLayerCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetInputNode;
    void *SetInputNode;
    void *GetOutputNode;
    void *GetBlendNode;
    void *SetBlendNode;
    void *CreateDefaultBlendNode;
    void *GetMaskNode;
    void *SetMaskNode;
    void *GetMaskTransformEffect;
    void *GetTransformEffect;
    void *GetVisible;
    void *SetVisible;
    void *Advise;
    void *Unadvise;
    void *GetEffectNode;
    void *SetEffectNode;
    void *PrepareAnalysis;
    void *Analyze;
    void *SetEyesData;
    void *AppendEyesData;
    void *RemoveLastEyesData;
    void *GetEyesCount;
    void *GetEyesData;
    void *FindClosestEye;
    void *GetUIInfoNodeInstanceId;
};
typedef struct RedEyeMaskEffect RedEyeMaskEffect, *PRedEyeMaskEffect;
typedef struct RedEyeMaskEffect_vtbl RedEyeMaskEffect_vtbl, *PRedEyeMaskEffect_vtbl;
struct RedEyeMaskEffect { /* PlaceHolder Structure */
    struct RedEyeMaskEffect_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;

    undefined8 field_0xc;};
struct RedEyeMaskEffect_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputCount;
    void *CreateEffectInstance_ImagingEngine__RedEyeMaskEffect_API__IRedEy;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *SetMaskNode;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *EndDisplay;
    void *Print;
    void *_vector_deleting_destructor_;
};
typedef struct RedEyeMaskEffectCom RedEyeMaskEffectCom, *PRedEyeMaskEffectCom;
typedef struct RedEyeMaskEffectCom_vtbl RedEyeMaskEffectCom_vtbl, *PRedEyeMaskEffectCom_vtbl;
struct RedEyeMaskEffectCom { /* PlaceHolder Structure */
    struct RedEyeMaskEffectCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;

    undefined8 field_0x4;};
struct RedEyeMaskEffectCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetEyesData;
    void *AppendEyesData;
    void *RemoveLastEyesData;
    void *GetEyesCount;
    void *GetEyesData;
    void *FindClosestEye;
};
typedef struct Region Region, *PRegion;
struct Region { /* PlaceHolder Structure */
};
typedef struct RegionHandle RegionHandle, *PRegionHandle;
struct RegionHandle { /* PlaceHolder Structure */
};
typedef struct RegionRects RegionRects, *PRegionRects;
struct RegionRects { /* PlaceHolder Structure */
};
typedef struct RenderBridgeBufferCallback RenderBridgeBufferCallback, *PRenderBridgeBufferCallback;
typedef struct RenderBridgeBufferCallback_vtbl RenderBridgeBufferCallback_vtbl, *PRenderBridgeBufferCallback_vtbl;
struct RenderBridgeBufferCallback { /* PlaceHolder Structure */
    struct RenderBridgeBufferCallback_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;

    undefined8 field_0x4;};
struct RenderBridgeBufferCallback_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *Reset;
    void *ProcessBuffer;
    void *_scalar_deleting_destructor_;
};
typedef struct RenderFormatPreferences RenderFormatPreferences, *PRenderFormatPreferences;
struct RenderFormatPreferences { /* PlaceHolder Structure */
};
typedef struct RenderInput RenderInput, *PRenderInput;
struct RenderInput { /* PlaceHolder Structure */
};
typedef struct RenderInputInternal RenderInputInternal, *PRenderInputInternal;
struct RenderInputInternal { /* PlaceHolder Structure */
    operator unsigned long long() const { return 0; }
    template <typename T> operator T*() const { return 0; }
};
typedef enum RenderMode {
} RenderMode;
typedef struct RenderView RenderView, *PRenderView;
struct RenderView { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[224];
    undefined8 field_0xf8;
    undefined8 field_0x100;
    undefined8 field_0x108;
    undefined1 pad_0x110[48];
    undefined8 field_0x140;
    undefined1 pad_0x148[16];
    undefined8 field_0x158;
    undefined8 field_0x160;
    undefined8 field_0x168;
    undefined8 field_0x170;
    undefined8 field_0x178;
    undefined8 field_0x180;
    undefined8 field_0x188;
};
typedef struct RenderViewLock RenderViewLock, *PRenderViewLock;
struct RenderViewLock { /* PlaceHolder Structure */
};
typedef struct RoundingMode_FastFloatRoutines_x86_RoundingModeBaseCeil_0 RoundingMode_FastFloatRoutines_x86_RoundingModeBaseCeil_0, *PRoundingMode_FastFloatRoutines_x86_RoundingModeBaseCeil_0;
struct RoundingMode_FastFloatRoutines_x86_RoundingModeBaseCeil_0 { /* PlaceHolder Structure */
};
typedef struct RoundingMode_FastFloatRoutines_x86_RoundingModeBaseFloor_0 RoundingMode_FastFloatRoutines_x86_RoundingModeBaseFloor_0, *PRoundingMode_FastFloatRoutines_x86_RoundingModeBaseFloor_0;
struct RoundingMode_FastFloatRoutines_x86_RoundingModeBaseFloor_0 { /* PlaceHolder Structure */
};
typedef struct RValue RValue, *PRValue;
struct RValue { /* PlaceHolder Structure */
};
typedef struct SArgument SArgument, *PSArgument;
struct SArgument { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};
typedef struct SAssignment SAssignment, *PSAssignment;
struct SAssignment { /* PlaceHolder Structure */
    undefined1 pad_0x0[24];
    undefined8 field_0x18;
    undefined1 pad_0x20[8];
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined1 pad_0x48[16];
    undefined8 field_0x58;
    undefined8 field_0x60;
};
typedef struct SaturationEffect SaturationEffect, *PSaturationEffect;
typedef struct SaturationEffect_vtbl SaturationEffect_vtbl, *PSaturationEffect_vtbl;
struct SaturationEffect { /* PlaceHolder Structure */
    struct SaturationEffect_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined field13_0x10;
    undefined field14_0x11;
    undefined field15_0x12;
    undefined field16_0x13;
    undefined field17_0x14;
    undefined field18_0x15;
    undefined field19_0x16;
    undefined field20_0x17;
    undefined field21_0x18;
    undefined field22_0x19;
    undefined field23_0x1a;
    undefined field24_0x1b;
    undefined field25_0x1c;
    undefined field26_0x1d;
    undefined field27_0x1e;
    undefined field28_0x1f;
    undefined field29_0x20;
    undefined field30_0x21;
    undefined field31_0x22;
    undefined field32_0x23;
    undefined field33_0x24;
    undefined field34_0x25;
    undefined field35_0x26;
    undefined field36_0x27;
    undefined field37_0x28;
    undefined field38_0x29;
    undefined field39_0x2a;
    undefined field40_0x2b;
    undefined field41_0x2c;
    undefined field42_0x2d;
    undefined field43_0x2e;
    undefined field44_0x2f;
    undefined field45_0x30;
    undefined field46_0x31;
    undefined field47_0x32;
    undefined field48_0x33;
    undefined field49_0x34;
    undefined field50_0x35;
    undefined field51_0x36;
    undefined field52_0x37;
    undefined field53_0x38;
    undefined field54_0x39;
    undefined field55_0x3a;
    undefined field56_0x3b;
    undefined field57_0x3c;
    undefined field58_0x3d;
    undefined field59_0x3e;
    undefined field60_0x3f;
    undefined field61_0x40;
    undefined field62_0x41;
    undefined field63_0x42;
    undefined field64_0x43;
    undefined field65_0x44;
    undefined field66_0x45;
    undefined field67_0x46;
    undefined field68_0x47;
    undefined field69_0x48;
    undefined field70_0x49;
    undefined field71_0x4a;
    undefined field72_0x4b;
    undefined field73_0x4c;
    undefined field74_0x4d;
    undefined field75_0x4e;
    undefined field76_0x4f;
    undefined field77_0x50;
    undefined field78_0x51;
    undefined field79_0x52;
    undefined field80_0x53;
    undefined field81_0x54;
    undefined field82_0x55;
    undefined field83_0x56;
    undefined field84_0x57;
    undefined field85_0x58;
    undefined field86_0x59;
    undefined field87_0x5a;
    undefined field88_0x5b;
    undefined field89_0x5c;
    undefined field90_0x5d;
    undefined field91_0x5e;
    undefined field92_0x5f;
    undefined field93_0x60;
    undefined field94_0x61;
    undefined field95_0x62;
    undefined field96_0x63;
    undefined field97_0x64;
    undefined field98_0x65;
    undefined field99_0x66;
    undefined field100_0x67;
    undefined field101_0x68;
    undefined field102_0x69;
    undefined field103_0x6a;
    undefined field104_0x6b;
    undefined field105_0x6c;
    undefined field106_0x6d;
    undefined field107_0x6e;
    undefined field108_0x6f;
    undefined field109_0x70;
    undefined field110_0x71;
    undefined field111_0x72;
    undefined field112_0x73;
    undefined field113_0x74;
    undefined field114_0x75;
    undefined field115_0x76;
    undefined field116_0x77;
    undefined field117_0x78;
    undefined field118_0x79;
    undefined field119_0x7a;
    undefined field120_0x7b;
    undefined field121_0x7c;
    undefined field122_0x7d;
    undefined field123_0x7e;
    undefined field124_0x7f;
    undefined field125_0x80;
    undefined field126_0x81;
    undefined field127_0x82;
    undefined field128_0x83;
    undefined field129_0x84;
    undefined field130_0x85;
    undefined field131_0x86;
    undefined field132_0x87;
    undefined field133_0x88;
    undefined field134_0x89;
    undefined field135_0x8a;
    undefined field136_0x8b;
    undefined field137_0x8c;
    undefined field138_0x8d;
    undefined field139_0x8e;
    undefined field140_0x8f;
    undefined field141_0x90;
    undefined field142_0x91;
    undefined field143_0x92;
    undefined field144_0x93;
    undefined field145_0x94;
    undefined field146_0x95;
    undefined field147_0x96;
    undefined field148_0x97;
    undefined field149_0x98;
    undefined field150_0x99;
    undefined field151_0x9a;
    undefined field152_0x9b;
    undefined field153_0x9c;
    undefined field154_0x9d;
    undefined field155_0x9e;
    undefined field156_0x9f;
    undefined field157_0xa0;
    undefined field158_0xa1;
    undefined field159_0xa2;
    undefined field160_0xa3;
    undefined field161_0xa4;
    undefined field162_0xa5;
    undefined field163_0xa6;
    undefined field164_0xa7;
    undefined field165_0xa8;
    undefined field166_0xa9;
    undefined field167_0xaa;
    undefined field168_0xab;
    undefined field169_0xac;
    undefined field170_0xad;
    undefined field171_0xae;
    undefined field172_0xaf;
    undefined field173_0xb0;
    undefined field174_0xb1;
    undefined field175_0xb2;
    undefined field176_0xb3;
    undefined field177_0xb4;
    undefined field178_0xb5;
    undefined field179_0xb6;
    undefined field180_0xb7;
    undefined field181_0xb8;
    undefined field182_0xb9;
    undefined field183_0xba;
    undefined field184_0xbb;
    undefined field185_0xbc;
    undefined field186_0xbd;
    undefined field187_0xbe;
    undefined field188_0xbf;
    undefined field189_0xc0;
    undefined field190_0xc1;
    undefined field191_0xc2;
    undefined field192_0xc3;
    undefined field193_0xc4;
    undefined field194_0xc5;
    undefined field195_0xc6;
    undefined field196_0xc7;
    undefined field197_0xc8;
    undefined field198_0xc9;
    undefined field199_0xca;
    undefined field200_0xcb;
    undefined field201_0xcc;
    undefined field202_0xcd;
    undefined field203_0xce;
    undefined field204_0xcf;
    undefined field205_0xd0;
    undefined field206_0xd1;
    undefined field207_0xd2;
    undefined field208_0xd3;
    undefined field209_0xd4;
    undefined field210_0xd5;
    undefined field211_0xd6;
    undefined field212_0xd7;
    undefined field213_0xd8;
    undefined field214_0xd9;
    undefined field215_0xda;
    undefined field216_0xdb;
    undefined field217_0xdc;
    undefined field218_0xdd;
    undefined field219_0xde;
    undefined field220_0xdf;
    undefined field221_0xe0;
    undefined field222_0xe1;
    undefined field223_0xe2;
    undefined field224_0xe3;
    undefined field225_0xe4;
    undefined field226_0xe5;
    undefined field227_0xe6;
    undefined field228_0xe7;
    undefined field229_0xe8;
    undefined field230_0xe9;
    undefined field231_0xea;
    undefined field232_0xeb;
    undefined field233_0xec;
    undefined field234_0xed;
    undefined field235_0xee;
    undefined field236_0xef;
    undefined field237_0xf0;
    undefined field238_0xf1;
    undefined field239_0xf2;
    undefined field240_0xf3;
    undefined field241_0xf4;
    undefined field242_0xf5;
    undefined field243_0xf6;
    undefined field244_0xf7;
    undefined field245_0xf8;
    undefined field246_0xf9;
    undefined field247_0xfa;
    undefined field248_0xfb;
    undefined field249_0xfc;
    undefined field250_0xfd;
    undefined field251_0xfe;
    undefined field252_0xff;
    undefined field253_0x100;
    undefined field254_0x101;
    undefined field255_0x102;
    undefined field256_0x103;
    undefined field257_0x104;
    undefined field258_0x105;
    undefined field259_0x106;
    undefined field260_0x107;
    undefined field261_0x108;
    undefined field262_0x109;
    undefined field263_0x10a;
    undefined field264_0x10b;
    undefined field265_0x10c;
    undefined field266_0x10d;
    undefined field267_0x10e;
    undefined field268_0x10f;
    undefined field269_0x110;
    undefined field270_0x111;
    undefined field271_0x112;
    undefined field272_0x113;
    undefined field273_0x114;
    undefined field274_0x115;
    undefined field275_0x116;
    undefined field276_0x117;
    undefined field277_0x118;
    undefined field278_0x119;
    undefined field279_0x11a;
    undefined field280_0x11b;
    undefined field281_0x11c;
    undefined field282_0x11d;
    undefined field283_0x11e;
    undefined field284_0x11f;
    undefined field285_0x120;
    undefined field286_0x121;
    undefined field287_0x122;
    undefined field288_0x123;
    undefined field289_0x124;
    undefined field290_0x125;
    undefined field291_0x126;
    undefined field292_0x127;
    undefined field293_0x128;
    undefined field294_0x129;
    undefined field295_0x12a;
    undefined field296_0x12b;
    undefined field297_0x12c;
    undefined field298_0x12d;
    undefined field299_0x12e;
    undefined field300_0x12f;
    undefined field301_0x130;
    undefined field302_0x131;
    undefined field303_0x132;
    undefined field304_0x133;
    undefined field305_0x134;
    undefined field306_0x135;
    undefined field307_0x136;
    undefined field308_0x137;
    undefined field309_0x138;
    undefined field310_0x139;
    undefined field311_0x13a;
    undefined field312_0x13b;
    undefined field313_0x13c;
    undefined field314_0x13d;
    undefined field315_0x13e;
    undefined field316_0x13f;
    undefined field317_0x140;
    undefined field318_0x141;
    undefined field319_0x142;
    undefined field320_0x143;
    undefined field321_0x144;
    undefined field322_0x145;
    undefined field323_0x146;
    undefined field324_0x147;
    undefined field325_0x148;
    undefined field326_0x149;
    undefined field327_0x14a;
    undefined field328_0x14b;
    undefined field329_0x14c;
    undefined field330_0x14d;
    undefined field331_0x14e;
    undefined field332_0x14f;
    undefined field333_0x150;
    undefined field334_0x151;
    undefined field335_0x152;
    undefined field336_0x153;
    undefined field337_0x154;
    undefined field338_0x155;
    undefined field339_0x156;
    undefined field340_0x157;
    undefined field341_0x158;
    undefined field342_0x159;
    undefined field343_0x15a;
    undefined field344_0x15b;
    undefined field345_0x15c;
    undefined field346_0x15d;
    undefined field347_0x15e;
    undefined field348_0x15f;
    undefined field349_0x160;
    undefined field350_0x161;
    undefined field351_0x162;
    undefined field352_0x163;
    undefined field353_0x164;
    undefined field354_0x165;
    undefined field355_0x166;
    undefined field356_0x167;
    undefined field357_0x168;
    undefined field358_0x169;
    undefined field359_0x16a;
    undefined field360_0x16b;
    undefined field361_0x16c;
    undefined field362_0x16d;
    undefined field363_0x16e;
    undefined field364_0x16f;
    undefined field365_0x170;
    undefined field366_0x171;
    undefined field367_0x172;
    undefined field368_0x173;
    undefined field369_0x174;
    undefined field370_0x175;
    undefined field371_0x176;
    undefined field372_0x177;
    undefined field373_0x178;
    undefined field374_0x179;
    undefined field375_0x17a;
    undefined field376_0x17b;
    undefined field377_0x17c;
    undefined field378_0x17d;
    undefined field379_0x17e;
    undefined field380_0x17f;
    undefined field381_0x180;
    undefined field382_0x181;
    undefined field383_0x182;
    undefined field384_0x183;
    undefined field385_0x184;
    undefined field386_0x185;
    undefined field387_0x186;
    undefined field388_0x187;
    undefined field389_0x188;
    undefined field390_0x189;
    undefined field391_0x18a;
    undefined field392_0x18b;
    undefined field393_0x18c;
    undefined field394_0x18d;
    undefined field395_0x18e;
    undefined field396_0x18f;
    undefined field397_0x190;
    undefined field398_0x191;
    undefined field399_0x192;
    undefined field400_0x193;
    undefined field401_0x194;
    undefined field402_0x195;
    undefined field403_0x196;
    undefined field404_0x197;
    undefined field405_0x198;
    undefined field406_0x199;
    undefined field407_0x19a;
    undefined field408_0x19b;
    undefined field409_0x19c;
    undefined field410_0x19d;
    undefined field411_0x19e;
    undefined field412_0x19f;
    undefined field413_0x1a0;
    undefined field414_0x1a1;
    undefined field415_0x1a2;
    undefined field416_0x1a3;
    undefined field417_0x1a4;
    undefined field418_0x1a5;
    undefined field419_0x1a6;
    undefined field420_0x1a7;
    undefined field421_0x1a8;
    undefined field422_0x1a9;
    undefined field423_0x1aa;
    undefined field424_0x1ab;
    undefined field425_0x1ac;
    undefined field426_0x1ad;
    undefined field427_0x1ae;
    undefined field428_0x1af;
    undefined field429_0x1b0;
    undefined field430_0x1b1;
    undefined field431_0x1b2;
    undefined field432_0x1b3;
    undefined field433_0x1b4;
    undefined field434_0x1b5;
    undefined field435_0x1b6;
    undefined field436_0x1b7;
    undefined field437_0x1b8;
    undefined field438_0x1b9;
    undefined field439_0x1ba;
    undefined field440_0x1bb;
    undefined field441_0x1bc;
    undefined field442_0x1bd;
    undefined field443_0x1be;
    undefined field444_0x1bf;
    undefined field445_0x1c0;
    undefined field446_0x1c1;
    undefined field447_0x1c2;
    undefined field448_0x1c3;
    undefined field449_0x1c4;
    undefined field450_0x1c5;
    undefined field451_0x1c6;
    undefined field452_0x1c7;
    undefined field453_0x1c8;
    undefined field454_0x1c9;
    undefined field455_0x1ca;
    undefined field456_0x1cb;
    undefined field457_0x1cc;
    undefined field458_0x1cd;
    undefined field459_0x1ce;
    undefined field460_0x1cf;
    undefined field461_0x1d0;
    undefined field462_0x1d1;
    undefined field463_0x1d2;
    undefined field464_0x1d3;
    undefined field465_0x1d4;
    undefined field466_0x1d5;
    undefined field467_0x1d6;
    undefined field468_0x1d7;
    undefined field469_0x1d8;
    undefined field470_0x1d9;
    undefined field471_0x1da;
    undefined field472_0x1db;
    undefined field473_0x1dc;
    undefined field474_0x1dd;
    undefined field475_0x1de;
    undefined field476_0x1df;
    undefined field477_0x1e0;
    undefined field478_0x1e1;
    undefined field479_0x1e2;
    undefined field480_0x1e3;
    undefined field481_0x1e4;
    undefined field482_0x1e5;
    undefined field483_0x1e6;
    undefined field484_0x1e7;
    undefined field485_0x1e8;
    undefined field486_0x1e9;
    undefined field487_0x1ea;
    undefined field488_0x1eb;
    undefined field489_0x1ec;
    undefined field490_0x1ed;
    undefined field491_0x1ee;
    undefined field492_0x1ef;
    undefined field493_0x1f0;
    undefined field494_0x1f1;
    undefined field495_0x1f2;
    undefined field496_0x1f3;
    undefined field497_0x1f4;
    undefined field498_0x1f5;
    undefined field499_0x1f6;
    undefined field500_0x1f7;
    undefined field501_0x1f8;
    undefined field502_0x1f9;
    undefined field503_0x1fa;
    undefined field504_0x1fb;
    undefined field505_0x1fc;
    undefined field506_0x1fd;
    undefined field507_0x1fe;
    undefined field508_0x1ff;
    undefined field509_0x200;
    undefined field510_0x201;
    undefined field511_0x202;
    undefined field512_0x203;
    undefined field513_0x204;
    undefined field514_0x205;
    undefined field515_0x206;
    undefined field516_0x207;
    undefined field517_0x208;
    undefined field518_0x209;
    undefined field519_0x20a;
    undefined field520_0x20b;
    undefined field521_0x20c;
    undefined field522_0x20d;
    undefined field523_0x20e;
    undefined field524_0x20f;
    undefined field525_0x210;
    undefined field526_0x211;
    undefined field527_0x212;
    undefined field528_0x213;
    undefined field529_0x214;
    undefined field530_0x215;
    undefined field531_0x216;
    undefined field532_0x217;
    undefined field533_0x218;
    undefined field534_0x219;
    undefined field535_0x21a;
    undefined field536_0x21b;
    undefined field537_0x21c;
    undefined field538_0x21d;
    undefined field539_0x21e;
    undefined field540_0x21f;
    undefined field541_0x220;
    undefined field542_0x221;
    undefined field543_0x222;
    undefined field544_0x223;
    undefined field545_0x224;
    undefined field546_0x225;
    undefined field547_0x226;
    undefined field548_0x227;
    undefined field549_0x228;
    undefined field550_0x229;
    undefined field551_0x22a;
    undefined field552_0x22b;
    undefined field553_0x22c;
    undefined field554_0x22d;
    undefined field555_0x22e;
    undefined field556_0x22f;
    undefined field557_0x230;
    undefined field558_0x231;
    undefined field559_0x232;
    undefined field560_0x233;
    undefined field561_0x234;
    undefined field562_0x235;
    undefined field563_0x236;
    undefined field564_0x237;
    undefined field565_0x238;
    undefined field566_0x239;
    undefined field567_0x23a;
    undefined field568_0x23b;
    undefined field569_0x23c;
    undefined field570_0x23d;
    undefined field571_0x23e;
    undefined field572_0x23f;
    undefined field573_0x240;
    undefined field574_0x241;
    undefined field575_0x242;
    undefined field576_0x243;
    undefined field577_0x244;
    undefined field578_0x245;
    undefined field579_0x246;
    undefined field580_0x247;
    undefined field581_0x248;
    undefined field582_0x249;
    undefined field583_0x24a;
    undefined field584_0x24b;
    undefined field585_0x24c;
    undefined field586_0x24d;
    undefined field587_0x24e;
    undefined field588_0x24f;
    undefined field589_0x250;
    undefined field590_0x251;
    undefined field591_0x252;
    undefined field592_0x253;
    undefined field593_0x254;
    undefined field594_0x255;
    undefined field595_0x256;
    undefined field596_0x257;
    undefined field597_0x258;
    undefined field598_0x259;
    undefined field599_0x25a;
    undefined field600_0x25b;
    undefined field601_0x25c;
    undefined field602_0x25d;
    undefined field603_0x25e;
    undefined field604_0x25f;
    undefined field605_0x260;
    undefined field606_0x261;
    undefined field607_0x262;
    undefined field608_0x263;
    undefined field609_0x264;
    undefined field610_0x265;
    undefined field611_0x266;
    undefined field612_0x267;
    undefined field613_0x268;
    undefined field614_0x269;
    undefined field615_0x26a;
    undefined field616_0x26b;
    undefined field617_0x26c;
    undefined field618_0x26d;
    undefined field619_0x26e;
    undefined field620_0x26f;
    undefined field621_0x270;
    undefined field622_0x271;
    undefined field623_0x272;
    undefined field624_0x273;
    undefined field625_0x274;
    undefined field626_0x275;
    undefined field627_0x276;
    undefined field628_0x277;
    undefined field629_0x278;
    undefined field630_0x279;
    undefined field631_0x27a;
    undefined field632_0x27b;
    undefined field633_0x27c;
    undefined field634_0x27d;
    undefined field635_0x27e;
    undefined field636_0x27f;
    undefined field637_0x280;
    undefined field638_0x281;
    undefined field639_0x282;
    undefined field640_0x283;
    undefined field641_0x284;
    undefined field642_0x285;
    undefined field643_0x286;
    undefined field644_0x287;
    undefined field645_0x288;
    undefined field646_0x289;
    undefined field647_0x28a;
    undefined field648_0x28b;
    undefined field649_0x28c;
    undefined field650_0x28d;
    undefined field651_0x28e;
    undefined field652_0x28f;
    undefined field653_0x290;
    undefined field654_0x291;
    undefined field655_0x292;
    undefined field656_0x293;
    undefined field657_0x294;
    undefined field658_0x295;
    undefined field659_0x296;
    undefined field660_0x297;
    undefined field661_0x298;
    undefined field662_0x299;
    undefined field663_0x29a;
    undefined field664_0x29b;
    undefined field665_0x29c;
    undefined field666_0x29d;
    undefined field667_0x29e;
    undefined field668_0x29f;
    undefined field669_0x2a0;
    undefined field670_0x2a1;
    undefined field671_0x2a2;
    undefined field672_0x2a3;
    undefined field673_0x2a4;
    undefined field674_0x2a5;
    undefined field675_0x2a6;
    undefined field676_0x2a7;
    undefined field677_0x2a8;
    undefined field678_0x2a9;
    undefined field679_0x2aa;
    undefined field680_0x2ab;
    undefined field681_0x2ac;
    undefined field682_0x2ad;
    undefined field683_0x2ae;
    undefined field684_0x2af;
    undefined field685_0x2b0;
    undefined field686_0x2b1;
    undefined field687_0x2b2;
    undefined field688_0x2b3;
    undefined field689_0x2b4;
    undefined field690_0x2b5;
    undefined field691_0x2b6;
    undefined field692_0x2b7;
    undefined field693_0x2b8;
    undefined field694_0x2b9;
    undefined field695_0x2ba;
    undefined field696_0x2bb;
    undefined field697_0x2bc;
    undefined field698_0x2bd;
    undefined field699_0x2be;
    undefined field700_0x2bf;
    undefined field701_0x2c0;
    undefined field702_0x2c1;
    undefined field703_0x2c2;
    undefined field704_0x2c3;
    undefined field705_0x2c4;
    undefined field706_0x2c5;
    undefined field707_0x2c6;
    undefined field708_0x2c7;
    undefined field709_0x2c8;
    undefined field710_0x2c9;
    undefined field711_0x2ca;
    undefined field712_0x2cb;
    undefined field713_0x2cc;
    undefined field714_0x2cd;
    undefined field715_0x2ce;
    undefined field716_0x2cf;
    undefined field717_0x2d0;
    undefined field718_0x2d1;
    undefined field719_0x2d2;
    undefined field720_0x2d3;
    undefined field721_0x2d4;
    undefined field722_0x2d5;
    undefined field723_0x2d6;
    undefined field724_0x2d7;
    undefined field725_0x2d8;
    undefined field726_0x2d9;
    undefined field727_0x2da;
    undefined field728_0x2db;
    undefined field729_0x2dc;
    undefined field730_0x2dd;
    undefined field731_0x2de;
    undefined field732_0x2df;
    undefined field733_0x2e0;
    undefined field734_0x2e1;
    undefined field735_0x2e2;
    undefined field736_0x2e3;
    undefined field737_0x2e4;
    undefined field738_0x2e5;
    undefined field739_0x2e6;
    undefined field740_0x2e7;
    undefined field741_0x2e8;
    undefined field742_0x2e9;
    undefined field743_0x2ea;
    undefined field744_0x2eb;
    undefined field745_0x2ec;
    undefined field746_0x2ed;
    undefined field747_0x2ee;
    undefined field748_0x2ef;
    undefined field749_0x2f0;
    undefined field750_0x2f1;
    undefined field751_0x2f2;
    undefined field752_0x2f3;
    undefined field753_0x2f4;
    undefined field754_0x2f5;
    undefined field755_0x2f6;
    undefined field756_0x2f7;
    undefined field757_0x2f8;
    undefined field758_0x2f9;
    undefined field759_0x2fa;
    undefined field760_0x2fb;
    undefined field761_0x2fc;
    undefined field762_0x2fd;
    undefined field763_0x2fe;
    undefined field764_0x2ff;
    undefined field765_0x300;
    undefined field766_0x301;
    undefined field767_0x302;
    undefined field768_0x303;
    undefined field769_0x304;
    undefined field770_0x305;
    undefined field771_0x306;
    undefined field772_0x307;
    undefined field773_0x308;
    undefined field774_0x309;
    undefined field775_0x30a;
    undefined field776_0x30b;
    undefined field777_0x30c;
    undefined field778_0x30d;
    undefined field779_0x30e;
    undefined field780_0x30f;
    undefined field781_0x310;
    undefined field782_0x311;
    undefined field783_0x312;
    undefined field784_0x313;
    undefined field785_0x314;
    undefined field786_0x315;
    undefined field787_0x316;
    undefined field788_0x317;
    undefined field789_0x318;
    undefined field790_0x319;
    undefined field791_0x31a;
    undefined field792_0x31b;
    undefined field793_0x31c;
    undefined field794_0x31d;
    undefined field795_0x31e;
    undefined field796_0x31f;
    undefined field797_0x320;
    undefined field798_0x321;
    undefined field799_0x322;
    undefined field800_0x323;
    undefined field801_0x324;
    undefined field802_0x325;
    undefined field803_0x326;
    undefined field804_0x327;
    undefined field805_0x328;
    undefined field806_0x329;
    undefined field807_0x32a;
    undefined field808_0x32b;
    undefined field809_0x32c;
    undefined field810_0x32d;
    undefined field811_0x32e;
    undefined field812_0x32f;
    undefined field813_0x330;
    undefined field814_0x331;
    undefined field815_0x332;
    undefined field816_0x333;
    undefined field817_0x334;
    undefined field818_0x335;
    undefined field819_0x336;
    undefined field820_0x337;
    undefined field821_0x338;
    undefined field822_0x339;
    undefined field823_0x33a;
    undefined field824_0x33b;
    undefined field825_0x33c;
    undefined field826_0x33d;
    undefined field827_0x33e;
    undefined field828_0x33f;
    undefined field829_0x340;
    undefined field830_0x341;
    undefined field831_0x342;
    undefined field832_0x343;
    undefined field833_0x344;
    undefined field834_0x345;
    undefined field835_0x346;
    undefined field836_0x347;
    undefined field837_0x348;
    undefined field838_0x349;
    undefined field839_0x34a;
    undefined field840_0x34b;
    undefined field841_0x34c;
    undefined field842_0x34d;
    undefined field843_0x34e;
    undefined field844_0x34f;
    undefined field845_0x350;
    undefined field846_0x351;
    undefined field847_0x352;
    undefined field848_0x353;
    undefined field849_0x354;
    undefined field850_0x355;
    undefined field851_0x356;
    undefined field852_0x357;
    undefined field853_0x358;
    undefined field854_0x359;
    undefined field855_0x35a;
    undefined field856_0x35b;
    undefined field857_0x35c;
    undefined field858_0x35d;
    undefined field859_0x35e;
    undefined field860_0x35f;
    undefined field861_0x360;
    undefined field862_0x361;
    undefined field863_0x362;
    undefined field864_0x363;
    undefined field865_0x364;
    undefined field866_0x365;
    undefined field867_0x366;
    undefined field868_0x367;
    undefined field869_0x368;
    undefined field870_0x369;
    undefined field871_0x36a;
    undefined field872_0x36b;
    undefined field873_0x36c;
    undefined field874_0x36d;
    undefined field875_0x36e;
    undefined field876_0x36f;
    undefined field877_0x370;
    undefined field878_0x371;
    undefined field879_0x372;
    undefined field880_0x373;
    undefined field881_0x374;
    undefined field882_0x375;
    undefined field883_0x376;
    undefined field884_0x377;
    undefined field885_0x378;
    undefined field886_0x379;
    undefined field887_0x37a;
    undefined field888_0x37b;
    undefined field889_0x37c;
    undefined field890_0x37d;
    undefined field891_0x37e;
    undefined field892_0x37f;
    undefined field893_0x380;
    undefined field894_0x381;
    undefined field895_0x382;
    undefined field896_0x383;
    undefined field897_0x384;
    undefined field898_0x385;
    undefined field899_0x386;
    undefined field900_0x387;
    undefined field901_0x388;
    undefined field902_0x389;
    undefined field903_0x38a;
    undefined field904_0x38b;
    undefined field905_0x38c;
    undefined field906_0x38d;
    undefined field907_0x38e;
    undefined field908_0x38f;
    undefined field909_0x390;
    undefined field910_0x391;
    undefined field911_0x392;
    undefined field912_0x393;
    undefined field913_0x394;
    undefined field914_0x395;
    undefined field915_0x396;
    undefined field916_0x397;
    undefined field917_0x398;
    undefined field918_0x399;
    undefined field919_0x39a;
    undefined field920_0x39b;
    undefined field921_0x39c;
    undefined field922_0x39d;
    undefined field923_0x39e;
    undefined field924_0x39f;
    undefined field925_0x3a0;
    undefined field926_0x3a1;
    undefined field927_0x3a2;
    undefined field928_0x3a3;
    undefined field929_0x3a4;
    undefined field930_0x3a5;
    undefined field931_0x3a6;
    undefined field932_0x3a7;
    undefined field933_0x3a8;
    undefined field934_0x3a9;
    undefined field935_0x3aa;
    undefined field936_0x3ab;
    undefined field937_0x3ac;
    undefined field938_0x3ad;
    undefined field939_0x3ae;
    undefined field940_0x3af;
    undefined field941_0x3b0;
    undefined field942_0x3b1;
    undefined field943_0x3b2;
    undefined field944_0x3b3;
    undefined field945_0x3b4;
    undefined field946_0x3b5;
    undefined field947_0x3b6;
    undefined field948_0x3b7;
    undefined field949_0x3b8;
    undefined field950_0x3b9;
    undefined field951_0x3ba;
    undefined field952_0x3bb;
    undefined field953_0x3bc;
    undefined field954_0x3bd;
    undefined field955_0x3be;
    undefined field956_0x3bf;
    undefined field957_0x3c0;
    undefined field958_0x3c1;
    undefined field959_0x3c2;
    undefined field960_0x3c3;
    undefined field961_0x3c4;
    undefined field962_0x3c5;
    undefined field963_0x3c6;
    undefined field964_0x3c7;
    undefined field965_0x3c8;
    undefined field966_0x3c9;
    undefined field967_0x3ca;
    undefined field968_0x3cb;
    undefined field969_0x3cc;
    undefined field970_0x3cd;
    undefined field971_0x3ce;
    undefined field972_0x3cf;
    undefined field973_0x3d0;
    undefined field974_0x3d1;
    undefined field975_0x3d2;
    undefined field976_0x3d3;
    undefined field977_0x3d4;
    undefined field978_0x3d5;
    undefined field979_0x3d6;
    undefined field980_0x3d7;
    undefined field981_0x3d8;
    undefined field982_0x3d9;
    undefined field983_0x3da;
    undefined field984_0x3db;
    undefined field985_0x3dc;
    undefined field986_0x3dd;
    undefined field987_0x3de;
    undefined field988_0x3df;
    undefined field989_0x3e0;
    undefined field990_0x3e1;
    undefined field991_0x3e2;
    undefined field992_0x3e3;
    undefined field993_0x3e4;
    undefined field994_0x3e5;
    undefined field995_0x3e6;
    undefined field996_0x3e7;
    undefined field997_0x3e8;
    undefined field998_0x3e9;
    undefined field999_0x3ea;
    undefined field1000_0x3eb;
    undefined field1001_0x3ec;
    undefined field1002_0x3ed;
    undefined field1003_0x3ee;
    undefined field1004_0x3ef;
    undefined field1005_0x3f0;
    undefined field1006_0x3f1;
    undefined field1007_0x3f2;
    undefined field1008_0x3f3;
    undefined field1009_0x3f4;
    undefined field1010_0x3f5;
    undefined field1011_0x3f6;
    undefined field1012_0x3f7;
    undefined field1013_0x3f8;
    undefined field1014_0x3f9;
    undefined field1015_0x3fa;
    undefined field1016_0x3fb;
    undefined field1017_0x3fc;
    undefined field1018_0x3fd;
    undefined field1019_0x3fe;
    undefined field1020_0x3ff;
    undefined field1021_0x400;
    undefined field1022_0x401;
    undefined field1023_0x402;
    undefined field1024_0x403;
    undefined field1025_0x404;
    undefined field1026_0x405;
    undefined field1027_0x406;
    undefined field1028_0x407;
    undefined field1029_0x408;
    undefined field1030_0x409;
    undefined field1031_0x40a;
    undefined field1032_0x40b;
    undefined field1033_0x40c;
    undefined field1034_0x40d;
    undefined field1035_0x40e;
    undefined field1036_0x40f;
    undefined field1037_0x410;
    undefined field1038_0x411;
    undefined field1039_0x412;
    undefined field1040_0x413;
    undefined field1041_0x414;
    undefined field1042_0x415;
    undefined field1043_0x416;
    undefined field1044_0x417;
    undefined field1045_0x418;
    undefined field1046_0x419;
    undefined field1047_0x41a;
    undefined field1048_0x41b;
    undefined field1049_0x41c;
    undefined field1050_0x41d;
    undefined field1051_0x41e;
    undefined field1052_0x41f;
    undefined field1053_0x420;
    undefined field1054_0x421;
    undefined field1055_0x422;
    undefined field1056_0x423;
    undefined field1057_0x424;
    undefined field1058_0x425;
    undefined field1059_0x426;
    undefined field1060_0x427;
    undefined field1061_0x428;
    undefined field1062_0x429;
    undefined field1063_0x42a;
    undefined field1064_0x42b;
    undefined field1065_0x42c;
    undefined field1066_0x42d;
    undefined field1067_0x42e;
    undefined field1068_0x42f;
    undefined field1069_0x430;
    undefined field1070_0x431;
    undefined field1071_0x432;
    undefined field1072_0x433;
    undefined field1073_0x434;
    undefined field1074_0x435;
    undefined field1075_0x436;
    undefined field1076_0x437;
    undefined field1077_0x438;
    undefined field1078_0x439;
    undefined field1079_0x43a;
    undefined field1080_0x43b;
    undefined field1081_0x43c;
    undefined field1082_0x43d;
    undefined field1083_0x43e;
    undefined field1084_0x43f;
    undefined field1085_0x440;
    undefined field1086_0x441;
    undefined field1087_0x442;
    undefined field1088_0x443;
    undefined field1089_0x444;
    undefined field1090_0x445;
    undefined field1091_0x446;
    undefined field1092_0x447;
    undefined field1093_0x448;
    undefined field1094_0x449;
    undefined field1095_0x44a;
    undefined field1096_0x44b;
    undefined field1097_0x44c;
    undefined field1098_0x44d;
    undefined field1099_0x44e;
    undefined field1100_0x44f;
    undefined field1101_0x450;
    undefined field1102_0x451;
    undefined field1103_0x452;
    undefined field1104_0x453;
    undefined field1105_0x454;
    undefined field1106_0x455;
    undefined field1107_0x456;
    undefined field1108_0x457;
    undefined field1109_0x458;
    undefined field1110_0x459;
    undefined field1111_0x45a;
    undefined field1112_0x45b;
    undefined field1113_0x45c;
    undefined field1114_0x45d;
    undefined field1115_0x45e;
    undefined field1116_0x45f;
    undefined field1117_0x460;
    undefined field1118_0x461;
    undefined field1119_0x462;
    undefined field1120_0x463;
    undefined field1121_0x464;
    undefined field1122_0x465;
    undefined field1123_0x466;
    undefined field1124_0x467;
    undefined field1125_0x468;
    undefined field1126_0x469;
    undefined field1127_0x46a;
    undefined field1128_0x46b;
    undefined field1129_0x46c;
    undefined field1130_0x46d;
    undefined field1131_0x46e;
    undefined field1132_0x46f;
    undefined field1133_0x470;
    undefined field1134_0x471;
    undefined field1135_0x472;
    undefined field1136_0x473;
    undefined field1137_0x474;
    undefined field1138_0x475;
    undefined field1139_0x476;
    undefined field1140_0x477;
    undefined field1141_0x478;
    undefined field1142_0x479;
    undefined field1143_0x47a;
    undefined field1144_0x47b;
    undefined field1145_0x47c;
    undefined field1146_0x47d;
    undefined field1147_0x47e;
    undefined field1148_0x47f;
    undefined field1149_0x480;
    undefined field1150_0x481;
    undefined field1151_0x482;
    undefined field1152_0x483;
    undefined field1153_0x484;
    undefined field1154_0x485;
    undefined field1155_0x486;
    undefined field1156_0x487;
    undefined field1157_0x488;
    undefined field1158_0x489;
    undefined field1159_0x48a;
    undefined field1160_0x48b;
    undefined field1161_0x48c;
    undefined field1162_0x48d;
    undefined field1163_0x48e;
    undefined field1164_0x48f;
    undefined field1165_0x490;
    undefined field1166_0x491;
    undefined field1167_0x492;
    undefined field1168_0x493;
    undefined field1169_0x494;
    undefined field1170_0x495;
    undefined field1171_0x496;
    undefined field1172_0x497;
    undefined field1173_0x498;
    undefined field1174_0x499;
    undefined field1175_0x49a;
    undefined field1176_0x49b;
    undefined field1177_0x49c;
    undefined field1178_0x49d;
    undefined field1179_0x49e;
    undefined field1180_0x49f;
    undefined field1181_0x4a0;
    undefined field1182_0x4a1;
    undefined field1183_0x4a2;
    undefined field1184_0x4a3;
    undefined field1185_0x4a4;
    undefined field1186_0x4a5;
    undefined field1187_0x4a6;
    undefined field1188_0x4a7;
    undefined field1189_0x4a8;
    undefined field1190_0x4a9;
    undefined field1191_0x4aa;
    undefined field1192_0x4ab;
    undefined field1193_0x4ac;
    undefined field1194_0x4ad;
    undefined field1195_0x4ae;
    undefined field1196_0x4af;
    undefined field1197_0x4b0;
    undefined field1198_0x4b1;
    undefined field1199_0x4b2;
    undefined field1200_0x4b3;
    undefined field1201_0x4b4;
    undefined field1202_0x4b5;
    undefined field1203_0x4b6;
    undefined field1204_0x4b7;
    undefined field1205_0x4b8;
    undefined field1206_0x4b9;
    undefined field1207_0x4ba;
    undefined field1208_0x4bb;
    undefined field1209_0x4bc;
    undefined field1210_0x4bd;
    undefined field1211_0x4be;
    undefined field1212_0x4bf;
    undefined field1213_0x4c0;
    undefined field1214_0x4c1;
    undefined field1215_0x4c2;
    undefined field1216_0x4c3;
    undefined field1217_0x4c4;
    undefined field1218_0x4c5;
    undefined field1219_0x4c6;
    undefined field1220_0x4c7;
    undefined field1221_0x4c8;
    undefined field1222_0x4c9;
    undefined field1223_0x4ca;
    undefined field1224_0x4cb;
    undefined field1225_0x4cc;
    undefined field1226_0x4cd;
    undefined field1227_0x4ce;
    undefined field1228_0x4cf;
    undefined field1229_0x4d0;
    undefined field1230_0x4d1;
    undefined field1231_0x4d2;
    undefined field1232_0x4d3;
    undefined field1233_0x4d4;
    undefined field1234_0x4d5;
    undefined field1235_0x4d6;
    undefined field1236_0x4d7;
    undefined field1237_0x4d8;
    undefined field1238_0x4d9;
    undefined field1239_0x4da;
    undefined field1240_0x4db;
    undefined field1241_0x4dc;
    undefined field1242_0x4dd;
    undefined field1243_0x4de;
    undefined field1244_0x4df;
    undefined field1245_0x4e0;
    undefined field1246_0x4e1;
    undefined field1247_0x4e2;
    undefined field1248_0x4e3;
    undefined field1249_0x4e4;
    undefined field1250_0x4e5;
    undefined field1251_0x4e6;
    undefined field1252_0x4e7;
    undefined field1253_0x4e8;
    undefined field1254_0x4e9;
    undefined field1255_0x4ea;
    undefined field1256_0x4eb;
    undefined field1257_0x4ec;
    undefined field1258_0x4ed;
    undefined field1259_0x4ee;
    undefined field1260_0x4ef;
    undefined field1261_0x4f0;
    undefined field1262_0x4f1;
    undefined field1263_0x4f2;
    undefined field1264_0x4f3;
    undefined field1265_0x4f4;
    undefined field1266_0x4f5;
    undefined field1267_0x4f6;
    undefined field1268_0x4f7;
    undefined field1269_0x4f8;
    undefined field1270_0x4f9;
    undefined field1271_0x4fa;
    undefined field1272_0x4fb;
    undefined field1273_0x4fc;
    undefined field1274_0x4fd;
    undefined field1275_0x4fe;
    undefined field1276_0x4ff;
    undefined field1277_0x500;
    undefined field1278_0x501;
    undefined field1279_0x502;
    undefined field1280_0x503;
    undefined field1281_0x504;
    undefined field1282_0x505;
    undefined field1283_0x506;
    undefined field1284_0x507;
    undefined field1285_0x508;
    undefined field1286_0x509;
    undefined field1287_0x50a;
    undefined field1288_0x50b;
    undefined field1289_0x50c;
    undefined field1290_0x50d;
    undefined field1291_0x50e;
    undefined field1292_0x50f;
    undefined field1293_0x510;
    undefined field1294_0x511;
    undefined field1295_0x512;
    undefined field1296_0x513;
    undefined field1297_0x514;
    undefined field1298_0x515;
    undefined field1299_0x516;
    undefined field1300_0x517;
    undefined field1301_0x518;
    undefined field1302_0x519;
    undefined field1303_0x51a;
    undefined field1304_0x51b;
    undefined field1305_0x51c;
    undefined field1306_0x51d;
    undefined field1307_0x51e;
    undefined field1308_0x51f;
    undefined field1309_0x520;
    undefined field1310_0x521;
    undefined field1311_0x522;
    undefined field1312_0x523;
    undefined field1313_0x524;
    undefined field1314_0x525;
    undefined field1315_0x526;
    undefined field1316_0x527;
    undefined field1317_0x528;
    undefined field1318_0x529;
    undefined field1319_0x52a;
    undefined field1320_0x52b;
    undefined field1321_0x52c;
    undefined field1322_0x52d;
    undefined field1323_0x52e;
    undefined field1324_0x52f;
    undefined field1325_0x530;
    undefined field1326_0x531;
    undefined field1327_0x532;
    undefined field1328_0x533;
    undefined field1329_0x534;
    undefined field1330_0x535;
    undefined field1331_0x536;
    undefined field1332_0x537;
    undefined field1333_0x538;
    undefined field1334_0x539;
    undefined field1335_0x53a;
    undefined field1336_0x53b;
    undefined field1337_0x53c;
    undefined field1338_0x53d;
    undefined field1339_0x53e;
    undefined field1340_0x53f;
    undefined field1341_0x540;
    undefined field1342_0x541;
    undefined field1343_0x542;
    undefined field1344_0x543;
    undefined field1345_0x544;
    undefined field1346_0x545;
    undefined field1347_0x546;
    undefined field1348_0x547;
    undefined field1349_0x548;
    undefined field1350_0x549;
    undefined field1351_0x54a;
    undefined field1352_0x54b;
    undefined field1353_0x54c;
    undefined field1354_0x54d;
    undefined field1355_0x54e;
    undefined field1356_0x54f;
    undefined field1357_0x550;
    undefined field1358_0x551;
    undefined field1359_0x552;
    undefined field1360_0x553;
    undefined field1361_0x554;
    undefined field1362_0x555;
    undefined field1363_0x556;
    undefined field1364_0x557;
    undefined field1365_0x558;
    undefined field1366_0x559;
    undefined field1367_0x55a;
    undefined field1368_0x55b;
    undefined field1369_0x55c;
    undefined field1370_0x55d;
    undefined field1371_0x55e;
    undefined field1372_0x55f;
    undefined field1373_0x560;
    undefined field1374_0x561;
    undefined field1375_0x562;
    undefined field1376_0x563;
    undefined field1377_0x564;
    undefined field1378_0x565;
    undefined field1379_0x566;
    undefined field1380_0x567;
    undefined field1381_0x568;
    undefined field1382_0x569;
    undefined field1383_0x56a;
    undefined field1384_0x56b;
    undefined field1385_0x56c;
    undefined field1386_0x56d;
    undefined field1387_0x56e;
    undefined field1388_0x56f;
    undefined field1389_0x570;
    undefined field1390_0x571;
    undefined field1391_0x572;
    undefined field1392_0x573;
    undefined field1393_0x574;
    undefined field1394_0x575;
    undefined field1395_0x576;
    undefined field1396_0x577;
    undefined field1397_0x578;
    undefined field1398_0x579;
    undefined field1399_0x57a;
    undefined field1400_0x57b;
    undefined field1401_0x57c;
    undefined field1402_0x57d;
    undefined field1403_0x57e;
    undefined field1404_0x57f;
    undefined field1405_0x580;
    undefined field1406_0x581;
    undefined field1407_0x582;
    undefined field1408_0x583;
    undefined field1409_0x584;
    undefined field1410_0x585;
    undefined field1411_0x586;
    undefined field1412_0x587;
    undefined field1413_0x588;
    undefined field1414_0x589;
    undefined field1415_0x58a;
    undefined field1416_0x58b;
    undefined field1417_0x58c;
    undefined field1418_0x58d;
    undefined field1419_0x58e;
    undefined field1420_0x58f;
    undefined field1421_0x590;
    undefined field1422_0x591;
    undefined field1423_0x592;
    undefined field1424_0x593;
    undefined field1425_0x594;
    undefined field1426_0x595;
    undefined field1427_0x596;
    undefined field1428_0x597;
    undefined field1429_0x598;
    undefined field1430_0x599;
    undefined field1431_0x59a;
    undefined field1432_0x59b;
    undefined field1433_0x59c;
    undefined field1434_0x59d;
    undefined field1435_0x59e;
    undefined field1436_0x59f;
    undefined field1437_0x5a0;
    undefined field1438_0x5a1;
    undefined field1439_0x5a2;
    undefined field1440_0x5a3;
    undefined field1441_0x5a4;
    undefined field1442_0x5a5;
    undefined field1443_0x5a6;
    undefined field1444_0x5a7;
    undefined field1445_0x5a8;
    undefined field1446_0x5a9;
    undefined field1447_0x5aa;
    undefined field1448_0x5ab;
    undefined field1449_0x5ac;
    undefined field1450_0x5ad;
    undefined field1451_0x5ae;
    undefined field1452_0x5af;
    undefined field1453_0x5b0;
    undefined field1454_0x5b1;
    undefined field1455_0x5b2;
    undefined field1456_0x5b3;
    undefined field1457_0x5b4;
    undefined field1458_0x5b5;
    undefined field1459_0x5b6;
    undefined field1460_0x5b7;
    undefined field1461_0x5b8;
    undefined field1462_0x5b9;
    undefined field1463_0x5ba;
    undefined field1464_0x5bb;
    undefined field1465_0x5bc;
    undefined field1466_0x5bd;
    undefined field1467_0x5be;
    undefined field1468_0x5bf;
    undefined field1469_0x5c0;
    undefined field1470_0x5c1;
    undefined field1471_0x5c2;
    undefined field1472_0x5c3;
    undefined field1473_0x5c4;
    undefined field1474_0x5c5;
    undefined field1475_0x5c6;
    undefined field1476_0x5c7;
    undefined field1477_0x5c8;
    undefined field1478_0x5c9;
    undefined field1479_0x5ca;
    undefined field1480_0x5cb;
    undefined field1481_0x5cc;
    undefined field1482_0x5cd;
    undefined field1483_0x5ce;
    undefined field1484_0x5cf;
    undefined field1485_0x5d0;
    undefined field1486_0x5d1;
    undefined field1487_0x5d2;
    undefined field1488_0x5d3;
    undefined field1489_0x5d4;
    undefined field1490_0x5d5;
    undefined field1491_0x5d6;
    undefined field1492_0x5d7;
    undefined field1493_0x5d8;
    undefined field1494_0x5d9;
    undefined field1495_0x5da;
    undefined field1496_0x5db;
    undefined field1497_0x5dc;
    undefined field1498_0x5dd;
    undefined field1499_0x5de;
    undefined field1500_0x5df;
    undefined field1501_0x5e0;
    undefined field1502_0x5e1;
    undefined field1503_0x5e2;
    undefined field1504_0x5e3;
    undefined field1505_0x5e4;
    undefined field1506_0x5e5;
    undefined field1507_0x5e6;
    undefined field1508_0x5e7;
    undefined field1509_0x5e8;
    undefined field1510_0x5e9;
    undefined field1511_0x5ea;
    undefined field1512_0x5eb;
    undefined field1513_0x5ec;
    undefined field1514_0x5ed;
    undefined field1515_0x5ee;
    undefined field1516_0x5ef;
    undefined field1517_0x5f0;
    undefined field1518_0x5f1;
    undefined field1519_0x5f2;
    undefined field1520_0x5f3;
    undefined field1521_0x5f4;
    undefined field1522_0x5f5;
    undefined field1523_0x5f6;
    undefined field1524_0x5f7;
    undefined field1525_0x5f8;
    undefined field1526_0x5f9;
    undefined field1527_0x5fa;
    undefined field1528_0x5fb;
    undefined field1529_0x5fc;
    undefined field1530_0x5fd;
    undefined field1531_0x5fe;
    undefined field1532_0x5ff;
    undefined field1533_0x600;
    undefined field1534_0x601;
    undefined field1535_0x602;
    undefined field1536_0x603;
    undefined field1537_0x604;
    undefined field1538_0x605;
    undefined field1539_0x606;
    undefined field1540_0x607;
    undefined field1541_0x608;
    undefined field1542_0x609;
    undefined field1543_0x60a;
    undefined field1544_0x60b;
    undefined field1545_0x60c;
    undefined field1546_0x60d;
    undefined field1547_0x60e;
    undefined field1548_0x60f;
    undefined field1549_0x610;
    undefined field1550_0x611;
    undefined field1551_0x612;
    undefined field1552_0x613;
    undefined field1553_0x614;
    undefined field1554_0x615;
    undefined field1555_0x616;
    undefined field1556_0x617;
    undefined field1557_0x618;
    undefined field1558_0x619;
    undefined field1559_0x61a;
    undefined field1560_0x61b;
    undefined field1561_0x61c;
    undefined field1562_0x61d;
    undefined field1563_0x61e;
    undefined field1564_0x61f;
    undefined field1565_0x620;
    undefined field1566_0x621;
    undefined field1567_0x622;
    undefined field1568_0x623;
    undefined field1569_0x624;
    undefined field1570_0x625;
    undefined field1571_0x626;
    undefined field1572_0x627;
    undefined field1573_0x628;
    undefined field1574_0x629;
    undefined field1575_0x62a;
    undefined field1576_0x62b;
    undefined field1577_0x62c;
    undefined field1578_0x62d;
    undefined field1579_0x62e;
    undefined field1580_0x62f;
    undefined field1581_0x630;
    undefined field1582_0x631;
    undefined field1583_0x632;
    undefined field1584_0x633;
    undefined field1585_0x634;
    undefined field1586_0x635;
    undefined field1587_0x636;
    undefined field1588_0x637;
    undefined field1589_0x638;
    undefined field1590_0x639;
    undefined field1591_0x63a;
    undefined field1592_0x63b;
    undefined field1593_0x63c;
    undefined field1594_0x63d;
    undefined field1595_0x63e;
    undefined field1596_0x63f;
    undefined field1597_0x640;
    undefined field1598_0x641;
    undefined field1599_0x642;
    undefined field1600_0x643;
    undefined field1601_0x644;
    undefined field1602_0x645;
    undefined field1603_0x646;
    undefined field1604_0x647;
    undefined field1605_0x648;
    undefined field1606_0x649;
    undefined field1607_0x64a;
    undefined field1608_0x64b;
    undefined field1609_0x64c;
    undefined field1610_0x64d;
    undefined field1611_0x64e;
    undefined field1612_0x64f;
    undefined field1613_0x650;
    undefined field1614_0x651;
    undefined field1615_0x652;
    undefined field1616_0x653;
    undefined field1617_0x654;
    undefined field1618_0x655;
    undefined field1619_0x656;
    undefined field1620_0x657;
    undefined field1621_0x658;
    undefined field1622_0x659;
    undefined field1623_0x65a;
    undefined field1624_0x65b;
    undefined field1625_0x65c;
    undefined field1626_0x65d;
    undefined field1627_0x65e;
    undefined field1628_0x65f;
    undefined field1629_0x660;
    undefined field1630_0x661;
    undefined field1631_0x662;
    undefined field1632_0x663;
    undefined field1633_0x664;
    undefined field1634_0x665;
    undefined field1635_0x666;
    undefined field1636_0x667;
    undefined field1637_0x668;
    undefined field1638_0x669;
    undefined field1639_0x66a;
    undefined field1640_0x66b;
    undefined field1641_0x66c;
    undefined field1642_0x66d;
    undefined field1643_0x66e;
    undefined field1644_0x66f;
    undefined field1645_0x670;
    undefined field1646_0x671;
    undefined field1647_0x672;
    undefined field1648_0x673;
    undefined field1649_0x674;
    undefined field1650_0x675;
    undefined field1651_0x676;
    undefined field1652_0x677;
    undefined field1653_0x678;
    undefined field1654_0x679;
    undefined field1655_0x67a;
    undefined field1656_0x67b;
    undefined field1657_0x67c;
    undefined field1658_0x67d;
    undefined field1659_0x67e;
    undefined field1660_0x67f;
    undefined field1661_0x680;
    undefined field1662_0x681;
    undefined field1663_0x682;
    undefined field1664_0x683;
    undefined field1665_0x684;
    undefined field1666_0x685;
    undefined field1667_0x686;
    undefined field1668_0x687;
    undefined field1669_0x688;
    undefined field1670_0x689;
    undefined field1671_0x68a;
    undefined field1672_0x68b;
    undefined field1673_0x68c;
    undefined field1674_0x68d;
    undefined field1675_0x68e;
    undefined field1676_0x68f;
    undefined field1677_0x690;
    undefined field1678_0x691;
    undefined field1679_0x692;
    undefined field1680_0x693;
    undefined field1681_0x694;
    undefined field1682_0x695;
    undefined field1683_0x696;
    undefined field1684_0x697;
    undefined field1685_0x698;
    undefined field1686_0x699;
    undefined field1687_0x69a;
    undefined field1688_0x69b;
    undefined field1689_0x69c;
    undefined field1690_0x69d;
    undefined field1691_0x69e;
    undefined field1692_0x69f;
    undefined field1693_0x6a0;
    undefined field1694_0x6a1;
    undefined field1695_0x6a2;
    undefined field1696_0x6a3;
    undefined field1697_0x6a4;
    undefined field1698_0x6a5;
    undefined field1699_0x6a6;
    undefined field1700_0x6a7;
    undefined field1701_0x6a8;
    undefined field1702_0x6a9;
    undefined field1703_0x6aa;
    undefined field1704_0x6ab;
    undefined field1705_0x6ac;
    undefined field1706_0x6ad;
    undefined field1707_0x6ae;
    undefined field1708_0x6af;
    undefined field1709_0x6b0;
    undefined field1710_0x6b1;
    undefined field1711_0x6b2;
    undefined field1712_0x6b3;
    undefined field1713_0x6b4;
    undefined field1714_0x6b5;
    undefined field1715_0x6b6;
    undefined field1716_0x6b7;
    undefined field1717_0x6b8;
    undefined field1718_0x6b9;
    undefined field1719_0x6ba;
    undefined field1720_0x6bb;
    undefined field1721_0x6bc;
    undefined field1722_0x6bd;
    undefined field1723_0x6be;
    undefined field1724_0x6bf;
    undefined field1725_0x6c0;
    undefined field1726_0x6c1;
    undefined field1727_0x6c2;
    undefined field1728_0x6c3;
    undefined field1729_0x6c4;
    undefined field1730_0x6c5;
    undefined field1731_0x6c6;
    undefined field1732_0x6c7;
    undefined field1733_0x6c8;
    undefined field1734_0x6c9;
    undefined field1735_0x6ca;
    undefined field1736_0x6cb;
    undefined field1737_0x6cc;
    undefined field1738_0x6cd;
    undefined field1739_0x6ce;
    undefined field1740_0x6cf;
    undefined field1741_0x6d0;
    undefined field1742_0x6d1;
    undefined field1743_0x6d2;
    undefined field1744_0x6d3;
    undefined field1745_0x6d4;
    undefined field1746_0x6d5;
    undefined field1747_0x6d6;
    undefined field1748_0x6d7;
    undefined field1749_0x6d8;
    undefined field1750_0x6d9;
    undefined field1751_0x6da;
    undefined field1752_0x6db;
    undefined field1753_0x6dc;
    undefined field1754_0x6dd;
    undefined field1755_0x6de;
    undefined field1756_0x6df;
    undefined field1757_0x6e0;
    undefined field1758_0x6e1;
    undefined field1759_0x6e2;
    undefined field1760_0x6e3;
    undefined field1761_0x6e4;
    undefined field1762_0x6e5;
    undefined field1763_0x6e6;
    undefined field1764_0x6e7;
    undefined field1765_0x6e8;
    undefined field1766_0x6e9;
    undefined field1767_0x6ea;
    undefined field1768_0x6eb;
    undefined field1769_0x6ec;
    undefined field1770_0x6ed;
    undefined field1771_0x6ee;
    undefined field1772_0x6ef;
    undefined field1773_0x6f0;
    undefined field1774_0x6f1;
    undefined field1775_0x6f2;
    undefined field1776_0x6f3;
    undefined field1777_0x6f4;
    undefined field1778_0x6f5;
    undefined field1779_0x6f6;
    undefined field1780_0x6f7;
    undefined field1781_0x6f8;
    undefined field1782_0x6f9;
    undefined field1783_0x6fa;
    undefined field1784_0x6fb;
    undefined field1785_0x6fc;
    undefined field1786_0x6fd;
    undefined field1787_0x6fe;
    undefined field1788_0x6ff;
    undefined field1789_0x700;
    undefined field1790_0x701;
    undefined field1791_0x702;
    undefined field1792_0x703;
    undefined field1793_0x704;
    undefined field1794_0x705;
    undefined field1795_0x706;
    undefined field1796_0x707;
    undefined field1797_0x708;
    undefined field1798_0x709;
    undefined field1799_0x70a;
    undefined field1800_0x70b;
    undefined field1801_0x70c;
    undefined field1802_0x70d;
    undefined field1803_0x70e;
    undefined field1804_0x70f;
    undefined field1805_0x710;
    undefined field1806_0x711;
    undefined field1807_0x712;
    undefined field1808_0x713;
    undefined field1809_0x714;
    undefined field1810_0x715;
    undefined field1811_0x716;
    undefined field1812_0x717;
    undefined field1813_0x718;
    undefined field1814_0x719;
    undefined field1815_0x71a;
    undefined field1816_0x71b;
    undefined field1817_0x71c;
    undefined field1818_0x71d;
    undefined field1819_0x71e;
    undefined field1820_0x71f;
    undefined field1821_0x720;
    undefined field1822_0x721;
    undefined field1823_0x722;
    undefined field1824_0x723;
    undefined field1825_0x724;
    undefined field1826_0x725;
    undefined field1827_0x726;
    undefined field1828_0x727;
    undefined field1829_0x728;
    undefined field1830_0x729;
    undefined field1831_0x72a;
    undefined field1832_0x72b;
    undefined field1833_0x72c;
    undefined field1834_0x72d;
    undefined field1835_0x72e;
    undefined field1836_0x72f;
    undefined field1837_0x730;
    undefined field1838_0x731;
    undefined field1839_0x732;
    undefined field1840_0x733;
    undefined field1841_0x734;
    undefined field1842_0x735;
    undefined field1843_0x736;
    undefined field1844_0x737;
    undefined field1845_0x738;
    undefined field1846_0x739;
    undefined field1847_0x73a;
    undefined field1848_0x73b;
    undefined field1849_0x73c;
    undefined field1850_0x73d;
    undefined field1851_0x73e;
    undefined field1852_0x73f;
    undefined field1853_0x740;
    undefined field1854_0x741;
    undefined field1855_0x742;
    undefined field1856_0x743;
    undefined field1857_0x744;
    undefined field1858_0x745;
    undefined field1859_0x746;
    undefined field1860_0x747;
    undefined field1861_0x748;
    undefined field1862_0x749;
    undefined field1863_0x74a;
    undefined field1864_0x74b;
    undefined field1865_0x74c;
    undefined field1866_0x74d;
    undefined field1867_0x74e;
    undefined field1868_0x74f;
    undefined field1869_0x750;
    undefined field1870_0x751;
    undefined field1871_0x752;
    undefined field1872_0x753;
    undefined field1873_0x754;
    undefined field1874_0x755;
    undefined field1875_0x756;
    undefined field1876_0x757;
    undefined field1877_0x758;
    undefined field1878_0x759;
    undefined field1879_0x75a;
    undefined field1880_0x75b;
    undefined field1881_0x75c;
    undefined field1882_0x75d;
    undefined field1883_0x75e;
    undefined field1884_0x75f;
    undefined field1885_0x760;
    undefined field1886_0x761;
    undefined field1887_0x762;
    undefined field1888_0x763;
    undefined field1889_0x764;
    undefined field1890_0x765;
    undefined field1891_0x766;
    undefined field1892_0x767;
    undefined field1893_0x768;
    undefined field1894_0x769;
    undefined field1895_0x76a;
    undefined field1896_0x76b;
    undefined field1897_0x76c;
    undefined field1898_0x76d;
    undefined field1899_0x76e;
    undefined field1900_0x76f;
    undefined field1901_0x770;
    undefined field1902_0x771;
    undefined field1903_0x772;
    undefined field1904_0x773;
    undefined field1905_0x774;
    undefined field1906_0x775;
    undefined field1907_0x776;
    undefined field1908_0x777;
    undefined field1909_0x778;
    undefined field1910_0x779;
    undefined field1911_0x77a;
    undefined field1912_0x77b;
    undefined field1913_0x77c;
    undefined field1914_0x77d;
    undefined field1915_0x77e;
    undefined field1916_0x77f;
    undefined field1917_0x780;
    undefined field1918_0x781;
    undefined field1919_0x782;
    undefined field1920_0x783;
    undefined field1921_0x784;
    undefined field1922_0x785;
    undefined field1923_0x786;
    undefined field1924_0x787;
    undefined field1925_0x788;
    undefined field1926_0x789;
    undefined field1927_0x78a;
    undefined field1928_0x78b;
    undefined field1929_0x78c;
    undefined field1930_0x78d;
    undefined field1931_0x78e;
    undefined field1932_0x78f;
    undefined field1933_0x790;
    undefined field1934_0x791;
    undefined field1935_0x792;
    undefined field1936_0x793;
    undefined field1937_0x794;
    undefined field1938_0x795;
    undefined field1939_0x796;
    undefined field1940_0x797;
    undefined field1941_0x798;
    undefined field1942_0x799;
    undefined field1943_0x79a;
    undefined field1944_0x79b;
    undefined field1945_0x79c;
    undefined field1946_0x79d;
    undefined field1947_0x79e;
    undefined field1948_0x79f;
    undefined field1949_0x7a0;
    undefined field1950_0x7a1;
    undefined field1951_0x7a2;
    undefined field1952_0x7a3;
    undefined field1953_0x7a4;
    undefined field1954_0x7a5;
    undefined field1955_0x7a6;
    undefined field1956_0x7a7;
    undefined field1957_0x7a8;
    undefined field1958_0x7a9;
    undefined field1959_0x7aa;
    undefined field1960_0x7ab;
    undefined field1961_0x7ac;
    undefined field1962_0x7ad;
    undefined field1963_0x7ae;
    undefined field1964_0x7af;
    undefined field1965_0x7b0;
    undefined field1966_0x7b1;
    undefined field1967_0x7b2;
    undefined field1968_0x7b3;
    undefined field1969_0x7b4;
    undefined field1970_0x7b5;
    undefined field1971_0x7b6;
    undefined field1972_0x7b7;
    undefined field1973_0x7b8;
    undefined field1974_0x7b9;
    undefined field1975_0x7ba;
    undefined field1976_0x7bb;
    undefined field1977_0x7bc;
    undefined field1978_0x7bd;
    undefined field1979_0x7be;
    undefined field1980_0x7bf;
    undefined field1981_0x7c0;
    undefined field1982_0x7c1;
    undefined field1983_0x7c2;
    undefined field1984_0x7c3;
    undefined field1985_0x7c4;
    undefined field1986_0x7c5;
    undefined field1987_0x7c6;
    undefined field1988_0x7c7;
    undefined field1989_0x7c8;
    undefined field1990_0x7c9;
    undefined field1991_0x7ca;
    undefined field1992_0x7cb;
    undefined field1993_0x7cc;
    undefined field1994_0x7cd;
    undefined field1995_0x7ce;
    undefined field1996_0x7cf;
    undefined field1997_0x7d0;
    undefined field1998_0x7d1;
    undefined field1999_0x7d2;
    undefined field2000_0x7d3;
    undefined field2001_0x7d4;
    undefined field2002_0x7d5;
    undefined field2003_0x7d6;
    undefined field2004_0x7d7;
    undefined field2005_0x7d8;
    undefined field2006_0x7d9;
    undefined field2007_0x7da;
    undefined field2008_0x7db;
    undefined field2009_0x7dc;
    undefined field2010_0x7dd;
    undefined field2011_0x7de;
    undefined field2012_0x7df;
    undefined field2013_0x7e0;
    undefined field2014_0x7e1;
    undefined field2015_0x7e2;
    undefined field2016_0x7e3;
    undefined field2017_0x7e4;
    undefined field2018_0x7e5;
    undefined field2019_0x7e6;
    undefined field2020_0x7e7;
    undefined field2021_0x7e8;
    undefined field2022_0x7e9;
    undefined field2023_0x7ea;
    undefined field2024_0x7eb;
    undefined field2025_0x7ec;
    undefined field2026_0x7ed;
    undefined field2027_0x7ee;
    undefined field2028_0x7ef;
    undefined field2029_0x7f0;
    undefined field2030_0x7f1;
    undefined field2031_0x7f2;
    undefined field2032_0x7f3;
    undefined field2033_0x7f4;
    undefined field2034_0x7f5;
    undefined field2035_0x7f6;
    undefined field2036_0x7f7;
    undefined field2037_0x7f8;
    undefined field2038_0x7f9;
    undefined field2039_0x7fa;
    undefined field2040_0x7fb;
    undefined field2041_0x7fc;
    undefined field2042_0x7fd;
    undefined field2043_0x7fe;
    undefined field2044_0x7ff;
    undefined field2045_0x800;
    undefined field2046_0x801;
    undefined field2047_0x802;
    undefined field2048_0x803;
    undefined field2049_0x804;
    undefined field2050_0x805;
    undefined field2051_0x806;
    undefined field2052_0x807;
    undefined8 field_0x808;
    undefined8 field_0x810;

    undefined8 field_0xc;};
struct SaturationEffect_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *SetMaskNode;
    void *EndDisplay;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print;
    void *_vector_deleting_destructor_;

    undefined8 field_0x10;};
typedef struct SaturationEffectToCom SaturationEffectToCom, *PSaturationEffectToCom;
typedef struct SaturationEffectToCom_vtbl SaturationEffectToCom_vtbl, *PSaturationEffectToCom_vtbl;
struct SaturationEffectToCom { /* PlaceHolder Structure */
    struct SaturationEffectToCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;

    undefined8 field_0x4;};
struct SaturationEffectToCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetSaturationAmount;
    void *GetSaturationAmount;
};
typedef struct SaveValue_ImagingEngine_ViewContext_const SaveValue_ImagingEngine_ViewContext_const, *PSaveValue_ImagingEngine_ViewContext_const;
struct SaveValue_ImagingEngine_ViewContext_const { /* PlaceHolder Structure */
};
typedef struct SaveView SaveView, *PSaveView;
struct SaveView { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[8];
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
};
typedef struct SaveViewToCom SaveViewToCom, *PSaveViewToCom;
typedef struct SaveViewToCom_vtbl SaveViewToCom_vtbl, *PSaveViewToCom_vtbl;
struct SaveViewToCom { /* PlaceHolder Structure */
    struct SaveViewToCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;

    undefined8 field_0x4;};
struct SaveViewToCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetEffectGraph;
    void *SetEffectGraph;
    void *GetBackgroundGraph;
    void *SetBackgroundGraph;
    void *GetRenderQuality;
    void *SetRenderQuality;
    void *GetSoftwareRenderOnly;
    void *SetSoftwareRenderOnly;
    void *GetRenderFormatPreferences;
    void *SetRenderFormatPreferences;
    void *GetBounds;
    void *HitTest;
    void *Save;
    void *SetCreateThumbnail;
    void *GetCreateThumbnail;
    void *SetProgressCallback;
    void *_vector_deleting_destructor_;
};
typedef struct SBlock SBlock, *PSBlock;
struct SBlock { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[24];
    undefined8 field_0x40;
};
typedef struct ScaleTransform ScaleTransform, *PScaleTransform;
struct ScaleTransform { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
};
typedef struct SCommonAssignment SCommonAssignment, *PSCommonAssignment;
struct SCommonAssignment { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};
typedef struct SetRenderCountsIterationControl SetRenderCountsIterationControl, *PSetRenderCountsIterationControl;
struct SetRenderCountsIterationControl { /* PlaceHolder Structure */
};
typedef struct Shader Shader, *PShader;
typedef struct Shader_vtbl Shader_vtbl, *PShader_vtbl;
struct Shader { /* PlaceHolder Structure */
    struct Shader_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;

    undefined8 field_0x4;};
struct Shader_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *_scalar_deleting_destructor_;
};
typedef struct ShaderCom ShaderCom, *PShaderCom;
typedef struct ShaderCom_vtbl ShaderCom_vtbl, *PShaderCom_vtbl;
struct ShaderCom { /* PlaceHolder Structure */
    struct ShaderCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;

    undefined8 field_0x4;};
struct ShaderCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *LoadFromBuffer;
    void *SetTechnique;
    void *Render;
    void *CreateVertexBuffer;
    void *GetBool;
    void *SetBool;
    void *GetInt;
    void *SetInt;
    void *GetFloat;
    void *SetFloat;
    void *GetVector;
    void *SetColor;
    void *GetColor;
    void *SetColor_0x40;
    void *GetMatrix;
    void *SetMatrix;
    void *SetIntArray;
    void *GetIntArray;
    void *SetBoolArray;
    void *GetBoolArray;
    void *SetFloatArray;
    void *GetFloatArray;
    void *SetColorArray;
    void *GetVectorArray;
    void *SetColorArray_0x6c;
    void *GetVectorArray_0x70;
    void *SetMatrixArray;
    void *GetMatrixArray;
    void *SetValue;
    void *GetValue;
    void *_vector_deleting_destructor_;
};
typedef struct SHandle SHandle, *PSHandle;
struct SHandle { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[24];
    undefined8 field_0x28;
};
typedef struct SimpleColorProfileBytes SimpleColorProfileBytes, *PSimpleColorProfileBytes;
struct SimpleColorProfileBytes { /* PlaceHolder Structure */
};
typedef struct SimpleColorProfileBytes_scRGB_WCS SimpleColorProfileBytes_scRGB_WCS, *PSimpleColorProfileBytes_scRGB_WCS;
struct SimpleColorProfileBytes_scRGB_WCS { /* PlaceHolder Structure */
};
typedef struct SimpleColorProfileBytes_sRGB_WCS SimpleColorProfileBytes_sRGB_WCS, *PSimpleColorProfileBytes_sRGB_WCS;
struct SimpleColorProfileBytes_sRGB_WCS { /* PlaceHolder Structure */
};
typedef struct SizeT_ImagingEngine_IntegerTypes SizeT_ImagingEngine_IntegerTypes, *PSizeT_ImagingEngine_IntegerTypes;
struct SizeT_ImagingEngine_IntegerTypes { /* PlaceHolder Structure */
};
typedef struct SoftwareD3DDevice9 SoftwareD3DDevice9, *PSoftwareD3DDevice9;
struct SoftwareD3DDevice9 { /* PlaceHolder Structure */
};
typedef struct SoftwareD3DSurface9 SoftwareD3DSurface9, *PSoftwareD3DSurface9;
struct SoftwareD3DSurface9 { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
};
typedef struct SoftwareD3DTexture9 SoftwareD3DTexture9, *PSoftwareD3DTexture9;
struct SoftwareD3DTexture9 { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct SoftwareDevice SoftwareDevice, *PSoftwareDevice;
struct SoftwareDevice { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined1 pad_0x18[16];
    undefined8 field_0x28;
};
typedef struct SourceContext SourceContext, *PSourceContext;
struct SourceContext { /* PlaceHolder Structure */

    undefined1 pad_0x0[8];
    undefined8 field_0x8;};
typedef struct SPass SPass, *PSPass;
struct SPass { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};
typedef struct SReference SReference, *PSReference;
struct SReference { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct STechnique STechnique, *PSTechnique;
struct STechnique { /* PlaceHolder Structure */
    undefined1 pad_0x0[64];
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined1 pad_0x50[64];
    undefined8 field_0x90;
    undefined8 field_0x98;
};
typedef struct STinyAssignment STinyAssignment, *PSTinyAssignment;
struct STinyAssignment { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
};
typedef struct SType SType, *PSType;
struct SType { /* PlaceHolder Structure */
};
typedef struct SuspendViews SuspendViews, *PSuspendViews;
struct SuspendViews { /* PlaceHolder Structure */
};
typedef struct SystemImageReader SystemImageReader, *PSystemImageReader;
typedef struct SystemImageReader_vtbl SystemImageReader_vtbl, *PSystemImageReader_vtbl;
struct SystemImageReader { /* PlaceHolder Structure */
    struct SystemImageReader_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;

    undefined8 field_0x4;
    undefined8 field_0x0;};
struct SystemImageReader_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *_scalar_deleting_destructor_;

    undefined8 field_0x4;};
typedef struct SystemImageReaderCom SystemImageReaderCom, *PSystemImageReaderCom;
struct SystemImageReaderCom { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct SystemImageWriter SystemImageWriter, *PSystemImageWriter;
typedef struct SystemImageWriter_vtbl SystemImageWriter_vtbl, *PSystemImageWriter_vtbl;
struct SystemImageWriter { /* PlaceHolder Structure */
    struct SystemImageWriter_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;

    undefined8 field_0x4;
    undefined8 field_0x0;};
struct SystemImageWriter_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *_vector_deleting_destructor_;

    undefined8 field_0x4;};
typedef struct SystemMemoryManager SystemMemoryManager, *PSystemMemoryManager;
typedef struct SystemMemoryManager_vtbl SystemMemoryManager_vtbl, *PSystemMemoryManager_vtbl;
struct SystemMemoryManager { /* PlaceHolder Structure */
    struct SystemMemoryManager_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined1 pad_0x10[16];
    undefined8 field_0x20;
    undefined1 pad_0x28[8];
    undefined8 field_0x30;
};
struct SystemMemoryManager_vtbl {
    void *_vector_deleting_destructor_;
    void *ReleaseUnlockedBlockSize;
    void *ThreadGuardianTakeControl;
    void *CreateTexture;
    void *NativeQueryInterface;
    void *Print;
    void *Lock;
    void *Unlock;
};
typedef struct SystemTexture SystemTexture, *PSystemTexture;
struct SystemTexture { /* PlaceHolder Structure */
    undefined1 pad_0x0[32];
    undefined8 field_0x20;
    undefined1 pad_0x28[24];
    undefined8 field_0x40;
};
typedef struct SystemTextureLockBase SystemTextureLockBase, *PSystemTextureLockBase;
struct SystemTextureLockBase { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};
typedef struct SystemTextureReadLock SystemTextureReadLock, *PSystemTextureReadLock;
struct SystemTextureReadLock { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};
typedef struct SystemTextureReadLockInternal SystemTextureReadLockInternal, *PSystemTextureReadLockInternal;
struct SystemTextureReadLockInternal { /* PlaceHolder Structure */
};
typedef struct SystemTextureWriteLock SystemTextureWriteLock, *PSystemTextureWriteLock;
struct SystemTextureWriteLock { /* PlaceHolder Structure */
};
typedef struct tagPALETTEENTRY tagPALETTEENTRY, *PtagPALETTEENTRY;
struct tagPALETTEENTRY { /* PlaceHolder Structure */
};
typedef struct tagPROFILEHEADER tagPROFILEHEADER, *PtagPROFILEHEADER;
struct tagPROFILEHEADER { /* PlaceHolder Structure */
};
typedef struct TemporaryWindowExStyleChange TemporaryWindowExStyleChange, *PTemporaryWindowExStyleChange;
struct TemporaryWindowExStyleChange { /* PlaceHolder Structure */
};
typedef struct Texture Texture, *PTexture;
struct Texture { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    Texture() {} template <typename A> Texture(A) {}
    template <typename... A> Texture(A&&...) {}
};
typedef struct TextureSetter TextureSetter, *PTextureSetter;
struct TextureSetter { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct TF_Row TF_Row, *PTF_Row;
struct TF_Row { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct ThreadControl ThreadControl, *PThreadControl;
struct ThreadControl { /* PlaceHolder Structure */
};
typedef enum ThreadIndex {
} ThreadIndex;
typedef struct Tile Tile, *PTile;
struct Tile { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};
typedef struct TileGrid TileGrid, *PTileGrid;
struct TileGrid { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};
typedef struct TileRef TileRef, *PTileRef;
struct TileRef { /* PlaceHolder Structure */
};
typedef struct Transform Transform, *PTransform;
struct Transform { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
};
typedef struct TransformEffect TransformEffect, *PTransformEffect;
typedef struct TransformEffect_vtbl TransformEffect_vtbl, *PTransformEffect_vtbl;
struct TransformEffect { /* PlaceHolder Structure */
    struct TransformEffect_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined1 pad_0x58[8];
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;

    undefined8 field_0xc;};
struct TransformEffect_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print;
    void *_scalar_deleting_destructor_;
};
typedef struct TransformEffectToCom TransformEffectToCom, *PTransformEffectToCom;
typedef struct TransformEffectToCom_vtbl TransformEffectToCom_vtbl, *PTransformEffectToCom_vtbl;
struct TransformEffectToCom { /* PlaceHolder Structure */
    struct TransformEffectToCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;

    undefined8 field_0x4;};
struct TransformEffectToCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetTransform;
    void *GetMatrix;
    void *SetLocallyAppliedTransform;
    void *GetLocallyAppliedTransform;
    void *SetInterpolationMode;
    void *GetInterpolationMode;
};
typedef struct UIDisplayView UIDisplayView, *PUIDisplayView;
struct UIDisplayView { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[232];
    undefined8 field_0x100;
    undefined8 field_0x108;
    undefined1 pad_0x110[24];
    undefined8 field_0x128;
    undefined1 pad_0x130[8];
    undefined8 field_0x138;
    undefined8 field_0x140;
    undefined8 field_0x148;
    undefined8 field_0x150;
    undefined8 field_0x158;
    undefined8 field_0x160;
    undefined8 field_0x168;
    undefined1 pad_0x170[16];
    undefined8 field_0x180;
    undefined8 field_0x188;
    undefined8 field_0x190;
    undefined8 field_0x198;
    undefined8 field_0x1a0;
    undefined8 field_0x1a8;
    undefined8 field_0x1b0;
};
typedef struct UIDisplayViewToCom UIDisplayViewToCom, *PUIDisplayViewToCom;
struct UIDisplayViewToCom { /* PlaceHolder Structure */
};
typedef struct UIEffect UIEffect, *PUIEffect;
struct UIEffect { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined1 pad_0x30[72];
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
};
typedef struct UIEffectToCom UIEffectToCom, *PUIEffectToCom;
typedef struct UIEffectToCom_vtbl UIEffectToCom_vtbl, *PUIEffectToCom_vtbl;
struct UIEffectToCom { /* PlaceHolder Structure */
    struct UIEffectToCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;

    undefined8 field_0x4;};
struct UIEffectToCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *ForwardMessage;
    void *SetEffectNodeInstanceId;
    void *GetEffectNodeInstanceId;
    void *SetUnhandledMouseCursor;
    void *GetUnhandledMouseCursor;
};
typedef struct UIElement UIElement, *PUIElement;
typedef struct UIElement_vtbl UIElement_vtbl, *PUIElement_vtbl;
struct UIElement { /* PlaceHolder Structure */
    struct UIElement_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;

    undefined8 field_0x4;};
struct UIElement_vtbl {
    void *IsHit;
    void *SetBoundingRect;
    void *GetBoundingRect;
    void *__o__purecall;
    void *Copy;
    void *SetAnchor;
    void *GetAnchor;
    void *SetVisible;
    void *IsVisible;
    void *GetCursor;
    void *SetCursor;
    void *_scalar_deleting_destructor_;
};
typedef struct UIElementCollection UIElementCollection, *PUIElementCollection;
struct UIElementCollection { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef enum UIHandle {
} UIHandle;
typedef struct UIInfo UIInfo, *PUIInfo;
struct UIInfo { /* PlaceHolder Structure */
};
typedef struct UIInfoCollection UIInfoCollection, *PUIInfoCollection;
typedef struct UIInfoCollection_vtbl UIInfoCollection_vtbl, *PUIInfoCollection_vtbl;
struct UIInfoCollection { /* PlaceHolder Structure */
    struct UIInfoCollection_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;

    undefined8 field_0x4;};
struct UIInfoCollection_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetUIInfo;
    void *SetUIInfo;
    void *RemoveUIInfo;
    void *CopyTo;
    void *RemoveAll;
    void *_scalar_deleting_destructor_;
};
typedef struct UIInfoCollectionToCom UIInfoCollectionToCom, *PUIInfoCollectionToCom;
typedef struct UIInfoCollectionToCom_vtbl UIInfoCollectionToCom_vtbl, *PUIInfoCollectionToCom_vtbl;
struct UIInfoCollectionToCom { /* PlaceHolder Structure */
    struct UIInfoCollectionToCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;

    undefined8 field_0x4;};
struct UIInfoCollectionToCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetUIInfo;
    void *SetUIInfo;
    void *RemoveUIInfo;
    void *_scalar_deleting_destructor_;
};
typedef struct UIRectT_ImagingEngine_FloatTypes UIRectT_ImagingEngine_FloatTypes, *PUIRectT_ImagingEngine_FloatTypes;
struct UIRectT_ImagingEngine_FloatTypes { /* PlaceHolder Structure */
};
typedef struct UIRectT_ImagingEngine_IntegerTypes UIRectT_ImagingEngine_IntegerTypes, *PUIRectT_ImagingEngine_IntegerTypes;
struct UIRectT_ImagingEngine_IntegerTypes { /* PlaceHolder Structure */
};
typedef struct UIRectT_struct_ImagingEngine_IntegerTypes UIRectT_struct_ImagingEngine_IntegerTypes, *PUIRectT_struct_ImagingEngine_IntegerTypes;
struct UIRectT_struct_ImagingEngine_IntegerTypes { /* PlaceHolder Structure */
};
typedef struct UnsharpMaskLayer UnsharpMaskLayer, *PUnsharpMaskLayer;
struct UnsharpMaskLayer { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined1 pad_0x20[8];
    undefined8 field_0x28;
    undefined1 pad_0x30[32];
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
};
typedef struct UnsharpMaskLayerCom UnsharpMaskLayerCom, *PUnsharpMaskLayerCom;
struct UnsharpMaskLayerCom { /* PlaceHolder Structure */
};
typedef struct UnsharpMaskMiscEffect UnsharpMaskMiscEffect, *PUnsharpMaskMiscEffect;
typedef struct UnsharpMaskMiscEffect_vtbl UnsharpMaskMiscEffect_vtbl, *PUnsharpMaskMiscEffect_vtbl;
struct UnsharpMaskMiscEffect { /* PlaceHolder Structure */
    struct UnsharpMaskMiscEffect_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;

    undefined8 field_0xc;};
struct UnsharpMaskMiscEffect_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *SetMaskNode;
    void *EndDisplay;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print;
    void *_vector_deleting_destructor_;
};
typedef struct Vector Vector, *PVector;
struct Vector { /* PlaceHolder Structure */
};
typedef struct Vertex Vertex, *PVertex;
struct Vertex { /* PlaceHolder Structure */
};
typedef struct VertexBuffer VertexBuffer, *PVertexBuffer;
typedef struct VertexBuffer_vtbl VertexBuffer_vtbl, *PVertexBuffer_vtbl;
struct VertexBuffer { /* PlaceHolder Structure */
    struct VertexBuffer_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;

    undefined8 field_0x4;};
struct VertexBuffer_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *_scalar_deleting_destructor_;
};
typedef struct VertexBufferCom VertexBufferCom, *PVertexBufferCom;
typedef struct VertexBufferCom_vtbl VertexBufferCom_vtbl, *PVertexBufferCom_vtbl;
struct VertexBufferCom { /* PlaceHolder Structure */
    struct VertexBufferCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;

    undefined8 field_0x4;};
struct VertexBufferCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *SetVertexData;
    void *_vector_deleting_destructor_;
};
typedef struct VideoImageReader VideoImageReader, *PVideoImageReader;
struct VideoImageReader { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct VideoMemoryManager VideoMemoryManager, *PVideoMemoryManager;
typedef struct VideoMemoryManager_vtbl VideoMemoryManager_vtbl, *PVideoMemoryManager_vtbl;
struct VideoMemoryManager { /* PlaceHolder Structure */
    struct VideoMemoryManager_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined1 pad_0x10[16];
    undefined8 field_0x20;
    undefined1 pad_0x28[8];
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
};
struct VideoMemoryManager_vtbl {
    void *_scalar_deleting_destructor_;
    void *ReleaseUnlockedBlockSize;
    void *IsSystem;
    void *CreateTexture;
    void *DestroyTexture;
    void *ReleaseTexturePool;
    void *Lock;
    void *Unlock;
};
typedef struct VideoTexture VideoTexture, *PVideoTexture;
struct VideoTexture { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[16];
    undefined8 field_0x20;
};
typedef struct VideoTextureLock VideoTextureLock, *PVideoTextureLock;
struct VideoTextureLock { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};
typedef struct View View, *PView;
struct View { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined1 pad_0x68[128];
    undefined8 field_0xe8;
    undefined8 field_0xf0;
    undefined8 field_0xf8;
    undefined8 field_0x100;
    undefined8 field_0x108;
    undefined8 field_0x110;
    undefined8 field_0x118;
    undefined8 field_0x120;
    undefined8 field_0x128;
    undefined8 field_0x130;
};
typedef struct ViewCallback ViewCallback, *PViewCallback;
typedef struct ViewCallback_vtbl ViewCallback_vtbl, *PViewCallback_vtbl;
struct ViewCallback { /* PlaceHolder Structure */
    struct ViewCallback_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined1 pad_0x20[8];
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;

    undefined8 field_0x4;};
struct ViewCallback_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *Reset;
    void *ProcessBuffer;
    void *_vector_deleting_destructor_;
};
typedef struct ViewCallbackToNative ViewCallbackToNative, *PViewCallbackToNative;
typedef struct ViewCallbackToNative_vtbl ViewCallbackToNative_vtbl, *PViewCallbackToNative_vtbl;
struct ViewCallbackToNative { /* PlaceHolder Structure */
    struct ViewCallbackToNative_vtbl *vftable;
};
struct ViewCallbackToNative_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *Reset;
    void *ProcessBuffer;
    void *_vector_deleting_destructor_;
    void *__o__purecall_0x1c;
};
typedef struct ViewContext ViewContext, *PViewContext;
struct ViewContext { /* PlaceHolder Structure */
    operator unsigned long long() const { return 0; }
    template <typename T> operator T*() const { return 0; }
};
typedef struct ViewToCom ViewToCom, *PViewToCom;
typedef struct ViewToCom_vtbl ViewToCom_vtbl, *PViewToCom_vtbl;
struct ViewToCom { /* PlaceHolder Structure */
    struct ViewToCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;

    undefined8 field_0x4;};
struct ViewToCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetEffectGraph;
    void *SetEffectGraph;
    void *GetBackgroundGraph;
    void *SetBackgroundGraph;
    void *GetRenderQuality;
    void *SetRenderQuality;
    void *GetSoftwareRenderOnly;
    void *SetSoftwareRenderOnly;
    void *GetRenderFormatPreferences;
    void *SetRenderFormatPreferences;
    void *GetBounds;
    void *HitTest;
    void *_scalar_deleting_destructor_;
};
typedef struct WindowForCreateDevice WindowForCreateDevice, *PWindowForCreateDevice;
typedef struct WindowForCreateDevice_vtbl WindowForCreateDevice_vtbl, *PWindowForCreateDevice_vtbl;
struct WindowForCreateDevice { /* PlaceHolder Structure */
    struct WindowForCreateDevice_vtbl *vftable;
};
struct WindowForCreateDevice_vtbl {
    void *ProcessWindowMessage;
    void *_vector_deleting_destructor_;
    void *GetWindowProc;
    void *EndDisplay;
};
