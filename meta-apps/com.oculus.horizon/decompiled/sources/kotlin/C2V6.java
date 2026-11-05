package kotlin;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.2V6, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2V6 implements C2Zt {
    public static final /* synthetic */ C2V6[] $VALUES;
    public static final C2V6 CLOSE_CLOSEABLE;
    public static final C2V6 EAGER_SERIALIZER_FETCH;
    public static final C2V6 FAIL_ON_EMPTY_BEANS;
    public static final C2V6 FLUSH_AFTER_WRITE_VALUE;
    public static final C2V6 INDENT_OUTPUT;
    public static final C2V6 ORDER_MAP_ENTRIES_BY_KEYS;
    public static final C2V6 WRAP_EXCEPTIONS;
    public static final C2V6 WRAP_ROOT_VALUE;
    public static final C2V6 WRITE_BIGDECIMAL_AS_PLAIN;
    public static final C2V6 WRITE_CHAR_ARRAYS_AS_JSON_ARRAYS;
    public static final C2V6 WRITE_DATES_AS_TIMESTAMPS;
    public static final C2V6 WRITE_DATE_KEYS_AS_TIMESTAMPS;
    public static final C2V6 WRITE_DATE_TIMESTAMPS_AS_NANOSECONDS;
    public static final C2V6 WRITE_EMPTY_JSON_ARRAYS;
    public static final C2V6 WRITE_ENUMS_USING_INDEX;
    public static final C2V6 WRITE_ENUMS_USING_TO_STRING;
    public static final C2V6 WRITE_NULL_MAP_VALUES;
    public static final C2V6 WRITE_SINGLE_ELEM_ARRAYS_UNWRAPPED;
    public final boolean _defaultState;

    static {
        C2V6 c2v6 = new C2V6("WRAP_ROOT_VALUE", 0, false);
        WRAP_ROOT_VALUE = c2v6;
        C2V6 c2v62 = new C2V6("INDENT_OUTPUT", 1, false);
        INDENT_OUTPUT = c2v62;
        C2V6 c2v63 = new C2V6("FAIL_ON_EMPTY_BEANS", 2, true);
        FAIL_ON_EMPTY_BEANS = c2v63;
        C2V6 c2v64 = new C2V6("WRAP_EXCEPTIONS", 3, true);
        WRAP_EXCEPTIONS = c2v64;
        C2V6 c2v65 = new C2V6("CLOSE_CLOSEABLE", 4, false);
        CLOSE_CLOSEABLE = c2v65;
        C2V6 c2v66 = new C2V6("FLUSH_AFTER_WRITE_VALUE", 5, true);
        FLUSH_AFTER_WRITE_VALUE = c2v66;
        C2V6 c2v67 = new C2V6("WRITE_DATES_AS_TIMESTAMPS", 6, true);
        WRITE_DATES_AS_TIMESTAMPS = c2v67;
        C2V6 c2v68 = new C2V6("WRITE_DATE_KEYS_AS_TIMESTAMPS", 7, false);
        WRITE_DATE_KEYS_AS_TIMESTAMPS = c2v68;
        C2V6 c2v69 = new C2V6("WRITE_CHAR_ARRAYS_AS_JSON_ARRAYS", 8, false);
        WRITE_CHAR_ARRAYS_AS_JSON_ARRAYS = c2v69;
        C2V6 c2v610 = new C2V6("WRITE_ENUMS_USING_TO_STRING", 9, false);
        WRITE_ENUMS_USING_TO_STRING = c2v610;
        C2V6 c2v611 = new C2V6("WRITE_ENUMS_USING_INDEX", 10, false);
        WRITE_ENUMS_USING_INDEX = c2v611;
        C2V6 c2v612 = new C2V6("WRITE_NULL_MAP_VALUES", 11, true);
        WRITE_NULL_MAP_VALUES = c2v612;
        C2V6 c2v613 = new C2V6("WRITE_EMPTY_JSON_ARRAYS", 12, true);
        WRITE_EMPTY_JSON_ARRAYS = c2v613;
        C2V6 c2v614 = new C2V6("WRITE_SINGLE_ELEM_ARRAYS_UNWRAPPED", 13, false);
        WRITE_SINGLE_ELEM_ARRAYS_UNWRAPPED = c2v614;
        C2V6 c2v615 = new C2V6("WRITE_BIGDECIMAL_AS_PLAIN", 14, false);
        WRITE_BIGDECIMAL_AS_PLAIN = c2v615;
        C2V6 c2v616 = new C2V6("WRITE_DATE_TIMESTAMPS_AS_NANOSECONDS", 15, true);
        WRITE_DATE_TIMESTAMPS_AS_NANOSECONDS = c2v616;
        C2V6 c2v617 = new C2V6("ORDER_MAP_ENTRIES_BY_KEYS", 16, false);
        ORDER_MAP_ENTRIES_BY_KEYS = c2v617;
        C2V6 c2v618 = new C2V6("EAGER_SERIALIZER_FETCH", 17, true);
        EAGER_SERIALIZER_FETCH = c2v618;
        C2V6[] c2v6Arr = new C2V6[18];
        c2v6Arr[0] = c2v6;
        c2v6Arr[1] = c2v62;
        c2v6Arr[2] = c2v63;
        c2v6Arr[3] = c2v64;
        c2v6Arr[4] = c2v65;
        c2v6Arr[5] = c2v66;
        c2v6Arr[6] = c2v67;
        c2v6Arr[7] = c2v68;
        c2v6Arr[8] = c2v69;
        c2v6Arr[9] = c2v610;
        c2v6Arr[10] = c2v611;
        c2v6Arr[11] = c2v612;
        c2v6Arr[12] = c2v613;
        AnonymousClass000.A0z(c2v614, c2v615, c2v616, c2v617, c2v6Arr);
        c2v6Arr[17] = c2v618;
        $VALUES = c2v6Arr;
    }

    public static C2V6 valueOf(String str) {
        return (C2V6) Enum.valueOf(C2V6.class, str);
    }

    public static C2V6[] values() {
        return (C2V6[]) $VALUES.clone();
    }

    public C2V6(String str, int i, boolean z) {
        this._defaultState = z;
    }

    @Override // kotlin.C2Zt
    public boolean enabledByDefault() {
        return this._defaultState;
    }

    @Override // kotlin.C2Zt
    public int getMask() {
        return 1 << ordinal();
    }
}
