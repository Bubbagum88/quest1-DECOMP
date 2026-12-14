package kotlin;

import java.io.IOException;
import java.util.zip.CRC32;
import java.util.zip.Inflater;

/* renamed from: X.aW, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0155aW implements InterfaceC0124Wq {
    public int A00 = 0;
    public final CRC32 A01 = new CRC32();
    public final Inflater A02;
    public final ab A03;
    public final C0156aX A04;

    public static void A00(String str, int i, int i2) throws IOException {
        if (i2 != i) {
            throw C0122Wf.A05(String.format("%s: actual 0x%08x != expected 0x%08x", str, Integer.valueOf(i2), Integer.valueOf(i)));
        }
    }

    private void A01(aP aPVar, long j, long j2) {
        C0161ak c0161ak = aPVar.A01;
        while (j >= c0161ak.A00 - c0161ak.A01) {
            j -= c0161ak.A00 - c0161ak.A01;
            c0161ak = c0161ak.A02;
        }
        while (j2 > 0) {
            int min = (int) Math.min(c0161ak.A00 - r4, j2);
            this.A01.update(c0161ak.A06, (int) (c0161ak.A01 + j), min);
            j2 -= min;
            c0161ak = c0161ak.A02;
            j = 0;
        }
    }

    @Override // kotlin.InterfaceC0124Wq, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        this.A04.close();
    }

    /* JADX WARN: Code restructure failed: missing block: B:54:0x00e7, code lost:
    
        if (r0 == 2) goto L46;
     */
    @Override // kotlin.InterfaceC0124Wq
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long read(kotlin.aP r24, long r25) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 307
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0155aW.read(X.aP, long):long");
    }

    @Override // kotlin.InterfaceC0124Wq
    public final ZG timeout() {
        return this.A03.timeout();
    }

    public C0155aW(InterfaceC0124Wq interfaceC0124Wq) {
        if (interfaceC0124Wq == null) {
            throw AnonymousClass00.A08("source == null");
        }
        Inflater inflater = new Inflater(true);
        this.A02 = inflater;
        aQ aQVar = new aQ(interfaceC0124Wq);
        this.A03 = aQVar;
        this.A04 = new C0156aX(inflater, aQVar);
    }
}
