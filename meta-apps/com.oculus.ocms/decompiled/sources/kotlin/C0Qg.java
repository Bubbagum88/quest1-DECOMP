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
/* renamed from: X.0Qg, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Qg extends AbstractC03890iJ {
    /* JADX WARN: Incorrect types in method signature: <V:Ljava/lang/Object;>(Lcom/google/common/util/concurrent/ListenableFuture<TV;>;LX/0iL<-TV;>;Ljava/util/concurrent/Executor;)V */
    public static void A01(final InterfaceC03910iL interfaceC03910iL, final ListenableFuture listenableFuture, Executor executor) {
        if (interfaceC03910iL == null) {
            throw null;
        }
        listenableFuture.addListener(new Runnable(interfaceC03910iL, listenableFuture) { // from class: X.0iK
            public static final String __redex_internal_original_name = "Futures$CallbackListener";
            public final InterfaceC03910iL<? super V> A00;
            public final Future<V> A01;

            @Override // java.lang.Runnable
            public final void run() {
                try {
                    this.A00.A4w(C0Qg.A00(this.A01));
                } catch (Error | RuntimeException e) {
                    this.A00.A4c(e);
                } catch (ExecutionException e2) {
                    this.A00.A4c(e2.getCause());
                }
            }

            /* JADX WARN: Incorrect types in method signature: (Ljava/util/concurrent/Future<TV;>;LX/0iL<-TV;>;)V */
            {
                this.A01 = listenableFuture;
                this.A00 = interfaceC03910iL;
            }

            public final String toString() {
                MoreObjects.ToStringHelper toStringHelper = new MoreObjects.ToStringHelper(AnonymousClass000.A0L(this));
                InterfaceC03910iL<? super V> interfaceC03910iL2 = this.A00;
                MoreObjects.ToStringHelper.ValueHolder valueHolder = new MoreObjects.ToStringHelper.ValueHolder();
                toStringHelper.holderTail.next = valueHolder;
                toStringHelper.holderTail = valueHolder;
                valueHolder.value = interfaceC03910iL2;
                return toStringHelper.toString();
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
                    Thread.currentThread().interrupt();
                }
                throw th;
            }
        }
        if (z) {
            Thread.currentThread().interrupt();
        }
        return v;
    }
}
