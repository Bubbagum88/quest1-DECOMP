package kotlin;

import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0it, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03570it<T, R> extends AtomicReference<InterfaceC067413f> implements InterfaceC068013t<T> {
    public static final long serialVersionUID = -4823716997131257941L;
    public final int index;
    public final C03560is<T, R> parent;

    /* JADX WARN: Code restructure failed: missing block: B:12:0x0019, code lost:
    
        if (r1 == r4.length) goto L12;
     */
    @Override // kotlin.InterfaceC068013t
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onComplete() {
        /*
            r6 = this;
            X.0is<T, R> r5 = r6.parent
            int r0 = r6.index
            monitor-enter(r5)
            java.lang.Object[] r4 = r5.latest     // Catch: java.lang.Throwable -> L27
            if (r4 != 0) goto Lb
            monitor-exit(r5)     // Catch: java.lang.Throwable -> L27
            return
        Lb:
            r0 = r4[r0]     // Catch: java.lang.Throwable -> L27
            r3 = 1
            r2 = 1
            if (r0 == 0) goto L1b
            r2 = 0
            int r0 = r5.complete     // Catch: java.lang.Throwable -> L27
            int r1 = r0 + 1
            r5.complete = r1     // Catch: java.lang.Throwable -> L27
            int r0 = r4.length     // Catch: java.lang.Throwable -> L27
            if (r1 != r0) goto L1d
        L1b:
            r5.done = r3     // Catch: java.lang.Throwable -> L27
        L1d:
            monitor-exit(r5)     // Catch: java.lang.Throwable -> L27
            if (r2 == 0) goto L23
            kotlin.C03560is.A00(r5)
        L23:
            kotlin.C03560is.A01(r5)
            return
        L27:
            r0 = move-exception
            monitor-exit(r5)     // Catch: java.lang.Throwable -> L27
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C03570it.onComplete():void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:15:0x0025, code lost:
    
        if (r1 == r3.length) goto L15;
     */
    /* JADX WARN: Code restructure failed: missing block: B:18:0x002e, code lost:
    
        if (r2 != false) goto L22;
     */
    @Override // kotlin.InterfaceC068013t
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onError(java.lang.Throwable r7) {
        /*
            r6 = this;
            X.0is<T, R> r5 = r6.parent
            int r1 = r6.index
            X.12k r0 = r5.errors
            boolean r0 = r0.A01(r7)
            if (r0 == 0) goto L37
            boolean r0 = r5.delayError
            r4 = 1
            if (r0 == 0) goto L30
            monitor-enter(r5)
            java.lang.Object[] r3 = r5.latest     // Catch: java.lang.Throwable -> L2b
            if (r3 != 0) goto L18
            monitor-exit(r5)     // Catch: java.lang.Throwable -> L2b
            return
        L18:
            r0 = r3[r1]     // Catch: java.lang.Throwable -> L2b
            r2 = 1
            if (r0 == 0) goto L27
            r2 = 0
            int r0 = r5.complete     // Catch: java.lang.Throwable -> L2b
            int r1 = r0 + 1
            r5.complete = r1     // Catch: java.lang.Throwable -> L2b
            int r0 = r3.length     // Catch: java.lang.Throwable -> L2b
            if (r1 != r0) goto L29
        L27:
            r5.done = r4     // Catch: java.lang.Throwable -> L2b
        L29:
            monitor-exit(r5)     // Catch: java.lang.Throwable -> L2b
            goto L2e
        L2b:
            r0 = move-exception
            monitor-exit(r5)     // Catch: java.lang.Throwable -> L2b
            throw r0
        L2e:
            if (r2 == 0) goto L33
        L30:
            kotlin.C03560is.A00(r5)
        L33:
            kotlin.C03560is.A01(r5)
            return
        L37:
            kotlin.C12U.A07(r7)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C03570it.onError(java.lang.Throwable):void");
    }

    @Override // kotlin.InterfaceC068013t
    public final void onNext(T t) {
        this.parent.A03(this.index, t);
    }

    public C03570it(C03560is<T, R> c03560is, int i) {
        this.parent = c03560is;
        this.index = i;
    }

    @Override // kotlin.InterfaceC068013t
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        EnumC04080jn.setOnce(this, interfaceC067413f);
    }
}
