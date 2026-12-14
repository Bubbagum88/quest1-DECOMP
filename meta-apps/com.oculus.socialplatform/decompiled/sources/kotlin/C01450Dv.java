package kotlin;

/* renamed from: X.0Dv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01450Dv {
    public static final C0vK A01;
    public static final int[] A02 = {0, 3, 0, 1, 5, 4, 7, 6, 9, 8, 10};
    public static final C0vK A00 = new C0vK();

    static {
        C0vK c0vK;
        try {
            c0vK = (C0vK) Class.forName("androidx.transition.FragmentTransitionSupport").getDeclaredConstructor(new Class[0]).newInstance(new Object[0]);
        } catch (Exception unused) {
            c0vK = null;
        }
        A01 = c0vK;
    }
}
