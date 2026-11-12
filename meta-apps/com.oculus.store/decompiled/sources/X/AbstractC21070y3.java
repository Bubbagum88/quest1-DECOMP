package X;

/* renamed from: X.0y3, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC21070y3 extends Enum<AbstractC21070y3> {
    public final int length;

    public static String A00(Integer num) {
        switch (num.intValue()) {
            case 1:
                return "SHORT";
            case 2:
                return "LONG";
            case 3:
                return "EXTENDED";
            case 4:
                return "CALLING";
            case 5:
                return "INDEFINITE";
            default:
                return "DEFAULT";
        }
    }
}
