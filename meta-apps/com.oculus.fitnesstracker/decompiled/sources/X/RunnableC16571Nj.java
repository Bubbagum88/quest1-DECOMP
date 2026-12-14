package X;

import androidx.work.impl.WorkDatabase;
import androidx.work.impl.background.systemalarm.RescheduleReceiver;

/* renamed from: X.1Nj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class RunnableC16571Nj implements Runnable {
    public final C1PP A00 = new C1PP();
    public final C16581Nk A01;
    public static final String __redex_internal_original_name = "EnqueueRunnable";
    public static final String A02 = C16v.A01(__redex_internal_original_name);

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:75:0x0286  */
    /* JADX WARN: Type inference failed for: r10v0, types: [X.1Me, java.lang.Integer] */
    /* JADX WARN: Type inference failed for: r1v12, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r8v3, types: [X.1NU, java.util.AbstractCollection, java.util.ArrayList, java.util.List] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A00(X.C16581Nk r26) {
        /*
            Method dump skipped, instructions count: 891
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.RunnableC16571Nj.A00(X.1Nk):boolean");
    }

    @Override // java.lang.Runnable
    public final void run() {
        try {
            C16581Nk c16581Nk = this.A01;
            if (C16581Nk.A01(c16581Nk, AnonymousClass001.A0R())) {
                throw AnonymousClass000.A0G(C06920gn.A0U(c16581Nk, "WorkContinuation has cycles (%s)"));
            }
            C1N6 c1n6 = c16581Nk.A02;
            WorkDatabase workDatabase = c1n6.A04;
            workDatabase.A02();
            try {
                boolean A00 = A00(c16581Nk);
                workDatabase.A04();
                workDatabase.A03();
                if (A00) {
                    C16k.A00(c1n6.A01, RescheduleReceiver.class, true);
                    C16621Np.A00(c1n6.A02, workDatabase, c1n6.A07);
                }
                this.A00.A00(C1VU.A01);
            } catch (Throwable th) {
                workDatabase.A03();
            }
        } catch (Throwable th2) {
            this.A00.A00(new C1SB(th2));
        }
    }

    public RunnableC16571Nj(C16581Nk workContinuation) {
        this.A01 = workContinuation;
    }
}
