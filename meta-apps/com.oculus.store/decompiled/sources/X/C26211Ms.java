package X;

import java.net.ProtocolException;
import java.util.concurrent.TimeUnit;

/* renamed from: X.1Ms, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C26211Ms extends C1N3 {
    public long A00;
    public final /* synthetic */ C1ME A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C26211Ms(C1ME c1me, long j) {
        super(c1me);
        this.A01 = c1me;
        this.A00 = j;
        if (j == 0) {
            A00();
        }
    }

    @Override // X.C1N3, X.C1L4
    public final long AJW(C26051Mc c26051Mc, long j) throws ProtocolException {
        if (j < 0) {
            throw AnonymousClass000.A0V(AbstractC10410d4.A0E("byteCount < 0: ", j));
        }
        if (super.A00) {
            throw AnonymousClass000.A0Y("closed");
        }
        long j2 = this.A00;
        if (j2 == 0) {
            return -1L;
        }
        long jAJW = super.AJW(c26051Mc, Math.min(j2, j));
        if (jAJW == -1) {
            this.A01.A04.A01();
            ProtocolException protocolException = new ProtocolException("unexpected end of stream");
            A00();
            throw protocolException;
        }
        long j3 = this.A00 - jAJW;
        this.A00 = j3;
        if (j3 == 0) {
            A00();
        }
        return jAJW;
    }

    @Override // X.C1L4, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        if (super.A00) {
            return;
        }
        if (this.A00 != 0) {
            if (!AbstractC25731Ku.A0E(TimeUnit.MILLISECONDS, this, 100)) {
                this.A01.A04.A01();
                A00();
            }
        }
        super.A00 = true;
    }
}
