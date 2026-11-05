package kotlin;

/* renamed from: X.0hK, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public enum EnumC05380hK {
    AUTO_CLOSE_SOURCE(true),
    ALLOW_COMMENTS(false),
    ALLOW_UNQUOTED_FIELD_NAMES(false),
    ALLOW_SINGLE_QUOTES(false),
    ALLOW_UNQUOTED_CONTROL_CHARS(false),
    ALLOW_BACKSLASH_ESCAPING_ANY_CHARACTER(false),
    ALLOW_NUMERIC_LEADING_ZEROS(false),
    ALLOW_NON_NUMERIC_NUMBERS(false);

    public final boolean _defaultState;

    EnumC05380hK(boolean z) {
        this._defaultState = z;
    }

    public static int collectDefaults() {
        int mask = 0;
        for (EnumC05380hK enumC05380hK : values()) {
            if (enumC05380hK.enabledByDefault()) {
                mask |= enumC05380hK.getMask();
            }
        }
        return mask;
    }

    public int getMask() {
        return 1 << ordinal();
    }

    public boolean enabledByDefault() {
        return this._defaultState;
    }
}
