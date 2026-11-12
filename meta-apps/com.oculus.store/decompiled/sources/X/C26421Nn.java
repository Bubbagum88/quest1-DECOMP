package X;

import java.io.InterruptedIOException;
import java.util.concurrent.TimeUnit;

/* renamed from: X.1Nn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C26421Nn extends C1N0 {
    public C1N0 A00;

    @Override // X.C1N0
    public final long A01() {
        return this.A00.A01();
    }

    @Override // X.C1N0
    public final C1N0 A05(TimeUnit timeUnit, long j) {
        C12060fs.A0P(timeUnit, 1);
        return this.A00.A05(timeUnit, j);
    }

    @Override // X.C1N0
    public final void A06() throws InterruptedIOException {
        this.A00.A06();
    }

    @Override // X.C1N0
    public final boolean A07() {
        return this.A00.A07();
    }
}
