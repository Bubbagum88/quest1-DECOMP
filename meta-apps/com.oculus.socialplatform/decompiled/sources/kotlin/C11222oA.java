package kotlin;

import android.os.Handler;
import androidx.annotation.NonNull;

/* renamed from: X.2oA, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11222oA {
    public RunnableC11402oo A00;
    public final C0vB A01;
    public final Handler A02 = new Handler();

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r1v0, types: [X.2oo, java.lang.Runnable] */
    public static void A00(final C0EU c0eu, C11222oA c11222oA) {
        RunnableC11402oo runnableC11402oo = c11222oA.A00;
        if (runnableC11402oo != null) {
            runnableC11402oo.run();
        }
        final C0vB c0vB = c11222oA.A01;
        ?? r1 = new Runnable(c0eu, c0vB) { // from class: X.2oo
            public static final String __redex_internal_original_name = "ServiceLifecycleDispatcher$DispatchRunnable";
            public boolean A00 = false;
            public final C0EU A01;
            public final C0vB A02;

            @Override // java.lang.Runnable
            public final void run() {
                if (this.A00) {
                    return;
                }
                this.A02.A06(this.A01);
                this.A00 = true;
            }

            {
                this.A02 = c0vB;
                this.A01 = c0eu;
            }
        };
        c11222oA.A00 = r1;
        c11222oA.A02.postAtFrontOfQueue(r1);
    }

    public C11222oA(@NonNull C0EY provider) {
        this.A01 = new C0vB(provider);
    }
}
