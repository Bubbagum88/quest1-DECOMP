package X;

import java.io.Closeable;

/* renamed from: X.10g, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C138810g implements Closeable {
    public AbstractC11280sE A00;
    public final int A01;

    private final synchronized void A00() {
        try {
            if (!AbstractC11280sE.A03(this.A00)) {
                throw new RuntimeException() { // from class: X.10h
                };
            }
        } catch (Throwable th) {
        }
    }

    public final synchronized byte A01(int i) {
        A00();
        C06910gm.A1T(AnonymousClass001.A0h(i));
        C06910gm.A1T(i < this.A01);
        return ((C10Z) this.A00.A05()).read(i);
    }

    public final synchronized int A02() {
        A00();
        return this.A01;
    }

    public final synchronized void A03(int i, byte[] bArr, int i2, int i3) {
        A00();
        C06910gm.A1T(C06910gm.A1W(i + i3, this.A01));
        ((C10Z) this.A00.A05()).read(i, bArr, i2, i3);
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final synchronized void close() {
        AbstractC11280sE.A02(this.A00);
        this.A00 = null;
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0010, code lost:
    
        if (r4 > ((X.C10Z) r3.A05()).getSize()) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C138810g(X.AbstractC11280sE r3, int r4) {
        /*
            r2 = this;
            r2.<init>()
            if (r4 < 0) goto L12
            java.lang.Object r0 = r3.A05()
            X.10Z r0 = (X.C10Z) r0
            int r1 = r0.getSize()
            r0 = 1
            if (r4 <= r1) goto L13
        L12:
            r0 = 0
        L13:
            X.C06910gm.A1T(r0)
            X.0sE r0 = r3.A04()
            r2.A00 = r0
            r2.A01 = r4
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C138810g.<init>(X.0sE, int):void");
    }
}
