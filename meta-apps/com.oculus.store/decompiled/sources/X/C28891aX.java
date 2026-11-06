package X;

import android.content.Context;

/* renamed from: X.1aX, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C28891aX {
    public C28871aV A00;
    public final ExecutorC28901aY A01;
    public final C1IG A02 = new C1IG() { // from class: X.1aa
        @Override // X.C1IG
        public final void AAf(Exception exc) {
            throw AnonymousClass000.A0f(exc);
        }
    };

    public C28891aX(Context context, ExecutorC28901aY executorC28901aY) {
        this.A01 = executorC28901aY;
        C28871aV c28871aV = C28871aV.A02;
        if (c28871aV == null) {
            Context applicationContext = context.getApplicationContext();
            c28871aV = new C28871aV(applicationContext, "RKStorage", null, 1);
            c28871aV.A00 = applicationContext;
            C28871aV.A02 = c28871aV;
        }
        this.A00 = c28871aV;
    }
}
