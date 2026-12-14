package X;

/* renamed from: X.0zK, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C13440zK {
    public static final String A00(InterfaceC12550xa interfaceC12550xa) {
        Object c0wV;
        if (interfaceC12550xa instanceof C13260z2) {
            return interfaceC12550xa.toString();
        }
        try {
            StringBuilder A0e = AnonymousClass000.A0e();
            A0e.append(interfaceC12550xa);
            A0e.append('@');
            c0wV = AnonymousClass000.A0P(C06910gm.A0i(interfaceC12550xa), A0e);
        } catch (Throwable th) {
            c0wV = new C0wV(th);
        }
        if ((c0wV instanceof C0wV ? ((C0wV) c0wV).exception : null) != null) {
            StringBuilder A0e2 = AnonymousClass000.A0e();
            A0e2.append((Object) AnonymousClass000.A0K(interfaceC12550xa));
            A0e2.append('@');
            c0wV = AnonymousClass000.A0P(C06910gm.A0i(interfaceC12550xa), A0e2);
        }
        return (String) c0wV;
    }
}
