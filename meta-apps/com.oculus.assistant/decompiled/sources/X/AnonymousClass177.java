package X;

/* renamed from: X.177, reason: invalid class name */
/* loaded from: classes2.dex */
public enum AnonymousClass177 {
    INTERN_FIELD_NAMES(true),
    CANONICALIZE_FIELD_NAMES(true);

    public final boolean _defaultState;

    AnonymousClass177(boolean z) {
        this._defaultState = z;
    }

    public static int collectDefaults() {
        int i = 0;
        for (AnonymousClass177 anonymousClass177 : values()) {
            if (anonymousClass177.enabledByDefault()) {
                i |= anonymousClass177.getMask();
            }
        }
        return i;
    }

    public boolean enabledByDefault() {
        return this._defaultState;
    }

    public boolean enabledIn(int i) {
        return AnonymousClass000.A0g(i & getMask());
    }

    public int getMask() {
        return 1 << ordinal();
    }
}
