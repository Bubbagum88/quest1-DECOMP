package kotlin;

import java.util.concurrent.ExecutionException;
import java.util.concurrent.Future;

/* loaded from: classes.dex */
public final class Io<V> implements Runnable {
    public static final String __redex_internal_original_name = "Futures$CallbackListener";
    public final C0A<? super V> A00;
    public final Future<V> A01;

    @Override // java.lang.Runnable
    public final void run() {
        try {
            A0.A00(this.A01);
            throw new NullPointerException("onSuccess");
        } catch (Error | RuntimeException unused) {
            throw new NullPointerException("onFailure");
        } catch (ExecutionException e) {
            e.getCause();
            throw new NullPointerException("onFailure");
        }
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/concurrent/Future<TV;>;LX/0A<-TV;>;)V */
    public Io(C0A c0a, Future future) {
        this.A01 = future;
        this.A00 = c0a;
    }

    public final String toString() {
        String simpleName = getClass().getSimpleName();
        if (simpleName == null) {
            throw null;
        }
        new Object() { // from class: com.google.common.base.MoreObjects$ToStringHelper$ValueHolder
        };
        StringBuilder sb = new StringBuilder(32);
        sb.append(simpleName);
        sb.append('{');
        sb.append("");
        sb.append((Object) null);
        return AnonymousClass00.A0A(sb);
    }
}
