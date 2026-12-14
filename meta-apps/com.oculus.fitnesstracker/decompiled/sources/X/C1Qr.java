package X;

import android.content.Context;

/* renamed from: X.1Qr, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Qr {
    public static C1Qr A04;
    public C16791Qf A00;
    public C16801Qg A01;
    public C16811Qi A02;
    public C1Qh A03;

    public static synchronized C1Qr A00(Context context, C0yM taskExecutor) {
        C1Qr c1Qr;
        synchronized (C1Qr.class) {
            c1Qr = A04;
            if (c1Qr == null) {
                c1Qr = new C1Qr(context, taskExecutor);
                A04 = c1Qr;
            }
        }
        return c1Qr;
    }

    /* JADX WARN: Type inference failed for: r0v3, types: [X.1Qh] */
    public C1Qr(Context context, C0yM taskExecutor) {
        Context applicationContext = context.getApplicationContext();
        this.A00 = new C16791Qf(applicationContext, taskExecutor);
        this.A01 = new C16801Qg(applicationContext, taskExecutor);
        this.A02 = new C16811Qi(applicationContext, taskExecutor);
        this.A03 = new C1Qn(applicationContext, taskExecutor) { // from class: X.1Qh
            static {
                C16v.A01("StorageNotLowTracker");
            }
        };
    }
}
