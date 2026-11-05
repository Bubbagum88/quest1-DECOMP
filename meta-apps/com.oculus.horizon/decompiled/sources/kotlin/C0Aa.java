package kotlin;

import java.io.IOException;

/* renamed from: X.0Aa, reason: invalid class name */
/* loaded from: classes.dex */
public class C0Aa implements InterfaceC05190gs {
    public final /* synthetic */ C0AZ A00;
    public final /* synthetic */ InterfaceC05190gs A01;

    public C0Aa(C0AZ c0az, InterfaceC05190gs interfaceC05190gs) {
        this.A00 = c0az;
        this.A01 = interfaceC05190gs;
    }

    @Override // kotlin.InterfaceC05190gs, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
    public final void close() throws IOException {
        C0AZ c0az = this.A00;
        c0az.enter();
        try {
            try {
                this.A01.close();
                c0az.exit(true);
            } catch (IOException e) {
                throw c0az.exit(e);
            }
        } catch (Throwable th) {
            c0az.exit();
            throw th;
        }
    }

    @Override // kotlin.InterfaceC05190gs
    public final long read(C06P c06p, long j) throws IOException {
        C0AZ c0az = this.A00;
        c0az.enter();
        try {
            try {
                long j2 = this.A01.read(c06p, j);
                c0az.exit(true);
                return j2;
            } catch (IOException e) {
                throw c0az.exit(e);
            }
        } catch (Throwable th) {
            c0az.exit();
            throw th;
        }
    }

    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("AsyncTimeout.source(");
        sbA0f.append(this.A01);
        return AnonymousClass000.A0U(")", sbA0f);
    }

    @Override // kotlin.InterfaceC05190gs
    public final C05230gw timeout() {
        return this.A00;
    }
}
