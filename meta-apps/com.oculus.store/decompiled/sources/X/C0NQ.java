package X;

import android.os.Handler;
import java.util.ArrayList;
import java.util.Collections;
import java.util.LinkedList;
import java.util.List;
import java.util.concurrent.TimeUnit;

/* renamed from: X.0NQ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0NQ {
    public final C015707b A00;
    public final List<C03W> A01;
    public final int A02;
    public final Handler A03;
    public final Runnable A04;

    public C0NQ(Handler handler, C015707b c015707b, int i) {
        this.A00 = c015707b;
        this.A03 = handler;
        this.A02 = i;
        List<C03W> listSynchronizedList = Collections.synchronizedList(new LinkedList());
        C12060fs.A0L(listSynchronizedList);
        this.A01 = listSynchronizedList;
        this.A04 = new Runnable() { // from class: X.0NP
            public static final String __redex_internal_original_name = "ServiceListenerWrapper$flushRunnable$1";

            @Override // java.lang.Runnable
            public final void run() {
                AbstractC005402i abstractC005402i;
                try {
                    C0NQ c0nq = this.A00;
                    List<C03W> list = c0nq.A01;
                    if (!list.isEmpty()) {
                        synchronized (list) {
                            abstractC005402i = new AbstractC005402i(list) { // from class: X.0NO
                                public final ArrayList<C03W> mCacheInstrumentationEvents;

                                {
                                    super(C0CZ.A05);
                                    this.mCacheInstrumentationEvents = AnonymousClass000.A0v(list);
                                }
                            };
                            list.clear();
                        }
                        c0nq.A00.A00(abstractC005402i);
                    }
                    C0NQ.A00(c0nq);
                } catch (Throwable th) {
                    C0NQ.A00(this.A00);
                    throw th;
                }
            }
        };
        A00(this);
    }

    public static final void A00(C0NQ c0nq) {
        int i = c0nq.A02;
        if (i > 0) {
            c0nq.A03.postDelayed(c0nq.A04, TimeUnit.SECONDS.toMillis(i));
        }
    }
}
