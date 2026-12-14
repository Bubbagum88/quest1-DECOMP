package kotlin;

import com.google.common.annotations.GwtCompatible;
import com.google.common.util.concurrent.ListenableFuture;
import com.google.errorprone.annotations.ForOverride;
import java.lang.Throwable;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible
/* renamed from: X.00L, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C00L<V, X extends Throwable, F, T> extends AnonymousClass011<V> implements Runnable {
    public static final String __redex_internal_original_name = "AbstractCatchingFuture";

    @NullableDecl
    public ListenableFuture<? extends V> A00;

    @NullableDecl
    public Class<X> A01;

    @NullableDecl
    public F A02;

    @NullableDecl
    @ForOverride
    public abstract T A00(F f, X x) throws Exception;

    @ForOverride
    public abstract void A01(@NullableDecl T t);

    @Override // kotlin.C06T
    public final void afterDone() {
        maybePropagateCancellationTo(this.A00);
        this.A00 = null;
        this.A01 = null;
        this.A02 = null;
    }

    @Override // kotlin.C06T
    public final String pendingToString() {
        StringBuilder A0i;
        ListenableFuture<? extends V> listenableFuture = this.A00;
        Class<X> cls = this.A01;
        F f = this.A02;
        String pendingToString = super.pendingToString();
        String A0Z = listenableFuture != null ? AnonymousClass001.A0Z("], ", AnonymousClass001.A0h(listenableFuture, "inputFuture=[")) : "";
        if (cls != null && f != null) {
            A0i = AnonymousClass001.A0i(A0Z);
            A0i.append("exceptionType=[");
            A0i.append(cls);
            A0i.append("], fallback=[");
            A0i.append(f);
            A0i.append("]");
        } else {
            if (pendingToString == null) {
                return null;
            }
            A0i = AnonymousClass001.A0i(A0Z);
            A0i.append(pendingToString);
        }
        return A0i.toString();
    }

    /* JADX WARN: Code restructure failed: missing block: B:15:0x0028, code lost:
    
        if (r1 != null) goto L15;
     */
    /* JADX WARN: Multi-variable type inference failed */
    @Override // java.lang.Runnable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void run() {
        /*
            r6 = this;
            com.google.common.util.concurrent.ListenableFuture<? extends V> r5 = r6.A00
            java.lang.Class<X extends java.lang.Throwable> r4 = r6.A01
            F r3 = r6.A02
            r2 = 1
            boolean r1 = kotlin.AnonymousClass001.A1X(r5)
            boolean r0 = kotlin.AnonymousClass001.A1X(r4)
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
            java.lang.Object r2 = kotlin.C04840nx.A00(r5)     // Catch: java.util.concurrent.ExecutionException -> L23 java.lang.Throwable -> L2e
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C00L.run():void");
    }

    public C00L(ListenableFuture<? extends V> listenableFuture, Class<X> cls, F f) {
        this.A00 = listenableFuture;
        this.A01 = cls;
        this.A02 = f;
    }
}
