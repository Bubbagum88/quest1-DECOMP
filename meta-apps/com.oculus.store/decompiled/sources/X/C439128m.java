package X;

import android.graphics.Bitmap;

/* renamed from: X.28m, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C439128m extends AbstractC40591vj {
    public C438428d A00;
    public boolean A01;

    public C439128m(C438428d c438428d, boolean z) {
        this.A00 = c438428d;
        this.A01 = z;
    }

    @Override // X.AbstractC40581vi, X.InterfaceC40611vl
    public final boolean AC1() {
        return this.A01;
    }

    @Override // X.InterfaceC40611vl, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        synchronized (this) {
            C438428d c438428d = this.A00;
            if (c438428d == null) {
                return;
            }
            this.A00 = null;
            synchronized (c438428d) {
                AbstractC40081ut<Bitmap> abstractC40081ut = c438428d.A00;
                if (abstractC40081ut != null) {
                    abstractC40081ut.close();
                }
                c438428d.A00 = null;
                AbstractC40081ut.A02(c438428d.A03);
                c438428d.A03 = null;
            }
        }
    }

    @Override // X.InterfaceC40611vl, X.C2CZ
    public final synchronized int getHeight() {
        C438428d c438428d;
        c438428d = this.A00;
        return c438428d == null ? 0 : c438428d.A04.getHeight();
    }

    @Override // X.InterfaceC40611vl
    public final synchronized int getSizeInBytes() {
        C438428d c438428d;
        c438428d = this.A00;
        return c438428d == null ? 0 : c438428d.A04.getSizeInBytes();
    }

    @Override // X.InterfaceC40611vl, X.C2CZ
    public final synchronized int getWidth() {
        C438428d c438428d;
        c438428d = this.A00;
        return c438428d == null ? 0 : c438428d.A04.getWidth();
    }

    @Override // X.InterfaceC40611vl
    public final synchronized boolean isClosed() {
        return AnonymousClass002.A1U(this.A00);
    }
}
