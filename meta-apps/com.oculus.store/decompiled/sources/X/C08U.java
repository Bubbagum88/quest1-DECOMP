package X;

import android.util.SparseArray;

/* renamed from: X.08U, reason: invalid class name */
/* loaded from: classes.dex */
public enum C08U {
    UNKNOWN(0),
    GREEN(1),
    YELLOW(2),
    RED(3);

    public static final SparseArray<C08U> A00 = AnonymousClass000.A0K();
    public final int mValue;

    static {
        for (C08U c08u : values()) {
            A00.put(c08u.mValue, c08u);
        }
    }

    C08U(int i) {
        this.mValue = i;
    }
}
