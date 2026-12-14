package X;

/* renamed from: X.171, reason: invalid class name */
/* loaded from: classes2.dex */
public enum AnonymousClass171 {
    AUTO_CLOSE_TARGET(true),
    AUTO_CLOSE_JSON_CONTENT(true),
    QUOTE_FIELD_NAMES(true),
    QUOTE_NON_NUMERIC_NUMBERS(true),
    WRITE_NUMBERS_AS_STRINGS(false),
    FLUSH_PASSED_TO_STREAM(true),
    ESCAPE_NON_ASCII(false);

    public final boolean _defaultState;
    public final int _mask = 1 << ordinal();

    AnonymousClass171(boolean z) {
        this._defaultState = z;
    }

    public static int collectDefaults() {
        int i = 0;
        for (AnonymousClass171 anonymousClass171 : values()) {
            if (anonymousClass171.enabledByDefault()) {
                i |= anonymousClass171.getMask();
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
