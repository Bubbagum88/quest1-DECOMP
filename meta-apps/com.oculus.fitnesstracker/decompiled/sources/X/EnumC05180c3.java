package X;

/* renamed from: X.0c3, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public enum EnumC05180c3 {
    INTERN_FIELD_NAMES(true),
    CANONICALIZE_FIELD_NAMES(true);

    public final boolean _defaultState;

    public boolean enabledByDefault() {
        return this._defaultState;
    }

    EnumC05180c3(boolean z) {
        this._defaultState = z;
    }

    public static int collectDefaults() {
        int i = 0;
        for (EnumC05180c3 enumC05180c3 : values()) {
            if (enumC05180c3.enabledByDefault()) {
                i |= enumC05180c3.getMask();
            }
        }
        return i;
    }

    public boolean enabledIn(int i) {
        return AnonymousClass000.A1P(i & getMask());
    }

    public int getMask() {
        return 1 << ordinal();
    }
}
