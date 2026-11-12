package X;

/* renamed from: X.0up, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC19370up extends Enum<AbstractC19370up> {
    public final String value;

    public static String A00(Integer num) {
        switch (num.intValue()) {
            case 1:
                return "modal";
            case 2:
                return "other";
            case 3:
                return "notself";
            case 4:
                return "self";
            default:
                return "breadcrumb";
        }
    }
}
