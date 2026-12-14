package kotlin;

import java.io.IOException;
import java.io.InterruptedIOException;

/* renamed from: X.at, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0167at implements InterfaceC0124Wq {
    public boolean A00;
    public boolean A01;
    public final long A02;
    public final /* synthetic */ C0166as A05;
    public final aP A04 = aP.A01();
    public final aP A03 = aP.A01();

    public C0167at(C0166as c0166as, long j) {
        this.A05 = c0166as;
        this.A02 = j;
    }

    @Override // kotlin.InterfaceC0124Wq, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        C0166as c0166as = this.A05;
        synchronized (c0166as) {
            this.A00 = true;
            this.A03.A0A();
            c0166as.notifyAll();
        }
        c0166as.A02();
    }

    @Override // kotlin.InterfaceC0124Wq
    public final long read(aP aPVar, long j) throws IOException {
        aP aPVar2;
        if (j < 0) {
            throw AnonymousClass00.A08(C0Z.A00(j, "byteCount < 0: "));
        }
        C0166as c0166as = this.A05;
        synchronized (c0166as) {
            C0148a8 c0148a8 = c0166as.A09;
            c0148a8.enter();
            while (true) {
                try {
                    aPVar2 = this.A03;
                    if (aPVar2.A00 != 0 || this.A01 || this.A00 || c0166as.A03 != null) {
                        break;
                    }
                    try {
                        c0166as.wait();
                    } catch (InterruptedException unused) {
                        throw new InterruptedIOException();
                    }
                } catch (Throwable th) {
                    c0148a8.A00();
                    throw th;
                }
            }
            c0148a8.A00();
            if (this.A00) {
                throw C0122Wf.A05("stream closed");
            }
            EnumC0175bV enumC0175bV = c0166as.A03;
            if (enumC0175bV != null) {
                throw new ZJ(enumC0175bV);
            }
            long j2 = aPVar2.A00;
            if (j2 == 0) {
                return -1L;
            }
            long read = aPVar2.read(aPVar, Math.min(j, j2));
            long j3 = c0166as.A00 + read;
            c0166as.A00 = j3;
            av avVar = c0166as.A07;
            C0188cI c0188cI = avVar.A04;
            if (j3 >= c0188cI.A00() / 2) {
                int i = c0166as.A06;
                av.A0H.execute(new C0186c5(avVar, C0122Wf.A0U(avVar.A09, i), i, j3));
                c0166as.A00 = 0L;
            }
            synchronized (avVar) {
                long j4 = avVar.A00 + read;
                avVar.A00 = j4;
                if (j4 >= c0188cI.A00() / 2) {
                    av.A0H.execute(new C0186c5(avVar, C0122Wf.A0U(avVar.A09, 0), 0, j4));
                    avVar.A00 = 0L;
                }
            }
            return read;
        }
    }

    @Override // kotlin.InterfaceC0124Wq
    public final ZG timeout() {
        return this.A05.A09;
    }
}
