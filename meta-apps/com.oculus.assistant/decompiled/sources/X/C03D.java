package X;

/* renamed from: X.03D, reason: invalid class name */
/* loaded from: classes.dex */
public final class C03D {
    public static boolean A00(C03L c03l, Object obj) {
        if (obj != c03l) {
            if (obj instanceof C03L) {
                C03L c03l2 = (C03L) obj;
                if (c03l.size() == c03l2.size() && c03l.entrySet().size() == c03l2.entrySet().size()) {
                    for (C0By c0By : c03l2.entrySet()) {
                        if (c03l.A1f(c0By.A01()) != c0By.A00()) {
                        }
                    }
                }
            }
            return false;
        }
        return true;
    }
}
