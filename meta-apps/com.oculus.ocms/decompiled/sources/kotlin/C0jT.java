package kotlin;

/* renamed from: X.0jT, reason: invalid class name */
/* loaded from: classes.dex */
public enum C0jT {
    INTERN_FIELD_NAMES(true),
    CANONICALIZE_FIELD_NAMES(true);

    public final boolean _defaultState;

    C0jT(boolean z) {
        this._defaultState = z;
    }

    public static int collectDefaults() {
        int mask = 0;
        for (C0jT c0jT : values()) {
            if (c0jT.enabledByDefault()) {
                mask |= c0jT.getMask();
            }
        }
        return mask;
    }

    public boolean enabledByDefault() {
        return this._defaultState;
    }

    public boolean enabledIn(int i) {
        return AnonymousClass000.A1A(i & getMask());
    }

    public int getMask() {
        return 1 << ordinal();
    }
}
