package kotlin;

import java.io.Closeable;

/* renamed from: X.16a, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C16a implements Closeable {
    public boolean A00;
    public C16Z A01;
    public Runnable A02;
    public final Object A03 = AnonymousClass001.A00();

    public final void A00() {
        synchronized (this.A03) {
            if (this.A00) {
                throw AnonymousClass000.A0J("Object already closed");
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
                C16Z c16z = this.A01;
                synchronized (c16z.A02) {
                    C16Z.A00(c16z);
                    c16z.A03.remove(this);
                }
                this.A01 = null;
                this.A02 = null;
            }
        }
    }

    public C16a(C16Z c16z, Runnable runnable) {
        this.A01 = c16z;
        this.A02 = runnable;
    }
}
