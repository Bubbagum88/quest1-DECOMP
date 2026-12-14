package X;

/* renamed from: X.008, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass008 {
    public static C15e A00() {
        return C15e.A01;
    }

    public static C15e A01(String str) {
        if ("contain".equals(str)) {
            return C15e.A04;
        }
        if ("cover".equals(str)) {
            return C15e.A01;
        }
        if ("stretch".equals(str)) {
            return C15e.A08;
        }
        if ("center".equals(str)) {
            return C15e.A02;
        }
        if ("repeat".equals(str)) {
            return C00l.A00;
        }
        if (str == null) {
            return A00();
        }
        throw new C0QY(C000200j.A0H("Invalid resize mode: '", str, "'"));
    }
}
