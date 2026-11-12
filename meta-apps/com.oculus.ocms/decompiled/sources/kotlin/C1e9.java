package kotlin;

import android.os.Handler;
import androidx.annotation.NonNull;

/* renamed from: X.1e9, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1e9 {
    public RunnableC07261iu A00;
    public final C0VW A01;
    public final Handler A02 = new Handler();

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r1v0, types: [X.1iu, java.lang.Runnable] */
    public static void A00(final C0Du c0Du, C1e9 c1e9) {
        RunnableC07261iu runnableC07261iu = c1e9.A00;
        if (runnableC07261iu != null) {
            runnableC07261iu.run();
        }
        final C0VW c0vw = c1e9.A01;
        ?? r1 = new Runnable(c0Du, c0vw) { // from class: X.1iu
            public static final String __redex_internal_original_name = "ServiceLifecycleDispatcher$DispatchRunnable";
            public boolean A00 = false;
            public final C0Du A01;
            public final C0VW A02;

            @Override // java.lang.Runnable
            public final void run() {
                if (this.A00) {
                    return;
                }
                this.A02.A06(this.A01);
                this.A00 = true;
            }

            {
                this.A02 = c0vw;
                this.A01 = c0Du;
            }
        };
        c1e9.A00 = r1;
        c1e9.A02.postAtFrontOfQueue(r1);
    }

    public C1e9(@NonNull InterfaceC01020Dy interfaceC01020Dy) {
        this.A01 = new C0VW(interfaceC01020Dy);
    }
}
