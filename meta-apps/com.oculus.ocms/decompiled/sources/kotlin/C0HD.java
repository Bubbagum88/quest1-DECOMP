package kotlin;

import java.io.Closeable;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import java.util.concurrent.ScheduledExecutorService;

/* renamed from: X.0HD, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0HD implements Closeable {
    public boolean A00;
    public boolean A01;
    public final Object A02 = new Object();
    public final List<C0HB> A03 = AnonymousClass000.A0c();
    public final ScheduledExecutorService A04 = C0H9.A03.A02;

    public static void A00(C0HD c0hd) {
        if (c0hd.A01) {
            throw AnonymousClass000.A0H("Object already closed");
        }
    }

    public final void A01(Runnable runnable) {
        synchronized (this.A02) {
            A00(this);
            C0HB c0hb = new C0HB(this, runnable);
            if (this.A00) {
                c0hb.A00();
            } else {
                this.A03.add(c0hb);
            }
        }
    }

    public final boolean A02() {
        boolean z;
        synchronized (this.A02) {
            A00(this);
            z = this.A00;
        }
        return z;
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        synchronized (this.A02) {
            if (!this.A01) {
                List<C0HB> list = this.A03;
                Iterator<C0HB> it = list.iterator();
                while (it.hasNext()) {
                    it.next().close();
                }
                list.clear();
                this.A01 = true;
            }
        }
    }

    public final String toString() {
        return String.format(Locale.US, "%s@%s[cancellationRequested=%s]", AnonymousClass000.A0M(this), Integer.toHexString(hashCode()), Boolean.toString(A02()));
    }
}
