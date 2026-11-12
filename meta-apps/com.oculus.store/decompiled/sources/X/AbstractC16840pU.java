package X;

/* renamed from: X.0pU, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC16840pU {
    public static final String A00(InterfaceC17170qF<?> interfaceC17170qF) {
        Object c15940ni;
        if (interfaceC17170qF instanceof C32011g7) {
            return interfaceC17170qF.toString();
        }
        try {
            StringBuilder sbA0l = AnonymousClass000.A0l();
            sbA0l.append(interfaceC17170qF);
            sbA0l.append('@');
            AnonymousClass002.A1C(sbA0l, interfaceC17170qF);
            c15940ni = sbA0l.toString();
        } catch (Throwable th) {
            c15940ni = new C15940ni(th);
        }
        if (C16830pT.A00(c15940ni) != null) {
            c15940ni = AbstractC10410d4.A0I(AnonymousClass002.A0k(interfaceC17170qF), Integer.toHexString(System.identityHashCode(interfaceC17170qF)), '@');
        }
        return (String) c15940ni;
    }
}
