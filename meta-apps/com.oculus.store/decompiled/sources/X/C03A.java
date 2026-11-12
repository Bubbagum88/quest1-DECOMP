package X;

import android.os.SystemClock;
import android.util.LruCache;
import java.util.HashMap;
import java.util.Map;
import java.util.PriorityQueue;

/* renamed from: X.03A, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C03A {
    public final AnonymousClass004 A03(Long l) {
        AnonymousClass004 anonymousClass004;
        if (!(this instanceof C03G)) {
            return ((C03B) this).A02.get(l);
        }
        C03G c03g = (C03G) this;
        synchronized (c03g) {
            anonymousClass004 = c03g.A02.get(l);
            if (anonymousClass004 == null) {
                anonymousClass004 = null;
            } else {
                C03H c03hA00 = C03G.A00(c03g, l);
                if (c03hA00 != null) {
                    PriorityQueue<C03H> priorityQueue = c03g.A03;
                    priorityQueue.remove(c03hA00);
                    C03I c03i = c03hA00.A01;
                    C03H c03h = new C03H();
                    c03h.A02 = l;
                    c03h.A01 = c03i;
                    c03h.A00 = SystemClock.elapsedRealtime();
                    priorityQueue.add(c03h);
                }
            }
        }
        return anonymousClass004;
    }

    public final Map<Long, AnonymousClass004> A04() {
        HashMap map;
        if (!(this instanceof C03G)) {
            return ((C03B) this).A02.snapshot();
        }
        C03G c03g = (C03G) this;
        synchronized (c03g) {
            map = new HashMap(c03g.A02);
        }
        return map;
    }

    public final void A05(int i) {
        PriorityQueue<C03H> priorityQueue;
        C03H c03hPeek;
        AnonymousClass004 anonymousClass004Remove;
        if (!(this instanceof C03G)) {
            C03B c03b = (C03B) this;
            c03b.A06 = true;
            try {
                c03b.A02.trimToSize(i);
                return;
            } finally {
                c03b.A06 = false;
            }
        }
        C03G c03g = (C03G) this;
        if (i < 0) {
            c03g.A01.A02(AbstractC10410d4.A0C("Pool trimToSize with invalid maxSize: ", i), -1L);
            return;
        }
        while (true) {
            synchronized (c03g) {
                Map<Long, AnonymousClass004> map = c03g.A02;
                if (map.isEmpty()) {
                    c03g.A01.A02("TrimToSize on empty cache", -1L);
                    break;
                } else {
                    if (map.size() <= i || (c03hPeek = (priorityQueue = c03g.A03).peek()) == null) {
                        break;
                    }
                    anonymousClass004Remove = map.remove(c03hPeek.A02);
                    priorityQueue.remove(c03hPeek);
                }
            }
            if (anonymousClass004Remove != null) {
                C03G.A01(c03hPeek.A01, anonymousClass004Remove, c03g.A01, AbstractC10410d4.A0C("trim to size ", i), true);
            }
        }
    }

    public final void A06(String str, Long l) {
        AnonymousClass004 anonymousClass004Remove;
        C03H c03hA00;
        if (!(this instanceof C03G)) {
            C03B c03b = (C03B) this;
            c03b.A03.remove(l);
            LruCache<Long, AnonymousClass004> lruCache = c03b.A02;
            if (lruCache != null) {
                lruCache.remove(l);
                return;
            }
            return;
        }
        C03G c03g = (C03G) this;
        synchronized (c03g) {
            C03G.A02(c03g);
            anonymousClass004Remove = c03g.A02.remove(l);
            c03hA00 = C03G.A00(c03g, l);
            if (c03hA00 != null) {
                c03g.A03.remove(c03hA00);
            }
        }
        if (anonymousClass004Remove != null) {
            C03G.A01(c03hA00 == null ? null : c03hA00.A01, anonymousClass004Remove, c03g.A01, str, false);
        }
    }

    public abstract String toString();
}
