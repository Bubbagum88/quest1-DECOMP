package kotlin;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.0TZ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0TZ implements InterfaceC00660Cd {
    public static final /* synthetic */ C0TZ[] $VALUES;
    public static final C0TZ CLOSE_CLOSEABLE;
    public static final C0TZ EAGER_SERIALIZER_FETCH;
    public static final C0TZ FAIL_ON_EMPTY_BEANS;
    public static final C0TZ FLUSH_AFTER_WRITE_VALUE;
    public static final C0TZ INDENT_OUTPUT;
    public static final C0TZ ORDER_MAP_ENTRIES_BY_KEYS;
    public static final C0TZ WRAP_EXCEPTIONS;
    public static final C0TZ WRAP_ROOT_VALUE;
    public static final C0TZ WRITE_BIGDECIMAL_AS_PLAIN;
    public static final C0TZ WRITE_CHAR_ARRAYS_AS_JSON_ARRAYS;
    public static final C0TZ WRITE_DATES_AS_TIMESTAMPS;
    public static final C0TZ WRITE_DATE_KEYS_AS_TIMESTAMPS;
    public static final C0TZ WRITE_DATE_TIMESTAMPS_AS_NANOSECONDS;
    public static final C0TZ WRITE_EMPTY_JSON_ARRAYS;
    public static final C0TZ WRITE_ENUMS_USING_INDEX;
    public static final C0TZ WRITE_ENUMS_USING_TO_STRING;
    public static final C0TZ WRITE_NULL_MAP_VALUES;
    public static final C0TZ WRITE_SINGLE_ELEM_ARRAYS_UNWRAPPED;
    public final boolean _defaultState;

    static {
        C0TZ c0tz = new C0TZ("WRAP_ROOT_VALUE", 0, false);
        WRAP_ROOT_VALUE = c0tz;
        C0TZ c0tz2 = new C0TZ("INDENT_OUTPUT", 1, false);
        INDENT_OUTPUT = c0tz2;
        C0TZ c0tz3 = new C0TZ("FAIL_ON_EMPTY_BEANS", 2, true);
        FAIL_ON_EMPTY_BEANS = c0tz3;
        C0TZ c0tz4 = new C0TZ("WRAP_EXCEPTIONS", 3, true);
        WRAP_EXCEPTIONS = c0tz4;
        C0TZ c0tz5 = new C0TZ("CLOSE_CLOSEABLE", 4, false);
        CLOSE_CLOSEABLE = c0tz5;
        C0TZ c0tz6 = new C0TZ("FLUSH_AFTER_WRITE_VALUE", 5, true);
        FLUSH_AFTER_WRITE_VALUE = c0tz6;
        C0TZ c0tz7 = new C0TZ("WRITE_DATES_AS_TIMESTAMPS", 6, true);
        WRITE_DATES_AS_TIMESTAMPS = c0tz7;
        C0TZ c0tz8 = new C0TZ("WRITE_DATE_KEYS_AS_TIMESTAMPS", 7, false);
        WRITE_DATE_KEYS_AS_TIMESTAMPS = c0tz8;
        C0TZ c0tz9 = new C0TZ("WRITE_CHAR_ARRAYS_AS_JSON_ARRAYS", 8, false);
        WRITE_CHAR_ARRAYS_AS_JSON_ARRAYS = c0tz9;
        C0TZ c0tz10 = new C0TZ("WRITE_ENUMS_USING_TO_STRING", 9, false);
        WRITE_ENUMS_USING_TO_STRING = c0tz10;
        C0TZ c0tz11 = new C0TZ("WRITE_ENUMS_USING_INDEX", 10, false);
        WRITE_ENUMS_USING_INDEX = c0tz11;
        C0TZ c0tz12 = new C0TZ("WRITE_NULL_MAP_VALUES", 11, true);
        WRITE_NULL_MAP_VALUES = c0tz12;
        C0TZ c0tz13 = new C0TZ("WRITE_EMPTY_JSON_ARRAYS", 12, true);
        WRITE_EMPTY_JSON_ARRAYS = c0tz13;
        C0TZ c0tz14 = new C0TZ("WRITE_SINGLE_ELEM_ARRAYS_UNWRAPPED", 13, false);
        WRITE_SINGLE_ELEM_ARRAYS_UNWRAPPED = c0tz14;
        C0TZ c0tz15 = new C0TZ("WRITE_BIGDECIMAL_AS_PLAIN", 14, false);
        WRITE_BIGDECIMAL_AS_PLAIN = c0tz15;
        C0TZ c0tz16 = new C0TZ("WRITE_DATE_TIMESTAMPS_AS_NANOSECONDS", 15, true);
        WRITE_DATE_TIMESTAMPS_AS_NANOSECONDS = c0tz16;
        C0TZ c0tz17 = new C0TZ("ORDER_MAP_ENTRIES_BY_KEYS", 16, false);
        ORDER_MAP_ENTRIES_BY_KEYS = c0tz17;
        C0TZ c0tz18 = new C0TZ("EAGER_SERIALIZER_FETCH", 17, true);
        EAGER_SERIALIZER_FETCH = c0tz18;
        C0TZ[] c0tzArr = new C0TZ[18];
        c0tzArr[0] = c0tz;
        c0tzArr[1] = c0tz2;
        c0tzArr[2] = c0tz3;
        c0tzArr[3] = c0tz4;
        c0tzArr[4] = c0tz5;
        c0tzArr[5] = c0tz6;
        c0tzArr[6] = c0tz7;
        c0tzArr[7] = c0tz8;
        c0tzArr[8] = c0tz9;
        c0tzArr[9] = c0tz10;
        c0tzArr[10] = c0tz11;
        c0tzArr[11] = c0tz12;
        c0tzArr[12] = c0tz13;
        AnonymousClass000.A0u(c0tz14, c0tz15, c0tz16, c0tz17, c0tzArr);
        c0tzArr[17] = c0tz18;
        $VALUES = c0tzArr;
    }

    public static C0TZ valueOf(String str) {
        return (C0TZ) Enum.valueOf(C0TZ.class, str);
    }

    public static C0TZ[] values() {
        return (C0TZ[]) $VALUES.clone();
    }

    public C0TZ(String str, int i, boolean z) {
        this._defaultState = z;
    }

    @Override // kotlin.InterfaceC00660Cd
    public boolean enabledByDefault() {
        return this._defaultState;
    }

    @Override // kotlin.InterfaceC00660Cd
    public int getMask() {
        return 1 << ordinal();
    }
}
