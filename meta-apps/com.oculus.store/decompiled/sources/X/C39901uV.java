package X;

import java.io.Closeable;

/* renamed from: X.1uV, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C39901uV implements Closeable {
    public AbstractC40081ut<InterfaceC39951ua> A00;
    public final int A01;

    /* JADX WARN: Removed duplicated region for block: B:6:0x0012  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C39901uV(X.AbstractC40081ut<X.InterfaceC39951ua> r3, int r4) {
        /*
            r2 = this;
            r2.<init>()
            if (r4 < 0) goto L12
            java.lang.Object r0 = r3.A06()
            X.1ua r0 = (X.InterfaceC39951ua) r0
            int r1 = r0.getSize()
            r0 = 1
            if (r4 <= r1) goto L13
        L12:
            r0 = 0
        L13:
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
            X.AbstractC28951ad.A01(r0)
            X.1uu r0 = r3.A05()
            r2.A00 = r0
            r2.A01 = r4
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C39901uV.<init>(X.1ut, int):void");
    }

    private final synchronized void A00() {
        try {
            if (!AbstractC40081ut.A03(this.A00)) {
                throw new RuntimeException() { // from class: X.1ud
                };
            }
        } catch (Throwable th) {
        }
    }

    public final synchronized byte A01(int i) {
        AbstractC40081ut<InterfaceC39951ua> abstractC40081ut;
        A00();
        AbstractC28951ad.A01(Boolean.valueOf(i >= 0));
        AbstractC28951ad.A01(Boolean.valueOf(i < this.A01));
        this.A00.getClass();
        abstractC40081ut = this.A00;
        C12060fs.A0O(abstractC40081ut);
        return abstractC40081ut.A06().read(i);
    }

    public final synchronized int A02() {
        A00();
        return this.A01;
    }

    public final synchronized long A03() {
        AbstractC40081ut<InterfaceC39951ua> abstractC40081ut;
        A00();
        this.A00.getClass();
        abstractC40081ut = this.A00;
        C12060fs.A0O(abstractC40081ut);
        return abstractC40081ut.A06().getNativePtr();
    }

    public final synchronized void A04(int i, byte[] bArr, int i2, int i3) {
        A00();
        AbstractC28951ad.A01(Boolean.valueOf(i + i3 <= this.A01));
        this.A00.getClass();
        AbstractC40081ut<InterfaceC39951ua> abstractC40081ut = this.A00;
        C12060fs.A0O(abstractC40081ut);
        abstractC40081ut.A06().read(i, bArr, i2, i3);
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final synchronized void close() {
        AbstractC40081ut<InterfaceC39951ua> abstractC40081ut = this.A00;
        if (abstractC40081ut != null) {
            abstractC40081ut.close();
        }
        this.A00 = null;
    }
}
