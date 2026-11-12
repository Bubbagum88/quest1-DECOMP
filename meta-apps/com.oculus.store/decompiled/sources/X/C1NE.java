package X;

import java.io.IOException;

/* renamed from: X.1NE, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1NE implements InterfaceC26521Ny {
    public int A00;
    public long A01;
    public boolean A02;
    public boolean A03;
    public final /* synthetic */ C26121Mj A04;

    public C1NE(C26121Mj c26121Mj) {
        this.A04 = c26121Mj;
    }

    @Override // X.InterfaceC26521Ny
    public final C1N0 ANR() {
        return this.A04.A06.ANR();
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x0024  */
    @Override // X.InterfaceC26521Ny
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void AOM(X.C26051Mc r15, long r16) throws java.io.IOException {
        /*
            r14 = this;
            boolean r0 = r14.A02
            if (r0 != 0) goto L3b
            X.1Mj r8 = r14.A04
            X.1Mc r7 = r8.A04
            r0 = r16
            r7.AOM(r15, r0)
            boolean r0 = r14.A03
            r13 = 0
            if (r0 == 0) goto L24
            long r3 = r14.A01
            r1 = -1
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 == 0) goto L24
            long r1 = r7.A00
            r5 = 8192(0x2000, double:4.0474E-320)
            long r3 = r3 - r5
            int r0 = (r1 > r3 ? 1 : (r1 == r3 ? 0 : -1))
            r3 = 1
            if (r0 > 0) goto L25
        L24:
            r3 = 0
        L25:
            long r10 = r7.A04()
            r1 = 0
            int r0 = (r10 > r1 ? 1 : (r10 == r1 ? 0 : -1))
            if (r0 <= 0) goto L3a
            if (r3 != 0) goto L3a
            int r9 = r14.A00
            boolean r12 = r14.A03
            r8.A02(r9, r10, r12, r13)
            r14.A03 = r13
        L3a:
            return
        L3b:
            java.lang.String r0 = "closed"
            java.io.IOException r0 = X.AnonymousClass000.A0T(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1NE.AOM(X.1Mc, long):void");
    }

    @Override // X.InterfaceC26521Ny, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        if (this.A02) {
            throw AnonymousClass000.A0T("closed");
        }
        C26121Mj c26121Mj = this.A04;
        c26121Mj.A02(this.A00, c26121Mj.A04.A00, this.A03, true);
        this.A02 = true;
        c26121Mj.A00 = false;
    }

    @Override // X.InterfaceC26521Ny, java.io.Flushable
    public final void flush() throws IOException {
        if (this.A02) {
            throw AnonymousClass000.A0T("closed");
        }
        C26121Mj c26121Mj = this.A04;
        c26121Mj.A02(this.A00, c26121Mj.A04.A00, this.A03, false);
        this.A03 = false;
    }
}
