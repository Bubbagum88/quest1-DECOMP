package X;

import java.io.IOException;

/* renamed from: X.1Nh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C26361Nh {
    public InterfaceC26521Ny A00;
    public boolean A01;
    public InterfaceC26521Ny A02;
    public final C26241Mv A03;
    public final /* synthetic */ C1MI A04;

    public C26361Nh(final C1MI c1mi, final C26241Mv c26241Mv) {
        this.A04 = c1mi;
        this.A03 = c26241Mv;
        final InterfaceC26521Ny interfaceC26521NyA00 = c26241Mv.A00(1);
        this.A02 = interfaceC26521NyA00;
        this.A00 = new C1NQ(interfaceC26521NyA00) { // from class: X.1Nm
            @Override // X.C1NQ, X.InterfaceC26521Ny, java.io.Closeable, java.lang.AutoCloseable
            public final void close() {
                C26361Nh c26361Nh = this.A00;
                C1MI c1mi2 = c26361Nh.A04;
                synchronized (c1mi2) {
                    if (c26361Nh.A01) {
                        return;
                    }
                    c26361Nh.A01 = true;
                    c1mi2.A04++;
                    super.close();
                    c26241Mv.A02();
                }
            }
        };
    }

    public final void A00() {
        C1MI c1mi = this.A04;
        synchronized (c1mi) {
            if (this.A01) {
                return;
            }
            this.A01 = true;
            c1mi.A03++;
            AbstractC25731Ku.A0B(this.A02);
            try {
                this.A03.A01();
            } catch (IOException unused) {
            }
        }
    }
}
