package X;

import android.util.Pair;

/* renamed from: X.12i, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C143212i extends AnonymousClass126 {
    public final /* synthetic */ C142812e A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C143212i(AnonymousClass124 anonymousClass124, C142812e c142812e) {
        super(anonymousClass124);
        this.A00 = c142812e;
    }

    public static void A00(final C143212i c143212i) {
        final Pair pair;
        C142812e c142812e = c143212i.A00;
        synchronized (c142812e) {
            pair = (Pair) c142812e.A02.poll();
            if (pair == null) {
                c142812e.A00--;
            }
        }
        if (pair != null) {
            c142812e.A03.execute(new Runnable() { // from class: X.139
                public static final String __redex_internal_original_name = "ThrottlingProducer$ThrottlerConsumer$1";

                @Override // java.lang.Runnable
                public final void run() {
                    C142812e c142812e2 = c143212i.A00;
                    Pair pair2 = pair;
                    AnonymousClass124 anonymousClass124 = (AnonymousClass124) pair2.first;
                    C13L c13l = (C13L) pair2.second;
                    c13l.A05.A5x(c13l, "ThrottlingProducer", null);
                    c142812e2.A01.A6l(new C143212i(anonymousClass124, c142812e2), c13l);
                }
            });
        }
    }
}
