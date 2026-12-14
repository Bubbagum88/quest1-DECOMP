package X;

import java.util.ArrayDeque;
import java.util.Iterator;

/* renamed from: X.01C, reason: invalid class name */
/* loaded from: classes.dex */
public final class C01C {
    public final ArrayDeque A00;
    public final Runnable A01;

    public final void A00() {
        Iterator descendingIterator = this.A00.descendingIterator();
        while (descendingIterator.hasNext()) {
            C02610Qg c02610Qg = (C02610Qg) descendingIterator.next();
            if (c02610Qg.A01) {
                C008106n c008106n = c02610Qg.A02;
                c008106n.A0d(true);
                if (c008106n.A0S.A01) {
                    C008106n.A0J(c008106n);
                    return;
                } else {
                    c008106n.A01.A00();
                    return;
                }
            }
        }
        Runnable runnable = this.A01;
        if (runnable != null) {
            runnable.run();
        }
    }

    public C01C(Runnable fallbackOnBackPressed) {
        this.A00 = new ArrayDeque();
        this.A01 = fallbackOnBackPressed;
    }

    public C01C() {
        this(null);
    }
}
