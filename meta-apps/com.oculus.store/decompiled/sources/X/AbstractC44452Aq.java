package X;

import android.os.Handler;
import java.util.Date;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.Map;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.2Aq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC44452Aq {
    public static final Runnable A00;
    public static final Runnable A01;
    public static final InterfaceC16980pn A06;
    public static final AtomicInteger A05 = new AtomicInteger(0);
    public static final AtomicInteger A04 = new AtomicInteger(0);
    public static final AtomicInteger A03 = new AtomicInteger(0);
    public static final ConcurrentHashMap A02 = AnonymousClass000.A10();

    static {
        C36021nD c36021nD = new C36021nD(new C16310oR(4));
        A06 = c36021nD;
        RunnableC44462Ar runnableC44462Ar = new Runnable() { // from class: X.2Ar
            public static final String __redex_internal_original_name = "AnimationCoordinator$calculatePerformance$1";

            @Override // java.lang.Runnable
            public final void run() {
                float andSet = AbstractC44452Aq.A05.getAndSet(0);
                float andSet2 = AbstractC44452Aq.A04.getAndSet(0);
                float andSet3 = AbstractC44452Aq.A03.getAndSet(0);
                float f = andSet + andSet2 + andSet3;
                if (f > 0.0f) {
                    float f2 = andSet / f;
                    float f3 = andSet3 / f;
                    if (andSet2 / f > 0.25f || f3 > 0.1f) {
                        Iterator itA0u = AnonymousClass001.A0u(AbstractC44452Aq.A02);
                        while (itA0u.hasNext()) {
                            Map.Entry entryA0x = AnonymousClass001.A0x(itA0u);
                            AbstractC44452Aq.A00((C2CT) entryA0x.getKey(), -AnonymousClass001.A0B(entryA0x.getValue()));
                        }
                    } else if (f2 > 0.98f) {
                        Iterator itA0u2 = AnonymousClass001.A0u(AbstractC44452Aq.A02);
                        while (itA0u2.hasNext()) {
                            Map.Entry entryA0x2 = AnonymousClass001.A0x(itA0u2);
                            AbstractC44452Aq.A00((C2CT) entryA0x2.getKey(), AnonymousClass001.A0B(entryA0x2.getValue()));
                        }
                    }
                    AbstractC44452Aq.A02.clear();
                }
                ((Handler) AbstractC44452Aq.A06.getValue()).postDelayed(AbstractC44452Aq.A00, 2000L);
            }
        };
        A00 = runnableC44462Ar;
        RunnableC44442Ap runnableC44442Ap = new Runnable() { // from class: X.2Ap
            public static final String __redex_internal_original_name = "AnimationCoordinator$clearUnusedFrameLoaders$1";

            @Override // java.lang.Runnable
            public final void run() {
                Date date = new Date(System.currentTimeMillis() - 10000);
                ConcurrentHashMap<String, C2CP> concurrentHashMap = C2B4.A07;
                synchronized (concurrentHashMap) {
                    LinkedHashMap linkedHashMapA0y = AnonymousClass000.A0y();
                    Iterator itA0u = AnonymousClass001.A0u(concurrentHashMap);
                    while (itA0u.hasNext()) {
                        Map.Entry entryA0x = AnonymousClass001.A0x(itA0u);
                        if (((C2CP) entryA0x.getValue()).A01.compareTo(date) < 0) {
                            linkedHashMapA0y.put(entryA0x.getKey(), entryA0x.getValue());
                        }
                    }
                    Iterator itA0u2 = AnonymousClass001.A0u(linkedHashMapA0y);
                    while (itA0u2.hasNext()) {
                        Map.Entry entryA0x2 = AnonymousClass001.A0x(itA0u2);
                        ((C2CP) entryA0x2.getValue()).A00.A03();
                        concurrentHashMap.remove(entryA0x2.getKey());
                    }
                }
                ((Handler) AbstractC44452Aq.A06.getValue()).postDelayed(AbstractC44452Aq.A01, 10000L);
            }
        };
        A01 = runnableC44442Ap;
        ((Handler) c36021nD.getValue()).post(runnableC44462Ar);
        ((Handler) A06.getValue()).post(runnableC44442Ap);
    }

    public static final void A00(C2CT c2ct, int i) {
        int i2 = c2ct.A00;
        float f = i2 * 0.5f;
        if (f < 1.0f) {
            f = 1.0f;
        }
        int i3 = (int) f;
        C44412Am c44412Am = c2ct.A01;
        int i4 = c44412Am.A00;
        int iA01 = AbstractC11350ec.A01(i4 + i, i3, i2);
        if (iA01 == i4 || iA01 == c44412Am.A00 || !c44412Am.A01) {
            return;
        }
        c44412Am.A00 = AbstractC11350ec.A01(iA01, 1, c44412Am.A05);
        C44412Am.A00(c44412Am).A04(c44412Am.A00);
    }
}
