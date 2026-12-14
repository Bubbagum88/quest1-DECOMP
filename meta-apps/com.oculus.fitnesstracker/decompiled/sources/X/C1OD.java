package X;

import android.content.Context;
import java.util.UUID;
import java.util.concurrent.Executor;

/* renamed from: X.1OD, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1OD implements Runnable {
    public static final String __redex_internal_original_name = "WorkForegroundRunnable";
    public final Context A00;
    public final C1Ri A01;
    public final C1OF A02;
    public final C16691Ny A03;
    public final C0yM A04;
    public final C1AH A05 = new C1AH();

    static {
        C16v.A01(__redex_internal_original_name);
    }

    @Override // java.lang.Runnable
    public final void run() {
        if (!this.A03.A0H || AnonymousClass064.A00()) {
            this.A05.A06(null);
            return;
        }
        final C1AH c1ah = new C1AH();
        Executor executor = ((C18v) this.A04).A02;
        executor.execute(new Runnable() { // from class: X.1R7
            public static final String __redex_internal_original_name = "WorkForegroundRunnable$1";

            @Override // java.lang.Runnable
            public final void run() {
                c1ah.A05(C1OD.this.A02.getForegroundInfoAsync());
            }
        });
        c1ah.addListener(new Runnable() { // from class: X.1OE
            public static final String __redex_internal_original_name = "WorkForegroundRunnable$2";

            @Override // java.lang.Runnable
            public final void run() {
                try {
                    C16701Ov c16701Ov = (C16701Ov) c1ah.get();
                    if (c16701Ov == null) {
                        throw AnonymousClass000.A0G(C06920gn.A0U(C1OD.this.A03.A0G, "Worker was marked important (%s) but did not provide ForegroundInfo"));
                    }
                    C16v.A00();
                    C1OD c1od = C1OD.this;
                    C1OF c1of = c1od.A02;
                    c1of.mRunInForeground = true;
                    C1AH c1ah2 = c1od.A05;
                    C1Ri c1Ri = c1od.A01;
                    Context context = c1od.A00;
                    UUID uuid = c1of.mWorkerParams.A08;
                    C1O8 c1o8 = (C1O8) c1Ri;
                    C1AH c1ah3 = new C1AH();
                    C18t.A00(new C1O0(context, c16701Ov, c1o8, c1ah3, uuid), c1o8.A02);
                    c1ah2.A05(c1ah3);
                } catch (Throwable th) {
                    C1OD.this.A05.A07(th);
                }
            }
        }, executor);
    }

    public C1OD(Context context, C1Ri workSpec, C1OF worker, C16691Ny foregroundUpdater, C0yM taskExecutor) {
        this.A00 = context;
        this.A03 = foregroundUpdater;
        this.A02 = worker;
        this.A01 = workSpec;
        this.A04 = taskExecutor;
    }
}
