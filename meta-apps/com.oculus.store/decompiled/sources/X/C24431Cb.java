package X;

import java.util.AbstractCollection;
import java.util.Iterator;
import java.util.Set;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.1Cb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C24431Cb<T> extends AbstractCollection<T> implements Set<T> {
    public static final Object A07 = new Object();
    public Object[] A01;
    public final InterfaceC24751Dw A02;
    public final int[] A04;
    public volatile boolean A06 = true;
    public final ThreadLocal<Boolean> A03 = new ThreadLocal<>();
    public int A00 = 0;
    public volatile C1Cf A05 = new C1Cf() { // from class: X.1Cd
        @Override // X.C1Cf
        public final Object get(int i) {
            return AbstractC229114x.A00(i, this.A00.A02, null);
        }
    };

    public C24431Cb(InterfaceC24751Dw interfaceC24751Dw, int[] iArr) {
        this.A02 = interfaceC24751Dw.A9P();
        this.A04 = iArr;
        this.A01 = new Object[iArr.length];
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean add(T t) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean contains(Object obj) {
        Iterator<T> it = iterator();
        while (it.hasNext()) {
            T next = it.next();
            if (obj == null) {
                if (next == null) {
                    return true;
                }
            } else if (obj.equals(next)) {
                return true;
            }
        }
        return false;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
    public final Iterator<T> iterator() {
        return new Iterator<T>() { // from class: X.1Cc
            public final AtomicInteger A00 = new AtomicInteger(0);

            @Override // java.util.Iterator
            public final boolean hasNext() {
                return this.A00.get() < this.A01.size();
            }

            /*  JADX ERROR: JadxRuntimeException in pass: RegionMakerVisitor
                jadx.core.utils.exceptions.JadxRuntimeException: Can't find top splitter block for handler:B:30:0x0075
                	at jadx.core.utils.BlockUtils.getTopSplitterForHandler(BlockUtils.java:1178)
                	at jadx.core.dex.visitors.regions.maker.ExcHandlersRegionMaker.collectHandlerRegions(ExcHandlersRegionMaker.java:53)
                	at jadx.core.dex.visitors.regions.maker.ExcHandlersRegionMaker.process(ExcHandlersRegionMaker.java:38)
                	at jadx.core.dex.visitors.regions.RegionMakerVisitor.visit(RegionMakerVisitor.java:27)
                */
            @Override // java.util.Iterator
            public final T next() {
                /*
                    r9 = this;
                    java.lang.String r8 = "Exception thrown while injecting bindingId "
                    X.1Cb r7 = r9.A01
                    java.util.concurrent.atomic.AtomicInteger r0 = r9.A00
                    int r6 = r0.getAndIncrement()
                    int r0 = r7.size()
                    if (r6 >= r0) goto La8
                    java.lang.Object[] r5 = r7.A01
                    monitor-enter(r5)
                    int r1 = r7.A00     // Catch: java.lang.Throwable -> La5
                    if (r6 < r1) goto L78
                    java.lang.Object r0 = X.C24431Cb.A07     // Catch: java.lang.Throwable -> La5
                    r5[r6] = r0     // Catch: java.lang.Throwable -> La5
                    int r0 = r1 + 1
                    r7.A00 = r0     // Catch: java.lang.Throwable -> La5
                    java.lang.ThreadLocal<java.lang.Boolean> r4 = r7.A03     // Catch: java.lang.Throwable -> La5
                    java.lang.Boolean r0 = java.lang.Boolean.TRUE     // Catch: java.lang.Throwable -> La5
                    r4.set(r0)     // Catch: java.lang.Throwable -> La5
                    monitor-exit(r5)     // Catch: java.lang.Throwable -> La5
                    r3 = 0
                    X.1Cf r1 = r7.A05     // Catch: java.lang.Throwable -> L40 java.lang.IllegalArgumentException -> L42
                    int[] r0 = r7.A04     // Catch: java.lang.Throwable -> L40 java.lang.IllegalArgumentException -> L42
                    r0 = r0[r6]     // Catch: java.lang.Throwable -> L40 java.lang.IllegalArgumentException -> L42
                    java.lang.Object r1 = r1.get(r0)     // Catch: java.lang.Throwable -> L40 java.lang.IllegalArgumentException -> L42
                    monitor-enter(r5)
                    r4.set(r3)     // Catch: java.lang.Throwable -> L3d
                    r5[r6] = r1     // Catch: java.lang.Throwable -> L3d
                    r5.notifyAll()     // Catch: java.lang.Throwable -> L3d
                    monitor-exit(r5)     // Catch: java.lang.Throwable -> L3d
                    return r1
                L3d:
                    r0 = move-exception
                    monitor-exit(r5)     // Catch: java.lang.Throwable -> L3d
                    throw r0
                L40:
                    r2 = move-exception
                    goto L5b
                L42:
                    r2 = move-exception
                    java.lang.String r1 = "Invalid binding id %d"
                    int[] r0 = r7.A04     // Catch: java.lang.Throwable -> L69
                    r0 = r0[r6]     // Catch: java.lang.Throwable -> L69
                    java.lang.Integer r0 = java.lang.Integer.valueOf(r0)     // Catch: java.lang.Throwable -> L69
                    java.lang.Object[] r0 = new java.lang.Object[]{r0}     // Catch: java.lang.Throwable -> L69
                    java.lang.String r0 = java.lang.String.format(r1, r0)     // Catch: java.lang.Throwable -> L69
                    java.lang.IllegalArgumentException r1 = new java.lang.IllegalArgumentException     // Catch: java.lang.Throwable -> L69
                    r1.<init>(r0, r2)     // Catch: java.lang.Throwable -> L69
                    goto L68
                L5b:
                    int[] r0 = r7.A04     // Catch: java.lang.Throwable -> L69
                    r0 = r0[r6]     // Catch: java.lang.Throwable -> L69
                    java.lang.String r0 = X.AbstractC10410d4.A0C(r8, r0)     // Catch: java.lang.Throwable -> L69
                    X.1Ce r1 = new X.1Ce     // Catch: java.lang.Throwable -> L69
                    r1.<init>(r0, r2)     // Catch: java.lang.Throwable -> L69
                L68:
                    throw r1     // Catch: java.lang.Throwable -> L69
                L69:
                    r0 = move-exception
                    monitor-enter(r5)
                    r4.set(r3)     // Catch: java.lang.Throwable -> L75
                    r5[r6] = r3     // Catch: java.lang.Throwable -> L75
                    r5.notifyAll()     // Catch: java.lang.Throwable -> L75
                L73:
                    monitor-exit(r5)     // Catch: java.lang.Throwable -> L75
                    goto L77
                L75:
                    r0 = move-exception
                    goto L73
                L77:
                    throw r0
                L78:
                    r1 = r5[r6]     // Catch: java.lang.Throwable -> La5
                    java.lang.Object r0 = X.C24431Cb.A07     // Catch: java.lang.Throwable -> La5
                    if (r1 != r0) goto La3
                    java.lang.ThreadLocal<java.lang.Boolean> r0 = r7.A03     // Catch: java.lang.Throwable -> La5
                    java.lang.Object r1 = r0.get()     // Catch: java.lang.Throwable -> La5
                    java.lang.Boolean r0 = java.lang.Boolean.TRUE     // Catch: java.lang.Throwable -> La5
                    if (r1 == r0) goto L8e
                    r5.wait()     // Catch: java.lang.InterruptedException -> L8c java.lang.Throwable -> La5
                    goto L78
                L8c:
                    r2 = move-exception
                    goto L96
                L8e:
                    java.lang.String r0 = "Circular dependency detected while injecting an ultralight set."
                    java.lang.IllegalStateException r1 = new java.lang.IllegalStateException     // Catch: java.lang.Throwable -> La5
                    r1.<init>(r0)     // Catch: java.lang.Throwable -> La5
                    goto La2
                L96:
                    java.lang.Thread r0 = java.lang.Thread.currentThread()     // Catch: java.lang.Throwable -> La5
                    r0.interrupt()     // Catch: java.lang.Throwable -> La5
                    java.lang.RuntimeException r1 = new java.lang.RuntimeException     // Catch: java.lang.Throwable -> La5
                    r1.<init>(r2)     // Catch: java.lang.Throwable -> La5
                La2:
                    throw r1     // Catch: java.lang.Throwable -> La5
                La3:
                    monitor-exit(r5)     // Catch: java.lang.Throwable -> La5
                    return r1
                La5:
                    r0 = move-exception
                    monitor-exit(r5)     // Catch: java.lang.Throwable -> La5
                    throw r0
                La8:
                    java.util.NoSuchElementException r0 = new java.util.NoSuchElementException
                    r0.<init>()
                    throw r0
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C24441Cc.next():java.lang.Object");
            }

            @Override // java.util.Iterator
            public final void remove() {
                throw AnonymousClass000.A0p();
            }
        };
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean remove(Object obj) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final int size() {
        return this.A01.length;
    }
}
