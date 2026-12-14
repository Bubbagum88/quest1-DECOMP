package X;

import java.util.concurrent.LinkedBlockingDeque;
import java.util.concurrent.atomic.AtomicBoolean;

/* renamed from: X.0eu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05760eu extends AbstractC06110fu {
    public long A00;
    public LinkedBlockingDeque A01;
    public C0hF A02;
    public boolean A03;
    public final C05900fI A04;
    public final AtomicBoolean A05;
    public final C0TI A06;

    public C05760eu(C05900fI c05900fI) {
        C02940Rv.A07(c05900fI, 1);
        this.A04 = c05900fI;
        this.A05 = new AtomicBoolean();
        this.A01 = new LinkedBlockingDeque(500);
        this.A06 = C06360gV.A01(C0Ha.A02(C07990lO.A01, new C03200Us()));
    }

    @Override // java.io.InputStream, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        C0LX.A0F("AudioInputOvrSource", "close");
        if (this.A05.getAndSet(false)) {
            C0hF c0hF = this.A02;
            if (c0hF != null) {
                c0hF.A1T(null);
            }
            this.A01.clear();
            super.close();
        }
    }

    @Override // X.AbstractC06110fu, java.io.InputStream
    public final int read() {
        if (this.A05.get()) {
            return 0;
        }
        throw C0S9.A0P("Audio Source is not open.");
    }
}
