package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.AbstractCollection;
import java.util.Iterator;
import java.util.Set;
import java.util.concurrent.atomic.AtomicInteger;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0US, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0US<T> extends AbstractCollection<T> implements Set<T> {
    public static final Object A06 = AnonymousClass001.A00();

    @GuardedBy("mItems")
    public int A00;
    public C03940da A01;
    public final InterfaceC04240eO A02;
    public final int[] A03;
    public final Object[] A04;
    public final C0Tp A05;

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
    public final Iterator<T> iterator() {
        return new Iterator<T>() { // from class: X.0UR
            public final AtomicInteger A00 = new AtomicInteger(0);

            @Override // java.util.Iterator
            public final boolean hasNext() {
                return AnonymousClass000.A1S(this.A00.get(), this.A01.size());
            }

            /*  JADX ERROR: JadxRuntimeException in pass: RegionMakerVisitor
                jadx.core.utils.exceptions.JadxRuntimeException: Can't find top splitter block for handler:B:26:0x0056
                	at jadx.core.utils.BlockUtils.getTopSplitterForHandler(BlockUtils.java:1178)
                	at jadx.core.dex.visitors.regions.maker.ExcHandlersRegionMaker.collectHandlerRegions(ExcHandlersRegionMaker.java:53)
                	at jadx.core.dex.visitors.regions.maker.ExcHandlersRegionMaker.process(ExcHandlersRegionMaker.java:38)
                	at jadx.core.dex.visitors.regions.RegionMakerVisitor.visit(RegionMakerVisitor.java:27)
                */
            @Override // java.util.Iterator
            public final T next() {
                /*
                    r9 = this;
                    java.util.concurrent.atomic.AtomicInteger r0 = r9.A00
                    int r6 = r0.getAndIncrement()
                    X.0US r8 = r9.A01
                    int r0 = r8.size()
                    if (r6 >= r0) goto L76
                    r7 = 0
                    java.lang.Object[] r5 = r8.A04
                    monitor-enter(r5)
                    int r1 = r8.A00     // Catch: java.lang.Throwable -> L73
                    if (r6 < r1) goto L59
                    java.lang.Object r0 = kotlin.C0US.A06     // Catch: java.lang.Throwable -> L73
                    r5[r6] = r0     // Catch: java.lang.Throwable -> L73
                    int r0 = r1 + 1
                    r8.A00 = r0     // Catch: java.lang.Throwable -> L73
                    monitor-exit(r5)     // Catch: java.lang.Throwable -> L73
                    X.0da r1 = r8.A01     // Catch: java.lang.IllegalArgumentException -> L34 java.lang.Throwable -> L4d
                    int[] r0 = r8.A03     // Catch: java.lang.IllegalArgumentException -> L34 java.lang.Throwable -> L4d
                    r0 = r0[r6]     // Catch: java.lang.IllegalArgumentException -> L34 java.lang.Throwable -> L4d
                    java.lang.Object r1 = r1.A00(r0)     // Catch: java.lang.IllegalArgumentException -> L34 java.lang.Throwable -> L4d
                    monitor-enter(r5)
                    r5[r6] = r1     // Catch: java.lang.Throwable -> L31
                    r5.notifyAll()     // Catch: java.lang.Throwable -> L31
                    monitor-exit(r5)     // Catch: java.lang.Throwable -> L31
                    return r1
                L31:
                    r0 = move-exception
                    monitor-exit(r5)     // Catch: java.lang.Throwable -> L31
                    throw r0
                L34:
                    r4 = move-exception
                    java.lang.String r3 = "Invalid binding id %d"
                    java.lang.Object[] r2 = kotlin.AnonymousClass001.A08()     // Catch: java.lang.Throwable -> L4d
                    r1 = 0
                    int[] r0 = r8.A03     // Catch: java.lang.Throwable -> L4d
                    r0 = r0[r6]     // Catch: java.lang.Throwable -> L4d
                    kotlin.AnonymousClass000.A1G(r2, r0, r1)     // Catch: java.lang.Throwable -> L4d
                    java.lang.String r1 = java.lang.String.format(r3, r2)     // Catch: java.lang.Throwable -> L4d
                    java.lang.IllegalArgumentException r0 = new java.lang.IllegalArgumentException     // Catch: java.lang.Throwable -> L4d
                    r0.<init>(r1, r4)     // Catch: java.lang.Throwable -> L4d
                    throw r0     // Catch: java.lang.Throwable -> L4d
                L4d:
                    r0 = move-exception
                    monitor-enter(r5)
                    r5[r6] = r7     // Catch: java.lang.Throwable -> L56
                    r5.notifyAll()     // Catch: java.lang.Throwable -> L56
                L54:
                    monitor-exit(r5)     // Catch: java.lang.Throwable -> L56
                    goto L58
                L56:
                    r0 = move-exception
                    goto L54
                L58:
                    throw r0
                L59:
                    r1 = r5[r6]     // Catch: java.lang.Throwable -> L73
                    java.lang.Object r0 = kotlin.C0US.A06     // Catch: java.lang.Throwable -> L73
                    if (r1 != r0) goto L71
                    r5.wait()     // Catch: java.lang.InterruptedException -> L63 java.lang.Throwable -> L73
                    goto L59
                L63:
                    r1 = move-exception
                    java.lang.Thread r0 = java.lang.Thread.currentThread()     // Catch: java.lang.Throwable -> L73
                    r0.interrupt()     // Catch: java.lang.Throwable -> L73
                    java.lang.RuntimeException r0 = new java.lang.RuntimeException     // Catch: java.lang.Throwable -> L73
                    r0.<init>(r1)     // Catch: java.lang.Throwable -> L73
                    throw r0     // Catch: java.lang.Throwable -> L73
                L71:
                    monitor-exit(r5)     // Catch: java.lang.Throwable -> L73
                    return r1
                L73:
                    r0 = move-exception
                    monitor-exit(r5)     // Catch: java.lang.Throwable -> L73
                    throw r0
                L76:
                    java.util.NoSuchElementException r0 = kotlin.AnonymousClass001.A04()
                    throw r0
                */
                throw new UnsupportedOperationException("Method not decompiled: kotlin.C0UR.next():java.lang.Object");
            }

            @Override // java.util.Iterator
            public final void remove() {
                throw AnonymousClass000.A0h();
            }
        };
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final int size() {
        return this.A04.length;
    }

    public C0US(InterfaceC04240eO interfaceC04240eO, int[] iArr) {
        InterfaceC008608d scopeAwareInjector = interfaceC04240eO.getScopeAwareInjector();
        this.A02 = scopeAwareInjector;
        this.A03 = iArr;
        this.A04 = new Object[iArr.length];
        this.A00 = 0;
        this.A01 = new C03940da(this);
        this.A05 = new C0Tp(scopeAwareInjector, 0);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean add(T t) {
        throw AnonymousClass000.A0h();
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
        throw AnonymousClass000.A0h();
    }
}
