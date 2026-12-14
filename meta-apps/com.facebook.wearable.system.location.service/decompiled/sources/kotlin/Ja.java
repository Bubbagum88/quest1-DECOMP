package kotlin;

/* loaded from: classes.dex */
public enum Ja {
    AUTO_CLOSE_SOURCE(true),
    ALLOW_COMMENTS(false),
    ALLOW_UNQUOTED_FIELD_NAMES(false),
    ALLOW_SINGLE_QUOTES(false),
    ALLOW_UNQUOTED_CONTROL_CHARS(false),
    ALLOW_BACKSLASH_ESCAPING_ANY_CHARACTER(false),
    ALLOW_NUMERIC_LEADING_ZEROS(false),
    ALLOW_NON_NUMERIC_NUMBERS(false);

    public final boolean _defaultState;

    Ja(boolean z) {
        this._defaultState = z;
    }

    public static int collectDefaults() {
        int i = 0;
        for (Ja ja : values()) {
            if (ja.enabledByDefault()) {
                i |= ja.getMask();
            }
        }
        return i;
    }

    public int getMask() {
        return 1 << ordinal();
    }

    public boolean enabledByDefault() {
        return this._defaultState;
    }
}
