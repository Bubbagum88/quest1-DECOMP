package kotlin;

/* renamed from: X.19i, reason: invalid class name */
/* loaded from: classes.dex */
public enum C19i {
    AUTO_CLOSE_TARGET(true),
    AUTO_CLOSE_JSON_CONTENT(true),
    QUOTE_FIELD_NAMES(true),
    QUOTE_NON_NUMERIC_NUMBERS(true),
    WRITE_NUMBERS_AS_STRINGS(false),
    FLUSH_PASSED_TO_STREAM(true),
    ESCAPE_NON_ASCII(false);

    public final boolean _defaultState;
    public final int _mask = 1 << ordinal();

    C19i(boolean z) {
        this._defaultState = z;
    }

    public static int collectDefaults() {
        int i = 0;
        for (C19i c19i : values()) {
            if (c19i.enabledByDefault()) {
                i |= c19i.getMask();
            }
        }
        return i;
    }

    public boolean enabledByDefault() {
        return this._defaultState;
    }

    public int getMask() {
        return this._mask;
    }
}
