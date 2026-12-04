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
};

typedef enum MatrixOrder {
} MatrixOrder;

typedef struct MenuBitmapsHelper MenuBitmapsHelper, *PMenuBitmapsHelper;

struct MenuBitmapsHelper { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[16];
    undefined8 field_0x20;
    undefined8 dup_field_0x20_6784;
};

typedef struct MenuItem MenuItem, *PMenuItem;

struct MenuItem { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[16];
    undefined8 field_0x20;
};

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
};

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
};

struct NotificationWindow_vtbl {
    void *ProcessWindowMessage;
    void *_scalar_deleting_destructor_;
    void *GetWindowProc;
    void *OnFinalMessage;
};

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
};

struct OpenThreadProc_vtbl {
    void *AddRef;
    void *Release;
    void *VerbWithoutThreadRefCB;
    void *VerbWithThreadRef;
    void *VerbWithoutThreadRefCB_0x10;
    void *VerbWithoutThreadRef;
    void *_scalar_deleting_destructor_;
};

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
};

typedef struct OverlayInfo OverlayInfo, *POverlayInfo;

struct OverlayInfo { /* PlaceHolder Structure */
};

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
};

typedef struct tagPAINTSTRUCT PAINTSTRUCT;

typedef struct PalettizedGraphics PalettizedGraphics, *PPalettizedGraphics;

struct PalettizedGraphics { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct PaneStaticText PaneStaticText, *PPaneStaticText;

struct PaneStaticText { /* PlaceHolder Structure */
};

typedef struct Path Path, *PPath;

struct Path { /* PlaceHolder Structure */
};

typedef struct PathGradientBrush PathGradientBrush, *PPathGradientBrush;

struct PathGradientBrush { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef BOOL *PBOOL;

typedef WCHAR *PCNZWCH;

typedef WCHAR *PCWSTR;

typedef struct _DISPLAY_DEVICEW *PDISPLAY_DEVICEW;

typedef DWORD *PDWORD;

typedef struct Pen Pen, *PPen;

struct Pen { /* PlaceHolder Structure */
};

typedef struct _FILETIME *PFILETIME;

typedef struct tagGESTURECONFIG tagGESTURECONFIG, *PtagGESTURECONFIG;

typedef struct tagGESTURECONFIG *PGESTURECONFIG;

struct tagGESTURECONFIG {
    DWORD dwID;
    DWORD dwWant;
    DWORD dwBlock;
};

typedef struct tagGESTUREINFO tagGESTUREINFO, *PtagGESTUREINFO;

typedef struct tagGESTUREINFO *PGESTUREINFO;

typedef struct tagPOINTS tagPOINTS, *PtagPOINTS;

typedef struct tagPOINTS POINTS;

struct tagPOINTS {
    SHORT x;
    SHORT y;
};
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
};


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
};

typedef struct PhotoDocumentFrame PhotoDocumentFrame, *PPhotoDocumentFrame;

struct PhotoDocumentFrame { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x20;
    undefined8 dup_field_0x20_7183;
    undefined8 field_0x30;
    undefined8 field_0x38;
};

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
};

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
};

typedef struct PhotoEngine PhotoEngine, *PPhotoEngine;

struct PhotoEngine { /* PlaceHolder Structure */
};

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
};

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
typedef struct localeinfo_struct *_locale_t;
#endif
#if 0
typedef struct threadlocaleinfostruct *pthreadlocinfo;
#endif
#if 0
struct localeinfo_struct {
    pthreadlocinfo locinfo;
    pthreadmbcinfo mbcinfo;
};
#endif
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
typedef int (*_onexit_t)(void);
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
typedef void (*PMFN)(void *);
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
};
typedef struct CheckBoxPainter CheckBoxPainter, *PCheckBoxPainter;
struct CheckBoxPainter { /* PlaceHolder Structure */
};
typedef enum CheckBoxState {
} CheckBoxState;
typedef struct CInterfaceArray_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30 CInterfaceArray_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30, *PCInterfaceArray_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30;
struct CInterfaceArray_IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30 { /* PlaceHolder Structure */
};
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
typedef DWORD (*PTHREAD_START_ROUTINE)(LPVOID);
typedef LONG (*PTOP_LEVEL_EXCEPTION_FILTER)(struct _EXCEPTION_POINTERS *);
typedef struct _WIN32_FIND_DATAW *LPWIN32_FIND_DATAW;
typedef LRESULT (*WNDPROC)(HWND, UINT, WPARAM, LPARAM);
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
typedef void (*TIMERPROC)(HWND, UINT, UINT_PTR, DWORD);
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
typedef BOOL (*WNDENUMPROC)(HWND, LPARAM);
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
