package kotlin;

/* renamed from: X.1t1, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C1t1 {
    WRITE_HEADER(true),
    WRITE_END_MARKER(false),
    ENCODE_BINARY_AS_7BIT(true),
    CHECK_SHARED_NAMES(true),
    CHECK_SHARED_STRING_VALUES(false);

    public final boolean _defaultState;
    public final int _mask = 1 << ordinal();

    public boolean enabledByDefault() {
        return this._defaultState;
    }

    public int getMask() {
        return this._mask;
    }

    C1t1(boolean z) {
        this._defaultState = z;
    }

    public static int collectDefaults() {
        int i = 0;
        for (C1t1 c1t1 : values()) {
            if (c1t1.enabledByDefault()) {
                i |= c1t1.getMask();
            }
        }
        return i;
    }
}
