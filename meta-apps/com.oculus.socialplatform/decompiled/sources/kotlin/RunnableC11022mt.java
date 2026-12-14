package kotlin;

import android.annotation.SuppressLint;
import android.content.Context;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import androidx.work.ListenableWorker;
import java.util.UUID;
import java.util.concurrent.Executor;

@RestrictTo({C02r.LIBRARY_GROUP})
/* renamed from: X.2mt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class RunnableC11022mt implements Runnable {
    public static final String __redex_internal_original_name = "WorkForegroundRunnable";
    public final Context A00;
    public final InterfaceC11192nm A01;
    public final ListenableWorker A02;
    public final C10612lN A03;
    public final InterfaceC11562pY A04;
    public final C2p2<Void> A05 = new C2p2<>();

    static {
        AbstractC11092nF.A01(__redex_internal_original_name);
    }

    @Override // java.lang.Runnable
    @SuppressLint({"UnsafeExperimentalUsageError"})
    public final void run() {
        if (!this.A03.A0H || C07t.A00()) {
            this.A05.A06(null);
            return;
        }
        final C2p2 c2p2 = new C2p2();
        Executor executor = ((C11172nj) this.A04).A02;
        executor.execute(new Runnable() { // from class: X.2np
            public static final String __redex_internal_original_name = "WorkForegroundRunnable$1";

            @Override // java.lang.Runnable
            public final void run() {
                c2p2.A05(RunnableC11022mt.this.A02.getForegroundInfoAsync());
            }
        });
        c2p2.addListener(new Runnable() { // from class: X.2mu
            public static final String __redex_internal_original_name = "WorkForegroundRunnable$2";

            /* JADX WARN: Multi-variable type inference failed */
            @Override // java.lang.Runnable
            public final void run() {
                try {
                    C2nK c2nK = (C2nK) c2p2.get();
                    if (c2nK == null) {
                        throw AnonymousClass001.A0N(C1Ge.A0k(RunnableC11022mt.this.A03.A0G, "Worker was marked important (%s) but did not provide ForegroundInfo"));
                    }
                    AbstractC11092nF.A00();
                    RunnableC11022mt runnableC11022mt = RunnableC11022mt.this;
                    ListenableWorker listenableWorker = runnableC11022mt.A02;
                    listenableWorker.mRunInForeground = true;
                    C2p2<Void> c2p22 = runnableC11022mt.A05;
                    InterfaceC11192nm interfaceC11192nm = runnableC11022mt.A01;
                    Context context = runnableC11022mt.A00;
                    UUID uuid = listenableWorker.mWorkerParams.A08;
                    C11002mp c11002mp = (C11002mp) interfaceC11192nm;
                    C2p2 c2p23 = new C2p2();
                    C11172nj.A00(new RunnableC10942mf(context, c2nK, c11002mp, c2p23, uuid), c11002mp.A02);
                    c2p22.A05(c2p23);
                } catch (Throwable th) {
                    RunnableC11022mt.this.A05.A07(th);
                }
            }
        }, executor);
    }

    @SuppressLint({"LambdaLast"})
    public RunnableC11022mt(@NonNull Context context, @NonNull InterfaceC11192nm workSpec, @NonNull ListenableWorker worker, @NonNull C10612lN foregroundUpdater, @NonNull InterfaceC11562pY taskExecutor) {
        this.A00 = context;
        this.A03 = foregroundUpdater;
        this.A02 = worker;
        this.A01 = workSpec;
        this.A04 = taskExecutor;
    }
}
