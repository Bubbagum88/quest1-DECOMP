package kotlin;

import com.google.common.annotations.GwtCompatible;
import com.google.common.util.concurrent.ListenableFuture;
import com.google.errorprone.annotations.ForOverride;
import java.lang.Throwable;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible
/* renamed from: X.0R, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0R<V, X extends Throwable, F, T> extends AbstractC00203h<V> implements Runnable {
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

    @Override // kotlin.C4I
    public final void afterDone() {
        maybePropagateCancellationTo(this.A00);
        this.A00 = null;
        this.A01 = null;
        this.A02 = null;
    }

    @Override // kotlin.C4I
    public final String pendingToString() {
        String str;
        StringBuilder A0B;
        ListenableFuture<? extends V> listenableFuture = this.A00;
        Class<X> cls = this.A01;
        F f = this.A02;
        String pendingToString = super.pendingToString();
        if (listenableFuture != null) {
            StringBuilder A0C = AnonymousClass00.A0C("inputFuture=[");
            A0C.append(listenableFuture);
            str = AnonymousClass00.A08("], ", A0C);
        } else {
            str = "";
        }
        if (cls != null && f != null) {
            A0B = AnonymousClass00.A0B(str);
            A0B.append("exceptionType=[");
            A0B.append(cls);
            A0B.append("], fallback=[");
            A0B.append(f);
            A0B.append("]");
        } else {
            if (pendingToString == null) {
                return null;
            }
            A0B = AnonymousClass00.A0B(str);
            A0B.append(pendingToString);
        }
        return A0B.toString();
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:25:0x0035  */
    /* JADX WARN: Removed duplicated region for block: B:27:0x0039 A[EXC_TOP_SPLITTER, SYNTHETIC] */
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
            r1 = 0
            if (r5 != 0) goto Lb
            r1 = 1
        Lb:
            r0 = 0
            if (r4 != 0) goto Lf
            r0 = 1
        Lf:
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
            java.lang.Object r0 = kotlin.A0.A00(r5)     // Catch: java.util.concurrent.ExecutionException -> L26 java.lang.Throwable -> L2e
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0R.run():void");
    }

    public C0R(ListenableFuture<? extends V> listenableFuture, Class<X> cls, F f) {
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
