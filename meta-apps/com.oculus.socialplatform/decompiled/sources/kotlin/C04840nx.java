package kotlin;

import com.google.common.annotations.Beta;
import com.google.common.annotations.GwtCompatible;
import com.google.common.base.MoreObjects;
import com.google.common.base.Preconditions;
import com.google.common.util.concurrent.ListenableFuture;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.Executor;
import java.util.concurrent.Future;

@Beta
@GwtCompatible(emulated = true)
/* renamed from: X.0nx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04840nx extends AnonymousClass042 {
    /* JADX WARN: Incorrect types in method signature: <V:Ljava/lang/Object;>(Lcom/google/common/util/concurrent/ListenableFuture<TV;>;LX/05Q<-TV;>;Ljava/util/concurrent/Executor;)V */
    public static void A01(final C05Q c05q, final ListenableFuture listenableFuture, Executor executor) {
        listenableFuture.addListener(new Runnable(c05q, listenableFuture) { // from class: X.04d
            public static final String __redex_internal_original_name = "Futures$CallbackListener";
            public final C05Q<? super V> A00;
            public final Future<V> A01;

            @Override // java.lang.Runnable
            public final void run() {
                try {
                    this.A00.onSuccess(C04840nx.A00(this.A01));
                } catch (Error | RuntimeException e) {
                    this.A00.onFailure(e);
                } catch (ExecutionException e2) {
                    this.A00.onFailure(e2.getCause());
                }
            }

            /* JADX WARN: Incorrect types in method signature: (Ljava/util/concurrent/Future<TV;>;LX/05Q<-TV;>;)V */
            {
                this.A01 = listenableFuture;
                this.A00 = c05q;
            }

            public final String toString() {
                MoreObjects.ToStringHelper stringHelper = MoreObjects.toStringHelper(this);
                C05Q<? super V> c05q2 = this.A00;
                MoreObjects.ToStringHelper.ValueHolder valueHolder = new MoreObjects.ToStringHelper.ValueHolder();
                stringHelper.holderTail.next = valueHolder;
                stringHelper.holderTail = valueHolder;
                valueHolder.value = c05q2;
                return stringHelper.toString();
            }
        }, executor);
    }

    @CanIgnoreReturnValue
    public static <V> V A00(Future<V> future) throws ExecutionException {
        V v;
        Preconditions.checkState(future.isDone(), "Future was expected to be done: %s", future);
        boolean z = false;
        while (true) {
            try {
                v = future.get();
                break;
            } catch (InterruptedException unused) {
                z = true;
            } catch (Throwable th) {
                if (z) {
                    AnonymousClass001.A13();
                }
                throw th;
            }
        }
        if (z) {
            AnonymousClass001.A13();
        }
        return v;
    }
}
