package X;

import java.util.ArrayList;
import java.util.List;
import java.util.Map;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.0s3, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11170s3 extends AbstractC11190s5 {
    public int A00;
    public int A01;
    public Throwable A02;
    public ArrayList A03;
    public Map A04;
    public AtomicInteger A05;
    public final /* synthetic */ C11070ro A06;

    public static synchronized AbstractC11190s5 A00(C11170s3 c11170s3) {
        AbstractC11190s5 A01;
        synchronized (c11170s3) {
            A01 = A01(c11170s3, c11170s3.A00);
        }
        return A01;
    }

    public static synchronized AbstractC11190s5 A01(C11170s3 c11170s3, int i) {
        AbstractC11190s5 abstractC11190s5;
        synchronized (c11170s3) {
            ArrayList arrayList = c11170s3.A03;
            abstractC11190s5 = (arrayList == null || i >= arrayList.size()) ? null : (AbstractC11190s5) arrayList.get(i);
        }
        return abstractC11190s5;
    }

    public static void A02(AbstractC11190s5 abstractC11190s5, C11170s3 c11170s3, int i) {
        AbstractC11190s5 abstractC11190s52;
        Throwable th;
        synchronized (c11170s3) {
            if (abstractC11190s5 == A00(c11170s3)) {
                abstractC11190s52 = null;
            } else if (abstractC11190s5 == A01(c11170s3, i)) {
                ArrayList arrayList = c11170s3.A03;
                abstractC11190s52 = null;
                if (arrayList != null && i < arrayList.size()) {
                    abstractC11190s52 = (AbstractC11190s5) arrayList.set(i, null);
                }
            } else {
                abstractC11190s52 = abstractC11190s5;
            }
        }
        if (abstractC11190s52 != null) {
            abstractC11190s52.A09();
        }
        if (i == 0) {
            c11170s3.A02 = abstractC11190s5.A06();
            c11170s3.A04 = abstractC11190s5.A04;
        }
        if (c11170s3.A05.incrementAndGet() != c11170s3.A01 || (th = c11170s3.A02) == null) {
            return;
        }
        c11170s3.A0D(th, c11170s3.A04);
    }

    @Override // X.AbstractC11190s5
    public final synchronized Object A05() {
        AbstractC11190s5 A00;
        A00 = A00(this);
        return A00 != null ? A00.A05() : null;
    }

    @Override // X.AbstractC11190s5
    public final boolean A09() {
        synchronized (this) {
            if (!super.A09()) {
                return false;
            }
            ArrayList arrayList = this.A03;
            this.A03 = null;
            if (arrayList == null) {
                return true;
            }
            for (int i = 0; i < arrayList.size(); i++) {
                AbstractC11190s5 abstractC11190s5 = (AbstractC11190s5) arrayList.get(i);
                if (abstractC11190s5 != null) {
                    abstractC11190s5.A09();
                }
            }
            return true;
        }
    }

    public C11170s3(C11070ro c11070ro) {
        this.A06 = c11070ro;
        if (this.A05 == null) {
            synchronized (this) {
                if (this.A05 == null) {
                    this.A05 = new AtomicInteger(0);
                    List list = this.A06.A00;
                    int size = list.size();
                    this.A01 = size;
                    this.A00 = size;
                    this.A03 = AnonymousClass001.A0Q(size);
                    for (final int i = 0; i < size; i++) {
                        AbstractC11190s5 abstractC11190s5 = (AbstractC11190s5) ((C0GA) list.get(i)).get();
                        this.A03.add(abstractC11190s5);
                        abstractC11190s5.A08(new InterfaceC11230s9(i) { // from class: X.0s4
                            public int A00;

                            {
                                this.A00 = i;
                            }

                            @Override // X.InterfaceC11230s9
                            public final void A5V(AbstractC11190s5 abstractC11190s52) {
                                C11170s3.A02(abstractC11190s52, C11170s3.this, this.A00);
                            }

                            @Override // X.InterfaceC11230s9
                            public final void A62(AbstractC11190s5 abstractC11190s52) {
                                float f;
                                if (this.A00 == 0) {
                                    C11170s3 c11170s3 = C11170s3.this;
                                    synchronized (abstractC11190s52) {
                                        f = abstractC11190s52.A00;
                                    }
                                    c11170s3.A07(f);
                                }
                            }

                            /* JADX WARN: Code restructure failed: missing block: B:42:0x006f, code lost:
                            
                                if (r8.A0B() == false) goto L48;
                             */
                            @Override // X.InterfaceC11230s9
                            /*
                                Code decompiled incorrectly, please refer to instructions dump.
                                To view partially-correct add '--show-bad-code' argument
                            */
                            public final void A5n(X.AbstractC11190s5 r8) {
                                /*
                                    r7 = this;
                                    boolean r0 = r8.A0A()
                                    if (r0 == 0) goto L53
                                    X.0s3 r3 = X.C11170s3.this
                                    int r6 = r7.A00
                                    boolean r1 = r8.A0B()
                                    r5 = r6
                                    monitor-enter(r3)
                                    int r4 = r3.A00     // Catch: java.lang.Throwable -> L50
                                    X.0s5 r0 = X.C11170s3.A01(r3, r6)     // Catch: java.lang.Throwable -> L50
                                    if (r8 != r0) goto L4e
                                    int r0 = r3.A00     // Catch: java.lang.Throwable -> L50
                                    if (r6 == r0) goto L4e
                                    X.0s5 r0 = X.C11170s3.A00(r3)     // Catch: java.lang.Throwable -> L50
                                    if (r0 == 0) goto L28
                                    if (r1 == 0) goto L2c
                                    int r0 = r3.A00     // Catch: java.lang.Throwable -> L50
                                    if (r6 >= r0) goto L2c
                                L28:
                                    r3.A00 = r6     // Catch: java.lang.Throwable -> L50
                                L2a:
                                    monitor-exit(r3)     // Catch: java.lang.Throwable -> L50
                                    goto L2e
                                L2c:
                                    r5 = r4
                                    goto L2a
                                L2e:
                                    if (r4 <= r5) goto L61
                                    monitor-enter(r3)
                                    java.util.ArrayList r2 = r3.A03     // Catch: java.lang.Throwable -> L4b
                                    r0 = 0
                                    if (r2 == 0) goto L42
                                    int r1 = r2.size()     // Catch: java.lang.Throwable -> L4b
                                    if (r4 >= r1) goto L42
                                    java.lang.Object r0 = r2.set(r4, r0)     // Catch: java.lang.Throwable -> L4b
                                    X.0s5 r0 = (X.AbstractC11190s5) r0     // Catch: java.lang.Throwable -> L4b
                                L42:
                                    monitor-exit(r3)
                                    if (r0 == 0) goto L48
                                    r0.A09()
                                L48:
                                    int r4 = r4 + (-1)
                                    goto L2e
                                L4b:
                                    r0 = move-exception
                                    monitor-exit(r3)
                                    throw r0
                                L4e:
                                    monitor-exit(r3)     // Catch: java.lang.Throwable -> L50
                                    goto L61
                                L50:
                                    r0 = move-exception
                                    monitor-exit(r3)     // Catch: java.lang.Throwable -> L50
                                    throw r0
                                L53:
                                    boolean r0 = r8.A0B()
                                    if (r0 == 0) goto L8a
                                    X.0s3 r1 = X.C11170s3.this
                                    int r0 = r7.A00
                                    X.C11170s3.A02(r8, r1, r0)
                                    return
                                L61:
                                    X.0s5 r0 = X.C11170s3.A00(r3)
                                    if (r8 != r0) goto L77
                                    r2 = 0
                                    if (r6 != 0) goto L71
                                    boolean r0 = r8.A0B()
                                    r1 = 1
                                    if (r0 != 0) goto L72
                                L71:
                                    r1 = 0
                                L72:
                                    java.util.Map r0 = r8.A04
                                    r3.A0C(r2, r0, r1)
                                L77:
                                    java.util.concurrent.atomic.AtomicInteger r0 = r3.A05
                                    int r1 = r0.incrementAndGet()
                                    int r0 = r3.A01
                                    if (r1 != r0) goto L8a
                                    java.lang.Throwable r1 = r3.A02
                                    if (r1 == 0) goto L8a
                                    java.util.Map r0 = r3.A04
                                    r3.A0D(r1, r0)
                                L8a:
                                    return
                                */
                                throw new UnsupportedOperationException("Method not decompiled: X.C11180s4.A5n(X.0s5):void");
                            }
                        }, C11110rs.A00);
                        if (abstractC11190s5.A0A()) {
                            break;
                        }
                    }
                }
            }
        }
    }
}
