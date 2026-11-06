package X;

import java.io.IOException;

/* renamed from: X.1N3, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1N3 implements C1L4 {
    public boolean A00;
    public final C26421Nn A01;
    public final /* synthetic */ C1ME A02;

    public C1N3(C1ME c1me) {
        this.A02 = c1me;
        C1N0 c1n0 = C1N0.A03;
        C1N0 c1n0ANR = c1me.A06.ANR();
        C12060fs.A0P(c1n0ANR, 0);
        C26421Nn c26421Nn = new C26421Nn();
        c26421Nn.A00 = c1n0ANR;
        this.A01 = c26421Nn;
    }

    public final void A00() {
        C1ME c1me = this.A02;
        int i = c1me.A00;
        if (i != 6) {
            if (i != 5) {
                throw AbstractC10410d4.A05("state: ", i);
            }
            C26421Nn c26421Nn = this.A01;
            C1N0 c1n0 = c26421Nn.A00;
            c26421Nn.A00 = C1N0.A03;
            c1n0.A02();
            c1n0.A03();
            c1me.A00 = 6;
        }
    }

    @Override // X.C1L4
    public long AJW(C26051Mc c26051Mc, long j) {
        try {
            return this.A02.A06.AJW(c26051Mc, j);
        } catch (IOException e) {
            this.A02.A04.A01();
            A00();
            throw e;
        }
    }

    @Override // X.C1L4
    public final C1N0 ANR() {
        return this.A01;
    }
}
