package X;

import android.os.Handler;
import java.util.concurrent.Callable;

/* renamed from: X.1Zy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class RunnableC28591Zy<T> implements Runnable {
    public static final String __redex_internal_original_name = "RequestExecutor$ReplyRunnable";
    public Handler A00;
    public InterfaceC28711aD<T> A01;
    public Callable<T> A02;

    @Override // java.lang.Runnable
    public final void run() throws Exception {
        final T tCall;
        try {
            tCall = this.A02.call();
        } catch (Exception unused) {
            tCall = null;
        }
        final InterfaceC28711aD<T> interfaceC28711aD = this.A01;
        this.A00.post(new Runnable() { // from class: X.1a2
            public static final String __redex_internal_original_name = "RequestExecutor$ReplyRunnable$1";

            @Override // java.lang.Runnable
            public final void run() {
                interfaceC28711aD.accept(tCall);
            }
        });
    }
}
