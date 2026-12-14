package X;

import com.facebook.assistant.oacr.OacrConstants;
import com.google.common.util.concurrent.ListenableFuture;

/* renamed from: X.00T, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C00T extends C01O implements Runnable {
    public static final String __redex_internal_original_name = "AbstractCatchingFuture";
    public ListenableFuture A00;
    public Class A01;
    public Object A02;

    public abstract Object A00(Object obj, Throwable th);

    public abstract void A01(Object obj);

    @Override // X.AbstractC003502h
    public final void afterDone() {
        maybePropagateCancellationTo(this.A00);
        this.A00 = null;
        this.A01 = null;
        this.A02 = null;
    }

    @Override // X.AbstractC003502h
    public final String pendingToString() {
        StringBuilder A0N;
        ListenableFuture listenableFuture = this.A00;
        Class cls = this.A01;
        Object obj = this.A02;
        String pendingToString = super.pendingToString();
        String A0G = listenableFuture != null ? AnonymousClass000.A0G("], ", AnonymousClass000.A0M(listenableFuture, "inputFuture=[")) : OacrConstants.AUTO_SPEECH_DOMAIN;
        if (cls != null && obj != null) {
            A0N = AnonymousClass000.A0N(A0G);
            A0N.append("exceptionType=[");
            A0N.append(cls);
            A0N.append("], fallback=[");
            A0N.append(obj);
            A0N.append("]");
        } else {
            if (pendingToString == null) {
                return null;
            }
            A0N = AnonymousClass000.A0N(A0G);
            A0N.append(pendingToString);
        }
        return A0N.toString();
    }

    /* JADX WARN: Code restructure failed: missing block: B:15:0x0028, code lost:
    
        if (r1 != null) goto L15;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r2v11 */
    /* JADX WARN: Type inference failed for: r2v9, types: [java.lang.Object] */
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
            boolean r1 = X.AnonymousClass000.A0m(r5)
            boolean r0 = X.AnonymousClass000.A0m(r4)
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
            java.lang.Object r2 = X.C01410Ac.A00(r5)     // Catch: java.util.concurrent.ExecutionException -> L23 java.lang.Throwable -> L2e
            goto L2a
        L23:
            r0 = move-exception
            java.lang.Throwable r1 = r0.getCause()
            if (r1 != 0) goto L2f
        L2a:
            r6.set(r2)
            return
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
        throw new UnsupportedOperationException("Method not decompiled: X.C00T.run():void");
    }

    public C00T(ListenableFuture listenableFuture, Class cls, Object obj) {
        this.A00 = listenableFuture;
        this.A01 = cls;
        this.A02 = obj;
    }
}
