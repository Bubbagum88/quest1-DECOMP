package kotlin;

/* renamed from: X.0kk, reason: invalid class name */
/* loaded from: classes.dex */
public enum C0kk {
    WRITE_HEADER(true),
    WRITE_END_MARKER(false),
    ENCODE_BINARY_AS_7BIT(true),
    CHECK_SHARED_NAMES(true),
    CHECK_SHARED_STRING_VALUES(false);

    public final boolean _defaultState;
    public final int _mask = 1 << ordinal();

    C0kk(boolean z) {
        this._defaultState = z;
    }

    public static int collectDefaults() {
        int mask = 0;
        for (C0kk c0kk : values()) {
            if (c0kk.enabledByDefault()) {
                mask |= c0kk.getMask();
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
