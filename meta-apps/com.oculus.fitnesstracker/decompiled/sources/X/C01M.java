package X;

import java.util.ArrayDeque;
import java.util.Iterator;

/* renamed from: X.01M, reason: invalid class name */
/* loaded from: classes.dex */
public final class C01M {
    public final ArrayDeque A00;
    public final Runnable A01;

    public final void A00() {
        Iterator descendingIterator = this.A00.descendingIterator();
        while (descendingIterator.hasNext()) {
            C0ST c0st = (C0ST) descendingIterator.next();
            if (c0st.A01) {
                C01460En c01460En = c0st.A02;
                c01460En.A0W(true);
                if (c01460En.A0S.A01) {
                    C01460En.A0E(c01460En);
                    return;
                } else {
                    c01460En.A01.A00();
                    return;
                }
            }
        }
        Runnable runnable = this.A01;
        if (runnable != null) {
            runnable.run();
        }
    }

    public C01M(Runnable fallbackOnBackPressed) {
        this.A00 = new ArrayDeque();
        this.A01 = fallbackOnBackPressed;
    }

    public C01M() {
        this(null);
    }
}
