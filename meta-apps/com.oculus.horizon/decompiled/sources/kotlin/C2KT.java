package kotlin;

import android.os.Handler;
import androidx.annotation.NonNull;

/* renamed from: X.2KT, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2KT {
    public C2KU A00;
    public final Handler A01 = new Handler();
    public final C0Zv A02;

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r1v0, types: [X.2KU, java.lang.Runnable] */
    private void A00(final C0ED c0ed) {
        C2KU c2ku = this.A00;
        if (c2ku != null) {
            c2ku.run();
        }
        final C0Zv c0Zv = this.A02;
        ?? r1 = new Runnable(c0ed, c0Zv) { // from class: X.2KU
            public static final String __redex_internal_original_name = "ServiceLifecycleDispatcher$DispatchRunnable";
            public boolean A00 = false;
            public final C0ED A01;
            public final C0Zv A02;

            @Override // java.lang.Runnable
            public final void run() {
                if (this.A00) {
                    return;
                }
                this.A02.A06(this.A01);
                this.A00 = true;
            }

            {
                this.A02 = c0Zv;
                this.A01 = c0ed;
            }
        };
        this.A00 = r1;
        this.A01.postAtFrontOfQueue(r1);
    }

    public final void A02() {
        A00(C0ED.ON_START);
    }

    public final void A03() {
        A00(C0ED.ON_CREATE);
    }

    public final void A04() {
        A00(C0ED.ON_STOP);
        A00(C0ED.ON_DESTROY);
    }

    public final void A05() {
        A00(C0ED.ON_START);
    }

    public C2KT(@NonNull C0EH c0eh) {
        this.A02 = new C0Zv(c0eh);
    }

    @NonNull
    public final C0EF A01() {
        return this.A02;
    }
}
