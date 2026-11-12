package X;

import android.os.SystemClock;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Locale;
import java.util.Map;
import java.util.PriorityQueue;

/* renamed from: X.03G, reason: invalid class name */
/* loaded from: classes.dex */
public final class C03G extends C03A {
    public int A00;
    public final AnonymousClass039 A01;
    public final Map<Long, AnonymousClass004> A02 = new HashMap(0, 0.75f);
    public final PriorityQueue<C03H> A03 = new PriorityQueue<>();

    public C03G(AnonymousClass039 anonymousClass039, int i) {
        this.A00 = i;
        this.A01 = anonymousClass039;
    }

    public static C03H A00(C03G c03g, Long l) {
        PriorityQueue<C03H> priorityQueue = c03g.A03;
        if (!priorityQueue.isEmpty() && !c03g.A02.isEmpty()) {
            Iterator<C03H> it = priorityQueue.iterator();
            while (it.hasNext()) {
                C03H next = it.next();
                if (next.A02.equals(l)) {
                    return next;
                }
            }
        }
        return null;
    }

    public static void A01(C03I c03i, AnonymousClass004 anonymousClass004, AnonymousClass039 anonymousClass039, String str, boolean z) {
        anonymousClass004.AK0(z);
        StringBuilder sbA0o = AnonymousClass000.A0o("removed player priority: ");
        Object obj = c03i;
        if (c03i == null) {
            obj = "null";
        }
        sbA0o.append(obj);
        sbA0o.append(" evicted: ");
        sbA0o.append(z);
        anonymousClass039.A02(AnonymousClass002.A0m(" reason: ", str, sbA0o), anonymousClass004.A1l);
    }

    public static void A02(C03G c03g) {
        Map<Long, AnonymousClass004> map = c03g.A02;
        int size = map.size();
        PriorityQueue<C03H> priorityQueue = c03g.A03;
        if (size != priorityQueue.size()) {
            priorityQueue.clear();
            c03g.A01.A02("reset priority", -1L);
            Iterator itA10 = AnonymousClass002.A10(map);
            while (itA10.hasNext()) {
                Long l = (Long) AnonymousClass001.A0x(itA10).getKey();
                C03I c03i = C03I.IN_PLAY;
                C03H c03h = new C03H();
                c03h.A02 = l;
                c03h.A01 = c03i;
                c03h.A00 = SystemClock.elapsedRealtime();
                priorityQueue.add(c03h);
            }
        }
    }

    @Override // X.C03A
    public final synchronized String toString() {
        return String.format(Locale.US, "HeroPlayerPoolPriorityCache contains %d players, max capacity %d ", Integer.valueOf(this.A02.size()), Integer.valueOf(this.A00));
    }
}
