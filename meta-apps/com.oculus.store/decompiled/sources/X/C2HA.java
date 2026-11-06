package X;

import android.util.LruCache;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicBoolean;

/* renamed from: X.2HA, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2HA extends C29D implements InterfaceC45752Hq, C2LL {
    public final C2T1 A00;
    public final /* synthetic */ InterfaceC44932Cm A01;
    public final /* synthetic */ InterfaceC44932Cm A02;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (LX/2Cm;Landroid/util/LruCache<Ljava/lang/String;Ljava/lang/Long;>;Landroid/util/LruCache<Ljava/lang/String;Ljava/lang/Long;>;)V */
    public C2HA(LruCache lruCache, LruCache lruCache2, InterfaceC44932Cm interfaceC44932Cm) {
        super(lruCache, lruCache2, interfaceC44932Cm);
        C12060fs.A0P(lruCache, 1);
        C12060fs.A0P(lruCache2, 2);
        this.A01 = interfaceC44932Cm;
        this.A02 = interfaceC44932Cm;
        this.A00 = interfaceC44932Cm;
    }

    public static final void A00(C2HQ c2hq, C2HA c2ha, Integer num) {
        String strA05;
        String strA052;
        if (num == C1VU.A0Y) {
            c2ha.A01.A8D();
            return;
        }
        int i = c2hq.A00;
        if (i != 0) {
            AtomicBoolean atomicBoolean = new AtomicBoolean(false);
            InterfaceC44932Cm interfaceC44932Cm = c2ha.A01;
            int markerId = interfaceC44932Cm.getMarkerId();
            Integer numA04 = c2ha.A04(markerId);
            if (numA04 != C1VU.A00) {
                int iIntValue = num.intValue();
                if (iIntValue != 3) {
                    if (iIntValue == 7 && c2hq.A05 == -1) {
                        c2ha.A02(c2hq, numA04, atomicBoolean, markerId);
                    }
                } else if (interfaceC44932Cm.A6q() && interfaceC44932Cm.A85()) {
                    InterfaceC44932Cm interfaceC44932Cm2 = c2ha.A02;
                    if (interfaceC44932Cm2.A95().isMarkerOn(markerId, i) && (strA052 = c2ha.A05(c2hq.A07)) != null) {
                        InterfaceC46092Jg interfaceC46092JgA95 = interfaceC44932Cm2.A95();
                        LruCache<String, Long> lruCache = ((C29D) c2ha).A00;
                        Long lA0g = AnonymousClass002.A0g();
                        Long l = lruCache.get(strA052);
                        if (l == null) {
                            l = lA0g;
                        }
                        interfaceC46092JgA95.markerAnnotate(markerId, i, "previousSuccessfulLoadCount", AnonymousClass001.A0L(l));
                    }
                }
            }
            if (atomicBoolean.get() && (strA05 = c2ha.A05(c2hq.A07)) != null) {
                c2ha.A08(strA05);
            }
            if (interfaceC44932Cm.A6h()) {
                return;
            }
            C2A2 c2a2 = c2hq.A07;
            c2ha.A05(c2a2);
            int iIntValue2 = num.intValue();
            if (iIntValue2 == 3) {
                if (c2ha.A02.A7U() != null) {
                    C29C c29c = C29C.A00;
                    if (c2a2 != null) {
                        c29c.A09(c2a2);
                    }
                    C29C.A01(c2a2);
                    throw new NullPointerException("dispatchRequestSuccessful");
                }
                return;
            }
            if (iIntValue2 == 7) {
                if (c2hq.A09 == null || c2ha.A02.A7U() == null) {
                    return;
                }
                C29C c29c2 = C29C.A00;
                if (c2a2 != null) {
                    c29c2.A09(c2a2);
                }
                throw new NullPointerException("dispatchRequestCancelled");
            }
            if (iIntValue2 == 1) {
                if (c2ha.A02.A7U() != null) {
                    throw new NullPointerException("dispatchRequestTriggered");
                }
            } else {
                if (iIntValue2 != 5 || c2ha.A02.A7U() == null) {
                    return;
                }
                C29C c29c3 = C29C.A00;
                if (c2a2 != null) {
                    c29c3.A09(c2a2);
                }
                throw new NullPointerException("dispatchRequestFailed");
            }
        }
    }

    public static final void A01(C2HQ c2hq, C2HA c2ha, Integer num) {
        String strA05;
        AtomicBoolean atomicBoolean = new AtomicBoolean(false);
        int markerId = c2ha.A01.getMarkerId();
        Integer numA04 = c2ha.A04(markerId);
        if (numA04 != C1VU.A00) {
            int iIntValue = num.intValue();
            if (iIntValue == 1) {
                InterfaceC44932Cm interfaceC44932Cm = c2ha.A02;
                InterfaceC46092Jg interfaceC46092JgA95 = interfaceC44932Cm.A95();
                int i = c2hq.A00;
                if (!interfaceC46092JgA95.isMarkerOn(markerId, i)) {
                    interfaceC44932Cm.A95().markerStart(markerId, i, c2hq.A06, TimeUnit.MILLISECONDS);
                }
            } else if (iIntValue != 2) {
                if (iIntValue != 0) {
                    throw new C03580Fe();
                }
            } else if (c2hq.A09 == null) {
                c2ha.A02(c2hq, numA04, atomicBoolean, markerId);
            }
        }
        if (atomicBoolean.get() && (strA05 = c2ha.A05(c2hq.A07)) != null) {
            c2ha.A08(strA05);
        }
        if (c2ha.A02.A8Y() != null) {
            throw new NullPointerException("onImageVisibilityUpdated");
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:15:0x005b  */
    /* JADX WARN: Removed duplicated region for block: B:24:0x008e  */
    /* JADX WARN: Removed duplicated region for block: B:67:0x0190  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void A02(X.C2HQ r27, java.lang.Integer r28, java.util.concurrent.atomic.AtomicBoolean r29, int r30) {
        /*
            Method dump skipped, instructions count: 433
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C2HA.A02(X.2HQ, java.lang.Integer, java.util.concurrent.atomic.AtomicBoolean, int):void");
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A4V(String str) {
        throw C008403u.createAndThrow();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A4W(String str) {
        throw C008403u.createAndThrow();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A5T() {
        throw C008403u.createAndThrow();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A5U() {
        return this.A01.A5U();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A5V() {
        return this.A01.A5V();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A6h() {
        return this.A01.A6h();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A6q() {
        return this.A01.A6q();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A6u() {
        return this.A01.A6u();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A6v() {
        return this.A01.A6v();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A6w() {
        return this.A01.A6w();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A6x() {
        return this.A01.A6x();
    }

    @Override // X.InterfaceC45752Hq
    public final int A76() {
        return this.A01.A76();
    }

    @Override // X.C2LL
    public final C2T2 A7S() {
        return this.A02.A7S();
    }

    @Override // X.C2LL
    public final C2T3 A7U() {
        return this.A02.A7U();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A84() {
        return this.A01.A84();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A85() {
        return this.A01.A85();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A86() {
        throw C008403u.createAndThrow();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A87() {
        return this.A01.A87();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A88() {
        return this.A01.A88();
    }

    @Override // X.InterfaceC45752Hq
    public final int A8D() {
        return this.A01.A8D();
    }

    @Override // X.InterfaceC45752Hq
    public final int A8E() {
        return this.A01.A8E();
    }

    @Override // X.C2LL
    public final C2T4 A8Y() {
        return this.A02.A8Y();
    }

    @Override // X.C2LL
    public final InterfaceC46092Jg A95() {
        return this.A02.A95();
    }

    @Override // X.C2LL
    public final ExecutorService A9d() {
        return this.A02.A9d();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A9k() {
        throw C008403u.createAndThrow();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A9s() {
        throw C008403u.createAndThrow();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A9w() {
        throw C008403u.createAndThrow();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean AAO() {
        return this.A01.AAO();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean ABS(int i) {
        return this.A01.ABS(i);
    }

    @Override // X.InterfaceC45752Hq
    public final boolean AC6() {
        return this.A01.AC6();
    }

    @Override // X.InterfaceC44912Ck
    public final void AEk(final C2HQ c2hq, final Integer num) {
        C12060fs.A0P(c2hq, 0);
        C12060fs.A0P(num, 1);
        InterfaceC44932Cm interfaceC44932Cm = this.A01;
        if (interfaceC44932Cm.A88()) {
            ExecutorService executorServiceA9d = this.A02.A9d();
            if (!interfaceC44932Cm.AAO() || executorServiceA9d == null) {
                A00(c2hq, this, num);
            } else {
                executorServiceA9d.execute(new Runnable() { // from class: X.2OR
                    public static final String __redex_internal_original_name = "StoreAndReplayImageLogger$onImageLoadStatusUpdated$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        C2HA.A00(c2hq, this, num);
                    }
                });
            }
        }
    }

    @Override // X.InterfaceC44912Ck
    public final void AEl(final C2HQ c2hq, final Integer num) {
        C12060fs.A0P(c2hq, 0);
        C12060fs.A0P(num, 1);
        InterfaceC44932Cm interfaceC44932Cm = this.A01;
        if (!interfaceC44932Cm.A88() || c2hq.A00 == 0) {
            return;
        }
        ExecutorService executorServiceA9d = this.A02.A9d();
        if (!interfaceC44932Cm.AAO() || executorServiceA9d == null) {
            A01(c2hq, this, num);
        } else {
            executorServiceA9d.execute(new Runnable() { // from class: X.2OS
                public static final String __redex_internal_original_name = "StoreAndReplayImageLogger$onImageVisibilityUpdated$1";

                @Override // java.lang.Runnable
                public final void run() {
                    C2HA.A01(c2hq, this, num);
                }
            });
        }
    }

    @Override // X.InterfaceC45752Hq
    public final boolean AO6() {
        return this.A01.AO6();
    }

    @Override // X.InterfaceC45752Hq
    public final int getMarkerId() {
        return this.A01.getMarkerId();
    }
}
