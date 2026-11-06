package X;

import android.os.Handler;

/* renamed from: X.1jJ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C33791jJ {
    public RunnableC34371kW A00;
    public final C35141ln A01;
    public final Handler A02 = new Handler();

    public C33791jJ(C1JD c1jd) {
        this.A01 = new C35141ln(c1jd);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r1v0, types: [X.1kW, java.lang.Runnable] */
    public static final void A00(final EnumC35161lp enumC35161lp, C33791jJ c33791jJ) {
        RunnableC34371kW runnableC34371kW = c33791jJ.A00;
        if (runnableC34371kW != null) {
            runnableC34371kW.run();
        }
        final C35141ln c35141ln = c33791jJ.A01;
        ?? r1 = new Runnable(enumC35161lp, c35141ln) { // from class: X.1kW
            public static final String __redex_internal_original_name = "ServiceLifecycleDispatcher$DispatchRunnable";
            public boolean A00;
            public final EnumC35161lp A01;
            public final C35141ln A02;

            {
                this.A02 = c35141ln;
                this.A01 = enumC35161lp;
            }

            @Override // java.lang.Runnable
            public final void run() {
                if (this.A00) {
                    return;
                }
                this.A02.A06(this.A01);
                this.A00 = true;
            }
        };
        c33791jJ.A00 = r1;
        c33791jJ.A02.postAtFrontOfQueue(r1);
    }
}
