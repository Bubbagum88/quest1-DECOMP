package X;

import java.util.Iterator;
import java.util.Set;

/* renamed from: X.2Io, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC45932Io {
    public final C2Ip A00 = new C2Ip();

    public final void A01() {
        C2Ip c2Ip = this.A00;
        if (!c2Ip.A03) {
            c2Ip.A03 = true;
            synchronized (c2Ip.A00) {
                Iterator<AutoCloseable> it = c2Ip.A01.values().iterator();
                while (it.hasNext()) {
                    C2Ip.A00(it.next());
                }
                Set<AutoCloseable> set = c2Ip.A02;
                Iterator<AutoCloseable> it2 = set.iterator();
                while (it2.hasNext()) {
                    C2Ip.A00(it2.next());
                }
                set.clear();
            }
        }
        if (!(this instanceof C45682Hi)) {
            if (this instanceof C2KQ) {
                ((C2KQ) this).A00 = true;
                return;
            }
            return;
        }
        C21Z c21z = ((C45682Hi) this).A00;
        C21Z.A00(c21z);
        if (0 < c21z.A00) {
            c21z.A01(0);
            throw AnonymousClass000.A0a("destroy");
        }
        c21z.A00 = 0;
        c21z.A01 = false;
    }
}
