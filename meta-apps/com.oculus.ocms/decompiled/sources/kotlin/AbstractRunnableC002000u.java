package kotlin;

import com.google.common.annotations.GwtCompatible;
import com.google.common.util.concurrent.ListenableFuture;
import com.google.errorprone.annotations.ForOverride;
import java.lang.Throwable;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible
/* renamed from: X.00u, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractRunnableC002000u<V, X extends Throwable, F, T> extends AbstractC003503l<V> implements Runnable {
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

    @Override // kotlin.AnonymousClass072
    public final void afterDone() {
        maybePropagateCancellationTo(this.A00);
        this.A00 = null;
        this.A01 = null;
        this.A02 = null;
    }

    @Override // kotlin.AnonymousClass072
    public final String pendingToString() {
        StringBuilder sbA0X;
        ListenableFuture<? extends V> listenableFuture = this.A00;
        Class<X> cls = this.A01;
        F f = this.A02;
        String strPendingToString = super.pendingToString();
        String strA0Q = listenableFuture != null ? AnonymousClass000.A0Q("], ", AnonymousClass000.A0W(listenableFuture, "inputFuture=[")) : "";
        if (cls != null && f != null) {
            sbA0X = AnonymousClass000.A0X(strA0Q);
            sbA0X.append("exceptionType=[");
            sbA0X.append(cls);
            sbA0X.append("], fallback=[");
            sbA0X.append(f);
            sbA0X.append("]");
        } else {
            if (strPendingToString == null) {
                return null;
            }
            sbA0X = AnonymousClass000.A0X(strA0Q);
            sbA0X.append(strPendingToString);
        }
        return sbA0X.toString();
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:18:0x0035  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x0039 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Type inference failed for: r2v4, types: [F, java.lang.Class<X extends java.lang.Throwable>] */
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
            boolean r1 = kotlin.AnonymousClass000.A1J(r5)
            boolean r0 = kotlin.AnonymousClass000.A1J(r4)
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
            java.lang.Object r0 = kotlin.C0Qg.A00(r5)     // Catch: java.util.concurrent.ExecutionException -> L26 java.lang.Throwable -> L2e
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AbstractRunnableC002000u.run():void");
    }

    public AbstractRunnableC002000u(ListenableFuture<? extends V> listenableFuture, Class<X> cls, F f) {
        this.A00 = listenableFuture;
        if (cls != null) {
            this.A01 = cls;
            if (f != null) {
                this.A02 = f;
                return;
            }
        }
        throw null;
    }
}
