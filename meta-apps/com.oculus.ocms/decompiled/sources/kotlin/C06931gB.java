package kotlin;

import java.io.IOException;
import java.net.ProtocolException;
import java.util.concurrent.TimeUnit;

/* renamed from: X.1gB, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C06931gB extends AbstractC07021gP {
    public long A00;
    public final /* synthetic */ C1fi A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C06931gB(C1fi c1fi, long j) throws IOException {
        super(c1fi);
        this.A01 = c1fi;
        this.A00 = j;
        if (j == 0) {
            A00(true);
        }
    }

    @Override // kotlin.C0YC, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
    public final void close() throws IOException {
        if (super.A00) {
            return;
        }
        if (this.A00 != 0) {
            if (!C06571fP.A09(this, 100, TimeUnit.MILLISECONDS)) {
                A00(false);
            }
        }
        super.A00 = true;
    }

    @Override // kotlin.C0YC
    public final long read(C09n c09n, long j) throws IOException {
        if (j < 0) {
            throw AnonymousClass000.A0G(AnonymousClass008.A02(j, "byteCount < 0: "));
        }
        if (super.A00) {
            throw AnonymousClass000.A0H("closed");
        }
        long j2 = this.A00;
        if (j2 == 0) {
            return -1L;
        }
        long j3 = this.A01.A04.read(c09n, Math.min(j2, j));
        if (j3 == -1) {
            A00(false);
            throw new ProtocolException("unexpected end of stream");
        }
        long j4 = this.A00 - j3;
        this.A00 = j4;
        if (j4 == 0) {
            A00(true);
        }
        return j3;
    }
}
