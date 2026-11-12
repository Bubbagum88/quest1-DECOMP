package X;

import java.io.Closeable;

/* renamed from: X.1Nl, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C26401Nl implements Closeable {
    public final C1KI A00;
    public final InterfaceC26221Mt A01;
    public final /* synthetic */ C1MU A02;
    public final /* synthetic */ C1M9 A03;

    public C26401Nl(C1MU c1mu, C1M9 c1m9, C1KI c1ki, InterfaceC26221Mt interfaceC26221Mt) {
        this.A03 = c1m9;
        this.A02 = c1mu;
        this.A01 = interfaceC26221Mt;
        this.A00 = c1ki;
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        C1MU c1mu = this.A02;
        c1mu.A03.A02(null, c1mu, true, true);
    }
}
