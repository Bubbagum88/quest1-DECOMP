package X;

/* renamed from: X.1Mc, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Mc {
    public final String A00;

    public static C1Mc A00(C1Lf c1Lf, C1Mt c1Mt, InterfaceC001200u interfaceC001200u) {
        String str = ((C1MX) c1Lf).A02;
        String A1V = c1Mt.A1V(str);
        if (A1V != null) {
            return new C1Mc(A1V);
        }
        interfaceC001200u.A46(new C1MK(C00170Hu.A08("No Persist ID found for operation ", str)));
        return null;
    }

    public C1Mc(String str) {
        this.A00 = str;
    }
}
