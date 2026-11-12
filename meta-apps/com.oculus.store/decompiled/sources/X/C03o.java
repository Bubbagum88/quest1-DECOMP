package X;

/* renamed from: X.03o, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C03o extends Enum<C03o> {
    public static String A00(Integer num) {
        switch (num.intValue()) {
            case 1:
                return "MODERATE";
            case 2:
                return "HIGH";
            case 3:
                return "CRITICAL";
            default:
                return "LOW";
        }
    }
}
