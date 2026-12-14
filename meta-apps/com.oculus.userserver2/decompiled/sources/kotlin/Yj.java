package kotlin;

import java.io.IOException;
import java.net.ProtocolException;

/* loaded from: classes2.dex */
public class Yj extends Z0 {
    public long A00;
    public boolean A01;
    public final aO A02;
    public final /* synthetic */ Yd A03;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public Yj(aO aOVar, Yd yd) {
        super(yd);
        this.A03 = yd;
        this.A00 = -1L;
        this.A01 = true;
        this.A02 = aOVar;
    }

    /* JADX WARN: Code restructure failed: missing block: B:8:0x0010, code lost:
    
        if (kotlin.Zr.A09(r2, 100, java.util.concurrent.TimeUnit.MILLISECONDS) == false) goto L9;
     */
    @Override // kotlin.InterfaceC0124Wq, java.io.Closeable, java.lang.AutoCloseable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void close() throws java.io.IOException {
        /*
            r2 = this;
            boolean r0 = r2.A00
            if (r0 != 0) goto L19
            boolean r0 = r2.A01
            if (r0 == 0) goto L16
            java.util.concurrent.TimeUnit r1 = java.util.concurrent.TimeUnit.MILLISECONDS
            r0 = 100
            boolean r0 = kotlin.Zr.A09(r2, r0, r1)     // Catch: java.io.IOException -> L12
            if (r0 != 0) goto L16
        L12:
            r0 = 0
            r2.A00(r0)
        L16:
            r0 = 1
            r2.A00 = r0
        L19:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.Yj.close():void");
    }

    @Override // kotlin.InterfaceC0124Wq
    public final long read(aP aPVar, long j) throws IOException {
        if (j < 0) {
            throw AnonymousClass00.A08(C0Z.A00(j, "byteCount < 0: "));
        }
        if (super.A00) {
            throw AnonymousClass00.A0A("closed");
        }
        if (!this.A01) {
            return -1L;
        }
        long j2 = this.A00;
        if (j2 == 0 || j2 == -1) {
            if (j2 != -1) {
                this.A03.A04.A2U();
            }
            try {
                Yd yd = this.A03;
                ab abVar = yd.A04;
                this.A00 = abVar.A2O();
                String trim = abVar.A2U().trim();
                long j3 = this.A00;
                if (j3 < 0 || !(trim.isEmpty() || trim.startsWith(";"))) {
                    StringBuilder A0K = AnonymousClass00.A0K();
                    A0K.append("expected chunk size and optional extensions but was \"");
                    A0K.append(j3);
                    A0K.append(trim);
                    throw new ProtocolException(AnonymousClass00.A0G("\"", A0K));
                }
                if (j3 == 0) {
                    this.A01 = false;
                    Z5.A01(yd.A02.A0H, yd.A01(), this.A02);
                    A00(true);
                }
                if (!this.A01) {
                    return -1L;
                }
            } catch (NumberFormatException e) {
                throw new ProtocolException(e.getMessage());
            }
        }
        long read = this.A03.A04.read(aPVar, Math.min(j, this.A00));
        if (read != -1) {
            this.A00 -= read;
            return read;
        }
        A00(false);
        throw new ProtocolException("unexpected end of stream");
    }
}
