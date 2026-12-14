package kotlin;

/* renamed from: X.1t2, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C1t2 {
    REQUIRE_HEADER(true);

    public final boolean _defaultState;
    public final int _mask = 1 << ordinal();

    public boolean enabledByDefault() {
        return this._defaultState;
    }

    public int getMask() {
        return this._mask;
    }

    C1t2(boolean z) {
        this._defaultState = z;
    }

    public static int collectDefaults() {
        int i = 0;
        for (C1t2 c1t2 : values()) {
            if (c1t2.enabledByDefault()) {
                i |= c1t2.getMask();
            }
        }
        return i;
    }
}
