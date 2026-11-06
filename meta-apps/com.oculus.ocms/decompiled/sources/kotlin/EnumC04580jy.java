package kotlin;

/* renamed from: X.0jy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public enum EnumC04580jy {
    AUTO_CLOSE_TARGET(true),
    AUTO_CLOSE_JSON_CONTENT(true),
    QUOTE_FIELD_NAMES(true),
    QUOTE_NON_NUMERIC_NUMBERS(true),
    WRITE_NUMBERS_AS_STRINGS(false),
    FLUSH_PASSED_TO_STREAM(true),
    ESCAPE_NON_ASCII(false);

    public final boolean _defaultState;
    public final int _mask = 1 << ordinal();

    EnumC04580jy(boolean z) {
        this._defaultState = z;
    }

    public static int collectDefaults() {
        int mask = 0;
        for (EnumC04580jy enumC04580jy : values()) {
            if (enumC04580jy.enabledByDefault()) {
                mask |= enumC04580jy.getMask();
            }
        }
        return mask;
    }

    public boolean enabledByDefault() {
        return this._defaultState;
    }

    public int getMask() {
        return this._mask;
    }
}
