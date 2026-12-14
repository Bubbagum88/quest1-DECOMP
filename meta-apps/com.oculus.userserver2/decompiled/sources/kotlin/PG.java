package kotlin;

import java.util.Iterator;
import java.util.concurrent.atomic.AtomicInteger;

/* JADX INFO: Add missing generic type declarations: [T] */
/* loaded from: classes.dex */
public class PG<T> implements Iterator<T> {
    public final AtomicInteger A00 = new AtomicInteger(0);
    public final /* synthetic */ PH A01;

    public PG(PH ph) {
        this.A01 = ph;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return this.A00.get() < this.A01.size();
    }

    /*  JADX ERROR: JadxRuntimeException in pass: RegionMakerVisitor
        jadx.core.utils.exceptions.JadxRuntimeException: Can't find top splitter block for handler:B:34:0x0052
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
            X.PH r6 = r7.A01
            int r0 = r6.size()
            if (r4 >= r0) goto L72
            r5 = 0
            java.lang.Object[] r3 = r6.A04
            monitor-enter(r3)
            int r1 = r6.A00     // Catch: java.lang.Throwable -> L6f
            if (r4 < r1) goto L55
            java.lang.Object r0 = kotlin.PH.A06     // Catch: java.lang.Throwable -> L6f
            r3[r4] = r0     // Catch: java.lang.Throwable -> L6f
            int r0 = r1 + 1
            r6.A00 = r0     // Catch: java.lang.Throwable -> L6f
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L6f
            X.GH r1 = r6.A01     // Catch: java.lang.IllegalArgumentException -> L34 java.lang.Throwable -> L49
            int[] r0 = r6.A03     // Catch: java.lang.IllegalArgumentException -> L34 java.lang.Throwable -> L49
            r0 = r0[r4]     // Catch: java.lang.IllegalArgumentException -> L34 java.lang.Throwable -> L49
            java.lang.Object r1 = r1.A00(r0)     // Catch: java.lang.IllegalArgumentException -> L34 java.lang.Throwable -> L49
            monitor-enter(r3)
            r3[r4] = r1     // Catch: java.lang.Throwable -> L31
            r3.notifyAll()     // Catch: java.lang.Throwable -> L31
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L31
            return r1
        L31:
            r0 = move-exception
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L31
            throw r0
        L34:
            r2 = move-exception
            java.lang.String r1 = "Invalid binding id %d"
            int[] r0 = r6.A03     // Catch: java.lang.Throwable -> L49
            r0 = r0[r4]     // Catch: java.lang.Throwable -> L49
            java.lang.Object[] r0 = kotlin.AnonymousClass00.A0g(r0)     // Catch: java.lang.Throwable -> L49
            java.lang.String r1 = java.lang.String.format(r1, r0)     // Catch: java.lang.Throwable -> L49
            java.lang.IllegalArgumentException r0 = new java.lang.IllegalArgumentException     // Catch: java.lang.Throwable -> L49
            r0.<init>(r1, r2)     // Catch: java.lang.Throwable -> L49
            throw r0     // Catch: java.lang.Throwable -> L49
        L49:
            r0 = move-exception
            monitor-enter(r3)
            r3[r4] = r5     // Catch: java.lang.Throwable -> L52
            r3.notifyAll()     // Catch: java.lang.Throwable -> L52
        L50:
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L52
            goto L54
        L52:
            r0 = move-exception
            goto L50
        L54:
            throw r0
        L55:
            r1 = r3[r4]     // Catch: java.lang.Throwable -> L6f
            java.lang.Object r0 = kotlin.PH.A06     // Catch: java.lang.Throwable -> L6f
            if (r1 != r0) goto L6d
            r3.wait()     // Catch: java.lang.InterruptedException -> L5f java.lang.Throwable -> L6f
            goto L55
        L5f:
            r1 = move-exception
            java.lang.Thread r0 = java.lang.Thread.currentThread()     // Catch: java.lang.Throwable -> L6f
            r0.interrupt()     // Catch: java.lang.Throwable -> L6f
            java.lang.RuntimeException r0 = new java.lang.RuntimeException     // Catch: java.lang.Throwable -> L6f
            r0.<init>(r1)     // Catch: java.lang.Throwable -> L6f
            throw r0     // Catch: java.lang.Throwable -> L6f
        L6d:
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L6f
            return r1
        L6f:
            r0 = move-exception
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L6f
            throw r0
        L72:
            java.util.NoSuchElementException r0 = new java.util.NoSuchElementException
            r0.<init>()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.PG.next():java.lang.Object");
    }

    @Override // java.util.Iterator
    public final void remove() {
        throw AnonymousClass00.A0O();
    }
}
