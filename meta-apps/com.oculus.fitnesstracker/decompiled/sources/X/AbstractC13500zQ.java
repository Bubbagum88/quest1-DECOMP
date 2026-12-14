package X;

import java.util.NoSuchElementException;

/* renamed from: X.0zQ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC13500zQ extends C13380zE implements InterfaceC13610zb {
    public final void A0B(C13410zH c13410zH) {
        Object c0wV;
        C13370zD c13370zD = (C13370zD) this;
        int i = c13370zD.A00;
        C13250z1 c13250z1 = c13370zD.A01;
        if (i == 1) {
            c0wV = new C08250kB(new C08230k9(c13410zH.A00));
        } else {
            Throwable th = c13410zH.A00;
            if (th == null) {
                th = new NoSuchElementException() { // from class: X.0zj
                };
            }
            c0wV = new C0wV(th);
        }
        c13250z1.resumeWith(c0wV);
    }

    @Override // X.InterfaceC13610zb
    public final /* bridge */ /* synthetic */ Object A3O() {
        return C13560zW.A04;
    }
}
