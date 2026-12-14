package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.AbstractCollection;
import java.util.Iterator;
import java.util.Set;
import java.util.concurrent.atomic.AtomicInteger;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1xt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08641xt<T> extends AbstractCollection<T> implements Set<T> {
    public static final Object A06 = C1Gd.A0e();

    @GuardedBy("mItems")
    public int A00;
    public C1xu A01;
    public final AnonymousClass255 A02;
    public final int[] A03;
    public final Object[] A04;
    public final C24q A05;

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
    public final Iterator<T> iterator() {
        return new Iterator<T>() { // from class: X.1xs
            public final AtomicInteger A00 = new AtomicInteger(0);

            @Override // java.util.Iterator
            public final boolean hasNext() {
                return AnonymousClass001.A1T(this.A00.get(), C08641xt.this.size());
            }

            /*  JADX ERROR: JadxRuntimeException in pass: RegionMakerVisitor
                jadx.core.utils.exceptions.JadxRuntimeException: Can't find top splitter block for handler:B:30:0x0056
                	at jadx.core.utils.BlockUtils.getTopSplitterForHandler(BlockUtils.java:1179)
                	at jadx.core.dex.visitors.regions.maker.ExcHandlersRegionMaker.collectHandlerRegions(ExcHandlersRegionMaker.java:53)
                	at jadx.core.dex.visitors.regions.maker.ExcHandlersRegionMaker.process(ExcHandlersRegionMaker.java:38)
                	at jadx.core.dex.visitors.regions.RegionMakerVisitor.visit(RegionMakerVisitor.java:27)
                */
            @Override // java.util.Iterator
            public final T next() {
                /*
                    r7 = this;
                    java.util.concurrent.atomic.AtomicInteger r0 = r7.A00
                    int r4 = r0.getAndIncrement()
                    X.1xt r6 = kotlin.C08641xt.this
                    int r0 = r6.size()
                    if (r4 >= r0) goto L71
                    r5 = 0
                    java.lang.Object[] r3 = r6.A04
                    monitor-enter(r3)
                    int r1 = r6.A00     // Catch: java.lang.Throwable -> L6e
                    if (r4 < r1) goto L59
                    java.lang.Object r0 = kotlin.C08641xt.A06     // Catch: java.lang.Throwable -> L6e
                    r3[r4] = r0     // Catch: java.lang.Throwable -> L6e
                    int r0 = r1 + 1
                    r6.A00 = r0     // Catch: java.lang.Throwable -> L6e
                    monitor-exit(r3)     // Catch: java.lang.Throwable -> L6e
                    X.1xu r2 = r6.A01     // Catch: java.lang.IllegalArgumentException -> L38 java.lang.Throwable -> L4d
                    int[] r0 = r6.A03     // Catch: java.lang.IllegalArgumentException -> L38 java.lang.Throwable -> L4d
                    r1 = r0[r4]     // Catch: java.lang.IllegalArgumentException -> L38 java.lang.Throwable -> L4d
                    X.1xt r0 = r2.A00     // Catch: java.lang.IllegalArgumentException -> L38 java.lang.Throwable -> L4d
                    X.255 r0 = r0.A02     // Catch: java.lang.IllegalArgumentException -> L38 java.lang.Throwable -> L4d
                    java.lang.Object r0 = kotlin.C1zo.A01(r1, r0, r5)     // Catch: java.lang.IllegalArgumentException -> L38 java.lang.Throwable -> L4d
                    monitor-enter(r3)
                    r3[r4] = r0     // Catch: java.lang.Throwable -> L35
                    r3.notifyAll()     // Catch: java.lang.Throwable -> L35
                    monitor-exit(r3)     // Catch: java.lang.Throwable -> L35
                    return r0
                L35:
                    r0 = move-exception
                    monitor-exit(r3)     // Catch: java.lang.Throwable -> L35
                    throw r0
                L38:
                    r2 = move-exception
                    java.lang.String r1 = "Invalid binding id %d"
                    int[] r0 = r6.A03     // Catch: java.lang.Throwable -> L4d
                    r0 = r0[r4]     // Catch: java.lang.Throwable -> L4d
                    java.lang.Object[] r0 = kotlin.AnonymousClass001.A1a(r0)     // Catch: java.lang.Throwable -> L4d
                    java.lang.String r1 = java.lang.String.format(r1, r0)     // Catch: java.lang.Throwable -> L4d
                    java.lang.IllegalArgumentException r0 = new java.lang.IllegalArgumentException     // Catch: java.lang.Throwable -> L4d
                    r0.<init>(r1, r2)     // Catch: java.lang.Throwable -> L4d
                    throw r0     // Catch: java.lang.Throwable -> L4d
                L4d:
                    r0 = move-exception
                    monitor-enter(r3)
                    r3[r4] = r5     // Catch: java.lang.Throwable -> L56
                    r3.notifyAll()     // Catch: java.lang.Throwable -> L56
                L54:
                    monitor-exit(r3)     // Catch: java.lang.Throwable -> L56
                    goto L58
                L56:
                    r0 = move-exception
                    goto L54
                L58:
                    throw r0
                L59:
                    r0 = r3[r4]     // Catch: java.lang.Throwable -> L6e
                    java.lang.Object r1 = kotlin.C08641xt.A06     // Catch: java.lang.Throwable -> L6e
                    if (r0 != r1) goto L6c
                    r3.wait()     // Catch: java.lang.InterruptedException -> L63 java.lang.Throwable -> L6e
                    goto L59
                L63:
                    r0 = move-exception
                    kotlin.AnonymousClass001.A13()     // Catch: java.lang.Throwable -> L6e
                    java.lang.RuntimeException r0 = kotlin.C1Gf.A0H(r0)     // Catch: java.lang.Throwable -> L6e
                    throw r0     // Catch: java.lang.Throwable -> L6e
                L6c:
                    monitor-exit(r3)     // Catch: java.lang.Throwable -> L6e
                    return r0
                L6e:
                    r0 = move-exception
                    monitor-exit(r3)     // Catch: java.lang.Throwable -> L6e
                    throw r0
                L71:
                    java.util.NoSuchElementException r0 = new java.util.NoSuchElementException
                    r0.<init>()
                    throw r0
                */
                throw new UnsupportedOperationException("Method not decompiled: kotlin.C08631xs.next():java.lang.Object");
            }

            @Override // java.util.Iterator
            public final void remove() {
                throw AnonymousClass001.A0k();
            }
        };
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final int size() {
        return this.A04.length;
    }

    public C08641xt(AnonymousClass255 anonymousClass255, int[] iArr) {
        C24m scopeAwareInjector = anonymousClass255.getScopeAwareInjector();
        this.A02 = scopeAwareInjector;
        this.A03 = iArr;
        this.A04 = new Object[iArr.length];
        this.A00 = 0;
        this.A01 = new C1xu(this);
        this.A05 = new C24q(scopeAwareInjector, 0);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean add(T t) {
        throw AnonymousClass001.A0k();
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean contains(@Nullable Object obj) {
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

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean remove(Object obj) {
        throw AnonymousClass001.A0k();
    }
}
