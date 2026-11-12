package X;

import android.util.SparseArray;

/* renamed from: X.08f, reason: invalid class name */
/* loaded from: classes.dex */
public enum C08f {
    NOT_CACHED(0, "NOT_CACHED"),
    CACHED(1, "CACHED"),
    SEMI_CACHED(2, "SEMI_CACHED"),
    NOT_APPLY(-1, "NOT_APPLY");

    public static final SparseArray<C08f> A00 = AnonymousClass000.A0K();
    public final String mName;
    public final int mValue;

    static {
        for (C08f c08f : values()) {
            A00.put(c08f.mValue, c08f);
        }
    }

    C08f(int i, String str) {
        this.mValue = i;
        this.mName = str;
    }
}
