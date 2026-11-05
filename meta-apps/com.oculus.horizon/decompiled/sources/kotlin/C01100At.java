package kotlin;

import java.io.IOException;
import java.io.InterruptedIOException;
import java.util.concurrent.ExecutorService;

/* renamed from: X.0At, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01100At implements InterfaceC05190gs {
    public boolean A00;
    public boolean A01;
    public final long A02;
    public final /* synthetic */ C04910fz A05;
    public final C06P A04 = new C06P();
    public final C06P A03 = new C06P();

    public C01100At(C04910fz c04910fz, long j) {
        this.A05 = c04910fz;
        this.A02 = j;
    }

    @Override // kotlin.InterfaceC05190gs, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
    public final void close() throws IOException {
        C04910fz c04910fz = this.A05;
        synchronized (c04910fz) {
            this.A00 = true;
            this.A03.A0B();
            c04910fz.notifyAll();
        }
        c04910fz.A02();
    }

    @Override // kotlin.InterfaceC05190gs
    public final long read(C06P c06p, long j) throws IOException {
        C06P c06p2;
        if (j < 0) {
            throw AnonymousClass000.A0H(C003303x.A01(j, "byteCount < 0: "));
        }
        C04910fz c04910fz = this.A05;
        synchronized (c04910fz) {
            C06Q c06q = c04910fz.A09;
            c06q.enter();
            while (true) {
                try {
                    c06p2 = this.A03;
                    if (c06p2.A00 != 0 || this.A01 || this.A00 || c04910fz.A03 != null) {
                        break;
                    }
                    try {
                        c04910fz.wait();
                    } catch (InterruptedException unused) {
                        throw new InterruptedIOException();
                    }
                } catch (Throwable th) {
                    c06q.A00();
                    throw th;
                }
            }
            c06q.A00();
            if (this.A00) {
                throw AnonymousClass000.A0E("stream closed");
            }
            EnumC04810fn enumC04810fn = c04910fz.A03;
            if (enumC04810fn != null) {
                throw new C0gJ(enumC04810fn);
            }
            long j2 = c06p2.A00;
            if (j2 == 0) {
                return -1L;
            }
            long j3 = c06p2.read(c06p, Math.min(j, j2));
            final long j4 = c04910fz.A00 + j3;
            c04910fz.A00 = j4;
            final C04890fx c04890fx = c04910fz.A07;
            C0gG c0gG = c04890fx.A04;
            if (j4 >= c0gG.A00() / 2) {
                final int i = c04910fz.A06;
                ExecutorService executorService = C04890fx.A0H;
                final Object[] objArrA1Z = AnonymousClass000.A1Z();
                objArrA1Z[0] = c04890fx.A0A;
                AnonymousClass000.A1F(objArrA1Z, i);
                executorService.execute(new C0fQ(objArrA1Z) { // from class: X.0B8
                    public static final String __redex_internal_original_name = "Http2Connection$2";

                    @Override // kotlin.C0fQ
                    public final void A00() {
                        try {
                            c04890fx.A0F.A02(i, j4);
                        } catch (IOException unused2) {
                        }
                    }
                });
                c04910fz.A00 = 0L;
            }
            synchronized (c04890fx) {
                final long j5 = c04890fx.A00 + j3;
                c04890fx.A00 = j5;
                if (j5 >= c0gG.A00() / 2) {
                    final int i2 = 0;
                    ExecutorService executorService2 = C04890fx.A0H;
                    final Object[] objArrA1Z2 = AnonymousClass000.A1Z();
                    objArrA1Z2[0] = c04890fx.A0A;
                    AnonymousClass000.A1F(objArrA1Z2, 0);
                    executorService2.execute(new C0fQ(objArrA1Z2) { // from class: X.0B8
                        public static final String __redex_internal_original_name = "Http2Connection$2";

                        @Override // kotlin.C0fQ
                        public final void A00() {
                            try {
                                c04890fx.A0F.A02(i2, j5);
                            } catch (IOException unused2) {
                            }
                        }
                    });
                    c04890fx.A00 = 0L;
                }
            }
            return j3;
        }
    }

    @Override // kotlin.InterfaceC05190gs
    public final C05230gw timeout() {
        return this.A05.A09;
    }
}
