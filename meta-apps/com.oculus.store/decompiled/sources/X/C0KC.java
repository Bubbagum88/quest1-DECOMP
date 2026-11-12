package X;

/* renamed from: X.0KC, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0KC {
    public static final <T extends Comparable<?>> int A00(T t, T t2) {
        if (t == t2) {
            return 0;
        }
        if (t == null) {
            return -1;
        }
        if (t2 == null) {
            return 1;
        }
        return t.compareTo(t2);
    }
}
