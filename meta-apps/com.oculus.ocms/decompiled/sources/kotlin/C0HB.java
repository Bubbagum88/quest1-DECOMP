package kotlin;

import java.io.Closeable;

/* renamed from: X.0HB, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0HB implements Closeable {
    public boolean A00;
    public C0HD A01;
    public Runnable A02;
    public final Object A03 = new Object();

    public final void A00() {
        synchronized (this.A03) {
            if (this.A00) {
                throw AnonymousClass000.A0H("Object already closed");
            }
            this.A02.run();
            close();
        }
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        synchronized (this.A03) {
            if (!this.A00) {
                this.A00 = true;
                C0HD c0hd = this.A01;
                synchronized (c0hd.A02) {
                    C0HD.A00(c0hd);
                    c0hd.A03.remove(this);
                }
                this.A01 = null;
                this.A02 = null;
            }
        }
    }

    public C0HB(C0HD c0hd, Runnable runnable) {
        this.A01 = c0hd;
        this.A02 = runnable;
    }
}
