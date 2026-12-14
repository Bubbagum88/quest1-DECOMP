package kotlin;

import java.util.concurrent.ExecutionException;
import java.util.concurrent.Future;

/* loaded from: classes.dex */
public final class WP<V> implements Runnable {
    public static final String __redex_internal_original_name = "Futures$CallbackListener";
    public final WQ<? super V> A00;
    public final Future<V> A01;

    @Override // java.lang.Runnable
    public final void run() {
        try {
            Ba.A00(this.A01);
            throw AnonymousClass00.A0B("onSuccess");
        } catch (Error | RuntimeException unused) {
            throw AnonymousClass00.A0B("onFailure");
        } catch (ExecutionException e) {
            e.getCause();
            throw AnonymousClass00.A0B("onFailure");
        }
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/concurrent/Future<TV;>;LX/WQ<-TV;>;)V */
    public WP(WQ wq, Future future) {
        this.A01 = future;
        this.A00 = wq;
    }

    public final String toString() {
        String A0D = AnonymousClass00.A0D(this);
        if (A0D == null) {
            throw null;
        }
        new Object() { // from class: com.google.common.base.MoreObjects$ToStringHelper$ValueHolder
        };
        StringBuilder sb = new StringBuilder(32);
        sb.append(A0D);
        sb.append('{');
        sb.append("");
        sb.append((Object) null);
        return AnonymousClass00.A0H(sb);
    }
}
