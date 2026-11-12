package kotlin;

import java.util.concurrent.CancellationException;

/* renamed from: X.0HI, reason: invalid class name */
/* loaded from: classes.dex */
public class C0HI implements Runnable {
    public static final String __redex_internal_original_name = "Task$15";
    public final /* synthetic */ C0HF A00;
    public final /* synthetic */ C0HN A01;
    public final /* synthetic */ C0HO A02;

    public C0HI(C0HF c0hf, C0HN c0hn, C0HO c0ho) {
        this.A02 = c0ho;
        this.A00 = c0hf;
        this.A01 = c0hn;
    }

    @Override // java.lang.Runnable
    public final void run() {
        try {
            C0HN c0hn = (C0HN) this.A00.then(this.A01);
            if (c0hn == null) {
                this.A02.A02(null);
            } else {
                c0hn.A07(new C0HF<TContinuationResult, Void>() { // from class: X.0V9
                    @Override // kotlin.C0HF
                    public final /* bridge */ /* synthetic */ Void then(C0HN c0hn2) throws Exception {
                        C0HI c0hi = this.A00;
                        if (c0hn2.A0F()) {
                            c0hi.A02.A00();
                            return null;
                        }
                        boolean zA0H = c0hn2.A0H();
                        C0HO c0ho = c0hi.A02;
                        if (zA0H) {
                            c0ho.A01(c0hn2.A0C());
                            return null;
                        }
                        c0ho.A02(c0hn2.A0D());
                        return null;
                    }
                });
            }
        } catch (CancellationException unused) {
            this.A02.A00();
        } catch (Exception e) {
            this.A02.A01(e);
        }
    }
}
