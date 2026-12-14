package X;

/* renamed from: X.0c0, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public enum EnumC05150c0 {
    AUTO_CLOSE_SOURCE(true),
    ALLOW_COMMENTS(false),
    ALLOW_UNQUOTED_FIELD_NAMES(false),
    ALLOW_SINGLE_QUOTES(false),
    ALLOW_UNQUOTED_CONTROL_CHARS(false),
    ALLOW_BACKSLASH_ESCAPING_ANY_CHARACTER(false),
    ALLOW_NUMERIC_LEADING_ZEROS(false),
    ALLOW_NON_NUMERIC_NUMBERS(false);

    public final boolean _defaultState;

    public boolean enabledByDefault() {
        return this._defaultState;
    }

    EnumC05150c0(boolean z) {
        this._defaultState = z;
    }

    public static int collectDefaults() {
        int i = 0;
        for (EnumC05150c0 enumC05150c0 : values()) {
            if (enumC05150c0.enabledByDefault()) {
                i |= enumC05150c0.getMask();
            }
        }
        return i;
    }

    public int getMask() {
        return 1 << ordinal();
    }
}
