package kotlin;

/* renamed from: X.0hP, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public enum EnumC05420hP {
    INTERN_FIELD_NAMES(true),
    CANONICALIZE_FIELD_NAMES(true);

    public final boolean _defaultState;

    EnumC05420hP(boolean z) {
        this._defaultState = z;
    }

    public static int collectDefaults() {
        int mask = 0;
        for (EnumC05420hP enumC05420hP : values()) {
            if (enumC05420hP.enabledByDefault()) {
                mask |= enumC05420hP.getMask();
            }
        }
        return mask;
    }

    public boolean enabledIn(int i) {
        return AnonymousClass000.A1M(i & getMask());
    }

    public int getMask() {
        return 1 << ordinal();
    }

    public boolean enabledByDefault() {
        return this._defaultState;
    }
}
