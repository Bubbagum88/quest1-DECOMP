package kotlin;

/* renamed from: X.19h, reason: invalid class name */
/* loaded from: classes.dex */
public enum C19h {
    INTERN_FIELD_NAMES(true),
    CANONICALIZE_FIELD_NAMES(true);

    public final boolean _defaultState;

    C19h(boolean z) {
        this._defaultState = z;
    }

    public static int collectDefaults() {
        int i = 0;
        for (C19h c19h : values()) {
            if (c19h.enabledByDefault()) {
                i |= c19h.getMask();
            }
        }
        return i;
    }

    public boolean enabledByDefault() {
        return this._defaultState;
    }

    public boolean enabledIn(int i) {
        return AnonymousClass001.A1O(i & getMask());
    }

    public int getMask() {
        return 1 << ordinal();
    }
}
