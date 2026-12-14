package X;

import java.util.Iterator;
import java.util.List;

/* renamed from: X.0U0, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0U0 {
    public boolean A00;
    public final List A01 = AnonymousClass000.A0R();

    public final void A00() {
        synchronized (this) {
            this.A00 = true;
            List list = this.A01;
            List A05 = AnonymousClass003.A05(list);
            list.clear();
            Iterator it = A05.iterator();
            while (it.hasNext()) {
                ((Runnable) it.next()).run();
            }
        }
    }

    public final void A01(Runnable runnable) {
        synchronized (this) {
            if (this.A00) {
                runnable.run();
            } else {
                this.A01.add(runnable);
            }
        }
    }
}
