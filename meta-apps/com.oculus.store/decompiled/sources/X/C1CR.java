package X;

import com.google.common.util.concurrent.ListenableFuture;
import java.util.concurrent.ExecutionException;

/* renamed from: X.1CR, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1CR {
    public static final String A00;

    static {
        String strA00 = C31661fW.A00("WorkerWrapper");
        C12060fs.A0L(strA00);
        A00 = strA00;
    }

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(Lcom/google/common/util/concurrent/ListenableFuture<TT;>;LX/1CS;LX/0qF<-TT;>;)Ljava/lang/Object; */
    public static final Object A00(C1CS c1cs, final ListenableFuture listenableFuture, InterfaceC17170qF interfaceC17170qF) {
        V v;
        try {
            if (!listenableFuture.isDone()) {
                String str = C31991g5.__redex_internal_original_name;
                final C31991g5 c31991g5 = new C31991g5(AbstractC29551be.A02(interfaceC17170qF), 1);
                c31991g5.A0I();
                listenableFuture.addListener(new Runnable(listenableFuture, c31991g5) { // from class: X.1CQ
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
                        T t;
                        ListenableFuture<T> listenableFuture2 = this.A00;
                        if (listenableFuture2.isCancelled()) {
                            this.A01.A2Q(null);
                            return;
                        }
                        try {
                            InterfaceC30651db<T> interfaceC30651db = this.A01;
                            boolean z = false;
                            while (true) {
                                try {
                                    t = listenableFuture2.get();
                                    break;
                                } catch (InterruptedException unused) {
                                    z = true;
                                } catch (Throwable th) {
                                    if (z) {
                                        AnonymousClass000.A14();
                                    }
                                    throw th;
                                }
                            }
                            if (z) {
                                AnonymousClass000.A14();
                            }
                            interfaceC30651db.AKw(t);
                        } catch (ExecutionException e) {
                            InterfaceC30651db<T> interfaceC30651db2 = this.A01;
                            Throwable cause = e.getCause();
                            C12060fs.A0O(cause);
                            interfaceC30651db2.AKw(new C15940ni(cause));
                        }
                    }
                }, C1CW.A02);
                c31991g5.ABM(new C0GW(c1cs, 2, listenableFuture));
                return c31991g5.A0F();
            }
            boolean z = false;
            while (true) {
                try {
                    v = listenableFuture.get();
                    break;
                } catch (InterruptedException unused) {
                    z = true;
                } catch (Throwable th) {
                    if (z) {
                        AnonymousClass000.A14();
                    }
                    throw th;
                }
            }
            if (!z) {
                return v;
            }
            AnonymousClass000.A14();
            return v;
        } catch (ExecutionException e) {
            Throwable cause = e.getCause();
            C12060fs.A0O(cause);
            throw cause;
        }
    }
}
