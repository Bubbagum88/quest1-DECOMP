package X;

/* renamed from: X.1O9, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1O9 {
    public static String A00(int i) {
        StringBuilder sbA0p;
        if (i < 1000 || i >= 5000) {
            sbA0p = AnonymousClass001.A0p("Code must be in range [1000,5000): ", i);
        } else {
            if (i < 1004) {
                return null;
            }
            if (i > 1006 && (i < 1012 || i > 2999)) {
                return null;
            }
            sbA0p = AnonymousClass001.A0p("Code ", i);
            sbA0p.append(" is reserved and may not be used.");
        }
        return sbA0p.toString();
    }
}
