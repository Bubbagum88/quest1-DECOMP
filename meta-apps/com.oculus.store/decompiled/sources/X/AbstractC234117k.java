package X;

import com.google.common.util.concurrent.ListenableFuture;
import java.util.concurrent.ExecutionException;

/* renamed from: X.17k, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC234117k {
    public static final <T> Object A00(final ListenableFuture<T> listenableFuture, InterfaceC17170qF<? super T> interfaceC17170qF) {
        try {
            if (listenableFuture.isDone()) {
                return AbstractC234517o.A00(listenableFuture);
            }
            String str = C31991g5.__redex_internal_original_name;
            final C31991g5 c31991g5 = new C31991g5(AbstractC29551be.A02(interfaceC17170qF), 1);
            c31991g5.A0I();
            listenableFuture.addListener(new Runnable(listenableFuture, c31991g5) { // from class: X.17l
                public static final String __redex_internal_original_name = "ToContinuation";
                public final ListenableFuture<T> A00;
                public final InterfaceC30651db<T> A01;

                /* JADX WARN: Multi-variable type inference failed */
                {
                    this.A00 = listenableFuture;
                    this.A01 = c31991g5;
                }

                @Override // java.lang.Runnable
                public final void run() {
                    ListenableFuture<T> listenableFuture2 = this.A00;
                    if (listenableFuture2.isCancelled()) {
                        this.A01.A2Q(null);
                        return;
                    }
                    try {
                        this.A01.AKw(AbstractC234517o.A00(listenableFuture2));
                    } catch (ExecutionException e) {
                        InterfaceC30651db<T> interfaceC30651db = this.A01;
                        Throwable cause = e.getCause();
                        C12060fs.A0O(cause);
                        interfaceC30651db.AKw(new C15940ni(cause));
                    }
                }
            }, C1CV.A01);
            c31991g5.ABM(new C2DE(listenableFuture, 10));
            return c31991g5.A0F();
        } catch (ExecutionException e) {
            Throwable cause = e.getCause();
            C12060fs.A0O(cause);
            throw cause;
        }
    }
}
