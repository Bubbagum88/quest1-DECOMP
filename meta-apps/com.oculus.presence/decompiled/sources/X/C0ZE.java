package X;

import java.util.List;

/* renamed from: X.0ZE, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0ZE {
    public int A00;
    public final C00890ph A01;
    public final C0ZH A02;
    public final C00810pK A03;
    public final InterfaceC00800pJ A04;
    public final int A05;
    public final List A06;

    public final C0pe A00(C00890ph c00890ph, C0ZH c0zh, C00810pK c00810pK, InterfaceC00800pJ interfaceC00800pJ) {
        String A0k;
        int i = this.A05;
        List list = this.A06;
        if (i >= list.size()) {
            throw AnonymousClass003.A0L();
        }
        int i2 = this.A00 + 1;
        this.A00 = i2;
        InterfaceC00800pJ interfaceC00800pJ2 = this.A04;
        if (interfaceC00800pJ2 != null) {
            C00930pn c00930pn = c00890ph.A03;
            String str = c00930pn.A02;
            C00930pn c00930pn2 = this.A02.A0D.A02.A09;
            if (!str.equals(c00930pn2.A02) || c00930pn.A00 != c00930pn2.A00) {
                StringBuilder A0n = AnonymousClass000.A0n("network interceptor ");
                A0n.append(list.get(i - 1));
                A0k = AnonymousClass000.A0k(" must retain the same host and port", A0n);
                throw AnonymousClass000.A0Z(A0k);
            }
        }
        if (interfaceC00800pJ2 == null || i2 <= 1) {
            int i3 = i + 1;
            C0ZE c0ze = new C0ZE(list, c00890ph, c0zh, c00810pK, interfaceC00800pJ, i3);
            InterfaceC00920pm interfaceC00920pm = (InterfaceC00920pm) list.get(i);
            C0pe A3X = interfaceC00920pm.A3X(c0ze);
            if (interfaceC00800pJ == null || i3 >= list.size() || c0ze.A00 == 1) {
                if (A3X != null) {
                    return A3X;
                }
                throw AnonymousClass001.A0l(AnonymousClass000.A0k(" returned null", AnonymousClass000.A0m(interfaceC00920pm, "interceptor ")));
            }
            StringBuilder A0n2 = AnonymousClass000.A0n("network interceptor ");
            A0n2.append(interfaceC00920pm);
            A0k = AnonymousClass000.A0k(" must call proceed() exactly once", A0n2);
        } else {
            StringBuilder A0n3 = AnonymousClass000.A0n("network interceptor ");
            A0n3.append(list.get(i - 1));
            A0k = AnonymousClass000.A0k(" must call proceed() exactly once", A0n3);
        }
        throw AnonymousClass000.A0Z(A0k);
    }

    public C0ZE(List list, C00890ph c00890ph, C0ZH c0zh, C00810pK c00810pK, InterfaceC00800pJ interfaceC00800pJ, int i) {
        this.A06 = list;
        this.A02 = c0zh;
        this.A03 = c00810pK;
        this.A04 = interfaceC00800pJ;
        this.A05 = i;
        this.A01 = c00890ph;
    }
}
