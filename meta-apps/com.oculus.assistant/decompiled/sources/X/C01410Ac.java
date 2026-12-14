package X;

import com.google.common.base.MoreObjects$ToStringHelper;
import com.google.common.base.Strings;
import com.google.common.util.concurrent.ListenableFuture;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.Executor;
import java.util.concurrent.Future;

/* renamed from: X.0Ac, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01410Ac {
    public static void A01(final InterfaceC000600i interfaceC000600i, final ListenableFuture listenableFuture, Executor executor) {
        listenableFuture.addListener(new Runnable(interfaceC000600i, listenableFuture) { // from class: X.00n
            public static final String __redex_internal_original_name = "Futures$CallbackListener";
            public final InterfaceC000600i A00;
            public final Future A01;

            @Override // java.lang.Runnable
            public final void run() {
                try {
                    this.A00.A4u(C01410Ac.A00(this.A01));
                } catch (Error | RuntimeException e) {
                    this.A00.A4T(e);
                } catch (ExecutionException e2) {
                    this.A00.A4T(e2.getCause());
                }
            }

            {
                this.A01 = listenableFuture;
                this.A00 = interfaceC000600i;
            }

            public final String toString() {
                MoreObjects$ToStringHelper moreObjects$ToStringHelper = new MoreObjects$ToStringHelper(getClass().getSimpleName());
                InterfaceC000600i interfaceC000600i2 = this.A00;
                MoreObjects$ToStringHelper.ValueHolder valueHolder = new MoreObjects$ToStringHelper.ValueHolder();
                moreObjects$ToStringHelper.holderTail.next = valueHolder;
                moreObjects$ToStringHelper.holderTail = valueHolder;
                valueHolder.value = interfaceC000600i2;
                return moreObjects$ToStringHelper.toString();
            }
        }, executor);
    }

    public static Object A00(Future future) {
        Object obj;
        if (!future.isDone()) {
            throw AnonymousClass000.A0A(Strings.lenientFormat("Future was expected to be done: %s", future));
        }
        boolean z = false;
        while (true) {
            try {
                obj = future.get();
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
        return obj;
    }
}
