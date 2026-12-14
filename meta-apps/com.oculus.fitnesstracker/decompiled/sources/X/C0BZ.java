package X;

/* renamed from: X.0BZ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0BZ {
    public static final C0SK A01;
    public static final int[] A02 = {0, 3, 0, 1, 5, 4, 7, 6, 9, 8, 10};
    public static final C0SK A00 = new C0SK();

    static {
        C0SK c0sk;
        try {
            c0sk = (C0SK) Class.forName("androidx.transition.FragmentTransitionSupport").getDeclaredConstructor(new Class[0]).newInstance(new Object[0]);
        } catch (Exception unused) {
            c0sk = null;
        }
        A01 = c0sk;
    }
}
