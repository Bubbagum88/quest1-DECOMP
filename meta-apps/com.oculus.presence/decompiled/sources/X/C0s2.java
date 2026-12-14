package X;

/* renamed from: X.0s2, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0s2 {
    public static boolean A00(C0sE c0sE, Object obj) {
        if (obj != c0sE) {
            if (obj instanceof C0sE) {
                C0sE c0sE2 = (C0sE) obj;
                if (c0sE.size() == c0sE2.size() && c0sE.entrySet().size() == c0sE2.entrySet().size()) {
                    for (C0df c0df : c0sE2.entrySet()) {
                        if (c0sE.A1Z(c0df.A01()) != c0df.A00()) {
                        }
                    }
                }
            }
            return false;
        }
        return true;
    }
}
