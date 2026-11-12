package kotlin;

/* renamed from: X.0DM, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0DM {
    public static final C02760Vd A01;
    public static final int[] A02 = {0, 3, 0, 1, 5, 4, 7, 6, 9, 8, 10};
    public static final C02760Vd A00 = new C02760Vd();

    static {
        C02760Vd c02760Vd;
        try {
            c02760Vd = (C02760Vd) Class.forName("androidx.transition.FragmentTransitionSupport").getDeclaredConstructor(new Class[0]).newInstance(new Object[0]);
        } catch (Exception unused) {
            c02760Vd = null;
        }
        A01 = c02760Vd;
    }
}
