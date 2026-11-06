package kotlin;

import java.io.IOException;
import java.io.InterruptedIOException;
import java.util.concurrent.ExecutorService;

/* renamed from: X.1fy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06841fy implements C0YC {
    public boolean A00;
    public boolean A01;
    public final long A02;
    public final /* synthetic */ C06851fz A05;
    public final C09n A04 = new C09n();
    public final C09n A03 = new C09n();

    public C06841fy(C06851fz c06851fz, long j) {
        this.A05 = c06851fz;
        this.A02 = j;
    }

    @Override // kotlin.C0YC, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
    public final void close() throws IOException {
        C06851fz c06851fz = this.A05;
        synchronized (c06851fz) {
            this.A00 = true;
            this.A03.A0A();
            c06851fz.notifyAll();
        }
        c06851fz.A02();
    }

    @Override // kotlin.C0YC
    public final long read(C09n c09n, long j) throws IOException {
        C09n c09n2;
        if (j < 0) {
            throw AnonymousClass000.A0G(AnonymousClass008.A02(j, "byteCount < 0: "));
        }
        C06851fz c06851fz = this.A05;
        synchronized (c06851fz) {
            C1h2 c1h2 = c06851fz.A09;
            c1h2.enter();
            while (true) {
                try {
                    c09n2 = this.A03;
                    if (c09n2.A00 != 0 || this.A01 || this.A00 || c06851fz.A03 != null) {
                        break;
                    }
                    try {
                        c06851fz.wait();
                    } catch (InterruptedException unused) {
                        throw new InterruptedIOException();
                    }
                } catch (Throwable th) {
                    c1h2.A00();
                    throw th;
                }
            }
            c1h2.A00();
            if (this.A00) {
                throw AnonymousClass000.A0D("stream closed");
            }
            EnumC07201gv enumC07201gv = c06851fz.A03;
            if (enumC07201gv != null) {
                throw new C1hZ(enumC07201gv);
            }
            long j2 = c09n2.A00;
            if (j2 == 0) {
                return -1L;
            }
            long j3 = c09n2.read(c09n, Math.min(j, j2));
            long j4 = c06851fz.A00 + j3;
            c06851fz.A00 = j4;
            C06801fu c06801fu = c06851fz.A07;
            C1kD c1kD = c06801fu.A04;
            if (j4 >= c1kD.A00() / 2) {
                int i = c06851fz.A06;
                ExecutorService executorService = C06801fu.A0H;
                Object[] objArrA1S = C04790l0.A1S();
                C04780kz.A1Q(c06801fu.A09, objArrA1S, i);
                executorService.execute(new C1h9(c06801fu, objArrA1S, i, j4));
                c06851fz.A00 = 0L;
            }
            synchronized (c06801fu) {
                long j5 = c06801fu.A00 + j3;
                c06801fu.A00 = j5;
                if (j5 >= c1kD.A00() / 2) {
                    ExecutorService executorService2 = C06801fu.A0H;
                    Object[] objArrA1S2 = C04790l0.A1S();
                    objArrA1S2[0] = c06801fu.A09;
                    objArrA1S2[1] = 0;
                    executorService2.execute(new C1h9(c06801fu, objArrA1S2, 0, j5));
                    c06801fu.A00 = 0L;
                }
            }
            return j3;
        }
    }

    @Override // kotlin.C0YC
    public final C0YB timeout() {
        return this.A05.A09;
    }
}
