package kotlin;

import java.io.IOException;

/* renamed from: X.0Gs, reason: invalid class name */
/* loaded from: classes.dex */
public class C0Gs implements C0YD {
    public final /* synthetic */ C0Gp A00;
    public final /* synthetic */ C0YD A01;

    @Override // kotlin.C0YD
    public final void write(C09n c09n, long j) throws IOException {
        long j2 = j;
        C0YA.A00(c09n.A00, 0L, j2);
        while (true) {
            long j3 = 0;
            if (j2 <= 0) {
                return;
            }
            C0YF c0yf = c09n.A01;
            while (true) {
                j3 += c0yf.A01 - c0yf.A02;
                if (j3 < j2) {
                    c0yf = c0yf.A00;
                    if (j3 >= 65536) {
                        break;
                    }
                } else {
                    j3 = j2;
                    break;
                }
            }
            C0Gp c0Gp = this.A00;
            c0Gp.enter();
            try {
                try {
                    this.A01.write(c09n, j3);
                    j2 -= j3;
                    c0Gp.exit(true);
                } catch (IOException e) {
                    throw c0Gp.exit(e);
                }
            } catch (Throwable th) {
                c0Gp.exit();
                throw th;
            }
        }
    }

    public C0Gs(C0Gp c0Gp, C0YD c0yd) {
        this.A00 = c0Gp;
        this.A01 = c0yd;
    }

    @Override // kotlin.C0YD, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
    public final void close() throws IOException {
        C0Gp c0Gp = this.A00;
        c0Gp.enter();
        try {
            try {
                this.A01.close();
                c0Gp.exit(true);
            } catch (IOException e) {
                throw c0Gp.exit(e);
            }
        } catch (Throwable th) {
            c0Gp.exit();
            throw th;
        }
    }

    @Override // kotlin.C0YD, java.io.Flushable
    public final void flush() throws IOException {
        C0Gp c0Gp = this.A00;
        c0Gp.enter();
        try {
            try {
                this.A01.flush();
                c0Gp.exit(true);
            } catch (IOException e) {
                throw c0Gp.exit(e);
            }
        } catch (Throwable th) {
            c0Gp.exit();
            throw th;
        }
    }

    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("AsyncTimeout.sink(");
        sbA0Y.append(this.A01);
        return AnonymousClass000.A0Q(")", sbA0Y);
    }

    @Override // kotlin.C0YD
    public final C0YB timeout() {
        return this.A00;
    }
}
