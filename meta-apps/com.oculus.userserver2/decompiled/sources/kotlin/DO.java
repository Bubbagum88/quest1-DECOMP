package kotlin;

/* loaded from: classes.dex */
public final class DO {
    public static final C0098Kh A01;
    public static final int[] A02 = {0, 3, 0, 1, 5, 4, 7, 6, 9, 8, 10};
    public static final C0098Kh A00 = new C0098Kh();

    static {
        C0098Kh c0098Kh;
        try {
            c0098Kh = (C0098Kh) Class.forName("androidx.transition.FragmentTransitionSupport").getDeclaredConstructor(new Class[0]).newInstance(new Object[0]);
        } catch (Exception unused) {
            c0098Kh = null;
        }
        A01 = c0098Kh;
    }
}
