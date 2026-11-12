package kotlin;

import java.io.IOException;

/* renamed from: X.0Gr, reason: invalid class name */
/* loaded from: classes.dex */
public class C0Gr implements C0YC {
    public final /* synthetic */ C0Gp A00;
    public final /* synthetic */ C0YC A01;

    public C0Gr(C0Gp c0Gp, C0YC c0yc) {
        this.A00 = c0Gp;
        this.A01 = c0yc;
    }

    @Override // kotlin.C0YC, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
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

    @Override // kotlin.C0YC
    public final long read(C09n c09n, long j) throws IOException {
        C0Gp c0Gp = this.A00;
        c0Gp.enter();
        try {
            try {
                long j2 = this.A01.read(c09n, j);
                c0Gp.exit(true);
                return j2;
            } catch (IOException e) {
                throw c0Gp.exit(e);
            }
        } catch (Throwable th) {
            c0Gp.exit();
            throw th;
        }
    }

    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("AsyncTimeout.source(");
        sbA0Y.append(this.A01);
        return AnonymousClass000.A0Q(")", sbA0Y);
    }

    @Override // kotlin.C0YC
    public final C0YB timeout() {
        return this.A00;
    }
}
