package X;

import java.io.IOException;
import java.io.InterruptedIOException;
import java.util.concurrent.ExecutorService;
import okio.Buffer;
import okio.Source;
import okio.Timeout;

/* renamed from: X.0Yt, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Yt implements Source {
    public boolean A00;
    public boolean A01;
    public final long A02;
    public final /* synthetic */ C0p0 A05;
    public final Buffer A04 = new Buffer();
    public final Buffer A03 = new Buffer();

    public C0Yt(C0p0 c0p0, long j) {
        this.A05 = c0p0;
        this.A02 = j;
    }

    @Override // okio.Source, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        C0p0 c0p0 = this.A05;
        synchronized (c0p0) {
            this.A00 = true;
            this.A03.clear();
            c0p0.notifyAll();
        }
        c0p0.A02();
    }

    @Override // okio.Source
    public final long read(Buffer buffer, long j) {
        Buffer buffer2;
        if (j < 0) {
            throw AnonymousClass000.A0X(C00170Hu.A07("byteCount < 0: ", j));
        }
        C0p0 c0p0 = this.A05;
        synchronized (c0p0) {
            C0UO c0uo = c0p0.A09;
            c0uo.enter();
            while (true) {
                try {
                    buffer2 = this.A03;
                    if (buffer2.size != 0 || this.A01 || this.A00 || c0p0.A03 != null) {
                        break;
                    }
                    try {
                        c0p0.wait();
                    } catch (InterruptedException unused) {
                        throw new InterruptedIOException();
                    }
                } catch (Throwable th) {
                    c0uo.A00();
                    throw th;
                }
            }
            c0uo.A00();
            if (this.A00) {
                throw AnonymousClass002.A0e("stream closed");
            }
            C0pA c0pA = c0p0.A03;
            if (c0pA != null) {
                throw new C0ot(c0pA);
            }
            long j2 = buffer2.size;
            if (j2 == 0) {
                return -1L;
            }
            long read = buffer2.read(buffer, Math.min(j, j2));
            final long j3 = c0p0.A00 + read;
            c0p0.A00 = j3;
            final C0p2 c0p2 = c0p0.A07;
            C0ou c0ou = c0p2.A04;
            if (j3 >= c0ou.A00() / 2) {
                final int i = c0p0.A06;
                ExecutorService executorService = C0p2.A0H;
                final Object[] A1Y = AnonymousClass002.A1Y(c0p2.A0A, i);
                executorService.execute(new AbstractRunnableC00840pa(A1Y) { // from class: X.0Z5
                    public static final String __redex_internal_original_name = "Http2Connection$2";

                    @Override // X.AbstractRunnableC00840pa
                    public final void A00() {
                        try {
                            C0p2.this.A0F.A02(i, j3);
                        } catch (IOException unused2) {
                        }
                    }
                });
                c0p0.A00 = 0L;
            }
            synchronized (c0p2) {
                final long j4 = c0p2.A00 + read;
                c0p2.A00 = j4;
                if (j4 >= c0ou.A00() / 2) {
                    final int i2 = 0;
                    ExecutorService executorService2 = C0p2.A0H;
                    final Object[] A1Y2 = AnonymousClass002.A1Y(c0p2.A0A, 0);
                    executorService2.execute(new AbstractRunnableC00840pa(A1Y2) { // from class: X.0Z5
                        public static final String __redex_internal_original_name = "Http2Connection$2";

                        @Override // X.AbstractRunnableC00840pa
                        public final void A00() {
                            try {
                                C0p2.this.A0F.A02(i2, j4);
                            } catch (IOException unused2) {
                            }
                        }
                    });
                    c0p2.A00 = 0L;
                }
            }
            return read;
        }
    }

    @Override // okio.Source
    public final Timeout timeout() {
        return this.A05.A09;
    }
}
