package kotlin;

import com.facebook.acra.util.HttpRequestMultipart;
import java.io.IOException;

/* loaded from: classes2.dex */
public final class Xd implements YA {
    public boolean A00;
    public final ZF A01;
    public final /* synthetic */ Yd A02;

    @Override // kotlin.YA, java.io.Closeable, java.lang.AutoCloseable
    public final synchronized void close() throws IOException {
        if (!this.A00) {
            this.A00 = true;
            Yd yd = this.A02;
            yd.A01.A3F("0\r\n\r\n");
            Yd.A00(this.A01);
            yd.A00 = 3;
        }
    }

    @Override // kotlin.YA, java.io.Flushable
    public final synchronized void flush() throws IOException {
        if (!this.A00) {
            this.A02.A01.flush();
        }
    }

    public Xd(Yd yd) {
        this.A02 = yd;
        this.A01 = new ZF(yd.A01.timeout());
    }

    @Override // kotlin.YA
    public final void write(aP aPVar, long j) throws IOException {
        if (this.A00) {
            throw AnonymousClass00.A0A("closed");
        }
        if (j != 0) {
            Xf xf = this.A02.A01;
            xf.A3B(j);
            xf.A3F(HttpRequestMultipart.LINE_FEED);
            xf.write(aPVar, j);
            xf.A3F(HttpRequestMultipart.LINE_FEED);
        }
    }

    @Override // kotlin.YA
    public final ZG timeout() {
        return this.A01;
    }
}
