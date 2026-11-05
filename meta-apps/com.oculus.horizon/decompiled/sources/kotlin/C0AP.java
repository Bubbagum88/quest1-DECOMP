package kotlin;

import java.io.IOException;
import java.io.OutputStream;

/* renamed from: X.0AP, reason: invalid class name */
/* loaded from: classes.dex */
public class C0AP implements InterfaceC05180gr {
    public final /* synthetic */ OutputStream A00;
    public final /* synthetic */ C05230gw A01;

    @Override // kotlin.InterfaceC05180gr
    public final void write(C06P c06p, long j) throws IOException {
        long j2 = j;
        C0gx.A00(c06p.A00, 0L, j2);
        while (j2 > 0) {
            this.A01.throwIfReached();
            C05160gp c05160gp = c06p.A01;
            int i = c05160gp.A01;
            int i2 = c05160gp.A02;
            int iMin = (int) Math.min(j2, i - i2);
            this.A00.write(c05160gp.A06, i2, iMin);
            int i3 = c05160gp.A02 + iMin;
            c05160gp.A02 = i3;
            long j3 = iMin;
            j2 -= j3;
            c06p.A00 -= j3;
            C05160gp.A00(c06p, c05160gp, i3);
        }
    }

    public C0AP(OutputStream outputStream, C05230gw c05230gw) {
        this.A01 = c05230gw;
        this.A00 = outputStream;
    }

    @Override // kotlin.InterfaceC05180gr, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
    public final void close() throws IOException {
        this.A00.close();
    }

    @Override // kotlin.InterfaceC05180gr, java.io.Flushable
    public final void flush() throws IOException {
        this.A00.flush();
    }

    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("sink(");
        sbA0f.append(this.A00);
        return AnonymousClass000.A0U(")", sbA0f);
    }

    @Override // kotlin.InterfaceC05180gr
    public final C05230gw timeout() {
        return this.A01;
    }
}
