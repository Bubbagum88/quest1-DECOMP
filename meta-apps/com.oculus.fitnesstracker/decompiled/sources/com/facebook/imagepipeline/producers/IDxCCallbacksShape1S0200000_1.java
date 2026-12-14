package com.facebook.imagepipeline.producers;

import X.AbstractC145413f;
import X.AbstractRunnableC145113c;
import X.AnonymousClass124;
import X.AnonymousClass126;
import X.C0U5;
import X.C12L;
import X.C13E;
import X.C13G;
import X.C13L;
import X.C13M;
import X.C14G;
import android.os.Looper;
import android.util.Pair;
import java.util.List;
import java.util.concurrent.CopyOnWriteArraySet;
import java.util.concurrent.Executor;
import java.util.concurrent.atomic.AtomicBoolean;
import okhttp3.Call;

/* loaded from: classes2.dex */
public class IDxCCallbacksShape1S0200000_1 extends AbstractC145413f {
    public Object A00;
    public Object A01;
    public final int A02;

    public IDxCCallbacksShape1S0200000_1(Object obj, int i, Object obj2) {
        this.A02 = i;
        this.A00 = obj2;
        this.A01 = obj;
    }

    @Override // X.AbstractC145413f
    public final void A00() {
        AnonymousClass124 anonymousClass124;
        Pair pair;
        boolean remove;
        List list;
        C13L c13l;
        List list2;
        List list3;
        switch (this.A02) {
            case 0:
                if (!C0U5.A09(Looper.myLooper(), Looper.getMainLooper())) {
                    ((Call) this.A00).cancel();
                    return;
                }
                Executor executor = ((C14G) this.A01).A00;
                final Call call = (Call) this.A00;
                executor.execute(new Runnable() { // from class: X.14L
                    public static final String __redex_internal_original_name = "OkHttpNetworkFetcher$fetchWithRequest$1$onCancellationRequested$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        Call.this.cancel();
                    }
                });
                return;
            case 1:
                ((AtomicBoolean) this.A01).set(true);
                return;
            case 2:
            case 3:
            case 4:
            case 5:
            default:
                AbstractRunnableC145113c abstractRunnableC145113c = (AbstractRunnableC145113c) this.A01;
                if (abstractRunnableC145113c.A00.compareAndSet(0, 2)) {
                    abstractRunnableC145113c.A02();
                    return;
                }
                return;
            case 6:
                C13M c13m = (C13M) this.A00;
                synchronized (c13m) {
                    CopyOnWriteArraySet copyOnWriteArraySet = c13m.A06;
                    pair = (Pair) this.A01;
                    remove = copyOnWriteArraySet.remove(pair);
                    list = null;
                    if (!remove) {
                        c13l = null;
                        list2 = null;
                    } else if (copyOnWriteArraySet.isEmpty()) {
                        c13l = c13m.A02;
                        list2 = null;
                    } else {
                        List A02 = C13M.A02(c13m);
                        list2 = C13M.A03(c13m);
                        list3 = C13M.A01(c13m);
                        c13l = null;
                        list = A02;
                    }
                    list3 = null;
                }
                C13L.A02(list);
                C13L.A03(list2);
                C13L.A01(list3);
                if (c13l != null) {
                    c13l.A04();
                }
                if (remove) {
                    anonymousClass124 = (AnonymousClass124) pair.first;
                    break;
                } else {
                    return;
                }
            case 7:
                C12L c12l = (C12L) this.A00;
                if (C12L.A01(c12l)) {
                    anonymousClass124 = ((AnonymousClass126) c12l).A00;
                    break;
                } else {
                    return;
                }
            case 8:
                AbstractRunnableC145113c abstractRunnableC145113c2 = (AbstractRunnableC145113c) this.A00;
                if (abstractRunnableC145113c2.A00.compareAndSet(0, 2)) {
                    abstractRunnableC145113c2.A02();
                }
                C13G c13g = ((C13E) this.A01).A01;
                synchronized (c13g) {
                    c13g.A00.remove(abstractRunnableC145113c2);
                }
                return;
        }
        anonymousClass124.A04();
    }
}
