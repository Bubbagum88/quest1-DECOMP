package kotlin;

/* renamed from: X.0kj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public enum EnumC04640kj {
    REQUIRE_HEADER(true);

    public final boolean _defaultState;
    public final int _mask = 1 << ordinal();

    EnumC04640kj(boolean z) {
        this._defaultState = z;
    }

    public static int collectDefaults() {
        int mask = 0;
        for (EnumC04640kj enumC04640kj : values()) {
            if (enumC04640kj.enabledByDefault()) {
                mask |= enumC04640kj.getMask();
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
