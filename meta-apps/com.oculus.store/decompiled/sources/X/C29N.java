package X;

import java.util.ArrayList;
import java.util.List;
import java.util.Map;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicIntegerArray;

/* JADX INFO: Add missing generic type declarations: [T] */
/* renamed from: X.29N, reason: invalid class name */
/* loaded from: classes.dex */
public final class C29N<T> extends C28W<T> {
    public int A00;
    public int A01;
    public ArrayList A02;
    public AtomicInteger A03;
    public AtomicIntegerArray A04;
    public Throwable A05;
    public Map<String, Object> A06;
    public final /* synthetic */ C2A1 A07;

    public C29N(C2A1 c2a1) {
        this.A07 = c2a1;
        if (this.A03 == null) {
            synchronized (this) {
                if (this.A03 == null) {
                    final int i = 0;
                    this.A03 = new AtomicInteger(0);
                    List list = this.A07.A00;
                    int size = list.size();
                    this.A04 = new AtomicIntegerArray(size);
                    this.A01 = size;
                    this.A00 = size;
                    this.A02 = AnonymousClass000.A0u(size);
                    while (true) {
                        if (i >= size) {
                            break;
                        }
                        C28W c28w = (C28W) ((InterfaceC39391ta) list.get(i)).get();
                        this.A02.add(c28w);
                        c28w.A07(new C2C0<T>(i) { // from class: X.29W
                            public int A00;

                            {
                                this.A00 = i;
                            }

                            @Override // X.C2C0
                            public final void AEO(C28W c28w2) {
                                C29N.A02(c28w2, this.A01, this.A00);
                            }

                            /* JADX WARN: Removed duplicated region for block: B:39:0x0061  */
                            @Override // X.C2C0
                            /*
                                Code decompiled incorrectly, please refer to instructions dump.
                                To view partially-correct add '--show-bad-code' argument
                            */
                            public final void AFV(X.C28W r8) {
                                /*
                                    r7 = this;
                                    boolean r0 = r8.A0F()
                                    if (r0 == 0) goto L75
                                    X.29N r3 = r7.A01
                                    int r4 = r7.A00
                                    boolean r1 = r8.A0A()
                                    r6 = r4
                                    monitor-enter(r3)
                                    int r5 = r3.A00     // Catch: java.lang.Throwable -> L72
                                    X.28W r0 = X.C29N.A01(r3, r4)     // Catch: java.lang.Throwable -> L72
                                    if (r8 != r0) goto L51
                                    int r0 = r3.A00     // Catch: java.lang.Throwable -> L72
                                    if (r4 == r0) goto L51
                                    X.28W r0 = X.C29N.A00(r3)     // Catch: java.lang.Throwable -> L72
                                    if (r0 == 0) goto L28
                                    if (r1 == 0) goto L2c
                                    int r0 = r3.A00     // Catch: java.lang.Throwable -> L72
                                    if (r4 >= r0) goto L2c
                                L28:
                                    r3.A00 = r4     // Catch: java.lang.Throwable -> L72
                                L2a:
                                    monitor-exit(r3)     // Catch: java.lang.Throwable -> L72
                                    goto L2e
                                L2c:
                                    r6 = r5
                                    goto L2a
                                L2e:
                                    if (r5 <= r6) goto L52
                                    monitor-enter(r3)
                                    java.util.ArrayList r2 = r3.A02     // Catch: java.lang.Throwable -> L4e
                                    r0 = 0
                                    if (r2 == 0) goto L42
                                    int r1 = r2.size()     // Catch: java.lang.Throwable -> L4e
                                    if (r5 >= r1) goto L42
                                    java.lang.Object r0 = r2.set(r5, r0)     // Catch: java.lang.Throwable -> L4e
                                    X.28W r0 = (X.C28W) r0     // Catch: java.lang.Throwable -> L4e
                                L42:
                                    monitor-exit(r3)
                                    if (r0 == 0) goto L4b
                                    r0.A0E()
                                    X.C29N.A03(r3, r5)
                                L4b:
                                    int r5 = r5 + (-1)
                                    goto L2e
                                L4e:
                                    r0 = move-exception
                                    monitor-exit(r3)     // Catch: java.lang.Throwable -> L4e
                                    throw r0
                                L51:
                                    monitor-exit(r3)     // Catch: java.lang.Throwable -> L72
                                L52:
                                    X.28W r0 = X.C29N.A00(r3)
                                    if (r8 != r0) goto L68
                                    if (r4 != 0) goto L61
                                    boolean r0 = r8.A0A()
                                    r2 = 1
                                    if (r0 != 0) goto L62
                                L61:
                                    r2 = 0
                                L62:
                                    java.util.Map<java.lang.String, java.lang.Object> r1 = r8.A04
                                    r0 = 0
                                    r3.A0B(r0, r1, r2)
                                L68:
                                    boolean r0 = r8.A0A()
                                    if (r0 == 0) goto L82
                                    X.C29N.A03(r3, r4)
                                    return
                                L72:
                                    r0 = move-exception
                                    monitor-exit(r3)     // Catch: java.lang.Throwable -> L72
                                    throw r0
                                L75:
                                    boolean r0 = r8.A0A()
                                    if (r0 == 0) goto L82
                                    X.29N r1 = r7.A01
                                    int r0 = r7.A00
                                    X.C29N.A02(r8, r1, r0)
                                L82:
                                    return
                                */
                                throw new UnsupportedOperationException("Method not decompiled: X.C29W.AFV(X.28W):void");
                            }

                            @Override // X.C2C0
                            public final void AGQ(C28W c28w2) {
                                if (this.A00 == 0) {
                                    this.A01.A06(c28w2.A04());
                                }
                            }
                        }, C14120k6.A00);
                        if (c28w.A0F()) {
                            while (true) {
                                i++;
                                if (i >= size) {
                                    break;
                                } else {
                                    A03(this, i);
                                }
                            }
                        } else {
                            i++;
                        }
                    }
                }
            }
        }
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r1v0 X.29N) */
    public static synchronized C28W A00(C29N c29n) {
        C28W c28wA01;
        synchronized (c29n) {
            c28wA01 = A01(c29n, c29n.A00);
        }
        return c28wA01;
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r2v0 X.29N) */
    public static synchronized C28W A01(C29N c29n, int i) {
        C28W c28w;
        synchronized (c29n) {
            ArrayList arrayList = c29n.A02;
            c28w = (arrayList == null || i >= arrayList.size()) ? null : (C28W) arrayList.get(i);
        }
        return c28w;
    }

    public static void A02(C28W c28w, C29N c29n, int i) {
        C28W c28w2 = c28w;
        synchronized (c29n) {
            if (c28w != A00(c29n)) {
                if (c28w == A01(c29n, i)) {
                    ArrayList arrayList = c29n.A02;
                    c28w2 = null;
                    if (arrayList != null && i < arrayList.size()) {
                        c28w2 = (C28W) arrayList.set(i, null);
                    }
                }
                if (c28w2 != null) {
                    c28w2.A0E();
                }
            }
        }
        if (i == 0) {
            c29n.A05 = c28w.A05();
            c29n.A06 = c28w.A04;
        }
        A03(c29n, i);
    }

    public static void A03(C29N c29n, int i) {
        if (c29n.A04.compareAndSet(i, 0, 1) && c29n.A03.incrementAndGet() == c29n.A01) {
            Throwable th = c29n.A05;
            if (th != null) {
                c29n.A0C(th, c29n.A06);
            } else {
                c29n.A0B(null, c29n.A06, true);
            }
        }
    }

    @Override // X.C28W
    public final synchronized T A0D() {
        C28W c28wA00;
        c28wA00 = A00(this);
        return c28wA00 != null ? (T) c28wA00.A0D() : null;
    }

    @Override // X.C28W
    public final boolean A0E() {
        synchronized (this) {
            if (!super.A0E()) {
                return false;
            }
            ArrayList arrayList = this.A02;
            this.A02 = null;
            if (arrayList == null) {
                return true;
            }
            for (int i = 0; i < arrayList.size(); i++) {
                C28W c28w = (C28W) arrayList.get(i);
                if (c28w != null) {
                    c28w.A0E();
                }
            }
            return true;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:7:0x000e  */
    @Override // X.C28W
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized boolean A0F() {
        /*
            r2 = this;
            monitor-enter(r2)
            X.28W r0 = A00(r2)     // Catch: java.lang.Throwable -> L11
            if (r0 == 0) goto Le
            boolean r1 = r0.A0F()     // Catch: java.lang.Throwable -> L11
            r0 = 1
            if (r1 != 0) goto Lf
        Le:
            r0 = 0
        Lf:
            monitor-exit(r2)
            return r0
        L11:
            r0 = move-exception
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L11
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C29N.A0F():boolean");
    }
}
