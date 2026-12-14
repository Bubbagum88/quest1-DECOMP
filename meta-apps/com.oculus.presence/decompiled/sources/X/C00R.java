package X;

import com.google.common.collect.ImmutableCollection;
import com.google.common.util.concurrent.ListenableFuture;

/* renamed from: X.00R, reason: invalid class name */
/* loaded from: classes.dex */
public final class C00R extends C0IB {
    public C00R(ImmutableCollection immutableCollection) {
        final C0TI c0ti = new C0TI(immutableCollection, this);
        this.A00 = c0ti;
        if (((C0dP) c0ti).A00.isEmpty()) {
            c0ti.A02();
            return;
        }
        final int i = 0;
        AbstractC00620gb it = ((C0dP) c0ti).A00.iterator();
        while (it.hasNext()) {
            final ListenableFuture listenableFuture = (ListenableFuture) it.next();
            listenableFuture.addListener(new Runnable() { // from class: X.00Y
                public static final String __redex_internal_original_name = "AggregateFuture$RunningState$1";

                /* JADX WARN: Removed duplicated region for block: B:24:0x004e A[Catch: all -> 0x00af, TryCatch #2 {all -> 0x00af, blocks: (B:2:0x0000, B:22:0x0045, B:24:0x004e, B:26:0x0092, B:29:0x0097, B:33:0x00a4, B:35:0x0052, B:37:0x0056, B:39:0x0065, B:41:0x006d, B:43:0x0073, B:46:0x0078, B:48:0x0081, B:50:0x0088, B:18:0x003d, B:21:0x0044, B:4:0x0007, B:6:0x0016, B:10:0x0020, B:14:0x0034, B:15:0x0036, B:16:0x002e), top: B:1:0x0000, inners: #3 }] */
                /* JADX WARN: Removed duplicated region for block: B:28:0x0096  */
                /* JADX WARN: Removed duplicated region for block: B:31:0x009d  */
                /* JADX WARN: Removed duplicated region for block: B:35:0x0052 A[Catch: all -> 0x00af, TryCatch #2 {all -> 0x00af, blocks: (B:2:0x0000, B:22:0x0045, B:24:0x004e, B:26:0x0092, B:29:0x0097, B:33:0x00a4, B:35:0x0052, B:37:0x0056, B:39:0x0065, B:41:0x006d, B:43:0x0073, B:46:0x0078, B:48:0x0081, B:50:0x0088, B:18:0x003d, B:21:0x0044, B:4:0x0007, B:6:0x0016, B:10:0x0020, B:14:0x0034, B:15:0x0036, B:16:0x002e), top: B:1:0x0000, inners: #3 }] */
                @Override // java.lang.Runnable
                /*
                    Code decompiled incorrectly, please refer to instructions dump.
                    To view partially-correct add '--show-bad-code' argument
                */
                public final void run() {
                    /*
                        r7 = this;
                        X.0dP r4 = X.C0dP.this     // Catch: java.lang.Throwable -> Laf
                        int r5 = r3     // Catch: java.lang.Throwable -> Laf
                        com.google.common.util.concurrent.ListenableFuture r3 = r2     // Catch: java.lang.Throwable -> Laf
                        r2 = 0
                        boolean r1 = r3.isDone()     // Catch: java.lang.Throwable -> L3a java.util.concurrent.ExecutionException -> L3c
                        java.lang.String r0 = "Tried to set value from future which is not done"
                        com.google.common.base.Preconditions.checkState(r1, r0)     // Catch: java.lang.Throwable -> L3a java.util.concurrent.ExecutionException -> L3c
                        boolean r0 = r3.isCancelled()     // Catch: java.lang.Throwable -> L3a java.util.concurrent.ExecutionException -> L3c
                        if (r0 == 0) goto L20
                        X.0IB r1 = r4.A01     // Catch: java.lang.Throwable -> L3a java.util.concurrent.ExecutionException -> L3c
                        r0 = 0
                        r1.A00 = r0     // Catch: java.lang.Throwable -> L3a java.util.concurrent.ExecutionException -> L3c
                        r1.cancel(r2)     // Catch: java.lang.Throwable -> L3a java.util.concurrent.ExecutionException -> L3c
                        goto Lab
                    L20:
                        java.lang.Object r2 = X.C0dL.A00(r3)     // Catch: java.lang.Throwable -> L3a java.util.concurrent.ExecutionException -> L3c
                        r0 = r4
                        X.0TI r0 = (X.C0TI) r0     // Catch: java.lang.Throwable -> L3a java.util.concurrent.ExecutionException -> L3c
                        java.util.List r1 = r0.A00     // Catch: java.lang.Throwable -> L3a java.util.concurrent.ExecutionException -> L3c
                        if (r1 == 0) goto Lab
                        if (r2 != 0) goto L2e
                        goto L34
                    L2e:
                        com.google.common.base.Present r0 = new com.google.common.base.Present     // Catch: java.lang.Throwable -> L3a java.util.concurrent.ExecutionException -> L3c
                        r0.<init>(r2)     // Catch: java.lang.Throwable -> L3a java.util.concurrent.ExecutionException -> L3c
                        goto L36
                    L34:
                        com.google.common.base.Absent r0 = com.google.common.base.Absent.INSTANCE     // Catch: java.lang.Throwable -> L3a java.util.concurrent.ExecutionException -> L3c
                    L36:
                        r1.set(r5, r0)     // Catch: java.lang.Throwable -> L3a java.util.concurrent.ExecutionException -> L3c
                        goto Lab
                    L3a:
                        r3 = move-exception
                        goto L45
                    L3c:
                        r0 = move-exception
                        java.lang.Throwable r3 = r0.getCause()     // Catch: java.lang.Throwable -> Laf
                        if (r3 != 0) goto L45
                        r0 = 0
                        throw r0     // Catch: java.lang.Throwable -> Laf
                    L45:
                        r6 = 1
                        X.0IB r1 = r4.A01     // Catch: java.lang.Throwable -> Laf
                        boolean r5 = r1.setException(r3)     // Catch: java.lang.Throwable -> Laf
                        if (r5 == 0) goto L52
                        r4.A01()     // Catch: java.lang.Throwable -> Laf
                        goto L91
                    L52:
                        java.util.Set r2 = r4.seenExceptions     // Catch: java.lang.Throwable -> Laf
                        if (r2 != 0) goto L80
                        java.util.concurrent.ConcurrentHashMap r0 = new java.util.concurrent.ConcurrentHashMap     // Catch: java.lang.Throwable -> Laf
                        r0.<init>()     // Catch: java.lang.Throwable -> Laf
                        java.util.Set r2 = java.util.Collections.newSetFromMap(r0)     // Catch: java.lang.Throwable -> Laf
                        boolean r0 = r1.isCancelled()     // Catch: java.lang.Throwable -> Laf
                        if (r0 != 0) goto L78
                        java.lang.Object r0 = r1.value     // Catch: java.lang.Throwable -> Laf
                        X.00M r0 = (X.C00M) r0     // Catch: java.lang.Throwable -> Laf
                        java.lang.Throwable r1 = r0.A00     // Catch: java.lang.Throwable -> Laf
                    L6b:
                        if (r1 == 0) goto L78
                        boolean r0 = r2.add(r1)     // Catch: java.lang.Throwable -> Laf
                        if (r0 == 0) goto L78
                        java.lang.Throwable r1 = r1.getCause()     // Catch: java.lang.Throwable -> Laf
                        goto L6b
                    L78:
                        X.00d r1 = X.AbstractC001000e.A00     // Catch: java.lang.Throwable -> Laf
                        r0 = 0
                        r1.A01(r4, r0, r2)     // Catch: java.lang.Throwable -> Laf
                        java.util.Set r2 = r4.seenExceptions     // Catch: java.lang.Throwable -> Laf
                    L80:
                        r1 = r3
                    L81:
                        boolean r0 = r2.add(r1)     // Catch: java.lang.Throwable -> Laf
                        if (r0 != 0) goto L88
                        goto L8f
                    L88:
                        java.lang.Throwable r1 = r1.getCause()     // Catch: java.lang.Throwable -> Laf
                        if (r1 == 0) goto L91
                        goto L81
                    L8f:
                        r2 = 0
                        goto L92
                    L91:
                        r2 = 1
                    L92:
                        boolean r1 = r3 instanceof java.lang.Error     // Catch: java.lang.Throwable -> Laf
                        if (r5 == 0) goto L97
                        r6 = 0
                    L97:
                        r0 = r6 & 1
                        r0 = r0 & r2
                        r0 = r0 | r1
                        if (r0 == 0) goto Lab
                        if (r1 == 0) goto La2
                        java.lang.String r2 = "Input Future failed with Error"
                        goto La4
                    La2:
                        java.lang.String r2 = "Got more than one input Future failure. Logging failures after the first"
                    La4:
                        java.util.logging.Logger r1 = X.C0IB.A01     // Catch: java.lang.Throwable -> Laf
                        java.util.logging.Level r0 = java.util.logging.Level.SEVERE     // Catch: java.lang.Throwable -> Laf
                        r1.log(r0, r2, r3)     // Catch: java.lang.Throwable -> Laf
                    Lab:
                        X.C0dP.A00(r4)
                        return
                    Laf:
                        r1 = move-exception
                        X.0dP r0 = X.C0dP.this
                        X.C0dP.A00(r0)
                        throw r1
                    */
                    throw new UnsupportedOperationException("Method not decompiled: X.C00Y.run():void");
                }
            }, EnumC00180Hv.A01);
            i++;
        }
    }

    public C00R() {
    }
}
