package X;

import java.util.HashSet;
import java.util.Iterator;
import java.util.Set;

/* renamed from: X.0Bh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02590Bh {
    public static final C02590Bh A01 = new C02590Bh();
    public final Set A00 = new HashSet();

    public final void A00(C019708v c019708v) {
        Iterator it = this.A00.iterator();
        while (it.hasNext()) {
            ((C02590Bh) it.next()).A00(c019708v);
        }
    }

    public final void A01(C019708v c019708v, long j) {
        Iterator it = this.A00.iterator();
        while (it.hasNext()) {
            ((C02590Bh) it.next()).A01(c019708v, j);
        }
    }
}
