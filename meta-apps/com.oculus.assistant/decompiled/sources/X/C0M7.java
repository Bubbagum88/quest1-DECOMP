package X;

/* renamed from: X.0M7, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0M7 extends AbstractRunnableC02240Me {
    public static final String __redex_internal_original_name = "ReqContextRunnable";
    public volatile C0MT A00;

    public C0M7(final Runnable runnable, String str) {
        new Runnable(runnable) { // from class: X.0Me
            public static final String __redex_internal_original_name = "InstrumentRunnable";
            public final Runnable A00;

            @Override // java.lang.Runnable
            public final void run() {
                try {
                    C0M7 c0m7 = (C0M7) this;
                    C0MT c0mt = c0m7.A00;
                    if (c0mt != null) {
                        c0m7.A00 = C0MA.A00(c0mt, c0mt.A3D());
                    }
                    this.A00.run();
                    C0MT c0mt2 = c0m7.A00;
                    if (c0mt2 != null) {
                        c0m7.A00 = null;
                        c0mt2.close();
                    }
                } catch (Throwable th) {
                    try {
                        throw th;
                    } catch (Throwable th2) {
                        C0M7 c0m72 = (C0M7) this;
                        C0MT c0mt3 = c0m72.A00;
                        if (c0mt3 != null) {
                            c0m72.A00 = null;
                            c0mt3.close();
                        }
                        throw th2;
                    }
                }
            }

            {
                this.A00 = runnable;
            }
        };
        C0MT A01 = C0MA.A01(str, 0);
        A01.close();
        this.A00 = A01;
    }
}
