package X;

/* renamed from: X.2K8, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2K8 {
    public static final C2K3 A00(String str) {
        String strA0h = AnonymousClass001.A0h(str);
        int iHashCode = strA0h.hashCode();
        if (iHashCode == -1338941519) {
            if (strA0h.equals("dashed")) {
                return C2K3.A02;
            }
            return null;
        }
        if (iHashCode == -1325970902) {
            if (strA0h.equals("dotted")) {
                return C2K3.A03;
            }
            return null;
        }
        if (iHashCode == 109618859 && strA0h.equals("solid")) {
            return C2K3.A04;
        }
        return null;
    }
}
