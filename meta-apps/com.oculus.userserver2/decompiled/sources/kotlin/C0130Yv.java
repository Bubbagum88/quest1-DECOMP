package kotlin;

import java.io.IOException;
import java.net.ProtocolException;

/* renamed from: X.Yv, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public class C0130Yv extends Z0 {
    public long A00;
    public final /* synthetic */ Yd A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C0130Yv(Yd yd, long j) throws IOException {
        super(yd);
        this.A01 = yd;
        this.A00 = j;
        if (j == 0) {
            A00(true);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:8:0x0014, code lost:
    
        if (kotlin.Zr.A09(r5, 100, java.util.concurrent.TimeUnit.MILLISECONDS) == false) goto L9;
     */
    @Override // kotlin.InterfaceC0124Wq, java.io.Closeable, java.lang.AutoCloseable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void close() throws java.io.IOException {
        /*
            r5 = this;
            boolean r0 = r5.A00
            if (r0 != 0) goto L1d
            long r3 = r5.A00
            r1 = 0
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 == 0) goto L1a
            java.util.concurrent.TimeUnit r1 = java.util.concurrent.TimeUnit.MILLISECONDS
            r0 = 100
            boolean r0 = kotlin.Zr.A09(r5, r0, r1)     // Catch: java.io.IOException -> L16
            if (r0 != 0) goto L1a
        L16:
            r0 = 0
            r5.A00(r0)
        L1a:
            r0 = 1
            r5.A00 = r0
        L1d:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0130Yv.close():void");
    }

    @Override // kotlin.InterfaceC0124Wq
    public final long read(aP aPVar, long j) throws IOException {
        if (j < 0) {
            throw AnonymousClass00.A08(C0Z.A00(j, "byteCount < 0: "));
        }
        if (super.A00) {
            throw AnonymousClass00.A0A("closed");
        }
        long j2 = this.A00;
        if (j2 == 0) {
            return -1L;
        }
        long read = this.A01.A04.read(aPVar, Math.min(j2, j));
        if (read == -1) {
            A00(false);
            throw new ProtocolException("unexpected end of stream");
        }
        long j3 = this.A00 - read;
        this.A00 = j3;
        if (j3 == 0) {
            A00(true);
        }
        return read;
    }
}
