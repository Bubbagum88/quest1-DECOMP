package X;

/* renamed from: X.0Am, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Am {
    public static final C0QP A01;
    public static final int[] A02 = {0, 3, 0, 1, 5, 4, 7, 6, 9, 8, 10};
    public static final C0QP A00 = new C0QP();

    static {
        C0QP c0qp;
        try {
            c0qp = (C0QP) Class.forName("androidx.transition.FragmentTransitionSupport").getDeclaredConstructor(new Class[0]).newInstance(new Object[0]);
        } catch (Exception unused) {
            c0qp = null;
        }
        A01 = c0qp;
    }
}
