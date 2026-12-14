package kotlin;

import java.io.IOException;

/* loaded from: classes2.dex */
public class Zy implements YA {
    public final /* synthetic */ Zo A00;
    public final /* synthetic */ YA A01;

    @Override // kotlin.YA
    public final void write(aP aPVar, long j) throws IOException {
        long j2 = j;
        a9.A00(aPVar.A00, 0L, j2);
        while (true) {
            long j3 = 0;
            if (j2 <= 0) {
                return;
            }
            C0161ak c0161ak = aPVar.A01;
            while (true) {
                j3 += c0161ak.A00 - c0161ak.A01;
                if (j3 < j2) {
                    c0161ak = c0161ak.A02;
                    if (j3 >= 65536) {
                        break;
                    }
                } else {
                    j3 = j2;
                    break;
                }
            }
            Zo zo = this.A00;
            zo.enter();
            try {
                try {
                    this.A01.write(aPVar, j3);
                    j2 -= j3;
                    zo.exit(true);
                } catch (IOException e) {
                    throw zo.exit(e);
                }
            } catch (Throwable th) {
                zo.exit();
                throw th;
            }
        }
    }

    public Zy(Zo zo, YA ya) {
        this.A00 = zo;
        this.A01 = ya;
    }

    @Override // kotlin.YA, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        Zo zo = this.A00;
        zo.enter();
        try {
            try {
                this.A01.close();
                zo.exit(true);
            } catch (IOException e) {
                throw zo.exit(e);
            }
        } catch (Throwable th) {
            zo.exit();
            throw th;
        }
    }

    @Override // kotlin.YA, java.io.Flushable
    public final void flush() throws IOException {
        Zo zo = this.A00;
        zo.enter();
        try {
            try {
                this.A01.flush();
                zo.exit(true);
            } catch (IOException e) {
                throw zo.exit(e);
            }
        } catch (Throwable th) {
            zo.exit();
            throw th;
        }
    }

    public final String toString() {
        StringBuilder A0N = AnonymousClass00.A0N("AsyncTimeout.sink(");
        A0N.append(this.A01);
        return AnonymousClass00.A0G(")", A0N);
    }

    @Override // kotlin.YA
    public final ZG timeout() {
        return this.A00;
    }
}
