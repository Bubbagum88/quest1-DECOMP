package X;

/* renamed from: X.0t2, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC18430t2 {
    public static Boolean A00;
    public static Boolean A01;

    public static boolean A00() {
        Boolean bool = A01;
        if (bool != null) {
            return bool.booleanValue();
        }
        boolean zEquals = "true".equals(C1Y5.A02("persist.ovr.e2e.class_coverage.gauntlet.enable"));
        A01 = Boolean.valueOf(zEquals);
        return zEquals;
    }
}
