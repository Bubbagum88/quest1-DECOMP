package kotlin;

import java.io.Closeable;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import java.util.concurrent.ScheduledExecutorService;

/* renamed from: X.16Z, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C16Z implements Closeable {
    public boolean A00;
    public boolean A01;
    public final Object A02 = AnonymousClass001.A00();
    public final List<C16a> A03 = AnonymousClass000.A0j();
    public final ScheduledExecutorService A04 = C1Ry.A03.A02;

    public static void A00(C16Z c16z) {
        if (c16z.A01) {
            throw AnonymousClass000.A0J("Object already closed");
        }
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        synchronized (this.A02) {
            if (!this.A01) {
                List<C16a> list = this.A03;
                Iterator<C16a> it = list.iterator();
                while (it.hasNext()) {
                    it.next().close();
                }
                list.clear();
                this.A01 = true;
            }
        }
    }

    public final String toString() {
        boolean z;
        Locale locale = Locale.US;
        Object[] objArrA1a = C08540qd.A1a();
        objArrA1a[0] = AnonymousClass000.A0Q(this);
        objArrA1a[1] = Integer.toHexString(hashCode());
        synchronized (this.A02) {
            A00(this);
            z = this.A00;
        }
        objArrA1a[2] = Boolean.toString(z);
        return String.format(locale, "%s@%s[cancellationRequested=%s]", objArrA1a);
    }
}
