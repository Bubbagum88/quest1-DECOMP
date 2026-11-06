package X;

import java.util.Queue;

/* renamed from: X.169, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass169 {
    public Queue A00;
    public boolean A01;
    public final Object A02 = AnonymousClass000.A0b();

    public final void A00(C16O c16o) {
        synchronized (this.A02) {
            Queue queueA0s = this.A00;
            if (queueA0s == null) {
                queueA0s = AnonymousClass000.A0s();
                this.A00 = queueA0s;
            }
            queueA0s.add(c16o);
        }
    }

    public final void A01(AnonymousClass165 anonymousClass165) {
        C16O c16o;
        Object obj = this.A02;
        synchronized (obj) {
            if (this.A00 == null || this.A01) {
                return;
            }
            this.A01 = true;
            while (true) {
                synchronized (obj) {
                    c16o = (C16O) this.A00.poll();
                    if (c16o == null) {
                        this.A01 = false;
                        return;
                    }
                }
                c16o.AOd(anonymousClass165);
            }
        }
    }
}
