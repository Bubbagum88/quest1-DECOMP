package X;

import android.os.Handler;

/* renamed from: X.0tv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11920tv {
    public RunnableC11910tu A00;
    public final Handler A01 = new Handler();
    public final C0SB A02;

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r1v0, types: [X.0tu, java.lang.Runnable] */
    private void A00(final C0C6 event) {
        RunnableC11910tu runnableC11910tu = this.A00;
        if (runnableC11910tu != null) {
            runnableC11910tu.run();
        }
        final C0SB c0sb = this.A02;
        ?? r1 = new Runnable(event, c0sb) { // from class: X.0tu
            public static final String __redex_internal_original_name = "ServiceLifecycleDispatcher$DispatchRunnable";
            public boolean A00 = false;
            public final C0C6 A01;
            public final C0SB A02;

            @Override // java.lang.Runnable
            public final void run() {
                if (this.A00) {
                    return;
                }
                this.A02.A06(this.A01);
                this.A00 = true;
            }

            {
                this.A02 = c0sb;
                this.A01 = event;
            }
        };
        this.A00 = r1;
        this.A01.postAtFrontOfQueue(r1);
    }

    public final void A02() {
        A00(C0C6.ON_START);
    }

    public final void A03() {
        A00(C0C6.ON_CREATE);
    }

    public final void A04() {
        A00(C0C6.ON_STOP);
        A00(C0C6.ON_DESTROY);
    }

    public final void A05() {
        A00(C0C6.ON_START);
    }

    public C11920tv(C0CA provider) {
        this.A02 = new C0SB(provider);
    }

    public final C0C8 A01() {
        return this.A02;
    }
}
