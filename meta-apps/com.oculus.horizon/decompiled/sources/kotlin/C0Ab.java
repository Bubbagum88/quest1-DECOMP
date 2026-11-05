package kotlin;

import java.io.IOException;

/* renamed from: X.0Ab, reason: invalid class name */
/* loaded from: classes.dex */
public class C0Ab implements InterfaceC05180gr {
    public final /* synthetic */ C0AZ A00;
    public final /* synthetic */ InterfaceC05180gr A01;

    @Override // kotlin.InterfaceC05180gr
    public final void write(C06P c06p, long j) throws IOException {
        long j2 = j;
        C0gx.A00(c06p.A00, 0L, j2);
        while (true) {
            long j3 = 0;
            if (j2 <= 0) {
                return;
            }
            C05160gp c05160gp = c06p.A01;
            while (true) {
                j3 += c05160gp.A01 - c05160gp.A02;
                if (j3 < j2) {
                    c05160gp = c05160gp.A00;
                    if (j3 >= 65536) {
                        break;
                    }
                } else {
                    j3 = j2;
                    break;
                }
            }
            C0AZ c0az = this.A00;
            c0az.enter();
            try {
                try {
                    this.A01.write(c06p, j3);
                    j2 -= j3;
                    c0az.exit(true);
                } catch (IOException e) {
                    throw c0az.exit(e);
                }
            } catch (Throwable th) {
                c0az.exit();
                throw th;
            }
        }
    }

    public C0Ab(C0AZ c0az, InterfaceC05180gr interfaceC05180gr) {
        this.A00 = c0az;
        this.A01 = interfaceC05180gr;
    }

    @Override // kotlin.InterfaceC05180gr, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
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

    @Override // kotlin.InterfaceC05180gr, java.io.Flushable
    public final void flush() throws IOException {
        C0AZ c0az = this.A00;
        c0az.enter();
        try {
            try {
                this.A01.flush();
                c0az.exit(true);
            } catch (IOException e) {
                throw c0az.exit(e);
            }
        } catch (Throwable th) {
            c0az.exit();
            throw th;
        }
    }

    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("AsyncTimeout.sink(");
        sbA0f.append(this.A01);
        return AnonymousClass000.A0U(")", sbA0f);
    }

    @Override // kotlin.InterfaceC05180gr
    public final C05230gw timeout() {
        return this.A00;
    }
}
