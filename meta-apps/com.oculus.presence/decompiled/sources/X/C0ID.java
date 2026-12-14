package X;

import com.google.common.util.concurrent.ListenableFuture;

/* renamed from: X.0ID, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0ID extends C0JG implements Runnable {
    public static final String __redex_internal_original_name = "AbstractCatchingFuture";
    public ListenableFuture A00;
    public Class A01;
    public Object A02;

    public abstract Object A00(Object obj, Throwable th);

    public abstract void A01(Object obj);

    @Override // X.C0TJ
    public final void afterDone() {
        maybePropagateCancellationTo(this.A00);
        this.A00 = null;
        this.A01 = null;
        this.A02 = null;
    }

    @Override // X.C0TJ
    public final String pendingToString() {
        StringBuilder A0n;
        ListenableFuture listenableFuture = this.A00;
        Class cls = this.A01;
        Object obj = this.A02;
        String pendingToString = super.pendingToString();
        String A0k = listenableFuture != null ? AnonymousClass000.A0k("], ", AnonymousClass000.A0m(listenableFuture, "inputFuture=[")) : "";
        if (cls != null && obj != null) {
            A0n = AnonymousClass000.A0n(A0k);
            A0n.append("exceptionType=[");
            A0n.append(cls);
            A0n.append("], fallback=[");
            A0n.append(obj);
            A0n.append("]");
        } else {
            if (pendingToString == null) {
                return null;
            }
            A0n = AnonymousClass000.A0n(A0k);
            A0n.append(pendingToString);
        }
        return A0n.toString();
    }

    /* JADX WARN: Removed duplicated region for block: B:19:0x0035  */
    /* JADX WARN: Removed duplicated region for block: B:21:0x0039 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    @Override // java.lang.Runnable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void run() {
        /*
            r6 = this;
            com.google.common.util.concurrent.ListenableFuture r5 = r6.A00
            java.lang.Class r4 = r6.A01
            java.lang.Object r3 = r6.A02
            r2 = 1
            boolean r1 = X.AnonymousClass001.A1Y(r5)
            boolean r0 = X.AnonymousClass001.A1Y(r4)
            r1 = r1 | r0
            if (r3 == 0) goto L13
            r2 = 0
        L13:
            r2 = r2 | r1
            boolean r0 = r6.isCancelled()
            r2 = r2 | r0
            if (r2 != 0) goto L54
            r2 = 0
            r6.A00 = r2
            java.lang.Object r0 = X.C0dL.A00(r5)     // Catch: java.util.concurrent.ExecutionException -> L26 java.lang.Throwable -> L2e
            r6.set(r0)
            return
        L26:
            r0 = move-exception
            java.lang.Throwable r1 = r0.getCause()
            if (r1 != 0) goto L2f
            throw r2
        L2e:
            r1 = move-exception
        L2f:
            boolean r0 = r4.isInstance(r1)
            if (r0 != 0) goto L39
            r6.setException(r1)
            return
        L39:
            java.lang.Object r0 = r6.A00(r3, r1)     // Catch: java.lang.Throwable -> L45
            r6.A01 = r2
            r6.A02 = r2
            r6.A01(r0)
            return
        L45:
            r0 = move-exception
            r6.setException(r0)     // Catch: java.lang.Throwable -> L4e
            r6.A01 = r2
            r6.A02 = r2
            return
        L4e:
            r0 = move-exception
            r6.A01 = r2
            r6.A02 = r2
            throw r0
        L54:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0ID.run():void");
    }

    public C0ID(ListenableFuture listenableFuture, Class cls, Object obj) {
        this.A00 = listenableFuture;
        if (cls != null) {
            this.A01 = cls;
            if (obj != null) {
                this.A02 = obj;
                return;
            }
        }
        throw null;
    }
}
