package X;

import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.Executor;

/* renamed from: X.2Ij, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2Ij {
    public boolean A00;
    public final Object A01;
    public final C1Hd<C2RN> A02;
    public final Runnable A03;
    public final List<C1Hd<C2RN>> A04;
    public final Executor A05;

    public C2Ij(Executor executor, C1Hd<C2RN> c1Hd) {
        C12060fs.A0P(executor, 0);
        this.A05 = executor;
        this.A02 = c1Hd;
        this.A01 = new Object();
        this.A04 = new ArrayList();
        this.A03 = new Runnable() { // from class: X.2Lz
            public static final String __redex_internal_original_name = "FullyDrawnReporter$$ExternalSyntheticLambda0";

            @Override // java.lang.Runnable
            public final void run() {
                C2Ij c2Ij = this.A00;
                synchronized (c2Ij.A01) {
                    if (!c2Ij.A00) {
                        c2Ij.A02.ABD();
                        c2Ij.A00();
                    }
                }
            }
        };
    }

    public final void A00() {
        synchronized (this.A01) {
            this.A00 = true;
            List<C1Hd<C2RN>> list = this.A04;
            Iterator<C1Hd<C2RN>> it = list.iterator();
            while (it.hasNext()) {
                it.next().ABD();
            }
            list.clear();
        }
    }
}
