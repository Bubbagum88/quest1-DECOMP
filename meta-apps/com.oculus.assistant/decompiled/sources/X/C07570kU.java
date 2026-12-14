package X;

/* renamed from: X.0kU, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07570kU {
    public static final String A00(C0Gs c0Gs) {
        Object c0ap;
        if (c0Gs instanceof C07520kJ) {
            return c0Gs.toString();
        }
        try {
            StringBuilder A0L = AnonymousClass000.A0L();
            A0L.append(c0Gs);
            A0L.append('@');
            c0ap = AnonymousClass000.A0G(C0SA.A0O(c0Gs), A0L);
        } catch (Throwable th) {
            c0ap = new C0AP(th);
        }
        if (C0AQ.A00(c0ap) != null) {
            StringBuilder A0L2 = AnonymousClass000.A0L();
            A0L2.append((Object) AnonymousClass000.A0C(c0Gs));
            A0L2.append('@');
            c0ap = AnonymousClass000.A0G(C0SA.A0O(c0Gs), A0L2);
        }
        return (String) c0ap;
    }
}
